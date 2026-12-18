/**
 * ElectricPeaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaProjectile.
 * RTTI Inheritance: ElectricPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440770 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class ElectricPeaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440770",
    virtualSlotCount: 53,
    rttiChain: [
      "ElectricPeaProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ElectricPeaDefault"],
    referencedClipsAndEvents: [
      "Play_ElectricPeashooter_Bolt_Fire",
      "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
    ],
  });

  constructor(...args) {
    super(...args);
    this.f32_190 = Number(this.arcRadiusTiles ?? 1.75);
    this.f32_194 = Number(this.arcInterval ?? 0.25);
    this.f32_198 = -1.0;
    this.i32_19c = Number(this.arcDamage ?? 12) | 0;
    this.m_arcSlots = [];
    this.m_piercedTargets = [];
  }

  // sub_f4e7d0 @ 0xf4e7d0
  _pulseElectricArcTargets(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    this.f32_198 = curTime;
    if (!activeBoard) return 0;

    const props = this.getProjectileProps(activeBoard);
    const radiusPx = Number(props?.LightningRange ?? this.f32_190 ?? 1.75) * 64.0;
    const maxArcTargets = Math.max(1, Number(props?.MaxLightningTargets ?? 3) | 0);
    const arcDamage = Number(props?.LightningDamage ?? this.i32_19c ?? 12);
    const px = Number(this.posX ?? this.x ?? 0);
    const py = Number(this.posY ?? this.y ?? 0);
    const radiusSq = radiusPx * radiusPx;

    const candidates = [];
    if (Array.isArray(activeBoard.zombies)) {
      for (const z of activeBoard.zombies) {
        if (!z || z._destroyed || (typeof z.hp === "number" && z.hp <= 0) || z.hypnotized) continue;
        const dx = Number(z.posX ?? z.x ?? 0) - px;
        const dy = Number(z.posY ?? z.y ?? 0) - py;
        if ((dx * dx + dy * dy) <= radiusSq) {
          candidates.push(z);
        }
      }
    }
    if (candidates.length < maxArcTargets && Array.isArray(activeBoard.gridItems)) {
      for (const gi of activeBoard.gridItems) {
        if (!gi || gi._destroyed || !(Number(gi.hp ?? 0) > 0)) continue;
        const team = Number(gi.u8_24 ?? 0) | 0;
        if ((team & 2) === 0) continue;
        const dx = Number(gi.posX ?? gi.x ?? 0) - px;
        const dy = Number(gi.posY ?? gi.y ?? 0) - py;
        if ((dx * dx + dy * dy) <= radiusSq) {
          candidates.push(gi);
        }
      }
    }

    const selected = candidates.slice(0, maxArcTargets);
    if (!selected.length) return 0;

    if (typeof this.playSoundEvent === "function") {
      this.playSoundEvent("Play_ElectricPeashooter_Bolt_Fire", activeBoard);
    }

    const instigator = this.getInstigatorEntity();
    for (const target of selected) {
      const tx = Number(target.posX ?? target.x ?? px);
      const ty = Number(target.posY ?? target.y ?? py);
      this.spawnEffectPopAnim(activeBoard, "POPANIM_EFFECTS_LIGHTNINGREED_HIT", tx - 96.0, ty - 133.0, "animation");
      if (typeof target.applyDamage === "function") {
        target.applyDamage({ instigator, damage: arcDamage, flags: 0 }, activeBoard);
      } else if (typeof target.hp === "number") {
        target.hp = Math.max(0, target.hp - arcDamage);
      }
    }
    return selected.length;
  }

  // vfunc_29 @ 0xf4e738
  updateEntity(board = null, dt = 0) {
    const activeBoard = this.getActiveBoard(board);
    if (typeof super.updateEntity === "function") {
      super.updateEntity(activeBoard, dt);
    }
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    const props = this.getProjectileProps(activeBoard);
    const interval = Number(props?.LightningInterval ?? this.f32_194 ?? 0.25);
    if ((this.f32_198 + interval) < curTime) {
      return this._pulseElectricArcTargets(activeBoard);
    }
    return 0;
  }

  // vfunc_35 @ 0xf4e330
  onTargetImpact(target = null, board = null) {
    if (!target) return false;
    const activeBoard = this.getActiveBoard(board);
    const incomingHandle = this.wrapWeakPtr(target);

    let alreadyPierced = false;
    for (const existing of this.m_piercedTargets) {
      if (this.areWeakPtrsEqual(existing, incomingHandle)) {
        alreadyPierced = true;
        break;
      }
    }

    if (!alreadyPierced) {
      const movedHandle = this.moveWeakPtr(incomingHandle);
      this.appendEntityListItem(this.m_piercedTargets, movedHandle);
      if (typeof super.onTargetImpact === "function") {
        super.onTargetImpact(target, activeBoard);
      }
    }
    return false;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("ElectricPeaProjectile", ElectricPeaProjectile, "Projectile", ElectricPeaProjectile.binaryMetadata);
export default ElectricPeaProjectile;
