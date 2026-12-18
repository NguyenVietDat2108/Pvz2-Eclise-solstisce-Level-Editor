/**
 * PlantAnimRig_Empowermint.mjs
 * libPVZ2.so PlantAnimRig_Empowermint (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Empowermint -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24701f8 (68 virtual slots)
 * Bound Solstice Entities: appeasemint, bombardmint, cloaking_tile, containmint, containmint_X29Y2, containmint_X29Y5, enchantmint, enforcemint, filamint, peppermint, reinforcemint, wintermint
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Empowermint extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24701f8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Empowermint", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["appeasemint", "bombardmint", "cloaking_tile", "containmint", "containmint_X29Y2", "containmint_X29Y5", "enchantmint", "enforcemint", "filamint", "peppermint", "reinforcemint", "wintermint"],
  });

  static clipGetterSlots = Object.freeze([]);
}
