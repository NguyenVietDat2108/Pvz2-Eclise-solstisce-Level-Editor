/**
 * ZombieProjectileActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileActionDefinition.
 * RTTI Inheritance: ZombieProjectileActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieProjectileActionHandler } from "./ZombieProjectileActionHandler.mjs";

export class ZombieProjectileActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9b18",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieProjectileActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieProjectileActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    }
  }

  // ZombieProjectileActionDefinition::vfunc_15 @ 0x14864b4
  createActionHandler(zombie = null) {
    // sub_1486548 @ 0x1486548 + sub_1485c30 @ 0x1485c30: allocate ZombieProjectileActionHandler and bind owner + definition
    const handler = new ZombieProjectileActionHandler(this);
    handler.m_definition = this;
    handler.m_zombie = zombie || null;
    handler.m_done = false;
    return handler;
  }
}

(globalThis.__pvz2OopDefs || (globalThis.__pvz2OopDefs = {})).ZombieProjectileActionDefinition = ZombieProjectileActionDefinition;
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  const Reg = window.PvZ2Apk.RtClassRegistry;
  const ParentCtor = Reg.ensureRegisteredClass("ZombieActionDefinition", "PropertySheetBase");
  if (ParentCtor && ParentCtor.prototype && Object.getPrototypeOf(ZombieProjectileActionDefinition.prototype) !== ParentCtor.prototype) {
    Object.setPrototypeOf(ZombieProjectileActionDefinition.prototype, ParentCtor.prototype);
  }
  Reg.registerOopClass(
    "ZombieProjectileActionDefinition",
    ZombieProjectileActionDefinition,
    "ZombieActionDefinition",
    ZombieProjectileActionDefinition.binaryMetadata
  );
}
