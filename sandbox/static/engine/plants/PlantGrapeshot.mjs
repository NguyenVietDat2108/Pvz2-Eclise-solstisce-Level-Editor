import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
// PlantGrapeshot.mjs
// Pure ES6 implementation of libPVZ2.so PlantGrapeshot.
// RTTI Inheritance: PlantGrapeshot -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2468f08 (121 virtual slots)
// Bound Solstice Entities: grapeshot

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveGrapeshotPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetGrapeshotLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY };
}

function cppClampGrapeshot(v, lo, hi) {
  return v < lo ? lo : (v > hi ? hi : v);
}

function cppResolveGrapeshotProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppSelectTierAttackClip(tier) {
  // GrapeshotAnimRigProps@PlantProperties AttackAnimations: ["attack", "attack_t2", "attack_t3"]
  const t = Math.max(1, Number(tier || 1));
  return t >= 3 ? "attack_t3" : (t === 2 ? "attack_t2" : "attack");
}

function cppSelectDirectionalGrapeClip(vx, vy) {
  // sub_f16c68 (0xf16c68): selects directional PopAnim clip by velocity vector quadrant
  if (Math.abs(vy) > Math.abs(vx) * 1.5) {
    return vy < 0 ? "animation_verticle_up" : "animation_verticle_down";
  }
  return vx < 0 ? "animation_backward" : "animation_forward";
}

