/**
 * PopAnimRuntime.mjs
 * Pure ES6 60FPS PopAnim (solstice-pam/2) timeline interpolator, multi-frame rotation pivot
 * calibrator, 2D affine Canvas sprite renderer, and 2-pass core-body preview bounds solver.
 */
import { BOARD_SPACE, VIEWPORT_SPACE } from "../core/BoardCoordinates.mjs";
import {
  buildGridItemLayerFilter,
  buildZombieLayerFilter,
  firstExistingClip,
  getClipDurationSeconds,
  isCyclicClipRole,
  resolvePreviewIdleClip,
} from "./PopAnimRigController.mjs";

export const BOARD_COORDS = Object.freeze({
  get VIEWPORT_WIDTH() { return VIEWPORT_SPACE.VIEWPORT_WIDTH; },
  get VIEWPORT_HEIGHT() { return VIEWPORT_SPACE.VIEWPORT_HEIGHT; },
  get LAWN_X() { return VIEWPORT_SPACE.LAWN_X; },
  get LAWN_Y() { return VIEWPORT_SPACE.LAWN_Y; },
  get CELL_W() { return VIEWPORT_SPACE.CELL_W; },
  get CELL_H() { return VIEWPORT_SPACE.CELL_H; },
  BOARD_LAWN_X: BOARD_SPACE.LAWN_X,
  BOARD_LAWN_Y: BOARD_SPACE.LAWN_Y,
  BOARD_CELL_W: BOARD_SPACE.CELL_W,
  BOARD_CELL_H: BOARD_SPACE.CELL_H,
  GRID_COLS: BOARD_SPACE.GRID_COLS,
  GRID_ROWS: BOARD_SPACE.GRID_ROWS,
  get PAM_SCALE() { return VIEWPORT_SPACE.PAM_SCALE; },
  get PAM_BASE_SCALE_Y() { return VIEWPORT_SPACE.PAM_BASE_SCALE_Y; },
  get PAM_ANISOTROPIC_X() { return VIEWPORT_SPACE.PAM_ANISOTROPIC_X; },
});

const AMBIENT_FX_IMAGE_TOKEN_RE =
  /(?:dropshadow|plant_shadow|shadow|fireball|flame|glow|aura|particle|spark|smoke|cloud|arc|lightning|bolt|ray)/i;

function medianOfSortedNumbers(values) {
  if (!values.length) return 0;
  const sorted = [...values].sort((a, b) => a - b);
  const mid = sorted.length >> 1;
  return sorted.length & 1 ? sorted[mid] : 0.5 * (sorted[mid - 1] + sorted[mid]);
}

export class PopAnimRuntime {
  constructor() {
    this.pamCache = new Map();
    this.pamLoading = new Map();
    this.atlasImageCache = new Map();
    this.boundsCache = new Map();
    this.portraitDataUrlCache = new Map();
    this.tintScratchCanvas = null;
    this.tintScratchCtx = null;
  }

  getPam(kind, entityId) {
    const normKind = String(kind || "plant").trim().toLowerCase();
    const normId = String(entityId || "").trim().toLowerCase();
    if (!normId) return null;

    const key = `${normKind}:${normId}`;
    if (this.pamCache.has(key)) {
      return this.pamCache.get(key);
    }
    if (!this.pamLoading.has(key) && typeof fetch === "function") {
      const url = `/api/pam/${encodeURIComponent(normKind)}/${encodeURIComponent(normId)}.json?frames=1`;
      const req = fetch(url)
        .then((res) => (res.ok ? res.json() : null))
        .then((doc) => {
          if (doc && Array.isArray(doc.images)) {
            this.calibratePamKinematics(doc);
            this.preloadPamAtlases(doc);
          }
          this.pamCache.set(key, doc);
          this.pamLoading.delete(key);
          return doc;
        })
        .catch(() => {
          this.pamCache.set(key, null);
          this.pamLoading.delete(key);
          return null;
        });
      this.pamLoading.set(key, req);
    }
    return null;
  }

