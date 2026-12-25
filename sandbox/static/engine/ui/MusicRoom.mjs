/**
 * MusicRoom.mjs - the "Phòng nhạc" tab of the jukebox: every piece in the game's Wwise music bank.
 * The list is read from the bank's own switch trees (/api/audio/music_graph); only the display names are written here.
 * Tracks play on the music engine, so intros, loops and the transitions between phases are the game's.
 */
import {
  walkSwitchTree, wwiseHash, WORLD_MUSIC_ROOT, GROUP_WORLD, GROUP_TYPE, GROUP_PHASE, GROUP_GENRE, GENRE_NONE,
  PHASE_STATES, musicTimeline,
} from "../audio/WwiseMusicEngine.mjs";
import { gameIconHtml } from "../../game_icons.mjs";

const WORLDS = [ // LevelStarted switch values
  ["Tutorial", "Sân nhà (Tutorial)", "Player's House"],
  ["Egypt", "Ai Cập cổ đại", "Ancient Egypt"],
  ["Pirate", "Biển hải tặc", "Pirate Seas"],
  ["WildWest", "Miền Tây hoang dã", "Wild West"],
  ["Future", "Tương lai xa", "Far Future"],
  ["DarkAges", "Thời trung cổ", "Dark Ages"],
  ["Beach", "Bãi biển sóng lớn", "Big Wave Beach"],
  ["IceAge", "Hang băng giá", "Frostbite Caves"],
  ["LostCity", "Thành phố đã mất", "Lost City"],
  ["Eighties", "Neon Mixtape Tour", "Neon Mixtape Tour"],
  ["Dino", "Đầm lầy kỷ Jura", "Jurassic Marsh"],
  ["Modern", "Thời hiện đại", "Modern Day"],
];
const VERSIONS = [
  ["MainPath", "Nhạc chính", "Main theme"],
  ["MiniGame_A", "Minigame A (Ultimate Battle)", "Minigame A (Ultimate Battle)"],
  ["MiniGame_B", "Minigame B (Demonstration Minigame)", "Minigame B (Demonstration Minigame)"],
];
const PHASES = [
  ["chooser", "Chọn cây", "Seed chooser"],
  ["gamestart", "Vào trận", "Game start"],
  ["hugewave", "Đợt lớn", "Huge wave"],
  ["hugewave2", "Đợt lớn 2", "Huge wave 2"],
  ["finalwave", "Đợt cuối", "Final wave"],
  ["wingame", "Thắng", "Win"],
  ["losegame", "Thua", "Lose"],
];
const ZOMBOSS_PARTS = [ // the events that switch the Zomboss music
  ["Set_Switch_Zomboss_Intro_Dialogue", "Mở đầu", "Intro"],
  ["Set_Switch_Zomboss_Wave_1", "Đợt 1", "Wave 1"],
  ["Set_Switch_Zomboss_Wave_2", "Đợt 2", "Wave 2"],
  ["Set_Switch_Zomboss_Wave_3", "Đợt 3", "Wave 3"],
  ["Set_Switch_Zomboss_Outro_Dialogue", "Kết", "Outro"],
  ["Set_Switch_Zomboss_Win", "Thắng", "Win"],
  ["Set_Switch_Zomboss_Lose", "Thua", "Lose"],
];
// LEVELMODULES MusicalJams "JamsToMusicSwitches", plus the bank's seed chooser branch (nothing in the game selects it)
const GENRES = [
  ["Genre_Eighties_SeedChooser", "Chọn cây (chỉ có trong bank)", "Seed chooser (bank only)"],
  ["Genre_Eighties_8Bit", "8-bit", "8-bit"],
  ["Genre_Eighties_SynthPop", "Synth Pop", "Synth Pop"],
  ["Genre_Eighties_PostPunk", "Post Punk", "Post Punk"],
  ["Genre_Eighties_HairMetal", "Hair Metal", "Hair Metal"],
  ["Genre_Eighties_PowerBallad", "Power Ballad", "Power Ballad"],
  ["Genre_Eighties_Rap", "Rap", "Rap"],
];
const OTHERS = [ // music events outside a level
  ["Play_Music_Opening_Splash", "Mở game", "Title splash"],
  ["Play_Zen_Garden_Music", "Vườn Thiền", "Zen Garden"],
  ["Play_Prize_Menu", "Bảng phần thưởng", "Prize menu"],
  ["Play_Joust_Dashboard_Music", "Đấu trường", "Arena"],
  ["Play_UI_MagicShow_Start", "Magic Show", "Magic Show"],
  ["Play_DaveTimeMachine_Underscore", "Cỗ máy thời gian của Dave", "Dave's time machine"],
  ["Play_Music_Anniversary", "Sinh nhật", "Birthdayz"],
  ["Play_UI_Button_Main_Credits_Release", "Credits", "Credits"],
];

