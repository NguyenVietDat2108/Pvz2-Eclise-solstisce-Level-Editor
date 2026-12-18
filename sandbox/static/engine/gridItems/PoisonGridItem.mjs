/**
 * PoisonGridItem.mjs
 * Pure ES6 implementation of libPVZ2.so PoisonGridItem.
 * RTTI Inheritance: PoisonGridItem -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2474cc8 (68 virtual slots)
 * Bound Solstice Entities: poison_tile
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class PoisonGridItem extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2474cc8",
    virtualSlotCount: 68,
    rttiChain: ["PoisonGridItem", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["poison_tile"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_29 @ 0xf727bc
  updateEntity(board, dt) {
    const now = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
    const expireTime = Number(this.f32_140 ?? (now + Number(this.duration ?? 5.0)));
    if (expireTime < now) {
      this.destroyed = true;
      this.releaseEffectHandle(this);
    }
    this._updatePoisonTileFadeAlpha(now, expireTime);
    this._applyPoisonTileConditionsToZombies(board);
    return super.updateEntity(board, dt);
  }

  // vfunc_44 @ 0xf7251c
  getRenderOrder() {
    const posX = Number(this.f32_18 ?? this.posX ?? 200.0);
    const posY = Number(this.f32_1c ?? this.posY ?? 160.0);
    const row = Math.floor((posY - 160.0) / 76.0);
    const col = Math.floor((posX - 200.0) * 0.015625);
    return this.computeRowLayerRenderOrder(400010, row, col);
  }

  // vfunc_47 @ 0x1021180
  vfunc_47() {}

  // vfunc_50 @ 0x1021188
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0xf724f8
  updateGridItemSpecial(board) {
    super.updateGridItemSpecial(board);
    return this.playGridItemDefaultAnim();
  }

  // sub_f725ac @ 0xf725ac
  _updatePoisonTileFadeAlpha(now, expireTime) {
    const fadeWindow = Math.max(0.001, Number(this.f32_144 ?? 1.0));
    const rawAlpha = ((expireTime - now) / fadeWindow) * 255.0;
    const clampedAlpha = Math.max(0, Math.min(255, Math.trunc(rawAlpha)));
    this.renderAlpha = clampedAlpha;
    if (this.m_animRig && typeof this.m_animRig === "object") {
      this.m_animRig.alpha = clampedAlpha;
    }
    return clampedAlpha;
  }

  // sub_f7284c @ 0xf7284c
  _applyPoisonTileConditionsToZombies(board) {
    const col = Math.trunc(this.i32_120 ?? this.col ?? 0);
    const row = Math.trunc(this.i32_124 ?? this.row ?? 0);
    const poisonDuration = Number(this.f32_148 ?? 5.0);
    const armorDebuffPct = Number(this.f32_14c ?? 20.0);
    const poisonDps = Number(this.f32_150 ?? 25.0);
    const armorFactor = (armorDebuffPct / -100.0) + 1.0;
    const zombies = Array.isArray(board?.zombies) ? board.zombies : [];
    let affected = 0;
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.dead || z.dying) continue;
      const zRow = Math.trunc(z.row ?? Math.floor(((z.y ?? 160) - 160) / 76));
      const zCol = Math.trunc(z.col ?? Math.floor(((z.x ?? 200) - 200) * 0.015625));
      if (zRow !== row || zCol !== col) continue;
      const currentDps = Number(z.poisonDps ?? 0);
      if (poisonDps > currentDps) {
        z.poisonDps = poisonDps;
        z.poisonTimer = Math.max(Number(z.poisonTimer ?? 0), poisonDuration);
        this.vfunc_47();
      }
      z.poisonArmorFactor = armorFactor;
      this.vfunc_47();
      affected++;
    }
    return affected;
  }
}

RtClassRegistry.registerOopClass("PoisonGridItem", PoisonGridItem, "GridItemAnimation", PoisonGridItem.binaryMetadata);
export default PoisonGridItem;