  getAtlasImage(atlasName) {
    if (!atlasName) return null;
    const key = String(atlasName).toUpperCase();
    if (this.atlasImageCache.has(key)) {
      return this.atlasImageCache.get(key);
    }
    if (typeof Image === "undefined") return null;

    const img = new Image();
    img.decoding = "async";
    img._loadedOk = false;
    img._failed = false;
    img.onload = () => {
      img._loadedOk = true;
    };
    img.onerror = () => {
      img._failed = true;
    };
    img.src = `/api/atlas/${encodeURIComponent(key)}.png`;
    this.atlasImageCache.set(key, img);
    return img;
  }

  preloadPamAtlases(pamDoc) {
    if (!pamDoc || !Array.isArray(pamDoc.images)) return;
    for (const im of pamDoc.images) {
      if (im && im.atlas) {
        this.getAtlasImage(im.atlas);
      }
    }
  }

  isPamAtlasReady(pamDoc) {
    if (!pamDoc || !Array.isArray(pamDoc.images) || !Array.isArray(pamDoc.frames)) return false;
    let needed = 0;
    for (const im of pamDoc.images) {
      if (!im || !im.atlas) continue;
      needed++;
      const atlasImg = this.getAtlasImage(im.atlas);
      if (!atlasImg || (!atlasImg._loadedOk && !atlasImg._failed)) {
        return false;
      }
    }
    return needed === 0 || pamDoc.frames.length > 0;
  }

  /**
   * Calibrates per-sprite local rotation pivots across consecutive PAM frames and flags
   * erratic discrete-flicker sparks (e.g. CoconutCannon fuse sparks, electric arcs) so
   * 60FPS sub-frame interpolation never introduces Chasles-pole translation drift.
   */
  calibratePamKinematics(pamDoc) {
    if (!pamDoc || pamDoc._kinematicsCalibrated) return;
    pamDoc._kinematicsCalibrated = true;

    const images = pamDoc.images || [];
    const frames = pamDoc.frames || [];
    if (!images.length || frames.length < 2) return;

    const samplesByImg = Array.from({ length: images.length }, () => ({
      rx: [],
      ry: [],
      rotDeltas: [],
    }));

    for (let f = 0; f < frames.length - 1; f++) {
      const curr = frames[f] || [];
      const next = frames[f + 1] || [];
      if (!curr.length || !next.length) continue;

      const nextByKey = new Map();
      for (let j = 0; j < next.length; j++) {
        const dc = next[j];
        const key = `${dc[0]}:${dc[8]}:${dc[10]}`;
        if (!nextByKey.has(key)) nextByKey.set(key, dc);
      }

      for (let i = 0; i < curr.length; i++) {
        const c0 = curr[i];
        const imgIdx = c0[0];
        const im = images[imgIdx];
        if (!im || !im.aw || !im.ah) continue;

        const key = `${imgIdx}:${c0[8]}:${c0[10]}`;
        const c1 = nextByKey.get(key);
        if (!c1) continue;

        const th0 = Math.atan2(c0[2], c0[1]);
        const th1 = Math.atan2(c1[2], c1[1]);
        let dTheta = th1 - th0;
        while (dTheta > Math.PI) dTheta -= Math.PI * 2;
        while (dTheta < -Math.PI) dTheta += Math.PI * 2;

        const bucket = samplesByImg[imgIdx];
        bucket.rotDeltas.push(dTheta);

        if (Math.abs(dTheta) >= 0.45) {
          const da = c0[1] - c1[1];
          const db = c0[2] - c1[2];
          const dc = c0[3] - c1[3];
          const dd = c0[4] - c1[4];
          const det = da * dd - db * dc;
          if (Math.abs(det) > 1e-4) {
            const rhsX = c1[5] - c0[5];
            const rhsY = c1[6] - c0[6];
            const rx = (rhsX * dd - rhsY * dc) / det;
            const ry = (da * rhsY - db * rhsX) / det;
            if (
              rx >= -0.35 * im.aw &&
              rx <= 1.35 * im.aw &&
              ry >= -0.35 * im.ah &&
              ry <= 1.35 * im.ah
            ) {
              bucket.rx.push(rx);
              bucket.ry.push(ry);
            }
          }
        }
      }
    }

    for (let idx = 0; idx < images.length; idx++) {
      const im = images[idx];
      const bucket = samplesByImg[idx];
      if (!im || !bucket) continue;

      if (bucket.rx.length >= 3) {
        im._calibratedPivot = [
          medianOfSortedNumbers(bucket.rx),
          medianOfSortedNumbers(bucket.ry),
        ];
      }

      const deltas = bucket.rotDeltas;
      if (deltas.length >= 5) {
        let largeJumpCount = 0;
        let accelFlipCount = 0;
        for (let k = 0; k < deltas.length; k++) {
          if (Math.abs(deltas[k]) > 1.05) largeJumpCount++;
          if (k > 0 && Math.abs(deltas[k] - deltas[k - 1]) > 1.05) accelFlipCount++;
        }
        if (largeJumpCount / deltas.length >= 0.4 && accelFlipCount / (deltas.length - 1) >= 0.4) {
          im._isErraticFlicker = true;
        }
      }
    }
  }

