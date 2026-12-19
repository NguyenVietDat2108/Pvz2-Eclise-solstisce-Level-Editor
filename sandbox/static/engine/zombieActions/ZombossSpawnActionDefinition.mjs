/**
 * ZombossSpawnActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnActionDefinition.
 * RTTI Inheritance: ZombossSpawnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390c68 (16 virtual slots)
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossSpawnActionHandler } from "./ZombossSpawnActionHandler.mjs";

export class ZombossSpawnActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390c68",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombossSpawnActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossEgyptSpawn1",
      "ZombossCircusSpawn1",
      "ZombossFutureSpawn1",
      "ZombossModernSpawn1",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombossSpawnActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.fields = {};
    }
  }

  // ZombossSpawnActionDefinition::vfunc_13 @ 0x6ff434
  preloadReferencedResources() {
    // 0x6ff434: iterates spawn entries vector (+0x60..+0x68) and resolves referenced zombie types.
    // libSnowie sub_81b04 (0x81b04): spawn-table override hook.
    const raw = (this.fields && this.fields.AdditionalZombies) || [];
    return Array.isArray(raw) ? raw.length : 0;
  }

  // ZombossSpawnActionDefinition::vfunc_15 @ 0x6ff18c
  createActionHandler(zombie = null) {
    // 0x6ff18c: allocates ZombossSpawnActionHandler, binds definition & owner zombie.
    this.preloadReferencedResources();
    const handler = new ZombossSpawnActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    handler.m_done = false;
    return handler;
  }
}
