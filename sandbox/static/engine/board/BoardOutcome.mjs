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
  if (sim.outcome || sim.endLevelBag || sim._objectiveLossOutro) return false;
  sim.outcome = "lose";
  sim.loseZombie = z;
  sim.loseElapsed = 0;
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

// A failed objective (Board 0xa9de54 -> 0xaa44c8, state 10) fades out through FadeOutOutroModule (0x14115e8), which never
// sets m_pauseGameplayObjects as the "ate your brains" outro does (0x65743c): zombies, plants and shots carry on
// (Board::vfunc_33 -> 0xab2ae0) until the board is black. FadeDuration 2 s (LEVELMODULES.json FadeWithMessageFailureOutro).
const LOSS_FADE_SECONDS = 2;
export function stepObjectiveLossBoard(sim, dt, step) {
  if (!sim._objectiveLossOutro || !(dt > 0) || sim.loseElapsed > LOSS_FADE_SECONDS) return;
  sim.outcome = null; // the step stops at an outcome; nothing can win or lose the level again meanwhile
  try {
    step(sim, dt);
  } finally {
    sim.outcome = "lose";
  }
}

export function getBoardRigClock(sim) {
  if (sim.mode === "battle" && sim.battlePhase === "playing" && Number.isFinite(sim.time)) {
    const outro = sim.outcome === "lose" ? (sim._objectiveLossOutro ? 0 : sim.loseElapsed) : sim.outcome === "win" ? sim.winElapsed : 0;
    return sim.time + Math.max(0, Number(outro) || 0);
  }
  return Number.isFinite(sim.animTime) ? sim.animTime : 0;
}