  /**
   * Resolves canonical 1200p PopAnim Space anchor [anchorX, anchorY] for a PAM document.
   * Priority:
   *   1. Explicit customAnchor passed by caller ([xPam, yPam]).
   *   2. OBB 600p Board-Unit anchor (ArtCenter / PopAnimRenderOffset / -AttachedPAMOffset) * 2.0.
   *   3. pamVisualCenter fallback (guarded against detached >520 offscreen dummy quads).
   */
  resolvePamAnchor1200p(pamDoc, customAnchorPam = null) {
    if (Array.isArray(customAnchorPam) && customAnchorPam.length >= 2) {
      return [Number(customAnchorPam[0]) || 0, Number(customAnchorPam[1]) || 0];
    }
    if (pamDoc && Array.isArray(pamDoc.anchor) && pamDoc.anchor.length >= 2) {
      return [
        Number(pamDoc.anchor[0]) * BOARD_SPACE.PAM_UNITS_PER_BOARD_UNIT,
        Number(pamDoc.anchor[1]) * BOARD_SPACE.PAM_UNITS_PER_BOARD_UNIT,
      ];
    }
    if (pamDoc && Array.isArray(pamDoc.pamVisualCenter) && pamDoc.pamVisualCenter.length >= 2) {
      const cx = Number(pamDoc.pamVisualCenter[0]) || 195;
      const cy = Number(pamDoc.pamVisualCenter[1]) || 195;
      return [cx, cy > 520 ? 230 : cy];
    }
    return [195.0, 230.0];
  }

