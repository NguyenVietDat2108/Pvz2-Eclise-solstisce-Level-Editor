/**
 * PlantAnimRig_Tumbleweed.mjs
 * libPVZ2.so PlantAnimRig_Tumbleweed (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Tumbleweed -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c658 (68 virtual slots)
 * Bound Solstice Entities: egg_raps_spawner, izp_buff, tumbleweed, unused_47, unused_49
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function resolveTumbleweedLevelFromPlantDir(rig) {
  // PlantAnimRig_Tumbleweed::vfunc_21 (0xfaff60): resolves "tumbleweed" from ObjectTypeDirectory_PlantType
  // and queries its level/tier via sub_1481cf8
  const plantDir = (typeof globalThis !== "undefined" && globalThis.__pvz2PlantTypeDir) || null;
  const entry = plantDir && typeof plantDir.get === "function" ? plantDir.get("tumbleweed") : null;
  const level = entry && Number.isFinite(entry.level) ? entry.level : (rig?.m_plantLevel ?? 0);
  return { plantTypeName: "tumbleweed", level };
}

export class PlantAnimRig_Tumbleweed extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c658",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Tumbleweed", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["egg_raps_spawner", "izp_buff", "tumbleweed", "unused_47", "unused_49"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Tumbleweed::vfunc_21 @ 0xfaff60
  markRigVisualDirty() {
    // PlantAnimRig_Tumbleweed::vfunc_21 (0xfaff60): calls PlantAnimRig::vfunc_21 (0x5c7484),
    // resolves PlantType "tumbleweed", and syncs rig tier/level visual state
    super.markRigVisualDirty?.();
    const info = resolveTumbleweedLevelFromPlantDir(this);
    this.m_tumbleweedType = info.plantTypeName;
    this.m_tumbleweedLevel = info.level;
    return this.m_tumbleweedLevel;
  }
}
