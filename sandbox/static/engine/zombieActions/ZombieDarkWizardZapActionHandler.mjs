/**
 * ZombieDarkWizardZapActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizardZapActionHandler.
 * RTTI Inheritance: ZombieDarkWizardZapActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e25d8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieDarkWizardZapActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e25d8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDarkWizardZapActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","ZombieDarkWizard","wizard_staff_ball","POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT","idle","onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieDarkWizardZapActionHandler");
  }


  executeAction(zombie, board) {
    const target = board.findRandomUnsheepedPlant();
    if (!target) {
      this.timer = 1.2;
      return false;
    }
    this.resetCooldown();
    zombie.startSyncedWindupAction("sheep", 1.2333, () => {
      if (!target.isDead && !target.isWizardSheep) {
        target.isWizardSheep = true;
        target.wizardOwnerUid = zombie.uid;
        target.sheepOffsetBoard = this.rawData.SheepOffset || { mX: 0, mY: 20 };
        board._playSfx("Play_Zomb_Dark_Wizard_Cast");
      }
    });
    return true;
  }
}
