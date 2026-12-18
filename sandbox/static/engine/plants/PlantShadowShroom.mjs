/**
 * PlantShadowShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowShroom.
 * RTTI Inheritance: PlantShadowShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245a088 (121 virtual slots)
 * Bound Solstice Entities: shadowshroom, pyrevine
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantShadowShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a088",
    virtualSlotCount: 121,
    rttiChain: ["PlantShadowShroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["shadowshroom", "pyrevine"],
    referencedClipsAndEvents: ["PlantAnimRig_ShadowShroom", "use_action"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_e93efc @ 0xe93efc: resolve ShadowShroomProps (+0x1c4 PoisonDPS, +0x1c8 PoisonDuration, +0x1d0 CannotBePoisoned)
  resolveResolveShadowShroomPropsPoisonDPS(tierProps = null) {
    if (tierProps && typeof tierProps === "object") return tierProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_e938c8 @ 0xe938c8: switch PlantAnimRig_ShadowShroom visual state between normal and shadow-powered layers
  resolveSwitchPlantAnimRigShadowShroom(isShadowPowered) {
    const p = this.m_plant || null;
    if (p) {
      p._shadowShroomVisualPowered = Boolean(isShadowPowered);
      if (p.animRig && typeof p.animRig === "object") {
        p.animRig.rigClass = "PlantAnimRig_ShadowShroom";
        p.animRig.shadowPowered = Boolean(isShadowPowered);
      }
    }
    return Boolean(isShadowPowered);
  }

  // sub_e93ab0 @ 0xe93ab0: check whether a zombie is excluded by ShadowShroomProps::CannotBePoisoned (+0x1d0)
  cannotbepoisoned(zombie, tierProps = null) {
    if (!zombie) return true;
    const props = this.resolveResolveShadowShroomPropsPoisonDPS(tierProps);
    const noPoison = Array.isArray(props.CannotBePoisoned) ? props.CannotBePoisoned : [];
    const zId = String(zombie.id || "").toLowerCase();
    const zType = String(zombie.typeName || "").toLowerCase();
    return noPoison.some((ex) => {
      const exLow = String(ex || "").toLowerCase();
      return exLow === zId || exLow === zType;
    });
  }

  // sub_e93c64 @ 0xe93c64: spawn POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT when Shadow-shroom is eaten
  resolveSpawnPOPANIMEFFECTS(board) {
    const p = this.m_plant || null;
    if (board && p && Array.isArray(board.splats)) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
      board.splats.push({
        pam: "POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT",
        clip: "animation",
        x: LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W,
        y: LAWN_Y + (Number(p.row || 0) + 0.65) * CELL_H,
        scale: 1.0,
        elapsed: 0,
        dur: 0.9,
      });
      return true;
    }
    return false;
  }

  // sub_e93e70 @ 0xe93e70: apply poison condition 45 (and shadow contagion condition 46 when powered) to biting zombie
  resolveApplyPoisonCondition(board, zombie, isShadowPowered, tierProps = null) {
    if (!zombie || zombie.hp <= 0) return false;
    const props = this.resolveResolveShadowShroomPropsPoisonDPS(tierProps);
    const dps = Number(props.PoisonDPS ?? 30);
    const dur = Number(props.PoisonDuration ?? 30);
    if (board && typeof board._applyZombieCondition === "function") {
      const condName = typeof board._h2_condName === "function" ? board._h2_condName(45) : "poisoned";
      board._applyZombieCondition(zombie, condName || "poisoned", dur, {
        poisonDps: dps,
        contagionFx: Boolean(isShadowPowered),
      });
      return true;
    }
    zombie.poisonTimer = dur;
    zombie.poisonDps = dps;
    zombie.poisonContagion = Boolean(isShadowPowered);
    return true;
  }

  // vfunc_7 @ 0xe93708 — InitPlantFramework (4-byte empty return)
  initPlantFramework() {}

  // sub_127bbdc @ 0x127bbdc: query shadow-powered aura flag (+0xc)
  updateDusklobberInternal(plant) {
    const p = plant || this.m_plant || null;
    if (!p) return false;
    return Boolean(p.shadowPowered);
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 ActivatePlantFood
  invokeBaseActivatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    if (p) p.m_state = 5;
    if (typeof super.activatePlantFood === "function" && ctx) {
      super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 OnPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    if (p) p.pfTimer = 0;
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_c36fe4 @ 0xc36fe4: verify attacker is a Zombie instance
  isZombieEntityInstance(entity) {
    return Boolean(entity && typeof entity === "object" && (entity.hp !== undefined || entity.objclass === "Zombie" || (Array.isArray(entity.classChain) && entity.classChain.includes("Zombie"))));
  }

  // sub_7ca164 @ 0x7ca164: clone DamageInfo struct
  clonePlantStateSnapshot(dmgInfo) {
    return dmgInfo ? Object.assign({}, dmgInfo) : { x: 0, y: 0 };
  }

  // sub_86ea20 @ 0x86ea20: return active board zombie list snapshot
  resolveEaActiveBoard(board) {
    return (board && Array.isArray(board.zombies)) ? board.zombies : [];
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dead or dying (hp <= 0)
  isZombieDyingOrDead(z) {
    return !z || Number(z.hp ?? 0) <= 0 || Boolean(z.bleedingOut);
  }

  // sub_c3e258 @ 0xc3e258: check if zombie is hypnotized/allied (flags bit 4 at +0x171)
  resolveCheckZombieHypnotized(z) {
    return Boolean(z && (z.hypnotized || z.isAlliedZomboid));
  }

  // sub_c3e44c @ 0xc3e44c: check if zombie has condition active (cond 45 = poisoned)
  hasZombieConditionFlag(z, condId) {
    if (!z) return false;
    if (Number(condId) === 45) return Number(z.poisonTimer || 0) > 0;
    return false;
  }

  // sub_c40cb8 @ 0xc40cb8: access zombie condition controller (+560)
  getZombieConditionTracker(z) {
    return z || null;
  }

  // sub_c420d0 @ 0xc420d0: clear poison condition on zombie
  removeZombieCondition(ctrl, condId) {
    if (ctrl && Number(condId) === 45) {
      ctrl.poisonTimer = 0;
      return true;
    }
    return false;
  }

  // sub_c40cc0 @ 0xc40cc0: apply poison condition 45 onto zombie
  applyZombieCondition(board, z, poisonTok, pDur, pDps) {
    if (board && typeof board._applyZombieCondition === "function" && poisonTok) {
      board._applyZombieCondition(z, poisonTok, pDur, { poisonDps: pDps, contagionFx: true });
    } else if (z) {
      z.poisonTimer = pDur;
      z.poisonDps = pDps;
    }
    return true;
  }

  // vfunc_34 @ 0xe93714 — OnPlantStateReset
  onPlantStateReset() {
    const p = this.m_plant || null;
    const powered = this.updateDusklobberInternal(p);
    return this.resolveSwitchPlantAnimRigShadowShroom(powered);
  }

  // vfunc_40 @ 0xe94058 — CanReceivePlantFood
  // Returns true when m_plant.m_state != 5 (not already executing PlantFood).
  isInstantOrSingleUsePlant() {
    const p = this.m_plant || null;
    if (!p) return true;
    return p.m_state !== 5 && !(p.pfTimer > 0);
  }

  // vfunc_41 @ 0xe9406c — ActivatePlantFood
  // Sets m_plant.m_state = 5, delegates to PlantFramework_vfunc_41_0x7c8834, and executes the live 60FPS full-board poison wave.
  activatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    this.invokeBaseActivatePlantFood(board, ctx);
    if (!ctx) {
      return true;
    }
    getApkShared();
    const { pam, rigApi, prof, tierProps } = ctx;
    const pfDurSs = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 2.2) : 2.2;
    const fireAtSs = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 31.0 / 30.0)
      : (31.0 / 30.0);
    const pDpsSs = Number((prof && prof.suffixStats && prof.suffixStats.PoisonDPS) ?? tierProps.PoisonDPS ?? 30);
    const pDurSs = Number((prof && prof.suffixStats && prof.suffixStats.PoisonDuration) ?? tierProps.PoisonDuration ?? 30);
    const noPoisonArr = Array.isArray(tierProps.CannotBePoisoned) ? tierProps.CannotBePoisoned : [];
    const poisonTokSs = board._h2_condName(45);
    p.pfTimer = pfDurSs;
    p.pfAnimClip = "plantfood";
    board.pendingAmbushActions.push({
      rem: fireAtSs > 0 ? fireAtSs : (31.0 / 30.0),
      fn: () => {
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const pz = board.zombies[zi];
          if (!pz || pz.hp <= 0 || pz.hypnotized || pz.isUnderDancerPiano) continue;
          const zLowId = String(pz.id || "").toLowerCase();
          const zLowType = String(pz.typeName || "").toLowerCase();
          if (noPoisonArr.some((ex) => {
            const exLow = String(ex || "").toLowerCase();
            return exLow === zLowId || exLow === zLowType;
          })) {
            continue;
          }
          if ((pz.poisonTimer || 0) > 0 && (pz.poisonDps || pDpsSs) > 0) {
            const remBurst = (pz.poisonDps || pDpsSs) * pz.poisonTimer;
            if (remBurst > 0) {
              board._damageZombie(pz, remBurst, true, [], false, { damageFlags: ["bypass_shield", "no_flash"] });
            }
          }
          if (pz.hp > 0 && poisonTokSs) {
            board._applyZombieCondition(pz, poisonTokSs, pDurSs, { poisonDps: pDpsSs, contagionFx: true });
          }
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xe943dc — OnPlantFoodEnded
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and restores m_plant.m_state = 4.
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    this.invokeBaseOnPlantFoodEnded(board);
    if (p) {
      p.m_state = 4;
    }
    return true;
  }

  // vfunc_57 @ 0xe9370c — IsShadowFamilyPlant / GetRenderSortOffset (returns constant 1)
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_77 @ 0xe939e8 — OnFatalBiteDamageFilter (slot 77 override)
  // Verifies attacker is a Zombie (sub_c36fe4), not in CannotBePoisoned (sub_e93ab0), with bite damage flags (& 5)
  // reducing HP <= 0; spawns splat FX (sub_e93c64), poisons attacker (sub_e93e70), and clones DamageInfo (sub_7ca164).
  getWeaponSpawnOffset(dmgInfo = null, board = null) {
    const p = this.m_plant || null;
    const b = board || (p && p.m_board) || null;
    const attacker = dmgInfo && dmgInfo.attacker;
    const dmgAmount = Number((dmgInfo && dmgInfo.amount) || 0);
    const dmgFlags = Number((dmgInfo && dmgInfo.flags) ?? 1);
    if (p && this.isZombieEntityInstance(attacker) && !this.cannotbepoisoned(attacker) && (dmgFlags & 5) !== 0) {
      const curHp = Number(p.hp ?? 50);
      if (curHp > 0 && curHp - dmgAmount <= 0) {
        this.resolveSpawnPOPANIMEFFECTS(b);
        this.resolveApplyPoisonCondition(b, attacker, Boolean(p.shadowPowered));
      }
    }
    return this.clonePlantStateSnapshot(dmgInfo);
  }

  // vfunc_86 @ 0xe9407c — OnPlantAnimEvent ("use_action")
  // On "use_action" in PlantFood state 5, resolves ShadowShroomProps (sub_e93efc), iterates board zombies (sub_86ea20),
  // skips dead/dying (sub_c3e204) and hypnotized/allied (sub_c3e258) targets; if already poisoned (sub_c3e44c cond 45),
  // bursts remaining poison via sub_c40cb8 + sub_c420d0, then applies fresh poison condition 45 via sub_c40cc0.
  onPlantAnimEvent(board, eventName) {
    if (eventName !== "use_action") return false;
    const p = this.m_plant || null;
    const b = board || (p && p.m_board) || null;
    if (!b || !Array.isArray(b.zombies)) return false;
    if (p && p.m_state !== 5 && !(p.pfTimer > 0)) return false;
    const props = this.resolveResolveShadowShroomPropsPoisonDPS();
    const pDps = Number(props.PoisonDPS ?? 30);
    const pDur = Number(props.PoisonDuration ?? 30);
    const poisonTok = typeof b._h2_condName === "function" ? b._h2_condName(45) : "poisoned";
    const zombies = this.resolveEaActiveBoard(b);
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (this.isZombieDyingOrDead(z)) continue;
      if (this.resolveCheckZombieHypnotized(z)) continue;
      if (this.cannotbepoisoned(z, props)) continue;
      if (this.hasZombieConditionFlag(z, 45)) {
        const remBurst = Number(z.poisonDps || pDps) * Number(z.poisonTimer || 0);
        this.removeZombieCondition(this.getZombieConditionTracker(z), 45);
        if (remBurst > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(z, remBurst, true, [], false, { damageFlags: ["bypass_shield", "no_flash"] });
        }
      }
      if (z.hp > 0) {
        this.applyZombieCondition(b, z, poisonTok, pDur, pDps);
      }
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantShadowShroom", PlantShadowShroom, "PlantFramework", PlantShadowShroom.binaryMetadata);
export default PlantShadowShroom;
