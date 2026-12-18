// PlantXShot.mjs
// Pure ES6 implementation of libPVZ2.so PlantXShot.
// RTTI Inheritance: PlantXShot -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: xshot, evilshroom_speed

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const QUADRANT_COUNT = 4;
const PF_ACTION_INDEX = 4;
// 0xe7adb0 & 0xe7b544: diagonal speed sqrt(200^2 + 100^2) = 223.6068f BU/s along rodata 0x1bf7de0 quadrant angles
const DIAGONAL_SPEED_BOARD = 223.6068;
// 0xe7aa2c: 3-shot diagonal burst cluster board offsets (0, 18, 36 BU) per active quadrant
const CLUSTER_STEPS_BOARD = Object.freeze([0.0, 18.0, 36.0]);
// 0xe7adb0 (0xe7b068): muzzle burst POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST rotation offset 3*pi/4 = 2.3561945f
const MUZZLE_ROTATION_OFFSET = 2.3561945;
const QUADRANT_ANGLES_DEG_PI = Object.freeze([
  141.37167,
  989.60168,
  706.85834,
  424.11502,
]);
const DEFAULT_SPAWN_OFFSETS = Object.freeze([
  [15, -3],
  [15, 27],
  [-15, 27],
  [-15, -3],
]);

function cppResolvePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsureState(self) {
  if (!Array.isArray(self.m_potentialTargets) || self.m_potentialTargets.length !== QUADRANT_COUNT) {
    self.m_potentialTargets = [null, null, null, null];
  }
  if (typeof self.m_shotsPerSecond !== "number") self.m_shotsPerSecond = 0.0;
  if (typeof self.m_startTime !== "number") self.m_startTime = 3.4028235e38;
  if (typeof self.m_shotsFired !== "number") self.m_shotsFired = 0;
  if (typeof self.m_shotTotal !== "number") self.m_shotTotal = 0;
  if (typeof self.m_plantfoodShouldFire !== "boolean") self.m_plantfoodShouldFire = false;
  if (typeof self.m_plantfoodElapsed !== "number") self.m_plantfoodElapsed = 0.0;
  if (typeof self.m_useSpecialDelay !== "number") self.m_useSpecialDelay = 0.0;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY };
}

function cppResolveXShotProps(self, board, profHint = null, tierPropsHint = null) {
  // sub_e7a854 (0xe7a854): resolves Plant::m_propertySheet and dynamic-casts to XShotProps
  const p = cppResolvePlant(self);
  if (!p || !board) return { prof: profHint || null, tierProps: tierPropsHint || {} };
  if (profHint && tierPropsHint) return { prof: profHint, tierProps: tierPropsHint };
  const pcat = board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = profHint || (
    pcat && typeof board._h2_resolvePlantTierProfile === "function"
      ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
      : null
  );
  const tierProps = tierPropsHint || (prof && prof.tierProps) || (p.obb && p.obb.props && p.obb.props.objdata) || {};
  return { prof, tierProps };
}

function cppIsPlantFoodActive(self) {
  // PlantFramework::vfunc_39 (0x7c9e38): checks Plant::m_isPlantFoodActive (+0x128)
  const p = cppResolvePlant(self);
  return Boolean(p && Number(p.pfTimer || 0) > 0);
}

