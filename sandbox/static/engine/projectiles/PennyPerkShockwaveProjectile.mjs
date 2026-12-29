/**
 * PennyPerkShockwaveProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PennyPerkShockwaveProjectile.
 * RTTI Inheritance: PennyPerkShockwaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x237c148 (53 virtual slots)
 * Bound Solstice Entities: ShockwavePerkProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import {beginNativeProjectileToss,nativePlantTossEligible} from "../zombies/NativeCannonToss.mjs";

export function nativePennyShockwaveImpact(board,pr,z){
 // 5fd4c8: target RTTI Zombie, active ZombieTosser record absent,
 // strong toss v97(0); c4c8dc sets bit27, then ca0438 with actor +174
 // distance, .5 height and 1-second duration. ctor initializes distance 0.
 if(!board.zombies.includes(z)||z.launchArc?.nativeCannonToss||!nativePlantTossEligible(z,0))return;
 z._cppFlags170=(Number(z._cppFlags170)||0)|0x8000000;
 beginNativeProjectileToss(board,z,Number(pr.m_knockbackDistance??pr.knockbackDistance??0),.5,1,pr.ownerPlant??pr.instigator??null);
}

export class PennyPerkShockwaveProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x237c148",
    virtualSlotCount: 53,
    rttiChain: ["PennyPerkShockwaveProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ShockwavePerkProjectileDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PennyPerkShockwaveProjectile" });
  }
}
