/**
 * ZombieDarkWizardZapActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizardZapActionHandler.
 * RTTI Inheritance: ZombieDarkWizardZapActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e25d8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const ZCOND_HYPNOTIZED = 23; // slot 16 (0xafdf8c) & sub_afe308 (0xafe308): condition 23 check

export class ZombieDarkWizardZapActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e25d8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombieDarkWizardZapActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "use_action",
      "ZombieDarkWizard",
      "wizard_staff_ball",
      "POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT",
      "idle",
      "onAnimationDone",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieDarkWizardZapActionHandler");
  }

  // sub_afe308 (0xafe308): returns null if hypnotized, else sub_c41478 with the wizard's sheep list (+0x488) excluded
  cppPickTarget(z) {
    if (!z || z.hypnotized || z.cppHasCondition(ZCOND_HYPNOTIZED)) return null;
    const sheep = Array.isArray(z.m_cppSheep)
      ? z.m_cppSheep.filter((p) => p && p.hp > 0 && p.sheepedBy === z)
      : [];
    z.m_cppSheep = sheep;
    if (typeof z.cppFindWizardPlantTarget === "function") {
      return z.cppFindWizardPlantTarget(sheep);
    }
    return typeof z.cppFindPlantTarget === "function" ? z.cppFindPlantTarget(sheep) : null;
  }

  // ZombieDarkWizardZapActionHandler::vfunc_13 @ 0xafe40c
  onActionAnimEvent(event) {
    if (event !== "use_action") return false;
    const z = this.cppZombie();
    const b = z && z.m_board;
    const target = this.cppPickTarget(z);
    if (!target || !b || typeof b._wizardApplySheep !== "function") return false;
    const f = (this.m_definition && this.m_definition.fields) || {};
    // 0xafe40c: bolt from "wizard_staff_ball" (ProjectilePopAnim, impact POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT "idle", 0.45s in sub_134d92c),
    // SoundOnActivate, and sub_afec70 sheep rig (PlantConditions cond 2 duration FLT_MAX via sub_13399f8 -> libSnowie sub_87358 @ 0x87358 & sub_9cc54 @ 0x9cc54)
    b._wizardApplySheep(z, target, {
      boltPam: f.ProjectilePopAnim,
      sheepPam: f.SheepPopAnim,
      sheepOffset: f.SheepOffset,
      soundOnActivate: f.SoundOnActivate,
    });
    const list = z.m_cppSheep || (z.m_cppSheep = []);
    if (!list.includes(target)) {
      list.push(target);
    }
    return true;
  }

  // ZombieDarkWizardZapActionHandler::vfunc_16 @ 0xafdf8c
  startAction() {
    const z = this.cppZombie();
    if (!z || z.hypnotized || z.cppHasCondition(ZCOND_HYPNOTIZED)) {
      this.cppFinish();
      return;
    }
    // sub_afe100 (0xafe100): plays 5-char cast clip "sheep" with "onAnimationDone" completion delegate. Only the C++ class
    // cores advance that clip: the default runtime draws the cast through smashClip, and a rig clip nobody advances
    // would stay on its first frame for good.
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) z.cppPlayAnim("sheep", "once", () => this.cppFinish());
  }

  // ZombieDarkWizardZapActionHandler::vfunc_17 @ 0xafe300
  updateAction() {}

  // ZombieDarkWizardZapActionHandler::vfunc_18 @ 0xafe304
  endAction() {}
}

let _installedHandlerReg = null;
export function registerDarkWizardZapActionHandler(Reg) {
  if (!Reg || _installedHandlerReg === Reg) return;
  if (typeof Reg.registerOopClass === "function") {
    if (typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieActionHandler") !== ZombieActionHandler) {
      Reg.registerOopClass("ZombieActionHandler", ZombieActionHandler, "GameObject", ZombieActionHandler.binaryMetadata || null);
    }
    Reg.registerOopClass(
      "ZombieDarkWizardZapActionHandler",
      ZombieDarkWizardZapActionHandler,
      "ZombieActionHandler",
      ZombieDarkWizardZapActionHandler.binaryMetadata
    );
  }
  installCppCores(Reg, [{ classes: { ZombieDarkWizardZapActionHandler } }]);
  _installedHandlerReg = Reg;
}

const _tryRegisterHandler = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    registerDarkWizardZapActionHandler(window.PvZ2Apk.RtClassRegistry);
  }
};
_tryRegisterHandler();
if (typeof queueMicrotask === "function") {
  queueMicrotask(_tryRegisterHandler);
}
if (typeof window !== "undefined" && typeof window.addEventListener === "function") {
  window.addEventListener("DOMContentLoaded", _tryRegisterHandler, { once: true });
}