  /**
   * Evaluates 60FPS sub-frame interpolated draw calls for clipName at timeSec.
   */
  evaluateClipPoses60Fps(pamDoc, clipName, timeSec, layerFilter = null, options = null) {
    if (!pamDoc || !Array.isArray(pamDoc.frames) || pamDoc.frames.length === 0) return [];
    const clips = pamDoc.clips || {};
    const resolvedName =
      (clipName && clips[clipName] ? clipName : firstExistingClip(pamDoc, [clipName, "idle", "walk"])) ||
      Object.keys(clips)[0];
    const clip = resolvedName ? clips[resolvedName] : null;

    const startFrame = clip ? Number(clip.start || 0) : 0;
    const endFrame = clip ? Number(clip.end ?? pamDoc.frames.length - 1) : pamDoc.frames.length - 1;
    const frameSpan = Math.max(1, endFrame - startFrame + 1);
    const fps = Number((clip && clip.fps) || pamDoc.mainSpriteFps || pamDoc.fps || 30);
    const isCyclic = isCyclicClipRole(resolvedName, options && options.entity, options);

    const rawFramePos = Math.max(0, (Number(timeSec) || 0) * fps);
    let f0Rel;
    let f1Rel;
    let frac;

    if (frameSpan <= 1) {
      f0Rel = 0;
      f1Rel = 0;
      frac = 0;
    } else if (isCyclic) {
      const wrapped = rawFramePos % frameSpan;
      f0Rel = Math.floor(wrapped);
      f1Rel = (f0Rel + 1) % frameSpan;
      frac = wrapped - f0Rel;
    } else {
      const clamped = Math.min(frameSpan - 1, rawFramePos);
      f0Rel = Math.floor(clamped);
      f1Rel = Math.min(frameSpan - 1, f0Rel + 1);
      frac = clamped - f0Rel;
    }

    const frameA = pamDoc.frames[startFrame + f0Rel] || [];
    const frameB = frac > 0.001 && f1Rel !== f0Rel ? pamDoc.frames[startFrame + f1Rel] || [] : null;
    const images = pamDoc.images || [];

    let nextLookup = null;
    if (frameB && frameB.length > 0) {
      nextLookup = new Map();
      for (let j = 0; j < frameB.length; j++) {
        const nb = frameB[j];
        const key = `${nb[0]}:${nb[8]}:${nb[10]}`;
        if (!nextLookup.has(key)) nextLookup.set(key, nb);
      }
    }

    const poses = [];
    for (let i = 0; i < frameA.length; i++) {
      const dc = frameA[i];
      const alpha0 = dc[7];
      if (alpha0 <= 0.001) continue;
      const chainIdx = dc[8];
      if (typeof layerFilter === "function" && !layerFilter(chainIdx)) continue;

      const imgIdx = dc[0];
      const im = images[imgIdx];
      if (!im || !im.atlas || !im.aw || !im.ah) continue;

      let a = dc[1];
      let b = dc[2];
      let c = dc[3];
      let d = dc[4];
      let tx = dc[5];
      let ty = dc[6];
      let alpha = alpha0;

      if (nextLookup) {
        const peer = nextLookup.get(`${imgIdx}:${chainIdx}:${dc[10]}`);
        if (peer && !im._isErraticFlicker) {
          const detA = a * d - b * c;
          const detB = peer[1] * peer[4] - peer[2] * peer[3];
          // Only interpolate when handedness (mirror state) matches and travel jump is reasonable
          if (detA * detB > 0 && Math.hypot(peer[5] - tx, peer[6] - ty) < 180) {
            if (im._calibratedPivot) {
              const [px, py] = im._calibratedPivot;
              const p0x = a * px + c * py + tx;
              const p0y = b * px + d * py + ty;
              const p1x = peer[1] * px + peer[3] * py + peer[5];
              const p1y = peer[2] * px + peer[4] * py + peer[6];
              a += (peer[1] - a) * frac;
              b += (peer[2] - b) * frac;
              c += (peer[3] - c) * frac;
              d += (peer[4] - d) * frac;
              const pmx = p0x + (p1x - p0x) * frac;
              const pmy = p0y + (p1y - p0y) * frac;
              tx = pmx - (a * px + c * py);
              ty = pmy - (b * px + d * py);
            } else {
              a += (peer[1] - a) * frac;
              b += (peer[2] - b) * frac;
              c += (peer[3] - c) * frac;
              d += (peer[4] - d) * frac;
              tx += (peer[5] - tx) * frac;
              ty += (peer[6] - ty) * frac;
            }
            alpha += (peer[7] - alpha0) * frac;
          }
        }
      }

      poses.push({
        im,
        a,
        b,
        c,
        d,
        tx,
        ty,
        alpha,
        additive: dc[9] === 1,
        tintHex: dc[11] || null,
      });
    }

    return poses;
  }

