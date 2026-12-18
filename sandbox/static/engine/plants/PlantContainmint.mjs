/**
 * PlantContainmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantContainmint.
 * RTTI Inheritance: PlantContainmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2472728 (127 virtual slots)
 * Bound Solstice Entities: containmint, containmint_X29Y5, containmint_X29Y2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantContainmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472728",
    virtualSlotCount: 127,
    rttiChain: ["PlantContainmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["containmint", "containmint_X29Y5", "containmint_X29Y2"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0x400; // +0x10: Contain-mint family bitmask (0x400)
    this.i32_2c = 0x7f7fffff; // +0x2c: pulse timer sentinel (FLT_MAX)
  }

  // sub_f63428 @ 0xf63428: resolve ContainmintProps from m_plant->m_propertySheet (+312)
  resolveResolveContainmintPropsPlant(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_f631dc @ 0xf631dc: query active Zombie entities (vfunc_20(2, 0x800), sub_c36fe4)
  // and stun each qualifying zombie via Zombie::vfunc_68(m_plant, ContainmintProps::StunDuration @ +0x1fc).
  findContainmintTargetZombie(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveContainmintPropsPlant(b);
    const stunDuration = Math.max(0, Number(props.StunDuration ?? 1.0));
    if (!b || !Array.isArray(b.zombies) || stunDuration <= 0) return 0;

    const stunCond = typeof b._h2_condName === "function" ? (b._h2_condName(2) || "stun") : "stun";
    let stunnedCount = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.mowedDown || z.isUnderDancerPiano) continue;
      if (typeof z.isKindOf === "function" && !z.isKindOf("Zombie")) continue;
      if (typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, stunCond, stunDuration);
      } else {
        z.stunTimer = Math.max(Number(z.stunTimer || 0), stunDuration);
      }
      stunnedCount++;
    }
    return stunnedCount;
  }

  // vfunc_7 @ 0xf6319c
  // Sets Contain-mint family mask +0x10 = 0x400, registers family index 10 via PlantEmpowermint::vfunc_124,
  // and resets +0x2c = 0x7f7fffff (FLT_MAX).
  initPlantFramework(board, prof = null, tierProps = null) {
    this.i32_10 = 0x400;
    let res = 10;
    if (typeof this.vfunc_124 === "function") {
      res = this.vfunc_124(10);
    } else if (this.m_plant) {
      this.m_plant.empowermintFamilyIndex = 10;
      this.m_plant.empowermintFamilyMask = 0x400;
    }
    this.i32_2c = 0x7f7fffff;
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
    return res;
  }

  // vfunc_123 @ 0xf631d8
  // Triggers Contain-mint board-wide zombie stun burst (tail-call to sub_f631dc).
  vfunc_123(board) {
    return this.findContainmintTargetZombie(board);
  }
}

RtClassRegistry.registerOopClass("PlantContainmint", PlantContainmint, "PlantEmpowermint", PlantContainmint.binaryMetadata);
export default PlantContainmint;