function cppDetonateGrapeshotExplosion(self, board, p, resolvedProf, cx, footY) {
  // sub_f169f8 (0xf169f8): plays "Play_Grapeshot" (sub_10b0608 @ 0x10b0608), triggers board shake
  // (sub_abb580 @ 0xabb580), and executes explode radius action (sub_1273608 @ 0x1273608 -> sub_1275ad4 @ 0x1275ad4)
  if (!board || !p) return 0;
  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Grapeshot");
  }
  if (typeof board._triggerScreenShake === "function") {
    board._triggerScreenShake(0.28, 4.0);
  } else if (typeof board.shakeTimer === "number") {
    board.shakeTimer = Math.max(board.shakeTimer || 0, 0.28);
  }

  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const gsExpPam = typeof board._getPam === "function"
    ? board._getPam("popanim", "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_GRAPESHOT")
    : null;
  const gsExpDur = (rigApi && gsExpPam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(gsExpPam, "animation", 1.0)
    : 1.0;
  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_GRAPESHOT",
      clip: "animation",
      x: cx,
      y: footY,
      scale: 1.0,
      pamAnchor: [195.6, 224.8],
      pamAnchorInPamUnits: true,
      elapsed: 0,
      dur: gsExpDur,
    });
  }

  const { lawnX, cellW } = cppGetGrapeshotLayoutMetrics();
  const tier = Math.max(1, Number(p.tier || (resolvedProf && resolvedProf.tier) || 1));
  const tierFallbackExplode = tier >= 3 ? 340 : (tier === 2 ? 800 : 500);
  const centerDmg = nativePlantActionDamage(board,p,
    (resolvedProf && resolvedProf.explodeDamage) ??
    p.explodeDamage ??
    tierFallbackExplode
  );
  const radVal = Number(
    (resolvedProf && resolvedProf.explodeRadius) ??
    p.explodeRadius ??
    2.1
  );
  const rowSpan = radVal >= 2.3 ? 2 : (radVal > 0.6 ? 1 : 0);
  const expBx = 232.0 + Number(p.col || 0) * 64.0;
  const expBy = 222.0 + Number(p.row || 0) * 76.0 - 30.0;
  const expRadBu = radVal >= 2.3
    ? (Math.max(0.5, radVal) * 64.0)
    : (Math.sqrt(Math.max(0.01, radVal)) * 64.0);
  const circleHitsRect = (rx, ry, rw, rh) => {
    const nearX = cppClampGrapeshot(expBx, rx, rx + Math.max(0, rw));
    const nearY = cppClampGrapeshot(expBy, ry, ry + Math.max(0, rh));
    const dx = expBx - nearX;
    const dy = expBy - nearY;
    return (dx * dx + dy * dy) <= (expRadBu * expRadBu);
  };

  // sub_1272260: Grapeshot's explode action does not Burn, its DamageInfo has no flags (p.actionDamageFlags holds
  // the grape projectile's lobbed / shooter flags, which are not the blast's): armor absorbs first
  const actFlags = [];

  let hitCount = 0;
  if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const z = board.zombies[zi];
      if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
      const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
      if (Math.abs(zVisRow - p.row) > rowSpan + 0.35 && Math.abs(z.row - p.row) > rowSpan) continue;
      const zRectB = typeof board._getZombieCollisionRectBoard === "function"
        ? board._getZombieCollisionRectBoard(z)
        : {
            mX: 200.0 + ((z.x - lawnX) / cellW) * 64.0 - 21.0,
            mY: 160.0 + Math.round(zVisRow) * 76.0,
            mWidth: 42.0,
            mHeight: 76.0,
          };
      if (zRectB && circleHitsRect(zRectB.mX, zRectB.mY, zRectB.mWidth, zRectB.mHeight)) {
        board._damageZombie(z, centerDmg, false, [], false, { damageFlags: actFlags, explosion: true });
        hitCount++;
      }
    }
  }

  // sub_1275ad4 (0x1275ad4): radial explosion also damages non-plant destructible GridItems
  if (centerDmg > 0 && Array.isArray(board.gridItems)) {
    const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || !g.destructible || g.hp <= 0 || g._linkedShieldPool) continue;
      if (Math.abs(g.row - p.row) > rowSpan) continue;
      const gm = gridIdx && gridIdx.byId ? gridIdx.byId.get(String(g.id || "").toLowerCase()) : null;
      if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
      const lowGid = String(g.id || "").toLowerCase();
      if (lowGid === "holoshield" || lowGid === "moonflowershield") continue;
      const gxB = (g.worldX != null && typeof board._screenToBoardX === "function")
        ? (board._screenToBoardX(g.worldX) - 32.0)
        : (200.0 + Number(g.col || 0) * 64.0);
      const gyB = 160.0 + Number(g.row || 0) * 76.0;
      if (circleHitsRect(gxB, gyB, 64.0, 76.0)) {
        g.hp -= centerDmg;
        if (g.hp <= 0) {
          if (typeof board._h4_destroyGridItemWithEffects === "function") board._h4_destroyGridItemWithEffects(gi, false);
          else if (typeof board._destroyGridItemAt === "function") board._destroyGridItemAt(gi, { fromWarmThaw: false });
        }
      }
    }
  }
  return hitCount;
}

