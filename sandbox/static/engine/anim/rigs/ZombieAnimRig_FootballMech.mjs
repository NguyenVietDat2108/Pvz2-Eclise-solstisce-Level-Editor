/**
 * ZombieAnimRig_FootballMech.mjs
 * libPVZ2.so ZombieAnimRig_FootballMech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FootballMech -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a4048 (68 virtual slots)
 * Bound Solstice Entities: football_mech, football_mech_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Mech } from "./ZombieAnimRig_Mech.mjs";

export class ZombieAnimRig_FootballMech extends ZombieAnimRig_Mech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a4048",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_FootballMech", "ZombieAnimRig_Mech", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["football_mech", "football_mech_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_FootballMech::vfunc_67 @ 0x11ca7d0
  onMechRigEmpStateChanged(stage = 0) {
    const s = Number(stage) | 0;
    for (let i = 1; i <= 6; i++) {
      const visible = s === i;
      this.setLayerVisible?.(`damage${i}_helmet`, visible);
      if (i >= 4) {
        this.setLayerVisible?.(`damage${i}_leg`, visible);
      }
    }
  }
}
