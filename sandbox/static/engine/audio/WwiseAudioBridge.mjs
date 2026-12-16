/**
 * WwiseAudioBridge.mjs
 * Pure ES6 Wwise FNV-1 32-bit HIRC event & interactive BGM switch-tree router.
 * Connects directly to the 2,413 binary HIRC soundbank events and CAkMusicSwitchCntr
 * stage/jam BGM tracks served by the Sandbox backend (/api/audio/event/* and /api/audio/bgm).
 */

export function computeWwiseFnv1Hash32(eventName) {
  const normalized = String(eventName || "").trim().toLowerCase();
  let hash = 2166136261;
  for (let i = 0; i < normalized.length; i++) {
    hash = Math.imul(hash, 16777619) >>> 0;
    hash = (hash ^ (normalized.charCodeAt(i) & 0xff)) >>> 0;
  }
  return hash >>> 0;
}

export class WwiseAudioBridge {
  constructor() {
    this.muted = false;
    this.unlocked = false;
    this.sfxVolume = 0.8;
    this.musicVolume = 0.62;
    this.eventWavMap = {};
    this.stopWavMap = {};
    this.switchEventMap = {};
    this.wavFiles = [];
    this.wavBaseRoute = "/api/audio/event";
    this.hasBackendEventApi = true;

    this.activeMusicAudio = null;
    this.activeBgmKey = "";
    this.lastEventTimeMs = new Map();
    this.activeSfxVoices = new Set();
    this.maxConcurrentSfx = 18;
  }

  attachCatalog(catalog) {
    if (!catalog || typeof catalog !== "object") return;
    this.wavFiles = Array.isArray(catalog.audioWavFiles) ? catalog.audioWavFiles : [];
    this.eventWavMap = catalog.audioEventMap || {};
    this.stopWavMap = catalog.audioStopMap || {};
    this.switchEventMap = catalog.audioSwitchEventMap || {};
    if (typeof window !== "undefined") {
      window.dispatchEvent(new CustomEvent("solstice-audio-ready"));
    }
  }

  unlock() {
    this.unlocked = true;
    if (this.activeMusicAudio && !this.muted && this.activeMusicAudio.paused) {
      this.activeMusicAudio.play().catch(() => {});
    }
  }

  toggleMuted() {
    this.muted = !this.muted;
    if (this.muted) {
      if (this.activeMusicAudio) this.activeMusicAudio.pause();
      for (const voice of this.activeSfxVoices) {
        try {
          voice.pause();
        } catch (_err) {}
      }
      this.activeSfxVoices.clear();
    } else if (this.activeMusicAudio && this.unlocked) {
      this.activeMusicAudio.play().catch(() => {});
    }
    return this.muted;
  }

  applyVolumesToBoard(board) {
    if (!board) return;
    board.sfxVolume = this.sfxVolume;
    board.musicVolume = this.musicVolume;
    if (this.activeMusicAudio) {
      this.activeMusicAudio.volume = this.musicVolume;
    }
  }

  resolveEventCandidateUrls(eventName) {
    const clean = String(eventName || "").trim();
    if (!clean) return [];

    const candidates = [clean];
    const strippedRelease = clean.replace(/_release$/i, "");
    if (strippedRelease !== clean) candidates.push(strippedRelease);
    const strippedNumber = clean.replace(/_0?\d+$/i, "");
    if (strippedNumber !== clean) candidates.push(strippedNumber);
    if (/zomb_/i.test(clean)) candidates.push(clean.replace(/zomb_/i, "zombie_"));
    else if (/zombie_/i.test(clean)) candidates.push(clean.replace(/zombie_/i, "zomb_"));

    for (const cand of candidates) {
      const hashKey = String(computeWwiseFnv1Hash32(cand));
      const mediaList = this.eventWavMap[hashKey];
      if (Array.isArray(mediaList) && mediaList.length > 0) {
        const chosen = mediaList[Math.floor(Math.random() * mediaList.length)];
        return [chosen.startsWith("/") ? chosen : `/api/audio/wav/${chosen.split("/").map(encodeURIComponent).join("/")}`];
      }
    }
    return [`${this.wavBaseRoute}/${encodeURIComponent(clean)}`];
  }

  postEvent(eventName, { minIntervalMs = 35, volumeScale = 1.0 } = {}) {
    if (this.muted || !eventName || typeof Audio === "undefined") return false;
    const raw = String(eventName).trim();
    if (!raw) return false;
    if (/^stop_/i.test(raw)) return true;

    const key = raw.toLowerCase();
    const now = typeof performance !== "undefined" ? performance.now() : Date.now();
    const prev = this.lastEventTimeMs.get(key) || 0;
    if (now - prev < minIntervalMs) return false;
    if (this.activeSfxVoices.size >= this.maxConcurrentSfx) return false;

    const urls = this.resolveEventCandidateUrls(raw);
    if (urls.length === 0) return false;
    this.lastEventTimeMs.set(key, now);

    try {
      const player = new Audio(urls[0]);
      player.volume = Math.max(0, Math.min(1, this.sfxVolume * volumeScale));
      this.activeSfxVoices.add(player);
      const cleanup = () => this.activeSfxVoices.delete(player);
      player.addEventListener("ended", cleanup, { once: true });
      player.addEventListener("error", cleanup, { once: true });
      player.play().catch(cleanup);
      return true;
    } catch (_err) {
      return false;
    }
  }

  syncBoardState(board) {
    if (!board || typeof Audio === "undefined") return;
    if (board.mode !== "battle" || this.muted) {
      if (this.activeMusicAudio && !this.activeMusicAudio.paused) {
        this.activeMusicAudio.pause();
      }
      return;
    }

    const stageId = (board.state && board.state.meta && board.state.meta.stage) || "TutorialStage";
    const musicType = (board.state && board.state.meta && board.state.meta.musicType) || "";
    const activeJam = board.activeJam || "";
    const phaseTag =
      board.battlePhase === "chooser" || board.battlePhase === "intro_pan"
        ? "chooser"
        : board.isHugeWaveActive
          ? "hugewave"
          : "main";
    const nextBgmKey = `${stageId}|${musicType}|${activeJam}|${phaseTag}`;

    if (nextBgmKey === this.activeBgmKey) {
      if (this.activeMusicAudio && this.unlocked && this.activeMusicAudio.paused && !board.paused) {
        this.activeMusicAudio.play().catch(() => {});
      }
      return;
    }

    this.activeBgmKey = nextBgmKey;
    if (this.activeMusicAudio) {
      try {
        this.activeMusicAudio.pause();
      } catch (_err) {}
      this.activeMusicAudio = null;
    }

    const params = new URLSearchParams({
      stage: stageId,
      music: musicType,
      jam: activeJam,
      phase: phaseTag,
    });
    const bgmUrl = `/api/audio/bgm?${params.toString()}`;
    try {
      const music = new Audio(bgmUrl);
      music.loop = true;
      music.volume = this.musicVolume;
      this.activeMusicAudio = music;
      if (this.unlocked && !board.paused) {
        music.play().catch(() => {});
      }
    } catch (_err) {}
  }
}
