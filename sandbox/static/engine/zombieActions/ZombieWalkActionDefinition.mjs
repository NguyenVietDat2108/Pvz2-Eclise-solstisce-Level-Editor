/**
 * ZombieWalkActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWalkActionDefinition.
 * RTTI Inheritance: ZombieWalkActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombieWalkActionHandler } from "./ZombieWalkActionHandler.mjs";

export class ZombieWalkActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieWalkActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombieWalkActionDefinition") {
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

  // ZombieWalkActionDefinition::vfunc_15 @ 0x1057598
  createActionHandler(_owner) {
    const handler = new ZombieWalkActionHandler(this);
    handler.m_definition = this;
    return handler;
  }
}