  /**
   * Draws a PopAnim rig onto a 2D Canvas using pure hardware 2D affine matrix transforms
   * (zero ctx.filter / shadowBlur lag; additive "lighter" pass for Plant Food / hit flash).
   */
  drawPamRig(
    ctx,
    pamDoc,
    clipName,
    timeSec,
    anchorScreenX,
    anchorScreenY,
    scaleMul = 1.0,
    alpha = 1.0,
    layerFilter = null,
    scaleXMul = 1.0,
    customAnchorPam = null,
    rotationRad = 0,
    tintColor = null,
    options = null,
    renderOffsetX = 0
  ) {
    if (!ctx || !pamDoc || alpha <= 0.002) return false;
    const poses = this.evaluateClipPoses60Fps(pamDoc, clipName, timeSec, layerFilter, options);
    if (poses.length === 0) return false;

    const [ancX, ancY] = this.resolvePamAnchor1200p(pamDoc, customAnchorPam);
    const pamScale = VIEWPORT_SPACE.PAM_SCALE;
    const sy = pamScale * scaleMul;
    const sx = sy * scaleXMul;
    const drawOriginX = anchorScreenX - renderOffsetX;
    const drawOriginY = anchorScreenY;

    const cosR = rotationRad ? Math.cos(rotationRad) : 1.0;
    const sinR = rotationRad ? Math.sin(rotationRad) : 0.0;

    // World transform matrix W mapping PAM offset (u - ancX, v - ancY) -> screen pixels:
    //   x' = drawOriginX + cosR * sx * (u - ancX) - sinR * sy * (v - ancY)
    //   y' = drawOriginY + sinR * sx * (u - ancX) + cosR * sy * (v - ancY)
    const w00 = cosR * sx;
    const w10 = sinR * sx;
    const w01 = -sinR * sy;
    const w11 = cosR * sy;
    const wTx = drawOriginX - w00 * ancX - w01 * ancY;
    const wTy = drawOriginY - w10 * ancX - w11 * ancY;

    const forceAdditive = Boolean(options && options._forceAdditivePass);
    let drewAny = false;

    ctx.save();
    for (let i = 0; i < poses.length; i++) {
      const p = poses[i];
      const atlasImg = this.getAtlasImage(p.im.atlas);
      if (!atlasImg || !atlasImg._loadedOk) continue;

      const finalAlpha = Math.max(0, Math.min(1, alpha * p.alpha));
      if (finalAlpha <= 0.002) continue;

      const m00 = w00 * p.a + w01 * p.b;
      const m10 = w10 * p.a + w11 * p.b;
      const m01 = w00 * p.c + w01 * p.d;
      const m11 = w10 * p.c + w11 * p.d;
      const mTx = w00 * p.tx + w01 * p.ty + wTx;
      const mTy = w10 * p.tx + w11 * p.ty + wTy;

      ctx.globalAlpha = finalAlpha;
      ctx.globalCompositeOperation = forceAdditive || p.additive ? "lighter" : "source-over";
      ctx.setTransform(m00, m10, m01, m11, mTx, mTy);

      const activeTint = tintColor || p.tintHex;
      if (activeTint && !forceAdditive) {
        const tintedSource = this._renderTintedSpritePatch(
          atlasImg,
          p.im.ax,
          p.im.ay,
          p.im.aw,
          p.im.ah,
          activeTint
        );
        if (tintedSource) {
          ctx.drawImage(tintedSource, 0, 0, p.im.aw, p.im.ah, 0, 0, p.im.aw, p.im.ah);
          drewAny = true;
          continue;
        }
      }

      ctx.drawImage(
        atlasImg,
        p.im.ax,
        p.im.ay,
        p.im.aw,
        p.im.ah,
        0,
        0,
        p.im.aw,
        p.im.ah
      );
      drewAny = true;
    }
    ctx.restore();

    // Optional hardware additive glow pass for Plant Food flash / hit flash
    const additiveGlowAlpha = Number(options && options.additiveGlowAlpha) || 0;
    if (drewAny && additiveGlowAlpha > 0.01 && !forceAdditive) {
      this.drawPamRig(
        ctx,
        pamDoc,
        clipName,
        timeSec,
        anchorScreenX,
        anchorScreenY,
        scaleMul,
        additiveGlowAlpha,
        layerFilter,
        scaleXMul,
        customAnchorPam,
        rotationRad,
        null,
        { ...options, _forceAdditivePass: true, additiveGlowAlpha: 0 },
        renderOffsetX
      );
    }

    return drewAny;
  }

