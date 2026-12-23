/**
 * PlantEnlightenmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnlightenmint.
 * RTTI Inheritance: PlantEnlightenmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470f68 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint, cppResolveEmpowermintPlant, cppResolveEmpowermintProps } from "./PlantEmpowermint.mjs";
import { cppEmitSplitSunOrbs } from "./PlantSunflower.mjs";

const ENLIGHTENMINT_FAMILY_MASK = 32;

// sub_f5e0a0 (0xf5e0a0): PlantPropertySheet.Powers (+0xb0) entry 1, cast to PowerPropsSunProducer (sub_13bb40c).
// PlantGoldbloom::vfunc_69 (0xe57e2c) reads the same power through sub_cb7fa0(Powers, 1)
export function cppResolveEnlightenmintSunAmount(board, p, prof, tierProps) {
  const pick = (list) => {
    if (!Array.isArray(list) || !list.length) return null;
    const isSun = (e) => e && String(e.Type || "").toLowerCase() === "sunproducer";
    return (isSun(list[1]) && list[1]) || list.find(isSun) || null;
  };
  const amountOf = (entry) => {
    if (!entry) return 0;
    const od = entry.objdata || (entry.record && entry.record.obb && entry.record.obb.objdata) || null;
    if (od && Number(od.Amount) > 0) return Number(od.Amount);
    const m = /(\d+)$/.exec(String(entry.Props || ""));
    return m ? Number(m[1]) : 0;
  };
  const pcat = p && board && board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const resolved = pick(prof && prof.resolvedPowers) || pick(pcat && pcat.resolvedPowers);
  if (resolved) return amountOf(resolved);
  const raw = pick(tierProps && tierProps.Powers && tierProps.Powers.List);
  if (raw) {
    const rec = board && board.catalog && board.catalog.powers ? board.catalog.powers[raw.Props] : null;
    return amountOf({ ...raw, record: rec });
  }
  return 0;
}

export class PlantEnlightenmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470f68",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnlightenmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantEnlightenmint") {
    super(plantEntity, className);
  }

  // PlantEnlightenmint::vfunc_7 @ 0xf5e060: family mask 32, then PlantEmpowermint::vfunc_124(10)
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const res = super.initPlantFramework(board, prof, tierProps);
    this.i32_10 = ENLIGHTENMINT_FAMILY_MASK;
    return res;
  }

  // PlantEnlightenmint::vfunc_123 @ 0xf5e09c -> sub_f5e0a0 (0xf5e0a0): produces the Amount of its second power
  // (PowerPropsSunProducer) from the mint, split into sun orbs by sub_a431cc / sub_a4329c like a Sunflower
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const res = cppResolveEmpowermintProps(board, p, prof, tierProps);
    const amount = cppResolveEnlightenmintSunAmount(board, p, res.prof, res.tierProps);
    if (!(amount > 0)) return 0;
    return cppEmitSplitSunOrbs(board, p, amount, { x: 0, y: -52 });
  }
}
