/**
 * PlantGoldLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGoldLeaf.
 * RTTI Inheritance: PlantGoldLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2459318 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGoldLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2459318",
    virtualSlotCount: 121,
    rttiChain: ["PlantGoldLeaf", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "Play_Plant_Power_Plant_Spawn"],
  });

  constructor(plant) {
    super(plant);
    this.m_createdTile = false; // +0x10 (u8_10)
    this.m_hasShadow = true; // +0x11 (u8_11)
  }

  // sub_e87f20 @ 0xe87f20: lookup "goldtile" in ObjectTypeDirectory<GridItemType> (sub_5d08ec)
  // and spawn Gold Tile at (m_plant->m_gridX, m_plant->m_gridY) via Board::AddGridItemAt (sub_ce4d8c -> sub_aa2550).
  resolveAa(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || this.m_createdTile) return false;
    this.m_createdTile = true;
    if (b) {
      const col = Number(p.col ?? 0);
      const row = Number(p.row ?? 0);
      if (typeof b.spawnGridItem === "function") {
        b.spawnGridItem("goldtile", col, row);
      } else if (Array.isArray(b.gridItems)) {
        const exists = b.gridItems.some(
          (g) => g && g.col === col && g.row === row && String(g.id || "").toLowerCase() === "goldtile",
        );
        if (!exists) {
          b.gridItems.push({ id: "goldtile", col, row, destructible: false, hp: 1 });
        }
      }
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_127323c @ 0x127323c: check Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant = null, board = null) {
    const p = plant || this.m_plant;
    if (!p) return false;
    if (p.isPreview || p.isAlmanacPreview || p.isZenGarden) return false;
    const b = board || p.m_board;
    return !b || b.mode !== "zen_garden";
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from source handle
  wrapWeakPtr(src = null) {
    const handle = src && typeof src === "object" ? (src.handle || 0) : (src ? 1 : 0);
    return { handle, target: src };
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1 callback descriptor initializer
  bindAnimCallbackDelegate(target = null, callbackName = "") {
    return {
      weakPtr: this.wrapWeakPtr(target),
      callbackName: String(callbackName || ""),
      active: Boolean(target && callbackName),
    };
  }

  // sub_7c94b4 @ 0x7c94b4: base PlantFramework::vfunc_12 render sort order
  invokeBaseOnPlantRemoving(board = null) {
    if (typeof super.onPlantRemoving === "function") {
      return Number(super.onPlantRemoving(board) || 402000) | 0;
    }
    return 402000;
  }

  // sub_1273244 @ 0x1273244: Plant::Kill / remove plant with damage flags
  destroyOwningPlant(plant = null, _flags = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    if (!p) return 0;
    p.hp = 0;
    p._removedByCallback = true;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xe87c74
  // Initializes m_createdTile = false, m_hasShadow = true (u16_10 = 0x100); if active on board (sub_127323c),
  // binds "onAnimStoppedCallback" delegate (sub_14d90fc, sub_6fdddc) to PlantAnimRig::vfunc_34 and plays "Play_Plant_Power_Plant_Spawn" (sub_10b0608).
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    this.m_createdTile = false;
    this.m_hasShadow = true;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const isOnBoard = this.isOwningPlantOnBoard(p, b);
    if (isOnBoard) {
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
      if (rig) {
        rig.m_onAnimStoppedCallback = "onAnimStoppedCallback";
        rig.m_onAnimStoppedDelegate = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
      }
      if (b && b.mode === "battle" && !p._goldLeafSpawnSfxPlayed) {
        p._goldLeafSpawnSfxPlayed = true;
        this.playSoundEvent("Play_Plant_Power_Plant_Spawn", b);
      }
      return 1;
    }
    return 0;
  }

  // vfunc_12 @ 0xe87e80
  // Calls base PlantFramework_vfunc_12_0x7c94b4 and adds +1 render sort offset.
  onPlantRemoving(board = null) {
    return (this.invokeBaseOnPlantRemoving(board) | 0) + 1;
  }

  // vfunc_60 @ 0xe87e70
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_76 @ 0xe87e78
  canFireWeaponAction() {
    return this.m_hasShadow ? 1 : 0;
  }

  // vfunc_86 @ 0xe87ea8
  // Matches 8-byte PopAnim frame command "_special" (0x6c6169636570735f), spawns Gold Tile via sub_e87f20, and clears m_hasShadow.
  onPlantAnimEvent(boardOrEvent = null, cmdName = "", _pProps = null) {
    const ev = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    const b = typeof boardOrEvent === "object" ? boardOrEvent : (this.m_plant && this.m_plant.m_board);
    if (ev === "_special") {
      this.resolveAa(b);
      this.m_hasShadow = false;
      return true;
    }
    return false;
  }

  // vfunc_87 @ 0xe87e68
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe87e98
  // Invoked as onAnimStoppedCallback: kills/removes Gold Leaf plant cleanly via sub_1273244(m_plant, 0x800000000, 0).
  syncPlantAnimRigClips(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    return this.destroyOwningPlant(p, 0x800000000, b);
  }
}

RtClassRegistry.registerOopClass("PlantGoldLeaf", PlantGoldLeaf, "PlantFramework", PlantGoldLeaf.binaryMetadata);
export default PlantGoldLeaf;
