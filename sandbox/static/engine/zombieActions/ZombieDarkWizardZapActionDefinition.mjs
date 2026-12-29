/**
 * ZombieDarkWizardZapActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizardZapActionDefinition.
 * RTTI Inheritance: ZombieDarkWizardZapActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e2528 (16 virtual slots)
 */
import { nativeWizardOnLawn,pickNativeWizardTarget } from "../zombies/NativeWizard.mjs";
import { RtObject } from "../core/RtReflection.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import {
  ZombieDarkWizardZapActionHandler,
  registerDarkWizardZapActionHandler,
} from "./ZombieDarkWizardZapActionHandler.mjs";

export class ZombieDarkWizardZapActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e2528",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieDarkWizardZapActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(definitionSpec = null) {
    super("ZombieDarkWizardZapActionDefinition");
    if (definitionSpec && typeof definitionSpec === "object") {
      this.objclass = definitionSpec.objclass || "ZombieDarkWizardZapActionDefinition";
      this.fields = definitionSpec.fields || {};
    }
  }

  // ZombieDarkWizardZapActionDefinition::vfunc_15 @ 0xaff1a8
  createActionHandler(definition = null, zombie = null) {
    const defSpec = definition || this;
    if (zombie) {
      const board=zombie.m_board;
      // Factory 0xaff1a8 calls c41478 with EMPTY exclude list; only use_action
      // later consumes live sheep exclusions.
      if(!board||!nativeWizardOnLawn(board,zombie)||!pickNativeWizardTarget(board,zombie,[]))return null;
    }
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    if (Reg) {
      registerDarkWizardZapActionHandler(Reg);
    }
    const HandlerCtor = (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieDarkWizardZapActionHandler"))
      || ZombieDarkWizardZapActionHandler;
    // sub_aff2fc (0xaff2fc): constructs ZombieDarkWizardZapActionHandler and binds owner zombie (+0x10) + definition
    const handler = new HandlerCtor(defSpec);
    handler.m_zombie = zombie || null;
    handler.m_definition = defSpec;
    handler.m_done = false;
    return handler;
  }
}

let _installedDefReg = null;
export function registerDarkWizardZapActionDefinition(Reg) {
  if (!Reg || _installedDefReg === Reg) return;
  const BaseDef = typeof Reg.ensureRegisteredClass === "function"
    ? Reg.ensureRegisteredClass("ZombieActionDefinition", "PropertySheetBase")
    : null;
  if (BaseDef && BaseDef.prototype && Object.getPrototypeOf(ZombieDarkWizardZapActionDefinition.prototype) !== BaseDef.prototype) {
    Object.setPrototypeOf(ZombieDarkWizardZapActionDefinition.prototype, BaseDef.prototype);
  }
  if (typeof Reg.registerOopClass === "function") {
    Reg.registerOopClass(
      "ZombieDarkWizardZapActionDefinition",
      ZombieDarkWizardZapActionDefinition,
      "ZombieActionDefinition",
      ZombieDarkWizardZapActionDefinition.binaryMetadata
    );
  }
  installCppCores(Reg, [{ classes: { ZombieDarkWizardZapActionDefinition } }]);
  _installedDefReg = Reg;
}

const _tryRegisterDefinition = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    registerDarkWizardZapActionDefinition(window.PvZ2Apk.RtClassRegistry);
  }
};
_tryRegisterDefinition();
if (typeof queueMicrotask === "function") {
  queueMicrotask(_tryRegisterDefinition);
}
if (typeof window !== "undefined" && typeof window.addEventListener === "function") {
  window.addEventListener("DOMContentLoaded", _tryRegisterDefinition, { once: true });
}
