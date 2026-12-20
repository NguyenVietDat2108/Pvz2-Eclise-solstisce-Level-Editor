/**
 * CollectablePowerup.mjs
 * libPVZ2.so CollectablePowerup — ported ES6 board entity module.
 * RTTI Inheritance: CollectablePowerup -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b9ff0 (65 virtual slots)
 * libSnowie references (if applicable): sub_40c18
 */
import { Collectable } from "./Collectable.mjs";

const POWERUP_BOUNCE_X_MIN = -50;
const POWERUP_BOUNCE_X_MAX = 50;
const POWERUP_BOUNCE_VZ_MIN = 45;
const POWERUP_BOUNCE_VZ_MAX = 65;
const POWERUP_GRAVITY = -600;

export class CollectablePowerup extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b9ff0",
    virtualSlotCount: 65,
    rttiChain: ["CollectablePowerup", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectablePowerup::vfunc_49 @ 0x9a8f40
  onSpawned(...args) {
    this.m_bounceXMin = POWERUP_BOUNCE_X_MIN;
    this.m_bounceXMax = POWERUP_BOUNCE_X_MAX;
    this.m_bounceVzMin = POWERUP_BOUNCE_VZ_MIN;
    this.m_bounceVzMax = POWERUP_BOUNCE_VZ_MAX;
    this.m_gravity = POWERUP_GRAVITY;
    this.m_spawned = true;
    return this;
  }
}