const MUSIC_NODES = new Set(["switch", "playlist", "segment"]);

// "Huge wave · Huge wave 2", or "Game start → Final wave" for a run of phases sharing one piece
function phaseLabel(phases, lang) {
  const run = phases.every((p, i) => !i || p.index === phases[i - 1].index + 1);
  const names = phases.map((p) => p.names[lang]);
  return run && names.length > 2 ? `${names[0]} → ${names[names.length - 1]}` : names.join(" · ");
}

function worldSections(nodes, world) {
  const sections = [];
  const seen = new Set();
  let genreSwitch = 0;
  for (const [type, vi, en] of VERSIONS) {
    const tracks = [];
    PHASES.forEach(([phase, pvi, pen], index) => {
      const state = {
        [GROUP_WORLD]: wwiseHash(world), [GROUP_TYPE]: wwiseHash(`Music_${type}`),
        [GROUP_PHASE]: PHASE_STATES[phase], [GROUP_GENRE]: GENRE_NONE,
      };
      const node = walkSwitchTree(nodes, WORLD_MUSIC_ROOT, state, GROUP_GENRE);
      if (!node) return;
      if (nodes[node].type === "switch") { genreSwitch = node; return; } // Neon Mixtape: the jam picks the piece
      const same = tracks.find((t) => t.node === node);
      if (same) same.phases.push({ index, names: [pvi, pen] });
      else tracks.push({ node, phases: [{ index, names: [pvi, pen] }] });
    });
    const signature = tracks.map((t) => t.node).join();
    if (!tracks.length || seen.has(signature)) continue;
    seen.add(signature);
    sections.push({
      vi, en, group: `${world}:${type}`,
      tracks: tracks.map((t) => ({ node: t.node, vi: phaseLabel(t.phases, 0), en: phaseLabel(t.phases, 1) })),
    });
  }
  if (genreSwitch) {
    const jam = (value, vi, en) => ({ node: walkSwitchTree(nodes, genreSwitch, { [GROUP_GENRE]: value }), vi, en });
    const tracks = GENRES.map(([genre, vi, en]) => jam(wwiseHash(genre), vi, en));
    tracks.push(jam(GENRE_NONE, "Không jam", "No jam"));
    sections.unshift({ vi: "Jam thập niên 80", en: "80s jams", group: `${world}:jam`, tracks });
  }
  return sections;
}

