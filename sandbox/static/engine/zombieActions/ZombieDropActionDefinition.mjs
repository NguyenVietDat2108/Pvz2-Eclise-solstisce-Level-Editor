/**
 * ZombieDropActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropActionDefinition.
 * RTTI Inheritance: ZombieDropActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieDropActionHandler } from "./ZombieDropActionHandler.mjs";

export class ZombieDropActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieDropActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieDropActionDefinition") {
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

  // ZombieDropActionDefinition::vfunc_13 @ 0xa7137c
  preloadReferencedResources() {
    const f = this.fields || this.objdata || {};
    const list = Array.isArray(f.ZombieList) ? f.ZombieList : [];
    this._preloadedResources = list.slice();
    return this._preloadedResources;
  }

  // ZombieDropActionDefinition::vfunc_15 @ 0xa7115c
  createActionHandler(_owner) {
    const handler = new ZombieDropActionHandler(this);
    handler.m_definition = this;
    return handler;
  }
}
