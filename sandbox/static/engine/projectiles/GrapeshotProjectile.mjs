// GrapeshotProjectile.mjs
// Pure ES6 implementation of libPVZ2.so GrapeshotProjectile.
// RTTI Inheritance: GrapeshotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2468d08 (53 virtual slots)
// Bound Solstice Entities: GrapeshotDefaultProjectile, EscapeRootGrapeDefaultProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetGrapeLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  return { lawnX, lawnY, cellW, cellH, cols, rows };
}

function cppExtractGrapeProps(proj, pFields) {
  if (pFields && typeof pFields === "object" && Object.keys(pFields).length > 0) {
    return pFields;
  }
  const spec = (proj && (proj.spec || proj.projSpecRef)) || {};
  if (spec.obb && spec.obb.objdata) return spec.obb.objdata;
  if (spec.rawProps) return spec.rawProps;
  if (spec.fields) return spec.fields;
  return spec;
}

function cppResolveMaxBounces(proj, fields) {
  // Resolves effective BouncesUntilSelfDestruct (+0x288), honoring tier override proj.bounces when > 0
  if (typeof proj._grapeMaxBounces === "number") {
    return proj._grapeMaxBounces;
  }
  const tierBounceOverride = typeof proj.bounces === "number" && proj.bounces > 0 ? (proj.bounces + 1) : null;
  const rawMax = tierBounceOverride !== null
    ? tierBounceOverride
    : Number(fields.BouncesUntilSelfDestruct ?? 0);
  proj._grapeMaxBounces = Math.max(0, rawMax);
  return proj._grapeMaxBounces;
}

function cppSelectGrapeDirectionClip(proj) {
  // sub_f16c68 (0xf16c68): selects directional PopAnim clip from velocity components (vx @ +0x90, vy @ +0x94)
  if (!proj) return "animation_forward";
  const vx = Number(proj.vx || 0);
  const vy = Number(proj.vy || 0);
  let clip = "animation_backward";
  if (Math.abs(vx) <= 1.0 && Math.abs(vy) > 1.0) {
    clip = vy < 0 ? "animation_verticle_up" : "animation_verticle_down";
  } else if (Math.abs(vy) > Math.abs(vx) * 1.5) {
    clip = vy < 0 ? "animation_verticle_up" : "animation_verticle_down";
  } else if (vx > 0) {
    clip = "animation_forward";
  }
  if (proj._hasDirectionalGrapeClips) {
    proj.clipName = clip;
  }
  return clip;
}

function cppIncrementGrapeBounceAndCheckDestroy(proj, board, fields, splatX, splatY) {
  // sub_f17c08 (0xf17c08) & sub_f17d74 (0xf17d74): increments m_numberOfTimesBounced (+0x178), plays ricochet SFX, or self-destructs with EndingPAM
  const maxBounces = cppResolveMaxBounces(proj, fields);
  proj.m_numberOfTimesBounced = Number(proj.m_numberOfTimesBounced || 0) + 1;
  if (proj.m_numberOfTimesBounced + 1 < maxBounces) {
    proj.bounces = Math.max(0, maxBounces - 1 - proj.m_numberOfTimesBounced);
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_GrapeShot_Riccochet");
    }
    return 0;
  }
  proj.bounces = -1;
  proj._expired = true;
  const endPam = proj._endingPam || fields.EndingPAM || "POPANIM_EFFECTS_GRAPESHOT_HIT";
  if (board && endPam && Array.isArray(board.splats)) {
    if (typeof board._getPam === "function") {
      board._getPam("popanim", endPam);
    }
    board.splats.push({
      pam: endPam,
      clip: "animation",
      x: splatX,
      y: splatY,
      scale: 0.96,
      elapsed: 0,
      dur: 27.0 / 30.0,
      _fixedDuration: true,
    });
  }
  return 1;
}

