// PlantEndurian.mjs
// Pure ES6 implementation of libPVZ2.so PlantEndurian.
// RTTI Inheritance: PlantEndurian -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24584d8 (121 virtual slots)
// Bound Solstice Entities: endurian

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const ENDURIAN_PF_ARMOR_STAGE_LAYERS = Object.freeze([
  Object.freeze(["PF_armor_1", "PF_spike1", "PF_spike7", "PF_spike8"]),
  Object.freeze(["armor2", "PF_spike2", "PF_spike3", "PF_spike6"]),
  Object.freeze(["armor_3", "PF_spike4", "PF_spike5"]),
]);

const ENDURIAN_PF_DAMAGE_LAYERS = Object.freeze([
  "armor_damage_1",
  "armor_damage_2",
  "armor_damage_3",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveEndurianProps(board, p, tierProps) {
  // sub_e83a54 (0xe83a54) -> sub_61a274 (0x61a274): resolves Plant::m_propertySheet and dynamic-casts to EndurianProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppResolveMaxShieldHp(p, props) {
  // PLANTPROPERTIES.json EndurianDefault PlantFoodShieldHitpoints (+0x1c4 = 12000)
  const raw = Number(
    (props && props.PlantFoodShieldHitpoints) ??
    (p && p.profile && p.profile.shieldHealth) ??
    (p && p.pfArmorMaxHp) ??
    12000
  );
  return Math.max(1, Math.trunc(Number.isFinite(raw) && raw > 0 ? raw : 12000));
}

function cppSyncEndurianArmorVisuals(self, board, p, props) {
  // sub_e82358 (0xe82358) -> sub_e83c70 (0xe83c70): computes shield ratio m_shieldHealth / PlantFoodShieldHitpoints
  // across 3 degradation stages (> 2/3 -> stage 0, > 1/3 -> stage 1, > 0 -> stage 2) and toggles PF_armor_* / PF_spike* / armor_damage_*
  if (!p) return;
  const stats = self.getPlantArmorShieldStats(null, props);
  const shieldHp = stats.shieldHp;
  const maxShieldHp = stats.maxShieldHp;
  self._syncingArmor = true;
  try {
    p.pfArmorMaxHp = maxShieldHp;
    p.pfArmorHp = shieldHp;
  } finally {
    self._syncingArmor = false;
  }
  if (shieldHp > 0) {
    const ratio = shieldHp / Math.max(1, maxShieldHp);
    const stageIdx = ratio > (2.0 / 3.0) ? 0 : (ratio > (1.0 / 3.0) ? 1 : 2);
    p.pfArmor = true;
    p.pfHelmet = true;
    p._endurianPfArmorStage = stageIdx;
    p._endurianPfArmorVisibleLayers = ENDURIAN_PF_ARMOR_STAGE_LAYERS[stageIdx];
    p._endurianPfArmorDamageLayer = ENDURIAN_PF_DAMAGE_LAYERS[stageIdx];
  } else {
    p.pfArmor = false;
    p.pfHelmet = false;
    p._endurianPfArmorStage = -1;
    p._endurianPfArmorVisibleLayers = [];
    p._endurianPfArmorDamageLayer = "";
  }
  if (board && shieldHp <= 0 && Number(p.pfTimer || 0) <= 0) {
    p.pfHelmet = false;
  }
}

function cppHasSmashingGargantuarOnRow(board, row) {
  if (!board || !Array.isArray(board.zombies)) return false;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.row !== row) continue;
    if (z.m_gargState === 16 || (z.smashTimer || 0) > 0) return true;
  }
  return false;
}

