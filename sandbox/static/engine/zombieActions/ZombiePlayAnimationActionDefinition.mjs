/**
 * ZombiePlayAnimationActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePlayAnimationActionDefinition.
 * RTTI Inheritance: ZombiePlayAnimationActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombiePlayAnimationActionHandler } from "./ZombiePlayAnimationActionHandler.mjs";

export class ZombiePlayAnimationActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombiePlayAnimationActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec = null, className = "ZombiePlayAnimationActionDefinition") {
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

  // ZombiePlayAnimationActionDefinition::vfunc_15 @ 0x105a1b0
  createActionHandler(_owner) {
    const handler = new ZombiePlayAnimationActionHandler(this);
    handler.m_definition = this;
    return handler;
  }
}