  _renderTintedSpritePatch(atlasImg, ax, ay, aw, ah, tintStyle) {
    if (typeof document === "undefined" || aw <= 0 || ah <= 0) return null;
    if (!this.tintScratchCanvas) {
      this.tintScratchCanvas = document.createElement("canvas");
      this.tintScratchCanvas.width = 512;
      this.tintScratchCanvas.height = 512;
      this.tintScratchCtx = this.tintScratchCanvas.getContext("2d");
    }
    if (aw > this.tintScratchCanvas.width || ah > this.tintScratchCanvas.height) {
      this.tintScratchCanvas.width = Math.max(this.tintScratchCanvas.width, aw + 32);
      this.tintScratchCanvas.height = Math.max(this.tintScratchCanvas.height, ah + 32);
    }
    const tctx = this.tintScratchCtx;
    tctx.save();
    tctx.setTransform(1, 0, 0, 1, 0, 0);
    tctx.globalCompositeOperation = "source-over";
    tctx.clearRect(0, 0, aw + 2, ah + 2);
    tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
    tctx.globalCompositeOperation = "multiply";
    tctx.fillStyle = tintStyle;
    tctx.fillRect(0, 0, aw, ah);
    tctx.globalCompositeOperation = "destination-in";
    tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
    tctx.restore();
    return this.tintScratchCanvas;
  }

