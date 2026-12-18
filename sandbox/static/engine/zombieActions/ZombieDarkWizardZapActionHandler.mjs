/**
 * ZombieDarkWizardZapActionHandler.mjs
 * libPVZ2.so ZombieDarkWizardZapActionHandler (vtable 0x23e25d8, 19 slots).
 * RTTI Inheritance: ZombieDarkWizardZapActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 *
 * C++ core (?engine=cpp): created by ZombieWithActions.cppStartAction for a ZombieDarkWizardZapActionDefinition.
 * vfunc_16 starts the cast clip, vfunc_13 zaps on the clip's "use_action" event, vfunc_17 / vfunc_18 are empty.
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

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

  // ZombieDarkWizardZapActionHandler::vfunc_16 @ 0xafdf8c (start): a hypnotized wizard (condition 23) ends the action
  // at once; otherwise the rig plays its action clip with the "onAnimationDone" callback (sub_afe100: rig state 6,
  // clip name of 5 characters - "sheep", the only clip of POPANIM_ZOMBIE_ZOMBIE_DARK_WIZARD with the use_action event)
  vfunc_16() {
    const z = this.cppZombie();
    if (!z || z.cppHasCondition(23)) {
      this.cppFinish();
      return;
    }
    z.cppPlayAnim("sheep", "once", () => this.cppFinish());
  }

  // ZombieDarkWizardZapActionHandler::vfunc_13 @ 0xafe40c (animation event): on "use_action" pick the target
  // (sub_afe308); none -> nothing. Then the bolt from the "wizard_staff_ball" layer (ProjectilePopAnim, impact
  // POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT "idle", 0.45 s in sub_134d92c), SoundOnActivate (definition +88)
  // and the sheep on the plant (sub_afec70: SheepPopAnim at the plant + SheepOffset, plant joins the wizard's lists)
  vfunc_13(event) {
    if (event !== "use_action") return;
    const z = this.cppZombie();
    const b = z && z.m_board;
    const target = this.cppPickTarget(z);
    if (!target || !b || typeof b._wizardApplySheep !== "function") return;
    const f = (this.m_definition && this.m_definition.fields) || {};
    b._wizardApplySheep(z, target, {
      boltPam: f.ProjectilePopAnim,
      sheepPam: f.SheepPopAnim,
      sheepOffset: f.SheepOffset,
      soundOnActivate: f.SoundOnActivate,
    });
    (z.m_cppSheep || (z.m_cppSheep = [])).push(target);
  }

  // ZombieDarkWizardZapActionHandler::vfunc_17 @ 0xafe300 (empty)
  vfunc_17() {}

  // ZombieDarkWizardZapActionHandler::vfunc_18 @ 0xafe304 (empty)
  vfunc_18() {}

  // sub_afe308 @ 0xafe308: no target while hypnotized; otherwise sub_c41478 with the wizard's sheep list (+0x488)
  // excluded
  cppPickTarget(z) {
    if (!z || z.cppHasCondition(23)) return null;
    const sheep = (z.m_cppSheep || []).filter((p) => p && p.hp > 0);
    z.m_cppSheep = sheep;
    return z.cppFindPlantTarget(sheep);
  }
}
