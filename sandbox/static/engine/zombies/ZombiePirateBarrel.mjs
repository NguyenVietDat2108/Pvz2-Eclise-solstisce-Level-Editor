/**
 * ZombiePirateBarrel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateBarrel.
 * RTTI Inheritance: ZombiePirateBarrel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240b978 (210 virtual slots)
 * Bound Solstice Entities: pirate_barrel, bowling_barrel, birthday_barrel, hero_barrel, bighead_barrel, pirate_barrel_template
 */
import { PropertySheetBase, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieBarrelProps extends PropertySheetBase {
  constructor() {
    super();
    this.ImmuneToPlantTypes = []; // +0x238
    this.BurstDelay = 3.0; // +0x288
    this.ImpZombieTypeName = "pirate_imp"; // +0x290 (+656)
  }
}

export class ZombiePirateBarrel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b978",
    virtualSlotCount: 210,
    rttiChain: [
      "ZombiePirateBarrel",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "pirate_barrel",
      "bowling_barrel",
      "birthday_barrel",
      "hero_barrel",
      "bighead_barrel",
      "pirate_barrel_template",
    ],
    referencedClipsAndEvents: ["Play_BarrelHit", "Play_BarrelBreak"],
  });

  constructor(...args) {
    super(...args);
    this.m_beingPushed = false; // +0x448
    this.m_ateSomethingLastFrame = false; // +0x449
    this.m_myPusher = null; // +0x450 (+1104)
    this.m_burstTime = 3.4028235e38; // +0x458 (0x7f7fffff)
    this.m_burstDelay = 3.0; // +0x45c
  }

  // sub_bc1de8 @ 0xbc1de8: resolve ZombieBarrelProps (+1088)
  resolveResolveZombieBarrelProps() {
    return this.m_props || this._zombieProps || null;
  }

  // sub_5d8abc @ 0x5d8abc: check RtWeakPtr validity
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && !ref.removed);
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dead/dying
  isZombieDyingOrDead(z = this) {
    return Boolean(!z || z.dead || z.dying || (typeof z.hp === "number" && z.hp <= 0));
  }

  // sub_c3d428 @ 0xc3d428: transition state machine on zombie
  transitionZombieState(z, nextState, _force = 0) {
    if (!z) return 0;
    z.m_state = nextState | 0;
    if (z === this) {
      if (nextState === 16) this.enterStateBBarrelIdle();
      else if (nextState === 17) this.enterStateBBarrelRoll();
    }
    return z.m_state;
  }

  // sub_bc5100 @ 0xbc5100: detach barrel fromZombiePirateBarrelPusher and arm burst timer (+0x458 = curTime + +0x45c)
  resolveDetachBarrelFromZombiePirateBarrelPusher(pusher, board = null) {
    const b = board || this.m_board;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    this.m_beingPushed = false;
    this.m_burstTime = curTime + Math.max(0.0, Number(this.m_burstDelay ?? 3.0));
    if (pusher) {
      pusher.m_pushedBarrel = null;
      pusher._pushingBarrel = false;
    }
    return 1;
  }

  // sub_bc260c @ 0xbc260c: crush/eat plants, zombies, or grid items in front while m_beingPushed (+0x448)
  resolveCrushEatPlants(board = null) {
    this.m_ateSomethingLastFrame = false;
    if (!this.m_beingPushed) {
      return 0;
    }
    const target = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : this.eatingPlant;
    if (!target) {
      return 0;
    }
    this.m_ateSomethingLastFrame = true;
    const props = this.resolveResolveZombieBarrelProps() || {};
    const crushBreakers = Array.isArray(props.BarrelBreakerPlants) ? props.BarrelBreakerPlants : ["spikeweed", "spikerock"];
    const tId = String(target.id || target.typeName || "").toLowerCase();
    if (crushBreakers.includes(tId)) {
      this.resolveBurstKillBarrel(target);
      if (typeof target.hp === "number") target.hp = Math.max(0, target.hp - 100);
      return 1;
    }
    if (typeof target.hp === "number" && !target.invulnerable) {
      target.hp = 0;
    }
    return 1;
  }

  // sub_c3e730 @ 0xc3e730: burst/kill barrel
  resolveBurstKillBarrel(_instigator = null) {
    this.hp = 0;
    this.dying = true;
    return 1;
  }

  // sub_bc3088 @ 0xbc3088: spawn pirate imp jumping into clamped targetRow at offset -40.0f BU (0xc2200000)
  resolveSpawnPirateImp(targetRow, board = null) {
    const b = board || this.m_board;
    const maxRows = Number((b && b.rows) || 5);
    const clampedRow = Math.max(0, Math.min(maxRows - 1, targetRow | 0));
    const props = this.resolveResolveZombieBarrelProps() || {};
    const impType = String(props.ImpZombieTypeName || "pirate_imp");
    const spawnInfo = {
      typeName: impType,
      row: clampedRow,
      x: Number(this.x || 0) - 40.0,
      targetY: clampedRow * 76 + 222,
      flightTime: 0.5,
    };
    if (!this._spawnedBarrelImps) this._spawnedBarrelImps = [];
    this._spawnedBarrelImps.push(spawnInfo);
    return spawnInfo;
  }

  // sub_c3d1ec @ 0xc3d1ec: base Zombie::vfunc_9 onAddedToBoard
  invokeBaseOnAddedToBoard(...args) {
    if (typeof super.onAddedToBoard === "function") {
      return super.onAddedToBoard(...args);
    }
    return 0;
  }

  // sub_ce4d8c @ 0xce4d8c: Board::GetInstance accessor
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_aab660 @ 0xaab660: check Board::IsClearing (state_0xe0 === 13)
  resolveCheckBoardIsClearing(board = null) {
    const b = this.getActiveBoard(board);
    return Boolean(b && (b._isClearing || b.m_state_0xe0 === 13));
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign / reset
  assignWeakPtr(dst, src = null) {
    if (dst && typeof dst === "object") dst.target = src;
    return src;
  }

  // sub_c40854 @ 0xc40854: base Zombie::vfunc_12 onRemovedFromBoard
  invokeBaseOnRemovedFromBoard(...args) {
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(...args);
    }
    return 0;
  }

  // sub_c3d7a0 @ 0xc3d7a0: base Zombie::vfunc_29 updateEntity
  invokeBaseUpdateEntity(board = null, dt = 0.0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    return 0;
  }

  // sub_c3e430 @ 0xc3e430: check zombie shrunken flag (flags_0x170 bit 6)
  updateCactusInternal() {
    return Boolean(this.shrunken || (((this.flags_0x170 || 0) >>> 6) & 1));
  }

  // sub_96c98c @ 0x96c98c: broadcast entity spawn event to board
  syncGargantuarLayerVisibility(board = null) {
    return Boolean(board || this.m_board);
  }

  // sub_9dbedc @ 0x9dbedc: start clip on ZombieAnimRig
  invokePlayLooping(clipName) {
    this._activeBarrelClip = String(clipName || "");
    if (this.m_animRig) this.m_animRig.m_activeClip = this._activeBarrelClip;
    return this._activeBarrelClip;
  }

  // sub_c40cb8 @ 0xc40cb8: get zombie condition container (+0x230)
  getZombieConditionTracker() {
    return this.m_conditions || (this.m_conditions = {});
  }

  // sub_c40cc0 @ 0xc40cc0: forward condition to pusher zombie
  applyZombieCondition(pusher, boardOrCond, cond, remDur) {
    if (pusher && typeof pusher.onConditionApplied === "function") {
      return pusher.onConditionApplied(boardOrCond, cond, remDur);
    }
    return false;
  }

  // sub_c420d0 @ 0xc420d0: clear zombie condition timer entry (+0x250)
  removeZombieCondition(condId = 0) {
    if (this.m_conditions && typeof this.m_conditions === "object") {
      this.m_conditions[condId | 0] = 0;
    }
    if ((condId | 0) === 3) this.butterTimer = 0;
    return 0;
  }

  // sub_1363ee8 @ 0x1363ee8: check if plantName is in ImmuneToPlantTypes list
  resolveEeEvaluateStringRestrictionSet(list, plantName) {
    return Boolean(plantName && Array.isArray(list) && list.includes(plantName));
  }

  // sub_c5677c @ 0xc5677c: base Zombie::vfunc_93 isImmuneToPlantEffect
  invokeBaseIsImmuneToPlantEffect(plantRef = null) {
    if (typeof super.isImmuneToPlantEffect === "function") {
      return Boolean(super.isImmuneToPlantEffect(plantRef));
    }
    return false;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RTTI type descriptor check
  isZombieEntityInstance(entity) {
    return Boolean(entity && entity instanceof Zombie);
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = this.getActiveBoard(board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_9e08d0 @ 0x9e08d0: pause/resume ZombieAnimRig animation (+0x20 -> +0xb3)
  updateCamelTouchInternal(paused = false) {
    this._barrelAnimPaused = Boolean(paused);
    if (this.m_animRig) this.m_animRig.m_paused = this._barrelAnimPaused;
    return this._barrelAnimPaused;
  }

  // sub_c4d4cc @ 0xc4d4cc: check whether zombie is within valid board grid bounds
  updateWitchHazelInternal() {
    const gridCol = Math.floor((Number(this.x || 200) - 200) / 64);
    return gridCol >= 0 && gridCol < 9;
  }

  // vfunc_9 @ 0xbc1d94
  // Calls Zombie::vfunc_9 (sub_c3d1ec), clears m_beingPushed/m_ateSomethingLastFrame (u16_448 = 0), and sets m_burstTime = FLT_MAX.
  onAddedToBoard(...args) {
    const res = this.invokeBaseOnAddedToBoard(...args);
    this.m_beingPushed = false;
    this.m_ateSomethingLastFrame = false;
    this.m_burstTime = 3.4028235e38;
    return res;
  }

  // vfunc_12 @ 0xbc32cc
  // Checks Board::IsClearing (sub_ce4d8c -> sub_aab660); detaches m_myPusher (sub_5d8abc, sub_bc5100, sub_c3e204, sub_c3d428, sub_14d91c8)
  // and invokes Zombie::vfunc_12 (sub_c40854).
  onRemovedFromBoard(...args) {
    const b = this.getActiveBoard();
    if (!this.resolveCheckBoardIsClearing(b) && this.resolveWeakPtr(this.m_myPusher)) {
      const pusher = this.m_myPusher;
      this.resolveDetachBarrelFromZombiePirateBarrelPusher(pusher, b);
      if (!this.isZombieDyingOrDead(pusher)) {
        this.transitionZombieState(pusher, 0, 0);
      }
      this.m_myPusher = this.assignWeakPtr({}, null);
    }
    return this.invokeBaseOnRemovedFromBoard(...args);
  }

  // vfunc_29 @ 0xbc1fa8
  // Runs Zombie::vfunc_29 (sub_c3d7a0); bursts barrel via sub_c3e730 when TimeMgr::m_curTime >= m_burstTime and alive (!sub_c3e204, !sub_c3e430).
  updateEntity(board = null, dt = 0.0) {
    this.invokeBaseUpdateEntity(board, dt);
    const b = this.getActiveBoard(board);
    const curTime = Number((b && b.elapsedTime) || 0.0);
    if (curTime >= this.m_burstTime && !this.isZombieDyingOrDead(this) && !this.updateCactusInternal()) {
      return this.resolveBurstKillBarrel(null);
    }
    return 1;
  }

  // vfunc_49 @ 0xbc23fc
  // Broadcasts spawn event (sub_96c98c), starts "roll" animation on ZombieAnimRig (sub_9dbedc), and enters ZS_B_BarrelRoll (17) via sub_c3d428.
  onSpawned(...args) {
    if (typeof super.onSpawned === "function") {
      super.onSpawned(...args);
    }
    this.syncGargantuarLayerVisibility(this.m_board);
    this.invokePlayLooping("roll");
    return this.transitionZombieState(this, 17, 0);
  }

  // vfunc_61 @ 0xbc1f90
  vfunc_61() {
    return this.transitionZombieState(this, 16, 0);
  }

  // vfunc_62 @ 0xbc1f9c
  vfunc_62() {
    return this.transitionZombieState(this, 17, 0);
  }

  // vfunc_71 @ 0xbc2250
  // Forwards chill/freeze/stun conditions (mask 0x900000003: conds 0, 1, 32, 35) from sub_c40cb8 to m_myPusher (sub_5d8abc -> sub_c40cc0),
  // and strips butter (cond 3) from the barrel via sub_c420d0.
  onConditionApplied(boardOrCond, condEnumVal = undefined, dur = 0.0, _cLow = "") {
    const cond = typeof boardOrCond === "number" ? boardOrCond : Number(condEnumVal);
    this.getZombieConditionTracker();
    if (this.resolveWeakPtr(this.m_myPusher) && cond >= 0 && cond <= 35) {
      if (cond === 0 || cond === 1 || cond === 32 || cond === 35) {
        const remDur = Math.max(0.0, Number(dur) || 0.0);
        this.applyZombieCondition(this.m_myPusher, boardOrCond, cond, remDur);
      }
    }
    if (cond === 3) {
      this.removeZombieCondition(3);
      return false;
    }
    return true;
  }

  // vfunc_74 @ 0xbc32c0
  executeDeath() {
    return this.transitionZombieState(this, 4, 0);
  }

  // vfunc_90 @ 0xbc33ec
  // Caches collision rect (vfunc_20, flag u8_68 |= 4) and returns center point (rect.xy + rect.wh * 0.5f).
  crushPlant() {
    const rect = (typeof this.getCollisionRect === "function" ? this.getCollisionRect() : null) || {
      x: Number(this.x || 0) - 20,
      y: Number(this.y || 0) - 40,
      w: 40,
      h: 40,
    };
    this._cachedCrushCenter = {
      x: Number(rect.x || 0) + Number(rect.w || 0) * 0.5,
      y: Number(rect.y || 0) + Number(rect.h || 0) * 0.5,
    };
    return this._cachedCrushCenter;
  }

  // vfunc_93 @ 0xbc20a0
  // Checks ZombieBarrelProps (sub_bc1de8) ImmuneToPlantTypes via sub_1363ee8; returns false while pushed by a live pusher (sub_5d8abc, sub_c3e204),
  // otherwise delegates to Zombie::vfunc_93 (sub_c5677c).
  isImmuneToPlantEffect(plantRef = null) {
    const props = this.resolveResolveZombieBarrelProps() || {};
    const list = Array.isArray(props.ImmuneToPlantTypes) ? props.ImmuneToPlantTypes : [];
    const plantName = typeof plantRef === "string" ? plantRef : String((plantRef && (plantRef.id || plantRef.typeName)) || "");
    if (this.resolveEeEvaluateStringRestrictionSet(list, plantName)) {
      return true;
    }
    if (this.resolveWeakPtr(this.m_myPusher) && !this.isZombieDyingOrDead(this.m_myPusher)) {
      return false;
    }
    return this.invokeBaseIsImmuneToPlantEffect(plantRef);
  }

  // vfunc_101 @ 0xc0e6c0
  vfunc_101() {
    return 0;
  }

  // vfunc_103 @ 0xbc2248
  canTargetPlantHeight() {
    return 1;
  }

  // vfunc_116 @ 0xc0e6c8
  vfunc_116() {
    return 0;
  }

  // vfunc_168 @ 0xbc2600
  getWalkSpeed() {
    this.transitionZombieState(this, 16, 0);
    return 0;
  }

  // vfunc_169 @ 0xbc1dc0
  // Resolves ZombieBarrelProps via sub_bc1de8 and copies BurstDelay (+0x288) into m_burstDelay (+0x45c).
  setupFromProps(props = null) {
    const resolved = props || this.resolveResolveZombieBarrelProps() || {};
    this.m_burstDelay = Number(resolved.BurstDelay ?? 3.0);
    return resolved;
  }

  // vfunc_184 @ 0xbc2d24
  // Plays "Play_BarrelHit" via sub_10b0608 when hit by non-Zombie damage (sub_c36fe4, !(flags & 0x8000)) and updates 3-tier damage visual state.
  onDeath(damageInfo = null, board = null) {
    const b = board || this.m_board;
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    const instigatorIsZombie = this.isZombieEntityInstance(damageInfo && damageInfo.instigator);
    if ((flags & 0x8000) === 0 && !instigatorIsZombie) {
      this.playSoundEvent("Play_BarrelHit", b);
    }
    const maxHp = Math.max(1.0, Number(this.maxHp || 1100.0));
    const curHp = Math.max(0.0, Number(this.hp ?? maxHp));
    const ratioThirds = Math.floor(curHp / (maxHp / 3.0));
    this._barrelDamageStage = Math.max(0, Math.min(2, 2 - ratioThirds));
    return this._barrelDamageStage;
  }

  // vfunc_185 @ 0xbc2e4c
  // Detaches m_myPusher (sub_5d8abc, sub_bc5100, sub_c3e204, sub_c3d428, sub_14d91c8), spawns two Pirate Imps into adjacent lanes
  // via sub_ce4d8c / sub_bc3088 when not vaporized (!(flags & 0x2100)), and plays "Play_BarrelBreak" via sub_10b0608.
  onDeathCleanup(damageInfo = null, board = null) {
    const b = board || this.m_board;
    if (this.resolveWeakPtr(this.m_myPusher)) {
      const pusher = this.m_myPusher;
      this.resolveDetachBarrelFromZombiePirateBarrelPusher(pusher, b);
      if (!this.isZombieDyingOrDead(pusher)) {
        this.transitionZombieState(pusher, 0, 0);
      }
      this.m_myPusher = this.assignWeakPtr({}, null);
    }
    const flags = Number((damageInfo && damageInfo.flags) || this.lastDamageFlags || 0);
    if ((flags & 0x2100) === 0) {
      const curRow = Number(this.row ?? Math.floor(((Number(this.y || 236) - 160.0) / 76.0))) | 0;
      const maxRows = Number((b && b.rows) || 5);
      const topRow = curRow >= 1 ? curRow - 1 : 0;
      const botRow = curRow < maxRows - 1 ? curRow + 1 : maxRows - 1;
      this.resolveSpawnPirateImp(topRow, this.getActiveBoard(b));
      this.resolveSpawnPirateImp(botRow, this.getActiveBoard(b));
    }
    this.playSoundEvent("Play_BarrelBreak", b);
    return 1;
  }

  // vfunc_193 @ 0xbc2c14
  vfunc_193() {
    const crushDamageFlag = 1 << 19;
    this._barrelCrushFlag = crushDamageFlag;
    return crushDamageFlag;
  }

  // vfunc_199 @ 0xc0e6d0
  isCommandImmune() {
    return 1;
  }

  // vfunc_204 @ 0xbc2c1c
  // Pauses barrel rolling animation on ZombieAnimRig via sub_9e08d0(rig, 1).
  enterStateBBarrelIdle() {
    this.updateCamelTouchInternal(true);
    return 1;
  }

  // vfunc_205 @ 0xbc2c34
  // While pushed, ticks crush check sub_bc260c and resumes roll state 17 (sub_c3d428) if clear and alive (!sub_c3e204);
  // when unpushed and off-board (!sub_c4d4cc), bursts barrel via sub_c3e730.
  updateStateBBarrelIdle(board = null) {
    if (this.m_beingPushed) {
      if (this.resolveCrushEatPlants(board)) {
        return 1;
      }
      if (this.isZombieDyingOrDead(this)) {
        return 1;
      }
      return this.transitionZombieState(this, 17, 0);
    }
    if (this.updateWitchHazelInternal()) {
      return 1;
    }
    return this.resolveBurstKillBarrel(null);
  }

  // vfunc_206 @ 0xbc2cb0
  // Resumes barrel rolling animation on ZombieAnimRig via sub_9e08d0(rig, 0).
  exitStateBBarrelIdle() {
    this.updateCamelTouchInternal(false);
    return 0;
  }

  // vfunc_207 @ 0xbc2cc8
  enterStateBBarrelRoll() {}

  // vfunc_208 @ 0xbc2ccc
  // While pushed, ticks crush check sub_bc260c; if blocked or unpushed while alive (!sub_c3e204), enters idle state 16 via sub_c3d428.
  updateStateBBarrelRoll(board = null) {
    if (this.m_beingPushed) {
      if (!this.resolveCrushEatPlants(board)) {
        return 0;
      }
    }
    if (this.isZombieDyingOrDead(this)) {
      return 1;
    }
    return this.transitionZombieState(this, 16, 0);
  }

  // vfunc_209 @ 0xbc2d20
  exitStateBBarrelRoll() {}
}

RtClassRegistry.registerOopClass("ZombiePirateBarrel", ZombiePirateBarrel, "Zombie", ZombiePirateBarrel.binaryMetadata);
export default ZombiePirateBarrel;
