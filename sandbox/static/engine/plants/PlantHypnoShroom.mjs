/**
 * PlantHypnoShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHypnoShroom.
 * RTTI Inheritance: PlantHypnoShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2460be8 (121 virtual slots)
 * Bound Solstice Entities: hypnoshroom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHypnoShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460be8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHypnoShroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hypnoshroom"],
    referencedClipsAndEvents: [
      "Hypnoshroom Absolute",
      "Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood",
      "Play_Plant_DarkAges_HypnoShroom_Transform",
    ],
  });

  constructor(plant) {
    super(plant);
  }

  // Helper sub_eca8d4 (0xeca8d4): resolves HypnoShroomProps for this plant
  resolveResolvesHypnoShroomPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      HealsOnHypnosis: Boolean(tierProps.HealsOnHypnosis ?? false),
      HypnotismHealPercentage: Number(tierProps.HypnotismHealPercentage ?? 1.0),
      CannotBeHypnotized: Array.isArray(tierProps.CannotBeHypnotized) ? tierProps.CannotBeHypnotized : [],
    };
  }

  // Helper sub_eca3e8 (0xeca3e8): checks if zombie type is listed in CannotBeHypnotized
  resolveChecksZombieType(zombie, board = null) {
    if (!zombie) return true;
    const props = this.resolveResolvesHypnoShroomPropsThis(board);
    const zType = String(zombie.typeName || zombie.id || "").toLowerCase();
    return props.CannotBeHypnotized.some((entry) => String(entry || "").toLowerCase() === zType);
  }

  // Helper sub_eca5c4 (0xeca5c4): transforms eating zombie into a hypnotized Gargantuar when eaten during Plant Food
  resolveTransformsEatingZombie(zombie, board = null) {
    const p = this.m_plant || this;
    if (!zombie) return false;
    zombie.hypnotized = true;
    zombie.morphedToGargantuar = true;
    if (board && typeof board._hypnotizeZombieToGarg === "function") {
      board._hypnotizeZombieToGarg(zombie, p);
    }
    return true;
  }

  // Helper sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood(board = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // Helper sub_c36fe4 (0xc36fe4): verifies entity is a Zombie instance
  isZombieEntityInstance(entity) {
    return Boolean(entity && typeof entity === "object" && (entity.zombieClass || (typeof entity.isKindOf === "function" && entity.isKindOf("Zombie")) || entity.hp !== undefined || !entity.isPlant));
  }

  // Helper sub_c4677c (0xc4677c): checks zombie immunity tag (e.g., "Hypnoshroom Absolute")
  updateChilibeanInternal(zombie, _plant, immunityTag) {
    return Boolean(zombie && Array.isArray(zombie.immunities) && zombie.immunities.includes(immunityTag));
  }

  // Helper sub_c41d3c (0xc41d3c): hypnotizes zombie and applies optional heal percentage
  resolveHypnotizesZombieApplies(zombie, healOnHypno, healPct) {
    if (!zombie) return false;
    zombie.hypnotized = true;
    if (healOnHypno && zombie.maxHp) {
      zombie.hp = Math.min(zombie.maxHp, Number(zombie.hp || 0) + zombie.maxHp * healPct);
    }
    return true;
  }

  // Helper sub_a38d18 (0xa38d18): dispatches transformation sound effect through AudioMgr
  invokePostEvent(board, sfxEvent, target) {
    if (board && typeof board._playSound === "function") {
      board._playSound(sfxEvent, target);
    } else if (target) {
      target._lastAudioEvent = sfxEvent;
    }
    return sfxEvent;
  }

  // Helper sub_7ca164 (0x7ca164): clones DamageInfo struct
  clonePlantStateSnapshot(damageInfo) {
    return damageInfo ? Object.assign({}, damageInfo) : { amount: 0, flags: 0 };
  }

  // vfunc_7 @ 0xeca128
  initPlantFramework() {}

  // vfunc_40 @ 0xeca9e8
  isInstantOrSingleUsePlant() {
    const p = this.m_plant || this;
    return Number(p.m_state ?? 4) !== 5 && !Boolean(p.pfHypnoGarg);
  }

  // vfunc_41 @ 0xeca9fc
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || this;
    p.m_state = 5;
    // Delegates base PlantFramework_vfunc_41_0x7c8834
    if (!ctx) {
      p.pfHypnoGarg = true;
      return this.invokeBaseActivatePlantFood(board);
    }

    const { pam, rigApi } = ctx;
    p.pfHypnoGarg = true;
    p.hp = Math.max(p.hp, p.maxHp || 300);
    const onDurHy = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 38.0 / 30.0)
      : (38.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurHy, loop: false }];
    p.pfTimer = onDurHy;
    p.pfElapsed = 0;
    return true;
  }

  // vfunc_57 @ 0xeca12c
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_77 @ 0xeca134
  getWeaponSpawnOffset(damageInfo, board = null) {
    const p = this.m_plant || this;
    const attacker = damageInfo && (damageInfo.attacker || damageInfo.source);
    // Verifies attacker is a Zombie (sub_c36fe4), not excluded (_sub_eca3e8), bite damage flags (& 5), lethal bite, and not immune ("Hypnoshroom Absolute" via sub_c4677c)
    if (this.isZombieEntityInstance(attacker) && !this.resolveChecksZombieType(attacker, board)) {
      const dmgFlags = Number((damageInfo && damageInfo.flags) ?? 1);
      const curHp = Number(p.hp ?? p.m_health ?? 300);
      const dmgAmt = Number((damageInfo && damageInfo.amount) ?? 0);
      const untargetable = typeof this.isPlantUntargetableLow === "function" ? Boolean(this.isPlantUntargetableLow()) : false;
      const isImmune = this.updateChilibeanInternal(attacker, p, "Hypnoshroom Absolute");
      if ((dmgFlags & 5) !== 0 && curHp > 0 && (curHp - dmgAmt) <= 0 && !untargetable && !isImmune) {
        let sfxEvent = "";
        if (Number(p.m_state ?? 0) === 5 || Boolean(p.pfHypnoGarg)) {
          this.resolveTransformsEatingZombie(attacker, board);
          sfxEvent = "Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood";
        } else {
          const props = this.resolveResolvesHypnoShroomPropsThis(board);
          this.resolveHypnotizesZombieApplies(attacker, props.HealsOnHypnosis, props.HypnotismHealPercentage);
          sfxEvent = "Play_Plant_DarkAges_HypnoShroom_Transform";
        }
        this.invokePostEvent(board, sfxEvent, attacker);
      }
    }
    return this.clonePlantStateSnapshot(damageInfo);
  }
}

RtClassRegistry.registerOopClass("PlantHypnoShroom", PlantHypnoShroom, "PlantFramework", PlantHypnoShroom.binaryMetadata);
export default PlantHypnoShroom;
