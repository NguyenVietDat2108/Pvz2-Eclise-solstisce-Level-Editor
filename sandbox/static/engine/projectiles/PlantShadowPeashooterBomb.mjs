/**
 * PlantShadowPeashooterBomb.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowPeashooterBomb.
 * RTTI Inheritance: PlantShadowPeashooterBomb -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24742d8 (53 virtual slots)
 * Bound Solstice Entities: ShadowPeashooterBombDefault, ShadowPeashooterBombTier2, ShadowPeashooterBombTier3
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class PlantShadowPeashooterBomb extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24742d8",
    virtualSlotCount: 53,
    rttiChain: ["PlantShadowPeashooterBomb", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ShadowPeashooterBombDefault", "ShadowPeashooterBombTier2", "ShadowPeashooterBombTier3"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_explodeRadius = 1.5;
    this.m_screenExplosion = false;
    this.m_targetRow = 0;
  }

  // sub_153bc20 @ 0x153bc20
  _makeRgbaColorQuad(r, g, b, a) {
    return { r: r & 255, g: g & 255, b: b & 255, a: a & 255 };
  }

  // sub_153bb9c @ 0x153bb9c
  _cloneRgbaColorQuad(colorQuad) {
    return {
      r: Number(colorQuad?.r ?? 255) & 255,
      g: Number(colorQuad?.g ?? 255) & 255,
      b: Number(colorQuad?.b ?? 255) & 255,
      a: Number(colorQuad?.a ?? 50) & 255,
    };
  }

  // sub_1077780 @ 0x1077780
  _enqueueScreenFadeFlash(screenFadeType, phase, colorQuad, blendMode, durationSec, board = null) {
    const b = this.getActiveBoard(board);
    const fadeCmd = {
      effectClass: String(screenFadeType || "Effect_ScreenFade"),
      phase: Number(phase) | 0,
      color: colorQuad,
      blendMode: Number(blendMode) | 0,
      duration: Number(durationSec) || 1.0,
    };
    if (b && typeof b === "object") {
      b._lastScreenFade = fadeCmd;
    }
    return fadeCmd;
  }

  // sub_f6e49c @ 0xf6e49c
  _detonateShadowPeashooterBombAoe(board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    const instigator = this.getInstigatorEntity();
    const dmg = Math.max(0, Number(this.m_damageAmount ?? this.damage ?? 400));
    const fullScreen = Boolean(this.m_screenExplosion);
    const rawRad = Math.max(0, Number(this.m_explodeRadius ?? 1.5));
    const radPx = Math.sqrt(rawRad) * 64.0;
    const rowSpan = Math.trunc(rawRad) >> 1;
    const centerRow = Number(this.m_targetRow ?? this.m_boardRow ?? this.row ?? 2) | 0;
    const centerX = Number(this.posX ?? this.x ?? 480);

    let hitCount = 0;
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.dying || z.hypnotized) continue;
      if (!fullScreen) {
        const zr = Number(z.row) | 0;
        if (zr < centerRow - rowSpan || zr > centerRow + rowSpan) continue;
        const zx = Number(z.posX ?? z.x ?? 0);
        if (Math.abs(zx - centerX) > radPx) continue;
      }
      if (typeof b._damageZombie === "function") {
        b._damageZombie(z, dmg, { instigator, shadow: true });
      } else {
        z.hp = Math.max(0, Number(z.hp) - dmg);
      }
      hitCount++;
    }
    return hitCount;
  }

  // vfunc_36 @ 0xf6e3d0
  onFlightComplete(board = null, ...rest) {
    const b = this.getActiveBoard(board);
    if (this.m_screenExplosion) {
      const flashColor = this._makeRgbaColorQuad(255, 255, 255, 50);
      const copiedColor = this._cloneRgbaColorQuad(flashColor);
      this._enqueueScreenFadeFlash("Effect_ScreenFade", 0, copiedColor, 2, 1.0, b);
      const shakeAction = "ShakeBoard";
      if (b && typeof b === "object" && shakeAction) {
        b._shakeOffset = { dx: 5, dy: -6, decay: 0.0 };
      }
    }
    this._detonateShadowPeashooterBombAoe(b);
    const baseHandled = typeof super.onFlightComplete === "function"
      ? super.onFlightComplete(b, ...rest)
      : true;
    return Boolean(baseHandled);
  }
}

RtClassRegistry.registerOopClass("PlantShadowPeashooterBomb", PlantShadowPeashooterBomb, "Projectile", PlantShadowPeashooterBomb.binaryMetadata);
export default PlantShadowPeashooterBomb;
