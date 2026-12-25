/**
 * JukeboxWidget.mjs
 * Interactive Wwise Music, Minigame, Ambient & 80s Jam Jukebox Controller for PvZ2 / ECLISE Solstice 1.0.2.
 * Connects #jukeboxModal & #btnJukeboxModal with window.PvZ2Audio and the active Board instance.
 */
import { JamZombiesModule } from "../levelModules/LevelModuleRegistry.mjs";

export const JUKEBOX_STAGES = Object.freeze([
  { id: "auto", labelEn: "Auto (Current Level Stage)", labelVi: "Tự động (Sân hiện tại của màn)" },
  { id: "TutorialStage", labelEn: "Player's House (Front Lawn)", labelVi: "Sân Trước Nhà (Tutorial)" },
  { id: "EgyptStage", labelEn: "Ancient Egypt (+ Wind Ambient)", labelVi: "Ai Cập Cổ Đại (+ Gió sa mạc)" },
  { id: "PirateStage", labelEn: "Pirate Seas (+ Ocean Bubbles)", labelVi: "Biển Hải Tặc (+ Sóng nước)" },
  { id: "WestStage", labelEn: "Wild West (+ Canyon Wind)", labelVi: "Miền Tây Hoang Dã (+ Gió hẻm núi)" },
  { id: "FutureStage", labelEn: "Far Future", labelVi: "Tương Lai Xa (Far Future)" },
  { id: "DarkStage", labelEn: "Dark Ages", labelVi: "Thời Trung Cổ Đen Tối (Dark Ages)" },
  { id: "BeachStage", labelEn: "Big Wave Beach", labelVi: "Bãi Biển Sóng Lớn (Big Wave Beach)" },
  { id: "IceageStage", labelEn: "Frostbite Caves", labelVi: "Hang Động Băng Giá (Frostbite Caves)" },
  { id: "LostCityStage", labelEn: "Lost City", labelVi: "Thành Phố Đã Mất (Lost City)" },
  { id: "EightiesStage", labelEn: "Neon Mixtape Tour", labelVi: "Lưu Diễn Băng Từ Neon (80s)" },
  { id: "DinoStage", labelEn: "Jurassic Marsh", labelVi: "Đầm Lầy Kỷ Jura (Jurassic Marsh)" },
  { id: "ModernStage", labelEn: "Modern Day", labelVi: "Thời Hiện Đại (Modern Day)" },
]);

export const JUKEBOX_THEMES = Object.freeze([
  { id: "auto", labelEn: "Auto (OBB Stage / Minigame Rule)", labelVi: "Tự động (Chuẩn OBB / Minigame)" },
  { id: "world", labelEn: "World Stage Interactive Stems", labelVi: "Nhạc Sân Thế Giới (5 pha động)" },
  { id: "MiniGame_A", labelEn: "Minigame A (Ultimate Battle)", labelVi: "Minigame A (Ultimate Battle)" },
  { id: "MiniGame_B", labelEn: "Minigame B (Demonstration Minigame)", labelVi: "Minigame B (Demonstration Minigame)" },
  { id: "zomboss", labelEn: "Zomboss Battle Theme", labelVi: "Nhạc Đấu Trùm Zomboss" },
  { id: "zengarden", labelEn: "Zen Garden Theme", labelVi: "Nhạc Vườn Thiền (Zen Garden)" },
  { id: "Music_Anniversary", labelEn: "Birthdayz / Anniversary Override", labelVi: "Nhạc Sinh Nhật (Music_Anniversary)" },
]);

export const JUKEBOX_PHASES = Object.freeze([
  { id: "auto", labelEn: "Auto (Live Battle Wave Phase)", labelVi: "Tự động (Theo đợt quái hiện tại)" },
  { id: "chooser", labelEn: "Phase 1 — Seed Chooser / Intro", labelVi: "Pha 1 — Chọn Hạt / Lia Sân (chooser)" },
  { id: "gamestart", labelEn: "Phase 2 — Early Waves (gamestart)", labelVi: "Pha 2 — Đầu Trận (gamestart)" },
  { id: "hugewave", labelEn: "Phase 3 — Mid / Flag Wave (hugewave)", labelVi: "Pha 3 — Cờ Giữa Trận (hugewave)" },
  { id: "hugewave2", labelEn: "Phase 4 — Escalation (hugewave2)", labelVi: "Pha 4 — Cao Trào (hugewave2)" },
  { id: "finalwave", labelEn: "Phase 5 — Final Wave Climax", labelVi: "Pha 5 — Đợt Cuối (finalwave)" },
]);

