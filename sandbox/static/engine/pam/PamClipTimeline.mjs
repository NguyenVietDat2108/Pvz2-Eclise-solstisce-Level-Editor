/**
 * PamClipTimeline.mjs
 * Port ES6 nguyên văn từ PopAnimRig.mjs (Sexy::PopAnim timeline seam calibration, 0x1545b70).
 * Dùng cho PamClipEvaluator: phát hiện vòng lặp kín (_loopClosesOnF0) và chuỗi clip liền kề (_contigNext*).
 */

export function pamFramesMeanDiff(fA, fB) {
  if (!Array.isArray(fA) || !Array.isArray(fB) || !fA.length || !fB.length) return -1;
  const byKey = new Map();
  for (let i = 0; i < fA.length; i++) {
    const c = fA[i];
    if (!c) continue;
    const k = `${c[0]}:${c[8]}:${c.length > 10 ? c[10] : -1}`;
    let arr = byKey.get(k);
    if (!arr) { arr = []; byKey.set(k, arr); }
    arr.push(c);
  }
  const used = new Map();
  let sum = 0;
  let cnt = 0;
  for (let i = 0; i < fB.length; i++) {
    const c = fB[i];
    if (!c) continue;
    const k = `${c[0]}:${c[8]}:${c.length > 10 ? c[10] : -1}`;
    const arr = byKey.get(k);
    if (!arr) continue;
    const idx = used.get(k) || 0;
    if (idx >= arr.length) continue;
    used.set(k, idx + 1);
    const a = arr[idx];
    sum += Math.hypot((c[5] || 0) - (a[5] || 0), (c[6] || 0) - (a[6] || 0));
    cnt++;
  }
  return cnt > 0 ? (sum / cnt) : -1;
}

export function ensureClipTimelineMeta(pam) {
  if (!pam || pam._clipSeamCalibrated || !pam.clips) return;
  pam._clipSeamCalibrated = true;
  const frames = Array.isArray(pam.frames) ? pam.frames : null;
  if (!frames || !frames.length) return;
  const startMap = new Map();
  for (const [k, cl] of Object.entries(pam.clips)) {
    if (!cl || typeof cl.start !== "number") continue;
    const low = String(k || "").toLowerCase();
    if (/^(?:particles|die\d*|death\d*|final_die|closed_die|open_die|charred|electrocuted)/.test(low)) continue;
    if (!startMap.has(cl.start)) startMap.set(cl.start, { name: low, clip: cl });
  }
  for (const [k, cl] of Object.entries(pam.clips)) {
    if (!cl || typeof cl.start !== "number" || typeof cl.end !== "number") continue;
    const nF = cl.end - cl.start + 1;
    cl._loopClosesOnF0 = false;
    cl._contigNextFrameIdx = -1;
    cl._contigNextClipLow = "";
    if (nF >= 4 && frames[cl.start] && frames[cl.end] && frames[cl.end - 1]) {
      const dWrap = pamFramesMeanDiff(frames[cl.end], frames[cl.start]);
      const dPrev = pamFramesMeanDiff(frames[cl.end - 1], frames[cl.end]);
      if (dWrap >= 0 && dWrap <= 0.08 && dPrev > 0.05) {
        cl._loopClosesOnF0 = true;
      }
    }
    const nextEntry = startMap.get(cl.end + 1);
    if (nextEntry && frames[cl.end] && frames[cl.end + 1]) {
      cl._contigNextClipLow = nextEntry.name;
      const dSeam = pamFramesMeanDiff(frames[cl.end], frames[cl.end + 1]);
      // Never bridge a landing/action clip into an adjacent mid-air pose clip (e.g. ZOMBIE_EGYPT_IMP.PAM "land" f314 -> "fly" f315; ZombieAnimRig_Imp::vfunc_85 / vfunc_86, sub_1545378)
      if (dSeam > 0.08 && !/^(?:fly|thrown|flying|imp fly)$/.test(nextEntry.name)) {
        cl._contigNextFrameIdx = cl.end + 1;
      }
    }
  }
}

/**
 * Tra clip theo tên (không phân biệt hoa thường, có clipAliases), rồi rơi về idle/animation/clip đầu tiên.
 * Đây là bản gọn của resolveClip trong PopAnimRig; bản đầy đủ (theo slot của rig class) có thể truyền qua options.rigApi.resolveClip.
 */
export function resolveClipLoose(pam, clipName) {
  if (!pam || !pam.clips) return null;
  const clips = pam.clips;
  const find = (name) => {
    if (name === null || name === undefined) return null;
    const str = String(name);
    if (Object.prototype.hasOwnProperty.call(clips, str)) return clips[str];
    const low = str.toLowerCase();
    for (const k of Object.keys(clips)) if (k.toLowerCase() === low) return clips[k];
    const alias = pam.clipAliases && pam.clipAliases[low];
    if (alias && Object.prototype.hasOwnProperty.call(clips, alias)) return clips[alias];
    return null;
  };
  const hit = find(clipName);
  if (hit) return hit;
  for (const fb of ["idle", "idle1", "idle_stage1", "animation", "loop", "walk", "undamaged"]) {
    const c = find(fb);
    if (c) return c;
  }
  const keys = Object.keys(clips);
  return keys.length ? clips[keys[0]] : null;
}
