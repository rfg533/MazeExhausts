<div align="center">

![Maze Exhausts](cover.jpg)

# 💨 Maze Exhausts 🌴

**22 new exhausts. Zero apologies.**

![Version](https://img.shields.io/badge/version-1.0.5-ff4fb4)
![Game build](https://img.shields.io/badge/game_build-1.0.2.1-12bdbb)
![Add-on for](https://img.shields.io/badge/add--on_for-Maze_Speedworks-ffb84d)
![Licence](https://img.shields.io/badge/licence-MIT-7c3a9c)

[📥 Download](../../releases/latest) · [🔧 Installation](#-installation) · [🐞 Report a bug](../../issues)

</div>

---

> **🌴 Easy install:** [Maze Center](https://github.com/rfg533/MazeCenter/releases/latest) installs and updates all Maze mods for you and picks the right folders.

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

![Built to shine](images/2-built-to-shine.jpg)
![Straight from the game](images/4-straight-from-the-game.jpg)
![Chrome, brass, copper](images/5-chrome-brass-copper.jpg)
![And a few we can't explain](images/6-and-a-few-jokes.jpg)
![All 22 exhausts](images/8-all-22-exhausts.jpg)

## 🆕 New in 1.0.5

- Fixed black or blurry exhausts on Vodka Continued's Native renderer. The mod finds out by itself how the launcher reads the game's files, so other native launchers with the same problem should work too.
- Some launchers start mods only after the game has read its parts, for example with VISE alone. The exhausts were missing from the workshop there. Now they are added afterwards.
- Switching between exhausts in the workshop no longer flashes the stock one. The last one stays on the car until the new one is ready. The same goes for their colours.
- The log now says what the game runs on, which helps with reports.
- The exhausts, prices and settings are unchanged.

## 🔧 New in 1.0.1

- Maze Exhausts, Maze Speedworks and Maze Wheels now run together with VISE's own ViceHook. Before, only the first one worked.
- When you look through the exhausts in the workshop, the old models no longer stay on the car.
- The mod finds its models and textures by itself, also when it is in the plugins folder. If they are in the wrong folder, it moves them and asks you to restart the game.
- If files are missing, a message on the screen says so and names the right folder.
- The updater also works when the mod is in the plugins folder.
- After an update, the mod shows what's new once. Hold the button to close it.
- The exhausts, prices and settings are unchanged.

> **Is the mod in your `plugins` folder?** Then 1.0.0 can't replace itself. Close the game and copy the new files by hand this one time.

## 📋 Requirements

- 🎮 Game build **1.0.2.1**. On any other build the mod turns itself off
- 🪝 [**ViceHook**](https://github.com/0x000NULL/vicehook/releases) 0.32.0 or newer, or only VISE, which has a ViceHook of its own
- 📦 **VISE** 1.0.1 or newer, which loads the models and textures
- 💽 About 360 MB of free space
- 🏁 Recommended: [**Maze Speedworks**](https://github.com/rfg533/MazeSpeedworks/releases/latest). From 1.4.0 its start banner also shows "+ Exhausts"

Tested with VODKA 0.9.2 and Vodka Continued 1.1.5 (Native). Playing on another launcher? Give it a try and tell me how it went!

## 🔧 Installation

1. 📥 Close the game and download the ZIP from [Releases](../../releases/latest).
2. 📂 Open the folder of your launcher, not the game folder. For VODKA it is `%LOCALAPPDATA%\VODKA`.
3. 🔎 Look in its `mods` folder and copy the files:

| Is `ViceHook.dll` there? | What to copy |
|---|---|
| **Yes** | Everything from the ZIP's `mods` folder into your `mods` folder |
| **No, you only have VISE** | `MazeExhausts.asi` into `plugins`, which is next to `mods`. `stream` and `textures` into `mods` |

Use one of the two, never both. Let Windows merge the folders.

4. 🏎️ Start the game, drive into a workshop and open **Exhaust**, then **Style**. The new ones are next to the game's own.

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
