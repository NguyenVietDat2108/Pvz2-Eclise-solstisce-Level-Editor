/**
 * PlantPowerPlant.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerPlant.
 * RTTI Inheritance: PlantPowerPlant -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2452ae8 (121 virtual slots)
 * Bound Solstice Entities: powerplant
 */
import { SexyRtObject, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const POWERTILE_GROUP_IDS = [
  "powertile_alpha",
  "powertile_beta",
  "powertile_gamma",
  "powertile_delta",
  "powertile_epsilon",
];

export class PlantPowerPlant extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2452ae8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPowerPlant", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["powerplant"],
    referencedClipsAndEvents: [
      "onAnimStoppedCallback",
      "Play_Plant_Power_Plant_Spawn",
      "use_special",
    ],
  });

  constructor(plant) {
    super(plant);
    this.u8_10 = 0; // +0x10: m_createdTile
  }

  // sub_ce4d8c @ 0xce4d8c: obtain active Board instance
  getActiveBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  // sub_127323c @ 0x127323c: return true when Plant is active on lawn (+0xc0 != 0)
  isOwningPlantOnBoard(plant) {
    if (!plant) return false;
    return !plant.isPreview && plant.hp !== 0;
  }

  // sub_14d90fc @ 0x14d90fc: copy Plant RtWeakPtr handle
  wrapWeakPtr() {
    return this.m_plant || this;
  }

  // sub_6fdddc @ 0x6fdddc: construct RMethod completion callback delegate
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: targetRef, rmethod: methodName };
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise sound event
  playSoundEvent(soundEvent, board = null) {
    const b = this.getActiveBoard(board);
    if (b && soundEvent && typeof b._playSfx === "function") {
      const col = this.m_plant && typeof this.m_plant.col === "number" ? this.m_plant.col : 4;
      b._playSfx(soundEvent, col);
    }
    return 1;
  }

  // sub_7c94b4 @ 0x7c94b4: base PlantFramework::vfunc_12 render layer order calculation
  invokeBaseOnPlantRemoving() {
    const p = this.m_plant;
    const row = p && typeof p.row === "number" ? p.row : 0;
    const posX = p && typeof p.posX === "number" ? p.posX : 232.0;
    return 404000 + row * 10000 + Math.trunc(800.0 - posX);
  }

  // sub_110c458 @ 0x110c458: obtain PowerTileSubsystem RtClass descriptor
  resolveObtainPowerTileSubsystemRtClass() {
    return "PowerTileSubsystem";
  }

  // sub_aab864 @ 0xaab864: look up BoardSubsystem instance on Board
  resolveBoardSubsystem(board, subsystemClass) {
    return { board, subsystemClass };
  }

  // sub_110eff8 @ 0x110eff8: place Power Tile of groupIndex (4 = "powertile_epsilon") if tile has no existing Power Tile (sub_110e9f4 -> sub_110f03c)
  resolveEffPlacePower(subsystem, groupIdx, gridPos) {
    const b = subsystem && subsystem.board;
    const col = Number(gridPos.col ?? 0) | 0;
    const row = Number(gridPos.row ?? 0) | 0;
    const tileId = POWERTILE_GROUP_IDS[groupIdx | 0] || "powertile_epsilon";
    if (!b) return 0;
    if (typeof b._placePowerTile === "function") {
      b._placePowerTile(col, row, tileId);
      return 1;
    }
    if (Array.isArray(b.powerTiles)) {
      const exists = b.powerTiles.some((pt) => pt && pt.col === col && pt.row === row);
      if (exists) return 0;
      b.powerTiles.push({ col, row, group: tileId, color: "gold" });
      return 1;
    }
    return 1;
  }

  // sub_1273244 @ 0x1273244: despawn Gold Leaf / Power Plant upon animation completion
  destroyOwningPlant(plant, _deathFlags = 0, board = null) {
    if (!plant) return 0;
    const b = this.getActiveBoard(board);
    plant.hp = 0;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xe55ea4 — InitPlantFramework
  // Resets m_createdTile (u8_10 = 0); when active on lawn (sub_127323c), binds "onAnimStoppedCallback" (sub_14d90fc -> sub_6fdddc) and plays "Play_Plant_Power_Plant_Spawn" via sub_10b0608.
  initPlantFramework(board = null) {
    this.u8_10 = 0;
    if (!this.isOwningPlantOnBoard(this.m_plant)) return 0;
    const rig = (this.m_plant && typeof this.m_plant.ensureAnimRig === "function") ? this.m_plant.ensureAnimRig() : null;
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");
    if (rig) rig.m_completionDelegate = delegate;
    return this.playSoundEvent("Play_Plant_Power_Plant_Spawn", board);
  }

  // vfunc_12 @ 0xe560ac — GetRenderLayerOrder
  // Adds +1 above base PlantFramework_vfunc_12_0x7c94b4 so Gold Leaf renders cleanly above tile surface.
  onPlantRemoving() {
    return (this.invokeBaseOnPlantRemoving() | 0) + 1;
  }

  // vfunc_60 @ 0xe5609c — CanBeTargetedByZombieEat
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_76 @ 0xe560a4 — CanFireWeaponAction
  canFireWeaponAction() {
    return 1;
  }

  // vfunc_86 @ 0xe560d4 — OnPlantAnimEvent
  // On "use_special", queries PowerTileSubsystem (sub_ce4d8c -> sub_110c458 -> sub_aab864) and creates group-4 Power Tile via sub_110eff8.
  onPlantAnimEvent(eventName, board = null) {
    if (String(eventName || "") !== "use_special") {
      return 0;
    }
    const b = this.getActiveBoard(board);
    const subsystem = this.resolveBoardSubsystem(b, this.resolveObtainPowerTileSubsystemRtClass());
    const gridPos = {
      col: this.m_plant && typeof this.m_plant.col === "number" ? this.m_plant.col : 0,
      row: this.m_plant && typeof this.m_plant.row === "number" ? this.m_plant.row : 0,
    };
    this.resolveEffPlacePower(subsystem, 4, gridPos);
    this.u8_10 = 1;
    return 1;
  }

  // vfunc_87 @ 0xe56094 — IsPlantUntargetableLow
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe560c4 — SyncPlantAnimRigClips / OnAnimStoppedCallback
  syncPlantAnimRigClips(_clipName = "", board = null) {
    return this.destroyOwningPlant(this.m_plant, 0, board);
  }
}

export class PowerPlantProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.NumberOfFreeTiles = Number(objdata.NumberOfFreeTiles ?? 1) | 0; // +0x1c4
    this.FirstNonFreeCost = Number(objdata.FirstNonFreeCost ?? 250) | 0; // +0x1c8
    this.CostMultiplier = Number(objdata.CostMultiplier ?? 2.0); // +0x1cc
  }
}

RtClassRegistry.registerOopClass("PowerPlantProps", PowerPlantProps, "PlantPropertySheet");
RtClassRegistry.registerOopClass("PlantPowerPlant", PlantPowerPlant, "PlantFramework", PlantPowerPlant.binaryMetadata);
export default PlantPowerPlant;
