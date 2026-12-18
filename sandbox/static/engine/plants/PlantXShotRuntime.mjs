/* ============================================================================
 * APK Native Class Unit: PlantXShot, XShotProps & XShotProjectile
 * Binary Faithfulness: 1:1 with libPVZ2.so (0xe79aa0..0xe7c508, 0x1154de8..0x1155194)
 * ============================================================================ */
let _installPlantXShotRuntime_done = false;
export function installPlantXShotRuntime() {
  if (_installPlantXShotRuntime_done) return;
  _installPlantXShotRuntime_done = true;

  const Apk = window.PvZ2Apk;
  const { PLANT_CELL_Y } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }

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

  class XShotProps extends Apk.PropertySheetBase {
    constructor() {
      super();
      this.PlantFoodProjectileCount = 1;
      this.PlantFoodAngleVarianceInDegrees = 5.0;
      this.FireHeight = 32.0;
    }
  }

  class XShotProjectile extends Apk.Projectile {
    updateRotation() {
      const vx = Number(this.vx || 0);
      const vy = Number(this.vy || 0);
      this.rot = (vx !== 0 || vy !== 0) ? Math.atan2(vy, vx) : 0.0;
      this.rotateToVel = false;
      this.noFlipX = true;
      this.mirrored = false;
    }
  }

  class PlantXShot extends Apk.PlantFramework {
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

    findFirstTargetOnRay(board, qs) {
      if (!board) return null;
      if (typeof board._h4_rayHitsGroundPlane2D === "function") {
        const hit = board._h4_rayHitsGroundPlane2D(
          qs.sx,
          qs.groundY,
          qs.vx,
          qs.vy,
          qs.collisionFlags,
          Boolean(qs.spec)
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
      if (typeof this.updatePlantExpiration === "function") {
        return Boolean(this.updatePlantExpiration(board));
      }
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

    spawnQuadrantProjectile(board, qs, overrideVx = null, overrideVy = null, extraFlags = null) {
      const p = this.m_plant;
      const useVx = overrideVx !== null ? overrideVx : qs.vx;
      const useVy = overrideVy !== null ? overrideVy : qs.vy;
      const emitMuzzle = !extraFlags || extraFlags.emitMuzzle !== false;

      if (emitMuzzle) {
        const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
        board._getPam("popanim", muzzlePam);
        // PlantXShot::SpawnQuadrantProjectile (0xe7b068): native SetRotation(angleRad + 2.3561945f) is CCW in sub_6b03c8 -> Canvas CW rot = -(angleRad + 2.3561945) = atan2(vy, vx) - 2.3561945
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
      if (!(proj instanceof XShotProjectile)) {
        Object.setPrototypeOf(proj, XShotProjectile.prototype);
      }
      proj.vx = useVx;
      proj.vy = useVy;
      proj.updateRotation();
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
      if (typeof this.onPlantDying === "function") {
        return Boolean(this.onPlantDying(board, actionIndex));
      }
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
      const rigApi = window.SolsticeAnimRig;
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

    activatePlantFood(board, prof = null, tierProps = null) {
      const p = this.m_plant;
      if (!p || !board) return;
      const resolved = (prof && tierProps) ? { prof, tierProps } : this.resolveProps(board);
      const rProf = resolved.prof;
      const tProps = resolved.tierProps || {};

      const pfDuration = Math.max(0.5, Number(p.pfDuration || tProps.PlantFoodDurationSeconds || 2.0));
      const shotTotal = Math.max(
        1,
        Number((rProf && rProf.suffixStats && rProf.suffixStats.PlantFoodProjectileCount) ?? p.pfProjectileCount ?? tProps.PlantFoodProjectileCount ?? 4)
      );
      const useSpecialDelay = this.resolveUseSpecialDelay(board);
      const pam = board._getPam("plant", p.id);
      const pfClipKey = this.resolvePlantFoodClipKey(pam);
      const rigApi = window.SolsticeAnimRig;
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
    }

    onAnimRigEvent(eventName) {
      if (typeof this.onPlantAnimEvent === "function") {
        return Boolean(this.onPlantAnimEvent(eventName, null));
      }
      if (eventName === "use_special" && this.isPlantFoodActive()) {
        this.m_plantfoodShouldFire = true;
        return true;
      }
      return false;
    }

    updatePlantFood(board, dt) {
      if (typeof this.fireAttack === "function") {
        return this.fireAttack(board, dt);
      }
      const p = this.m_plant;
      if (!p || !board || !this.isPlantFoodActive()) {
        if (this.m_plantfoodShouldFire) this.deactivatePlantFood();
        return;
      }

      this.m_plantfoodElapsed += dt;
      if (!this.m_plantfoodShouldFire && this.m_plantfoodElapsed >= this.m_useSpecialDelay) {
        this.onAnimRigEvent("use_special");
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
          // PlantXShot::UpdatePlantFood (0xe7b544): scales m_velocityScale by (1.0 + rand*0.7) while keeping XShotGiantShot InitialScale=2.0 intact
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
        this.deactivatePlantFood();
      }
    }

    deactivatePlantFood() {
      if (typeof this.onPlantFoodEnded === "function") {
        return this.onPlantFoodEnded(null);
      }
      this.m_plantfoodShouldFire = false;
    }
  }

  Apk.RtClassRegistry.registerOopClass("XShotProps", XShotProps, "PlantPropertySheet", {
    sizeof: 464,
    binary: "libPVZ2.so",
  });
  Apk.RtClassRegistry.registerOopClass("XShotProjectile", XShotProjectile, "Projectile", {
    sizeof: 376,
    binary: "libPVZ2.so",
  });
  Apk.RtClassRegistry.registerOopClass("PlantXShot", PlantXShot, "PlantFramework", {
    sizeof: 64,
    binary: "libPVZ2.so",
  });
}
export default installPlantXShotRuntime;
