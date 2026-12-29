import {nativeRigPlayback} from "../anim/NativeRigSamples.mjs";
/**
 * PamClipEvaluator.mjs
 * Port ES6 của lõi đánh giá clip PAM trong BoardRender.mjs (legacy installBoardRender):
 * hiệu chỉnh động học, ghép lớp 1-1, nội suy ma trận có xoay, vòng lặp kín (_loopClosesOnF0) và các vai trò clip lặp/một lần.
 * Thân hàm giữ NGUYÊN VĂN so với bản cũ để so khớp kết quả (xem pam_parity_test.mjs). Chỉ khác:
 *   - this.rigApi thay cho window.SolsticeAnimRig (mặc định dùng PamClipTimeline.mjs)
 *   - clamp là hàm cục bộ
 * Đầu ra evaluate(): mảng pose [imgIdx, m0..m5, alpha, chainIdx, c9, spriteIdx, c11, stepOmega] hoặc null.
 */
import { ensureClipTimelineMeta, resolveClipLoose } from "./PamClipTimeline.mjs";
import { nativeRootFrame } from "./NativeRootBlend.mjs";
import { nativeRigTimelineClip } from "../anim/NativeRigVariants.mjs";

const clamp = (v, lo, hi) => Math.max(lo, Math.min(hi, v));

export class PamClipEvaluator {
  /**
   * @param {{ rigApi?: { resolveClip?: Function, _ensureClipTimelineMeta?: Function } }} [options]
   */
  constructor(options = {}) {
    this.rigApi = {
      resolveClip: resolveClipLoose,
      _ensureClipTimelineMeta: ensureClipTimelineMeta,
      ...(options.rigApi || {}),
    };
    this._pamInterpScratch = new Float64Array(8);
  }

  /** Tên gọn cho code mới; giữ tên cũ _h5_* bên dưới để đối chiếu với bản legacy. */
  evaluate(pam, clipName, elapsedSec, tagFilterFn = null, entity = null, modeOverride = null) {
    return this._h5_evalPamClipPoses60(pam, clipName, elapsedSec, tagFilterFn, entity, modeOverride);
  }

  _h5_resolvePamClipFrameCount(clip) {
    if (!clip) return 0;
    if (Array.isArray(clip.frames)) return clip.frames.length;
    if (typeof clip.frameCount === "number" && clip.frameCount > 0) return clip.frameCount;
    if (typeof clip.start === "number" && typeof clip.end === "number" && clip.end >= clip.start) {
      return clip.end - clip.start + 1;
    }
    return 0;
  }

  _h5_resolvePamClipFrameCalls(pam, clip, fi) {
    if (!clip || fi < 0) return null;
    if (Array.isArray(clip.frames)) return clip.frames[fi] || null;
    if (pam && Array.isArray(pam.frames)) {
      const start = typeof clip.start === "number" ? clip.start : 0;
      return pam.frames[clip._nativeFrameIndices?.[fi]??(start+fi)] || null;
    }
    return null;
  }

  _h5_resolvePamClipWithFallback(pam, clipName) {
    if (!pam) return null;
    const rigApi = this.rigApi;
    let clip = null;
    if (pam.clips) {
      clip = (rigApi && typeof rigApi.resolveClip === "function")
        ? rigApi.resolveClip(pam, clipName)
        : (pam.clips[clipName] || pam.clips.idle || pam.clips.animation || pam.clips[Object.keys(pam.clips)[0]]);
    }
    if (this._h5_resolvePamClipFrameCount(clip) > 0) {
      return clip;
    }
    if (Array.isArray(pam.frames) && pam.frames.length > 0) {
      if (!pam._h5DefaultMainClip || pam._h5DefaultMainClip.frameCount !== pam.frames.length) {
        pam._h5DefaultMainClip = {
          start: 0,
          end: pam.frames.length - 1,
          frameCount: pam.frames.length,
          fps: Number(pam.mainSpriteFps || pam.fps || 30),
          frames: pam.frames,
        };
      }
      return pam._h5DefaultMainClip;
    }
    return null;
  }

  _h5_isDummyPamImage(im) {
    if (!im || !im.atlas || !(im.aw > 0) || !(im.ah > 0)) return true;
    if (im.aw <= 2 && im.ah <= 2) return true;
    const tag = String(im.id || im.name || "");
    return /(?:^|_)1X1(?:_\d+)?(?:\||$)/i.test(tag);
  }

  _h5_resolveImageLocalPivot(im) {
    if (!im) return [0, 0, 0];
    if (Array.isArray(im._localPivot)) return im._localPivot;
    const aw = Number(im.aw) || 0;
    const ah = Number(im.ah) || 0;
    let px = aw * 0.5;
    let py = ah * 0.5;
    let explicit = 0;
    if (Array.isArray(im.m) && im.m.length >= 6 && aw > 0 && ah > 0) {
      const d4 = Number(im.m[4]) || 0;
      const d5 = Number(im.m[5]) || 0;
      if (Math.abs(d4) > 0.01 || Math.abs(d5) > 0.01) {
        const sxImg = (Number(im.w) || aw) / aw;
        const syImg = (Number(im.h) || ah) / ah;
        const d0 = (Number(im.m[0]) || 0) * sxImg;
        const d1 = (Number(im.m[1]) || 0) * sxImg;
        const d2 = (Number(im.m[2]) || 0) * syImg;
        const d3 = (Number(im.m[3]) || 0) * syImg;
        const detD = d0 * d3 - d1 * d2;
        if (Math.abs(detD) > 1e-8) {
          const rx = (-d3 * d4 + d2 * d5) / detD;
          const ry = (d1 * d4 - d0 * d5) / detD;
          if (rx >= -0.5 * aw && rx <= 1.5 * aw && ry >= -0.5 * ah && ry <= 1.5 * ah) {
            px = rx;
            py = ry;
            explicit = 1;
          }
        }
      }
    }
    im._localPivot = [px, py, explicit];
    return im._localPivot;
  }

  _h5_medianNum(arr) {
    const n = arr ? arr.length : 0;
    if (n === 0) return 0.0;
    const s = arr.slice().sort((a, b) => a - b);
    const mid = n >> 1;
    return (n & 1) ? s[mid] : 0.5 * (s[mid - 1] + s[mid]);
  }

