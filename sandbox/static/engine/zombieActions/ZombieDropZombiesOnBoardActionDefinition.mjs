/**
 * ZombieDropZombiesOnBoardActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropZombiesOnBoardActionDefinition.
 * RTTI Inheritance: ZombieDropZombiesOnBoardActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieDropZombiesOnBoardActionHandler } from "./ZombieDropZombiesOnBoardActionHandler.mjs";

export class ZombieDropZombiesOnBoardActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieDropZombiesOnBoardActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieDropZombiesOnBoardActionDefinition") {
    super(className);
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.objclass = actionSpec.objclass || className;
      this.fields = actionSpec.fields || actionSpec.objdata || {};
      this.objdata = this.fields;
    } else {
      this.id = "";
      this.objclass = className;
      this.fields = {};
      this.objdata = this.fields;
    }
  }

  // ZombieDropZombiesOnBoardActionDefinition::vfunc_13 @ 0x148994c
  preloadReferencedResources() {
    const f = this.fields || this.objdata || {};
    const list = Array.isArray(f.ZombieTypeNames) ? f.ZombieTypeNames : [];
    this._preloadedResources = list.slice();
    return this._preloadedResources;
  }

  // ZombieDropZombiesOnBoardActionDefinition::vfunc_15 @ 0x148977c
  createActionHandler(_owner) {
    const handler = new ZombieDropZombiesOnBoardActionHandler(this);
    handler.m_definition = this;
    return handler;
  }
}
