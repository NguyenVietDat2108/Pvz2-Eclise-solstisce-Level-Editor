import { nativeRigStopSeconds } from "../anim/NativeRigVariants.mjs";

// A render frame may contain many simulation ticks, but the native board only enters its
// terminal state once. Outro clocks are presentation clocks, not extra gameplay ticks.
export function stepPlayingFrame(sim, rawDt, step) {
  if (!(rawDt > 0) || sim.paused || sim.outcome) return 0;
  let remaining = rawDt * Math.max(0, Number(sim.speed ?? 1));
  let advanced = 0;
  const generation = sim._loopGeneration;
  while (remaining > 1e-6 && !sim.outcome && !sim.paused && sim._loopGeneration === generation) {
    if(typeof sim._nativeRigAssetsReady==="function"&&!sim._nativeRigAssetsReady())break;
    const dt = Math.min(rawDt, remaining);
    sim.animTime = (sim.animTime || 0) + dt;
    step(sim, dt);
    advanced += dt;
    remaining -= dt;
  }
  return advanced;
}

// ZombiesAteYourBrainsModule 0x14361f0 -> Zombie 0xc4c860 sets bit 0x80 and
// enters ZS_Winning (13). Zombie::v147 0xc56158 calls the rig's v35 (eat).
// Do not retain the walk/throw/smash clock or continue gameplay callbacks in the outro.
export function beginBrainsLoss(sim, z) {
  if (sim.outcome || sim.endLevelBag) return false;
  sim.outcome = "lose";
  sim.loseZombie = z;
  sim.loseElapsed = 0;
  sim._objectiveLossRecovery = null;
  z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x80;
  if (typeof z.cppStopAnim === "function") z.cppStopAnim();
  if (typeof z.cppSetState === "function") z.cppSetState(13);
  z._snowieObservedPlayback = null;
  z.eating = true;
  z.bleedingOut = false;
  z.smashTimer = 0;
  z.trogPushState = null;
  z.cowboyDanceState = null;
  z._gsActive = false;
  z.loseAlpha = 1;
  z.eatAnimTime = 0;
  z._lossSceneActor = true;
  // Native direct Play, not PlayBlend. The same entity is drawn exclusively by BoardHud.
  z._noRigBlend = true;
  z._cppNextChewSoundTime = Number(sim.time || 0);
  if (sim.hooks && sim.hooks.onHudUpdate) sim.hooks.onHudUpdate();
  return true;
}

export function stepBrainsLossActor(sim, dt) {
  const z = sim.loseZombie;
  if (!z || !(dt > 0)) return;
  z.eatAnimTime = Math.max(0, Number(sim.loseElapsed) || 0);
  z.animClock = (Number(z.animClock) || 0) + dt;
  // Settle existing screen shake on the real outro clock rather than shaking forever
  // when the impact and terminal event happen in the same accelerated frame.
  if (sim.boardShakeTimer > 0) sim.boardShakeTimer = Math.max(0, sim.boardShakeTimer - dt);
  if (sim.screenFlash && (sim.screenFlash.rem -= dt) <= 0) sim.screenFlash = null;
  // The winning update only maintains its effects and chew sound (0xc56260);
  // its clock continues through the presentation without advancing the board.
  if (typeof z.updateStateWinning === "function") {
    z.updateStateWinning({ presentationTime: (Number(sim.time) || 0) + z.eatAnimTime });
  }
}

// If a Gargantuar's blow destroys an objective instead of crossing the house line,
// keep the already-started authored smash visible until its STOP. No damage, events, RNG,
// movement or zombie state-machine tick is executed to finish the visual.
export function captureObjectiveLossRecovery(sim) {
  const rig = globalThis.SolsticeAnimRig;
  const recover = new Map();
  if (!rig || typeof sim._getPam !== "function") return recover;
  for (const z of sim.zombies || []) {
    if (!z || !z.isGarg || z.hp <= 0 || z.bleedingOut) continue;
    const active = (z.smashTimer > 0) || z.m_cppState === 16;
    if (!active) continue;
    const pam = sim._getPam("zombie", z._rigTypeId || z.id);
    if (!pam) continue;
    const sel = rig.selectZombieClipAndTime(sim, z, pam);
    if (!sel?.clip || !rig.hasClip(pam, sel.clip)) continue;
    // Use the authoritative clip, not an invented recovery duration. Native Play crosses labels up to the next STOP
    // (0x1546b60): Gargantuar Prime's smash_left goes on into smash_right, and a windup ("eat") into the blow.
    const nativeStop = Array.isArray(pam.stopFrames) ? nativeRigStopSeconds(pam, sel.clip) : null;
    const nativeWorkArea = nativeStop > 0;
    const stop = nativeWorkArea ? nativeStop : rig.getClipDuration(pam, sel.clip, 0, { oneShot: true });
    const start = Math.max(0, Number(sel.t) || 0);
    if (!(stop > start)) continue;
    recover.set(z, { clip: sel.clip, start, stop, nativeWorkArea });
    z._noRigBlend = true;
  }
  return recover;
}

export function getBoardRigClock(sim) {
  if (sim.mode === "battle" && sim.battlePhase === "playing" && Number.isFinite(sim.time)) {
    const outro = sim.outcome === "lose" ? sim.loseElapsed : sim.outcome === "win" ? sim.winElapsed : 0;
    return sim.time + Math.max(0, Number(outro) || 0);
  }
  return Number.isFinite(sim.animTime) ? sim.animTime : 0;
}
