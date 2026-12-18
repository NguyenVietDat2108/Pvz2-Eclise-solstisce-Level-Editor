/**
 * ZombiePirateBarrel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateBarrel (vtable 0x240b978, 210 virtual slots).
 * RTTI Inheritance: ZombiePirateBarrel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: pirate_barrel, bowling_barrel, birthday_barrel, hero_barrel, bighead_barrel, pirate_barrel_template
 *
 * State table registration (0xbc1584):
 *   - State 16: ZS_B_BarrelIdle (enter: 204, update: 205, exit: 206)
 *   - State 17: ZS_B_BarrelRoll (enter: 207, update: 208, exit: 209)
 */
import { Zombie } from "./Zombie.mjs";

const DEFAULT_BREAK_PLANTS = Object.freeze([
  "spikeweed",
  "spikerock",
  "cactus",
  "bramblebush",
  "iceweed",
]);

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
    referencedClipsAndEvents: [
      "roll",
      "die",
      "Play_BarrelHit",
      "Play_BarrelBreak",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateBarrel" });
    this.m_burstDelay = 10.0;
    this.m_burstTime = 3.4028235e38;
    this.m_barrelDamageIndex = 0;
    this.m_hadPusher = false;
  }

  // Let BoardUpdate.mjs run rolling collision and pusher sync after cppStep ticks the barrel state machine
  cppOwnsFrame() {
    return false;
  }

  // sub_c4d4cc (0xc4d4cc): grid column lies within lawn columns [0, 9)
  cppIsInsideLawnColumns(board) {
    const b = board || this.m_board;
    if (!b) return true;
    const lawnX = Number(b.LAWN_X) || 0;
    const cellW = Number(b.CELL_W) || 64;
    const col = Math.floor((Number(this.x || 0) - lawnX) / cellW);
    return col >= 0 && col < 9;
  }

  // sub_c3e730 (0xc3e730): fatal self-destruct triggering vfunc_74 (executeDeath) and vfunc_185 (onDeathCleanup)
  cppSelfDestructBarrel(board) {
    const b = board || this.m_board;
    if (!(this.hp > 0) || this.bleedingOut) return false;
    this.barrelBroken = true;
    this.ballBroken = true;
    this.hp = 0;
    if (!this.canDropLootOnDeath()) {
      this.lootDropped = true;
      this.hasPf = false;
    }
    this.executeDeath(b);
    this.onDeathCleanup({ selfDestruct: true }, b);
    this.onRemovedFromBoardForGameObject(b);
    return true;
  }

  // Initialize C++ props, board state, command immunity, and initial idle/roll state once on first live tick
  cppEnsureBarrelInit(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._cppBarrelLifecycleInited) return;
    this._cppBarrelLifecycleInited = true;
    const wasPushedAtSpawn = Boolean(this._barrelPushed && this._barrelPusher);
    this.setupFromProps(board);
    this.onAddedToBoard(board);
    if (this.isCommandImmune()) {
      this.immuneToHypnosis = true;
    }
    if (wasPushedAtSpawn) {
      this._barrelPushed = true;
      this.m_hadPusher = true;
    }
    this.onSpawned(board);
    if (!this._barrelPushed) {
      this._barrelBurstRem = Number(this.m_burstDelay || 10.0);
      this.m_burstTime = this.cppTime() + this._barrelBurstRem;
      this.getWalkSpeed();
    }
  }

  // Per-frame driver invoked by BoardUpdate.mjs before plant collision (runs in both default and ?engine=cpp modes)
  cppStepBarrelPreCollision(dt, spdFactor, board) {
    this.cppEnsureBarrelInit(board);
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (!this._barrelPushed) {
      if (typeof this._barrelBurstRem !== "number" || !Number.isFinite(this._barrelBurstRem)) {
        this._barrelBurstRem = Number(this.m_burstDelay || 10.0);
      }
      this._barrelBurstRem -= dt;
      this.m_burstTime = this.cppTime() + Math.max(0, this._barrelBurstRem);
    } else {
      this.m_hadPusher = true;
      this.m_burstTime = 3.4028235e38;
    }
    if (!cppOn) {
      const sdt = dt * spdFactor;
      this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
      this.updateObject(sdt, board);
      if (!(this.hp > 0)) return true;
      if (this.cppState() === 16) {
        this.updateStateBarrelIdle();
      } else {
        this.updateStateBarrelRoll();
      }
    } else if (!this._barrelPushed && this._barrelBurstRem <= 0 && this.hp > 0) {
      this.updateObject(dt * spdFactor, board);
    }
    return !(this.hp > 0);
  }

  // sub_bc260c (0xbc260c): break immediately when colliding with a plant in PlantsWhichBreakBarrelOnCollision
  cppBreakBarrelOnPlant(_plant, board) {
    const b = board || this.m_board;
    this.cppEnsureBarrelInit(b);
    this.ballBroken = true;
    this.barrelBroken = true;
    this.hp = 0;
    if (!this.canDropLootOnDeath()) {
      this.lootDropped = true;
      this.hasPf = false;
    }
    this.executeDeath(b);
    this.onDeathCleanup(null, b);
    this.onRemovedFromBoardForGameObject(b);
    return true;
  }

  // sub_bc260c (0xbc260c) -> sub_c511cc (0xc511cc) & sub_c514d8 (0xc514d8): grind blocking plant at EatDPS * dt
  cppGrindBlockingPlant(plant, eatDpsVal, spdFactor, dt, board) {
    const b = board || this.m_board;
    this.cppEnsureBarrelInit(b);
    if (!plant || !(plant.hp > 0)) return false;
    const pHeight = (b && typeof b._h4_plantHeightName === "function") ? b._h4_plantHeightName(plant) : "normal";
    if (!this.canTargetPlantHeight(pHeight)) return false;
    if (this.isImmuneToPlantEffect(plant, b)) {
      return this.cppBreakBarrelOnPlant(plant, b);
    }
    const rollOverInstant = this.canRollOverPlants();
    this.crushPlant(b);
    const crushFlag = this.isHoldingJuggleProjectiles();
    this._barrelGrindingPlant = true;
    const dps = Number(eatDpsVal ?? this.eatDps ?? 450);
    if (dps > 0 && b && typeof b._damagePlantFromEat === "function") {
      const dmg = (rollOverInstant && crushFlag) ? 9999 : dps * spdFactor * dt;
      b._damagePlantFromEat(this, plant, dmg);
    }
    if (this.cppState() === 17) {
      this.updateStateBarrelRoll();
    }
    return true;
  }

  // ZombiePirateBarrel::vfunc_9 @ 0xbc1d94
  onAddedToBoard(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._barrelPushed = false;
    this._barrelGrindingPlant = false;
    this.m_burstTime = 3.4028235e38;
  }

  // ZombiePirateBarrel::vfunc_12 @ 0xbc32cc
  onRemovedFromBoardForGameObject(board) {
    const b = board || this.m_board;
    const pusher = this._barrelPusher;
    if (pusher) {
      if (typeof pusher.cppReleaseBarrel === "function") {
        pusher.cppReleaseBarrel(b);
      } else {
        pusher._pushedBarrel = null;
        pusher.barrelBroken = true;
        pusher._barrelPusherWaiting = false;
      }
      if (pusher.hp > 0 && !pusher.bleedingOut && typeof pusher.cppSetState === "function") {
        pusher.cppSetState(0);
      }
      this._barrelPusher = null;
    }
  }

  // ZombiePirateBarrel::vfunc_29 @ 0xbc1fa8
  updateObject(_dt, board) {
    const b = board || this.m_board;
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return;
    if ((this.butterTimer || 0) > 0) {
      this.onConditionApplied(3, 0, b, "butter");
    }
    const burstExpired =
      (!this._barrelPushed && typeof this._barrelBurstRem === "number" && this._barrelBurstRem <= 0) ||
      (this.cppTime() >= this.m_burstTime);
    if (burstExpired) {
      this.cppSelfDestructBarrel(b);
    }
  }

  // ZombiePirateBarrel::vfunc_49 @ 0xbc23fc
  onSpawned(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("roll", "loop", 0, false);
    }
    return this.enterSecondaryClassState();
  }

  // ZombiePirateBarrel::vfunc_61 @ 0xbc1f90
  enterDefaultClassState() {
    return this.cppSetState(16);
  }

  // ZombiePirateBarrel::vfunc_62 @ 0xbc1f9c
  enterSecondaryClassState() {
    return this.cppSetState(17);
  }

  // ZombiePirateBarrel::vfunc_71 @ 0xbc2250
  onConditionApplied(condEnumVal, durationSec = 0, board = null, condName = "") {
    const b = board || this.m_board;
    const cLow = String(condName || "").toLowerCase();
    let cond = typeof condEnumVal === "number" ? condEnumVal : -1;
    if (cond < 0) {
      if (cLow === "chill" || cLow === "chilled") cond = 0;
      else if (cLow === "freeze") cond = 1;
      else if (cLow === "butter") cond = 3;
      else if (cLow === "stalled") cond = 32;
      else if (cLow === "sapped") cond = 35;
    }
    const pusher = this._barrelPusher;
    // Forward chill (0), freeze (1), stalled (32), and sapped (35) onto m_myPusher (+1104) via sub_c40cc0
    if (pusher && pusher.hp > 0 && !pusher.bleedingOut && (cond === 0 || cond === 1 || cond === 32 || cond === 35)) {
      const dur = Math.max(0, Number(durationSec) || 0);
      if (dur > 0 && b && typeof b._applyZombieCondition === "function") {
        const key = cond === 1 ? "freeze" : (cond === 32 ? "stalled" : (cond === 35 ? "sapped" : "chill"));
        b._applyZombieCondition(pusher, key, dur);
      }
    }
    // Strip butter (3) immediately via sub_c420d0(this, 3)
    if (cond === 3 || cLow === "butter") {
      this.butterTimer = 0;
    }
    return true;
  }

  // ZombiePirateBarrel::vfunc_74 @ 0xbc32c0
  executeDeath(_board) {
    this.bleedingOut = false;
    this.bleedTimer = 0;
    return this.cppSetState(4);
  }

  // ZombiePirateBarrel::vfunc_90 @ 0xbc33ec
  crushPlant(board) {
    const b = board || this.m_board;
    const rect = (b && typeof b._getZombieCollisionRectBoard === "function")
      ? b._getZombieCollisionRectBoard(this)
      : this.getHitRect600p();
    return {
      x: Number(rect.mX || 0) + Number(rect.mWidth || 0) * 0.5,
      y: Number(rect.mY || 0) + Number(rect.mHeight || 0) * 0.5,
    };
  }

  // ZombiePirateBarrel::vfunc_93 @ 0xbc20a0
  isImmuneToPlantEffect(plant, board) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const breakSpec = props.PlantsWhichBreakBarrelOnCollision || this.m_breakPlants || DEFAULT_BREAK_PLANTS;
    const pIds = plant
      ? [plant.id, plant.typeName].filter(Boolean).map((s) => String(s).toLowerCase())
      : [];
    if (pIds.length > 0) {
      if (b && typeof b._h4_evalRestrictionSet === "function" && !Array.isArray(breakSpec)) {
        if (b._h4_evalRestrictionSet(breakSpec, pIds)) return true;
      } else {
        const list = Array.isArray(breakSpec)
          ? breakSpec
          : (Array.isArray(breakSpec && breakSpec.List) ? breakSpec.List : DEFAULT_BREAK_PLANTS);
        const lowSet = new Set(list.map((s) => String(s).toLowerCase()));
        for (let i = 0; i < pIds.length; i++) {
          if (lowSet.has(pIds[i])) return true;
        }
      }
    }
    const pusher = this._barrelPusher;
    if (pusher && pusher.hp > 0 && !pusher.bleedingOut) {
      return false;
    }
    return false;
  }

  // ZombiePirateBarrel::vfunc_101 @ 0xc0e6c0
  canDropLootOnDeath() {
    return false;
  }

  // ZombiePirateBarrel::vfunc_103 @ 0xbc2248
  canTargetPlantHeight(_plantHeight) {
    return true;
  }

  // ZombiePirateBarrel::vfunc_116 @ 0xc0e6c8
  canRollOverPlants() {
    return false;
  }

  // ZombiePirateBarrel::vfunc_168 @ 0xbc2600
  getWalkSpeed() {
    this.enterDefaultClassState();
    return 0;
  }

  // ZombiePirateBarrel::vfunc_169 @ 0xbc1dc0
  setupFromProps(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppProps();
    const rawBurst = Number(props.BurstDelay ?? (this.rawProps && this.rawProps.BurstDelay) ?? 10);
    this.m_burstDelay = Number.isFinite(rawBurst) && rawBurst > 0 ? rawBurst : 10;
    this.m_breakPlants = props.PlantsWhichBreakBarrelOnCollision ||
      (this.rawProps && this.rawProps.PlantsWhichBreakBarrelOnCollision) ||
      DEFAULT_BREAK_PLANTS;
    return props;
  }

  // ZombiePirateBarrel::vfunc_184 @ 0xbc2d24
  onFatalDeath(opts, board) {
    const b = board || this.m_board;
    const noSound = Boolean(opts && (opts.noSound || opts.selfDestruct || (Array.isArray(opts.damageFlags) && opts.damageFlags.includes("no_sound"))));
    if (!noSound && b && typeof b._playSfx === "function") {
      const panCol = (Number(this.x || 0) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx("Play_BarrelHit", panCol);
    }
    const maxHp = Math.max(1, Number(this.maxHp || 1100));
    const curHp = Math.max(0, Number(this.hp || 0));
    const band = Math.max(0, Math.min(2, 2 - Math.trunc(curHp / (maxHp / 3.0))));
    this.m_barrelDamageIndex = band;
    if (this.m_animRig) {
      this.m_animRig.m_barrelDamageIndex = band;
    }
    return band;
  }

  // ZombiePirateBarrel::vfunc_185 @ 0xbc2e4c
  onDeathCleanup(opts, board) {
    const b = board || this.m_board;
    this.barrelBroken = true;
    const pusher = this._barrelPusher;
    if (pusher) {
      if (typeof pusher.cppReleaseBarrel === "function") {
        pusher.cppReleaseBarrel(b);
      } else {
        pusher._pushedBarrel = null;
        pusher.barrelBroken = true;
        pusher._barrelPusherWaiting = false;
      }
      if (pusher.hp > 0 && !pusher.bleedingOut && typeof pusher.cppSetState === "function") {
        pusher.cppSetState(0);
      }
      this._barrelPusher = null;
    }
    const suppressSpawns = Boolean(
      this.ashDeath ||
      this.zapDeath ||
      this.mowedDown ||
      this.hypnotized ||
      this._suppressDeathSpawns ||
      (opts && opts.noDeathSpawns)
    );
    if (!suppressSpawns && !this._barrelImpsPopped && b && typeof b._popPirateBarrelImps === "function") {
      this._barrelImpsPopped = true;
      b._popPirateBarrelImps(this);
    }
    if (!this._playedBarrelBreakSfx && b && typeof b._playSfx === "function") {
      this._playedBarrelBreakSfx = true;
      const panCol = (Number(this.x || 0) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx("Play_BarrelBreak", panCol);
    }
  }

  // ZombiePirateBarrel::vfunc_193 @ 0xbc2c14
  isHoldingJuggleProjectiles() {
    return 0x80000;
  }

  // ZombiePirateBarrel::vfunc_199 @ 0xc0e6d0
  isCommandImmune() {
    return true;
  }

  // ZombiePirateBarrel::vfunc_204 @ 0xbc2c1c
  enterStateBarrelIdle() {
    this._barrelAnimPaused = true;
    if (this.m_animRig) {
      this.m_animRig.m_paused = true;
    }
  }

  // ZombiePirateBarrel::vfunc_205 @ 0xbc2c34
  updateStateBarrelIdle() {
    const b = this.m_board;
    if (this._barrelPushed) {
      if (this._barrelGrindingPlant) {
        return true;
      }
      if (this.hp > 0 && !this.bleedingOut) {
        return this.enterSecondaryClassState();
      }
      return false;
    }
    const insideLawn = this.cppIsInsideLawnColumns(b);
    if (!insideLawn && this.m_hadPusher && !this.isStreetPreview) {
      return this.cppSelfDestructBarrel(b);
    }
    return false;
  }

  // ZombiePirateBarrel::vfunc_206 @ 0xbc2cb0
  exitStateBarrelIdle() {
    this._barrelAnimPaused = false;
    if (this.m_animRig) {
      this.m_animRig.m_paused = false;
    }
  }

  // ZombiePirateBarrel::vfunc_207 @ 0xbc2cc8
  enterStateBarrelRoll() {
    this._barrelAnimPaused = false;
  }

  // ZombiePirateBarrel::vfunc_208 @ 0xbc2ccc
  updateStateBarrelRoll() {
    if (this._barrelPushed && !this._barrelGrindingPlant) {
      return false;
    }
    if (this.hp > 0 && !this.bleedingOut) {
      return this.enterDefaultClassState();
    }
    return false;
  }

  // ZombiePirateBarrel::vfunc_209 @ 0xbc2d20
  exitStateBarrelRoll() {}
}
