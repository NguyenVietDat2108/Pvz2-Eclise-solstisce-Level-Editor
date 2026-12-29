/**
 * Creature.mjs
 * libPVZ2.so Creature. Ported own C++ vtable slots (38 slots).
 * RTTI Inheritance: Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242b640 (75 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const CREATURE_TYPE_MASK = 8; // d472a0: mov w0,#8
const STATE_IDLE = "CRS_Idle";
const STATE_WALK = "CRS_Walk";
const STATE_MELEE = "CRS_Melee";

export class Creature extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242b640",
    virtualSlotCount: 75,
    rttiChain: ["Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // Creature::vfunc_7 @ 0xd431b4
  initObject() {
    this._state = STATE_IDLE;
    this._facing = 1;
    this._speed = 0;
    this._charmed = false;
    return this;
  }

  // Creature::vfunc_9 @ 0xc670bc
  onAddedToBoard() {
    this._onBoard = true;
    return undefined;
  }

  // Creature::vfunc_11 @ 0xd430b8
  onRemovingFromBoard() {
    this._onBoard = false;
    return true;
  }

  // Creature::vfunc_12 @ 0xd449a8
  onRemovedFromBoardForGameObject() {
    this._onBoard = false;
    return true;
  }

  // Creature::vfunc_16 @ 0xd46504
  getGroundBaselineOrVisible() {
    return this._onBoard !== false ? 1 : 0;
  }

  // Creature::vfunc_20 @ 0xd45434
  getCollisionRect() {
    const w = Math.trunc(Number(this._hitWidth ?? 80));
    const h = Math.trunc(Number(this._hitHeight ?? 80));
    return {
      x: Math.trunc(Number(this.x ?? 0) - w * 0.5),
      y: Math.trunc(Number(this.y ?? 0) - h),
      w,
      h,
    };
  }

  // Creature::vfunc_24 @ 0xd44d54
  getGridExtents() {
    return { row: Math.trunc(Number(this.row ?? 0)), col: Math.trunc(Number(this.col ?? 0)) };
  }

  // Creature::vfunc_27 @ 0xd45a58
  drawBody(ctx = null) {
    if (!ctx) return false;
    return { x: Number(this.x ?? 0), y: Number(this.y ?? 0), facing: this._facing ?? 1, state: this._state };
  }

  // Creature::vfunc_28 @ 0xd46514
  drawShadow(ctx = null) {
    if (!ctx) return false;
    return { x: Number(this.x ?? 0), y: Number(this.y ?? 0), visible: this._onBoard !== false };
  }

  // Creature::vfunc_29 @ 0xd43d0c
  updateObject(dt = 0) {
    const step = Number(dt) || 0;
    if (this._state === STATE_WALK) {
      this.updateStateCrsWalk(step);
    } else if (this._state === STATE_MELEE) {
      this.updateStateCrsMelee(step);
    } else {
      this.updateStateCrsIdle(step);
    }
    return !this.isOutOfBoardBounds();
  }

  // Creature::vfunc_44 @ 0xd4527c
  getRenderOrder() {
    return this.getRenderLayerBase() + Math.trunc(Number(this.y ?? 0));
  }

  // Creature::vfunc_46 @ 0xd472a0
  getBoardEntityTypeMask() {
    return CREATURE_TYPE_MASK;
  }

  // Creature::vfunc_49 @ 0xd43d00
  onSpawned() {
    this._spawned = true;
    return true;
  }

  // Creature::vfunc_50 @ 0xd434ec
  spawnAtStreetEdge(row = 0, facing = -1) {
    this.row = row;
    this.setFacingDirection(facing);
    this._spawnMode = "street_edge";
    return true;
  }

  // Creature::vfunc_51 @ 0xd43874
  spawnInStreetPreview(row = 0) {
    this.row = row;
    this._spawnMode = "street_preview";
    return true;
  }

  // Creature::vfunc_52 @ 0xd44c74
  setFacingDirection(dir = 1) {
    this._facing = dir < 0 ? -1 : 1;
    return this._facing;
  }

  // Creature::vfunc_53 @ 0xd45598
  drawDebugCollisionBox(ctx = null) {
    if (!ctx) return false;
    return this.getCollisionRect();
  }

  // Creature::vfunc_54 @ 0xd45864
  getActionTriggerRect() {
    return this.getCollisionRect();
  }

  // Creature::vfunc_55 @ 0xd45428
  getRenderLayerBase() {
    return 300000;
  }

  // Creature::vfunc_56 @ 0xd44ab8
  getMovementSpeed() {
    return Number(this._speed ?? 0);
  }

  // Creature::vfunc_57 @ 0xc670c8
  onCreatureActionEvent() {
    return 0;
  }

  // Creature::vfunc_58 @ 0xd46a44
  enterStateCrsIdle() {
    this._state = STATE_IDLE;
    this.onCreatureStateChanged(STATE_IDLE);
    return true;
  }

  // Creature::vfunc_59 @ 0xd46da0
  updateStateCrsIdle() {
    return undefined;
  }

  // Creature::vfunc_60 @ 0xd46da4
  exitStateCrsIdle() {
    return undefined;
  }

  // Creature::vfunc_61 @ 0xd46da8
  enterStateCrsWalk() {
    this._creatureFlags = ((this._creatureFlags | 0) | 1);
    this._state = STATE_WALK;
    this.onCreatureStateChanged(STATE_WALK);
    this.onWalkAnimationCycle();
    return true;
  }

  // Creature::vfunc_62 @ 0xd4710c
  updateStateCrsWalk(dt = 0) {
    const step = Number(dt) || 0;
    this.x = Number(this.x ?? 0) + this.getMovementSpeed() * (this._facing ?? 1) * step;
    return this.x;
  }

  // Creature::vfunc_63 @ 0xd4713c
  exitStateCrsWalk() {
    // Clears bit 0 of i32_15c (this->i32_15c &= ~1)
    this._creatureFlags = ((this._creatureFlags | 0) & ~1);
    return this._creatureFlags;
  }

  // Creature::vfunc_64 @ 0xd4714c
  enterStateCrsMelee() {
    this._state = STATE_MELEE;
    this.onCreatureStateChanged(STATE_MELEE);
    return true;
  }

  // Creature::vfunc_65 @ 0xd4727c
  updateStateCrsMelee() {
    return undefined;
  }

  // Creature::vfunc_66 @ 0xd47280
  exitStateCrsMelee() {
    return undefined;
  }

  // Creature::vfunc_67 @ 0xd472a8
  onCreatureCellEntered() {
    return undefined;
  }

  // Creature::vfunc_68 @ 0xd472ac
  onCreatureStateChanged(nextState = STATE_IDLE) {
    this._lastState = nextState;
    return undefined;
  }

  // Creature::vfunc_69 @ 0xc670d0
  onCreatureDamaged() {
    return undefined;
  }

  // Creature::vfunc_70 @ 0xc670d4
  onCreatureCharmed() {
    this._charmed = true;
    return undefined;
  }

  // Creature::vfunc_71 @ 0xc670d8
  onCreatureExiting() {
    this._exiting = true;
    return undefined;
  }

  // Creature::vfunc_72 @ 0xd47138
  onWalkAnimationCycle() {
    // Tail-calls sub_d46f78: plays SoundOnWalk (+0xb8) via sub_10b0608 when non-empty
    const snd = String(this.props?.SoundOnWalk ?? "");
    if (snd.length > 0 && this.board && typeof this.board.playSound === "function") {
      this.board.playSound(snd);
    }
    return snd;
  }

  // Creature::vfunc_73 @ 0xd46d9c
  onIdleAnimationCycle() {
    // Tail-calls sub_d46c08: plays SoundOnIdle (+0xd0) via sub_10b0608 when non-empty
    const snd = String(this.props?.SoundOnIdle ?? "");
    if (snd.length > 0 && this.board && typeof this.board.playSound === "function") {
      this.board.playSound(snd);
    }
    return snd;
  }

  // Creature::vfunc_74 @ 0xd444dc
  isOutOfBoardBounds() {
    const x = Number(this.x ?? 0);
    return x < -200 || x > 1400;
  }
}