export const JUKEBOX_JAMS = Object.freeze([
  { id: "", labelEn: "None (Standard Stage Music)", labelVi: "Không bật Jam (Nhạc sân chuẩn)" },
  { id: "jam_punk", labelEn: "80s Jam: Punk (all zombies ×1.5 speed)", labelVi: "80s Jam: Punk (mọi zombie đi nhanh ×1,5)" },
  { id: "jam_pop", labelEn: "80s Jam: Pop / Glitter (all zombies ×0.8 speed)", labelVi: "80s Jam: Pop / Kim tuyến (mọi zombie đi chậm ×0,8)" },
  { id: "jam_rap", labelEn: "80s Jam: Rap / MC Zom-B (no speed change)", labelVi: "80s Jam: Rap / Breakdance (không đổi tốc độ)" },
  { id: "jam_metal", labelEn: "80s Jam: Hair Metal Gargantuar (all zombies ×1.25 speed)", labelVi: "80s Jam: Metal / Gargantuar (mọi zombie đi nhanh ×1,25)" },
  { id: "jam_8bit", labelEn: "80s Jam: 8-Bit Arcade (no speed change)", labelVi: "80s Jam: 8-Bit Điện tử (không đổi tốc độ)" },
  { id: "jam_ballad", labelEn: "80s Jam: Boombox Ballad (no speed change)", labelVi: "80s Jam: Ballad trữ tình (không đổi tốc độ)" },
]);

