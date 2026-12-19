/**
 * PlantAnimRig_HollyBarrierLeaf.mjs
 * libPVZ2.so PlantAnimRig_HollyBarrierLeaf (anim rig). Ported all 3 own C++ vtable slots from PlantAnimRig_HollyBarrierLeaf.cpp.
 * RTTI Inheritance: PlantAnimRig_HollyBarrierLeaf -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ff48 (68 virtual slots)
 * Bound Solstice Entities: hollybarrierleaf, hollybarrierleafplantfood
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function playHollyLeafViaSnowie(rig, clipName) {
  // libSnowie sub_9d714 overrides libPVZ2 sub_9dbce4
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook: "libSnowie sub_9d714" });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_HollyBarrierLeaf extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ff48",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HollyBarrierLeaf", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hollybarrierleaf", "hollybarrierleafplantfood"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_HollyBarrierLeaf::vfunc_22 @ 0xf58348
  onPopAnimCommandEvent() {
    return undefined;
  }

  // PlantAnimRig_HollyBarrierLeaf::vfunc_46 @ 0xf582d8
  getPlantStageOrDamageClipName(stateCtx) {
    const clip = this._hollyLeafClip || stateCtx?.entity?.leafClip || "animation2";
    playHollyLeafViaSnowie(this, clip);
    return true;
  }

  // PlantAnimRig_HollyBarrierLeaf::vfunc_48 @ 0xf5834c
  onPlantRigStageChanged(plantRef, stateCtx) {
    void plantRef;
    const powered = Boolean(stateCtx?.entity?.isPoweredLeaf);
    this._hollyLeafClip = powered ? "animation4" : "animation2";
    return this._hollyLeafClip;
  }
}
