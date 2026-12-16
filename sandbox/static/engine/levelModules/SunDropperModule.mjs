/**
 * SunDropperModule.mjs
 * Pure ES6 implementation of libPVZ2.so SunDropperModule + SunBombChallengeModule.
 *
 * Implements exact binary drop-delay ramp across all 6 LEVELMODULES.json SunDropperProperties:
 *   - First drop: initialDelay
 *   - Next drops: min(interval, baseInterval + sunDroppedCount * increasePerSun) + U(0, countdownRange)
 *   - Spawns purple armed CollectableSunBomb when SunBombChallenge is active.
 */
import { Collectable } from "../board/BoardActors.mjs";
import { gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";

const SUN_DROPPER_PRESETS = Object.freeze({
  defaultsundropper: { initialDelay: 2.0, baseInterval: 3.0, countdownRange: 0.0, increasePerSun: 0.25, interval: 18.0 },
  revertedsundropper: { initialDelay: 2.0, baseInterval: 4.25, countdownRange: 2.75, increasePerSun: 0.1, interval: 9.5 },
  fastsundropper: { initialDelay: 2.0, baseInterval: 2.0, countdownRange: 0.0, increasePerSun: 0.1, interval: 8.0 },
  veryfastsundropper: { initialDelay: 0.5, baseInterval: 0.5, countdownRange: 1.0, increasePerSun: 0.01, interval: 3.0 },
  slowsundropper: { initialDelay: 3.0, baseInterval: 8.0, countdownRange: 4.0, increasePerSun: 0.25, interval: 16.0 },
  veryslowsundropper: { initialDelay: 4.0, baseInterval: 10.0, countdownRange: 5.0, increasePerSun: 0.5, interval: 20.0 },
});

export class SunDropperModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["SunDropperModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  constructor(board) {
    this.board = board;
    this.enabled = true;
    this.presetId = "DefaultSunDropper";
    this.params = SUN_DROPPER_PRESETS.defaultsundropper;
    this.sunDroppedCount = 0;
    this.dropCountdown = 2.0;
  }

  configureFromState(editorState) {
    const meta = (editorState && editorState.meta) || {};
    const challenges = (editorState && editorState.challenges) || {};

    this.enabled = !meta.noSunDropper && !challenges.lastStand;
    const rawPreset = String(meta.sunDropper || "DefaultSunDropper").trim();
    this.presetId = rawPreset || "DefaultSunDropper";

    // Prefer live catalog sunDroppers entry when present, falling back to verified OBB table
    const catalogDroppers = Array.isArray(this.board?.catalog?.sunDroppers)
      ? this.board.catalog.sunDroppers
      : [];
    const matched = catalogDroppers.find(
      (d) => d && String(d.id || "").toLowerCase() === rawPreset.toLowerCase()
    );

    if (matched) {
      this.params = {
        initialDelay: Number(matched.initialDelay ?? 2.0),
        baseInterval: Number(matched.baseInterval ?? 3.0),
        countdownRange: Number(matched.countdownRange ?? 0.0),
        increasePerSun: Number(matched.increasePerSun ?? 0.25),
        interval: Number(matched.interval ?? 18.0),
      };
    } else {
      const key = rawPreset.toLowerCase().replace(/[^a-z0-9]/g, "");
      this.params = SUN_DROPPER_PRESETS[key] || SUN_DROPPER_PRESETS.defaultsundropper;
    }

    this.sunDroppedCount = 0;
    this.dropCountdown = Math.max(0.4, this.params.initialDelay);
  }

  computeNextDropDelay() {
    const p = this.params;
    const ramped = Math.min(p.interval, p.baseInterval + this.sunDroppedCount * p.increasePerSun);
    const jitter = p.countdownRange > 0 ? Math.random() * p.countdownRange : 0;
    return Math.max(0.5, ramped + jitter);
  }

  spawnSkyDrop() {
    const board = this.board;
    const col = 1 + Math.floor(Math.random() * 7);
    const row = Math.floor(Math.random() * 5);
    const dropX = gridToBoardX(col) + (Math.random() - 0.5) * 28;
    const targetY = gridToBoardY(row) - 10 + (Math.random() - 0.5) * 18;

    const challenges = (board.state && board.state.challenges) || {};
    const isSunBomb = Boolean(challenges.sunBombChallenge);

    board.collectables.push(
      new Collectable({
        kind: isSunBomb ? "sun_bomb" : "sun",
        boardX: dropX,
        boardY: 118,
        targetBoardY: targetY,
        sunAmount: 50,
        poppedFromPlant: false,
        sunBombPlantDamage: Number(challenges.sunBombPlantDamage) || 1000,
        sunBombZombieDamage: Number(challenges.sunBombZombieDamage) || 500,
      })
    );
    this.sunDroppedCount++;
  }

  step(dt) {
    if (!this.enabled || this.board.noSunDropper) return;
    if (this.board.battlePhase !== "playing") return;

    this.dropCountdown -= dt;
    if (this.dropCountdown <= 0) {
      this.spawnSkyDrop();
      this.dropCountdown = this.computeNextDropDelay();
    }
  }
}
