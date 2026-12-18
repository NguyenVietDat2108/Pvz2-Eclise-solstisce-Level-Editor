/**
 * GuacodileProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GuacodileProjectile.
 * RTTI Inheritance: GuacodileProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2446d18 (53 virtual slots)
 * Bound Solstice Entities: PlantfoodGuacodileDefault, FirefliesProjectile, JackOLanternDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GuacodileProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446d18",
    virtualSlotCount: 53,
    rttiChain: [
      "GuacodileProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["PlantfoodGuacodileDefault", "FirefliesProjectile", "JackOLanternDefault"],
    referencedClipsAndEvents: ["special2_projectile"],
  });

  constructor(...args) {
    super(...args);
    this.f32_174 = 0.0; // +0x174: next periodic chomp damage timestamp
    this.i32_178 = 0; // +0x178: played looping rush projectile clip flag
  }

  // vfunc_11 @ 0xdf9b10
  onRemovingFromBoard(board) {
    const rig = this.resolveRushProjectileAnimRig();
    this.bindGuacodileFrameEventListener(rig, "̥|");
    return super.onRemovingFromBoard ? super.onRemovingFromBoard(board) : undefined;
  }

  // vfunc_18 @ 0x1012430
  getShadowGroundY() {
    return 1;
  }

  // vfunc_29 @ 0xdf9b9c
  updateEntity(dt = 1 / 60) {
    const res = super.updateEntity ? super.updateEntity(dt) : undefined;
    const now = this.getCurrentBoardTime();
    if (now >= this.f32_174) {
      this.applyGuacodileRushPeriodicDamage();
      const projProps = this.getProjectileProps() || this.m_props || {};
      const fireRate = Number(projProps.PeriodicDamageRate ?? projProps.FireRate ?? 6.0);
      const interval = Number.isFinite(fireRate) && fireRate > 0 ? 1.0 / fireRate : 0.16;
      this.f32_174 = now + interval;
    }

    const rig = this.resolveRushProjectileAnimRig();
    if (!this.i32_178 && this.isRushIntroClipComplete(rig)) {
      this.playAnimRigClipOnce(rig, "special2_projectile");
      this.i32_178 = 1;
    }

    const board = this.m_board || this.board || null;
    const pit = this.findOverlappingPitOfDoomTile(board);
    if (pit) {
      this.consumeRushProjectileInPit(pit);
      this.releaseEffectHandle(this.m_attachedEffect || null);
      this.m_dead = true;
    }
    return res;
  }

  // vfunc_35 @ 0xdfa028
  onTargetImpact() {
    return false;
  }

  // vfunc_39 @ 0xdf99c4
  onPostImpact() {
    this.f32_174 = this.getCurrentBoardTime();
    this.i32_178 = 0;
    const rig = this.resolveRushProjectileAnimRig();
    this.bindGuacodileFrameEventListener(rig, "̥|");
    return true;
  }

  getCurrentBoardTime() {
    const board = this.m_board || this.board || null;
    if (board && Number.isFinite(board.m_boardTime)) return board.m_boardTime;
    if (board && Number.isFinite(board.time)) return board.time;
    return Number.isFinite(this.m_age) ? this.m_age : 0.0;
  }

  resolveRushProjectileAnimRig() {
    const gridProps = this.getGridItemProps();
    if (this.m_animRig) return this.m_animRig;
    if (gridProps && gridProps.animRig) return gridProps.animRig;
    return null;
  }

  // sub_9dbc20 @ 0x9dbc20
  bindGuacodileFrameEventListener(rig, dispatchSignature) {
    if (rig && typeof rig === "object") {
      rig.m_frameEventSignature = dispatchSignature;
      rig.m_frameEventOwner = this;
    }
    return Boolean(rig);
  }

  // sub_9dcbe8 @ 0x9dcbe8
  isRushIntroClipComplete(rig) {
    if (!rig) return true;
    return !rig.m_playingIntro;
  }

  // sub_df9da4 @ 0xdf9da4
  applyGuacodileRushPeriodicDamage() {
    const board = this.m_board || this.board || null;
    if (!board || !Array.isArray(board.zombies)) {
      return 0;
    }
    const projProps = this.getProjectileProps() || this.m_props || {};
    const dmg = Number(projProps.BaseDamage ?? projProps.DamageAmount ?? 75);
    const { CELL_W = 64 } = getApkShared() || {};
    const px = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 0);
    const myRow = this.row ?? 0;
    let hits = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.row !== myRow) continue;
      const zx = Number.isFinite(z.posX) ? z.posX : z.x;
      if (Number.isFinite(zx) && Math.abs(zx - px) <= CELL_W * 0.75) {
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
  consumeRushProjectileInPit(pitTile) {
    if (pitTile && typeof pitTile === "object") {
      pitTile.m_lastSwallowedEntity = this;
    }
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "GuacodileProjectile",
  GuacodileProjectile,
  "Projectile",
  GuacodileProjectile.binaryMetadata
);
export default GuacodileProjectile;