function cppBuildQuadrantSpecs(self, board, footX, footY, prof, actionIndexOverride = null) {
  const p = cppResolvePlant(self);
  const { prof: rProf, tierProps: tProps } = cppResolveXShotProps(self, board, prof, prof && prof.tierProps);
  const { boardToPx, bpxY } = cppGetLayoutMetrics();
  // PLANTPROPERTIES.json XShotDefault / XShotZen FireHeight (32)
  const fireH = Number((rProf && rProf.fireHeight) ?? (p && p.fireHeight) ?? tProps.FireHeight ?? 32.0);
  const acts = (rProf && rProf.actions) || (p && p.actions) || [];
  const scale = Number((p && p.baseScale) || 1.0);
  const out = [];

  for (let q = 0; q < QUADRANT_COUNT; q++) {
    const defOff = DEFAULT_SPAWN_OFFSETS[q];
    const isPfOverride = actionIndexOverride !== null && actionIndexOverride >= QUADRANT_COUNT;
    const posAct = isPfOverride
      ? (acts[actionIndexOverride] || acts[q] || acts[0] || null)
      : (acts[q] || acts[0] || null);
    const dmgActIdx = actionIndexOverride !== null ? actionIndexOverride : 0;
    const dmgAct = acts[dmgActIdx] || acts[0] || posAct || null;
    const rawSpec = (isPfOverride && dmgAct && dmgAct.projSpec)
      ? dmgAct.projSpec
      : ((posAct && posAct.projSpec) || (dmgAct && dmgAct.projSpec) || (p && p.projectileSpec) || null);
    const actionDamage = (dmgAct && typeof dmgAct.Damage === "number" && dmgAct.Damage > 0)
      ? dmgAct.Damage
      : ((actionIndexOverride === null && p && typeof p.dmg === "number" && p.dmg > 0)
        ? p.dmg
        : Number((rawSpec && rawSpec.baseDamage) ?? (p && p.dmg) ?? 5));

    const so = (posAct && posAct.SpawnOffset)
      ? [Number(posAct.SpawnOffset.x ?? defOff[0]), Number(posAct.SpawnOffset.y ?? defOff[1])]
      : ((rawSpec && rawSpec.spawnOffset) || defOff);
    const qSpec = rawSpec
      ? Object.assign({}, rawSpec, { baseDamage: actionDamage, spawnOffset: [so[0], so[1]] })
      : null;

    const angleRad = QUADRANT_ANGLES_DEG_PI[q] / 180.0;
    const bvx = Math.cos(angleRad) * DIAGONAL_SPEED_BOARD;
    const bvy = -Math.sin(angleRad) * DIAGONAL_SPEED_BOARD;
    const signX = q > 1 ? -1.0 : 1.0;
    const signY = (q === 0 || q === 3) ? -1.0 : 1.0;

    const sx = footX + so[0] * scale * boardToPx;
    const groundY = footY + so[1] * scale * bpxY;
    const zHeight = fireH * scale * bpxY;
    const vx = bvx * boardToPx;
    const vy = bvy * bpxY;

    out.push({
      q,
      angleRad,
      dirX: signX,
      dirY: signY,
      sx,
      sy: groundY,
      groundY,
      zHeight,
      vx,
      vy,
      boardSpd: DIAGONAL_SPEED_BOARD,
      spec: qSpec,
      actionDamage,
      collisionFlags: (qSpec && qSpec.collisionFlags) || null,
    });
  }
  return out;
}

function cppFindFirstTargetOnRay(board, qs) {
  // sub_86fe9c (0x86fe9c) & sub_e7c3c4 (0xe7c3c4): casts diagonal ray and filters targetable Zombie (sub_c56b90 flags 10753) or non-ignored GridItem
  if (!board) return null;
  if (typeof board._h4_rayHitsGroundPlane2D === "function") {
    const hit = board._h4_rayHitsGroundPlane2D(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags, Boolean(qs.spec));
    return hit ? (typeof hit === "object" ? hit : true) : null;
  }
  if (typeof board._h2_rayHitsBoardTarget === "function") {
    const hit = board._h2_rayHitsBoardTarget(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags);
    return hit ? (typeof hit === "object" ? hit : true) : null;
  }
  return null;
}