function cppBindEndurianDamageHooks(self, board, p) {
  if (!p || p._cppEndurianHpBound) return;
  let endurianHpVal = Number(p.hp ?? p.maxHp ?? 3000);
  self._nativeWriteBodyHp=value=>{endurianHpVal=Number(value);};
  let pfArmorVal = Number(p.pfArmorHp ?? 0);
  Object.defineProperty(p, "_cppEndurianHpBound", {
    value: true,
    configurable: true,
    enumerable: false,
    writable: true,
  });
  Object.defineProperty(p, "pfArmorHp", {
    configurable: true,
    enumerable: true,
    get() {
      return pfArmorVal;
    },
    set(v) {
      const numV = Math.max(0, Number(v || 0));
      if (self._syncingArmor) {
        pfArmorVal = numV;
        return;
      }
      const b = board || p.m_board || null;
      const delta = pfArmorVal - numV;
      const isGargCrush = delta >= 1000 && cppHasSmashingGargantuarOnRow(b, p.row);
      if ((numV === 0 || isGargCrush) && pfArmorVal > 0 && self.m_shieldHealth > 0) {
        // Crush hook for PlantEndurian (0xe83a04): Gargantuar/vehicle crush zeroes m_shieldHealth = 0.0f (sub_e82358 @ 0xe82358) and spares body HP
        pfArmorVal = 0;
        if (isGargCrush || numV === 0) {
          self._crushShieldSacrificedSkipNextHp = true;
        }
        self.isPlantIncapacitated(b);
        return;
      }
      if (numV < pfArmorVal && self.m_shieldHealth > 0) {
        self.getWeaponSpawnOffset(delta, b);
        return;
      }
      pfArmorVal = numV;
    },
  });
  Object.defineProperty(p, "hp", {
    configurable: true,
    enumerable: true,
    get() {
      return endurianHpVal;
    },
    set(v) {
      const numV = Number(v);
      const b = board || p.m_board || null;
      if (numV < endurianHpVal) {
        if (self._crushShieldSacrificedSkipNextHp) {
          // Synchronous body-HP deduction after PlantEndurian::vfunc_81 (0xe83a04) already sacrificed m_shieldHealth on this smash
          self._crushShieldSacrificedSkipNextHp = false;
          return;
        }
        if (numV === 0 && b && Array.isArray(b.squishedPlants) && b.squishedPlants.length > 0) {
          const lastSq = b.squishedPlants[b.squishedPlants.length - 1];
          if (lastSq && lastSq.id === p.id && lastSq.col === p.col && lastSq.row === p.row && lastSq.elapsed === 0) {
            // Crush handler (0xe83a04): sacrifices active Plant Food shield if present, otherwise kills plant
            const killed = self.isPlantIncapacitated(b);
            if (!killed) {
              return;
            }
            endurianHpVal = 0;
            return;
          }
        }
        const incomingDmg = endurianHpVal - numV;
        if (incomingDmg >= 1000 && cppHasSmashingGargantuarOnRow(b, p.row)) {
          // Unshielded or direct Gargantuar smash (0xe83a04 -> sub_1273244 @ 0x1273244)
          const killed = self.isPlantIncapacitated(b);
          if (!killed) {
            return;
          }
          endurianHpVal = 0;
          return;
        }
        // Damage absorption handler (0xe8379c): absorbs incoming damage into m_shieldHealth first, returns overflow body damage
        const bodyOverflow = self.getWeaponSpawnOffset(incomingDmg, b);
        endurianHpVal = Math.max(0, endurianHpVal - bodyOverflow);
        return;
      }
      endurianHpVal = numV;
    },
  });
}

function cppFindEndurianTargets(board, p, actEnd, hasShield) {
  // 0xe8240c: builds RectTriggerRange around plant cell center (232 + col*64, 222 + row*76)
  // Actions[0] normal: {mX: -32, mY: -50, mWidth: 64, mHeight: 60}; Actions[1] PF shielded: {mX: -36, mY: -50, mWidth: 72, mHeight: 60}
  const fallbackRect = hasShield
    ? { mX: -36, mY: -50, mWidth: 72, mHeight: 60 }
    : { mX: -32, mY: -50, mWidth: 64, mHeight: 60 };
  const rr = (actEnd && actEnd.RectTriggerRange) || fallbackRect;
  const posX = 232.0 + Number(p.col || 0) * 64.0;
  const posY = 222.0 + Number(p.row || 0) * 76.0;
  const rectB = {
    mX: Math.trunc(posX + Number(rr.mX ?? fallbackRect.mX)),
    mY: Math.trunc(posY + Number(rr.mY ?? fallbackRect.mY)),
    mWidth: Math.trunc(Number(rr.mWidth ?? fallbackRect.mWidth)),
    mHeight: Math.trunc(Number(rr.mHeight ?? fallbackRect.mHeight)),
  };
  const zombies = (board && Array.isArray(board.zombies)) ? board.zombies : [];
  const hits = [];
  for (let i = 0; i < zombies.length; i++) {
    const z = zombies[i];
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.flying) {
      continue;
    }
    if (z.row !== p.row) continue;
    if (typeof board._rectsOverlapStrictBoard === "function" && typeof board._getZombieCollisionRectBoard === "function") {
      if (board._rectsOverlapStrictBoard(rectB, board._getZombieCollisionRectBoard(z))) {
        hits.push(z);
      }
    }
  }
  return hits;
}

