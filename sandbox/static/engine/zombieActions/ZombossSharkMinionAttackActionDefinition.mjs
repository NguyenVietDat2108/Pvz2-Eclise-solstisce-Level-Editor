/**
 * ZombossSharkMinionAttackActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSharkMinionAttackActionDefinition.
 * RTTI Inheritance: ZombossSharkMinionAttackActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db048 (16 virtual slots)
 * Bound Solstice Entities: ZombossSharkAttack1, ZombossSharkAttack2, ZombossSharkAttack3, ZombossRiftSharkAttack1, ZombossRiftSharkAttack2, ZombossRiftSharkAttack3
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossSharkMinionAttackActionHandler } from "./ZombossSharkMinionAttackActionHandler.mjs";

export class ZombossSharkMinionAttackActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db048",
    virtualSlotCount: 16,
    rttiChain: ["ZombossSharkMinionAttackActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossSharkAttack1",
      "ZombossSharkAttack2",
      "ZombossSharkAttack3",
      "ZombossRiftSharkAttack1",
      "ZombossRiftSharkAttack2",
      "ZombossRiftSharkAttack3",
    ],
  });

  constructor(spec, className = "ZombossSharkMinionAttackActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
    this.m_sharksToLaunch = Number(this.getField?.("SharksToLaunch") ?? spec?.SharksToLaunch ?? 5);
  }

  // ZombossSharkMinionAttackActionDefinition::vfunc_15 @ 0xadb8ec
  createActionHandler(zombie) {
    // ZombossSharkMinionAttackActionDefinition::vfunc_15 (0xadb8ec): allocates ZombossSharkMinionAttackActionHandler
    const handler = new ZombossSharkMinionAttackActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