function cppSpawnGrapeshotScatterProjectiles(self, board, p, resolvedProf, cx, cy) {
  // sub_f16ae8 (0xf16ae8): loops angle d8 from 0 to 2*pi (6.2831854820251465) in pi/4 (0.7853981852531433) steps,
  // rotating GrapeshotDefaultProjectile initial velocity (400 BU/s via sub_6b03c8 / sub_14cd38c) across 8 directions
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function" || !Array.isArray(board.projectiles)) {
    return 0;
  }
  const gSpec = (resolvedProf && resolvedProf.activeProjSpec)
    || (Array.isArray(p.actions) && p.actions[0] && p.actions[0].projSpec)
    || p.projectileSpec;
  if (!gSpec) return 0;

  if (typeof board._getPam === "function") {
    if (gSpec.pam) board._getPam("popanim", gSpec.pam);
    if (gSpec.impactPam) board._getPam("popanim", gSpec.impactPam);
  }
  const { boardToPx } = cppGetGrapeshotLayoutMetrics();
  const gSpd = Math.max(480.0, Number(gSpec.speed || 400.0) * boardToPx);
  const gPamObj = (gSpec.pam && typeof board._getPam === "function") ? board._getPam("popanim", gSpec.pam) : null;
  const hasDirGrapeClips = Boolean(gPamObj && gPamObj.clips && gPamObj.clips.animation_forward);
  const tier = Math.max(1, Number(p.tier || (resolvedProf && resolvedProf.tier) || 1));
  const tierProjDmg = tier >= 3 ? 200 : (tier === 2 ? 1000 : 260);
  const tierProjSplash = tier >= 3 ? 95 : (tier === 2 ? 500 : 130);
  const projDmg = Number((resolvedProf && resolvedProf.damage) ?? p.dmg ?? gSpec.baseDamage ?? tierProjDmg);
  const projSplash = Number((resolvedProf && resolvedProf.splash) ?? p.splash ?? gSpec.splashDamage ?? tierProjSplash);

  let spawned = 0;
  const angleStep = 0.7853981852531433; // pi / 4 (0xf16ae8)
  for (let k = 0; k < 8; k++) {
    const ang = k * angleStep;
    const gVx = Math.cos(ang) * gSpd;
    const gVy = Math.sin(ang) * gSpd;
    const gpr = board._makeProjectileFromPlant(p, cx, cy - 18.0, p.row, gVx, gVy, 1.0, gSpec);
    if (!gpr) continue;
    gpr.dmg = projDmg;
    gpr.splash = projSplash;
    gpr.lob = false;
    gpr.pierce = true;
    gpr.grapeRicochet = true;
    gpr.bounces = Math.max(0, Number(gSpec.bounceCount ?? 0));
    gpr._endingPam = gSpec.endingPam || "POPANIM_EFFECTS_GRAPESHOT_HIT";
    if (typeof board._getPam === "function") {
      board._getPam("popanim", gpr._endingPam);
    }
    gpr.maxLifetime = 4.2;
    if (hasDirGrapeClips) {
      gpr._hasDirectionalGrapeClips = true;
      gpr.clipName = cppSelectDirectionalGrapeClip(gVx, gVy);
    }
    board.projectiles.push(gpr);
    spawned++;
  }
  return spawned;
}

