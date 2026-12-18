/**
 * ZombieTeleportActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTeleportActionDefinition.
 * RTTI Inheritance: ZombieTeleportActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieTeleportActionHandler, teleportActionCanStart } from "./ZombieTeleportActionHandler.mjs";

export class ZombieTeleportActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9e08",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieTeleportActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieTeleportActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    }
  }

  // ZombieTeleportActionDefinition::vfunc_14 @ 0x148c228
  registerActionSymbols(zombie = null) {
    // 0x148c228 -> sub_148c2bc @ 0x148c2bc: returns non-zero when at least one eligible teleport target zombie exists
    if (!zombie) return false;
    return teleportActionCanStart(this, zombie);
  }

  // ZombieTeleportActionDefinition::vfunc_15 @ 0x148c72c
  createActionHandler(zombie = null) {
    // sub_148c7c0 @ 0x148c7c0 + sub_1485c30 @ 0x1485c30: allocate ZombieTeleportActionHandler and bind owner + definition
    const handler = new ZombieTeleportActionHandler(this);
    handler.m_definition = this;
    handler.m_zombie = zombie || null;
    handler.m_done = false;
    return handler;
  }
}

(globalThis.__pvz2OopDefs || (globalThis.__pvz2OopDefs = {})).ZombieTeleportActionDefinition = ZombieTeleportActionDefinition;
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  const Reg = window.PvZ2Apk.RtClassRegistry;
  const ParentCtor = Reg.ensureRegisteredClass("ZombieActionDefinition", "PropertySheetBase");
  if (ParentCtor && ParentCtor.prototype && Object.getPrototypeOf(ZombieTeleportActionDefinition.prototype) !== ParentCtor.prototype) {
    Object.setPrototypeOf(ZombieTeleportActionDefinition.prototype, ParentCtor.prototype);
  }
  Reg.registerOopClass(
    "ZombieTeleportActionDefinition",
    ZombieTeleportActionDefinition,
    "ZombieActionDefinition",
    ZombieTeleportActionDefinition.binaryMetadata
  );
}