/** The whole bank as shelves of sections of tracks; a track is { node, vi, en }. */
export function buildShelves(graph) {
  const nodes = graph.nodes || {};
  const events = graph.events || {};
  const target = (name) => {
    const action = (events[name] || []).find((a) => a.act === "play" && nodes[a.target] && MUSIC_NODES.has(nodes[a.target].type));
    return action ? action.target : 0;
  };
  const zombossGroup = wwiseHash("Zomboss_Music");
  const zombossValue = (name) => ((events[name] || []).find((a) => a.act === "set" && a.group === zombossGroup) || {}).value;
  const zomboss = target("Play_Zomboss_Music");
  const prize = target("Play_PrizePickup");

  const shelves = WORLDS.map(([world, vi, en]) => {
    const sections = worldSections(nodes, world);
    const at = { [GROUP_WORLD]: wwiseHash(world) };
    if (zomboss) {
      sections.push({
        vi: "Đấu trùm Zomboss", en: "Zomboss battle", group: `${world}:zomboss`,
        tracks: ZOMBOSS_PARTS.map(([event, pvi, pen]) => ({
          node: walkSwitchTree(nodes, zomboss, { ...at, [zombossGroup]: zombossValue(event) }), vi: pvi, en: pen,
        })),
      });
    }
    if (prize) {
      sections.push({
        vi: "Nhặt phần thưởng", en: "Prize pickup", group: `${world}:prize`,
        tracks: [{ node: walkSwitchTree(nodes, prize, at), vi: "Đoạn nhạc", en: "Jingle" }],
      });
    }
    return { id: world, vi, en, sections };
  });
  shelves.push({
    id: "other", vi: "Khác", en: "Other",
    sections: [{
      vi: "Ngoài màn chơi", en: "Outside levels", group: "other",
      tracks: OTHERS.map(([event, vi, en]) => {
        const node = target(event);
        return { node: node && nodes[node].type === "switch" ? walkSwitchTree(nodes, node, {}) : node, vi, en };
      }),
    }],
  });
  for (const shelf of shelves) {
    for (const section of shelf.sections) section.tracks = section.tracks.filter((t) => t.node);
    shelf.sections = shelf.sections.filter((section) => section.tracks.length);
  }
  return shelves;
}