  _h5_calibratePamKinematics(pam) {
    if (!pam || pam._h5KinCalibrated) return;
    pam._h5KinCalibrated = true;
    const images = pam.images;
    const frames = pam.frames;
    const clips = pam.clips;
    if (!Array.isArray(images) || !images.length || !Array.isArray(frames) || !clips) return;

    const nImg = images.length;
    const rxSamples = Array.from({ length: nImg }, () => []);
    const rySamples = Array.from({ length: nImg }, () => []);
    const dThetas = Array.from({ length: nImg }, () => []);

    for (const [clipKeyCal, cl] of Object.entries(clips)) {
      if (!cl) continue;
      // Skip death and detached-particle clips where props (e.g. ra_staff) are tossed spinning in mid-air rather than held at their joint grip
      if (/(?:^|[_\s])(?:die\d*|death\d*|particles|chair_crash)(?:$|[_\s])/i.test(String(clipKeyCal || ""))) continue;
      const nF = this._h5_resolvePamClipFrameCount(cl);
      if (nF <= 1) continue;
      for (let fi = 0; fi < nF - 1; fi++) {
        const f0 = this._h5_resolvePamClipFrameCalls(pam, cl, fi);
        const f1 = this._h5_resolvePamClipFrameCalls(pam, cl, fi + 1);
        if (!f0 || !f1 || !f0.length || !f1.length) continue;
        for (let i = 0; i < f0.length; i++) {
          const c0 = f0[i];
          if (!c0) continue;
          const idx = c0[0];
          const im = images[idx];
          if (!im) continue;
          const aw = Number(im.aw) || 0;
          const ah = Number(im.ah) || 0;
          if (aw <= 1 || ah <= 1) continue;
          const sp0 = c0.length > 10 ? c0[10] : -1;
          let c1 = null;
          let cnt = 0;
          for (let j = 0; j < f1.length; j++) {
            const d = f1[j];
            if (d && d[0] === idx && d[8] === c0[8] && (d.length > 10 ? d[10] : -1) === sp0) {
              c1 = d;
              cnt++;
              if (cnt > 1) break;
            }
          }
          if (cnt !== 1 || !c1) continue;
          const m0 = c0[1], m1 = c0[2], m2 = c0[3], m3 = c0[4], m4 = c0[5], m5 = c0[6];
          const n0 = c1[1], n1 = c1[2], n2 = c1[3], n3 = c1[4], n4 = c1[5], n5 = c1[6];
          const det0 = m0 * m3 - m1 * m2;
          const det1 = n0 * n3 - n1 * n2;
          if (det0 * det1 <= 1e-8) continue;
          const s = det0 < 0.0 ? -1.0 : 1.0;
          const r0 = Math.hypot(m0 + m3 * s, m1 - m2 * s);
          const r1 = Math.hypot(n0 + n3 * s, n1 - n2 * s);
          if (r0 <= 1e-6 || r1 <= 1e-6) continue;
          const ct0 = (m0 + m3 * s) / r0;
          const st0 = (m1 - m2 * s) / r0;
          const ct1 = (n0 + n3 * s) / r1;
          const st1 = (n1 - n2 * s) / r1;
          const dt = Math.atan2(ct0 * st1 - st0 * ct1, ct0 * ct1 + st0 * st1);
          dThetas[idx].push(dt);
          if (Math.abs(dt) >= 0.45) {
            const da = m0 - n0;
            const db = m1 - n1;
            const dc = m2 - n2;
            const dd = m3 - n3;
            const ddet = da * dd - db * dc;
            if (Math.abs(ddet) > 1e-4) {
              const tx = n4 - m4;
              const ty = n5 - m5;
              const rx = (dd * tx - dc * ty) / ddet;
              const ry = (-db * tx + da * ty) / ddet;
              if (rx >= -0.35 * aw && rx <= 1.35 * aw && ry >= -0.35 * ah && ry <= 1.35 * ah) {
                rxSamples[idx].push(rx);
                rySamples[idx].push(ry);
              }
            }
          }
        }
      }
    }

    for (let idx = 0; idx < nImg; idx++) {
      const im = images[idx];
      if (!im) continue;
      const dts = dThetas[idx];
      let bigSteps = 0;
      let erraticSteps = 0;
      for (let k = 0; k < dts.length; k++) {
        if (Math.abs(dts[k]) > 1.05) bigSteps++;
        if (k > 0 && Math.abs(dts[k] - dts[k - 1]) > 1.05) erraticSteps++;
      }
      im._isErraticFlicker = (
        dts.length >= 5 &&
        (bigSteps / dts.length) >= 0.40 &&
        (erraticSteps / (dts.length - 1)) >= 0.40
      );
      if (rxSamples[idx].length >= 3) {
        im._calibratedPivot = [
          this._h5_medianNum(rxSamples[idx]),
          this._h5_medianNum(rySamples[idx]),
        ];
      } else {
        im._calibratedPivot = null;
      }
    }
  }

  _h5_polarAngle2D(m0, m1, m2, m3) {
    const s = (m0 * m3 - m1 * m2) < 0 ? -1.0 : 1.0;
    return Math.atan2(m1 - m2 * s, m0 + m3 * s);
  }

