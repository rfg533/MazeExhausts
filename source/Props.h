// Models the Maze mods put on cars: made and taken away in a way that works with ViceHook and with VISE's own ViceHook.
// The same file is in the source of each mod that needs it.
#pragma once
#include <cmath>
#include "Common.h"

namespace maze {

inline bool PropExists(Entity e) { return e.valid() && ENTITY::DOES_ENTITY_EXIST(e); }

struct Gone {
    Object prop;
    uint64_t next;
    int tries;
};
inline std::vector<Gone> g_gone;     // asked to go, looked at again until they have
inline int g_stuck = 0;              // how many didn't go at the first try

// FALSE when the game refuses it. TAKEN says if a prop is already in use. Waits a few frames.
template <typename F>
bool MakeProp(uint64_t model, Vector3 pos, F taken, Object* out) {
    if (!spawnObject(model, pos, out)) return false;
    static const bool vise = ViseHook((const void*)&spawnObject);
    if (!vise) return true;
    // VISE looks for the nearest object of this model, which can be another one: that of the other outlet or of the car beside.
    auto wrong = [&](const Object& e) {
        if (!PropExists(e) || taken(e)) return true;
        for (const Gone& gone : g_gone) if (gone.prop == e) return true;
        const Vector3 at = ENTITY::GET_ENTITY_COORDS(e, TRUE);
        return std::fabs(at.x - pos.x) > 1 || std::fabs(at.y - pos.y) > 1 || std::fabs(at.z - pos.z) > 1.4f;
    };
    Object prop = *out;
    for (int i = 0; i < 60 && wrong(prop); i++) {
        scriptWait(0);
        // the model is a 64-bit key, which the function in natives.h would cut
        prop = vh::invoke<Entity>(0xB6C9BC961EBC05DDull, pos, 1.4f, model, 0ull, FALSE);
    }
    *out = {};
    if (wrong(prop)) return false;
    ENTITY::SET_ENTITY_AS_MISSION_ENTITY(prop, TRUE, TRUE); // else the game doesn't let us take it away again
    *out = prop;
    return true;
}

inline void AskToGo(Object prop, bool other) {
    ENTITY::SET_ENTITY_AS_MISSION_ENTITY(prop, TRUE, TRUE);
    alignas(16) Object handle = prop; // the game clears it
    if (other) ENTITY::DELETE_ENTITY((Any)(uintptr_t)&handle);
    else OBJECT::DELETE_OBJECT((Any)(uintptr_t)&handle);
}

inline void TakeAway(Object prop) {
    if (!PropExists(prop)) return;
    static const bool vise = ViseHook((const void*)&spawnObject);
    ENTITY::DETACH_ENTITY(prop, FALSE, FALSE);
    if (vise) {
        ENTITY::SET_ENTITY_VISIBLE(prop, FALSE); // at once, whatever becomes of the rest
        AskToGo(prop, false);
    } else {
        alignas(16) Object handle = prop;
        OBJECT::DELETE_OBJECT((Any)(uintptr_t)&handle);
    }
    g_gone.push_back({prop, GetTickCount64() + 500, 0}); // it is still there for the rest of this frame
}

// Every frame. TRUE when one didn't go at the first try, for the log.
inline bool SeeOff(uint64_t clock) {
    bool stuck = false;
    for (size_t i = 0; i < g_gone.size();) {
        Gone& gone = g_gone[i];
        if (clock < gone.next) { i++; continue; }
        if (!PropExists(gone.prop) || gone.tries >= 6) {
            g_gone.erase(g_gone.begin() + i);
            continue;
        }
        if (!gone.tries) g_stuck++, stuck = true;
        ENTITY::SET_ENTITY_VISIBLE(gone.prop, FALSE);
        AskToGo(gone.prop, gone.tries % 2 == 0);
        gone.tries++;
        gone.next = clock + 1000;
        i++;
    }
    return stuck;
}

} // namespace maze
