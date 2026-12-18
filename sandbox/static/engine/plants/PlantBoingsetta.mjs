/**
 * PlantBoingsetta.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBoingsetta.
 * RTTI Inheritance: PlantBoingsetta -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247f568 (121 virtual slots)
 * Bound Solstice Entities: sweetpotato, boingsetta
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantBoingsetta extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247f568",
    virtualSlotCount: 121,
    rttiChain: ["PlantBoingsetta", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sweetpotato", "boingsetta"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plant) {
    super(plant);
  }

  // Helper sub_fc8b90 (0xfc8b90): resolves BoingsettaProps and primary action cooldown
  resolveResolvesBoingsettaPropsPrimary(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    const primaryAction = (p.actions && p.actions[0]) || {};
    return {
      CooldownTimeMax: Number(primaryAction.CooldownTimeMax ?? tierProps.CooldownTimeMax ?? 25.0),
      ZombiePlantfoodDamage: Number(tierProps.ZombiePlantfoodDamage ?? 0.0),
      KnockbackTime: Number(tierProps.KnockbackTime ?? 0.5),
      KnockbackHeight: Number(tierProps.KnockbackHeight ?? 40.0),
      KnockbackOffset: Number(tierProps.KnockbackOffset ?? 128.0),
      PlantfoodKnockbackTime: Number(tierProps.PlantfoodKnockbackTime ?? 0.6),
      PlantfoodKnockbackHeight: Number(tierProps.PlantfoodKnockbackHeight ?? 60.0),
      PlantfoodKnockbackOffset: Number(tierProps.PlantfoodKnockbackOffset ?? 256.0),
    };
  }

  // Helper sub_fc9080 (0xfc9080): transitions PlantAnimRig to recharge/idle loop
  resolveTransitionsPlantAnimRigRecharge(animRig, loop = true) {
    const p = this.m_plant || this;
    if (animRig && typeof animRig.playIdle === "function") {
      animRig.playIdle(loop);
    } else if (p) {
      p._boingsettaIdleLoop = Boolean(loop);
    }
  }

  // Helper sub_fc9894 (0xfc9894): executes Boingsetta lane/board knockback + chill + grid-item shatter pulse
  resolveExecutesBoingsettaLane(isPlantfood = false, board = null) {
    const p = this.m_plant || this;
    const props = this.resolveResolvesBoingsettaPropsPrimary(board);
    if (board && typeof board._h2_triggerBoingsettaPulse === "function") {
      const prof = p.prof || (board._getPlantCombatProfile ? board._getPlantCombatProfile(p.id) : null);
      board._h2_triggerBoingsettaPulse(p, prof, Boolean(isPlantfood));
      return true;
    }
    if (p) {
      p._lastBoingsettaPulsePf = Boolean(isPlantfood);
      p._lastBoingsettaOffset = isPlantfood ? props.PlantfoodKnockbackOffset : props.KnockbackOffset;
    }
    return true;
  }

  // Helper sub_127323c (0x127323c): checks Plant::IsOnBoard
  isOwningPlantOnBoard(plant, board = null) {
    return Boolean(plant && plant.onBoard !== false && (plant.row !== undefined || board));
  }

  // Helper sub_14d90e4 (0x14d90e4): prepares PlantAnimRig clip delegate and triggers plant anim
  createWeakPtrHandle(board, plant, dur, clipName) {
    if (board && typeof board._triggerPlantAttackAnim === "function") {
      board._triggerPlantAttackAnim(plant, dur, clipName);
    }
    return clipName;
  }

  // Helper sub_624138 (0x624138): constructs lane target filter predicate
  resolveConstructsLaneTarget() {
    return (z, row) => Boolean(z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === row);
  }

  // Helper sub_8703d4 (0x8703d4): queries matching zombies on the specified row
  queryMatchingRowGridItems(board, row, pred) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => pred(z, row));
  }

  // Helper sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood(board = null) {
    return this.invokeBaseActivatePlantFood(board);
  }

  // Helper sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 Plant Food end
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return null;
  }

  // vfunc_7 @ 0xfc8a44
  initPlantFramework(board = null) {
    const p = this.m_plant || this;
    // Checks Plant::IsOnBoard sub_127323c; arms initial placement burst state 10 via PlantAnimRig::vfunc_34 (sub_14d90e4)
    if (this.isOwningPlantOnBoard(p, board)) {
      p.m_state = 10;
      const props = this.resolveResolvesBoingsettaPropsPrimary(board);
      const curTime = Number((board && board.elapsedTime) ?? 0);
      p.m_nextActionTime = curTime + props.CooldownTimeMax;
      p.boingTimer = props.CooldownTimeMax;
      this.createWeakPtrHandle(board, p, 0.75, "special");
      return props;
    }
    return null;
  }

  // vfunc_16 @ 0xfc8cec
  setupPlantAnimRig(board = null) {
    const p = this.m_plant || this;
    const curTime = Number((board && board.elapsedTime) ?? 0);
    if (Number(p.m_state ?? 4) === 4) {
      // Queries active targets in plant row via sub_624138 / sub_8703d4
      const row = Number(p.m_row ?? p.row ?? 0);
      const matches = this.queryMatchingRowGridItems(board, row, this.resolveConstructsLaneTarget());
      if (matches.length > 0) {
        p.m_state = 2;
        this.createWeakPtrHandle(board, p, 0.75, "attack");
        const props = this.resolveResolvesBoingsettaPropsPrimary(board);
        p.m_nextActionTime = curTime + props.CooldownTimeMax;
        return p;
      }
      this.resolveTransitionsPlantAnimRigRecharge(p.animRig || null, true);
      p.m_nextActionTime = curTime;
      return p;
    }
    p.m_nextActionTime = curTime;
    return p;
  }

  // vfunc_40 @ 0xfc9e34
  isInstantOrSingleUsePlant() {
    const p = this.m_plant || this;
    return Number(p.m_state ?? 4) === 4;
  }

  // vfunc_41 @ 0xfc9e24
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || this;
    p.m_state = 5;
    // Delegates base PlantFramework_vfunc_41_0x7c8834
    if (ctx) {
      const { prof } = ctx;
      const targetHost = (board && typeof board._h2_triggerBoingsettaPulse === "function") ? board : this;
      if (typeof targetHost._h2_triggerBoingsettaPulse === "function") {
        targetHost._h2_triggerBoingsettaPulse(p, prof, true);
      } else {
        this.resolveExecutesBoingsettaLane(true, board);
      }
      return true;
    }
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // vfunc_42 @ 0xfc9e48
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || this;
    // Delegates PlantFramework_vfunc_42_0x7c8cc4 and restores ready state 4
    const res = this.invokeBaseOnPlantFoodEnded(board);
    p.m_state = 4;
    return res;
  }

  // vfunc_86 @ 0xfc9814
  onPlantAnimEvent(eventName, board = null) {
    const p = this.m_plant || this;
    if (String(eventName || "") === "use_action") {
      const isPf = (typeof this.isPlantFoodActive === "function")
        ? Boolean(this.isPlantFoodActive())
        : (Number(p.m_state ?? 0) === 5 || Number(p.pfTimer ?? 0) > 0);
      this.resolveExecutesBoingsettaLane(isPf, board);
      return true;
    }
    return false;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantBoingsetta")) {
      p.boingTimer = (p.boingTimer || 20.0) - dt;
      if (p.boingTimer <= 0) {
        const hasRowTarget = board.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === p.row);
        if (hasRowTarget) {
          board._triggerPlantAttackAnim(p, 0.75, "attack");
          board._h2_triggerBoingsettaPulse(p, prof, false);
          p.boingTimer = Math.max(4.0, Number((prof && prof.primaryAction && prof.primaryAction.CooldownTimeMax) || 25.0));
        } else {
          p.boingTimer = 0.5;
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantBoingsetta", PlantBoingsetta, "PlantFramework", PlantBoingsetta.binaryMetadata);
export default PlantBoingsetta;
