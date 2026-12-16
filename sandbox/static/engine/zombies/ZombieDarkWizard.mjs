/**
 * ZombieDarkWizard.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizard.
 * RTTI Inheritance: ZombieDarkWizard -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e2698 (215 virtual slots)
 * Bound Solstice Entities: dark_wizard, iz_wizard, dark_wizard_veteran, spring_wizard, sportzball_wizard, dark_wizard_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieDarkWizard extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e2698",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDarkWizard","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dark_wizard","iz_wizard","dark_wizard_veteran","spring_wizard","sportzball_wizard","dark_wizard_template"],
    referencedClipsAndEvents: ["ZombieDarkWizardZapActionDefinition"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkWizard" });
  }
}
