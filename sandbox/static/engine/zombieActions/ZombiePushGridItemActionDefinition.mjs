/**
 * ZombiePushGridItemActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePushGridItemActionDefinition.
 * RTTI Inheritance: ZombiePushGridItemActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424190 (16 virtual slots)
 */
import { RtObject } from "../core/RtReflection.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombiePushGriditemActionHandler } from "./ZombiePushGriditemActionHandler.mjs";

export class ZombiePushGridItemActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424190",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombiePushGridItemActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(fields = null) {
    super("ZombiePushGridItemActionDefinition");
    this.objclass = "ZombiePushGridItemActionDefinition";
    this.fields = fields || {};
  }

  // ZombiePushGridItemActionDefinition::vfunc_15 @ 0xceace0
  createActionHandler(zombie, board, pushFields = null) {
    // 0xceace0 -> sub_ceadcc (0xceadcc): query PushableGridItems overlapping PushRectangle (+0xd4..+0xe0)
    const b = board || (zombie && zombie.m_board) || null;
    if (!zombie || !b || !(zombie.hp > 0) || zombie.bleedingOut || zombie.dyingHeadless) {
      return null;
    }
    const fields = pushFields || this.fields || (typeof b._pushActionFields === "function" ? b._pushActionFields(zombie) : null);
    if (!fields || typeof b._pushFindBlockInRect !== "function" || typeof b._pushCanPushChain !== "function") {
      return null;
    }
    const blk = b._pushFindBlockInRect(zombie, fields);
    if (!blk) {
      return null;
    }
    // 0xceace0: zombie->vfunc_213(blk) (ZombieWithActions::vfunc_213 @ 0xbfec00) + locked arcade cabinet guard
    if ((blk._spawnLockTimer || 0) > 0) {
      return null;
    }
    if (typeof zombie.isBlockPushDisallowed === "function" && zombie.isBlockPushDisallowed(blk)) {
      return null;
    }
    // sub_ceb11c (0xceb11c): reject shrinking/shrunken (conditions 43 / 44) and verify chain relocation via sub_ceb4d0 (0xceb4d0)
    if (zombie.shrunk || !b._pushCanPushChain(zombie, fields, blk)) {
      return null;
    }
    // sub_ceaf90 (0xceaf90): construct ZombiePushGriditemActionHandler, bind owner zombie (+0x10) and definition (+0x18)
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const handler = (Reg && typeof Reg.construct === "function" && Reg.construct("ZombiePushGriditemActionHandler"))
      || new ZombiePushGriditemActionHandler(this);
    handler.m_zombie = zombie;
    handler.m_definition = this;
    handler.m_pushFields = fields;
    handler.m_done = false;
    handler.m_hasPushed = false;
    return handler;
  }
}

function registerPushDefinitionCore() {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ZombiePushGridItemActionDefinition } }]);
  }
}

registerPushDefinitionCore();
if (typeof queueMicrotask === "function") {
  queueMicrotask(registerPushDefinitionCore);
}
