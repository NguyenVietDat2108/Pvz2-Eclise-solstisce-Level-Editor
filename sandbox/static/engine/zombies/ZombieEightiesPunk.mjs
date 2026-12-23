/**
 * ZombieEightiesPunk.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesPunk.
 * RTTI Inheritance: ZombieEightiesPunk -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed678 (210 virtual slots; 16 own gameplay virtual overrides)
 * Bound Rig Class: ZombieAnimRig_EightiesPunk (vtable 0x23d21d8, 67 virtual slots)
 * Bound Solstice Entities: eighties_punk, eighties_punk_8bit, eighties_punk_template
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { Zombie } from "./Zombie.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

const STATE_PUNK_PUSH = 16; // ZS_PUNK_Push (sub_b3757c, 0xb3757c)
const STATE_PUNK_KICK_DAMAGE_TARGET = 17; // ZS_PUNK_Kick_Damage_Target (sub_b3757c, 0xb3757c)

// sub_b38074 (0xb38074): dynamic cast zombie +0x440 PropertySheet to ZombieEightiesPunkProps
function getPunkProps(z) {
  const p = typeof z.cppProps === "function" ? z.cppProps() : null;
  if (p && Object.keys(p).length > 0) return p;
  const raw = z.obb && z.obb.props && z.obb.props.objdata ? z.obb.props.objdata : null;
  return raw || {};
}

// sub_c4fdc8 (0xc4fdc8): refresh current state's locomotion animation on jam toggle
function refreshPunkRigJamFlag(z, isJamming) {
  const flag = Boolean(isJamming);
  if (z.m_animRig) {
    z.m_animRig.m_isJamming = flag;
  }
  z._punkRigJamming = flag;
}

// Bridge Zombie::Hypnotize -> ZombieEightiesPunk::vfunc_179 (0xb37c48) whenever z.hypnotized transitions false -> true
function installPunkHypnosisObserver(z) {
  if (z._punkHypnoObserverInstalled) return;
  z._punkHypnoObserverInstalled = true;
  let hypValue = Boolean(z.hypnotized);
  Object.defineProperty(z, "hypnotized", {
    get() {
      return hypValue;
    },
    set(nextVal) {
      const next = Boolean(nextVal);
      const prev = hypValue;
      hypValue = next;
      if (next && !prev && !z._punkHypnoHandled) {
        z._punkHypnoHandled = true;
        z.triggerParachuteCutDrop();
      }
    },
    enumerable: true,
    configurable: true,
  });
}

// Synchronize m_isMyJamOn with board.activeJam / zombie.jamActive
function syncPunkJamState(z, board) {
  if (board && !z.m_board) {
    Object.defineProperty(z, "m_board", {
      value: board,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  const b = board || z.m_board;
  const myJamStyle = z.onJamChanged();
  let wantJam = Boolean(z.jamActive);
  if (b) {
    const boardJam = String(b.activeJam || b.currentJam || b.jamStyle || "").trim();
    if (boardJam) {
      wantJam =
        boardJam !== "none" &&
        boardJam !== "jam_none" &&
        boardJam.toLowerCase() === myJamStyle.toLowerCase();
    }
  }
  if (z.hypnotized) {
    wantJam = false;
  }
  if (!z._punkJamSyncedOnce || wantJam !== Boolean(z.m_isMyJamOn)) {
    z._punkJamSyncedOnce = true;
    if (wantJam) {
      z.isJamActive();
    } else {
      z.getJamSpeedMultiplier();
    }
  }
  return Boolean(z.m_isMyJamOn);
}

// Resolve current melee target (Zombie::vfunc_108 bridge)
function resolvePunkMeleeTarget(z, board) {
  const live = typeof z.cppEatTarget === "function" ? z.cppEatTarget() : null;
  if (live && Number(live.hp) > 0) return live;
  const b = board || z.m_board;
  if (!b) return null;
  const atk =
    typeof b._getZombieAttackRectBoard === "function"
      ? b._getZombieAttackRectBoard(z)
      : null;
  const lawnX = Number(b.LAWN_X || 200);
  const cellW = Number(b.CELL_W || 80);
  if (Array.isArray(b.plants)) {
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || !(Number(p.hp) > 0) || p.row !== z.row || p.isPad) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      if (
        atk &&
        typeof b._getPlantCollisionRectBoard === "function" &&
        typeof b._rectsOverlapStrictBoard === "function"
      ) {
        if (b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p))) return p;
      } else {
        const px = typeof p.worldX === "number" ? p.worldX : lawnX + (p.col + 0.5) * cellW;
        if (Math.abs(z.x - px) <= 0.55 * cellW) return p;
      }
    }
  }
  return null;
}

// sub_1337970 (0x1337970) & sub_1364888 (0x1364888): check PlantsToKickInsteadOfPush restriction set
function matchesPlantsToKickInsteadOfPush(z, plant, board) {
  if (!plant || plant.zombieClass || plant.gridType) return false;
  const props = getPunkProps(z);
  const spec = props.PlantsToKickInsteadOfPush;
  if (!spec) return false;
  const b = board || z.m_board;
  if (b && typeof b._h4_evalRestrictionSet === "function") {
    return Boolean(b._h4_evalRestrictionSet(spec, [plant.id, plant.typeName]));
  }
  const list = Array.isArray(spec.List) ? spec.List.map((s) => String(s).toLowerCase()) : [];
  const pid = String(plant.id || plant.typeName || "").toLowerCase();
  const inList = list.includes(pid);
  return String(spec.ListType || "includelist").toLowerCase() === "excludelist" ? !inList : inList;
}

// sub_b37da0 (0xb37da0): true when target is a pushable PlantGroup, not in PlantsToKickInsteadOfPush, jam is on, and m_curTime >= m_nextPushAllowedTime
function canPunkPushTarget(z, target, board) {
  if (!target || z.bleedingOut) return false;
  const st = typeof z.cppState === "function" ? z.cppState() : ZOMBIE_STATE.WALK;
  if (st === ZOMBIE_STATE.BLEEDING_OUT) return false;
  const isPlant = !target.zombieClass && !target.gridType;
  if (!isPlant) return false;
  if (!z.m_isMyJamOn) return false;
  if (matchesPlantsToKickInsteadOfPush(z, target, board)) return false;
  const nowT = typeof z.cppTime === "function" ? z.cppTime() : Number((board && board.time) || 0);
  return nowT >= Number(z.m_nextPushAllowedTime || 0);
}

// sub_b37e84 (0xb37e84): true when jam is on and target is either a GridItem or a PlantGroup in PlantsToKickInsteadOfPush
function shouldPunkKickDamageTarget(z, target, board) {
  if (!target || z.bleedingOut) return false;
  const st = typeof z.cppState === "function" ? z.cppState() : ZOMBIE_STATE.WALK;
  if (st === ZOMBIE_STATE.BLEEDING_OUT) return false;
  if (!z.m_isMyJamOn) return false;
  if (target.gridType) return true;
  const isPlant = !target.zombieClass && !target.gridType;
  if (!isPlant) return false;
  return matchesPlantsToKickInsteadOfPush(z, target, board);
}

// sub_b37c84 (0xb37c84): shared target dispatch for updateStateIdle (vfunc_121) and jamming updateStateWalk (vfunc_124)
function dispatchPunkJamTargetOrWalk(z) {
  const b = z.m_board;
  const target = resolvePunkMeleeTarget(z, b);
  if (canPunkPushTarget(z, target, b)) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return z.cppSetState(STATE_PUNK_PUSH);
    }
    z.enterStatePush(ZOMBIE_STATE.WALK);
    z.updateStatePush();
    return true;
  }
  if (shouldPunkKickDamageTarget(z, target, b)) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return z.cppSetState(STATE_PUNK_KICK_DAMAGE_TARGET);
    }
    z.enterStateKickDamageTarget(ZOMBIE_STATE.WALK);
    z.updateStateKickDamageTarget();
    return true;
  }
  if (target) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return z.cppSetState(ZOMBIE_STATE.EAT);
    }
    return false;
  }
  if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && z.cppState() !== ZOMBIE_STATE.WALK) {
    return z.cppSetState(ZOMBIE_STATE.WALK);
  }
  return false;
}

// sub_b38254 (0xb38254) -> sub_9e8f44 / sub_9e92f0 (0x9e92f0): Punk push of the plant stack it is touching, the same
// relocation the boulder uses (pushPlantStack in PlantAbilitiesSystem).
function executePunkPlantPush(z, target, board) {
  const b = board || z.m_board;
  if (!b || !target || target.zombieClass || target.gridType) return false;
  if (
    target.isPad ||
    target.isMint ||
    target.invulnerable ||
    target._relocation ||
    Number(target.instantFuse || 0) > 0 ||
    !(Number(target.hp) > 0)
  ) {
    return false;
  }
  if (typeof b._h4_pushPlantStack !== "function") return false;
  return b._h4_pushPlantStack(target, z.hypnotized || z.walkingRight ? 1 : -1, z);
}

// sub_b38454 (0xb38454): deal PushDamageToZombies (200) strictly when target is a Zombie
function executePunkZombiePushDamage(z, target, board) {
  const b = board || z.m_board;
  if (!b || !target) return false;
  const isZombieTarget = Boolean(
    target.zombieClass || (Array.isArray(target.classChain) && target.classChain.includes("Zombie"))
  );
  if (!isZombieTarget) return false;
  const props = getPunkProps(z);
  const dmg = Math.max(0, Number(props.PushDamageToZombies ?? 100));
  if (dmg > 0 && typeof b._damageZombie === "function") {
    b._damageZombie(target, dmg, false, []);
    return true;
  }
  return false;
}

export class ZombieEightiesPunk extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed678",
    virtualSlotCount: 210,
    rttiChain: [
      "ZombieEightiesPunk",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["eighties_punk", "eighties_punk_8bit", "eighties_punk_template"],
    referencedClipsAndEvents: [
      "idle",
      "idle_jam",
      "walk",
      "walk_jam",
      "eat",
      "die",
      "particles",
    ],
  });

  // Binary layer & clip tables from ZombieAnimRig_EightiesPunk (vtable 0x23d21d8, 67 virtual slots):
  //   ZombieAnimRig_EightiesPunk::vfunc_55 (0xb38e24) -> head drop layers
  //   ZombieAnimRig_EightiesPunk::vfunc_56 (0xb38f68) -> outer arm/hand drop layers
  //   ZombieAnimRig_EightiesPunk::vfunc_57 (0xb39194) -> damaged outer upper arm swap layers
  //   ZombieAnimRig_EightiesPunk::vfunc_58 (0xb39318) -> "idle_jam" when m_isJamming else "idle"
  //   ZombieAnimRig_EightiesPunk::vfunc_59 (0xb39370) -> "walk_jam" when m_isJamming else "walk"
  static animRigMetadata = Object.freeze({
    rigClass: "ZombieAnimRig_EightiesPunk",
    vtableAddress: "0x23d21d8",
    virtualSlotCount: 67,
    headDropLayers: Object.freeze(["zombie_skull", "zombie_jaw"]),
    armDropLayers: Object.freeze([
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
      "zombie_hand_outer_04",
      "zombie_arm_outer_lower",
      "zombie_arm_outer_lower2",
      "zombie_arm_outer_upper",
    ]),
    armBoneSwapLayers: Object.freeze([
      "zombie_arms_outer_upper",
      "zombie_arm_outer_upper_bone",
    ]),
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieEightiesPunk",
    });
    // Member fields (+0x448 m_isMyJamOn, +0x44c m_nextPushAllowedTime, +0x450 m_isStreetZombie)
    this.m_isMyJamOn = false;
    this.m_nextPushAllowedTime = 0.0;
    this.m_isStreetZombie = Boolean(this.isStreetPreview);
  }

  // ZombieEightiesPunk::vfunc_49 @ 0xb37bfc
  onSpawned() {
    this.m_isStreetZombie = false;
    return true;
  }

  // ZombieEightiesPunk::vfunc_64 @ 0xb37f50
  isJamActive() {
    this.m_isMyJamOn = true;
    this.jamActive = true;
    refreshPunkRigJamFlag(this, true);
    return true;
  }

  // ZombieEightiesPunk::vfunc_65 @ 0xb37f8c
  getJamSpeedMultiplier() {
    this.m_isMyJamOn = false;
    this.jamActive = false;
    refreshPunkRigJamFlag(this, false);
    return 1.0;
  }

  // ZombieEightiesPunk::vfunc_66 @ 0xb37fc0
  onJamChanged(activeJam = undefined) {
    const props = getPunkProps(this);
    const jamStyle = String(props.JamStyle || this.jamStyle || "jam_punk");
    if (typeof activeJam === "string") {
      if (
        activeJam.trim() &&
        activeJam !== "none" &&
        activeJam !== "jam_none" &&
        activeJam.trim().toLowerCase() === jamStyle.toLowerCase()
      ) {
        this.isJamActive();
      } else {
        this.getJamSpeedMultiplier();
      }
    }
    return jamStyle;
  }

  // ZombieEightiesPunk::vfunc_121 @ 0xb38994
  updateStateIdle() {
    if (this.m_isStreetZombie) {
      return false;
    }
    return dispatchPunkJamTargetOrWalk(this);
  }

  // ZombieEightiesPunk::vfunc_124 @ 0xb37c74
  updateStateWalk() {
    if (this.m_isMyJamOn) {
      return dispatchPunkJamTargetOrWalk(this);
    }
    return false;
  }

  // ZombieEightiesPunk::vfunc_127 @ 0xb37d24
  updateStateEat() {
    if (this.m_isMyJamOn) {
      const b = this.m_board;
      const target = resolvePunkMeleeTarget(this, b);
      if (canPunkPushTarget(this, target, b)) {
        if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          this.cppSetState(STATE_PUNK_PUSH);
        } else {
          this.enterStatePush(ZOMBIE_STATE.EAT);
          this.updateStatePush();
        }
        return true;
      }
      if (shouldPunkKickDamageTarget(this, target, b)) {
        if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          this.cppSetState(STATE_PUNK_KICK_DAMAGE_TARGET);
        } else {
          this.enterStateKickDamageTarget(ZOMBIE_STATE.EAT);
          this.updateStateKickDamageTarget();
        }
        return true;
      }
    }
    // Zombie::vfunc_127 (0xc5082c): normal chewing when jam is off or while PushCooldown is active
    return false;
  }

  // ZombieEightiesPunk::vfunc_168 @ 0xb37c20
  getWalkSpeed(markStreet = false) {
    if (markStreet || this.isStreetPreview) {
      this.m_isStreetZombie = true;
    }
    const props = getPunkProps(this);
    return Number(this.speed ?? props.Speed ?? 0.23);
  }

  // ZombieEightiesPunk::vfunc_169 @ 0xb37bf0
  setupFromProps() {
    this.m_isMyJamOn = false;
    this.m_nextPushAllowedTime = 0.0;
    installPunkHypnosisObserver(this);
  }

  // ZombieEightiesPunk::vfunc_179 @ 0xb37c48
  triggerParachuteCutDrop() {
    // Invoked on hypnosis (Zombie::vfunc_179, 0xc484b4): disables Punk jam immediately via vfunc_65
    this.getJamSpeedMultiplier();
    return true;
  }

  // ZombieEightiesPunk::vfunc_204 @ 0xb3861c
  enterStatePush(_prevState = ZOMBIE_STATE.WALK) {
    const b = this.m_board;
    const nowT = typeof this.cppTime === "function" ? this.cppTime() : Number((b && b.time) || 0);
    const props = getPunkProps(this);
    // ZombieEightiesPunkProps ctor defaults: PushCooldown 2.0, PushDamageToZombies 100.0, KickFallbackDPS 100.0
    const pushCd = Math.max(0.0, Number(props.PushCooldown ?? 2.0));
    this.m_nextPushAllowedTime = nowT + pushCd;
    this._punkPushCd = pushCd;

    const st = typeof this.cppState === "function" ? this.cppState() : ZOMBIE_STATE.WALK;
    if (st === ZOMBIE_STATE.BLEEDING_OUT || this.bleedingOut) {
      return false;
    }
    const target = resolvePunkMeleeTarget(this, b);
    this.eating = false;
    executePunkPlantPush(this, target, b);
    executePunkZombiePushDamage(this, target, b);
    return true;
  }

  // ZombieEightiesPunk::vfunc_205 @ 0xb386e4
  updateStatePush() {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.cppSetState(ZOMBIE_STATE.WALK);
    }
    this.m_cppState = ZOMBIE_STATE.WALK;
    return true;
  }

  // ZombieEightiesPunk::vfunc_206 @ 0xb386f0
  exitStatePush(_nextState = ZOMBIE_STATE.WALK) {}

  // ZombieEightiesPunk::vfunc_207 @ 0xb386f4
  enterStateKickDamageTarget(_prevState = ZOMBIE_STATE.WALK) {}

  // ZombieEightiesPunk::vfunc_208 @ 0xb386f8
  updateStateKickDamageTarget() {
    const b = this.m_board;
    const target = resolvePunkMeleeTarget(this, b);
    if (canPunkPushTarget(this, target, b)) {
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
        return this.cppSetState(STATE_PUNK_PUSH);
      }
      this.enterStatePush(STATE_PUNK_KICK_DAMAGE_TARGET);
      return this.updateStatePush();
    }
    if (shouldPunkKickDamageTarget(this, target, b)) {
      const props = getPunkProps(this);
      const kickDps = Math.max(0.0, Number(props.KickFallbackDPS ?? 100.0));
      // 0xb386f8: KickFallbackDPS x the condition speed factor (sub_c40cb8 +0x3c) x frame time; the speed factor is
      // already in _punkFrameDt (dt * spdFactor)
      const frameDt = Number(this._punkFrameDt ?? 1.0 / 60.0);
      const dmg = Math.max(0.0, kickDps * frameDt);
      this.eating = false;
      if (dmg > 0 && b) {
        if (target.gridType) {
          target.hp = Math.max(0, Number(target.hp || 0) - dmg);
        } else if (typeof b._damagePlantFromEat === "function") {
          b._damagePlantFromEat(this, target, dmg);
        } else {
          target.hp = Math.max(0, Number(target.hp || 0) - dmg);
        }
      }
      return true;
    }
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.cppSetState(ZOMBIE_STATE.WALK);
    }
    this.m_cppState = ZOMBIE_STATE.WALK;
    return false;
  }

  // ZombieEightiesPunk::vfunc_209 @ 0xb38990
  exitStateKickDamageTarget(_nextState = ZOMBIE_STATE.WALK) {}

  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", {
        value: board,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    const firstInit = !this._cppInited;
    this._punkFrameDt = dt * Math.max(0, Number(spdFactor ?? 1));
    if (firstInit) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.setupFromProps();
      this.onSpawned();
    }
    syncPunkJamState(this, board);
    return super.cppStep(dt, spdFactor, board);
  }

  cppOnEatTarget(target, board) {
    this._cppLiveEatTarget = target;
    syncPunkJamState(this, board);
    return Boolean(this.updateStateEat());
  }

  cppHandlePunkPlantContact(targetPlant, dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", {
        value: board,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    if (!this._punkDefaultInited) {
      this._punkDefaultInited = true;
      this.setupFromProps();
      this.onSpawned();
    }
    this._cppLiveEatTarget = targetPlant;
    this._punkFrameDt = dt * Math.max(0, Number(spdFactor ?? 1));
    syncPunkJamState(this, board);
    return Boolean(this.updateStateEat());
  }
}
