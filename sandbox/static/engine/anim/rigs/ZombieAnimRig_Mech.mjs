/**
 * ZombieAnimRig_Mech.mjs
 * libPVZ2.so ZombieAnimRig_Mech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a3b30 (68 virtual slots)
 * Bound Solstice Entities: future_gargantuar, future_gargantuar_s18, future_gargantuar_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Gargantuar } from "./ZombieAnimRig_Gargantuar.mjs";

// ZombieAnimRig_Mech has no static layer tables; own slots update visual dirty state and EMP callback.

export class ZombieAnimRig_Mech extends ZombieAnimRig_Gargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a3b30",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_Mech", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["future_gargantuar", "future_gargantuar_s18", "future_gargantuar_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Mech::vfunc_21 @ 0x11c93e0
  markRigVisualDirty() {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty();
    }
    return this.onMechRigEmpStateChanged(0);
  }

  // ZombieAnimRig_Mech::vfunc_67 @ 0x11c9cd4
  onMechRigEmpStateChanged(empFlag = 0) {
    void empFlag;
    return undefined;
  }
}