  /**
   * 2-Pass Core-Body Bounds Calibration (pvz2-solstice-preview-bounds-calibrator).
   * Strips ground shadows, pulsing levitation rings, <=0.52-alpha persistent radial fuse halos,
   * spinning tip sparks, faint smoke haze, and +2000-unit detached offscreen dummy quads.
   */
  computePlantVisualBounds(pamDoc, cacheKey = "", layerFilter = null, clipName = null) {
    if (!pamDoc || !Array.isArray(pamDoc.frames) || !pamDoc.frames.length) return null;
    if (cacheKey && this.boundsCache.has(cacheKey)) {
      return this.boundsCache.get(cacheKey);
    }

    const resolvedClipName = clipName && pamDoc.clips && pamDoc.clips[clipName]
      ? clipName
      : resolvePreviewIdleClip(pamDoc);
    const clip = pamDoc.clips && pamDoc.clips[resolvedClipName];
    const startF = clip ? Number(clip.start || 0) : 0;
    const endF = clip ? Number(clip.end ?? startF) : Math.min(30, pamDoc.frames.length - 1);
    const totalFrames = Math.max(1, endF - startF + 1);
    const sampleStep = Math.max(1, Math.floor(totalFrames / 16));

    const [ancX, ancY] = this.resolvePamAnchor1200p(pamDoc);
    const images = pamDoc.images || [];
    const statsByImg = new Map();
    let sampledCount = 0;

    // Pass 1: Temporal, alpha, rotation & geometric profiling per sprite image
    for (let f = startF; f <= endF; f += sampleStep) {
      sampledCount++;
      const fcalls = pamDoc.frames[f] || [];
      const instCounter = new Map();

      for (let i = 0; i < fcalls.length; i++) {
        const dc = fcalls[i];
        const alpha = dc[7];
        if (alpha <= 0.01) continue;
        if (typeof layerFilter === "function" && !layerFilter(dc[8])) continue;

        const imgIdx = dc[0];
        const im = images[imgIdx];
        if (!im || !im.aw || !im.ah || (im.aw <= 2 && im.ah <= 2)) continue;

        const a = dc[1];
        const b = dc[2];
        const c = dc[3];
        const d = dc[4];
        const tx = dc[5];
        const ty = dc[6];
        const w = im.aw;
        const h = im.ah;

        const cornersX = [tx, a * w + tx, c * h + tx, a * w + c * h + tx];
        const cornersY = [ty, b * w + ty, d * h + ty, b * w + d * h + ty];
        const rawMidY = 0.25 * (cornersY[0] + cornersY[1] + cornersY[2] + cornersY[3]);
        // Strip detached far-offscreen dummy copies (>650 PAM Y)
        if (rawMidY > 650 || rawMidY < -650) continue;

        const cMinX = Math.min(...cornersX) - ancX;
        const cMaxX = Math.max(...cornersX) - ancX;
        const cMinY = Math.min(...cornersY) - ancY;
        const cMaxY = Math.max(...cornersY) - ancY;

        const countNow = (instCounter.get(imgIdx) || 0) + 1;
        instCounter.set(imgIdx, countNow);

        let st = statsByImg.get(imgIdx);
        const angle = Math.atan2(b, a);
        if (!st) {
          const nameTag = `${im.name || ""}|${im.id || ""}`;
          st = {
            im,
            minX: cMinX,
            maxX: cMaxX,
            minY: cMinY,
            maxY: cMaxY,
            minAlpha: alpha,
            maxAlpha: alpha,
            framesSeenSet: new Set([f]),
            maxInst: countNow,
            firstAngle: angle,
            maxRotDelta: 0,
            isAdditive: dc[9] === 1,
            isSemanticFx: AMBIENT_FX_IMAGE_TOKEN_RE.test(nameTag),
          };
          statsByImg.set(imgIdx, st);
        } else {
          st.minX = Math.min(st.minX, cMinX);
          st.maxX = Math.max(st.maxX, cMaxX);
          st.minY = Math.min(st.minY, cMinY);
          st.maxY = Math.max(st.maxY, cMaxY);
          st.minAlpha = Math.min(st.minAlpha, alpha);
          st.maxAlpha = Math.max(st.maxAlpha, alpha);
          st.framesSeenSet.add(f);
          st.maxInst = Math.max(st.maxInst, countNow);
          if (dc[9] === 1) st.isAdditive = true;
          let dAng = Math.abs(angle - st.firstAngle);
          if (dAng > Math.PI) dAng = Math.PI * 2 - dAng;
          st.maxRotDelta = Math.max(st.maxRotDelta, dAng);
        }
      }
    }

    if (statsByImg.size === 0) return null;

    // Pass 2: Reject shadows, pulsing rings, persistent <=0.52-alpha radial halos, spinning sparks, faint haze
    const coreCandidates = [];
    const allCandidates = [];

    for (const st of statsByImg.values()) {
      allCandidates.push(st);
      const occFrac = st.framesSeenSet.size / Math.max(1, sampledCount);
      const w = st.im.aw;
      const h = st.im.ah;

      const isShadow = /(?:dropshadow|plant_shadow|_shadow)/i.test(`${st.im.name}|${st.im.id}`);
      const isPulsingAura =
        st.minAlpha <= 0.22 && st.maxAlpha - st.minAlpha >= 0.35 && (w >= 42 || h >= 42 || st.maxInst >= 2);
      const isTranslucentHalo = st.maxAlpha <= 0.55 && occFrac < 0.75;
      const isPersistentRadialHalo = st.maxAlpha <= 0.52 && (st.maxInst >= 2 || w >= 36 || h >= 36);
      const isSpinningSpark = st.maxRotDelta >= 1.15 && w <= 34 && h <= 34;
      const isFaintHaze = st.maxAlpha <= 0.35;

      if (
        isShadow ||
        st.isAdditive ||
        st.isSemanticFx ||
        isPulsingAura ||
        isTranslucentHalo ||
        isPersistentRadialHalo ||
        isSpinningSpark ||
        isFaintHaze
      ) {
        continue;
      }
      coreCandidates.push(st);
    }

    const activeSet = coreCandidates.length > 0 ? coreCandidates : allCandidates;
    let minX = Infinity;
    let maxX = -Infinity;
    let minY = Infinity;
    let maxY = -Infinity;
    for (const st of activeSet) {
      minX = Math.min(minX, st.minX);
      maxX = Math.max(maxX, st.maxX);
      minY = Math.min(minY, st.minY);
      maxY = Math.max(maxY, st.maxY);
    }

    const bounds = {
      minX,
      maxX,
      minY,
      maxY,
      width: Math.max(8, maxX - minX),
      height: Math.max(8, maxY - minY),
    };
    if (cacheKey) this.boundsCache.set(cacheKey, bounds);
    return bounds;
  }