function cppGetEndurianClipDuration(board, p, clipName, fallbackSec) {
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

export class PlantEndurian extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24584d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantEndurian", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["endurian"],
    referencedClipsAndEvents: [
      "attack_start",
      "attack_loop",
      "attack_end",
      "plantfood_on",
      "Play_Plant_Endurian_Attack",
      "Play_Plant_Endurian_Plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantEndurian") {
    super(plantEntity, className);
    this.m_lastSpikeAttackTime = 0.0;
    this.m_shieldHealth = 0.0;
    this.m_state = 4;
    this._pfActive = false;
    this._animClock = 0.0;
    this._playedStartSfx = false;
    this._syncingArmor = false;
    this._cppInited = false;
  }

  // PlantEndurian::vfunc_7 @ 0xe82344
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xe82344: zeroes m_lastSpikeAttackTime (+0x10) and m_shieldHealth (+0x14), then calls sub_e82358 (0xe82358)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveEndurianProps(b, p, tierProps);
    this.m_lastSpikeAttackTime = 0.0;
    this.m_shieldHealth = 0.0;
    this.m_state = 4;
    this._pfActive = false;
    this._animClock = 0.0;
    this._playedStartSfx = false;
    this._cppInited = true;
    if (p) {
      p._endurianPhase = "idle";
      p._endurianPhaseElapsed = 0;
      p._endurianAttackRem = 0;
      cppBindEndurianDamageHooks(this, b, p);
      cppSyncEndurianArmorVisuals(this, b, p, props);
    }
  }

  // PlantEndurian::vfunc_36 @ 0xe8240c
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xe8240c: skips when incapacitated (sub_12718f0 @ 0x12718f0), chooses Actions[1] while shielded (0xe83c28)
    // else Actions[0], runs 3-state melee machine (4 idle -> 10 attack_start -> 11 attack_loop -> 12 attack_end -> 4 idle),
    // and deals AoE spike damage every CooldownTimeMax (0.6s) in state 11 via sub_1272014 (0x1272014) + sub_c56b90 (0xc56b90).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;
    this._crushShieldSacrificedSkipNextHp = false;

    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    const props = cppResolveEndurianProps(b, p, pProps);
    cppSyncEndurianArmorVisuals(this, b, p, props);

    const pfTimer = Number(p.pfTimer || 0);
    if (this._pfActive && pfTimer <= 0) {
      this.onPlantFoodEnded(b);
    }

    // sub_12718f0 (0x12718f0): frozen stage 3 or asleep incapacitates Endurian
    if ((p.frostStage || 0) >= 3 || Boolean(p.asleep)) {
      return false;
    }

    const stepDt = Math.max(0, Number(dt || 0));
    this._animClock += stepDt;
    if ((p._endurianAttackRem || 0) > 0) {
      p._endurianAttackRem = Math.max(0, p._endurianAttackRem - stepDt);
    }

    if (this._pfActive || this.m_state === 5) {
      return false;
    }

    const hasShield = Boolean(this.hasPlantArmorShield());
    const actions = Array.isArray(p.actions) ? p.actions : [];
    const actEnd = (hasShield && actions[1]) ? actions[1] : (actions[0] || {});
    const targets = cppFindEndurianTargets(b, p, actEnd, hasShield);

    p._endurianPhaseElapsed = Number(p._endurianPhaseElapsed || 0) + stepDt;

    if (this.m_state === 4) {
      p._endurianPhase = "idle";
      p._endurianAttackRem = 0;
      if (targets.length > 0) {
        // sub_e82868 (0xe82868) & sub_e82c38 (0xe82c38): transition state 4 -> 10 ("attack_start"), record m_lastSpikeAttackTime
        this.m_state = 10;
        this.m_lastSpikeAttackTime = this._animClock;
        this._playedStartSfx = false;
        p._endurianPhase = "start";
        p._endurianPhaseElapsed = 0;
      }
    } else if (this.m_state === 10) {
      p._endurianPhase = "start";
      if (!this._playedStartSfx && p._endurianPhaseElapsed >= (7.0 / 30.0)) {
        this._playedStartSfx = true;
        if (typeof b._playSfx === "function") {
          b._playSfx("Play_Plant_Endurian_Attack");
        }
      }
      const startDur = cppGetEndurianClipDuration(b, p, "attack_start", 14.0 / 30.0);
      if (p._endurianPhaseElapsed >= startDur) {
        this.syncPlantAnimRigClips("attack_start", b);
      }
    } else if (this.m_state === 11) {
      p._endurianPhase = "loop";
      const loopDur = cppGetEndurianClipDuration(b, p, "attack_loop", 18.0 / 30.0);
      if (p._endurianPhaseElapsed >= loopDur) {
        this.syncPlantAnimRigClips("attack_loop", b);
      }
      if (targets.length === 0) {
        // sub_e833d4 (0xe833d4): no targets remain in RectTriggerRange -> state 12 ("attack_end")
        this.m_state = 12;
        p._endurianPhase = "end";
        p._endurianPhaseElapsed = 0;
        p._endurianAttackRem = 0;
      } else {
        const cdMax = Math.max(0.2, Number(actEnd.CooldownTimeMax || actEnd.CooldownTimeMin || 0.6));
        if (this._animClock - this.m_lastSpikeAttackTime >= cdMax - 1e-6) {
          this.m_lastSpikeAttackTime = this._animClock;
          const endDmg = Number((hasShield && actEnd.Damage) ? actEnd.Damage : (p.dmg || actEnd.Damage || 15));
          p._endurianAttackRem = cdMax + 0.08;
          if (typeof b._playSfx === "function") {
            b._playSfx("Play_Plant_Endurian_Attack");
          }
          for (let i = 0; i < targets.length; i++) {
            b._damageZombie(targets[i], endDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          }
        }
      }
    } else if (this.m_state === 12) {
      p._endurianPhase = "end";
      p._endurianAttackRem = 0;
      const endDur = cppGetEndurianClipDuration(b, p, "attack_end", 16.0 / 30.0);
      if (p._endurianPhaseElapsed >= endDur) {
        this.syncPlantAnimRigClips("attack_end", b);
      }
    }

    return false;
  }

  // PlantEndurian::vfunc_40 @ 0xe83a28
  isInstantOrSingleUsePlant() {
    // 0xe83a28: resolves EndurianProps via sub_e83a54 (0xe83a54) and returns m_shieldHealth != PlantFoodShieldHitpoints (+0x1c4)
    const p = cppResolvePlantEntity(this);
    const b = p && p.m_board ? p.m_board : null;
    const props = cppResolveEndurianProps(b, p, null);
    const maxShield = cppResolveMaxShieldHp(p, props);
    return Math.abs(Number(this.m_shieldHealth || 0) - maxShield) > 1e-3 ? 1 : 0;
  }

  // PlantEndurian::vfunc_41 @ 0xe83bb0
  activatePlantFood(board = null, ctx = {}) {
    // 0xe83bb0: heals body HP to max (sub_1274648 @ 0x1274648), enters state 5 and starts one-shot "plantfood_on" (0x7c8834),
    // sets m_shieldHealth = PlantFoodShieldHitpoints (+0x1c4 via sub_e83a54 @ 0xe83a54), and syncs armor layers (sub_e82358 @ 0xe82358).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const props = cppResolveEndurianProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    cppBindEndurianDamageHooks(this, b, p);
    p.hp = p.maxHp;

    const maxShield = cppResolveMaxShieldHp(p, props);
    this.m_shieldHealth = maxShield;
    this.m_state = 5;
    this._pfActive = true;
    p._endurianPhase = "idle";
    p._endurianPhaseElapsed = 0;
    p._endurianAttackRem = 0;

    const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 17.0 / 30.0)
      : (17.0 / 30.0);
    p._threePhasePfSeq = null;
    p._pfClipSeq = [{ clip: "plantfood_on", dur: onDur, loop: false }];
    p.pfTimer = onDur;
    p.pfElapsed = 0;
    p._armorBreakOffTimer = 0;

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Endurian_Plantfood");
    }

    cppSyncEndurianArmorVisuals(this, b, p, props);
    return true;
  }

  // PlantEndurian::vfunc_42 @ 0xe83bfc
  onPlantFoodEnded(board = null) {
    // 0xe83bfc: calls base PlantFramework Plant Food cleanup (0x7c8cc4) and restores m_state = 4 (idle)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this._pfActive = false;
    this.m_state = 4;
    if (p) {
      p._endurianPhase = "idle";
      p._endurianPhaseElapsed = 0;
      p._endurianAttackRem = 0;
      const props = cppResolveEndurianProps(b, p, null);
      cppSyncEndurianArmorVisuals(this, b, p, props);
    }
    return true;
  }

  // PlantEndurian::vfunc_49 @ 0xe83c28
  hasPlantArmorShield() {
    // 0xe83c28: returns m_shieldHealth > 0.0f
    return Number(this.m_shieldHealth || 0) > 0.0 ? 1 : 0;
  }

  // PlantEndurian::vfunc_50 @ 0xe83c38
  getPlantArmorShieldStats(outStats = null, tierProps = null) {
    // 0xe83c38: writes (int32_t)m_shieldHealth and (int32_t)EndurianProps::PlantFoodShieldHitpoints (+0x1c4)
    const p = cppResolvePlantEntity(this);
    const b = p && p.m_board ? p.m_board : null;
    const props = cppResolveEndurianProps(b, p, tierProps);
    const shieldHp = Math.max(0, Math.trunc(Number(this.m_shieldHealth || 0)));
    const maxShieldHp = cppResolveMaxShieldHp(p, props);
    if (outStats && typeof outStats === "object") {
      outStats.shieldHp = shieldHp;
      outStats.maxShieldHp = maxShieldHp;
    }
    return { shieldHp, maxShieldHp };
  }

  // PlantEndurian::vfunc_77 @ 0xe8379c
  getWeaponSpawnOffset(incomingDamage = 0, board = null) {
    // 0xe8379c: subtracts incoming damage from m_shieldHealth clamped at 0.0f, syncs armor layers via sub_e82358 (0xe82358),
    // and forwards remaining unabsorbed damage to base damage handler (0x7ca164).
    const dmg = Math.max(0, Number(incomingDamage || 0));
    const prevShield = Math.max(0, Number(this.m_shieldHealth || 0));
    const absorbed = Math.min(prevShield, dmg);
    this.m_shieldHealth = Math.max(0, prevShield - absorbed);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p) {
      const props = cppResolveEndurianProps(b, p, null);
      cppSyncEndurianArmorVisuals(this, b, p, props);
    }
    return Math.max(0, dmg - absorbed);
  }

  // PlantEndurian::vfunc_81 @ 0xe83a04
  isPlantIncapacitated(board = null) {
    // 0xe83a04: on instant crush, if m_shieldHealth > 0.0f, zeroes m_shieldHealth = 0.0f (sub_e82358 @ 0xe82358) and spares plant;
    // otherwise kills plant via sub_1273244 (0x1273244).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (this.hasPlantArmorShield()) {
      this.m_shieldHealth = 0.0;
      if (p) {
        const props = cppResolveEndurianProps(b, p, null);
        cppSyncEndurianArmorVisuals(this, b, p, props);
        if (b && Array.isArray(b.squishedPlants) && b.squishedPlants.length > 0) {
          const lastSq = b.squishedPlants[b.squishedPlants.length - 1];
          if (lastSq && lastSq.id === p.id && lastSq.col === p.col && lastSq.row === p.row) {
            b.squishedPlants.pop();
          }
        }
        if (b && Array.isArray(b.crushedPlants) && b.crushedPlants !== b.squishedPlants && b.crushedPlants.length > 0) {
          const lastCr = b.crushedPlants[b.crushedPlants.length - 1];
          if (lastCr && lastCr.id === p.id && lastCr.col === p.col && lastCr.row === p.row) {
            b.crushedPlants.pop();
          }
        }
        if (b) {
          if (!Array.isArray(b._pendingCrushSurvivors)) b._pendingCrushSurvivors = [];
          b._pendingCrushSurvivors.push({
            plant: p,
            prevDeadLen: Array.isArray(b.deadPlantGraveyard) ? b.deadPlantGraveyard.length : 0,
          });
        }
      }
      return 0;
    }
    return 1;
  }

  // PlantEndurian::vfunc_96 @ 0xe84614
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xe84614: onAnimStoppedCallback dispatcher for "attack_start" (-> state 11 "attack_loop" via sub_e83008 @ 0xe83008),
    // "attack_loop" (-> loop continuation via sub_e83008 @ 0xe83008), and "attack_end" (-> idle & state 4).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const key = String(clipName || "").toLowerCase();
    if (!p) return 0;

    if (key === "attack_start" || key.startsWith("attack_start_damage")) {
      this.m_state = 11;
      p._endurianPhase = "loop";
      p._endurianPhaseElapsed = 0;
      return 1;
    }
    if (key === "attack_loop" || key.startsWith("attack_loop_damage")) {
      const loopDur = cppGetEndurianClipDuration(b, p, "attack_loop", 18.0 / 30.0);
      p._endurianPhase = "loop";
      p._endurianPhaseElapsed = Math.max(0, Number(p._endurianPhaseElapsed || 0) - loopDur);
      return 1;
    }
    if (key === "attack_end" || key.startsWith("attack_end_damage")) {
      this.m_state = 4;
      p._endurianPhase = "idle";
      p._endurianPhaseElapsed = 0;
      p._endurianAttackRem = 0;
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantEndurian } }]);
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
