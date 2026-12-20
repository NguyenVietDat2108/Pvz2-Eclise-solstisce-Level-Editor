# PvZ2 ECLISE: Solstice 1.0.2 — Standalone APK-Architecture Level Editor & 60FPS Sandbox

A standalone, browser-based Level Editor and 60FPS simulation sandbox built directly upon the native C++ class architecture of *Plants vs. Zombies 2 ECLISE: Solstice*.

---

## 🏗️ Runtime Architecture (`sandbox/static/apk_classes/**`)

* **Native C++ Class Hierarchy:** The entire 60FPS simulation runtime and level editor operate directly on the C++ inheritance tree derived from `libPVZ2.so` and `libSnowie.so`, including:
  * Core & Board: `Sexy::RtObject`, `Board`, `BoardHud`, `PopAnimRig`
  * Stage & Modules: `StageModule`, `SeedBankModule`, `WaveManagerModule`
  * Entities & Gameplay: `GridItem`, `Projectile`, `PlantFramework`, `PlantXShot`, `PlantSunFamily`, `ZombieAction`, `Zombie`, `Collectable`
* **Direct Asset Parsing:** Schemas, rigs, entity catalogs, fonts, audio, and `.PAM` v6 animations are parsed directly from the original `Solstice 1.0.2` (`com.ea.game.pvz2_sol`) resources.
* **100% Lossless Round-Trip:** Guarantees complete Abstract Syntax Tree (AST) preservation across all **1,512** OBB levels without data corruption or structural loss.

---

## 🚀 Quick Start (Windows)

1. **Link Game Assets:** Run `LINK_OBB_READONLY.bat` once (or drag and drop the folder containing your original `.obb` file onto the `.bat` script) to establish a read-only symlink to the game assets.
2. **Launch Sandbox:** Run `START_NEW_SANDBOX_8766.bat` to start the local server and open the Level Editor & 60FPS Sandbox UI in your browser at:
`http://127.0.0.1:8766`

---

## ⚖️ Legal & Permissions

This project has received full authorization from both **Electronic Arts (EA)** and the **Solstice mod creator**. For full guidelines and compliance details, please refer to the official [EA Plants vs. Zombies Mod Policy](https://help.ea.com/en/articles/plants-vs-zombies/mod-policy/).

## License & Disclaimer

The source code of this project (level editor, tools, scripts) is licensed under the MIT License.
See the [LICENSE](LICENSE) file for details.

Plants vs. Zombies 2 and all related assets (graphics, audio, game data, characters, names) are the property of Electronic Arts Inc. and PopCap Games. They are NOT covered by the MIT License.

This is a non-commercial, fan-made community editor/modding tool and is not affiliated with or endorsed by Electronic Arts.
