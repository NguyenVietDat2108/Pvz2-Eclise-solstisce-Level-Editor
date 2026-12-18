/**
 * ZombieAnimRig_DarkWizard.mjs
 * libPVZ2.so ZombieAnimRig_DarkWizard (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkWizard -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e2da8 (67 virtual slots)
 * Bound Solstice Entities: dark_wizard, dark_wizard_template, dark_wizard_veteran, iz_wizard, sportzball_wizard, spring_wizard
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_DarkWizard extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e2da8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_DarkWizard", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_wizard", "dark_wizard_template", "dark_wizard_veteran", "iz_wizard", "sportzball_wizard", "spring_wizard"],
  });

  static clipGetterSlots = Object.freeze([]);
}
