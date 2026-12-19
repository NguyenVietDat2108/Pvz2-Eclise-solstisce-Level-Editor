/**
 * ZombossJumpActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossJumpActionDefinition.
 * RTTI Inheritance: ZombossJumpActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390af8 (16 virtual slots)
 * Bound Solstice Entities: ZombossSpawnJump, ZombossRetreatJump, ZombossLostCityRetreatJump, ZombossBattlezLostCityRetreatJump, ZombossRiftLostCityRetreatJump
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossJumpActionHandler } from "./ZombossJumpActionHandler.mjs";

export class ZombossJumpActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390af8",
    virtualSlotCount: 16,
    rttiChain: ["ZombossJumpActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossSpawnJump",
      "ZombossRetreatJump",
      "ZombossLostCityRetreatJump",
      "ZombossBattlezLostCityRetreatJump",
      "ZombossRiftLostCityRetreatJump",
    ],
  });

  constructor(spec, className = "ZombossJumpActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
    this.m_jumpHeight = Number(this.getField?.("JumpHeight") ?? spec?.JumpHeight ?? 150);
    this.m_jumpHangTime = Number(this.getField?.("JumpHangTime") ?? spec?.JumpHangTime ?? 1.2);
    this.m_jumpAnimRateModifier = Number(this.getField?.("JumpAnimRateModifier") ?? spec?.JumpAnimRateModifier ?? 1.0);
  }

  // ZombossJumpActionDefinition::vfunc_15 @ 0x6fcf88
  createActionHandler(zombie) {
    // ZombossJumpActionDefinition::vfunc_15 (0x6fcf88): allocates ZombossJumpActionHandler
    const handler = new ZombossJumpActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
