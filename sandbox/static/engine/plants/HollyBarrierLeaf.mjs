/**
 * HollyBarrierLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HollyBarrierLeaf.
 * RTTI Inheritance: HollyBarrierLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2440b40 (121 virtual slots)
 * Bound Solstice Entities: hollybarrierleaf, hollybarrierleafplantfood
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class HollyBarrierLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440b40",
    virtualSlotCount: 121,
    rttiChain: ["HollyBarrierLeaf", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hollybarrierleaf", "hollybarrierleafplantfood"],
    referencedClipsAndEvents: ["animation4", "animation2", "POPANIM_EFFECTS_HOLLY_ATTACK_FX", "animation"],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = -1; // +0x10: m_damagePhase
    this.f32_14 = 0.0; // +0x14: m_damage
    this.f32_18 = 0.0; // +0x18: m_lastAttack
    this.f32_1c = 0.0; // +0x1c: m_maxHPOverride
  }

  // sub_f579ac @ 0xf579ac: resolve HollyBarrierLeafProps property sheet
  resolveResolveHollyBarrierLeafPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      return b._h4_getPlantTierProps(p) || {};
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_f57db0 @ 0xf57db0: spawn POPANIM_EFFECTS_HOLLY_ATTACK_FX at grid cell (232 + col*64, 192 + row*76) playing "animation"
  resolveSpawnPOPANIMEFFECTS(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const col = Number(p.col ?? 0);
    const row = Number(p.row ?? 0);
    const fxBoardX = (col << 6) + 232;
    const fxBoardY = 192 + row * 76;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_HOLLY_ATTACK_FX");
    }
    if (b && typeof b._spawnEffectPopAnim === "function") {
      return b._spawnEffectPopAnim("POPANIM_EFFECTS_HOLLY_ATTACK_FX", fxBoardX, fxBoardY, "animation");
    }
    p._lastHollyAttackFx = { pamId: "POPANIM_EFFECTS_HOLLY_ATTACK_FX", clip: "animation", boardX: fxBoardX, boardY: fxBoardY };
    return p._lastHollyAttackFx;
  }

  // sub_1272014 @ 0x1272014: deal barrier contact damage (m_damage) to non-excluded zombies intersecting action trigger rect
  resolveDealBarrierContact(board, damageVal) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const dmg = Math.max(0, Number(damageVal ?? this.f32_14) || 0);
    if (!b || !p || dmg <= 0 || !Array.isArray(b.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const halfW = CELL_W * 0.55;
    let hitAny = false;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      if (z.flying || z.row !== p.row) continue;
      if (Math.abs(z.x - footX) <= halfW) {
        if (typeof b._damageZombie === "function") {
          b._damageZombie(z, dmg, false, [], false);
        } else {
          z.hp = Math.max(0, z.hp - dmg);
        }
        hitAny = true;
      }
    }
    return hitAny;
  }

  // sub_f580dc @ 0xf580dc: evaluate DamagePhases (sub_13004bc / sub_13008a0) against current HP / maxHP (sub_12714b0)
  resolveEvaluateDamagePhasesAgainst(board = null) {
    const p = this.m_plant;
    if (!p) return this.i32_10;
    const props = this.resolveResolveHollyBarrierLeafPropsProperty(board);
    const maxHp = Math.max(1, Number(this.getWeaponAttackCooldown(board) || p.maxHp || 1500));
    const curHp = Math.max(0, Number(p.hp ?? maxHp));
    const ratio = curHp / maxHp;
    const phases = (props.DamagePhases && Array.isArray(props.DamagePhases.Phases)) ? props.DamagePhases.Phases : [];
    let nextPhase = -1;
    if (phases.length > 0) {
      nextPhase = 0;
      for (let idx = 0; idx < phases.length - 1; idx++) {
        const thresh = Number(phases[idx]?.HealthThreshold ?? (1 - (idx + 1) / phases.length));
        if (thresh <= ratio) break;
        nextPhase = idx + 1;
      }
    }
    if (nextPhase !== this.i32_10 && nextPhase >= 0) {
      this.i32_10 = nextPhase;
      p.damagePhase = nextPhase;
    }
    return this.i32_10;
  }

  // sub_9dbce4 @ 0x9dbce4: play clip on PlantAnimRig with optional completion delegate
  playAnimRigClip(plant, clipName) {
    if (!plant) return clipName;
    plant._hollyIntroClip = clipName;
    const rig = plant.m_animRig || plant.animRig || null;
    if (rig && typeof rig.playClip === "function") {
      rig.playClip(clipName, 0);
    }
    return clipName;
  }

  // sub_7c9c80 @ 0x7c9c80: PlantFramework base vfunc_29 hitpoints/cooldown fallback
  invokeBaseGetWeaponCooldown(board = null) {
    return this.invokeBaseGetWeaponCooldown(board);
  }

  // sub_7ca164 @ 0x7ca164: clone plant state snapshot object
  clonePlantStateSnapshot(sourceSnapshot = null) {
    if (sourceSnapshot && typeof sourceSnapshot === "object") {
      return Object.assign({}, sourceSnapshot);
    }
    return { x: 0, y: 0 };
  }

  // vfunc_7 @ 0xf57824
  // Initializes m_lastAttack to current TimeMgr time, resolves HollyBarrierLeafProps (sub_f579ac),
  // and plays intro clip "animation4" (when IsFromPlantFood) or "animation2" via sub_9dbce4.
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    this.f32_18 = Number((b && b.elapsedTime) || 0);
    const props = tierProps || this.resolveResolveHollyBarrierLeafPropsProperty(b);
    if (p && this.f32_14 <= 0) {
      const actDmg = p.actions && p.actions[0] && Number(p.actions[0].Damage || 0);
      this.f32_14 = actDmg > 0 ? actDmg : Number(props.Damage ?? p.contactDamage ?? 0);
    }
    const isFromPf = Boolean(props.IsFromPlantFood || (p && (p.isFromPlantFood || String(p.id || "").includes("plantfood"))));
    const introClip = isFromPf ? "animation4" : "animation2";
    return this.playAnimRigClip(p, introClip);
  }

  // vfunc_29 @ 0xf58184
  // Returns int32(m_maxHPOverride) if m_maxHPOverride > 0.0f, else delegates to PlantFramework_vfunc_29_0x7c9c80.
  getWeaponAttackCooldown(board = null) {
    if (this.f32_1c > 0.0) {
      return Math.trunc(this.f32_1c);
    }
    const p = this.m_plant;
    const props = this.resolveResolveHollyBarrierLeafPropsProperty(board);
    return Math.trunc(Number(props.Hitpoints ?? (p && p.maxHp) ?? 1500));
  }

  // vfunc_32 @ 0xf5819c
  // Updates damage phase visual layers via sub_f580dc when leaf takes damage.
  vfunc_32(board = null) {
    return this.resolveEvaluateDamagePhasesAgainst(board);
  }

  // vfunc_36 @ 0xf57b6c
  // Periodic contact-damage tick: checks m_lastAttack + Cooldown1 <= TimeMgr::m_curTime,
  // invokes sub_1272014, advances m_lastAttack, and triggers attack PopAnim FX via sub_f57db0 on hit.
  updatePlantAbility(board, dt = 0, pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return false;
    const props = pProps || this.resolveResolveHollyBarrierLeafPropsProperty(b);
    const cooldown = Math.max(0.1, Number((p.actions && p.actions[0] && p.actions[0].Cooldown1) ?? props.Cooldown1 ?? 1.0));
    const curTime = typeof b.elapsedTime === "number" ? b.elapsedTime : (this.f32_18 + Number(dt || 0));
    if (this.f32_18 + cooldown <= curTime) {
      const didHit = this.resolveDealBarrierContact(b, this.f32_14);
      this.f32_18 += cooldown;
      if (didHit) {
        this.resolveSpawnPOPANIMEFFECTS(b);
      }
      return didHit;
    }
    return false;
  }

  // vfunc_76 @ 0xf57fe0
  // Reads byte flag at m_plant + 0x148 (planted/settled state).
  canFireWeaponAction() {
    const p = this.m_plant;
    if (!p) return false;
    return Boolean(p.u8_148 ?? (!p.isFlyingProjectile && p.hp > 0));
  }

  // vfunc_77 @ 0xf57fec
  // Syncs damage phase via sub_f580dc and copies plant state snapshot via sub_7ca164.
  getWeaponSpawnOffset(sourceSnapshot = null, board = null) {
    this.resolveEvaluateDamagePhasesAgainst(board);
    const snap = this.clonePlantStateSnapshot(sourceSnapshot);
    snap.damagePhase = this.i32_10;
    return snap;
  }
}

RtClassRegistry.registerOopClass("HollyBarrierLeaf", HollyBarrierLeaf, "PlantFramework", HollyBarrierLeaf.binaryMetadata);
export default HollyBarrierLeaf;