  _h5_interpPamMatrix2D(m0, m1, m2, m3, m4, m5, a0, n0, n1, n2, n3, n4, n5, a1, frac, im, prevCall, allowModularUnwrap, spinOmegaHint, outArr) {
    const isCrossClipBlend = !allowModularUnwrap;
    const maxDispLimit = isCrossClipBlend ? 650.0 : 165.0;
    // Sexy::PopAnim::CalcObjectPos (0x1545b70): exact 6-float affine matrix + alpha linear blend fallback
    const _linearFallback = () => {
      const inv = 1.0 - frac;
      outArr[0] = m0 * inv + n0 * frac;
      outArr[1] = m1 * inv + n1 * frac;
      outArr[2] = m2 * inv + n2 * frac;
      outArr[3] = m3 * inv + n3 * frac;
      outArr[4] = m4 * inv + n4 * frac;
      outArr[5] = m5 * inv + n5 * frac;
      outArr[6] = a0 * inv + a1 * frac;
      outArr[7] = 0.0;
      return true;
    };
    const det0 = m0 * m3 - m1 * m2;
    const det1 = n0 * n3 - n1 * n2;
    if (det0 * det1 <= 1e-8) {
      if (!isCrossClipBlend) return false;
      const awF = Number(im && im.aw) || 0;
      const ahF = Number(im && im.ah) || 0;
      const calPivF = im && im._calibratedPivot;
      const pxF = calPivF ? calPivF[0] : (awF * 0.5);
      const pyF = calPivF ? calPivF[1] : (ahF * 0.5);
      const hx0F = m0 * pxF + m2 * pyF + m4;
      const hy0F = m1 * pxF + m3 * pyF + m5;
      const hx1F = n0 * pxF + n2 * pyF + n4;
      const hy1F = n1 * pxF + n3 * pyF + n5;
      if (Math.hypot(hx1F - hx0F, hy1F - hy0F) >= maxDispLimit) return _linearFallback();
      const useDst = frac >= 0.5;
      const km0 = useDst ? n0 : m0;
      const km1 = useDst ? n1 : m1;
      const km2 = useDst ? n2 : m2;
      const km3 = useDst ? n3 : m3;
      const hxF = hx0F + (hx1F - hx0F) * frac;
      const hyF = hy0F + (hy1F - hy0F) * frac;
      outArr[0] = km0;
      outArr[1] = km1;
      outArr[2] = km2;
      outArr[3] = km3;
      outArr[4] = hxF - (km0 * pxF + km2 * pyF);
      outArr[5] = hyF - (km1 * pxF + km3 * pyF);
      outArr[6] = a0 + (a1 - a0) * frac;
      outArr[7] = 0.0;
      return true;
    }

    const aw = Number(im && im.aw) || 0;
    const ah = Number(im && im.ah) || 0;
    const calPiv = im && im._calibratedPivot;

    // Discrete random-orientation flicker sprites (e.g. Coconut Cannon fuse spark jumping +130 / +168 / -171 deg
    // every 1/30s, Electric Currant / Peashooter sparks, Inferno / Pyre Vine embers):
    // Never spin or modular-unwrap by 90 deg; hold crisp authored sparkle rays while translating the true
    // multi-frame median center linearly so the spark stays sub-pixel locked to the moving fuse tip!
    if (im && im._isErraticFlicker && aw > 0 && ah > 0) {
      const cxLocal = calPiv ? calPiv[0] : (aw * 0.5);
      const cyLocal = calPiv ? calPiv[1] : (ah * 0.5);
      const cx0 = m0 * cxLocal + m2 * cyLocal + m4;
      const cy0 = m1 * cxLocal + m3 * cyLocal + m5;
      const cx1 = n0 * cxLocal + n2 * cyLocal + n4;
      const cy1 = n1 * cxLocal + n3 * cyLocal + n5;
      if (Math.hypot(cx1 - cx0, cy1 - cy0) >= maxDispLimit) return isCrossClipBlend ? _linearFallback() : false;
      const useTargetPose = !allowModularUnwrap && frac >= 0.5;
      const km0 = useTargetPose ? n0 : m0;
      const km1 = useTargetPose ? n1 : m1;
      const km2 = useTargetPose ? n2 : m2;
      const km3 = useTargetPose ? n3 : m3;
      const cxInterp = cx0 + (cx1 - cx0) * frac;
      const cyInterp = cy0 + (cy1 - cy0) * frac;
      outArr[0] = km0;
      outArr[1] = km1;
      outArr[2] = km2;
      outArr[3] = km3;
      outArr[4] = cxInterp - (km0 * cxLocal + km2 * cyLocal);
      outArr[5] = cyInterp - (km1 * cxLocal + km3 * cyLocal);
      outArr[6] = a0 + (a1 - a0) * frac;
      outArr[7] = 0.0;
      return true;
    }

    const basePiv = this._h5_resolveImageLocalPivot(im);
    let px = calPiv ? calPiv[0] : basePiv[0];
    let py = calPiv ? calPiv[1] : basePiv[1];

    if (!isCrossClipBlend && !calPiv && !basePiv[2] && aw > 0 && ah > 0) {
      const da = m0 - n0;
      const db = m1 - n1;
      const dc = m2 - n2;
      const dd = m3 - n3;
      const ddet = da * dd - db * dc;
      const d2 = ddet * ddet;
      const wPiv = d2 / (d2 + 0.0025);
      if (wPiv > 1e-4 && Math.abs(ddet) > 1e-5) {
        const tx = n4 - m4;
        const ty = n5 - m5;
        const rawRx = (dd * tx - dc * ty) / ddet;
        const rawRy = (-db * tx + da * ty) / ddet;
        if (rawRx >= -0.25 * aw && rawRx <= 1.25 * aw && rawRy >= -0.25 * ah && rawRy <= 1.25 * ah) {
          px += (rawRx - px) * wPiv;
          py += (rawRy - py) * wPiv;
        }
      }
    }

    const s = det0 < 0.0 ? -1.0 : 1.0;
    const mc0 = m2 * s;
    const md0 = m3 * s;
    const nc0 = n2 * s;
    const nd0 = n3 * s;
    const r0 = Math.hypot(m0 + md0, m1 - mc0);
    const r1 = Math.hypot(n0 + nd0, n1 - nc0);
    if (r0 <= 1e-6 || r1 <= 1e-6) return isCrossClipBlend ? _linearFallback() : false;

    const ct0 = (m0 + md0) / r0;
    const st0 = (m1 - mc0) / r0;
    const ct1 = (n0 + nd0) / r1;
    const st1 = (n1 - nc0) / r1;
    let dTheta = Math.atan2(ct0 * st1 - st0 * ct1, ct0 * ct1 + st0 * st1);

    const iw = Number((im && im.w) || aw);
    const ih = Number((im && im.h) || ah);
    const isSquareSym = iw > 0 && Math.abs(iw - ih) <= Math.max(4, iw * 0.08);
    const halfPi = Math.PI * 0.5;
    let didModularUnwrap = false;

    if (allowModularUnwrap && prevCall) {
      const pDet = prevCall[1] * prevCall[4] - prevCall[2] * prevCall[3];
      if (pDet * det0 > 1e-8) {
        const pmc = prevCall[3] * s;
        const pmd = prevCall[4] * s;
        const pr = Math.hypot(prevCall[1] + pmd, prevCall[2] - pmc);
        if (pr > 1e-6) {
          const pct = (prevCall[1] + pmd) / pr;
          const pst = (prevCall[2] - pmc) / pr;
          const prevDTheta = Math.atan2(pct * st0 - pst * ct0, pct * ct0 + pst * st0);
          if (Math.abs(prevDTheta) > 0.16 && Math.abs(dTheta - prevDTheta) > 0.78) {
            let bestDelta = dTheta;
            let bestErr = Math.abs(dTheta - prevDTheta);
            for (let k = -2; k <= 2; k++) {
              if (k === 0) continue;
              if ((k === 1 || k === -1) && !isSquareSym) continue;
              const candDelta = dTheta + k * halfPi;
              const err = Math.abs(candDelta - prevDTheta);
              if (Math.abs(candDelta) < Math.abs(dTheta) - 0.05 && err < 0.22 && err < bestErr) {
                bestErr = err;
                bestDelta = candDelta;
                didModularUnwrap = true;
              }
            }
            dTheta = bestDelta;
          }
        }
      }
    } else if (!allowModularUnwrap && Math.abs(spinOmegaHint) > 0.22) {
      const spinSign = spinOmegaHint >= 0.0 ? 1.0 : -1.0;
      if (dTheta * spinSign < -0.05) {
        dTheta += spinSign * Math.PI * 2.0;
      }
    }

    if (didModularUnwrap && aw > 0 && ah > 0 && !calPiv) {
      px = aw * 0.5;
      py = ah * 0.5;
    }

    const hx0 = m0 * px + m2 * py + m4;
    const hy0 = m1 * px + m3 * py + m5;
    const hx1 = n0 * px + n2 * py + n4;
    const hy1 = n1 * px + n3 * py + n5;
    if (Math.hypot(hx1 - hx0, hy1 - hy0) >= maxDispLimit) {
      return isCrossClipBlend ? _linearFallback() : false;
    }

    const maxAngleStep = (!allowModularUnwrap && Math.abs(spinOmegaHint) > 0.22) ? (Math.PI * 2.0 + 0.05) : 3.02;
    if (Math.abs(dTheta) > maxAngleStep) {
      return isCrossClipBlend ? _linearFallback() : false;
    }

    const pl0_00 = m0 * ct0 - mc0 * st0;
    const pl0_01 = m0 * st0 + mc0 * ct0;
    const pl0_11 = m1 * st0 + md0 * ct0;
    const pl1_00 = n0 * ct1 - nc0 * st1;
    const pl1_01 = n0 * st1 + nc0 * ct1;
    const pl1_11 = n1 * st1 + nd0 * ct1;
    const dpl00 = pl0_00 - pl1_00;
    const dpl01 = pl0_01 - pl1_01;
    const dpl11 = pl0_11 - pl1_11;
    const errLeft = dpl00 * dpl00 + 2.0 * dpl01 * dpl01 + dpl11 * dpl11;

    const pr0_00 = m0 * ct0 + m1 * st0;
    const pr0_01 = mc0 * ct0 + md0 * st0;
    const pr0_11 = -mc0 * st0 + md0 * ct0;
    const pr1_00 = n0 * ct1 + n1 * st1;
    const pr1_01 = nc0 * ct1 + nd0 * st1;
    const pr1_11 = -nc0 * st1 + nd0 * ct1;
    const dpr00 = pr0_00 - pr1_00;
    const dpr01 = pr0_01 - pr1_01;
    const dpr11 = pr0_11 - pr1_11;
    const errRight = dpr00 * dpr00 + 2.0 * dpr01 * dpr01 + dpr11 * dpr11;

    const theta = Math.atan2(st0, ct0) + dTheta * frac;
    const ct = Math.cos(theta);
    const st = Math.sin(theta);

    let im0, im1, im2, im3;
    if (errLeft <= errRight) {
      const p00 = pl0_00 * (1.0 - frac) + pl1_00 * frac;
      const p01 = pl0_01 * (1.0 - frac) + pl1_01 * frac;
      const p11 = pl0_11 * (1.0 - frac) + pl1_11 * frac;
      im0 = p00 * ct + p01 * st;
      im1 = p01 * ct + p11 * st;
      im2 = (-p00 * st + p01 * ct) * s;
      im3 = (-p01 * st + p11 * ct) * s;
    } else {
      const p00 = pr0_00 * (1.0 - frac) + pr1_00 * frac;
      const p01 = pr0_01 * (1.0 - frac) + pr1_01 * frac;
      const p11 = pr0_11 * (1.0 - frac) + pr1_11 * frac;
      im0 = ct * p00 - st * p01;
      im1 = st * p00 + ct * p01;
      im2 = (ct * p01 - st * p11) * s;
      im3 = (st * p01 + ct * p11) * s;
    }

    const hx = hx0 + (hx1 - hx0) * frac;
    const hy = hy0 + (hy1 - hy0) * frac;

    outArr[0] = im0;
    outArr[1] = im1;
    outArr[2] = im2;
    outArr[3] = im3;
    outArr[4] = hx - (im0 * px + im2 * py);
    outArr[5] = hy - (im1 * px + im3 * py);
    outArr[6] = a0 + (a1 - a0) * frac;
    outArr[7] = dTheta;
    return true;
  }

