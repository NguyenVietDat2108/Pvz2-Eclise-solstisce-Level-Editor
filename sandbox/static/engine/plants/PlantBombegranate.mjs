// PlantBombegranate.mjs
// Pure ES6 implementation of libPVZ2.so PlantBombegranate.
// RTTI Inheritance: PlantBombegranate -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x246bde8 (122 virtual slots)
// Bound Solstice Entities: bombegranate

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FLT_MAX_ACTION_COOLDOWN = 3.4028235e38;
const DEFAULT_ATTACK_CLIP_DUR_SEC = 49.0 / 30.0;
const DEFAULT_USE_ACTION_DELAY_SEC = 12.0 / 30.0;
const ATTACK_SFX_FRAME_SEC = 1.0 / 30.0;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppIsPlantActiveOnBoard(p, board) {
  // sub_127323c @ 0x127323c: checks active board presence (battle mode, not Almanac/SeedBank preview)
  if (!p || p.isDead) return false;
  const b = board || p.m_board || null;
  if (!b) return false;
  const mode = String(b.mode || "battle");
  if (mode !== "battle") return false;
  const phase = String(b.battlePhase || b.phase || "playing");
  return phase !== "last_stand_setup";
}

function cppResolveBombegranateAttackClip(p, board, tierProps) {
  // BombegranateAnimRigProps AttackAnimations: ["attack", "attack2", "attack3"] by tier (1..3)
  const tier = Math.max(1, Number((p && p.tier) || 1));
  const rigAnims = tierProps && Array.isArray(tierProps.AttackAnimations) ? tierProps.AttackAnimations : null;
  let desired = "attack";
  if (rigAnims && rigAnims.length > 0) {
    const idx = Math.max(0, Math.min(rigAnims.length - 1, tier - 1));
    desired = String(rigAnims[idx] || "attack");
  } else {
    desired = tier >= 3 ? "attack3" : (tier === 2 ? "attack2" : "attack");
  }
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  if (rigApi && pam && pam.clips) {
    if (typeof rigApi.hasClip === "function" && !rigApi.hasClip(pam, desired)) {
      desired = (typeof rigApi.firstExistingClip === "function" && rigApi.firstExistingClip(pam, [desired, "attack", "attack2", "attack3"])) || "attack";
    }
  }
  return desired;
}

function cppRefreshBombegranateTimings(self, p, board) {
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  if (!rigApi || !pam || !pam.clips) return;
  const clipKey = (p && p.attackClipKey) || "attack";
  if (typeof rigApi.getClipDuration === "function") {
    const dur = Number(rigApi.getClipDuration(pam, clipKey, DEFAULT_ATTACK_CLIP_DUR_SEC));
    if (Number.isFinite(dur) && dur > 0.1) {
      self.m_fullAnimDurSec = dur;
    }
  }
  if (typeof rigApi.getClipEventTime === "function") {
    const evT = Number(rigApi.getClipEventTime(pam, clipKey, ["use_action"], DEFAULT_USE_ACTION_DELAY_SEC));
    if (Number.isFinite(evT) && evT > 0.01) {
      self.m_useActionSec = evT;
    }
  }
  self.m_timingsSyncedFromPam = true;
}

function cppSyncInvulnerabilityFlags(self, p) {
  const canDmg = self.canBeDamagedByZombies();
  const canEat = self.canBeTargetedByZombieEat();
  const untargetLow = self.isPlantUntargetableLow();
  self.isPlantIncapacitated();
  p.invulnerable = !canDmg || !canEat || Boolean(untargetLow);
}

function cppExecuteBombegranateExplosionAndSeeds(self, board) {
  // sub_f31d70 @ 0xf31d70 (board shake sub_abb580 + radial explosion sub_1275ad4)
  // and sub_f31f00 @ 0xf31f00 (3x3 GridItemBombegranateSeeds "bombegranateseeds" spawn via sub_aa2550)
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) return 0;
  b.boardShakeTimer = Math.max(Number(b.boardShakeTimer || 0), 0.24);
  b.boardShakeMag = Math.max(Number(b.boardShakeMag || 0), 4.5);
  if (typeof b._executeInstantPlant === "function") {
    b._executeInstantPlant(p);
  }
  return 1;
}

function cppRemoveConsumedPlant(p, board) {
  // sub_1273244 @ 0x1273244(this->m_plant, 0x800000000, 0): removes finished instant plant from board
  if (!p) return 0;
  p.isDead = true;
  p.attackAnimTimer = 0;
  const b = board || p.m_board || null;
  if (b && Array.isArray(b.plants)) {
    const idx = b.plants.indexOf(p);
    if (idx !== -1) {
      b.plants.splice(idx, 1);
    }
  }
  return 1;
}

