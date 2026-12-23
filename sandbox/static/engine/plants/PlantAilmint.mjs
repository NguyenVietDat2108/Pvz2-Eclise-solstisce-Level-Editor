/**
 * PlantAilmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAilmint.
 * RTTI Inheritance: PlantAilmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2471da8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint, cppResolveEmpowermintPlant, cppResolveEmpowermintProps } from "./PlantEmpowermint.mjs";

const AILMINT_FAMILY_MASK = 0x100;

export class PlantAilmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2471da8",
    virtualSlotCount: 127,
    rttiChain: ["PlantAilmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantAilmint") {
    super(plantEntity, className);
  }

  // PlantAilmint::vfunc_7 @ 0xf614ec: family mask 0x100, then PlantEmpowermint::vfunc_124(10) and expiry FLT_MAX
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const res = super.initPlantFramework(board, prof, tierProps);
    this.i32_10 = AILMINT_FAMILY_MASK;
    return res;
  }

  // PlantAilmint::vfunc_123 @ 0xf61528 -> sub_f6152c (0xf6152c): every enemy zombie (vfunc_20(2, 0x800)) gets
  // condition 45 (poisoned) from the mint, for AilmintProps.PoisonDuration (+0x1fc, default 10) with
  // PoisonDamage (+0x200, default 10) as its strength (sub_c40cc0)
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const props = cppResolveEmpowermintProps(board, p, prof, tierProps).tierProps || {};
    const dur = Number(props.PoisonDuration ?? 10.0);
    const dmg = Number(props.PoisonDamage ?? 10.0);
    if (!(dur > 0) || typeof board._applyZombieCondition !== "function") return 0;
    const condName = (typeof board._h2_condName === "function" && board._h2_condName(45)) || "poisoned";
    let hit = 0;
    for (const z of board.zombies.slice()) {
      if (!z || !(Number(z.hp) > 0) || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      board._applyZombieCondition(z, condName, dur, { poisonDps: dmg, source: p });
      hit++;
    }
    return hit;
  }
}