export class PlantGrapeshot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468f08",
    virtualSlotCount: 121,
    rttiChain: ["PlantGrapeshot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["grapeshot"],
    referencedClipsAndEvents: ["attack", "attack_t2", "attack_t3", "use_action"],
  });

  constructor(plantEntity, className = "PlantGrapeshot") {
    super(plantEntity, className);
    this.u32_c8 = 3.4028235e38;
    this.f32_fuseSec = 0.7;
    this.f32_clipDur = 1.0;
    this.f32_elapsed = 0.0;
    this.u8_detonated = 0;
  }

  // PlantGrapeshot::vfunc_7 @ 0xf16838
  initPlantFramework(board = null, prof = null, _tierProps = null) {
    // 0xf16838: checks sub_127323c(m_plant), triggers PlantAnimRig attack clip (0x783f8c),
    // sets m_plant+0xc8 = 3.4028235e38 (FLT_MAX), and plays "Play_Reverse_Explosion" (sub_10b0608 @ 0x10b0608)
    const p = cppResolveGrapeshotPlant(this);
    if (!p) return 0;
    const resolvedProf = cppResolveGrapeshotProfile(board, p, prof);
    const tier = Math.max(1, Number(p.tier || (resolvedProf && resolvedProf.tier) || 1));
    const clipKey = cppSelectTierAttackClip(tier);
    const pam = (board && typeof board._getPam === "function") ? board._getPam("plant", p.id || "grapeshot") : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const fuseSec = (rigApi && pam && typeof rigApi.getClipFireDelay === "function")
      ? (rigApi.getClipFireDelay(pam, clipKey, 0.7, null) || 0.7)
      : 0.7;
    const clipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? Math.max(fuseSec, rigApi.getClipDuration(pam, clipKey, 1.0))
      : 1.0;

    this.u32_c8 = 3.4028235e38;
    this.f32_fuseSec = fuseSec;
    this.f32_clipDur = clipDur;
    this.f32_elapsed = 0.0;
    this.u8_detonated = 0;

    p.attackClipKey = clipKey;
    p.instantFuse = fuseSec;
    p.attackAnimTimer = fuseSec;
    p.fireTimer = 3.4028235e38;
    p.renderSortOffset = this.getRenderSortOffset();
    const canEat = Boolean(this.canBeTargetedByZombieEat());
    const canDmg = Boolean(this.canBeDamagedByZombies());
    const incap = Boolean(this.isPlantIncapacitated());
    const untargetLow = Boolean(this.isPlantUntargetableLow());
    if (!canEat && !canDmg && !incap && untargetLow) {
      p.invulnerable = true;
      p.canPlantfood = false;
      p.countsToPlantLoss = false;
    }

    if (board && !p._isPreview && typeof board._playSfx === "function") {
      board._playSfx("Play_Reverse_Explosion");
    }
    return 1;
  }

  // PlantGrapeshot::vfunc_18 @ 0xf16abc
  onPlantDying(board = null, prof = null, cx = null, cy = null) {
    // 0xf16abc: executes sub_f169f8(this) radial explosion + "Play_Grapeshot" and sub_f16ae8(this) 8-way GrapeshotProjectile scatter
    const p = cppResolveGrapeshotPlant(this);
    if (!board || !p || this.u8_detonated) return 0;
    this.u8_detonated = 1;
    const resolvedProf = cppResolveGrapeshotProfile(board, p, prof);
    const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetGrapeshotLayoutMetrics();
    const useCx = typeof cx === "number" ? cx : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    const useCy = typeof cy === "number" ? cy : (lawnY + (Number(p.row || 0) + 0.5) * cellH);

    cppDetonateGrapeshotExplosion(this, board, p, resolvedProf, useCx, footY);
    return cppSpawnGrapeshotScatterProjectiles(this, board, p, resolvedProf, useCx, useCy);
  }

  // PlantGrapeshot::vfunc_36 @ 0xf169a8
  updatePlantAbility(board = null, dt = 0) {
    // 0xf169a8: checks sub_127323c(m_plant) & Plant_GetAnimRig_0x783f8c(m_plant)->sub_9dc500() (0x9dc500);
    // once attack animation finishes, removes consumable plant via sub_1273244(m_plant, 0x800000000, 0)
    const p = cppResolveGrapeshotPlant(this);
    if (!p || Boolean(this.isPlantIncapacitated())) return 0;
    this.f32_elapsed += Math.max(0, Number(dt || 0));
    if (!this.u8_detonated && this.f32_elapsed >= this.f32_fuseSec) {
      this.onPlantDying(board, null, null, null);
    }
    if (this.f32_elapsed >= this.f32_clipDur) {
      p.isDead = true;
      return 1;
    }
    return 0;
  }

  // PlantGrapeshot::vfunc_57 @ 0xf16dac
  getRenderSortOffset() {
    // 0xf16dac: mov w0, #0xf; ret
    return 15;
  }

  // PlantGrapeshot::vfunc_60 @ 0x101ddcc
  canBeTargetedByZombieEat() {
    // 0x101ddcc: mov w0, #0; ret
    return 0;
  }

  // PlantGrapeshot::vfunc_61 @ 0x101ddd4
  canBeDamagedByZombies() {
    // 0x101ddd4: mov w0, #0; ret
    return 0;
  }

  // PlantGrapeshot::vfunc_81 @ 0x101dddc
  isPlantIncapacitated() {
    // 0x101dddc: ret (instant plant cannot be incapacitated)
    return;
  }

  // PlantGrapeshot::vfunc_87 @ 0x101dde0
  isPlantUntargetableLow() {
    // 0x101dde0: mov w0, #1; ret
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGrapeshot } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
