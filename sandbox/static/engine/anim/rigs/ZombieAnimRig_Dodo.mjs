/**
 * ZombieAnimRig_Dodo.mjs
 * libPVZ2.so ZombieAnimRig_Dodo (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Dodo -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24017e8 (67 virtual slots)
 * Bound Solstice Entities: beghouled_iceage, beghouled_iceage_template, iceage_dodo, iceage_dodo_template, iz_dodo, leprachaun_dodo
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

function resolveDodoImpRig(rig) {
  // ZombieAnimRig_Dodo::vfunc_41 (0xb8afc8): resolve ZombieType "tutorial_imp" rig template
  const typeDir = (typeof globalThis !== "undefined" && globalThis.__pvz2ZombieTypeDir) || null;
  if (typeDir && typeof typeDir.get === "function") {
    const entry = typeDir.get("tutorial_imp");
    if (entry && entry.animRig) return entry.animRig;
  }
  return rig ? { typeName: "tutorial_imp", sourceRig: rig } : { typeName: "tutorial_imp" };
}

export class ZombieAnimRig_Dodo extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24017e8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Dodo", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_iceage", "beghouled_iceage_template", "iceage_dodo", "iceage_dodo_template", "iz_dodo", "leprachaun_dodo"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Dodo::vfunc_21 @ 0xb8afa0
  markRigVisualDirty() {
    // ZombieAnimRig_Dodo::vfunc_21 (0xb8afa0): sub_b88d68(this, 0) then ZombieAnimRig::vfunc_21 (0x8de104)
    this.m_dodoVisualDirty = false;
    this.m_visualDirty = true;
    return super.markRigVisualDirty?.();
  }

  // ZombieAnimRig_Dodo::vfunc_41 @ 0xb8afc8
  cloneZombieRigForDeath() {
    // ZombieAnimRig_Dodo::vfunc_41 (0xb8afc8): resolves "tutorial_imp" from ObjectTypeDirectory_ZombieType
    return resolveDodoImpRig(this);
  }
}