  _h5_matchCallList1To1(pam, srcCalls, dstCalls, preferOrdinal) {
    const nSrc = srcCalls ? srcCalls.length : 0;
    const nDst = dstCalls ? dstCalls.length : 0;
    if (nSrc === 0 || nDst === 0) return null;
    const matched = new Array(nSrc).fill(null);
    const usedDst = new Uint8Array(nDst);

    // Between two frames of one timeline only the same object may be tweened (draw call [12], PAM object number).
    // A flip-book swaps a piece for a new object with another image; pairing those by image and distance drew a
    // ghost piece on the half steps (Tangle Kelp's tentacles flickering while it grabs). Sexy::PopAnim::CalcObjectPos
    // (0x1545b70) itself reads only the current frame, so an unpaired piece simply holds it.
    const byObject = Boolean(preferOrdinal && srcCalls[0] && typeof srcCalls[0][12] === "number" &&
      dstCalls[0] && typeof dstCalls[0][12] === "number");
    if (byObject) {
      const dstOf = new Map();
      for (let j = 0; j < nDst; j++) {
        if (dstCalls[j]) dstOf.set(dstCalls[j][12], j);
      }
      for (let i = 0; i < nSrc; i++) {
        const c = srcCalls[i];
        const j = c ? dstOf.get(c[12]) : undefined;
        if (j === undefined) continue;
        const d = dstCalls[j];
        if (d[0] !== c[0] || (c[1] * c[4] - c[2] * c[3]) * (d[1] * d[4] - d[2] * d[3]) <= 1e-8) continue;
        matched[i] = d;
        usedDst[j] = 1;
      }
    }

    if (!byObject && preferOrdinal && nSrc === nDst) {
      let allDirect = true;
      for (let i = 0; i < nSrc; i++) {
        const c = srcCalls[i];
        const d = dstCalls[i];
        if (
          !c || !d ||
          c[0] !== d[0] ||
          c[8] !== d[8] ||
          (c.length > 10 ? c[10] : -1) !== (d.length > 10 ? d[10] : -1) ||
          (c[1] * c[4] - c[2] * c[3]) * (d[1] * d[4] - d[2] * d[3]) <= 1e-8
        ) {
          allDirect = false;
          break;
        }
      }
      if (allDirect) {
        for (let i = 0; i < nSrc; i++) matched[i] = dstCalls[i];
        return matched;
      }
    }

    const srcOrd = new Int32Array(nSrc);
    const srcTotalByKey = new Map();
    for (let i = 0; i < nSrc; i++) {
      const c = srcCalls[i];
      if (!c) continue;
      const sp = c.length > 10 ? c[10] : -1;
      const detSign = (c[1] * c[4] - c[2] * c[3]) < 0 ? -1 : 1;
      const key = `${c[0]}|${c[8]}|${sp}|${detSign}`;
      const curCnt = srcTotalByKey.get(key) || 0;
      srcOrd[i] = curCnt;
      srcTotalByKey.set(key, curCnt + 1);
    }

    const dstBuckets = new Map();
    for (let j = 0; j < nDst; j++) {
      const d = dstCalls[j];
      if (!d) continue;
      const sp = d.length > 10 ? d[10] : -1;
      const detSign = (d[1] * d[4] - d[2] * d[3]) < 0 ? -1 : 1;
      const key = `${d[0]}|${d[8]}|${sp}|${detSign}`;
      let bucket = dstBuckets.get(key);
      if (!bucket) {
        bucket = [];
        dstBuckets.set(key, bucket);
      }
      bucket.push(j);
    }

    for (let i = 0; i < nSrc && !byObject; i++) {
      const c = srcCalls[i];
      if (!c) continue;
      const sp = c.length > 10 ? c[10] : -1;
      const detSign = (c[1] * c[4] - c[2] * c[3]) < 0 ? -1 : 1;
      const key = `${c[0]}|${c[8]}|${sp}|${detSign}`;
      const bucket = dstBuckets.get(key);
      if (!bucket || !bucket.length) continue;

      const im = pam.images[c[0]];
      const piv = (im && im._calibratedPivot) ? im._calibratedPivot : this._h5_resolveImageLocalPivot(im);
      const cx0 = c[1] * piv[0] + c[3] * piv[1] + c[5];
      const cy0 = c[2] * piv[0] + c[4] * piv[1] + c[6];

      if (preferOrdinal && bucket.length === srcTotalByKey.get(key)) {
        const ordJ = bucket[srcOrd[i]];
        if (ordJ !== undefined && !usedDst[ordJ]) {
          const dOrd = dstCalls[ordJ];
          const cx1 = dOrd[1] * piv[0] + dOrd[3] * piv[1] + dOrd[5];
          const cy1 = dOrd[2] * piv[0] + dOrd[4] * piv[1] + dOrd[6];
          if (Math.hypot(cx1 - cx0, cy1 - cy0) < 165.0) {
            usedDst[ordJ] = 1;
            matched[i] = dOrd;
            continue;
          }
        }
      }

      const ang0 = this._h5_polarAngle2D(c[1], c[2], c[3], c[4]);
      let bestJ = -1;
      let bestCost = Infinity;
      for (let bi = 0; bi < bucket.length; bi++) {
        const j = bucket[bi];
        if (usedDst[j]) continue;
        const d = dstCalls[j];
        const cx1 = d[1] * piv[0] + d[3] * piv[1] + d[5];
        const cy1 = d[2] * piv[0] + d[4] * piv[1] + d[6];
        const distSq = (cx1 - cx0) * (cx1 - cx0) + (cy1 - cy0) * (cy1 - cy0);
        const maxMatchDistSq = preferOrdinal ? 27225.0 : 422500.0;
        if (distSq >= maxMatchDistSq) continue;
        const ang1 = this._h5_polarAngle2D(d[1], d[2], d[3], d[4]);
        const dAng = Math.atan2(Math.sin(ang1 - ang0), Math.cos(ang1 - ang0));
        const cost = distSq + (preferOrdinal ? 180.0 : 900.0) * (dAng * dAng);
        if (cost < bestCost) {
          bestCost = cost;
          bestJ = j;
        }
      }
      if (bestJ >= 0) {
        usedDst[bestJ] = 1;
        matched[i] = dstCalls[bestJ];
      }
    }
    // Sexy::PopAnim::PlayBlend (0x15454e4): match remaining cross-clip layers by ObjectDef::mName
    // (pam.layers[spriteIdx]), then by shared imgIdx across clip-specific wrapper chains / flips.
    if (!preferOrdinal) {
      const pamLayersCross = pam && Array.isArray(pam.layers) ? pam.layers : null;
      if (pamLayersCross && pamLayersCross.length) {
        const dstByLayerName = new Map();
        for (let j = 0; j < nDst; j++) {
          if (usedDst[j]) continue;
          const d = dstCalls[j];
          if (!d) continue;
          const dsp = d.length > 10 ? d[10] : -1;
          const dName = (dsp >= 0 && dsp < pamLayersCross.length) ? String(pamLayersCross[dsp] || "") : "";
          if (!dName) continue;
          let b = dstByLayerName.get(dName);
          if (!b) {
            b = [];
            dstByLayerName.set(dName, b);
          }
          b.push(j);
        }
        for (let i = 0; i < nSrc; i++) {
          if (matched[i]) continue;
          const c = srcCalls[i];
          if (!c) continue;
          const sp = c.length > 10 ? c[10] : -1;
          const sName = (sp >= 0 && sp < pamLayersCross.length) ? String(pamLayersCross[sp] || "") : "";
          if (!sName) continue;
          const bucket = dstByLayerName.get(sName);
          if (!bucket || !bucket.length) continue;
          const im = pam.images[c[0]];
          const piv = (im && im._calibratedPivot) ? im._calibratedPivot : this._h5_resolveImageLocalPivot(im);
          const cx0 = c[1] * piv[0] + c[3] * piv[1] + c[5];
          const cy0 = c[2] * piv[0] + c[4] * piv[1] + c[6];
          let bestJ = -1;
          let bestDistSq = 422500.0;
          for (let bi = 0; bi < bucket.length; bi++) {
            const j = bucket[bi];
            if (usedDst[j]) continue;
            const d = dstCalls[j];
            const dim = pam.images[d[0]];
            const dpiv = (dim && dim._calibratedPivot) ? dim._calibratedPivot : this._h5_resolveImageLocalPivot(dim);
            const cx1 = d[1] * dpiv[0] + d[3] * dpiv[1] + d[5];
            const cy1 = d[2] * dpiv[0] + d[4] * dpiv[1] + d[6];
            const d2 = (cx1 - cx0) * (cx1 - cx0) + (cy1 - cy0) * (cy1 - cy0);
            if (d2 < bestDistSq) {
              bestDistSq = d2;
              bestJ = j;
            }
          }
          if (bestJ >= 0) {
            usedDst[bestJ] = 1;
            matched[i] = dstCalls[bestJ];
          }
        }
      }
      // Tier 3: same imgIdx across clip-specific chain/sprite wrappers or mirrored detSign flips
      const dstByImg = new Map();
      for (let j = 0; j < nDst; j++) {
        if (usedDst[j]) continue;
        const d = dstCalls[j];
        if (!d) continue;
        let b = dstByImg.get(d[0]);
        if (!b) {
          b = [];
          dstByImg.set(d[0], b);
        }
        b.push(j);
      }
      for (let i = 0; i < nSrc; i++) {
        if (matched[i]) continue;
        const c = srcCalls[i];
        if (!c) continue;
        const bucket = dstByImg.get(c[0]);
        if (!bucket || !bucket.length) continue;
        const im = pam.images[c[0]];
        const piv = (im && im._calibratedPivot) ? im._calibratedPivot : this._h5_resolveImageLocalPivot(im);
        const cx0 = c[1] * piv[0] + c[3] * piv[1] + c[5];
        const cy0 = c[2] * piv[0] + c[4] * piv[1] + c[6];
        let bestJ = -1;
        let bestDistSq = Infinity;
        for (let bi = 0; bi < bucket.length; bi++) {
          const j = bucket[bi];
          if (usedDst[j]) continue;
          const d = dstCalls[j];
          const sameChain = c[8] === d[8];
          const capSq = sameChain ? 202500.0 : 12100.0;
          const cx1 = d[1] * piv[0] + d[3] * piv[1] + d[5];
          const cy1 = d[2] * piv[0] + d[4] * piv[1] + d[6];
          const d2 = (cx1 - cx0) * (cx1 - cx0) + (cy1 - cy0) * (cy1 - cy0);
          if (d2 < capSq && d2 < bestDistSq) {
            bestDistSq = d2;
            bestJ = j;
          }
        }
        if (bestJ >= 0) {
          usedDst[bestJ] = 1;
          matched[i] = dstCalls[bestJ];
        }
      }
    }
    // Bug #1 Torchlight (POPANIM_ZOMBIE_ZOMBIE_EGYPT_VET_EGYPTOLOGIST): torch_fire_frame_01..04 / torch_fire_fire_frame_01
    // cycle across 5 distinct chain/image IDs every 2 frames; match unmatched torch_fire* calls by spatial proximity
    // so flame transforms track the swaying torch smoothly at 60fps without 15Hz stutter.
    const pamLayers = pam && Array.isArray(pam.layers) ? pam.layers : null;
    if (preferOrdinal && pamLayers && pamLayers.length) {
      const isTorchFireLayer = (spIdx) => {
        if (spIdx < 0 || spIdx >= pamLayers.length) return false;
        const ln = String(pamLayers[spIdx] || "").toLowerCase();
        return ln.indexOf("torch_fire") === 0;
      };
      for (let i = 0; i < nSrc; i++) {
        if (matched[i]) continue;
        const c = srcCalls[i];
        if (!c) continue;
        const sp = c.length > 10 ? c[10] : -1;
        if (!isTorchFireLayer(sp)) continue;
        const imS = pam.images[c[0]];
        if (imS && (imS.w || 0) <= 2 && (imS.h || 0) <= 2) continue;
        let bestJ = -1;
        let bestD2 = 2500.0;
        for (let j = 0; j < nDst; j++) {
          if (usedDst[j]) continue;
          const d = dstCalls[j];
          if (!d) continue;
          const dsp = d.length > 10 ? d[10] : -1;
          if (!isTorchFireLayer(dsp)) continue;
          const imD = pam.images[d[0]];
          if (imD && (imD.w || 0) <= 2 && (imD.h || 0) <= 2) continue;
          const d2 = (d[5] - c[5]) * (d[5] - c[5]) + (d[6] - c[6]) * (d[6] - c[6]);
          if (d2 < bestD2) {
            bestD2 = d2;
            bestJ = j;
          }
        }
        if (bestJ >= 0) {
          usedDst[bestJ] = 1;
          matched[i] = dstCalls[bestJ];
        }
      }
    }
    return matched;
  }