export function installMusicRoom() {
  const g = typeof window !== "undefined" ? window : globalThis;
  if (typeof document === "undefined") return;

  const lang = () => (g.SolsticeI18n && typeof g.SolsticeI18n.getLang === "function" ? g.SolsticeI18n.getLang() : "en");
  const text = (item) => (lang() === "vi" ? item.vi : item.en);
  const say = (vi, en) => (lang() === "vi" ? vi : en);
  const clock = (s) => `${Math.floor(s / 60)}:${String(Math.floor(s % 60)).padStart(2, "0")}`;
  const getBoard = () => g.__solsticeActiveBoard || (g.PvZ2BoardSim && g.PvZ2BoardSim._lastInstance) || null;

  function initDom() {
    const modal = document.getElementById("jukeboxModal");
    const byId = (id) => document.getElementById(id);
    const shelfList = byId("mrShelf");
    const trackList = byId("mrTracks");
    if (!modal || !shelfList || !trackList || modal.dataset.musicRoomBound === "1") return;
    modal.dataset.musicRoomBound = "1";

    let graph = null;
    let shelves = [];
    let shelfId = "Tutorial";
    let now = null; // { shelf, section, track } chosen last
    let state = "stopped"; // "playing" | "paused" | "stopped"
    let request = 0;

    const audio = () => g.PvZ2Audio || null;

    function button(label, className, onClick) {
      const b = document.createElement("button");
      b.type = "button";
      b.className = className;
      b.textContent = label;
      b.addEventListener("click", onClick);
      return b;
    }

    function renderList() {
      shelfList.textContent = "";
      trackList.textContent = "";
      if (!graph) return;
      for (const shelf of shelves) {
        shelfList.appendChild(button(text(shelf), `mbtn mr-shelf-btn${shelf.id === shelfId ? " accent" : ""}`, () => {
          shelfId = shelf.id;
          renderList();
        }));
      }
      const shelf = shelves.find((s) => s.id === shelfId) || shelves[0];
      if (!shelf) return;
      for (const section of shelf.sections) {
        const head = document.createElement("div");
        head.className = "mr-section";
        head.textContent = text(section);
        const row = document.createElement("div");
        row.className = "mr-row";
        for (const track of section.tracks) {
          const current = now && now.section.group === section.group && now.track.node === track.node;
          row.appendChild(button(text(track), `mbtn mr-track${current ? " accent" : ""}`, () => {
            start({ shelf, section, track });
          }));
        }
        trackList.append(head, row);
      }
      if (!(graph.events || {}).Play_Prize_Menu) {
        const note = document.createElement("div");
        note.className = "mr-note";
        note.textContent = say("Khởi động lại server để thấy đủ các bài ngoài màn chơi.",
          "Restart the server to list every piece outside levels.");
        trackList.appendChild(note);
      }
    }

    // the seek bar (the game's slider art, like the volume one): 0..1 of one round of the piece
    const seekBar = byId("mrSeek");
    let dragging = null; // the fraction the bar is being dragged to
    let target = null; // the fraction a seek is loading
    let seeking = 0; // seeks still loading
    const paintSeek = (v) => {
      seekBar.value = String(v);
      seekBar.parentElement.style.setProperty("--v", v);
    };

    function renderNow() {
      const player = audio() && audio().roomMusic;
      const title = byId("mrTitle");
      const sub = byId("mrSub");
      // redrawn only when it changes: renderNow runs every frame while music plays
      const playBtn = byId("mrPlay");
      const glyph = state === "playing" ? "pause" : "play";
      if (playBtn.dataset.glyph !== glyph) {
        playBtn.dataset.glyph = glyph;
        playBtn.innerHTML = glyph === "pause" ? '<span class="mr-glyph-pause"></span>' : gameIconHtml("play");
      }
      seekBar.disabled = !now;
      if (!now) {
        title.textContent = say("Chọn một bài để nghe", "Pick a piece to listen to");
        sub.textContent = "";
        paintSeek(0);
        return;
      }
      title.textContent = `${text(now.shelf)} · ${text(now.section)} · ${text(now.track)}`;
      const voice = state !== "stopped" && player && player.current;
      const playing = voice && voice.id === now.track.node ? player.position() : null;
      const line = playing || musicTimeline(graph.nodes, now.track.node);
      const held = dragging !== null ? dragging : target;
      const at = held !== null ? held * line.total : Math.min(line.total, playing ? playing.at : 0);
      if (dragging === null) paintSeek(line.total ? at / line.total : 0);
      else seekBar.parentElement.style.setProperty("--v", dragging);
      let loop = "";
      if (line.loopStart > 0.5) loop = say(` · lặp từ ${clock(line.loopStart)}`, ` · loops from ${clock(line.loopStart)}`);
      else if (line.loopStart >= 0) loop = say(" · lặp", " · loops");
      const muted = audio() && (audio().muted || audio().musicVol <= 0.001);
      // the total is rounded so that a 59.9999 s piece reads 1:00
      sub.textContent = `${clock(at)} / ${clock(line.total + 0.05)}${loop}${muted ? say(" · đang tắt tiếng", " · sound is muted") : ""}`;
    }

    async function seekTo(fraction) {
      if (!now) return;
      const manager = audio();
      const player = manager && manager.musicRoomPlayer();
      if (!player) return;
      const ticket = ++request;
      const node = now.track.node;
      if (state === "stopped") {
        state = "playing";
        manager.setMusicRoom(true);
      }
      seeking++;
      target = fraction;
      try {
        await player.ensureGraph();
        if (ticket === request) await player.seek(node, fraction);
      } finally {
        if (--seeking === 0) target = null;
      }
      renderNow();
    }

    function stop() {
      request++;
      state = "stopped";
      if (audio() && audio().musicRoomOn) audio().setMusicRoom(false);
      renderNow();
    }

    async function start(choice) {
      const manager = audio();
      const player = manager && manager.musicRoomPlayer();
      if (!player) return;
      const ticket = ++request;
      // phases of one set keep the game's transition rules; anything else starts from the top
      const chained = state === "playing" && now && now.section.group === choice.section.group
        && now.track.node !== choice.track.node;
      now = choice;
      state = "playing";
      manager.setMusicRoom(true);
      renderList();
      renderNow();
      await player.ensureGraph();
      if (ticket !== request) return;
      if (!chained) player.stop(0.25);
      player.play(choice.track.node);
    }

    function step(delta) {
      const shelf = (now && now.shelf) || shelves.find((s) => s.id === shelfId);
      if (!shelf) return;
      const all = shelf.sections.flatMap((section) => section.tracks.map((track) => ({ shelf, section, track })));
      if (!all.length) return;
      const at = now ? all.findIndex((c) => c.section.group === now.section.group && c.track.node === now.track.node) : -1;
      start(all[at < 0 ? 0 : (at + delta + all.length) % all.length]);
    }

    async function load() {
      if (graph || !audio()) return;
      const loaded = await audio().musicGraph();
      if (!loaded || !loaded.nodes) {
        byId("mrTitle").textContent = say("Không đọc được cây nhạc từ server.", "The server has no music graph.");
        return;
      }
      graph = loaded;
      shelves = buildShelves(graph);
      renderList();
      renderNow();
    }

    function showTab(name) {
      modal.querySelectorAll("[data-jb-tab]").forEach((el) => el.classList.toggle("accent", el.dataset.jbTab === name));
      modal.querySelectorAll("[data-jb-panel]").forEach((el) => el.classList.toggle("hidden", el.dataset.jbPanel !== name));
      try { g.localStorage.setItem("solstice.jukeboxTab", name); } catch (_e) {}
      if (name === "room") load();
      else stop();
    }

    modal.querySelectorAll("[data-jb-tab]").forEach((el) => el.addEventListener("click", () => showTab(el.dataset.jbTab)));
    byId("mrPlay").addEventListener("click", () => {
      const player = audio() && audio().roomMusic;
      if (state === "playing" && player) {
        player.pause();
        state = "paused";
        renderNow();
      } else if (state === "paused" && player) {
        player.resume();
        state = "playing";
        renderNow();
      } else if (now) {
        start(now);
      } else {
        step(1);
      }
    });
    seekBar.addEventListener("input", () => {
      dragging = Number(seekBar.value);
      renderNow();
    });
    seekBar.addEventListener("change", () => {
      const fraction = Number(seekBar.value);
      dragging = null;
      seekTo(fraction);
    });
    byId("mrStop").addEventListener("click", stop);
    byId("mrPrev").addEventListener("click", () => step(-1));
    byId("mrNext").addEventListener("click", () => step(1));
    const vol = byId("mrVol");
    // the game's slider drawn around the input (style.css .pvz-slider) follows its value
    const paintVolume = () => vol.parentElement.style.setProperty("--v", vol.value);
    vol.addEventListener("input", (e) => {
      paintVolume();
      const manager = audio();
      if (!manager) return;
      const volume = Number(e.target.value);
      const board = getBoard();
      manager.musicVol = volume;
      if (board) board.musicVol = volume; // the board's pause menu slider holds the same setting
      manager._updateGainNodes();
      manager.savePrefs();
      renderNow();
    });

    let saved = "room";
    try { saved = g.localStorage.getItem("solstice.jukeboxTab") || "room"; } catch (_e) {}
    const opened = () => {
      if (audio()) vol.value = String(audio().musicVol);
      paintVolume();
      showTab(saved);
    };
    let wasOpen = false;
    new MutationObserver(() => {
      const open = !modal.classList.contains("hidden");
      if (open === wasOpen) return;
      wasOpen = open;
      if (open) {
        try { saved = g.localStorage.getItem("solstice.jukeboxTab") || "room"; } catch (_e) {}
        opened();
      } else {
        stop(); // leaving the room gives the level its music back
      }
    }).observe(modal, { attributes: true, attributeFilter: ["class"] });

    g.addEventListener("solstice-lang-changed", () => {
      renderList();
      renderNow();
    });
    setInterval(() => {
      if (!wasOpen || state === "stopped") return;
      const player = audio() && audio().roomMusic;
      // a piece that does not loop has played to its end
      const voice = player && player.current;
      if (state === "playing" && !seeking && voice && voice.dead && voice.id === now.track.node) stop();
      else renderNow();
    }, 250);
  }

  if (document.readyState === "loading") {
    document.addEventListener("DOMContentLoaded", initDom);
  } else {
    initDom();
  }
}

export default installMusicRoom;
