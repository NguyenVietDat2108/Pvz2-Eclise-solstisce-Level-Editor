// ZombieBigHeadBarrelRoller.mjs
// Pure ES6 implementation of libPVZ2.so ZombieBigHeadBarrelRoller.
// RTTI Inheritance: ZombieBigHeadBarrelRoller -> ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x23f72d8 (204 virtual slots; inherits all gameplay slots from ZombiePirateBarrelPusher)
// Own RTTI/Destructor Slots: vfunc_0 @ 0xb61f6c (sub_b61ebc), vfunc_1 @ 0xb62160, vfunc_3 @ 0xc06d10
// Bound Solstice Entities: bighead_barrelroller (ZOMBIETYPES.json bighead_barrelroller, BarrelType = "bighead_barrel")
import { ZombiePirateBarrelPusher } from "./ZombiePirateBarrelPusher.mjs";

export class ZombieBigHeadBarrelRoller extends ZombiePirateBarrelPusher {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f72d8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieBigHeadBarrelRoller", "ZombiePirateBarrelPusher", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_barrelroller"],
    referencedClipsAndEvents: ["walk", "idle", "eat", "die", "walk2", "idle2", "eat2", "die2"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadBarrelRoller" });
  }
}
