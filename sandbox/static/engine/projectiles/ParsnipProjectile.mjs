/**
 * ParsnipProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ParsnipProjectile.
 * RTTI Inheritance: ParsnipProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246d228 (53 virtual slots)
 * Bound Solstice Entities: ParsnipDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class ParsnipProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d228",
    virtualSlotCount: 53,
    rttiChain: [
      "ParsnipProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ParsnipDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_174 = 0.0; // +0x174: next periodic claw snip damage timestamp
    this.i32_17c = -1; // +0x17c: active rush audio handle
  }

  // vfunc_18 @ 0x101efb0
  getShadowGroundY() {
    return 1;
  }

  // vfunc_29 @ 0xf3f400
  updateEntity(dt = 1 / 60) {
    const res = super.updateEntity ? super.updateEntity(dt) : undefined;
    const now = this.getCurrentBoardTime();
    if (now >= this.f32_174) {
      this.applyParsnipRushPeriodicDamage();
      const projProps = this.getProjectileProps() || this.m_props || {};
      const snipRate = Number(projProps.PeriodicDamageRate ?? projProps.FireRate ?? 5.0);
      const interval = Number.isFinite(snipRate) && snipRate > 0 ? 1.0 / snipRate : 0.2;
      this.f32_174 = now + interval;
    }

    const board = this.getActiveBoard() || this.m_board || this.board || null;
    const pit = this.findOverlappingPitOfDoomTile(board);
    if (pit) {
      this.consumeParsnipProjectileInPit(pit);
      this.releaseEffectHandle(this.m_attachedEffect || null);
      this.m_dead = true;
    }
    return res;
  }

  // vfunc_35 @ 0xf3f7c4
  onTargetImpact() {
    return false;
  }

  // vfunc_39 @ 0xf3f2b8
  onPostImpact() {
    this.i32_17c = -1;
    this.f32_174 = this.getCurrentBoardTime();
    const gridProps = this.getGridItemProps();
    const rig = this.m_animRig || gridProps?.animRig || null;
    this.bindParsnipFrameEventListener(rig, "̥|");
    return true;
  }

  getCurrentBoardTime() {
    const board = this.m_board || this.board || null;
    if (board && Number.isFinite(board.m_boardTime)) return board.m_boardTime;
    if (board && Number.isFinite(board.time)) return board.time;
    return Number.isFinite(this.m_age) ? this.m_age : 0.0;
  }

  // sub_9dbc20 @ 0x9dbc20
  bindParsnipFrameEventListener(rig, dispatchSignature) {
    if (rig && typeof rig === "object") {
      rig.m_frameEventSignature = dispatchSignature;
      rig.m_frameEventOwner = this;
    }
    return Boolean(rig);
  }

  // sub_f3f540 @ 0xf3f540
  applyParsnipRushPeriodicDamage() {
    const board = this.getActiveBoard() || this.m_board || this.board || null;
    if (!board || !Array.isArray(board.zombies)) {
      return 0;
    }
    const projProps = this.getProjectileProps() || this.m_props || {};
    const dmg = Number(projProps.BaseDamage ?? projProps.DamageAmount ?? 150);
    const { CELL_W = 64 } = getApkShared() || {};
    const px = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 0);
    const myRow = this.row ?? 0;
    let hits = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.row !== myRow) continue;
      const zx = Number.isFinite(z.posX) ? z.posX : z.x;
      if (Number.isFinite(zx) && Math.abs(zx - px) <= CELL_W * 0.8) {
        z.hp = Math.max(0, z.hp - dmg);
        hits++;
      }
    }
    return hits;
  }

  // sub_aada00 @ 0xaada00
  findOverlappingPitOfDoomTile(board) {
    if (!board || !Array.isArray(board.gridItems)) {
      return null;
    }
    const { LAWN_X = 200, CELL_W = 64 } = getApkShared() || {};
    const px = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? -1);
    const col = Math.trunc((px - LAWN_X) / CELL_W);
    const row = this.row ?? -1;
    for (let i = 0; i < board.gridItems.length; i++) {
      const gi = board.gridItems[i];
      if (!gi || gi.dead) continue;
      if (gi.isPitOfDoom && gi.col === col && gi.row === row) {
        return gi;
      }
    }
    return null;
  }

  // sub_aadbb0 @ 0xaadbb0
  consumeParsnipProjectileInPit(pitTile) {
    if (pitTile && typeof pitTile === "object") {
      pitTile.m_lastSwallowedEntity = this;
    }
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ParsnipProjectile",
  ParsnipProjectile,
  "Projectile",
  ParsnipProjectile.binaryMetadata
);
export default ParsnipProjectile;