  computePreviewBounds(pamDoc) {
    return (
      this.computePlantVisualBounds(pamDoc) || {
        minX: -64,
        maxX: 64,
        minY: -140,
        maxY: 16,
        width: 128,
        height: 156,
      }
    );
  }

  selectPreviewClipName(pamDoc, target = null) {
    return resolvePreviewIdleClip(pamDoc, target);
  }

  /**
   * Renders an intact 2x Retina offscreen portrait Data URL for Zombie or GridItem palette/Almanac cards.
   */
  renderEntityPortraitDataUrl(kind, entityId, catalogRecord, width = 88, height = 112) {
    if (typeof document === "undefined") return null;
    const cacheKey = `${kind}:${entityId}:${width}x${height}`;
    if (this.portraitDataUrlCache.has(cacheKey)) {
      return this.portraitDataUrlCache.get(cacheKey);
    }

    const pamDoc = this.getPam(kind, entityId);
    if (!pamDoc || !this.isPamAtlasReady(pamDoc)) return null;

    const clipName =
      kind === "zombie"
        ? firstExistingClip(pamDoc, ["idle", "idle1", "idle_1", "roll", "bull idle", "chair_idle", "walk"]) ||
          Object.keys(pamDoc.clips || {})[0]
        : firstExistingClip(pamDoc, ["loop", "idle", "active_idle", "animation2", "animation"]) ||
          Object.keys(pamDoc.clips || {})[0];
    if (!clipName) return null;

    const filterFn =
      kind === "zombie"
        ? buildZombieLayerFilter(null, pamDoc, { forceIntactAlmanac: true })
        : buildGridItemLayerFilter(catalogRecord, pamDoc);

    const bnd = this.computePlantVisualBounds(pamDoc, `portrait:${cacheKey}:${clipName}`, filterFn, clipName);
    if (!bnd) return null;

    const dpr = 2;
    const cvs = document.createElement("canvas");
    cvs.width = width * dpr;
    cvs.height = height * dpr;
    const ctx = cvs.getContext("2d");

    const pamScale = VIEWPORT_SPACE.PAM_SCALE;
    const padX = width * 0.08;
    const padY = height * 0.08;
    const visW = Math.max(24, bnd.width) * pamScale;
    const visH = Math.max(24, bnd.height) * pamScale;
    const fitScale = Math.min(1.15, (width - padX * 2) / visW, (height - padY * 2) / visH);
    const effScale = pamScale * fitScale;
    const ax = (width * 0.5 - 0.5 * (bnd.minX + bnd.maxX) * effScale) * dpr;
    const ay = (height * 0.54 - 0.5 * (bnd.minY + bnd.maxY) * effScale) * dpr;

    const sampleTime = kind === "griditem" && clipName === "loop" ? 0.4 : 0.25;
    const ok = this.drawPamRig(
      ctx,
      pamDoc,
      clipName,
      sampleTime,
      ax,
      ay,
      fitScale * dpr,
      1.0,
      filterFn,
      1.0,
      null,
      0,
      null,
      { _forceLoopClip: true }
    );
    if (!ok) return null;

    const url = cvs.toDataURL("image/png");
    this.portraitDataUrlCache.set(cacheKey, url);
    return url;
  }
}
