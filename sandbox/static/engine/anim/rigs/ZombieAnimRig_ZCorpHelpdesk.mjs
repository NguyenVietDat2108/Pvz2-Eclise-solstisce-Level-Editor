/**
 * ZombieAnimRig_ZCorpHelpdesk.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpHelpdesk (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpHelpdesk -> ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2414648 (67 virtual slots)
 * Bound Solstice Entities: zcorp_helpdesk
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_LostCityLostPilot } from "./ZombieAnimRig_LostCityLostPilot.mjs";

export class ZombieAnimRig_ZCorpHelpdesk extends ZombieAnimRig_LostCityLostPilot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2414648",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ZCorpHelpdesk", "ZombieAnimRig_LostCityLostPilot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_helpdesk"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61]);

  // ZombieAnimRig_ZCorpHelpdesk::vfunc_21 @ 0xbee428
  markRigVisualDirty() {
    this.u8_299 = 1;
    if (typeof super.markRigVisualDirty === "function") {
      return super.markRigVisualDirty();
    }
    return undefined;
  }

  // ZombieAnimRig_ZCorpHelpdesk::vfunc_58 @ 0xbee2fc
  getZombieIdleClipName(stateCtx, pam) {
    const hasLaptop = Boolean(this.u8_299 ?? stateCtx?.entity?.hasLaptop ?? stateCtx?.hasLaptop);
    return hasLaptop ? "laptop_idle" : "idle";
  }

  // ZombieAnimRig_ZCorpHelpdesk::vfunc_59 @ 0xbee360
  getZombieWalkClipName(stateCtx, pam) {
    const hasLaptop = Boolean(this.u8_299 ?? stateCtx?.entity?.hasLaptop ?? stateCtx?.hasLaptop);
    return hasLaptop ? "laptop_walk" : "walk";
  }

  // ZombieAnimRig_ZCorpHelpdesk::vfunc_61 @ 0xbee3c4
  getZombieEatClipName(stateCtx, pam) {
    const hasLaptop = Boolean(this.u8_299 ?? stateCtx?.entity?.hasLaptop ?? stateCtx?.hasLaptop);
    return hasLaptop ? "laptop_eat" : "eat";
  }
}
