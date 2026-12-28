/**
 * Timer PAM uses labels as entry points, not clip boundaries. Native PopAnim
 * UpdateF 0x7491d0 -> 0x1546f3c -> 0x1546d98 runs the current frame's commands
 * and checks its FRAMEFLAGS_STOP (0x1546df8); the listener is called that tick.
 * The two supplied version-6 PAMs have matching 1-fps root timelines, all
 * 3601 t<N> labels at absolute frame 3609-N, but distinct first STOP frames.
 * These are compact verified timing facts, not bundled animation assets.
 */
const TIMERS = Object.freeze({
  POPANIM_ZOMBIE_ZOMBIE_TIMER: Object.freeze({ stop: 3609, fps: 1 }),
  POPANIM_ZOMBIE_ZOMBIE_TIMER_MULTICOLOR: Object.freeze({ stop: 3610, fps: 1 }),
});

export function timerPopAnimId(zombie, pam) {
  const id = String(pam?.popAnim || zombie?.obb?.type?.objdata?.PopAnim || zombie?.popAnim || "").toUpperCase();
  return Object.hasOwn(TIMERS, id) ? id : null;
}

export function resolveTimerPamSpan(pam, popAnim, label) {
  const known = TIMERS[popAnim];
  if (!known || !/^t(?:0|[1-9]\d*)$/.test(label)) return null;
  // Prefer the installed PAM's real label/stop metadata. A real but invalid
  // entry point is not replaced by a guessed duration or unrelated clip.
  if (Array.isArray(pam?.labels) && Array.isArray(pam?.stopFrames)) {
    const start = pam.labels.find(([, name]) => name === label)?.[0];
    const fps = Number(pam.mainSpriteFps ?? pam.fps);
    const stop = pam.stopFrames.filter(f => Number.isInteger(f) && f >= start).reduce((a, b) => Math.min(a, b), Infinity);
    if (!Number.isInteger(start) || start < 0 || !Number.isInteger(stop) || !(fps > 0) || !Number.isFinite(fps) ||
        (Number.isInteger(pam.frameCount) && stop >= pam.frameCount)) return null;
    const labels = pam.labels.filter(([f, n]) => Number.isInteger(f) && f >= start && f <= stop && /^t(?:0|[1-9]\d*)$/.test(n))
      .map(([frame, name]) => ({ frame, name })).sort((a, b) => a.frame - b.frame);
    const commands = Object.entries(pam.frameCommands || {}).flatMap(([rawFrame, entries]) => {
      const frame = Number(rawFrame);
      return Number.isInteger(frame) && frame >= start && frame <= stop && Array.isArray(entries)
        ? entries.map(([command, args]) => ({ frame, command, args })) : [];
    }).sort((a, b) => a.frame - b.frame);
    return { start, stop, fps, labels, commands, source: "pam" };
  }
  // The asset server returns null while loading. The verified source timeline
  // is enough to run this known timer in headless mode without a game asset.
  const remaining = Number(label.slice(1));
  if (!Number.isInteger(remaining) || remaining < 0 || remaining > 3600) return null;
  return { start: 3609 - remaining, stop: known.stop, fps: known.fps, labels: null, commands: [], source: "verified-pam" };
}

export function timerPamDuration(span) { return (span.stop - span.start) / span.fps; }

export function timerPamPose(span, elapsed) {
  // Snap only at actual authored frame boundaries, not at newly selected
  // clips. This produces the exact unlabeled multicolor STOP pose at 3610.
  const frame = Math.min(span.stop, span.start + Math.floor(Math.max(0, elapsed) * span.fps + 1e-8));
  let entry;
  if (span.labels) {
    let lo = 0, hi = span.labels.length;
    while (lo < hi) {
      const mid = (lo + hi) >>> 1;
      if (span.labels[mid].frame <= frame) lo = mid + 1; else hi = mid;
    }
    entry = span.labels[Math.max(0, lo - 1)];
  } else {
    const remaining = Math.max(0, 3609 - frame);
    entry = { frame: 3609 - remaining, name: "t" + remaining };
  }
  return { frame, label: entry.name, remaining: Number(entry.name.slice(1)), time: (frame - entry.frame) / span.fps };
}
