/**
 * PlantAilmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAilmint.
 * RTTI Inheritance: PlantAilmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2471da8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantAilmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2471da8",
    virtualSlotCount: 127,
    rttiChain: ["PlantAilmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0x100; // +0x10: Ail-mint plant family bitmask (256)
    this.i32_2c = 0x7f7fffff; // +0x2c: FLT_MAX timer sentinel
  }

  // sub_f6178c @ 0xf6178c: resolve AilmintProps property sheet (+0x1fc PoisonDuration, +0x200 PoisonDamage)
  resolveResolveAilmintPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props =
      (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) ||
      (b && p && typeof b._getPlantProps === "function" ? b._getPlantProps(p) : null) ||
      {};
    return {
      PoisonDuration: Number(props.PoisonDuration ?? 10.0),
      PoisonDamage: Number(props.PoisonDamage ?? 10.0),
    };
  }

  // sub_f6152c @ 0xf6152c: query all enemy zombies on board (PlantFramework::vfunc_20(2, 0x800), Zombie type sub_c36fe4)
  // and apply poison condition 45 (sub_c40cc0) using AilmintProps::PoisonDuration (+0x1fc) and PoisonDamage (+0x200).
  invokePoisonDuration(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveAilmintPropsProperty(b);
    const duration = Math.max(0, props.PoisonDuration);
    const dps = Math.max(0, props.PoisonDamage);
    if (!b || !Array.isArray(b.zombies)) return 0;

    let poisonedCount = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.mowedDown) continue;
      if (typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, "poison", duration, { dps, sourcePlant: p, condId: 45 });
      } else {
        z.poisonTimer = Math.max(Number(z.poisonTimer || 0), duration);
        z.poisonDps = Math.max(Number(z.poisonDps || 0), dps);
      }
      poisonedCount++;
    }
    return poisonedCount;
  }

  // vfunc_7 @ 0xf614ec — PlantFramework::initPlantFramework
  // Initializes Ail-mint family mask (+0x10 = 0x100), enters mint state 10 via vfunc_124(10), and resets +0x2c = FLT_MAX.
  initPlantFramework(board = null) {
    this.i32_10 = 0x100;
    if (this.m_plant) {
      this.m_plant.mintFamilyMask = 0x100;
    }
    const res = typeof this.vfunc_124 === "function" ? this.vfunc_124(10, board) : 10;
    this.i32_2c = 0x7f7fffff;
    return res;
  }

  // vfunc_123 @ 0xf61528 — PlantEmpowermint::onEmpowermintBoardEffect
  // Applies Ail-mint boardwide poison effect via sub_f6152c.
  vfunc_123(board = null) {
    return this.invokePoisonDuration(board);
  }
}

RtClassRegistry.registerOopClass("PlantAilmint", PlantAilmint, "PlantEmpowermint", PlantAilmint.binaryMetadata);
export default PlantAilmint;