export class PlantBombegranate extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246bde8",
    virtualSlotCount: 122,
    rttiChain: ["PlantBombegranate", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bombegranate"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantBombegranate") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    this.m_animElapsedSec = 0;
    this.m_fullAnimDurSec = DEFAULT_ATTACK_CLIP_DUR_SEC;
    this.m_useActionSec = DEFAULT_USE_ACTION_DELAY_SEC;
    this.m_actionDispatched = false;
    this.m_playedAttackSfx = false;
    this.m_timingsSyncedFromPam = false;
    this.m_renderSortOffset = 15;
  }

  // PlantBombegranate::vfunc_7 @ 0xf31b40
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xf31b40: checks sub_127323c(m_plant), triggers PlantAnimRig attack clip (0x783f8c),
    // binds PopAnim command delegate (sub_9dbc20 -> slot 121 @ 0xf31d00), sets +0xc8 = 0x7f7fffff,
    // and plays "Play_Reverse_Explosion" via sub_10b0608
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!cppIsPlantActiveOnBoard(p, b)) {
      return 0;
    }
    const clipKey = cppResolveBombegranateAttackClip(p, b, tierProps);
    this.m_animElapsedSec = 0;
    this.m_fullAnimDurSec = DEFAULT_ATTACK_CLIP_DUR_SEC;
    this.m_useActionSec = DEFAULT_USE_ACTION_DELAY_SEC;
    this.m_actionDispatched = false;
    this.m_playedAttackSfx = false;
    this.m_timingsSyncedFromPam = false;
    this.m_renderSortOffset = this.getRenderSortOffset();

    p.attackClipKey = clipKey;
    cppRefreshBombegranateTimings(this, p, b);
    p.instantFuse = 0;
    p.instantElapsed = 0;
    p.attackAnimElapsed = 0;
    p.attackAnimTimer = this.m_fullAnimDurSec + 0.05;
    p.fireTimer = FLT_MAX_ACTION_COOLDOWN;
    p.fireInterval = FLT_MAX_ACTION_COOLDOWN;
    p.renderSortOffset = this.m_renderSortOffset;
    p.canShovel = false;
    p.canPlantfood = false;
    cppSyncInvulnerabilityFlags(this, p);

    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Reverse_Explosion");
    }
    return 1;
  }

  // PlantBombegranate::vfunc_36 @ 0xf324a8
  updatePlantAbility(board = null, dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xf324a8: while sub_127323c(m_plant) && sub_9dc500() (PlantAnimRig playing), keeps rig running;
    // dispatches PopAnim "use_action" to slot 121 @ 0xf31d00 and calls sub_1273244 when animation stops
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!cppIsPlantActiveOnBoard(p, b)) {
      return false;
    }
    if (!this.m_timingsSyncedFromPam) {
      cppRefreshBombegranateTimings(this, p, b);
    }
    cppSyncInvulnerabilityFlags(this, p);

    const stepSec = Math.max(0, Number(dt || 0));
    this.m_animElapsedSec += stepSec;
    p.attackAnimElapsed = this.m_animElapsedSec;
    p.attackAnimTimer = Math.max(0.05, this.m_fullAnimDurSec - this.m_animElapsedSec + 0.05);

    if (!this.m_playedAttackSfx && this.m_animElapsedSec >= ATTACK_SFX_FRAME_SEC) {
      this.m_playedAttackSfx = true;
      if (b && typeof b._playSfx === "function") {
        // POPANIM_PLANT_BOMBEGRANATE attack/attack2/attack3 frame 1 PlaySample
        b._playSfx("Play_Plant_Bombegranate_Attack");
      }
    }

    if (!this.m_actionDispatched && this.m_animElapsedSec >= this.m_useActionSec) {
      this.m_actionDispatched = true;
      this.onBombegranateActionEvent(b, "use_action", tierProps);
    }

    if (this.m_animElapsedSec >= this.m_fullAnimDurSec) {
      cppRemoveConsumedPlant(p, b);
    }
    return true;
  }

  // PlantBombegranate::vfunc_57 @ 0xf32588
  getRenderSortOffset() {
    // 0xf32588: returns constant render sort offset 15
    return 15;
  }

  // PlantBombegranate::vfunc_60 @ 0x101eaa0
  canBeTargetedByZombieEat() {
    // 0x101eaa0: returns 0 (never targeted by zombie eat)
    return 0;
  }

  // PlantBombegranate::vfunc_61 @ 0x101eaa8
  canBeDamagedByZombies() {
    // 0x101eaa8: returns 0 (invulnerable to zombie damage)
    return 0;
  }

  // PlantBombegranate::vfunc_81 @ 0x101eab0
  isPlantIncapacitated() {
    // 0x101eab0: single-instruction void return (ignores incapacitation hooks)
    return;
  }

  // PlantBombegranate::vfunc_87 @ 0x101eab4
  isPlantUntargetableLow() {
    // 0x101eab4: returns 1 (untargetable during detonation sequence)
    return 1;
  }

  // PlantBombegranate::vfunc_121 @ 0xf31d00
  onBombegranateActionEvent(board = null, eventName = "", _tierProps = null) {
    // 0xf31d00: compares PopAnim command string against "use_action" (len 10),
    // then calls sub_f31d70(this) and sub_f31f00(this)
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    return cppExecuteBombegranateExplosionAndSeeds(this, board);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBombegranate } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
