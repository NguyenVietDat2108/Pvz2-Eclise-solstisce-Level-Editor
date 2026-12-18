/**
 * GridItemPowerTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPowerTile.
 * RTTI Inheritance: GridItemPowerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2420368 (68 virtual slots)
 * Bound Solstice Entities: powertile_alpha, powertile_beta, powertile_gamma, powertile_delta, powertile_epsilon
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemPowerTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420368",
    virtualSlotCount: 68,
    rttiChain: ["GridItemPowerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["powertile_alpha","powertile_beta","powertile_gamma","powertile_delta","powertile_epsilon"],
    referencedClipsAndEvents: ["powerplant"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPowerTile" });
  }
}