function cppSpawnQuadrantProjectile(self, board, qs, overrideVx = null, overrideVy = null, extraFlags = null) {
  // sub_e7adb0 (0xe7adb0): spawns XShotProjectile (sub_1276144 @ 0x1276144), sets diagonal velocity (223.6068 BU/s),
  // and spawns Effect_PopAnim "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST" clip "animation" rotated by angleRad + 2.3561945f.
  const p = cppResolvePlant(self);
  const useVx = overrideVx !== null ? overrideVx : qs.vx;
  const useVy = overrideVy !== null ? overrideVy : qs.vy;
  const emitMuzzle = !extraFlags || extraFlags.emitMuzzle !== false;

  if (emitMuzzle && board && Array.isArray(board.splats)) {
    const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
    if (typeof board._getPam === "function") board._getPam("popanim", muzzlePam);
    board.splats.push({
      pam: muzzlePam,
      clip: "animation",
      pamAnchor: null,
      pamAnchorInPamUnits: false,
      x: qs.sx,
      y: qs.groundY - qs.zHeight,
      rot: Math.atan2(useVy, useVx) - MUZZLE_ROTATION_OFFSET,
      scale: 1.0,
      elapsed: 0,
      dur: 0.24,
    });
  }

  const scaleMult = (extraFlags && typeof extraFlags.scaleMult === "number" && extraFlags.scaleMult > 0)
    ? extraFlags.scaleMult
    : 1.0;

  const customSpec = qs.spec
    ? Object.assign({}, qs.spec, {
      projectileClass: "XShotProjectile",
      baseDamage: qs.actionDamage,
      pierces: Boolean(qs.spec.pierces),
      _groundY: qs.groundY,
      _zHeight: qs.zHeight,
      _scaleMult: scaleMult,
      _isPfShot: Boolean(extraFlags && extraFlags.isPfShot),
    })
    : null;

  const proj = board._makeProjectileFromPlant(
    p,
    qs.sx,
    qs.groundY - qs.zHeight,
    p.row,
    useVx,
    useVy,
    1.0,
    customSpec
  );
  proj.projectileClass = "XShotProjectile";
  const reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  const XShotProjCtor = reg && typeof reg.getConstructor === "function" ? reg.getConstructor("XShotProjectile") : null;
  if (XShotProjCtor && XShotProjCtor.prototype && !(proj instanceof XShotProjCtor)) {
    Object.setPrototypeOf(proj, XShotProjCtor.prototype);
  }
  proj.vx = useVx;
  proj.vy = useVy;
  if (typeof proj.updateRotation === "function") {
    proj.updateRotation();
  } else {
    proj.rot = (useVx !== 0 || useVy !== 0) ? Math.atan2(useVy, useVx) : 0.0;
    proj.rotateToVel = false;
    proj.noFlipX = true;
    proj.mirrored = false;
  }
  proj.dmg = qs.actionDamage * ((p && typeof p._mintDmgMult === "number" && p._mintDmgMult > 0) ? p._mintDmgMult : 1.0);
  proj.y = qs.groundY - qs.zHeight;
  proj.startY = proj.y;
  proj.groundY = qs.groundY;
  proj.zHeight = qs.zHeight;
  proj.zHeightPx = qs.zHeight;
  proj.multiRowDiag = true;
  proj._hasExplicitCFlags = Boolean(qs.spec);
  if (extraFlags && extraFlags.isPfShot) {
    proj.isPfShot = true;
    if (Array.isArray(proj.damageFlags) && typeof board._h2_hasItemCI === "function" && !board._h2_hasItemCI(proj.damageFlags, "plantfood_effect")) {
      proj.damageFlags.push("plantfood_effect");
    }
  }
  return proj;
}

function cppResolvePlantFoodClipKey(pam) {
  if (!pam || !pam.clips) return null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && typeof rigApi.firstExistingClip === "function") {
    const hit = rigApi.firstExistingClip(pam, ["plantfood_on", "plantfood", "special"]);
    if (hit) return hit;
  }
  if (pam.clips.plantfood_on) return "plantfood_on";
  if (pam.clips.plantfood) return "plantfood";
  if (pam.clips.special) return "special";
  return null;
}

