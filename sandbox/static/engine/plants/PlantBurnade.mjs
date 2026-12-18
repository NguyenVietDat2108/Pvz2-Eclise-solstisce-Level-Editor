/**
 * PlantBurnade.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBurnade.
 * RTTI Inheritance: PlantBurnade -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2476a98 (121 virtual slots)
 * Bound Solstice Entities: burnade
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantBurnade extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2476a98",
    virtualSlotCount: 121,
    rttiChain: ["PlantBurnade", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["burnade"],
    referencedClipsAndEvents: ["freeze", "attachedExplosion"],
  });

  constructor(plant) {
    super(plant);
    this.m_maxUses = 1; // +0x10
    this.m_currentUseCount = 0; // +0x14
    this.m_burnadeState = 4; // mirrors m_plant->m_state (+0x9c): 4=ready, 2=attacking, 5=plantfood
    this.m_attachedTarget = null;
  }

  // sub_f80968 @ 0xf80968: resolve BurnadeProps property sheet
  resolveResolveBurnadePropsProperty(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      MaxUsesAfterPlantfood: Math.max(1, Number(tierProps.MaxUsesAfterPlantfood ?? 3)),
      TimedExplosionProps: tierProps.TimedExplosionProps || null,
    };
  }

  // sub_5d8abc @ 0x5d8abc: validate non-null alive BoardEntity handle
  resolveWeakPtr(target) {
    return Boolean(target && typeof target.hp === "number" && target.hp > 0 && !target.hypnotized && !target.mowedDown);
  }

  // sub_c36fe4 @ 0xc36fe4: RTTI check for Zombie class
  isZombieEntityInstance(entity) {
    if (!entity || typeof entity !== "object") return false;
    if (typeof entity.isKindOf === "function") return entity.isKindOf("Zombie");
    return Boolean(typeof entity.hp === "number" && typeof entity.row === "number" && !entity.isGridTarget);
  }

  // sub_c3e44c @ 0xc3e44c: query Zombie condition tracker byte at +0x238 (1 = freeze, 3 = butter)
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie) return false;
    if (condId === 1) return Number(zombie.freezeTimer || 0) > 0;
    if (condId === 3) return Number(zombie.butterTimer || 0) > 0;
    return false;
  }

  // sub_7c8834 @ 0x7c8834: delegate base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: delegate base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_7c8e18 @ 0x7c8e18: delegate base PlantFramework::vfunc_81 (isPlantIncapacitated)
  invokeBaseIsPlantIncapacitated(_attacker = null, board = null) {
    const p = this.m_plant;
    if (p && (p.invulnerable || this.isPlantUntargetableLow())) return true;
    return this.destroyOwningPlant(board, p);
  }

  // sub_1273244 @ 0x1273244: mark Plant destroyed when all Burnade charges are expended
  destroyOwningPlant(board, plant) {
    const p = plant || this.m_plant;
    if (!p) return false;
    p._burnadeExpended = true;
    if (board && Array.isArray(board.plants)) {
      p.hp = 0;
    }
    return true;
  }

  // sub_f804ac @ 0xf804ac: enter state 2, clamp target X <= 744.0 BU, launch Burnade arc (50.0f height, 0.75f flight),
  // and attach "attachedExplosion" ComponentTimedExplosion (sub_f808ac / sub_80f428).
  updateBurnadeInternal(board, targetZombie, mutateLiveBoard = false) {
    if (!this.resolveWeakPtr(targetZombie)) return false;
    this.m_burnadeState = 2;
    this.m_attachedTarget = targetZombie;
    const props = this.resolveResolveBurnadePropsProperty(board);
    const rawBoardX = Number(targetZombie.posX ?? 744.0);
    const clampedBoardX = rawBoardX > 744.0 ? 744.0 : rawBoardX;
    if (mutateLiveBoard && targetZombie) {
      targetZombie._attachedBurnadeExplosion = {
        tag: "attachedExplosion",
        landingBoardX: clampedBoardX,
        arcHeightBu: 50.0,
        flightDur: 0.75,
        timedProps: props.TimedExplosionProps,
      };
    }
    return true;
  }

  // vfunc_7 @ 0xf8049c
  // Stores 5e-324 as f64 at +0x10 -> m_maxUses = 1 (+0x10), m_currentUseCount = 0 (+0x14).
  initPlantFramework(_board, _prof = null, _tierProps = null) {
    this.m_maxUses = 1;
    this.m_currentUseCount = 0;
    this.m_burnadeState = 4;
    if (this.m_plant && this.m_plant.burnadeUsesRem == null) {
      this.m_plant.burnadeUsesRem = 1;
    }
  }

  // vfunc_36 @ 0xf80ac4
  // When in ready state 4, scans weapon 0 target (sub_5d8abc) and attaches timed explosion via sub_f804ac (0xf804ac).
  // Returns false when called from BoardUpdate's 60FPS plant loop so inline Burnade animation/explosion rendering runs seamlessly.
  updatePlantAbility(board, dt = undefined) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return false;
    if (this.m_burnadeState === 4 && !(p.pfTimer > 0)) {
      const cand = Array.isArray(b.zombies)
        ? b.zombies.find((z) => this.resolveWeakPtr(z) && z.row === p.row && this.canTriggerAbilityNow(z))
        : null;
      if (this.resolveWeakPtr(cand)) {
        this.updateBurnadeInternal(b, cand, dt === undefined);
      }
    }
    return false;
  }

  // vfunc_40 @ 0xf80da0
  // Returns true iff m_plant->m_state (+0x9c) == 4 (ready to receive Plant Food).
  isInstantOrSingleUsePlant() {
    if (this.m_plant && this.m_plant._burnadeAttacking) return false;
    return this.m_burnadeState === 4;
  }

  // vfunc_41 @ 0xf80db4
  // Transitions m_state (+0x9c) = 5, delegates PlantFramework_vfunc_41_0x7c8834 (0x7c8834),
  // and reloads MaxUsesAfterPlantfood charges for live 60FPS combat.
  activatePlantFood(board, ctx = null) {
    this.m_burnadeState = 5;
    if (!ctx) {
      const props = this.resolveResolveBurnadePropsProperty(board);
      this.m_maxUses = props.MaxUsesAfterPlantfood;
      this.m_currentUseCount = 0;
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { p, pam, rigApi, tierProps } = ctx;
    p.hp = p.maxHp;
    const maxUsesPf = Math.max(1, Number((tierProps && tierProps.MaxUsesAfterPlantfood) || 3));
    p.burnadeUsesRem = maxUsesPf;
    this.m_maxUses = maxUsesPf;
    this.m_currentUseCount = 0;
    p._burnadeAttacking = false;
    p._burnadeAtkTimer = 0;
    const pfDurBn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 1.5) : 1.5;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurBn, loop: false }];
    p.pfTimer = pfDurBn;
    p.pfElapsed = 0;
    return true;
  }

  // vfunc_42 @ 0xf80e80
  // Calls base PlantFramework_vfunc_42_0x7c8cc4 (0x7c8cc4) and restores m_state (+0x9c) = 4.
  onPlantFoodEnded(board) {
    this.m_burnadeState = 4;
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_57 @ 0xf80d14
  getRenderSortOffset() {
    return 5;
  }

  // vfunc_61 @ 0x1021b7c
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_73 @ 0x1021b84
  vfunc_73() {}

  // vfunc_81 @ 0xf80be0
  // When contacted in state 4 by a Zombie (sub_c36fe4), attaches Burnade directly via sub_f804ac; otherwise delegates to PlantFramework_vfunc_81_0x7c8e18 (0x7c8e18).
  isPlantIncapacitated(attacker = null, board = null) {
    if (this.m_burnadeState === 4) {
      if (attacker && this.isZombieEntityInstance(attacker)) {
        return this.updateBurnadeInternal(board, attacker, true);
      }
      return this.invokeBaseIsPlantIncapacitated(attacker, board);
    }
    return false;
  }

  // vfunc_86 @ 0xf80dc4
  // Handles PAM frame command "freeze": reloads m_maxUses from BurnadeProps (sub_f80968) in state 5, or increments m_currentUseCount in state 2 (destroying via sub_1273244 when expended).
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") !== "freeze") return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (this.m_burnadeState === 5) {
      const props = this.resolveResolveBurnadePropsProperty(b);
      this.m_maxUses = props.MaxUsesAfterPlantfood;
      return true;
    }
    if (this.m_burnadeState === 2) {
      this.m_currentUseCount += 1;
      if (this.m_currentUseCount >= this.m_maxUses) {
        this.destroyOwningPlant(b, this.m_plant);
      } else {
        this.m_burnadeState = 4;
      }
    }
    return true;
  }

  // vfunc_87 @ 0xf80d00
  // Untargetable while mid-attack (m_state == 2).
  isPlantUntargetableLow() {
    if (this.m_plant && this.m_plant._burnadeAttacking) return true;
    return this.m_burnadeState === 2;
  }

  // vfunc_110 @ 0xf80d1c
  // Rejects dying (vfunc_76), frozen (sub_c3e44c(z, 1)), buttered (sub_c3e44c(z, 3)), or airborne/untargetable zombies unless already in state 2.
  canTriggerAbilityNow(targetZombie) {
    if (!targetZombie || targetZombie.hp <= 0 || targetZombie.bleedingOut || targetZombie.mowedDown) return false;
    if (this.hasZombieConditionFlag(targetZombie, 1) || this.hasZombieConditionFlag(targetZombie, 3)) return false;
    if (this.m_burnadeState === 2) return true;
    if (targetZombie.flying || targetZombie._parrotUntargetable || targetZombie.isUnderDancerPiano) return false;
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantBurnade", PlantBurnade, "PlantFramework", PlantBurnade.binaryMetadata);
export default PlantBurnade;
