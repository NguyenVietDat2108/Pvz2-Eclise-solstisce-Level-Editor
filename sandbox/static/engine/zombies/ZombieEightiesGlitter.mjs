/**
 * ZombieEightiesGlitter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesGlitter.
 * RTTI Inheritance: ZombieEightiesGlitter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d1480 (204 virtual slots; 8 own gameplay virtual overrides)
 * Bound Rig Class: ZombieAnimRig_EightiesGlitter (vtable 0x23ed018, 67 virtual slots)
 * Bound Solstice Entities: eighties_glitter, protect_glitter, eighties_glitter_8bit, eighties_glitter_template
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { Zombie } from "./Zombie.mjs";

// sub_b32f60 (0xb32f60): dynamic cast zombie +0x440 PropertySheet to ZombieEightiesGlitterProps
function getGlitterProps(z) {
  const p = typeof z.cppProps === "function" ? z.cppProps() : null;
  if (p && Object.keys(p).length > 0) return p;
  const raw = z.obb && z.obb.props && z.obb.props.objdata ? z.obb.props.objdata : null;
  return raw || {};
}

// sub_c3e204 (0xc3e204), sub_c4d664 (0xc4d664), sub_c3e43c (0xc3e43c): active rainbow eligibility
function canRunActiveRainbow(z, allowRisingFromGround = false) {
  if (z.m_isStreetZombie || z.isStreetPreview) return false;
  if (!(Number(z.hp) > 0) || z.bleedingOut || z.mowedDown || z.dyingHeadless) return false;
  if (z.hypnotized || z.isAlliedZomboid) return false;
  const st = typeof z.cppState === "function" ? z.cppState() : ZOMBIE_STATE.WALK;
  if (st === ZOMBIE_STATE.FLICKED_OFF || z.launchArc) return false;
  if (!z.m_isMyJamOn) return false;
  if (!allowRisingFromGround && (st === ZOMBIE_STATE.RISE_FROM_GROUND || z.risingFromGrave)) {
    return false;
  }
  return true;
}

// sub_b3247c (0xb3247c) -> sub_b326ec (0xb326ec): attach front (-500) & back (-2500) rainbow intro PAMs at (285.0, 78.0)
function startRainbowEffect(z) {
  if (!z.m_isRainbowEffectShowing) {
    z.m_isRainbowEffectShowing = true;
    z.m_rainbowEffectPhase = "intro";
    z._rainbowFrontClip = "rainbow_front_intro";
    z._rainbowBackClip = "rainbow_back_intro";
    z._rainbowAnchorOffset = { x: 285.0, y: 78.0 };
    z._rainbowFrontLayerOffset = -500;
    z._rainbowBackLayerOffset = -2500;
    z._rainbowIntroStartedAt = typeof z.cppTime === "function" ? z.cppTime() : 0;
    const b = z.m_board;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK");
    }
  }
  return z.m_isRainbowEffectShowing;
}

// sub_b32b74 (0xb32b74) & sub_b32d70 (0xb32d70): transition finished rainbow intro into looping clips
function promoteRainbowIntroToLoop(z) {
  if (!canRunActiveRainbow(z, false)) return false;
  if (!z.m_isRainbowEffectShowing) {
    startRainbowEffect(z);
    return true;
  }
  if (z.m_rainbowEffectPhase === "intro") {
    const nowT = typeof z.cppTime === "function" ? z.cppTime() : 0;
    if (nowT - Number(z._rainbowIntroStartedAt || 0) >= 0.4) {
      z.m_rainbowEffectPhase = "loop";
      z._rainbowFrontClip = "rainbow_front";
      z._rainbowBackClip = "rainbow_back";
    }
  }
  return true;
}

// sub_b32984 (0xb32984): clear intro/loop rainbow effects and trigger "rainbow_front_outro" & "rainbow_back_outro"
function stopRainbowEffect(z) {
  if (z.m_isRainbowEffectShowing) {
    z.m_isRainbowEffectShowing = false;
    z.m_rainbowEffectPhase = "outro";
    z._rainbowFrontClip = "rainbow_front_outro";
    z._rainbowBackClip = "rainbow_back_outro";
  }
  return false;
}

// sub_b33408 (0xb33408): filter allies eligible for condition 40 (invincible) inside rainbow trail
function canProtectZombieWithRainbow(glitter, ally) {
  if (!ally || ally === glitter) return false;
  const selfHypno = Boolean(glitter.hypnotized || glitter.isAlliedZomboid);
  const allyHypno = Boolean(ally.hypnotized || ally.isAlliedZomboid);
  if (selfHypno !== allyHypno) return false;
  if (!(Number(ally.hp) > 0) || ally.bleedingOut || ally.mowedDown || ally.dyingHeadless) {
    return false;
  }
  if (
    ally.isZombossMech ||
    (Array.isArray(ally.classChain) && ally.classChain.includes("ZombieZombossMech"))
  ) {
    return false;
  }
  return true;
}

// sub_b33258 (0xb33258) & sub_b330bc (0xb330bc): every 0.2s apply 0.24s invincibility across RainbowTrailLength
function applyRainbowTrailProtection(z) {
  const b = z.m_board;
  if (!b || !Array.isArray(b.zombies)) return false;
  const nowT = typeof z.cppTime === "function" ? z.cppTime() : Number(b.time || 0);
  const lastT = typeof z.m_lastApplicationTime === "number" ? z.m_lastApplicationTime : -1e9;
  if (nowT < lastT + 0.2) return false;

  z.m_lastApplicationTime = nowT;
  z._glitterNextTrailAt = nowT + 0.2;

  const props = getGlitterProps(z);
  const rawLen =
    props.RainbowTrailLength !== undefined
      ? Number(props.RainbowTrailLength)
      : z.rainbowTrailLength !== undefined
        ? Number(z.rainbowTrailLength)
        : 200.0;
  const scale = Math.max(0.01, Number(z.scale || 1.0));
  const trailLenBu = Math.max(0.0, (Number.isFinite(rawLen) ? rawLen : 200.0) * scale);
  if (trailLenBu <= 0.0) return true;

  const selfRect =
    typeof b._getZombieCollisionRectBoard === "function"
      ? b._getZombieCollisionRectBoard(z)
      : null;
  const lawnX = Number(b.LAWN_X || 200);
  const cellW = Number(b.CELL_W || 80);
  const glitBx =
    typeof b._screenToBoardX === "function"
      ? Math.trunc(b._screenToBoardX(z.x))
      : Math.trunc(200.0 + ((z.x - lawnX) / cellW) * 64.0);
  const minTrailBx = selfRect ? selfRect.mX + selfRect.mWidth : glitBx + 20;
  const maxTrailBx = minTrailBx + trailLenBu;
  const protectUntil = nowT + 0.24;

  for (let i = 0; i < b.zombies.length; i++) {
    const ally = b.zombies[i];
    if (!canProtectZombieWithRainbow(z, ally) || ally.row !== z.row) continue;
    const aHit =
      typeof b._getZombieCollisionRectBoard === "function"
        ? b._getZombieCollisionRectBoard(ally)
        : null;
    const allyLeftBx = aHit
      ? aHit.mX
      : Math.trunc(200.0 + ((ally.x - lawnX) / cellW) * 64.0) - 10;
    const allyRightBx = aHit ? aHit.mX + aHit.mWidth : allyLeftBx + 20;
    if (allyRightBx >= minTrailBx && allyLeftBx <= maxTrailBx) {
      ally._glitterProtectedUntil = Math.max(ally._glitterProtectedUntil || 0, protectUntil);
    }
  }
  return true;
}

// Synchronize m_isMyJamOn with board jam state or zombie.jamActive via onJamChanged / isJamActive / getJamSpeedMultiplier
function syncGlitterJamState(z, board) {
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
      wantJam = boardJam.toLowerCase() === myJamStyle.toLowerCase();
    }
  }
  if (!z._glitterJamSyncedOnce || wantJam !== Boolean(z.m_isMyJamOn)) {
    z._glitterJamSyncedOnce = true;
    if (wantJam) {
      z.isJamActive();
    } else {
      z.getJamSpeedMultiplier();
    }
  }
  return Boolean(z.m_isMyJamOn);
}

// sub_13387d4 (0x13387d4): true while plant is executing Plant Food or invulnerable to skate-crush
function isPlantUncrushableInJam(plant) {
  if (!plant) return false;
  return Boolean(
    plant.invulnerable ||
    plant.isMint ||
    Number(plant.pfTimer || 0) > 0 ||
    plant.executingPlantFood
  );
}

// Resolve current melee target (vfunc_108 bridge)
function resolveGlitterMeleeTarget(z, board) {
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

// sub_b33b38 (0xb33b38): spawn POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT ("animation") on target
function spawnGlitterPlantHitEffect(z, target, board) {
  const b = board || z.m_board;
  if (!b || !target) return;
  if (typeof b._getPam === "function") {
    b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT");
  }
  if (Array.isArray(b.splats)) {
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(b.LAWN_X ?? shared.LAWN_X ?? 457.0);
    const lawnY = Number(b.LAWN_Y ?? shared.LAWN_Y ?? 101.0);
    const cellW = Number(b.CELL_W ?? shared.CELL_W ?? 98.6);
    const cellH = Number(b.CELL_H ?? shared.CELL_H ?? 115.8);
    const tx =
      typeof target.x === "number"
        ? target.x
        : typeof target.worldX === "number"
          ? target.worldX
          : lawnX + (Number(target.col || 0) + 0.5) * cellW;
    const ty =
      typeof target.y === "number"
        ? target.y
        : lawnY + (Number(target.row ?? z.row ?? 0) + 62.0 / 76.0) * cellH;
    b.splats.push({
      pam: "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT",
      clip: "animation",
      pamAnchor: [195.0, 195.0],
      pamAnchorInPamUnits: true,
      x: tx,
      y: ty,
      scale: (cellH / 152.0) / 0.78,
      elapsed: 0,
      dur: 25.0 / 30.0,
    });
  }
}

// sub_b33658 (0xb33658): skate-crush PlantGroup/GridItem, or toss strong-tossable opposing Zombie (-16,-16, h+75, 0.75s)
function executeGlitterSkateImpact(z, target, board) {
  const b = board || z.m_board;
  if (!b || !target) return false;
  const isZombieTarget = Boolean(
    target.zombieClass || (Array.isArray(target.classChain) && target.classChain.includes("Zombie"))
  );
  if (isZombieTarget) {
    const canTossStrong = Boolean(
      target.canBePlantTossedStrong !== false &&
      !target.isGarg &&
      !target.isMech &&
      !target.isBoss
    );
    if (!canTossStrong) {
      // sub_c508f8 (0xc508f8): fallback to normal chomp on un-tossable opposing zombies
      return false;
    }
    const cellW = Number(b.CELL_W || 80);
    target.x = Number(target.x || z.x) - 16.0 * (cellW / 64.0);
    const props = getGlitterProps(z);
    const dmg = Math.max(
      0.0,
      Number(z.eatDps ?? props.EatDPS ?? 100.0) * Math.max(0.1, Number(z.scale || 1.0))
    );
    if (typeof b._damageZombie === "function" && dmg > 0) {
      b._damageZombie(target, dmg, false, []);
    }
    spawnGlitterPlantHitEffect(z, target, b);
    z.eating = false;
    return true;
  }

  spawnGlitterPlantHitEffect(z, target, b);
  z.eating = false;
  z._glitterBlockedByPfPlant = false;
  if (typeof b._squishPlant === "function") {
    b._squishPlant(target, z, 999999, { noPancake: true });
  } else {
    target.hp = 0;
  }
  return true;
}

export class ZombieEightiesGlitter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d1480",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieEightiesGlitter",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "eighties_glitter",
      "protect_glitter",
      "eighties_glitter_8bit",
      "eighties_glitter_template",
    ],
    referencedClipsAndEvents: ["idle", "walk", "eat", "die", "particles"],
  });

  // Binary layer tables from ZombieAnimRig_EightiesGlitter (vtable 0x23ed018, 67 virtual slots):
  //   ZombieAnimRig_EightiesGlitter::vfunc_55 (0xb34690) -> head & hair drop layers
  //   ZombieAnimRig_EightiesGlitter::vfunc_56 (0xb34834) -> outer forearm/hand drop layers
  //   ZombieAnimRig_EightiesGlitter::vfunc_57 (0xb349c8) -> damaged outer upper arm swap layers
  static animRigMetadata = Object.freeze({
    rigClass: "ZombieAnimRig_EightiesGlitter",
    vtableAddress: "0x23ed018",
    virtualSlotCount: 67,
    headDropLayers: Object.freeze([
      "zombie_skull",
      "zombie_jaw",
      "zombie_hair",
      "zombadu_hair_back",
    ]),
    armDropLayers: Object.freeze([
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ]),
    armBoneSwapLayers: Object.freeze([
      "zombie_arm_outer_upper",
      "zombie_arm_outer_upper_bone",
    ]),
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieEightiesGlitter",
    });
    // Reflected RtClass fields (sub_b31ff8, 0xb31ff8):
    //   +0x448 m_lastApplicationTime
    //   +0x44c m_isMyJamOn
    //   +0x44d m_isStreetZombie
    //   +0x44e m_isRainbowEffectShowing
    this.m_lastApplicationTime = -1e9;
    this.m_isMyJamOn = false;
    this.m_isStreetZombie = Boolean(this.isStreetPreview);
    this.m_isRainbowEffectShowing = false;
    this.m_rainbowEffectPhase = "none";
  }

  // ZombieEightiesGlitter::vfunc_29 (0xb33198) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0);
  // the class part below is already run once per frame by the old runtime, on both engines.
  vfunc_29(dt) {
    return super.updateEntity(dt);
  }

  // ZombieEightiesGlitter::vfunc_29 @ 0xb33198
  updateObject(_dt = 0) {
    const b = this.m_board;
    const nowTick = b ? Number(b.time || 0) : -1;
    syncGlitterJamState(this, b);
    if (nowTick >= 0 && this._glitterLastUpdateTick === nowTick) {
      return this.m_isRainbowEffectShowing;
    }
    if (nowTick >= 0) {
      this._glitterLastUpdateTick = nowTick;
    }

    if (canRunActiveRainbow(this, false)) {
      applyRainbowTrailProtection(this);
      return promoteRainbowIntroToLoop(this);
    }
    if (canRunActiveRainbow(this, true) || (this.m_isStreetZombie && this.m_isMyJamOn)) {
      return false;
    }
    return stopRainbowEffect(this);
  }

  // ZombieEightiesGlitter::vfunc_64 @ 0xb32390
  isJamActive() {
    this.m_isMyJamOn = true;
    this.jamActive = true;
    if (canRunActiveRainbow(this, false)) {
      startRainbowEffect(this);
    }
    return true;
  }

  // ZombieEightiesGlitter::vfunc_65 @ 0xb32630
  getJamSpeedMultiplier() {
    this.m_isMyJamOn = false;
    this.jamActive = false;
    return 1.0;
  }

  // ZombieEightiesGlitter::vfunc_66 @ 0xb32eac
  onJamChanged(activeJam = undefined) {
    const props = getGlitterProps(this);
    const jamStyle = String(props.JamStyle || this.jamStyle || "jam_pop");
    if (typeof activeJam === "string") {
      if (activeJam.trim().toLowerCase() === jamStyle.toLowerCase()) {
        this.isJamActive();
      } else {
        this.getJamSpeedMultiplier();
      }
    }
    return jamStyle;
  }

  // ZombieEightiesGlitter::vfunc_121 @ 0xb33d44
  updateStateIdle() {
    if (this.m_isStreetZombie) return false;
    const target = resolveGlitterMeleeTarget(this, this.m_board);
    if (target) {
      const isPlant = !target.zombieClass && !target.gridType;
      if (this.m_isMyJamOn && isPlant && isPlantUncrushableInJam(target)) {
        this.eating = false;
        this._glitterBlockedByPfPlant = true;
        return true;
      }
    } else if (typeof this.cppHasCondition === "function" && this.cppHasCondition(58)) {
      return true;
    }
    this._glitterBlockedByPfPlant = false;
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      if (this._cppAnim && this._cppAnim.clip === "idle") {
        this.cppStopAnim();
      }
      if (typeof this.cppSetState === "function" && this.cppState() === ZOMBIE_STATE.IDLE) {
        this.cppSetState(ZOMBIE_STATE.WALK);
      }
    } else {
      this.m_cppState = ZOMBIE_STATE.WALK;
    }
    return false;
  }

  // ZombieEightiesGlitter::vfunc_127 @ 0xb33570
  updateStateEat() {
    if (!this.m_isMyJamOn) {
      this._glitterBlockedByPfPlant = false;
      return false;
    }
    const target = resolveGlitterMeleeTarget(this, this.m_board);
    if (!target) {
      this.eating = false;
      this._glitterBlockedByPfPlant = false;
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
        if (this._cppAnim && this._cppAnim.clip === "idle") this.cppStopAnim();
        this.cppSetState(ZOMBIE_STATE.WALK);
      } else {
        this.m_cppState = ZOMBIE_STATE.WALK;
      }
      return true;
    }

    const isPotion = Boolean(
      target.gridType && /potion/i.test(String(target.gridType || target.id || ""))
    );
    if (isPotion) {
      // sub_d82204 (0xd82204): GridItemZombiePotion is consumed normally instead of skate-crushed
      return false;
    }

    const isPlant = !target.zombieClass && !target.gridType;
    if (isPlant && isPlantUncrushableInJam(target)) {
      // sub_13387d4 (0x13387d4): transition to ZS_Idle (0) without chewing or crushing while PF is active
      this.eating = false;
      this._glitterBlockedByPfPlant = true;
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
        this.cppSetState(ZOMBIE_STATE.IDLE);
        if (!this._cppAnim || this._cppAnim.clip !== "idle") {
          this.cppPlayAnim("idle", "loop");
        }
      } else {
        this.m_cppState = ZOMBIE_STATE.IDLE;
      }
      return true;
    }

    return executeGlitterSkateImpact(this, target, this.m_board);
  }

  // ZombieEightiesGlitter::vfunc_158 @ 0xb32638
  exitStateRiseFromGround(_nextState = ZOMBIE_STATE.WALK) {
    this.risingFromGrave = false;
    if (canRunActiveRainbow(this, false)) {
      return startRainbowEffect(this);
    }
    return false;
  }

  // ZombieEightiesGlitter::vfunc_168 @ 0xb33dec
  getWalkSpeed(markStreet = false) {
    if (markStreet || this.isStreetPreview) {
      this.m_isStreetZombie = true;
    }
    const props = getGlitterProps(this);
    return Number(this.speed ?? props.Speed ?? 0.2);
  }

  cppOwnsFrame() {
    if (this.cppState() === ZOMBIE_STATE.IDLE && this._glitterBlockedByPfPlant) {
      return true;
    }
    return super.cppOwnsFrame();
  }

  cppOnEatTarget(target, board) {
    this._cppLiveEatTarget = target;
    syncGlitterJamState(this, board);
    return Boolean(this.updateStateEat());
  }

  cppUpdateGlitterDefault(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", {
        value: board,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    this.updateObject(dt * Math.max(0, Number(spdFactor ?? 1)));
    if (this._glitterBlockedByPfPlant || this.m_cppState === ZOMBIE_STATE.IDLE) {
      this.updateStateIdle();
    }
  }

  cppHandleGlitterPlantContact(targetPlant, board) {
    this._cppLiveEatTarget = targetPlant;
    syncGlitterJamState(this, board);
    return Boolean(this.updateStateEat());
  }
}
