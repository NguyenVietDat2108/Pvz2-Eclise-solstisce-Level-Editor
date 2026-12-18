/**
 * ZombieZombossMech_LostCity.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_LostCity.
 * RTTI Inheritance: ZombieZombossMech_LostCity -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240a048 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_lostcity, zombossmech_lostcity2, zombossmech_lostcity_battlez, zombossmech_lostcity_rift, zombossmech_modern_lostcity
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_LostCity extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a048",
    virtualSlotCount: 253,
    rttiChain: [
      "ZombieZombossMech_LostCity",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_lostcity",
      "zombossmech_lostcity2",
      "zombossmech_lostcity_battlez",
      "zombossmech_lostcity_rift",
      "zombossmech_modern_lostcity",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_abb938 @ 0xabb938: compute BoardEntity render layer sort key (baseOrder + layerGroup * 16000 + offset)
  resolveComputeBoardEntityRender(baseOrder, layerGroup, subOffset = 0) {
    return ((baseOrder | 0) + (subOffset | 0)) + ((layerGroup | 0) * 16000);
  }

  // sub_c3e43c @ 0xc3e43c: check whether current ZombieState (+0xb0) matches stateId
  resolveCheckWhetherCurrent(stateId) {
    return Number(this.m_state ?? -1) === Number(stateId);
  }

  // sub_c4c770 @ 0xc4c770: set/clear elevated aerostat flag bit 6 (| 64) on +0x170
  resolveSetClearElevated(enabled = 1) {
    this._isAerostatElevated = Boolean(enabled);
    if (enabled) {
      this.m_zombieFlags = (this.m_zombieFlags | 0) | 64;
    } else {
      this.m_zombieFlags = (this.m_zombieFlags | 0) & ~64;
    }
    return this._isAerostatElevated ? 1 : 0;
  }

  // sub_a4db80 @ 0xa4db80: extract target grid cell (col, row) from Zomboss attack packet (+144)
  resolveReadTargetGrid(targetSpec) {
    if (!targetSpec) return { col: 0, row: 0 };
    return {
      col: Number(targetSpec.col ?? targetSpec.mX ?? 0),
      row: Number(targetSpec.row ?? targetSpec.mY ?? 0),
    };
  }

  // sub_9b9a50 @ 0x9b9a50 / sub_9b9c18 @ 0x9b9c18: query BoardPlanting plant stack at (col, row)
  ensureBoardPlantingSingletonGrid(board) {
    return board || this.m_board || null;
  }

  // sub_9b9c18 @ 0x9b9c18
  resolvePlantGroupPlantsOccupying(board, cell) {
    if (!board || !Array.isArray(board.plants) || !cell) return [];
    return board.plants.filter((p) => p && p.col === cell.col && p.row === cell.row);
  }

  // sub_1337020 @ 0x1337020: clear non-protected plants in target PlantGroup cell
  destroyAllTargetablePlants(plantsAtCell, board = null) {
    if (!Array.isArray(plantsAtCell) || plantsAtCell.length === 0) return 0;
    let removed = 0;
    for (let i = 0; i < plantsAtCell.length; i++) {
      const p = plantsAtCell[i];
      if (!p || p.isMint) continue;
      if (board && Array.isArray(board.plants)) {
        const idx = board.plants.indexOf(p);
        if (idx !== -1) {
          board.plants.splice(idx, 1);
          removed++;
        }
      }
    }
    return removed;
  }

  // sub_af41d0 @ 0xaf41d0: resolve ZombieZombossMechProps property sheet
  resolveResolveZombieZombossMechPropsProperty() {
    return this.props || {};
  }

  // sub_a4e658 @ 0xa4e658: spawn Zomboss cell impact PopAnim effect at target grid coordinates
  spawnMissileImpactPopAnim(targetSpec, pamId, animName, board = null) {
    const cell = this.resolveReadTargetGrid(targetSpec);
    if (board && Array.isArray(board.splats) && pamId) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
      board.splats.push({
        x: LAWN_X + (cell.col + 0.5) * CELL_W,
        y: LAWN_Y + (cell.row + 0.5) * CELL_H,
        pamId,
        clip: animName || "animation",
        t: 0,
        dur: 1.0,
      });
      return 1;
    }
    return 0;
  }

  // vfunc_44 @ 0xbb11cc
  // Returns Lost City Aerostat Zomboss render sort priority via sub_abb938(406990, 4, 0) = 470990.
  getRenderOrder() {
    return this.resolveComputeBoardEntityRender(406990, 4, 0);
  }

  // vfunc_50 @ 0xbb11f4
  // Scales Zomboss ground shadow offset (+0xf8, +0xfc) by clamp((340.0 - m_position.z) / 340.0, 0, 1) when not in state 19 (sub_c3e43c).
  getAnimRig() {
    if (this.resolveCheckWhetherCurrent(19)) {
      return { x: 0.0, y: 0.0 };
    }
    const zAlt = Number(this.z ?? this.m_z ?? 0.0);
    const scale = Math.min(Math.max(340.0 - zAlt, 0.0), 340.0) / 340.0;
    const props = this.resolveResolveZombieZombossMechPropsProperty();
    const baseOff = (props && props.ShadowOffset) || { x: 0.0, y: 0.0 };
    return {
      x: Number(baseOff.x || 0.0) * scale,
      y: Number(baseOff.y || 0.0) * scale,
    };
  }

  // vfunc_169 @ 0xbb11a4
  // Chains ZombieZombossMech::vfunc_169 (0xb5b13c) and enables aerostat hover bit via sub_c4c770(this, 1).
  // ZombieZombossMech::vfunc_169 @ 0xb5b13c: base Zomboss mech setupFromProps
  invokeBaseSetupFromProps(board = null) {
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board);
    }
    return null;
  }

  // vfunc_169 @ 0xbb11a4
  setupFromProps(board = null) {
    this.invokeBaseSetupFromProps(board);
    return this.resolveSetClearElevated(1);
  }

  // vfunc_222 @ 0xbb1324
  // Executes Lost City Zomboss tile destruction at target cell (sub_a4db80, sub_9b9a50, sub_9b9c18, sub_1337020)
  // and spawns the impact PopAnim effect from ZombieZombossMechProps (sub_af41d0, sub_a4e658).
  vfunc_222(targetSpec = null, board = null) {
    const b = this.ensureBoardPlantingSingletonGrid(board);
    const cell = this.resolveReadTargetGrid(targetSpec);
    const plants = this.resolvePlantGroupPlantsOccupying(b, cell);
    if (plants.length > 0) {
      this.destroyAllTargetablePlants(plants, b);
    }
    const props = this.resolveResolveZombieZombossMechPropsProperty();
    return this.spawnMissileImpactPopAnim(targetSpec, props.TargetImpactPam, props.TargetImpactAnim, b);
  }

  // vfunc_226 @ 0xc0dde8
  vfunc_226() {}
}

RtClassRegistry.registerOopClass(
  "ZombieZombossMech_LostCity",
  ZombieZombossMech_LostCity,
  "ZombieZombossMech",
  ZombieZombossMech_LostCity.binaryMetadata,
);
export default ZombieZombossMech_LostCity;
