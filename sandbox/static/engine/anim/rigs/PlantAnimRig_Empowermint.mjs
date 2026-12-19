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

// Helper: ActionEventSubSystem clip-override wrapper for sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
function resolveClipOverride9d540(rig, clipName) {
  const sys = rig?.m_owner?.board?.actionEventSubSystem || globalThis.__actionEventSubSystem || null;
  if (!sys || !clipName) return clipName;
  const overrides = sys.clipOverrides || sys.m_clipOverrides || null;
  if (!overrides) return clipName;
  const rigKey = rig.constructor?.name || "";
  return (overrides[rigKey] && overrides[rigKey][clipName]) || clipName;
}

function playClipOrFallback9d540(rig, clipName, loopMode = 0, delegate = null) {
  // libSnowie sub_9d540 @ 0x9d540 (inline hook replacing sub_9dbedc)
  const resolved = resolveClipOverride9d540(rig, clipName);
  if (typeof rig.playClip === "function") {
    const res = rig.playClip(resolved, loopMode, delegate);
    return res !== -1 && res !== false;
  }
  rig.m_currentClip = resolved;
  rig.m_loopMode = loopMode;
  return true;
}

export class PlantAnimRig_Empowermint extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24701f8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Empowermint", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["appeasemint", "bombardmint", "cloaking_tile", "containmint", "containmint_X29Y2", "containmint_X29Y5", "enchantmint", "enforcemint", "filamint", "peppermint", "reinforcemint", "wintermint"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Empowermint::vfunc_46 @ 0xf5a114
  getPlantStageOrDamageClipName(delegate = null) {
    // 0xf5a114: SSO len=8 (4 chars) = "loop", loopMode=2 -> libSnowie sub_9d540 (sub_9dbedc)
    return playClipOrFallback9d540(this, "loop", 2, delegate);
  }
}