export class GrapeshotProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468d08",
    virtualSlotCount: 53,
    rttiChain: [
      "GrapeshotProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["GrapeshotDefaultProjectile", "EscapeRootGrapeDefaultProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GrapeshotProjectile" });
    this.m_lastRowHit = -100;
    this.m_numberOfTimesBounced = 0;
  }

  // GrapeshotProjectile::vfunc_18 @ 0x101dd70
  getShadowGroundY() {
    // 0x101dd70: mov w0, #1; ret (enables ground-plane shadow/collision tracking)
    return 1;
  }

  // GrapeshotProjectile::vfunc_35 @ 0xf17904
  onTargetImpact(board = null, hitEntity = null, pFields = null) {
    // 0xf17904: checks m_lastRowHit (+0x174), deflects horizontal flight by BounceAngleInRadians (+0x280) weighted by BounceOutwardTendency (+0x284)
    const fields = cppExtractGrapeProps(this, pFields);
    cppResolveMaxBounces(this, fields);
    const hitRow = (hitEntity && typeof hitEntity.row === "number") ? hitEntity.row : -1;
    if (hitRow === this.m_lastRowHit) {
      return 0;
    }
    this.m_lastRowHit = hitRow;
    if (this.hitSet && typeof this.hitSet.clear === "function") {
      this.hitSet.clear();
      if (hitEntity) {
        this.hitSet.add(hitEntity);
      }
    }
    const bounceDeg = Number(fields.BounceAngleInDegrees ?? 45);
    const bounceRad = typeof fields.BounceAngleInRadians === "number"
      ? Number(fields.BounceAngleInRadians)
      : ((bounceDeg * Math.PI) / 180.0);
    const outTend = Number(fields.BounceOutwardTendency ?? 0.75);

    if (Math.abs(Number(this.vy || 0)) <= 0.5) {
      // sub_6b03c8 (0x6b03c8) & sub_14cd38c (0x14cd38c): 2D rotation of velocity by -BounceAngleInRadians
      const cosA = Math.cos(-bounceRad);
      const sinA = Math.sin(-bounceRad);
      const curVx = Number(this.vx || 0);
      const curVy = Number(this.vy || 0);
      const rotVx = curVx * cosA - curVy * sinA;
      let rotVy = curVx * sinA + curVy * cosA;
      let outThreshold = 0.5;
      if (hitRow === 1) {
        outThreshold = outTend;
      } else if (hitRow === 3) {
        outThreshold = 1.0 - outTend;
      }
      // MT19937 uniform [0, 1) @ 0xf17a54 -> sub_14ceebc: flips vertical sign when rng > outThreshold
      const flipSign = Math.random() > outThreshold ? -1.0 : 1.0;
      rotVy *= flipSign;
      this.vx = rotVx;
      this.vy = rotVy;
    }

    let rowSign = Number(this.vy || 0) > 0 ? -1.0 : 1.0;
    if (hitRow === 0) {
      rowSign = 1.0;
    } else if (hitRow === 4) {
      rowSign = -1.0;
    }
    this.vy = rowSign * Math.abs(Number(this.vy || 0));
    if (typeof this.groundY !== "number" || Number.isNaN(this.groundY)) {
      this.groundY = Number(this.y || 0) + Number(this.zHeightPx || 0);
    }
    this.multiRowDiag = true;

    cppSelectGrapeDirectionClip(this);
    const sx = (hitEntity && typeof hitEntity.x === "number") ? hitEntity.x : Number(this.x || 0);
    const sy = Number(this.y || 0);
    return cppIncrementGrapeBounceAndCheckDestroy(this, board, fields, sx, sy);
  }

  // GrapeshotProjectile::vfunc_40 @ 0xf17f60
  updateAngularRotation(board = null, pFields = null) {
    // 0xf17f60 -> Projectile_vfunc_40_0xc9f010: reflects against lawn boundaries, resets m_lastRowHit = -100, and checks BouncesUntilSelfDestruct
    const fields = cppExtractGrapeProps(this, pFields);
    cppResolveMaxBounces(this, fields);
    const { lawnX, lawnY, cellW, cellH, cols, rows } = cppGetGrapeLayout();
    const leftX = lawnX + 6.0;
    const rightX = lawnX + cols * cellW - 6.0;
    const topGroundY = lawnY + 0.25 * cellH;
    const botGroundY = lawnY + (rows - 0.12) * cellH;

    let bouncedWall = false;
    if (this.x <= leftX && Number(this.vx || 0) < 0) {
      this.x = leftX;
      this.vx = Math.abs(Number(this.vx || 0));
      bouncedWall = true;
    } else if (this.x >= rightX && Number(this.vx || 0) > 0) {
      this.x = rightX;
      this.vx = -Math.abs(Number(this.vx || 0));
      bouncedWall = true;
    }
    if (this.groundY <= topGroundY && Number(this.vy || 0) < 0) {
      this.groundY = topGroundY;
      this.y = this.groundY - Number(this.zHeightPx || 0);
      this.vy = Math.abs(Number(this.vy || 0));
      bouncedWall = true;
    } else if (this.groundY >= botGroundY && Number(this.vy || 0) > 0) {
      this.groundY = botGroundY;
      this.y = this.groundY - Number(this.zHeightPx || 0);
      this.vy = -Math.abs(Number(this.vy || 0));
      bouncedWall = true;
    }

    if (!bouncedWall) {
      return 0;
    }
    this.m_lastRowHit = -100;
    if (this.hitSet && typeof this.hitSet.clear === "function") {
      this.hitSet.clear();
    }
    const destroyed = cppIncrementGrapeBounceAndCheckDestroy(this, board, fields, this.x, this.y);
    cppSelectGrapeDirectionClip(this);
    return destroyed;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { GrapeshotProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