function cppResolveUseSpecialDelay(self, board) {
  // POPANIM_PLANT_ROTORUTABAGA plantfood_on frame 220 (offset 30f @ 30fps = 1.0s): "use_special" frame command
  const p = cppResolvePlant(self);
  const pam = p && board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const clipKey = cppResolvePlantFoodClipKey(pam);
  const pfClip = clipKey && pam && pam.clips ? pam.clips[clipKey] : null;
  if (pfClip && Array.isArray(pfClip.events)) {
    const fps = Number(pfClip.fps || pam.fps || 30) || 30;
    for (let i = 0; i < pfClip.events.length; i++) {
      const ev = pfClip.events[i];
      if (Array.isArray(ev) && ev.length >= 3) {
        const cmdArr = String(ev[2] || "").toLowerCase();
        if (cmdArr === "use_special") {
          const tSec = typeof ev[1] === "number" ? ev[1] : (Number(ev[0] || 0) / fps);
          if (Number.isFinite(tSec) && tSec >= 0) return tSec;
        }
      } else if (ev && typeof ev === "object") {
        const cmdObj = String(ev.cmd || ev.name || ev.label || "").toLowerCase();
        if (cmdObj === "use_special") {
          const frameIdx = Number(ev.frame ?? ev.f ?? 0);
          if (Number.isFinite(frameIdx) && frameIdx >= 0) return frameIdx / fps;
        }
      }
    }
  }
  return 1.0;
}

