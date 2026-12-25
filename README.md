# PvZ2 ECLISE: Solstice 1.0.2 — Level Editor & 60FPS Sandbox

A browser-based level editor and 60FPS simulation sandbox for *Plants vs. Zombies 2 ECLISE: Solstice*, built on the
class structure of the game's native code.

---

## Install on Windows

1. Get `ECLISE-Solstice-Setup.exe` (build it as described below, or take it from the repository's Releases if one is
   published there).
2. Have your own copy of the mod ready: the OBB (`main.675.com.ea.game.pvz2_sol.obb`) and the 64-bit APK.
3. Run the setup program, choose the two files and press **Cài đặt** (install). It needs no administrator rights.
4. Start the editor from the desktop or Start menu icon. Remove it from Windows' list of installed apps; levels you
   saved in the install folder are kept.

What it downloads: nothing of the game. The editor's files are inside the setup program, and the data it needs is
built on your machine from your OBB and APK (about 0.45 GB plus a copy of the OBB). Only if the machine has no Python
with numpy and Pillow does it ask to download one (about 31 MB from python.org and pypi.org, checked against their
checksums).

If the setup program says it cannot write to a folder, copy the `.exe` somewhere else (for example Downloads) and run
it from there: Windows restricts programs started from folders marked "low integrity".

## Updates

An installed copy looks at this repository's `master` branch each time it starts. When there is a newer commit it
downloads only the editor files that changed, checks each against its git hash, and keeps the replaced ones in
`update_backup/`. Game data, levels and caches are never touched. A git checkout is never updated this way.

To turn it off, use the **Tự cập nhật / Auto-update** button in the editor's menu bar, untick the box in the setup
program, or set `"autoUpdate": false` in `install.json`.

## Run from the source tree

- Python 3.9+ with `numpy` and `Pillow`.
- Game data in `obb/` and `decompiled_apk_obb/`. `LINK_OBB_READONLY.bat` links them from a folder that already has
  them. On a fresh checkout they can also be built:
  `python sandbox/prepare_data.py --obb <file.obb> --apk <file.apk>`
  (without the decompiled listings, so the editor's source browser stays mostly empty).
- Open the editor with `ECLISE_Solstice.cmd` (Windows) or `./eclise-solstice.sh` (Linux). It serves
  `http://127.0.0.1:8766`; an installed copy uses port 8776.

## Build the installer

```powershell
python sandbox/app/build_package.py
```

Makes `dist/ECLISE-Solstice-Setup.exe` and `dist/ECLISE-Solstice.zip` with the C# compiler that ships with Windows.
The build takes the files of the working tree; commit and push them so that installed copies can update to later work.

## Layout

| Path | Contents |
|---|---|
| `sandbox/server.py` | local server: images and animations read from the OBB, audio, levels |
| `sandbox/static/` | editor UI, and the ES6 engine in `static/engine/` (map: [`docs/ENGINE_MASTER_MAP_EN.md`](docs/ENGINE_MASTER_MAP_EN.md), [Vietnamese](docs/ENGINE_MASTER_MAP_VIE.md)) |
| `sandbox/prepare_data.py` | builds the game data from an OBB and an APK |
| `sandbox/updater.py` | updates installed copies from GitHub |
| `sandbox/data/` | tables worked out from the native libraries, used when preparing data |
| `sandbox/app/` | Windows launcher, installer and packaging |

---

## ⚖️ Legal & Permissions

This project has received full authorization from both **Electronic Arts (EA)** and the **Solstice mod creator**. For full guidelines and compliance details, please refer to the official [EA Plants vs. Zombies Mod Policy](https://help.ea.com/en/articles/plants-vs-zombies/mod-policy/).

## License & Disclaimer

The source code of this project (level editor, tools, scripts) is licensed under the MIT License.
See the [LICENSE](LICENSE) file for details.

Plants vs. Zombies 2 and all related assets (graphics, audio, game data, characters, names) are the property of Electronic Arts Inc. and PopCap Games. They are NOT covered by the MIT License.

This is a non-commercial, fan-made community editor/modding tool and is not affiliated with or endorsed by Electronic Arts.
