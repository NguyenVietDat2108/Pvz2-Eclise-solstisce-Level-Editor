// PlantCherryBomb.mjs
// Pure ES6 implementation of libPVZ2.so PlantCherryBomb.
// RTTI Inheritance: PlantCherryBomb -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245e508 (121 virtual slots)
// Bound Solstice Entities: cherry_bomb

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FLT_MAX_ACTION_COOLDOWN = 3.4028235e38;
const DEFAULT_ATTACK_CLIP_DUR_SEC = 21.0 / 30.0;
const TIERED_EXPLOSION_CLIPS = Object.freeze(["explosion", "explosion2", "explosion3"]);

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

function cppRefreshCherryBombTiming(self, p, board) {
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  if (!rigApi || !pam || !pam.clips) return;
  if (typeof rigApi.getClipDuration === "function") {
    const dur = Number(rigApi.getClipDuration(pam, "attack", DEFAULT_ATTACK_CLIP_DUR_SEC));
    if (Number.isFinite(dur) && dur > 0.1) {
      self.m_fullAnimDurSec = dur;
    }
  }
  self.m_timingSyncedFromPam = true;
}

function cppSyncInvulnerabilityFlags(self, p) {
  const canDmg = self.canBeDamagedByZombies();
  const canEat = self.canBeTargetedByZombieEat();
  const untargetLow = self.isPlantUntargetableLow();
  self.isPlantIncapacitated();
  p.invulnerable = !canDmg || !canEat || Boolean(untargetLow);
}

function cppResolveTieredExplosionClip(p) {
  // sub_64be3c @ 0x64be3c (TieredExplosions): clamps tier index to 0..2 -> "explosion", "explosion2", "explosion3"
  const tierIdx = Math.max(0, Math.min(2, Math.trunc(Number((p && p.tier) || 1)) - 1));
  return TIERED_EXPLOSION_CLIPS[tierIdx] || "explosion";
}

function cppExecuteCherryBombDetonation(self, board) {
  // sub_ebb0ec @ 0xebb0ec:
  // 1) plays "Play_CherryBomb" via sub_10b0608
  // 2) resolves TieredExplosions clip via sub_64be3c ("explosion" / "explosion2" / "explosion3")
  // 3) spawns POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP (renderOrder 500000) & _REAR (renderOrder 300000) at scale 1.5f
  // 4) shakes board via sub_abb580(..., 3, -4, 0.0f)
  // 5) executes instant radial fire/ash_death explosion & removes plant via sub_1273608 -> sub_1275ad4 + sub_1273244
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) return 0;

  p._cherryTierExplosionClip = cppResolveTieredExplosionClip(p);
  if (typeof b._playSfx === "function") {
    b._playSfx("Play_CherryBomb");
  }
  b.boardShakeTimer = Math.max(Number(b.boardShakeTimer || 0), 0.24);
  b.boardShakeMag = Math.max(Number(b.boardShakeMag || 0), 4.5);

  if (typeof b._executeInstantPlant === "function") {
    b._executeInstantPlant(p);
  }

  p.isDead = true;
  p.attackAnimTimer = 0;
  if (Array.isArray(b.plants)) {
    const idx = b.plants.indexOf(p);
    if (idx !== -1) {
      b.plants.splice(idx, 1);
    }
  }
  return 1;
}

export class PlantCherryBomb extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245e508",
    virtualSlotCount: 121,
    rttiChain: ["PlantCherryBomb", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["cherry_bomb"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantCherryBomb") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    this.m_animElapsedSec = 0;
    this.m_fullAnimDurSec = DEFAULT_ATTACK_CLIP_DUR_SEC;
    this.m_timingSyncedFromPam = false;
    this.m_detonated = false;
    this.m_renderSortOffset = 15;
  }

  // PlantCherryBomb::vfunc_7 @ 0xebaf34
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xebaf34: checks sub_127323c(m_plant), plays PlantAnimRig "attack" clip (0x783f8c, 21 frames @ 30 FPS),
    // sets +0xc8 = 0x7f7fffff (FLT_MAX), and plays "Play_Reverse_Explosion" via sub_10b0608
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!cppIsPlantActiveOnBoard(p, b)) {
      return 0;
    }
    this.m_animElapsedSec = 0;
    this.m_fullAnimDurSec = DEFAULT_ATTACK_CLIP_DUR_SEC;
    this.m_timingSyncedFromPam = false;
    this.m_detonated = false;
    this.m_renderSortOffset = this.getRenderSortOffset();

    p.attackClipKey = "attack";
    cppRefreshCherryBombTiming(this, p, b);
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

  // PlantCherryBomb::vfunc_36 @ 0xebb0a4
  updatePlantAbility(board = null, dt = 0, _tierProps = null, _chillRate = 1.0) {
    // 0xebb0a4: checks sub_127323c(m_plant); while sub_9dc500() != 0 (PlantAnimRig "attack" still playing),
    // continues swelling; once sub_9dc500() == 0, executes sub_ebb0ec(this)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!cppIsPlantActiveOnBoard(p, b)) {
      return false;
    }
    if (!this.m_timingSyncedFromPam) {
      cppRefreshCherryBombTiming(this, p, b);
    }
    cppSyncInvulnerabilityFlags(this, p);

    const stepSec = Math.max(0, Number(dt || 0));
    this.m_animElapsedSec += stepSec;
    p.attackAnimElapsed = this.m_animElapsedSec;
    p.attackAnimTimer = Math.max(0.05, this.m_fullAnimDurSec - this.m_animElapsedSec + 0.05);

    if (!this.m_detonated && this.m_animElapsedSec >= this.m_fullAnimDurSec) {
      this.m_detonated = true;
      cppExecuteCherryBombDetonation(this, b);
    }
    return true;
  }

  // PlantCherryBomb::vfunc_57 @ 0xebb5bc
  getRenderSortOffset() {
    // 0xebb5bc: returns constant render sort offset 15
    return 15;
  }

  // PlantCherryBomb::vfunc_60 @ 0x101a080
  canBeTargetedByZombieEat() {
    // 0x101a080: returns 0 (never targeted by zombie eat)
    return 0;
  }

  // PlantCherryBomb::vfunc_61 @ 0x101a088
  canBeDamagedByZombies() {
    // 0x101a088: returns 0 (invulnerable to zombie damage)
    return 0;
  }

  // PlantCherryBomb::vfunc_81 @ 0x101a090
  isPlantIncapacitated() {
    // 0x101a090: single-instruction void return (ignores incapacitation hooks)
    return;
  }

  // PlantCherryBomb::vfunc_87 @ 0x101a094
  isPlantUntargetableLow() {
    // 0x101a094: returns 1 (untargetable during fuse swell)
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCherryBomb } }]);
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