export function installJukeboxWidget() {
  const g = typeof window !== "undefined" ? window : globalThis;
  if (typeof document === "undefined") return;

  const getLang = () => (g.SolsticeI18n && typeof g.SolsticeI18n.getLang === "function" ? g.SolsticeI18n.getLang() : "en");
  const getAudio = () => g.PvZ2Audio || null;
  const getBoard = () => g.__solsticeActiveBoard || (g.PvZ2BoardSim && g.PvZ2BoardSim._lastInstance) || null;

  function populateSelect(sel, list, currentVal) {
    if (!sel) return;
    const isVi = getLang() === "vi";
    const keep = currentVal !== undefined ? currentVal : sel.value;
    sel.innerHTML = "";
    for (const item of list) {
      const opt = document.createElement("option");
      opt.value = item.id;
      opt.textContent = isVi ? item.labelVi : item.labelEn;
      sel.appendChild(opt);
    }
    if ([...sel.options].some((o) => o.value === keep)) {
      sel.value = keep;
    }
  }

  function refreshNowPlayingBadge() {
    const badge = document.getElementById("jukeboxNowPlaying");
    if (!badge) return;
    const audio = getAudio();
    const board = getBoard();
    const isVi = getLang() === "vi";
    if (!audio) {
      badge.textContent = isVi ? "Chưa khởi tạo bộ âm thanh" : "Audio engine not initialized";
      return;
    }
    const plan = typeof audio.resolveEffectiveMusicPlan === "function" && board
      ? audio.resolveEffectiveMusicPlan(board)
      : { trackKey: audio.bgmCurrentKey || "", ambientKey: audio.ambientCurrentKey || "" };
    const trackTxt = plan.trackKey || audio.bgmCurrentKey || (isVi ? "(Đang chờ vào trận / Audition)" : "(Idle — enter 60FPS battle or click Audition)");
    const ambTxt = plan.ambientKey ? ` | Ambient: ${plan.ambientKey}` : "";
    const xfadeTxt = " | Crossfade: 180ms Equal-Power";
    badge.textContent = `${trackTxt}${ambTxt}${xfadeTxt}`;
  }

  function initDom() {
    const modal = document.getElementById("jukeboxModal");
    const btnOpen = document.getElementById("btnJukeboxModal");
    if (!modal || !btnOpen || modal.dataset.jukeboxBound === "1") return;
    modal.dataset.jukeboxBound = "1";

    const selStage = document.getElementById("jbStageSelect");
    const selTheme = document.getElementById("jbThemeSelect");
    const selPhase = document.getElementById("jbPhaseSelect");
    const selJam = document.getElementById("jbJamSelect");
    const chkAmbient = document.getElementById("jbAmbientCheck");
    const btnAudition = document.getElementById("btnJbAudition");
    const btnResetAuto = document.getElementById("btnJbResetAuto");
    const btnApplyLevel = document.getElementById("btnJbApplyToLevel");
    const btnStopPreview = document.getElementById("btnJbStopPreview");

    const syncOptionsLang = () => {
      populateSelect(selStage, JUKEBOX_STAGES, selStage ? selStage.value || "auto" : "auto");
      populateSelect(selTheme, JUKEBOX_THEMES, selTheme ? selTheme.value || "auto" : "auto");
      populateSelect(selPhase, JUKEBOX_PHASES, selPhase ? selPhase.value || "auto" : "auto");
      populateSelect(selJam, JUKEBOX_JAMS, selJam ? selJam.value || "" : "");
      refreshNowPlayingBadge();
    };
    syncOptionsLang();

    btnOpen.addEventListener("click", () => {
      syncOptionsLang();
      modal.classList.remove("hidden");
    });

    modal.querySelectorAll("[data-close-jukebox]").forEach((el) => {
      el.addEventListener("click", () => modal.classList.add("hidden"));
    });

    const applyJukeboxOverride = (forceAuditionInSetup = false) => {
      const audio = getAudio();
      const board = getBoard();
      if (!audio) return;
      if (typeof audio.unlock === "function") audio.unlock();

      const ov = {
        active: true,
        auditionInSetup: Boolean(forceAuditionInSetup),
        stageId: selStage ? selStage.value : "auto",
        theme: selTheme ? selTheme.value : "auto",
        phase: selPhase ? selPhase.value : "auto",
        jam: selJam ? selJam.value : "",
        ambientEnabled: chkAmbient ? Boolean(chkAmbient.checked) : true,
      };
      audio.setJukeboxOverride(ov, board);

      if (board && ov.jam) {
        board.activeJam = ov.jam;
        const jamSpec = JamZombiesModule.JAM_CONDITION_MAP[ov.jam];
        if (jamSpec && typeof audio.playSfx === "function") {
          audio.playSfx(jamSpec.sfx, board);
        }
      } else if (board && selJam && selJam.value === "") {
        board.activeJam = "";
      }
      refreshNowPlayingBadge();
    };

    if (btnAudition) {
      btnAudition.addEventListener("click", () => applyJukeboxOverride(true));
    }
    [selStage, selTheme, selPhase, selJam, chkAmbient].forEach((el) => {
      if (!el) return;
      el.addEventListener("change", () => {
        const audio = getAudio();
        if (audio && audio.jukeboxOverride && audio.jukeboxOverride.active) {
          applyJukeboxOverride(audio.jukeboxOverride.auditionInSetup);
        }
      });
    });

    if (btnStopPreview) {
      btnStopPreview.addEventListener("click", () => {
        const audio = getAudio();
        const board = getBoard();
        if (audio) {
          audio.setJukeboxOverride({ active: false, auditionInSetup: false }, board);
        }
        if (board) board.activeJam = "";
        refreshNowPlayingBadge();
      });
    }

    if (btnResetAuto) {
      btnResetAuto.addEventListener("click", () => {
        if (selStage) selStage.value = "auto";
        if (selTheme) selTheme.value = "auto";
        if (selPhase) selPhase.value = "auto";
        if (selJam) selJam.value = "";
        if (chkAmbient) chkAmbient.checked = true;
        const audio = getAudio();
        const board = getBoard();
        if (audio) audio.setJukeboxOverride(null, board);
        if (board) board.activeJam = "";
        refreshNowPlayingBadge();
      });
    }

    if (btnApplyLevel) {
      btnApplyLevel.addEventListener("click", () => {
        const board = getBoard();
        const themeVal = selTheme ? selTheme.value : "auto";
        const musicOut = (themeVal === "MiniGame_A" || themeVal === "MiniGame_B" || themeVal === "Music_Anniversary")
          ? themeVal
          : "";
        if (board && board.state && board.state.meta) {
          board.state.meta.musicType = musicOut;
        }
        const inpMusic = document.getElementById("lsMusicType");
        if (inpMusic) {
          inpMusic.value = musicOut;
          inpMusic.dispatchEvent(new Event("change", { bubbles: true }));
        }
        applyJukeboxOverride(false);
      });
    }

    g.addEventListener("solstice-lang-changed", syncOptionsLang);
    setInterval(() => {
      if (!modal.classList.contains("hidden")) refreshNowPlayingBadge();
    }, 600);
  }

  if (document.readyState === "loading") {
    document.addEventListener("DOMContentLoaded", initDom);
  } else {
    initDom();
  }
}

export default installJukeboxWidget;
