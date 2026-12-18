/**
 * ZombieDarkWizardZapActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizardZapActionDefinition.
 * RTTI Inheritance: ZombieDarkWizardZapActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e2528 (16 virtual slots)
 */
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
      const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
      const board = zombie.m_board;
      const lawnX = Number((shared && shared.LAWN_X) ?? (board && board.LAWN_X) ?? 200);
      const cellW = Number((shared && shared.CELL_W) ?? (board && board.CELL_W) ?? 64);
      // sub_c4d4cc (0xc4d4cc): grid column must satisfy (uint32_t)col < 9 (on the lawn)
      const zCol = Math.floor((Number(zombie.x || 0) - lawnX) / cellW);
      if (!(zCol >= 0 && zCol < 9)) {
        return null;
      }
      // sub_c41478 (0xc41478): requires at least one targetable plant ahead or in the attack rect
      const activeSheep = Array.isArray(zombie.m_cppSheep)
        ? zombie.m_cppSheep.filter((p) => p && p.hp > 0 && p.sheepedBy === zombie)
        : [];
      const target = typeof zombie.cppFindWizardPlantTarget === "function"
        ? zombie.cppFindWizardPlantTarget(activeSheep)
        : (typeof zombie.cppFindPlantTarget === "function" ? zombie.cppFindPlantTarget(activeSheep) : null);
      if (!target) {
        return null;
      }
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