export class PlantXShot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24578d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantXShot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["xshot", "evilshroom_speed"],
    referencedClipsAndEvents: ["plantfood_on", "use_special", "Play_Plant_StarFruit_Nitro"],
  });

  constructor(plantEntity, className = "PlantXShot") {
    super(plantEntity, className);
    this.m_shotsPerSecond = 0.0;
    this.m_startTime = 3.4028235e38;
    this.m_shotsFired = 0;
    this.m_shotTotal = 0;
    this.m_plantfoodShouldFire = false;
    this.m_plantfoodElapsed = 0.0;
    this.m_useSpecialDelay = 0.0;
    this.m_potentialTargets = [null, null, null, null];
  }

  // PlantXShot::vfunc_18 @ 0xe7aa2c
  onPlantDying(board = null, actionIndex = 0) {
    // 0xe7aa2c: skips normal firing while Plant Food is active (PlantFramework::vfunc_39 @ 0x7c9e38);
    // iterates quadrants 0..3 and for every quadrant with a resolved m_potentialTargets[q] handle, calls
    // sub_e7adb0 (0xe7adb0) 3 times placing cluster shots at (0, 0), (+-18, +-18), and (+-36, +-36) BU,
    // then clears m_potentialTargets[q].
    cppEnsureState(this);
    if (cppIsPlantFoodActive(this)) return 0;
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    let hadPreacquired = false;
    for (let q = 0; q < QUADRANT_COUNT; q++) {
      if (this.m_potentialTargets[q] !== null) {
        hadPreacquired = true;
        break;
      }
    }
    if (!hadPreacquired && !this.updatePlantExpiration(b)) {
      return 0;
    }

    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX != null ? p.worldX : (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const { prof } = cppResolveXShotProps(this, b);
    const quads = cppBuildQuadrantSpecs(this, b, footX, footY, prof, actionIndex);

    let firedCount = 0;
    for (let q = 0; q < QUADRANT_COUNT; q++) {
      if (this.m_potentialTargets[q] === null) continue;
      const qs = quads[q];
      for (let ci = 0; ci < CLUSTER_STEPS_BOARD.length; ci++) {
        const stepBoard = CLUSTER_STEPS_BOARD[ci];
        const dxPx = qs.dirX * stepBoard * boardToPx;
        const dyPx = qs.dirY * stepBoard * bpxY;
        const proj = cppSpawnQuadrantProjectile(this, b, qs, null, null, {
          emitMuzzle: ci === 0,
        });
        proj.x += dxPx;
        proj.startX = proj.x;
        proj.y = (qs.groundY + dyPx) - qs.zHeight;
        proj.startY = proj.y;
        proj.groundY = qs.groundY + dyPx;
        b.projectiles.push(proj);
        firedCount += 1;
      }
      this.m_potentialTargets[q] = null;
    }
    return firedCount > 0 ? 1 : 0;
  }

  // PlantXShot::vfunc_33 @ 0xe7b994
  updatePlantExpiration(board = null) {
    // 0xe7b994: returns 1 immediately while Plant Food is active (PlantFramework::vfunc_39 @ 0x7c9e38);
    // otherwise raycasts all 4 diagonal quadrants (+1/-1, +1/+1, -1/+1, -1/-1) from Actions[0..3] SpawnOffset * scale
    // via sub_86fe9c (0x86fe9c) & sub_e7c3c4 (0xe7c3c4), storing first target weak handles in m_potentialTargets[0..3].
    cppEnsureState(this);
    if (cppIsPlantFoodActive(this)) return 1;
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetLayoutMetrics();
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX != null ? p.worldX : (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const { prof } = cppResolveXShotProps(this, b);
    const quads = cppBuildQuadrantSpecs(this, b, footX, footY, prof, null);

    let foundAny = false;
    for (let q = 0; q < QUADRANT_COUNT; q++) {
      const tgt = cppFindFirstTargetOnRay(b, quads[q]);
      this.m_potentialTargets[q] = tgt;
      if (tgt !== null) foundAny = true;
    }
    return foundAny ? 1 : 0;
  }

  // PlantXShot::vfunc_38 @ 0xe7b544
  fireAttack(board = null, dt = 0) {
    // 0xe7b544: updates Plant Food giant-shot volleys once u8_20 (m_plantfoodShouldFire) is armed by "use_special".
    // Computes due volleys min(m_shotTotal - m_shotsFired, int((curTime - m_startTime) * m_shotsPerSecond) - m_shotsFired),
    // fires Actions[4] (XShotGiantShot, BaseDamage = 1600, InitialScale = 2.0) across all 4 quadrants with sinusoidal
    // wobble sin(10 * m_shotsFired) * PlantFoodAngleVarianceInDegrees * pi / 180 and MT19937 U(1.0, 1.7) velocity scale,
    // and terminates via onPlantFoodEnded (PlantXShot::vfunc_42 @ 0xe7b970) once the animation completes.
    cppEnsureState(this);
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !cppIsPlantFoodActive(this)) {
      if (this.m_plantfoodShouldFire) this.onPlantFoodEnded(b);
      return 0;
    }

    this.m_plantfoodElapsed += Number(dt || 0);
    if (!this.m_plantfoodShouldFire && this.m_plantfoodElapsed >= this.m_useSpecialDelay) {
      this.onPlantAnimEvent("use_special", b);
    }
    if (!this.m_plantfoodShouldFire) return 0;

    const elapsedSinceSpecial = Math.max(0.0, this.m_plantfoodElapsed - this.m_startTime);
    const dueCount = Math.floor(elapsedSinceSpecial * this.m_shotsPerSecond) + 1 - this.m_shotsFired;
    const remCount = this.m_shotTotal - this.m_shotsFired;
    const volleysToFire = Math.min(remCount, dueCount);
    if (volleysToFire <= 0) return 0;

    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX != null ? p.worldX : (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const { prof, tierProps } = cppResolveXShotProps(this, b);
    // PLANTPROPERTIES.json XShotDefault / XShotZen PlantFoodAngleVarianceInDegrees (5)
    const wobbleDeg = Number(tierProps.PlantFoodAngleVarianceInDegrees ?? 5.0);
    const quads = cppBuildQuadrantSpecs(this, b, footX, footY, prof, PF_ACTION_INDEX);

    let spawnedShots = 0;
    for (let v = 0; v < volleysToFire; v++) {
      const wobbleRad = (Math.sin(this.m_shotsFired * 10.0) * wobbleDeg * Math.PI) / 180.0;
      for (let q = 0; q < QUADRANT_COUNT; q++) {
        const qs = quads[q];
        const pfAngle = qs.angleRad + wobbleRad;
        // 0xe7b544 -> sub_14ceebc (0x14ceebc): MT19937 uniform [1.0, 1.7] m_velocityScale multiplier
        const speedScale = 1.0 + Math.random() * 0.7;
        const bvx = Math.cos(pfAngle) * DIAGONAL_SPEED_BOARD * speedScale;
        const bvy = -Math.sin(pfAngle) * DIAGONAL_SPEED_BOARD * speedScale;
        const vx = bvx * boardToPx;
        const vy = bvy * bpxY;

        const proj = cppSpawnQuadrantProjectile(this, b, qs, vx, vy, {
          isPfShot: true,
          scaleMult: 1.0,
        });
        b.projectiles.push(proj);
        spawnedShots += 1;
      }
      this.m_shotsFired += 1;
    }

    if (this.m_shotsFired >= this.m_shotTotal && Number(p.pfTimer || 0) <= 0.02) {
      this.onPlantFoodEnded(b);
    }
    return spawnedShots;
  }

  // PlantXShot::vfunc_40 @ 0xe7a6ec
  isInstantOrSingleUsePlant() {
    // 0xe7a6ec: returns constant 1 (PlantXShot supports Plant Food activation)
    return 1;
  }

  // PlantXShot::vfunc_41 @ 0xe7a6f4
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe7a6f4: delegates to PlantFramework::vfunc_41 (0x7c8834, which plays PlantFoodActivationSound once),
    // resolves XShotProps via sub_e7a854 (0xe7a854), sets m_shotsPerSecond = PlantFoodProjectileCount / PlantFoodDurationSeconds,
    // resets m_shotsFired = 0, and sets m_shotTotal = PlantFoodProjectileCount.
    cppEnsureState(this);
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const calledStandalone = prof === null && tierProps === null;
    const resolved = cppResolveXShotProps(this, b, prof, tierProps);
    const rProf = resolved.prof;
    const tProps = resolved.tierProps || {};

    // PLANTPROPERTIES.json XShotDefault / XShotZen PlantFoodDurationSeconds (2), PlantFoodProjectileCount (2)
    const pfDuration = Math.max(0.5, Number(p.pfDuration || tProps.PlantFoodDurationSeconds || 2.0));
    const shotTotal = Math.max(
      1,
      Math.round(Number((rProf && rProf.suffixStats && rProf.suffixStats.PlantFoodProjectileCount) ?? p.pfProjectileCount ?? tProps.PlantFoodProjectileCount ?? 2))
    );
    const useSpecialDelay = cppResolveUseSpecialDelay(this, b);
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const pfClipKey = cppResolvePlantFoodClipKey(pam);
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfClipDur = (pfClipKey && rigApi && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, pfClipKey, 97.0 / 30.0)
      : (97.0 / 30.0);

    this.m_shotsPerSecond = shotTotal / pfDuration;
    this.m_shotsFired = 0;
    this.m_shotTotal = shotTotal;
    this.m_plantfoodElapsed = 0.0;
    this.m_useSpecialDelay = useSpecialDelay;
    this.m_startTime = useSpecialDelay;
    this.m_plantfoodShouldFire = useSpecialDelay <= 0.001;

    const totalPfTimer = Math.max(pfClipDur, useSpecialDelay + pfDuration + 0.05);
    p.pfTimer = totalPfTimer;
    p.pfElapsed = 0;
    if (pfClipKey) {
      p._pfClipSeq = [{ clip: pfClipKey, dur: totalPfTimer, loop: false }];
    }
    if (calledStandalone && typeof b._playSfx === "function") {
      // PLANTPROPERTIES.json XShotDefault PlantFoodActivationSound ("Play_Plant_StarFruit_Nitro")
      const sfxName = String(tProps.PlantFoodActivationSound || "Play_Plant_StarFruit_Nitro");
      b._playSfx(sfxName);
    }
    return true;
  }

  // PlantXShot::vfunc_42 @ 0xe7b970
  onPlantFoodEnded(_board = null) {
    // 0xe7b970: calls PlantFramework::vfunc_42 (0x7c8cc4) and clears u8_20 = 0 (m_plantfoodShouldFire = false)
    cppEnsureState(this);
    this.m_plantfoodShouldFire = false;
    return 1;
  }

  // PlantXShot::vfunc_86 @ 0xe7a9b0
  onPlantAnimEvent(arg1 = null, arg2 = null) {
    // 0xe7a9b0: compares PopAnim event string against "use_special" (length 11); when Plant Food is active
    // (PlantFramework::vfunc_39 @ 0x7c9e38), sets u8_20 = 1 (m_plantfoodShouldFire = true) and returns 1.
    cppEnsureState(this);
    const evName = typeof arg1 === "string" ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    if (evName === "use_special" && cppIsPlantFoodActive(this)) {
      this.m_plantfoodShouldFire = true;
      this.m_startTime = this.m_plantfoodElapsed;
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantXShot } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
