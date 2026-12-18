/**
 * Sauced_GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so Sauced_GridItemPlantConditionTarget.
 * RTTI Inheritance: Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fbda8 (75 virtual slots)
 * Bound Solstice Entities: planttarget_sauce
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemPlantConditionTarget } from "./GridItemPlantConditionTarget.mjs";

const SAUCED_ZOMBIE_CONDITION_ID = 59;

export class Sauced_GridItemPlantConditionTarget extends GridItemPlantConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fbda8",
    virtualSlotCount: 75,
    rttiChain: [
      "Sauced_GridItemPlantConditionTarget",
      "GridItemPlantConditionTarget",
      "GridItemBoardEntityConditionTarget",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["planttarget_sauce"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_19c = 0.0;
    this.f32_1a0 = 0.0;
  }

  _resolveSaucedTargetProps(board = null) {
    const props = this._resolveBreakableTargetProps(board);
    if (props && typeof props.isKindOf === "function" && !props.isKindOf("SaucedPlantConditionTargetProps")) {
      return props;
    }
    return props || { rtClassName: "SaucedPlantConditionTargetProps", SauceDuration: 10.0 };
  }

  // sub_b7484c @ 0xb7484c
  _lureAdjacentCellZombiesToSauce(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const coords = this.getGridCoords(activeBoard);
    const targetCol = (coords.col | 0) + 1;
    const targetRow = coords.row | 0;
    if (!activeBoard || !Array.isArray(activeBoard.zombies)) return 0;

    let affected = 0;
    for (const zombie of activeBoard.zombies) {
      if (!zombie || zombie._destroyed || (typeof zombie.hp === "number" && zombie.hp <= 0)) continue;
      const isZombie = typeof zombie.isKindOf === "function" ? zombie.isKindOf("Zombie") : true;
      if (!isZombie) continue;
      const zTeam = Number(zombie.u8_24 ?? (zombie.hypnotized ? 1 : 2)) | 0;
      if ((zTeam & 2) === 0) continue;
      const zCoords = typeof zombie.getGridCoords === "function"
        ? zombie.getGridCoords(activeBoard)
        : { col: zombie.col | 0, row: zombie.row | 0 };
      if ((zCoords.row | 0) === targetRow && (zCoords.col | 0) === targetCol) {
        if (typeof zombie.applyZombieCondition === "function") {
          zombie.applyZombieCondition(SAUCED_ZOMBIE_CONDITION_ID, this, 2.0, 0.0);
        }
        affected += 1;
      }
    }
    return affected;
  }

  // vfunc_29 @ 0xb74608
  updateEntity(board = null, dt = 0) {
    const activeBoard = this.getActiveBoard(board);
    super.updateEntity(activeBoard, dt);
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);

    if (curTime >= this.f32_19c) {
      this._lureAdjacentCellZombiesToSauce(activeBoard);
      this.f32_19c += 1.0;
    }

    if (this.f32_1a0 > 0 && curTime >= this.f32_1a0) {
      if (typeof this.onSecondaryImpactOrFlightEnd === "function") {
        this.onSecondaryImpactOrFlightEnd({ instigator: this }, activeBoard);
      }
      this._destroyed = true;
      this.onDestroyed(activeBoard);
    }
    return this.f32_1a0;
  }

  // vfunc_35 @ 0xb74974
  applyDamage(damageInfo = null, board = null) {
    const snapshot = this.clonePlantStateSnapshot(damageInfo);
    const dmgAmount = typeof damageInfo === "number" ? damageInfo : Number(damageInfo?.damage ?? damageInfo?.amount ?? 0);
    const dmgFlags = (Number(damageInfo?.flags ?? 0) | 128);
    return super.applyDamage({ ...snapshot, damage: dmgAmount, flags: dmgFlags }, board);
  }

  // vfunc_61 @ 0xb7441c
  updateGridItemSpecial(board = null) {
    const activeBoard = this.getActiveBoard(board);
    super.updateGridItemSpecial(activeBoard);
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    this.f32_19c = curTime + 1.0;
    const props = this._resolveSaucedTargetProps(activeBoard);
    const duration = Number(props?.SauceDuration ?? props?.Lifetime ?? 10.0);
    this.f32_1a0 = curTime + duration;
    return props;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("Sauced_GridItemPlantConditionTarget", Sauced_GridItemPlantConditionTarget, "GridItemPlantConditionTarget", Sauced_GridItemPlantConditionTarget.binaryMetadata);
export default Sauced_GridItemPlantConditionTarget;
