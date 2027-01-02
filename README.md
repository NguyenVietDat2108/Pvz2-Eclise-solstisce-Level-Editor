# PvZ2 ECLISE: Solstice 1.0.2 — Level Editor & Sandbox

A browser-based level editor and simulation sandbox for *Plants vs. Zombies 2 ECLISE: Solstice*, built on the
class structure of the game's native code.

---

## Install

Get the setup file for your system (build it as described below, or take it from the repository's Releases if one is
published there), and have your own copy of the mod ready: the OBB (`main.675.com.ea.game.pvz2_sol.obb`) and the
64-bit APK. The setup runs in English or Vietnamese, following the system language, and needs no administrator rights.

### Windows

1. Run `ECLISE-Solstice-Setup.exe`, choose the two files and press **Install / Cài đặt**. The language can be switched
   at the top of the window.
2. Start the editor from the desktop or Start menu icon. Remove it from Windows' list of installed apps; levels you
   saved in the install folder are kept.

### Linux

```sh
sh ECLISE-Solstice-Setup.sh
```

It asks for the two files (with a file window if `zenity` or `kdialog` is there, else in the terminal; a file can be
dragged onto the terminal). Then start **ECLISE: Solstice** from the applications menu or the desktop; the menu entry's
*Uninstall* action removes it. The editor opens in Brave, Chrome or Chromium, else in the default browser.

### macOS

Either unzip `ECLISE-Solstice-Setup-mac.zip` and open `ECLISE Solstice Setup.command`, or run
`sh ECLISE-Solstice-Setup.sh` in Terminal. The file is not signed, so double-clicking is blocked the first time: allow
it under *System Settings → Privacy & Security → Open Anyway* (older macOS: right-click → Open). The setup creates
`~/Applications/ECLISE Solstice.app`. To uninstall, run `sh ECLISE-Solstice-Setup.sh --uninstall`.

The macOS and Linux setups are new and were tested on a Windows machine only (shell script, case-sensitive folder);
please report what does not work.

Options for both: `--obb FILE --apk FILE --dir FOLDER --lang en|vi --no-update --no-desktop --yes`.

### First start

The first start after installing plays a 16-second intro once, as the game plays its INTRO1 level on a fresh install:
a black card with "Welcome Back.", then the last flag of a level with INTRO1's slow camera move to the right and its
sounds (made from your own OBB), fading to white into the loading screen. There is no skip button. If the browser allows
no sound before a click, the intro plays silent until you click or press a key.
Installing over a copy or updating it does not bring the intro back; add `?intro=1` to the editor's address to watch it
again (`http://127.0.0.1:8776/?intro=1` for an installed copy).

### What the setup downloads

No game files. The editor's files are inside the setup (with the intro film, an 18 MB recording of a level being
played), and the data it needs is built on your machine from your OBB and APK (about 0.45 GB plus a copy of the OBB).
Only if the machine has no usable Python does it ask to download one, checked against its checksum:

