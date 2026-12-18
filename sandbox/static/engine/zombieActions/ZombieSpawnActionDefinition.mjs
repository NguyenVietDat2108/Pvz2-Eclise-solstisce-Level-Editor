/**
 * ZombieSpawnActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSpawnActionDefinition.
 * RTTI Inheritance: ZombieSpawnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieSpawnActionHandler, spawnActionCanStart } from "./ZombieSpawnActionHandler.mjs";

export class ZombieSpawnActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da278",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieSpawnActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieSpawnActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    }
  }

  // ZombieSpawnActionDefinition::vfunc_14 @ 0x1491834
  registerActionSymbols(zombie = null) {
    // 0x1491834 -> sub_14918c8 @ 0x14918c8: returns non-zero when at least one eligible target plant is on the board
    if (!zombie) return false;
    return spawnActionCanStart(this, zombie);
  }

  // ZombieSpawnActionDefinition::vfunc_15 @ 0x1492028
  createActionHandler(zombie = null) {
    // sub_14920bc @ 0x14920bc + sub_1485c30 @ 0x1485c30: allocate ZombieSpawnActionHandler and bind owner + definition
    const handler = new ZombieSpawnActionHandler(this);
    handler.m_definition = this;
    handler.m_zombie = zombie || null;
    handler.m_done = false;
    return handler;
  }
}

(globalThis.__pvz2OopDefs || (globalThis.__pvz2OopDefs = {})).ZombieSpawnActionDefinition = ZombieSpawnActionDefinition;
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  const Reg = window.PvZ2Apk.RtClassRegistry;
  const ParentCtor = Reg.ensureRegisteredClass("ZombieActionDefinition", "PropertySheetBase");
  if (ParentCtor && ParentCtor.prototype && Object.getPrototypeOf(ZombieSpawnActionDefinition.prototype) !== ParentCtor.prototype) {
    Object.setPrototypeOf(ZombieSpawnActionDefinition.prototype, ParentCtor.prototype);
  }
  Reg.registerOopClass(
    "ZombieSpawnActionDefinition",
    ZombieSpawnActionDefinition,
    "ZombieActionDefinition",
    ZombieSpawnActionDefinition.binaryMetadata
  );
}
