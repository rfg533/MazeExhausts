<div align="center">

![Maze Exhausts](cover.jpg)

# 💨 Maze Exhausts 🌴

**22 new exhausts. Zero apologies.**

![Version](https://img.shields.io/badge/version-1.0.0-ff4fb4)
![Game build](https://img.shields.io/badge/game_build-1.0.2.1-12bdbb)
![Add-on for](https://img.shields.io/badge/add--on_for-Maze_Speedworks-ffb84d)
![Licence](https://img.shields.io/badge/licence-MIT-7c3a9c)

[📥 Download](../../releases/latest) · [🔧 Installation](#-installation) · [🐞 Report a bug](../../issues)

</div>

---

> ## 🏁 An add-on for Maze Speedworks that also works on its own
> Maze Exhausts belongs to the [Maze Speedworks](https://github.com/rfg533/MazeSpeedworks) family, but you don't need Maze Speedworks, [Maze Engines](https://github.com/rfg533/MazeEngines) or [Maze Wheels](https://github.com/rfg533/MazeWheels) to use it. Together they work too.

Maze Exhausts adds **22 exhausts made from scratch** to the workshop, right next to the game's own. Most of them are proper pipes for proper cars: slash cuts, twins, quads, carbon and burnt titanium. A few are a tin of beans.

## ✨ What you get

- 💨 **22 new exhausts**, from Has Beans ($50) to Conflict of Interest ($75,000)
- 🛠️ **Next to the game's own exhausts** on the Style page, with a picture, a name and a price for each one
- 🎨 **The game's exhaust materials work on them**, from satin black to copper. The gold and the diamond one keep their own look
- 📏 **Fitted to 147 cars** one by one, side exits included
- 🔊 Each one uses one of the game's three exhaust sounds
- 💾 They are saved with the car, like the game's own exhausts
- 🔄 Updates itself when you say yes, and downloads only what changed

![From Has Beans to Conflict of Interest](images/2-from-has-beans-to-conflict-of-interest.jpg)
![Straight from the game](images/3-straight-from-the-game.jpg)
![The materials you already know](images/4-materials.jpg)
![Fits any budget](images/5-any-budget.jpg)
![All 22 exhausts](images/8-all-22-exhausts.jpg)

## 📋 Requirements

- 🎮 Game build **1.0.2.1**. On any other build the mod turns itself off
- 🪝 [**ViceHook**](https://github.com/0x000NULL/vicehook/releases) 0.32.0 or newer
- 📦 **VISE** 1.0.1 or newer, which loads the models and textures
- 💽 About 360 MB of free space
- 🏁 Recommended: [**Maze Speedworks**](https://github.com/rfg533/MazeSpeedworks/releases/latest). From 1.4.0 its start banner also shows "+ Exhausts"

Made with VODKA 0.9.2, ViceHook 0.35.0 and VISE 1.0.1. Other setups are untested, so reports are welcome.

## 🔧 Installation

1. 📥 Close the game and download the ZIP from [Releases](../../releases/latest).
2. 📂 Copy everything from the `mods` folder of the ZIP into the folder that contains `ViceHook.dll`: `MazeExhausts.asi`, `stream` and `textures`. Let Windows merge the folders. This is your launcher's mods folder, not the game folder.
3. 🏎️ Start the game, drive into a workshop and open **Exhaust**, then **Style**. The new ones are next to the game's own.

Removing the mod? See [INSTALL.txt](INSTALL.txt).

## 🔄 Updates

When the game starts, the mod asks GitHub for the newest release. It sends no information about you or your game, but GitHub sees your IP address, as with any website. If there is a newer version, a window asks what to do. Hold the button for a moment:

| Answer | Gamepad | Keyboard |
|---|---|---|
| Download | A | Enter |
| Not now | B | Backspace |
| Skip this version | X | Delete |

Nothing is downloaded without your yes. Only the files that changed are downloaded, and each one is checked against its SHA-256 before it replaces the old one. The new version starts with the next game.

To turn the check off, set `CheckAtStart=0` under `[Updates]` in `MazeExhausts.ini`, next to the mod. The mod then never goes online.

## 💡 Good to know

- Exhausts you buy are part of the car, so they are in your save. Before you remove the mod, fit exhausts of the game to those cars.
- A few cars have no exhaust page in the workshop, so there is nothing to buy for them. Neon, Raiden, Vivanite and Stanier have no material page.
- It changes nothing in the game's files.
- You can change the prices in `MazeExhausts.ini`, which the mod makes at the first start.
- Single-player only.

## 🐞 Something doesn't work?

[Open an issue](../../issues) with the car's name, the exhaust and your `MazeExhausts.log` and `MazeExhausts.previous.log`, which are next to the mod.

## 🛠️ For developers: building from source

**Players don't need this.** Just download the ZIP.

You need Visual Studio with C++ and the ViceHook SDK. In the x64 Native Tools prompt, run:

```bat
source\build.cmd C:\path\to\ViceHook\SDK
```

## ❤️ Credits

- 👤 **maze179**: author
- 🔩 **Tokochev23**: the way to add shop items comes from [Engine n' Drivetrain Swaps](https://github.com/Tokochev23/engine-n-drivetrain-swaps) (MIT)
- 📦 **letilav0**: the way to make textures comes from VISE (MIT)
- 🪝 **Ethan Aldrich**: [ViceHook](https://github.com/0x000NULL/vicehook) and its SDK (MIT)
- 🤖 The code, models and images were made with AI (Claude)

Released under the [MIT licence](LICENSE.txt).

---

<div align="center">
<sub>Unofficial fan-made mod, not affiliated with Rockstar Games or Take-Two Interactive. Contains no game files.</sub>
</div>
