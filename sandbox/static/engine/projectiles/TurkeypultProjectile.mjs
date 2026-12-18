/**
 * TurkeypultProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TurkeypultProjectile.
 * RTTI Inheritance: TurkeypultProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247e8f8 (53 virtual slots)
 * Bound Solstice Entities: TurkeyDefault, TurkzillaDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class TurkeypultProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247e8f8",
    virtualSlotCount: 53,
    rttiChain: ["TurkeypultProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["TurkeyDefault", "TurkzillaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_41 @ 0xfc457c
  onGroundOrTargetImpact(target = null) {
    if (typeof super.onGroundOrTargetImpact === "function") {
      super.onGroundOrTargetImpact(target);
    }
    this.spawnHypnotizedTurkeyZombie();
    this.releaseEffectHandle(this);
    return true;
  }

  // sub_fc45b4 @ 0xfc45b4
  spawnHypnotizedTurkeyZombie() {
    const props = (typeof this.getProjectileProps === "function" ? this.getProjectileProps() : this.m_props) || {};
    const turkeyType = props.SpawnedZombieType || (this.type === "TurkzillaDefault" ? "turkeypult_turkzilla" : "turkeypult_turkey");
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const turkey = {
      typeName: String(turkeyType),
      hypnotized: true,
      teamFlags: 1,
      x: Number(this.f32_18 ?? this.posX ?? this.x ?? 0),
      y: Number(this.f32_1c ?? this.posY ?? this.y ?? 0),
      row: Number(this.row ?? 0),
      sourcePlant: typeof this.getInstigatorEntity === "function" ? this.getInstigatorEntity() : null,
    };
    if (board && typeof board.spawnCompanionZombie === "function") {
      board.spawnCompanionZombie(turkey);
    } else if (board && Array.isArray(board.zombies)) {
      board.zombies.push(turkey);
    }
    return turkey;
  }
}

RtClassRegistry.registerOopClass("TurkeypultProjectile", TurkeypultProjectile, "Projectile", TurkeypultProjectile.binaryMetadata);
export default TurkeypultProjectile;