  _h5_evalPamClipPoses60(pam, clipName, elapsedSec, tagFilterFn, _blendEntity, modeOverride = null) {
    // Sexy::PopAnim draw walks the integer current frame (0x154704c..0x1547074).
    // CalcObjectPos 0x1545b70 copies that frame's six floats and color; its
    // only interpolation is explicit root PlayBlend, not a next-frame tween.
    // Compiled PAMs carry the authored object-column marker. Keep old
    // unmarked fixture/cache behavior, and allow the visual smoothing option.
    const nativeFrameOnly = modeOverride?.nativeFrameOnly ?? (
      pam?.drawCallLayout?.[12] === "object" && globalThis.PAM_SMOOTH_VISUALS !== true
    );
    if (!nativeFrameOnly && pam && !pam._h5KinCalibrated) this._h5_calibratePamKinematics(pam);
    if (pam && !pam._clipSeamCalibrated && this.rigApi && typeof this.rigApi._ensureClipTimelineMeta === "function") {
      this.rigApi._ensureClipTimelineMeta(pam);
    }
    let clip = this._h5_resolvePamClipWithFallback(pam, clipName);
    if(nativeFrameOnly&&(modeOverride?.nativeWorkArea||_blendEntity?._rigNativeWorkArea))clip=nativeRigTimelineClip(pam,clip);
    const nFrames = this._h5_resolvePamClipFrameCount(clip);
    if (!clip || nFrames <= 0) return null;

    const fps = clip.fps || pam.fps || 30;
    const safeElapsedSec = (typeof elapsedSec === "number" && Number.isFinite(elapsedSec)) ? elapsedSec : 0;
    const exactF = Math.max(0, safeElapsedSec) * fps;
    // summed 1/60 steps land just under a whole frame (11.999999999999998): that is frame 12, not 11
    const rawIdx = Math.floor(exactF + 1e-6);
    const lowClipName = String(clipName || "").toLowerCase();
    const forceOneShot = modeOverride && Object.hasOwn(modeOverride, "forceOneShot")
      ? Boolean(modeOverride.forceOneShot)
      : Boolean(_blendEntity && (_blendEntity._isOneShotSplat || _blendEntity._rigPlayOneShot));
    // A dying zombie entry is a { ...z } copy of the live zombie and inherits its _rigPlayLoop / _forceLoopClip (walk/idle loops).
    // The die clip must never loop: wrapping past its last frame shows frame 0 (headless standing pose) during the alpha fade-out.
    const isDyingEntityState = Boolean(_blendEntity && _blendEntity._isDyingZombie && !_blendEntity.sporeShrinkDeath);
    const forceLoop = modeOverride && Object.hasOwn(modeOverride, "forceLoop")
      ? Boolean(modeOverride.forceLoop)
      : Boolean(_blendEntity && !isDyingEntityState && (_blendEntity._forceLoopClip || _blendEntity._rigPlayLoop));
    const isPermanentPfIdleEntity = Boolean(
      _blendEntity &&
      !((_blendEntity.pfTimer || 0) > 0) &&
      (
        (_blendEntity.pfTorchBoosted && (lowClipName === "plantfood" || lowClipName === "plantfood_t2")) ||
        (_blendEntity.pfHypnoGarg && lowClipName === "plantfood") ||
        ((_blendEntity.pfArmor || (_blendEntity.pfArmorHp || 0) > 0) && lowClipName === "plantfood3")
      )
    );
    let isActiveLoopingPfEntity = false;
    if (_blendEntity && (_blendEntity.pfTimer || 0) > 0 && !forceOneShot) {
      if (Array.isArray(_blendEntity._pfClipSeq) && _blendEntity._pfClipSeq.length > 0) {
        let remPf = Math.max(0, Number(_blendEntity.pfElapsed || 0));
        for (let si = 0; si < _blendEntity._pfClipSeq.length; si++) {
          const seg = _blendEntity._pfClipSeq[si];
          const d = Math.max(0.02, Number(seg.dur || 0.5));
          if (remPf < d || si === _blendEntity._pfClipSeq.length - 1) {
            isActiveLoopingPfEntity = Boolean(seg.loop);
            break;
          }
          remPf -= d;
        }
      } else if (
        !_blendEntity._repeaterGiantPhase &&
        !/^(?:plantfood_on(?:_t2)?|plantfood_off|plantfood_start|plantfood_end|plantfood_pop|plantfood_burp(?:_end)?|plantfood_stage\d+|pf_burrow|plant_active_burrow|recover)$/.test(lowClipName) &&
        /^(?:plantfood\d*|plantfood_t2|plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|attack_plantfood)$/.test(lowClipName)
      ) {
        isActiveLoopingPfEntity = true;
      }
    }
    const isReloadLoopRecover = Boolean(
      _blendEntity &&
      (_blendEntity.reloadTimer || 0) > 0 &&
      !((_blendEntity.pfTimer || 0) > 0) &&
      !((_blendEntity._potatomineRecoverTimer || 0) > 0) &&
      !((_blendEntity._erRecoverTimer || 0) > 0) &&
      !_blendEntity._erArmState &&
      typeof _blendEntity._sbState !== "number" &&
      lowClipName === "recover"
    );
    const isCyclicRole = lowClipName !== "idle_stage4" && (
      isPermanentPfIdleEntity ||
      isActiveLoopingPfEntity ||
      isReloadLoopRecover ||
      lowClipName === "idle" || lowClipName === "idle2" || lowClipName === "idle3" ||
      lowClipName === "idle4" || lowClipName === "idle5" ||
      lowClipName === "idle_above" || lowClipName === "idle_above2" ||
      lowClipName === "special_idle" || lowClipName === "ready_idle" ||
      lowClipName === "plant_idle" || lowClipName === "burrow_idle" || lowClipName === "projector_idle" ||
      lowClipName === "reload_idle" || lowClipName === "reload_loop" ||
      lowClipName === "plant_active_loop" || lowClipName === "active_loop" ||
      lowClipName === "burrow_loop" || lowClipName === "head_fire_pf_loop" || lowClipName === "plantfood_shield_loop" ||
      lowClipName === "walk" || lowClipName === "walk2" || lowClipName === "eat" || lowClipName === "water" ||
      lowClipName === "stun_fx" || lowClipName === "banana_lock_recticle" ||
      /^(?:idle_down\d*|down_idle(?:_plantfood\d*)?|idle_plantfood\d*)$/.test(lowClipName) ||
      /^idle_nocharge\d*$/.test(lowClipName) ||
      /^attack_idle_leaves\d*$/.test(lowClipName) ||
      /^idle\d*(?:_stage\d+(?:_\d*)?|_leaves\d+)?$/.test(lowClipName) ||
      /^idle\d+_\d+$/.test(lowClipName) ||
      /^idle\d+_dmg\d+_\d+$/.test(lowClipName) ||
      /^(?:damage\d*|idle2?_damage\d*)$/.test(lowClipName) ||
      /^(?:lvl|stage)\d+_idle\d*$/.test(lowClipName) ||
      /^(?:attack_loop(?:_damage\d*)?|attack\d+loop|loop)$/.test(lowClipName) ||
      /^(?:plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|plantfood_shieldidle(?:_damage\d+)?)$/.test(lowClipName) ||
      /^(?:idle_left|idle_right|walk_left|walk_right|idle_left_charmed|idle_right_charmed|walk_left_charmed|walk_right_charmed|idle_charmed\d*|idle_charmed_offscreen|idle_\d*|idle_\d+_charmed|idle_head\d*|head_idle_charmed|tail_idle|tail_idle_charmed|fly|fly_charmed|charm_fly_up|grab_idle)$/.test(lowClipName) ||
      // ZombieAnimRig::vfunc_58, ZombieAnimRig::vfunc_59, ZombieAnimRig::vfunc_61: cyclic locomotion, eating, and idle clips carry stopFrame in PopCap PAMs
      // ZombieAnimRig_TombRaiser::vfunc_67 (0xb24c90): "power" is one-shot on Tomb Raiser and loops only on Boombox
      /^(?:idle_newspaper|walk_newspaper|eat_newspaper|idle_norm|walk_norm|eat_norm|walk_board|fly_loop|up_idle|tree_idle|tree_walk|tree_eat|walk with chickens|idle_no_shovel|walk_no_shovel|eat_shovel|chair_idle|chair_walk|laptop_idle|laptop_walk|laptop_eat|surf_idle|bull idle|bull walk|bull run|bull eat|zombie idle|zombie walk|zombie eat|roll|hover_idle|swim_idle|swim|hang_idle|hang_eat|idle_fly|walk_fly|eat_fly|push|carry|spin|spin_walk|play|stun_idle|stun_loop|shield_idle|dance_idle|dance loop|laser_idle|jam_idle|jam_walk|jam_spin|idle_jam|walk_jam|walk_backwards|walk_forward|walk_up|walk_down|eat_loop|eat2|walk2|idle2|fly_back|fly back|idle_powered|active_idle|freeze_idle|inactive_unused|inactive_used|undamaged)$/.test(lowClipName) ||
      (lowClipName === "power" && Boolean(_blendEntity && _blendEntity.isBoombox)) ||
      /^stilt_zombie_(?:idle|walk|eat)_stage[12]$/.test(lowClipName) ||
      /^idle_(?:punk|metal|newwave|hiphop|8bit|\d+)$/.test(lowClipName) ||
      /^lvl[123]_tiger_attack$/.test(lowClipName) ||
      lowClipName === "almanac_idle" ||
      lowClipName === "seed_idle" ||
      (lowClipName === "run" && !(_blendEntity && (_blendEntity._isOneShotSplat || _blendEntity._rigPlayOneShot))) ||
      (lowClipName === "attack1" && String((pam && pam.popAnim) || "").toUpperCase() === "POPANIM_PLANT_GRAVEBUSTER")
    );
    const isEntityOneShotState = Boolean(
      _blendEntity && (
        (_blendEntity._powerLilyState && lowClipName === "animation") ||
        (_blendEntity.isFootballMech && lowClipName === "eat") ||
        (_blendEntity.isZCorpImp && lowClipName === "eat") ||
        (_blendEntity._mineSwellState && lowClipName === "attack") ||
        (_blendEntity._hotPotatoMelting && lowClipName === "attack") ||
        (_blendEntity._guacRushState && lowClipName === "special2") ||
        (_blendEntity._repeaterGiantPhase && lowClipName === "plantfood2") ||
        (!isActiveLoopingPfEntity && (_blendEntity.pfTimer || 0) > 0 && /^(?:plantfood_stage\d+|plantfood[1234]|pf_burrow|plant_active_burrow)$/.test(lowClipName))
      )
    );
    const isDeathClipVariant = /(?:^|[_\s])(?:die\d*|death\d*|chair_crash|imp\s*fall)(?:$|[_\s])/.test(lowClipName);
    const isOneShotRole = (
      forceOneShot ||
      isEntityOneShotState ||
      isDyingEntityState ||
      isDeathClipVariant ||
      lowClipName === "die" || lowClipName === "death" || lowClipName === "charred" ||
      lowClipName === "electrocuted" || lowClipName === "spawn" || lowClipName === "rise" ||
      lowClipName === "emerge" || lowClipName === "grow" || lowClipName === "plant" || lowClipName === "intro" ||
      lowClipName === "outro" || lowClipName === "transition" || lowClipName === "transition2" ||
      (!isReloadLoopRecover && lowClipName === "recover") || lowClipName === "recover2" || lowClipName === "recovery" ||
      lowClipName === "down" || lowClipName === "up" || lowClipName === "turn" || lowClipName === "size_up" ||
      lowClipName === "bite" || lowClipName === "bite_end" || lowClipName === "special_end" ||
      lowClipName === "attack_submerge" || lowClipName === "attack_emerge" ||
      lowClipName === "burrow_start" || lowClipName === "burrow_return_chewing" ||
      lowClipName === "head_fire_pf_start" || lowClipName === "head_fire_pf_end" ||
      lowClipName === "plantfood_shield_start" || lowClipName === "plantfood_shield_end" ||
      lowClipName === "special2" || lowClipName === "attack_pop" || lowClipName === "drop" ||
      lowClipName === "plantfood_on" || lowClipName === "plantfood_off" ||
      lowClipName === "plantfood_on_t2" ||
      lowClipName === "plantfoodon" || lowClipName === "plantfoodoff" ||
      lowClipName === "plantfood_start" || lowClipName === "plantfood_end" ||
      lowClipName === "plantfood_pop" || lowClipName === "plantfood_burp" || lowClipName === "plantfood_burp_end" ||
      /^end_plantfood\d*$/.test(lowClipName) ||
      /^growth_stage\d+$/.test(lowClipName) ||
      /^grow\d+$/.test(lowClipName) ||
      lowClipName === "plant_active_start" || lowClipName === "plant_active_burrow" || lowClipName === "active_start" ||
      /^attack_start(?:_damage\d*)?$/.test(lowClipName) ||
      /^attack_end(?:_damage\d*)?$/.test(lowClipName) ||
      /^attack\d+end$/.test(lowClipName) ||
      /^attack_(?:flip_)?leaves\d+$/.test(lowClipName) ||
      lowClipName === "warning" ||
      lowClipName === "idle_stage4" ||
      lowClipName === "close" || lowClipName === "end" || lowClipName === "attack_end" ||
      lowClipName === "explosion" || lowClipName === "splat" || /^hit\d*$/.test(lowClipName) ||
      lowClipName === "reload" || lowClipName === "reload2" || lowClipName === "reload3" || lowClipName === "reload_end"
    );
    const isProjHold = Boolean(_blendEntity && _blendEntity._isProjectileClip && clip._projHoldEnd);
    const nativePlan=clip._nativePlayPlan;
    const shouldHold = nativePlan?nativePlan.stopOffset!==null:!forceLoop && (
      forceOneShot ||
      isProjHold ||
      (!isCyclicRole && (isOneShotRole || clip.loop === false || clip.stopFrame === true))
    );
    const stopIdx = nativePlan?nativePlan.stopOffset:(typeof clip.stopFrame === "number" && typeof clip.start === "number")
      ? clamp(clip.stopFrame - clip.start, 0, nFrames - 1)
      : (nFrames - 1);
    // Sexy::PopAnim (0x1545b70): skip duplicated wrap frame on closed Flash loops (_loopClosesOnF0). A one-shot clip
    // holds its stop frame: Sexy::PopAnim::Update ends it there, and the PAM label after clip.end is not the clip the
    // rig plays next (west_bull "bull run lead in" -> "bull die", "bull jump back" -> "imp fly"), so interpolating
    // into clip.end + 1 drew a stray pose of another clip (user-reported 2026-12-18)
    const loopSpan = (!shouldHold && clip._loopClosesOnF0 && nFrames >= 4) ? (nFrames - 1) : nFrames;
    const prefix=nativePlan?nativePlan.end-nativePlan.start+1:0;
    const fi = nativePlan? (shouldHold?Math.min(rawIdx,stopIdx):rawIdx<prefix?rawIdx:prefix+(rawIdx-prefix)%(nFrames-prefix)) : shouldHold ? (rawIdx > stopIdx ? stopIdx : rawIdx) : (rawIdx % loopSpan);
    const nativeClock=nativeFrameOnly?nativeRigPlayback(_blendEntity,pam,clipName,elapsedSec):null;
    const calls = nativeClock?nativeClock.drawCalls():this._h5_resolvePamClipFrameCalls(pam, clip, fi);
    if (!calls) return null;
    if (!calls.length && !(nativeFrameOnly && pam?.nativeRootBlend)) return null;

    const frac = nativeFrameOnly || (shouldHold && rawIdx >= stopIdx) ? 0.0 : Math.max(0, exactF - rawIdx);
    const nextStepIdx = fi + 1;
    const nextIdx = nextStepIdx < nFrames ? nextStepIdx : (!shouldHold && nFrames > 1 ? 0 : -1);
    const prevIdx = fi > 0 ? (fi - 1) : (!shouldHold && loopSpan > 1 ? (loopSpan - 1) : -1);
    const nextCalls = (!nativeFrameOnly && nextIdx >= 0 && nextIdx !== fi) ? this._h5_resolvePamClipFrameCalls(pam, clip, nextIdx) : null;
    const prevCalls = (!nativeFrameOnly && prevIdx >= 0 && prevIdx !== fi) ? this._h5_resolvePamClipFrameCalls(pam, clip, prevIdx) : null;

    const matchedNext = nextCalls ? this._h5_matchCallList1To1(pam, calls, nextCalls, true) : null;
    const matchedPrev = prevCalls ? this._h5_matchCallList1To1(pam, calls, prevCalls, true) : null;

    if (!this._pamInterpScratch) this._pamInterpScratch = new Float64Array(8);
    const scratch = this._pamInterpScratch;
    const poses = [];
    const nativeRoots = nativeFrameOnly ? nativeRootFrame(pam, nativeClock?.absoluteFrame??clip._nativeFrameIndices?.[fi]??((Number(clip.start)||0)+fi)) : null;
    if (nativeRoots) poses.nativeRoots = nativeRoots;

    for (let i = 0; i < calls.length; i++) {
      const c = calls[i];
      const chainIdx = c[8];
      const spriteIdx = c.length > 10 ? c[10] : -1;
      if (typeof tagFilterFn === "function" && !tagFilterFn(chainIdx, spriteIdx, c[0], c)) {
        continue;
      }
      // Tangle Kelp: the binary hides no layer of POPANIM_PLANT_TANGLEKELP in any phase (PlantAnimRig_TangleKelp has
      // no layer slots, and the "attack" clip plays whole on the PlantTangleKelpTentacle object, sub_df2320 @ 0xdf2320).
      // The image-index ranges hidden here before (86-93 / 86-107 / 94-107 after the drown) switched sprites on and off
      // between phases and at the drown frame, which was the flicker while the kelp grabs.
      const nc = matchedNext ? matchedNext[i] : null;
      let aBase = c[7];
      if (aBase <= 0.001 && (!nc || nc[7] <= 0.001) && !(nativeRoots && (Array.isArray(c[13])||c[13]>=0))) {
        continue;
      }
      const im = pam.images[c[0]];
      if (this._h5_isDummyPamImage(im)) continue;

      let m0 = c[1], m1 = c[2], m2 = c[3], m3 = c[4], m4 = c[5], m5 = c[6];
      let stepOmega = 0.0;
      const pc = matchedPrev ? matchedPrev[i] : null;
      if (nc) {
        if (this._h5_interpPamMatrix2D(m0, m1, m2, m3, m4, m5, aBase, nc[1], nc[2], nc[3], nc[4], nc[5], nc[6], nc[7], frac, im, pc, true, 0.0, scratch)) {
          stepOmega = scratch[7];
          if (frac > 1e-4) {
            m0 = scratch[0];
            m1 = scratch[1];
            m2 = scratch[2];
            m3 = scratch[3];
            m4 = scratch[4];
            m5 = scratch[5];
            aBase = scratch[6];
          }
        }
      } else if (pc) {
        if (this._h5_interpPamMatrix2D(pc[1], pc[2], pc[3], pc[4], pc[5], pc[6], pc[7], m0, m1, m2, m3, m4, m5, aBase, 1.0, im, null, true, 0.0, scratch)) {
          stepOmega = scratch[7];
        }
      }
      poses.push([
        c[0], m0, m1, m2, m3, m4, m5, aBase, chainIdx, c[9], spriteIdx,
        c.length > 11 ? c[11] : null,
        stepOmega,
        ...(nativeRoots ? [c[13]] : []),
      ]);
    }
    return poses;
  }
}
