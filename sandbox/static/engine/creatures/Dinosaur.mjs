/**
 * Dinosaur.mjs
 * Pure ES6 implementation of libPVZ2.so Dinosaur.
 * RTTI Inheritance: Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2497f70 (96 virtual slots)
 */
import { Dinosaur as _CoreDinosaur, Creature, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class Dinosaur extends Creature {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2497f70",
    virtualSlotCount: 96,
    rttiChain: ["Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  // vfunc_46 @ 0xc670c0
  getEntityTypeBitmask() {
    return 8;
  }

  // vfunc_67 @ 0x111cb70
  checkPerfumeCharmInCell(board = null) {
    const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : (board || this.m_board);
    const entities = this.queryBoardEntitiesByTypeMask(activeBoard, 2);
    for (const ent of entities) {
      if (!ent) continue;
      const isZomboss = typeof ent.isKindOf === "function"
        ? ent.isKindOf("ZombieZombossMech")
        : Boolean(ent.isZombossMech || ent.rtClassName === "ZombieZombossMech");
      if (isZomboss) {
        this.u8_21c = 1;
        break;
      }
    }
    return Boolean(this.u8_21c);
  }

  // vfunc_75 @ 0x111cc50
  enterStateCSDinoActiveReady() {
    const props = this.getCreatureProps();
    const handle = this.createWeakPtrHandle(this);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playActiveReady === "function") {
      rig.playActiveReady(handle, props);
    } else {
      this.m_activeClip = "active_ready";
    }
  }

  // vfunc_76 @ 0x111cd20
  updateStateCSDinoActiveReady() {}

  // vfunc_77 @ 0x111cd24
  exitStateCSDinoActiveReady() {}

  // vfunc_78 @ 0x111cd28
  enterStateCSDinoActiveAction() {
    const props = this.getCreatureProps();
    const handle = this.createWeakPtrHandle(this);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playActiveAction === "function") {
      rig.playActiveAction(handle, props);
    } else {
      this.m_activeClip = "active_action";
    }
  }

  // vfunc_79 @ 0x111cdf8
  updateStateCSDinoActiveAction() {}

  // vfunc_80 @ 0x111cdfc
  exitStateCSDinoActiveAction() {}

  // vfunc_81 @ 0x111ce00
  enterStateCSDinoRunAway() {
    const props = this.getCreatureProps();
    const handle = this.createWeakPtrHandle(this);
    if (typeof this.setFacingDirection === "function") {
      this.setFacingDirection(1);
    } else {
      this.i32_160 = 1;
    }
    this.setCreatureWalkingMotionBit(1);
    this.applyDinoRunAwaySpeedCondition(props);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playRunAway === "function") {
      rig.playRunAway(handle, props);
    } else {
      this.m_activeClip = "walk";
    }
  }

  // vfunc_82 @ 0x111cefc
  updateStateCSDinoRunAway() {
    const bounds = this.getCachedCollisionBounds();
    const rightEdge = Number(bounds?.mX ?? this.f32_18 ?? 0) + Number(bounds?.mWidth ?? 40);
    if (rightEdge > 1000 || Number(bounds?.mX ?? 0) < -100) {
      this.releaseEffectHandle(this);
    }
  }

  // vfunc_83 @ 0x111cf30
  exitStateCSDinoRunAway() {
    this.setCreatureWalkingMotionBit(0);
  }

  // vfunc_84 @ 0x111cf38
  enterStateCSDinoCharmedActiveReady() {
    if (typeof this.setFacingDirection === "function") {
      this.setFacingDirection(1);
    } else {
      this.i32_160 = 1;
    }
    const props = this.getCreatureProps();
    const handle = this.createWeakPtrHandle(this);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playCharmedReady === "function") {
      rig.playCharmedReady(handle, props);
    } else {
      this.m_activeClip = "charmed_ready";
    }
  }

  // vfunc_85 @ 0x111d020
  updateStateCSDinoCharmedActiveReady() {}

  // vfunc_86 @ 0x111d024
  exitStateCSDinoCharmedActiveReady() {}

  // vfunc_87 @ 0x111d028
  enterStateCSDinoCharmedActiveAction() {
    if (typeof this.setFacingDirection === "function") {
      this.setFacingDirection(1);
    } else {
      this.i32_160 = 1;
    }
    const props = this.getCreatureProps();
    const handle = this.createWeakPtrHandle(this);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playCharmedAction === "function") {
      rig.playCharmedAction(handle, props);
    } else {
      this.m_activeClip = "charmed_action";
    }
  }

  // vfunc_88 @ 0x111d110
  updateStateCSDinoCharmedActiveAction() {}

  // vfunc_89 @ 0x111d114
  exitStateCSDinoCharmedActiveAction() {}

  // vfunc_90 @ 0x10e4ebc
  canInteractWithZombies() {
    return !this.isDinosaurCharmed();
  }

  // vfunc_91 @ 0x111c738
  applyPerfumeCharm() {
    this.charmed = true;
    this.m_charmed = true;
    this.applyCreatureCharmCondition(1, 3.4028235e38);
    this.setEntityStateFlags(1);
    return true;
  }

  // vfunc_92 @ 0x111c54c
  hasReachedHomeColumn(board = null) {
    const coords = this.getGridCoords(board);
    const props = this.getCreatureProps();
    const sheetType = "DinosaurPropertySheet";
    const homeCol = Number(
      props?.HomeColumn ?? (props?.objclass === sheetType ? props.WalkDestinationCol : 7)
    );
    const isCharmed = this.hasActiveCreatureCondition(1);
    const col = Number(coords?.col ?? this.col ?? 0);
    return isCharmed ? col >= homeCol : col <= homeCol;
  }

  // vfunc_93 @ 0x111c734
  onDinoActionCompleted() {}

  // vfunc_94 @ 0x111c76c
  collectTargetableZombiesInRect(rect, excludedHandles = [], outList = []) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const candidates = board && typeof board.queryEntitiesInRect === "function"
      ? board.queryEntitiesInRect(rect, 2)
      : (board?.zombies || []);
    for (const ent of candidates) {
      if (!ent) continue;
      const zClass = typeof ent.getZombieRtClass === "function" ? ent.getZombieRtClass() : "Zombie";
      if (!zClass) continue;
      const dying = typeof ent.isZombieDyingOrDead === "function"
        ? ent.isZombieDyingOrDead()
        : Boolean(ent.dead || ent.dying);
      if (dying) continue;
      let isExcludedHandle = false;
      for (const ex of excludedHandles) {
        if (this.areWeakPtrsEqual(ent, ex)) {
          isExcludedHandle = true;
          break;
        }
      }
      if (isExcludedHandle) continue;
      if (!this.canAffectZombie(ent)) continue;
      const moved = this.moveWeakPtr(ent);
      this.appendEntityListItem(outList, moved);
    }
    return outList;
  }

  // vfunc_95 @ 0x111c9ec
  canAffectZombie(zombie) {
    if (!zombie) return false;
    const props = this.getCreatureProps();
    const sheetClass = "DinosaurPropertySheet";
    return !this.isZombieInExcludedClassList(zombie, props, sheetClass);
  }

  // sub_86e940 @ 0x86e940
  queryBoardEntitiesByTypeMask(board, typeMask) {
    if (!board) return [];
    if (typeof board.queryEntitiesByMask === "function") {
      return board.queryEntitiesByMask(typeMask) || [];
    }
    if ((typeMask & 2) !== 0 && Array.isArray(board.zombies)) {
      return board.zombies;
    }
    return [];
  }

  // sub_d45168 @ 0xd45168
  setCreatureWalkingMotionBit(enabled) {
    if (enabled) {
      this.i32_15c = (this.i32_15c | 0) | 1;
    } else {
      this.i32_15c = (this.i32_15c | 0) & ~1;
    }
    return this.i32_15c;
  }

  // sub_d4639c @ 0xd4639c
  applyDinoRunAwaySpeedCondition(props) {
    const runMult = Number(props?.RunAwaySpeedMultiplier ?? 2.25);
    if (!(this.m_conditions instanceof Map)) {
      this.m_conditions = new Map();
    }
    this.m_conditions.set(3, { remaining: 60.0, speedScale: runMult });
    this.f32_1b8 = runMult;
  }

  // sub_d44e40 @ 0xd44e40
  applyCreatureCharmCondition(condId, duration) {
    if (!(this.m_conditions instanceof Map)) {
      this.m_conditions = new Map();
    }
    this.m_conditions.set(condId | 0, { remaining: Number(duration), speedScale: 1.0 });
  }

  // sub_d44fc4 @ 0xd44fc4
  hasActiveCreatureCondition(condId) {
    if ((condId | 0) === 1 && (this.charmed || this.m_charmed)) return true;
    return this.m_conditions instanceof Map && this.m_conditions.has(condId | 0);
  }

  // sub_1366d8c @ 0x1366d8c
  isZombieInExcludedClassList(zombie, props, sheetClass = "DinosaurPropertySheet") {
    const excluded = (props && (props.ZombiesToExclude || props.ExcludedZombieClasses)) || [];
    if (!Array.isArray(excluded) || excluded.length === 0) {
      return Boolean(zombie.isZombossMech || zombie.isBoss) && Boolean(sheetClass);
    }
    const zClass = zombie.rtClassName || zombie.objclass || zombie.typeName || "";
    for (const clsName of excluded) {
      if (clsName === zClass || (typeof zombie.isKindOf === "function" && zombie.isKindOf(clsName))) {
        return true;
      }
    }
    return false;
  }
}

for (const key of Object.getOwnPropertyNames(Dinosaur.prototype)) {
  if (key === "constructor") continue;
  const desc = Object.getOwnPropertyDescriptor(Dinosaur.prototype, key);
  if (desc) Object.defineProperty(_CoreDinosaur.prototype, key, desc);
}
_CoreDinosaur.binaryMetadata = Dinosaur.binaryMetadata;
RtClassRegistry.registerOopClass("Dinosaur", _CoreDinosaur, "Creature", Dinosaur.binaryMetadata);
export default _CoreDinosaur;