- Windows: about 31 MB from python.org and pypi.org.
- Linux, macOS: a Python of 25 to 33 MB from
  [python-build-standalone](https://github.com/astral-sh/python-build-standalone), and `numpy` and `Pillow` from
  pypi.org into a private environment (also when the system Python only lacks these two).

If the Windows setup says it cannot write to a folder, copy the `.exe` somewhere else (for example Downloads) and run
it from there: Windows restricts programs started from folders marked "low integrity".

## Build a level (the workshop, not ELM)

Choose **Build a level / Dựng màn** and pick a world. In step 2, choose the difficulty and length. The bars show estimated threat, not just headcount: an Imp landing beside the house is counted once but is a greater threat than the same Imp landing near the street. The campaign percentage is a design estimate under ordinary conditions, not an engine value or a guarantee that your loadout can beat the level.

Under **Edit wave / Sửa trực tiếp đợt**, set the number of walkers of each type (0 removes that type). A wave with a ranged ambush also lets you keep its generated landing range or choose a column: **C1 = house, C9 = street**. Shuffling keeps your authored counts and landing overrides on the same wave numbers; reset an individual wave to return it to the generator. Picking another world starts a fresh roster.

Choose an exact signature variant (or no signature), a debut wave, its emphasis and a supporting cast. The actual special-zombie schedule lists first appearances, counts, threat and clickable wave references, including event arrivals. Design roles are intentions; the displayed counts are the result.

**Give me ideas** and the builder's challenge page now propose compatible native challenge sets instead of random recipes. They adapt objectives to the declared targets and constraints of the actual level, show counting rules and what makes the player lose, and never add waves or lawn items behind your back. When installed mod levels are available, a bounded sample of up to twelve same-world levels supplies genuine objective patterns; the source is displayed only for a pattern that passes all compatibility checks. Unverified timing, scoring and plant-specific objectives are not guessed. You can still create those manually and playtest them.

Step 3 imports the draft, applies the selected objective to a private copy, compiles it and shows the resulting wave count and estimated difficulty. **Build this level** uses that reviewed copy. The open level is not changed until you press Build; Undo restores it. Save or Play as usual.

### Custom zombie point advice

The **Custom / Tự chế** editor separates the suggested stock-relative price and a level-specific suggestion. Only an explicit choice and Save writes the native WavePointCost; the group score is an estimate, not a cost charged by the game. The actual-wave review retains exact aliases (even when several aliases share a native TypeName used by kill objectives), distinguishes declared cost from depth-weighted threat, and adds a conservative pairing estimate only where authoring specifies the same lane, nearby placement, and the same spawn phase. Unknown lanes, arbitrary portal contents, and dynamic spawns are not treated as confirmed pairs. The manual what-if group explicitly assumes co-location. Level adjustments recognize protected plants, flower-line restrictions, expenditure/plant caps, fixed decks, forbidden Plant Food and blocked cells where the existing editor exposes them.

Design evidence: the supplied Solstice PACKAGES archive contained 1,513 readable level documents and 18,826 jittered walking spawn action records. 16,975 contained explicitly numbered rows and 14,987 covered multiple rows, so a whole-wave composition is not evidence of a single formation. Native objective examples include GOLDCAPTURE (gold-tile income), COWBOY13 (spending holdout), BEACH_NIGHT4 (sun production), EGYPT_NIGHT13 (protected plants), and EPIC_CITRON5 (wave-triggered conveyor changes). These are references, not shipped game levels. Cost coefficients and pairing rules remain design estimates rather than a native formula or an Android playtest.

## Minigame: Rise of the Lawn (card unlock)

In the game it is called **Change of Scene-datngvi**. A trip through history in the spirit of Age of Empires: eleven flags, and every flag is one age with its own world, lawn, zombies, flag carrier, mowers and mechanic. The last one is a Time Rift that mixes them all.

| Flag | Age | Only here | Sun bar | Card (tier) |
|---|---|---|---|---|
| 1 | Jurassic Marsh | dinosaurs; Primal Potato Mines wait for two bullies and a Gargantuar | 1250 | Primal Peashooter (1) |
| 2 | Frostbite Caves | ice floes, freezing winds, snowstorms | 1250 | Pepper-pult (1) |
| 3 | Ancient Egypt | tombstones, sandstorms that set armour and Pharaohs down on the lawn | 1250 | Bloomerang (1) |
| 4 | Dark Ages | graves, zombies climb out of them | 2250 | Endurian (2) |
| 5 | Lost City | parachute drops, diggers | 2250 | Bonk Choy (2) |
| 6 | Pirate Seas | planks in three rows, water that drowns in the other two, raiding parties | 2250 | Fume-shroom (2) |
| 7 | Wild West | two mine carts on a rail, Under-dancers, stampedes | 2250 | Split Pea (2) |
| 8 | Neon Mixtape Tour | a new jam every wave | 2250 | Electric Blueberry (2) |
| 9 | Modern Day | portals to the ages before | 2250 | the eight cards so far |
| 10 | Far Future | bot swarms | 2250 | Citron (3) |
| 11 | Time Rift | two ages a wave | 2250 | all nine |

- **Cards:** nine seed packets with fixed tiers, whatever tier the almanac shows. Only the card of the age can be planted, the others lie under ice.
- **Sun:** the level starts with 850, and after that it only comes out of beaten zombies. No card makes sun and none falls from the sky.
- **The sun bar:** a tap on the battery under the lawn pays 250 sun. A full bar disappears, and the next age brings an empty one. The bar has to be full when the flag wave comes, or the level is lost. Taps on a full bar count for the next one.
- **Mowers:** each row has one for the whole level. It changes its look with the age, and once it has run it does not come back.
- **In the editor:** **Mở màn... / Open level...**, tab **Minigame có sẵn / Built-in minigames**, then play it.
- **In the game itself:** the level only uses classes, art and sounds the mod already has. Open it in the editor and press **Đẩy giả lập / Emulator push**, or send `sandbox/minigames/rise_of_the_lawn_unlock.json` with `adb push` to `/sdcard/Android/data/com.ea.game.pvz2_sol/files/No_Backup/CDN.9.6/levels/Custom.json`, then start the custom level on the world map. Copying by hand in a file manager can leave a file the game sees but cannot read, and then the game closes while it starts.

Limits of the mod: a level fills its seed packets and picks its song once, when it starts. So all nine packets stay in the bar, and Ultimate Battle of Modern Day plays to the end.

### Your own level from it

The file is generated by `sandbox/minigames/build_rise_of_the_lawn.py`. Change the tables at its top, run it, and play the result:

| Table | What it sets |
|---|---|
| `PERIODS` | the worlds in their order: name, lawn pictures (`art`, `group`), mowers, flag carrier, taps that fill the sun bar (at most two different numbers) |
| `CARDS` | the seed packets with their tiers (at most nine), and in which periods each may be planted |
| `LOCKS`, `LOCKED` | the hidden items that let a cell take only the cards of its period. Change them together with `CARDS`; the tests say whether they still fit |
| `GARDEN` | the plants that stand on the lawn when the level starts |
| `PLAN` | the zombies of every wave (`dino_bully/1` comes in the first row) and the sun they carry |
| `GIMMICKS` | the wave actions only one period has |

By hand in the editor: open the level, save it under a new name and change its waves. The change of lawn, sun bar, mowers and deck sits in one action, `Wnn_Clock`, in the first wave of a period. Move that action to another wave and everything changes there instead; only keep the periods in their order.

What is still to be done, how the level works inside and the tools to test it on the game's own code are in [docs/rise-of-the-lawn/BAN-GIAO.md](docs/rise-of-the-lawn/BAN-GIAO.md) (Vietnamese).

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

Makes in `dist/`: `ECLISE-Solstice-Setup.exe` (Windows only: it uses the C# compiler that ships with Windows),
`ECLISE-Solstice-Setup.sh`, `ECLISE-Solstice-Setup-mac.zip` and `ECLISE-Solstice.zip`. The build takes the files of the
working tree; commit and push them so that installed copies can update to later work.

## Layout

| Path | Contents |
|---|---|
| `sandbox/server.py` | local server: images and animations read from the OBB, audio, levels |
| `sandbox/static/` | editor UI, and the ES6 engine in `static/engine/` (map: [`docs/ENGINE_MASTER_MAP_EN.md`](docs/ENGINE_MASTER_MAP_EN.md), [Vietnamese](docs/ENGINE_MASTER_MAP_VIE.md)) |
| `sandbox/static/intro/` | the intro film of the first start |
| `sandbox/prepare_data.py` | builds the game data from an OBB and an APK |
| `sandbox/minigames/` | levels that ship with the editor, and the scripts that write them |
| `sandbox/updater.py` | updates installed copies from GitHub |
| `sandbox/data/` | tables worked out from the native libraries, used when preparing data |
| `sandbox/app/` | Windows launcher and installer, Linux/macOS setup, packaging |

---

## ⚖️ Legal & Permissions

This project has received full authorization from both **Electronic Arts (EA)** and the **Solstice mod creator**. For full guidelines and compliance details, please refer to the official [EA Plants vs. Zombies Mod Policy](https://help.ea.com/en/articles/plants-vs-zombies/mod-policy/).

## License & Disclaimer

The source code of this project (level editor, tools, scripts) is licensed under the MIT License.
See the [LICENSE](LICENSE) file for details.

Plants vs. Zombies 2 and all related assets (graphics, audio, game data, characters, names) are the property of Electronic Arts Inc. and PopCap Games. They are NOT covered by the MIT License.

This is a non-commercial, fan-made community editor/modding tool and is not affiliated with or endorsed by Electronic Arts.
