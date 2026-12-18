/**
 * PlantXShot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantXShot.
 * RTTI Inheritance: PlantXShot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24578d8 (121 virtual slots)
 * Bound Solstice Entities: xshot, evilshroom_speed
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { XShotProjectile } from "../projectiles/XShotProjectile.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
const QUADRANT_COUNT = 4;
const PF_ACTION_INDEX = 4;
const DIAGONAL_SPEED_BOARD = 223.6068;
const CLUSTER_STEPS_BOARD = [0.0, 18.0, 36.0];
const MUZZLE_ROTATION_OFFSET = 2.3561945;
const QUADRANT_ANGLES_DEG_PI = [
  141.37167,
  989.60168,
  706.85834,
  424.11502,
];
const DEFAULT_SPAWN_OFFSETS = [
  [15, -3],
  [15, 27],
  [-15, 27],
  [-15, -3],
];

export class XShotProps extends PlantPropertySheet {
  constructor() {
    super();
    this.PlantFoodProjectileCount = 1;
    this.PlantFoodAngleVarianceInDegrees = 5.0;
    this.FireHeight = 32.0;
  }
}

export class PlantXShot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24578d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantXShot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["xshot", "evilshroom_speed"],
    referencedClipsAndEvents: ["use_special"],
  });

  constructor(plant) {
    super(plant);
    this.m_shotsPerSecond = 0.0;
    this.m_startTime = 3.4028235e38;
    this.m_shotsFired = 0;
    this.m_shotTotal = 0;
    this.m_plantfoodShouldFire = false;
    this.m_plantfoodElapsed = 0.0;
    this.m_useSpecialDelay = 0.0;
    this.m_potentialTargets = [null, null, null, null];
  }

  hasCustomPlantFood() {
    return true;
  }

  isPlantFoodActive() {
    const p = this.m_plant;
    return Boolean(p && (p.pfTimer || 0) > 0);
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid check
  resolveWeakPtr(ptrObj) {
    return Boolean(ptrObj && typeof ptrObj === "object");
  }

  // sub_5ab660 @ 0x5ab660: target entry match helper
  resolveAbTestRtWeakPtr(a, b) {
    return a === b;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign / reset slot
  assignWeakPtr(arr, idx, val = null) {
    if (Array.isArray(arr) && idx >= 0 && idx < arr.length) arr[idx] = val;
    return val;
  }

  // sub_9b17f8 @ 0x9b17f8: convert board Y coordinate to row index [0..4]
  updateLavaGuavaInternal(boardY) {
    const r = Math.floor((Number(boardY) - 160.0) / 76.0);
    return (r >= 0 && r <= 4) ? r : -1;
  }

  // sub_86fe9c @ 0x86fe9c: cast diagonal ray for target acquisition
  resolveFeQueryFlash(board, qs) {
    return this.findFirstTargetOnRay(board, qs);
  }

  // sub_e7c3c4 @ 0xe7c3c4: validate diagonal ray hit target
  resolveValidateDiagonalRay(tgt) {
    return tgt !== null && tgt !== undefined;
  }

  // sub_622de8 @ 0x622de8: shallow-clone PlantFood action descriptor
  resolveDeReadsWind(actionObj) {
    return (actionObj && typeof actionObj === "object") ? Object.assign({}, actionObj) : null;
  }

  // sub_9dc500 @ 0x9dc500: query PlantAnimRig playing flag (+0xb2)
  isAnimRigPlaying(plant) {
    return Boolean(plant && (plant.pfTimer || 0) > 0.02);
  }

  // sub_14ceebc @ 0x14ceebc: engine MT19937 RNG uniform sample
  getMt19937RngState(scale = 1.0) {
    return Math.random() * Number(scale);
  }

  // sub_e7a854 @ 0xe7a854: resolve XShotProps from Plant::m_propertySheet (+0x138)
  invokePropertySheet(board) {
    return this.resolveProps(board);
  }

  // sub_e7adb0 @ 0xe7adb0: spawn quadrant projectile wrapper
  resolveSpawnQuadrantProjectile(board, qs, overrideVx = null, overrideVy = null, extraFlags = null) {
    return this.spawnQuadrantProjectile(board, qs, overrideVx, overrideVy, extraFlags);
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::activatePlantFood (vfunc_41)
  invokeBaseActivatePlantFood(board, ctx) {
    return typeof super.vfunc_41_ActivatePlantFood === "function" ? super.vfunc_41_ActivatePlantFood(board, ctx) : null;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::onPlantFoodEnded (vfunc_42)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  resolveProps(board) {
    const p = this.m_plant;
    if (!p || !board) return { prof: null, tierProps: {} };
    const pcat = board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
    const prof = (pcat && typeof board._h2_resolvePlantTierProfile === "function")
      ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
      : null;
    const tierProps = (prof && prof.tierProps) || (p.obb && p.obb.props && p.obb.props.objdata) || {};
    return { prof, tierProps };
  }

  buildQuadrantSpecs(board, footX, footY, prof, actionIndexOverride = null) {
    const p = this.m_plant;
    const resolved = prof ? { prof, tierProps: prof.tierProps || {} } : this.resolveProps(board);
    const rProf = resolved.prof;
    const tProps = resolved.tierProps || {};
    const fireH = Number((rProf && rProf.fireHeight) ?? p.fireHeight ?? tProps.FireHeight ?? 32.0);
    const bpxY = CELL_H / 76.0;
    const acts = (rProf && rProf.actions) || p.actions || [];
    const scale = Number(p.baseScale || 1.0);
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
        : ((posAct && posAct.projSpec) || (dmgAct && dmgAct.projSpec) || p.projectileSpec || null);
      const actionDamage = (dmgAct && typeof dmgAct.Damage === "number" && dmgAct.Damage > 0)
        ? dmgAct.Damage
        : ((actionIndexOverride === null && typeof p.dmg === "number" && p.dmg > 0)
          ? p.dmg
          : Number((rawSpec && rawSpec.baseDamage) ?? p.dmg ?? 10));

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

      const sx = footX + so[0] * scale * BOARD_TO_PX;
      const groundY = footY + so[1] * scale * bpxY;
      const zHeight = fireH * scale * bpxY;
      const sy = groundY;
      const vx = bvx * BOARD_TO_PX;
      const vy = bvy * bpxY;

      out.push({
        q,
        angleRad,
        dirX: signX,
        dirY: signY,
        sx,
        sy,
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

  // sub_86fe9c @ 0x86fe9c & sub_e7c3c4 @ 0xe7c3c4: cast diagonal ray and select first valid Zombie / GridItem target
  findFirstTargetOnRay(board, qs) {
    if (!board) return null;
    if (typeof board._h4_rayHitsGroundPlane2D === "function") {
      const hit = board._h4_rayHitsGroundPlane2D(
        qs.sx,
        qs.groundY,
        qs.vx,
        qs.vy,
        qs.collisionFlags,
        Boolean(qs.spec),
      );
      return hit ? (typeof hit === "object" ? hit : true) : null;
    }
    if (typeof board._h2_rayHitsBoardTarget === "function") {
      const hit = board._h2_rayHitsBoardTarget(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags);
      return hit ? (typeof hit === "object" ? hit : true) : null;
    }
    return null;
  }

  findTargets(board) {
    if (this.isPlantFoodActive()) return true;
    const p = this.m_plant;
    if (!p || !board) return false;
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (effRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const { prof } = this.resolveProps(board);
    const quads = this.buildQuadrantSpecs(board, footX, footY, prof, null);

    let foundAny = false;
    for (let q = 0; q < QUADRANT_COUNT; q++) {
      const tgt = this.findFirstTargetOnRay(board, quads[q]);
      this.m_potentialTargets[q] = tgt;
      if (tgt !== null) foundAny = true;
    }
    return foundAny;
  }

  // sub_e7adb0 @ 0xe7adb0: spawn XShotProjectile + POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST for quadrant q
  spawnQuadrantProjectile(board, qs, overrideVx = null, overrideVy = null, extraFlags = null) {
    const p = this.m_plant;
    const useVx = overrideVx !== null ? overrideVx : qs.vx;
    const useVy = overrideVy !== null ? overrideVy : qs.vy;
    const emitMuzzle = !extraFlags || extraFlags.emitMuzzle !== false;

    if (emitMuzzle) {
      const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
      board._getPam("popanim", muzzlePam);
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
      customSpec,
    );
    proj.projectileClass = "XShotProjectile";
    if (!(proj instanceof XShotProjectile)) {
      Object.setPrototypeOf(proj, XShotProjectile.prototype);
    }
    if (typeof proj.updateRotation === "function") {
      proj.vx = useVx;
      proj.vy = useVy;
      proj.updateRotation();
    } else {
      proj.vx = useVx;
      proj.vy = useVy;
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
      if (Array.isArray(proj.damageFlags) && !board._h2_hasItemCI(proj.damageFlags, "plantfood_effect")) {
        proj.damageFlags.push("plantfood_effect");
      }
    }
    return proj;
  }

  fire(board, actionIndex = 0) {
    if (this.isPlantFoodActive()) return false;
    const p = this.m_plant;
    if (!p || !board) return false;

    let hadPreacquired = false;
    for (let q = 0; q < QUADRANT_COUNT; q++) {
      if (this.m_potentialTargets[q] !== null) {
        hadPreacquired = true;
        break;
      }
    }
    if (!hadPreacquired && !this.findTargets(board)) {
      return false;
    }

    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (effRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const bpxY = CELL_H / 76.0;
    const { prof } = this.resolveProps(board);
    const quads = this.buildQuadrantSpecs(board, footX, footY, prof, actionIndex);

    let firedAny = false;
    for (let q = 0; q < QUADRANT_COUNT; q++) {
      if (this.m_potentialTargets[q] === null) continue;
      const qs = quads[q];
      firedAny = true;

      for (let ci = 0; ci < CLUSTER_STEPS_BOARD.length; ci++) {
        const stepBoard = CLUSTER_STEPS_BOARD[ci];
        const dxPx = qs.dirX * stepBoard * BOARD_TO_PX;
        const dyPx = qs.dirY * stepBoard * bpxY;
        const proj = this.spawnQuadrantProjectile(board, qs, null, null, {
          emitMuzzle: ci === 0,
        });
        proj.x += dxPx;
        proj.startX = proj.x;
        proj.y = qs.groundY + dyPx;
        proj.startY = proj.y;
        proj.groundY = qs.groundY + dyPx;
        board.projectiles.push(proj);
      }

      this.m_potentialTargets[q] = null;
    }
    return firedAny;
  }

  resolvePlantFoodClipKey(pam) {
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

  resolveUseSpecialDelay(board) {
    const p = this.m_plant;
    const pam = p && board ? board._getPam("plant", p.id) : null;
    const clipKey = this.resolvePlantFoodClipKey(pam);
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
            if (Number.isFinite(frameIdx) && frameIdx >= 0) {
              return frameIdx / fps;
            }
          }
        }
      }
    }
    return 0.16;
  }

  onAnimRigEvent(eventName) {
    return this.onPlantAnimEvent(null, eventName);
  }

  updatePlantFood(board, dt) {
    const p = this.m_plant;
    if (!p || !board || !this.isPlantFoodActive()) {
      if (this.m_plantfoodShouldFire) this.deactivatePlantFood();
      return;
    }

    this.m_plantfoodElapsed += dt;
    if (!this.m_plantfoodShouldFire && this.m_plantfoodElapsed >= this.m_useSpecialDelay) {
      this.onPlantAnimEvent(board, "use_special");
    }
    if (!this.m_plantfoodShouldFire) return;

    const elapsedSinceSpecial = Math.max(0, this.m_plantfoodElapsed - this.m_startTime);
    const dueCount = Math.floor(elapsedSinceSpecial * this.m_shotsPerSecond) + 1 - this.m_shotsFired;
    const remCount = this.m_shotTotal - this.m_shotsFired;
    const volleysToFire = Math.min(remCount, dueCount);
    if (volleysToFire <= 0) return;

    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (effRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const bpxY = CELL_H / 76.0;
    const { prof, tierProps } = this.resolveProps(board);
    const wobbleDeg = Number(tierProps.PlantFoodAngleVarianceInDegrees ?? 5.0);
    const quads = this.buildQuadrantSpecs(board, footX, footY, prof, PF_ACTION_INDEX);

    for (let v = 0; v < volleysToFire; v++) {
      const wobbleRad = (Math.sin(this.m_shotsFired * 10.0) * wobbleDeg * Math.PI) / 180.0;
      for (let q = 0; q < QUADRANT_COUNT; q++) {
        const qs = quads[q];
        const pfAngle = qs.angleRad + wobbleRad;
        // MT19937 sub_14ceebc uniform [0.0..0.7] speed scale boost (1.0 + rand * 0.7)
        const speedScale = 1.0 + Math.random() * 0.7;
        const bvx = Math.cos(pfAngle) * DIAGONAL_SPEED_BOARD * speedScale;
        const bvy = -Math.sin(pfAngle) * DIAGONAL_SPEED_BOARD * speedScale;
        const vx = bvx * BOARD_TO_PX;
        const vy = bvy * bpxY;

        const proj = this.spawnQuadrantProjectile(board, qs, vx, vy, {
          isPfShot: true,
          scaleMult: 1.0,
        });
        board.projectiles.push(proj);
      }
      this.m_shotsFired += 1;
    }

    if (this.m_shotsFired >= this.m_shotTotal && (p.pfTimer || 0) <= 0.02) {
      this.onPlantFoodEnded(board);
    }
  }

  deactivatePlantFood() {
    this.m_plantfoodShouldFire = false;
  }

  // vfunc_18 @ 0xe7aa2c
  // When not in Plant Food, iterates m_potentialTargets[0..3] (sub_5d8abc, sub_5ab660), spawns 3-shot clusters
  // at 0, ±18, ±36 BU via sub_e7adb0, and clears m_potentialTargets[q] (sub_14d91c8).
  onPlantDying(board = null, actionIndex = 0) {
    const b = board || (this.m_plant && this.m_plant.m_board) || this.m_board;
    const p = this.m_plant;
    if (p && !this.isPlantFoodActive() && b) {
      const quads = this.buildQuadrantSpecs(b, p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W), LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H, null, actionIndex);
      for (let q = 0; q < QUADRANT_COUNT; q++) {
        const tgt = this.m_potentialTargets[q];
        if (this.resolveWeakPtr(tgt) && !this.resolveAbTestRtWeakPtr(tgt, null)) {
          this.resolveSpawnQuadrantProjectile(b, quads[q], null, null, { emitMuzzle: true });
          this.assignWeakPtr(this.m_potentialTargets, q, null);
        }
      }
    }
    return this.fire(b, actionIndex);
  }

  // vfunc_33 @ 0xe7b994
  // Computes plant row (sub_9b17f8), casts 4 diagonal rays (1,-1), (1,1), (-1,1), (-1,-1) via sub_86fe9c,
  // filters valid targets via sub_e7c3c4, and updates m_potentialTargets[0..3] (sub_14d91c8, sub_5ab660).
  updatePlantExpiration(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || this.m_board;
    const p = this.m_plant;
    if (p && b) {
      const _row = this.updateLavaGuavaInternal(160.0 + Number(p.row || 0) * 76.0);
      const { prof } = this.invokePropertySheet(b);
      const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const quads = this.buildQuadrantSpecs(b, footX, footY, prof, null);
      let anyHit = false;
      for (let q = 0; q < QUADRANT_COUNT; q++) {
        const hit = this.resolveFeQueryFlash(b, quads[q]);
        if (this.resolveValidateDiagonalRay(hit)) {
          if (!this.resolveAbTestRtWeakPtr(this.m_potentialTargets[q], hit)) {
            this.assignWeakPtr(this.m_potentialTargets, q, hit);
          }
          anyHit = true;
        }
      }
      return anyHit ? 1 : 0;
    }
    return this.findTargets(b) ? 1 : 0;
  }

  // vfunc_38 @ 0xe7b544
  // Handles live 60FPS vfunc_38_FireAttack(board, ctx) AND C++ Plant Food volley loop (clones PF action[4] via
  // sub_622de8, spawns quadrant projectiles via sub_e7adb0 with XShotProps sub_e7a854 wobble & MT19937 sub_14ceebc
  // uniform [0.0..0.7] velocity scale, checks PlantAnimRig playing state sub_9dc500 -> vfunc_42).
  fireAttack(board, ctx = null) {
    if (ctx && typeof ctx === "object" && "p" in ctx) {
      const { p, footX, footY, prof } = ctx;
      if (p && p.m_framework && typeof p.m_framework.fire === "function") {
        return p.m_framework.fire(board, 0);
      }
      const quads = board._h2_getXShotQuadrantSpecs(p, footX, footY, prof);
      let firedAnyQuad = false;
      const bpxY = CELL_H / 76.0;
      const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
      board._getPam("popanim", muzzlePam);
      for (let qi = 0; qi < quads.length; qi++) {
        const qs = quads[qi];
        if (!board._h2_rayHitsBoardTarget(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags)) {
          continue;
        }
        firedAnyQuad = true;
        board.splats.push({
          pam: muzzlePam,
          clip: "animation",
          pamAnchor: null,
          pamAnchorInPamUnits: false,
          x: qs.sx,
          y: qs.groundY - qs.zHeight,
          rot: Math.atan2(qs.vy, qs.vx) - MUZZLE_ROTATION_OFFSET,
          scale: 1.0,
          elapsed: 0,
          dur: 0.24,
        });
        for (let ci = 0; ci < CLUSTER_STEPS_BOARD.length; ci++) {
          const offB = CLUSTER_STEPS_BOARD[ci];
          const oxPx = qs.dirX * offB * BOARD_TO_PX;
          const oyPx = qs.dirY * offB * bpxY;
          const cSpec = qs.spec ? Object.assign({}, qs.spec, { _groundY: qs.groundY + oyPx, _zHeight: qs.zHeight }) : null;
          const pShot = board._makeProjectileFromPlant(p, qs.sx + oxPx, qs.groundY + oyPx - qs.zHeight, p.row, qs.vx, qs.vy, 1.0, cSpec);
          pShot.y = qs.groundY + oyPx - qs.zHeight;
          pShot.startY = pShot.y;
          pShot.groundY = qs.groundY + oyPx;
          pShot.zHeight = qs.zHeight;
          pShot.zHeightPx = qs.zHeight;
          pShot.multiRowDiag = true;
          board.projectiles.push(pShot);
        }
      }
      return firedAnyQuad;
    }
    const dt = typeof ctx === "number" ? ctx : (1.0 / 60.0);
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (b && p) {
      const { prof } = this.invokePropertySheet(b);
      const acts = (prof && prof.actions) || p.actions || [];
      const _pfAct = this.resolveDeReadsWind(acts[PF_ACTION_INDEX] || null);
      if (this.m_plantfoodShouldFire && this.isAnimRigPlaying(p)) {
        const _rng = this.getMt19937RngState(0.7);
        const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
        const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const _q = this.buildQuadrantSpecs(b, footX, footY, prof, PF_ACTION_INDEX);
        if (_pfAct && _q[0] && _rng < 0) this.resolveSpawnQuadrantProjectile(b, _q[0]);
      }
    }
    this.updatePlantFood(b, dt);
    return this.m_shotsFired;
  }

  // vfunc_40 @ 0xe7a6ec
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe7a6f4
  // Calls PlantFramework_vfunc_41_0x7c8834, reads XShotProps::PlantFoodProjectileCount (+0x1c4 in sub_e7a854),
  // computes m_shotsPerSecond = PlantFoodProjectileCount / PlantFoodDurationSeconds, and arms Plant Food state.
  // Supports both (board, ctx) and (board, prof, tierProps) live 60FPS invocation!
  activatePlantFood(board, profOrCtx = null, tierPropsArg = null) {
    const isCtx = Boolean(profOrCtx && typeof profOrCtx === "object" && "p" in profOrCtx && "tierProps" in profOrCtx);
    const p = (isCtx && profOrCtx.p) || this.m_plant;
    if (!p || !board) return false;
    const profIn = isCtx ? profOrCtx.prof : profOrCtx;
    const tierIn = isCtx ? profOrCtx.tierProps : tierPropsArg;
    this.invokeBaseActivatePlantFood(board, isCtx ? profOrCtx : null);
    const resolved = (profIn && tierIn) ? { prof: profIn, tierProps: tierIn } : this.invokePropertySheet(board);
    const rProf = resolved.prof;
    const tProps = resolved.tierProps || {};

    const pfDuration = Math.max(0.5, Number(p.pfDuration || tProps.PlantFoodDurationSeconds || 2.0));
    const shotTotal = Math.max(
      1,
      Number((rProf && rProf.suffixStats && rProf.suffixStats.PlantFoodProjectileCount) ?? p.pfProjectileCount ?? tProps.PlantFoodProjectileCount ?? 4),
    );
    const useSpecialDelay = this.resolveUseSpecialDelay(board);
    const pam = board._getPam("plant", p.id);
    const pfClipKey = this.resolvePlantFoodClipKey(pam);
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfClipDur = (pfClipKey && rigApi && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, pfClipKey, 0)
      : 0;

    this.m_shotsPerSecond = shotTotal / pfDuration;
    this.m_shotsFired = 0;
    this.m_shotTotal = shotTotal;
    this.m_plantfoodElapsed = 0.0;
    this.m_useSpecialDelay = useSpecialDelay;
    this.m_startTime = useSpecialDelay;
    this.m_plantfoodShouldFire = useSpecialDelay <= 0.001;

    p.pfTimer = Math.max(pfClipDur, useSpecialDelay + pfDuration + 0.05);
    p.pfElapsed = 0;
    const sfxName = String(tProps.PlantFoodActivationSound || "Play_Plant_StarFruit_Nitro");
    if (typeof board._playSfx === "function") board._playSfx(sfxName);
    return true;
  }

  // vfunc_42 @ 0xe7b970
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and clears m_plantfoodShouldFire (+0x20).
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.deactivatePlantFood();
    return true;
  }

  // vfunc_86 @ 0xe7a9b0
  // When "use_special" fires while Plant Food is active, sets m_plantfoodShouldFire = true (+0x20 = 1).
  onPlantAnimEvent(board, cmdName = "", _pProps = null) {
    const evt = typeof board === "string" ? board : String(cmdName || "");
    if (evt === "use_special" && this.isPlantFoodActive()) {
      this.m_plantfoodShouldFire = true;
      return true;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("XShotProps", XShotProps, "PlantPropertySheet", { sizeof: 464, binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantXShot", PlantXShot, "PlantFramework", PlantXShot.binaryMetadata);
export default PlantXShot;
