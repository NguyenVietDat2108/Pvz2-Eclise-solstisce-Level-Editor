// Loading screens of the sandbox, drawn with the mod's own art (exported to /img/boot):
//  - first start after the setup: a film of the last flag of a level (/intro/intro.mp4) over the start-up screen,
//    with INTRO1's "Welcome Back." card, camera move and sounds, as the game plays its intro once on a fresh install;
//  - start-up: the main-menu title art while the server loads the OBB and the editor fetches its images, with the
//    game's sod-roll bar (POPANIM_UI_PROGRESSBAR_LOADER_SODROLL) and the PLAY button;
//  - opening another level: the game's busy screen (BusyAnimationManager) while its art loads, a circle with
//    scrolling zombie faces (POPANIM_EFFECTS_LOAD_ICON_FRONT) that pops in from the middle and out again.
(function () {
  "use strict";
  const DIR = "/img/boot/";
  const me = document.currentScript;
  const V = me && me.src.indexOf("?") >= 0 ? me.src.slice(me.src.indexOf("?")) : "";
  const root = document.getElementById("solsticeBoot");
  const stageEl = root && root.querySelector(".sb-stage");
  const barEl = root && root.querySelector(".sb-bar");
  const playEl = root && root.querySelector(".sb-play");
  const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
  const nextFrame = () => new Promise((r) => requestAnimationFrame(() => r()));

  function loadImg(src) {
    return new Promise((resolve) => {
      const img = new Image();
      img.onload = () => resolve(img);
      img.onerror = () => resolve(null);
      img.src = src;
    });
  }
  async function loadAnim(name, fileOf) {
    const data = await (await fetch(DIR + name + V)).json();
    const files = {};
    await Promise.all(Object.entries(data.files).map(async ([i, f]) => { files[i] = await loadImg(DIR + fileOf(f) + V); }));
    return { data, files };
  }

  // The game's fonts, loaded before the editor shows, so no text changes size afterwards
  const fontsReady = document.fonts && document.fonts.load
    ? Promise.all(["PvZCafeteria", "PvZTerror", "PvZBrianne", "PvZPico"].map((f) => document.fonts.load('32px "' + f + '"').catch(() => null)))
    : Promise.resolve();

  /* ------------------------------------------------------------------ start-up screen */
  let shown = 0;          // progress drawn (0..1), only moves forward
  let target = 0;         // progress reached
  let sod = null;
  let endStart = 0;       // when the sod roll's "end" clip started (ms)
  let running = Boolean(root);
  let replay = false;     // a reload in the same tab (PLAY was already pressed)
  try { replay = Boolean(sessionStorage.getItem("solsticePlayed")) || navigator.webdriver; } catch (_) {}

  /* ------------------------------------------------------------------ first-run intro film */
  // The game opens a fresh install with its INTRO1 level (IntroCinema: 16 s, no skip, then marked completed, so it is
  // seen once). Here the first start of a copy just installed by the setup plays 16 s the way INTRO1 goes: its black
  // card with "Welcome Back.", its camera moving right over the last flag of a level (a recording, with its own sound
  // off), its sounds and its white-out. The server knows such a copy (install.json "intro", in /api/health) and is
  // told when the film ends. ?intro=1 plays it anywhere. The loading goes on underneath; the sod roll only starts
  // filling when the film is gone, so the loading screen follows it.
  // INTRO1's camera (sub_7822f0, unpaused by the update 0x780120 at 3.25 s) goes 170 px of the game's 768 px tall
  // screen to the right, evenly, in 12.6 s; the recording is 864 px tall
  const PAN_PX = 170 * 864 / 768;
  // INTRO1's sounds (the server makes them from the player's own game data): the music from 0 s
  // ("Play_UI_MagicShow_Start", 0x7819e0) and the logo sound at 5.75 s plus the 0.64 s delay of its play action
  // ("Play_UI_MagicShow_Logo", 0x780120); the gains are their volumes in the soundbanks, -5 and -1 dB
  const MUSIC_GAIN = 0.562;
  const SOUNDS = [{ name: "music", at: 0, gain: MUSIC_GAIN }, { name: "logo", at: 6.39, gain: 0.891 }];
  let introStarted = false; // once per page
  let introOpen = false;
  let introPress = null;    // what a press does while the film is up

  // Registered now, ahead of the editor's own window listeners (hotkeys; its sound unlocks on any press, which would
  // start the music over the film): while the film is up every press stops here
  ["pointerdown", "mousedown", "pointerup", "mouseup", "click", "touchstart", "touchend", "keydown", "keyup"]
    .forEach((t) => window.addEventListener(t, (ev) => { if (introOpen) introPress(ev); }, true));

  function playIntro() {
    if (introOpen) return;
    introStarted = introOpen = true;
    const el = document.createElement("div");
    el.id = "solsticeIntro";
    // "Welcome Back.": the mod's text for [POPCAP_GAMES_PRESENTS] (LAWNSTRINGS), the string INTRO1 shows
    el.innerHTML = '<div class="si-frame"><video playsinline preload="auto"></video>' +
      '<div class="si-card"><span>Welcome Back.</span></div></div><div class="si-white"></div>';
    document.body.appendChild(el);
    const video = el.querySelector("video");
    const card = el.querySelector(".si-card");
    const white = el.querySelector(".si-white");
    video.muted = true; // INTRO1's sounds play instead of the recording's
    const sounds = SOUNDS.map(({ name, at, gain }) => {
      const audio = new Audio("/api/intro/" + name + ".ogg" + V);
      audio.preload = "auto";
      audio.volume = gain;
      return { audio, at };
    });
    const music = sounds[0].audio;
    let blocked = false; // the browser allows no sound before a press
    // the server makes the sounds on their first use: the film waits for them (5 s at most), on its black first frame
    const loaded = sounds.map(({ audio }) => new Promise((done) => {
      audio.addEventListener("canplay", done, { once: true });
      audio.addEventListener("error", done, { once: true });
    }));
    // starts each sound when the film gets there and keeps it on the film's clock
    function cue() {
      const t = video.currentTime;
      sounds.forEach(({ audio, at }) => {
        if (!introOpen || blocked || video.paused || t < at || audio.ended || audio.error) return;
        if (!audio.paused) {
          if (audio.readyState > 1 && Math.abs(audio.currentTime - (t - at)) > 0.3) audio.currentTime = t - at;
          return;
        }
        if (t - at > 0.1) audio.currentTime = t - at;
        audio.play().catch((err) => { if (err && err.name === "NotAllowedError") blocked = true; });
      });
    }
    // "Play_UI_MagicShow_End" at 14.25 s stops the music over 4 s (0x780120; the soundbank's stop action), so it goes
    // on into the loading screen. UNVERIFIED: the exact shape of its curve 3, an inverted S drawn here with sines
    const fade = setInterval(() => {
      const k = Math.min(1, Math.max(0, (music.currentTime - 14.25) / 4));
      music.volume = MUSIC_GAIN * (1 - (k < 0.5 ? Math.sin(Math.PI * k) / 2 : 1 - Math.sin(Math.PI * k) / 2));
      if (k >= 1) { clearInterval(fade); music.pause(); }
    }, 50);
    // INTRO1's times (IntroCinema update 0x780120, draw 0x7836bc; fades and camera are linear, ease 1), on the film's
    // clock
    function paint() {
      if (!introOpen) return;
      const ramp = (a, b) => Math.min(1, Math.max(0, (video.currentTime - a) / (b - a)));
      card.firstChild.style.opacity = ramp(2, 3);      // the text fades in
      card.style.opacity = 1 - ramp(3.25, 4.25);       // black and text fade out
      video.style.transform = "translateX(" + (-PAN_PX * ramp(3.25, 15.85) / 1920 * 100) + "%)";
      white.style.opacity = ramp(14.25, 15.75);        // white-out, held to the end at 16 s
      cue();
      requestAnimationFrame(paint);
    }
    // a browser that allows no sound before a press plays the film silent, and the first press starts its sounds
    introPress = (ev) => {
      ev.stopImmediatePropagation();
      if (!blocked || (ev.type !== "click" && ev.type !== "touchend" && ev.type !== "keydown")) return;
      blocked = false;
      sounds.forEach(({ audio, at }) => { // inside the press, which Safari asks of every player
        audio.play().catch(() => {});
        if (video.currentTime < at) audio.pause();
      });
      cue();
    };
    function close(seen) {
      if (!introOpen) return;
      introOpen = false;
      introPress = null;
      if (seen) fetch("/api/intro-seen", { method: "POST" }).catch(() => {});
      video.pause();
      if (!seen || music.paused) { // a film that ran to its end leaves the music to finish its fade
        clearInterval(fade);
        sounds.forEach(({ audio }) => audio.pause());
      }
      el.classList.add("si-out");
      setTimeout(() => { video.removeAttribute("src"); video.load(); el.remove(); }, 350);
    }
    video.addEventListener("timeupdate", cue); // also while the window is hidden and paint() hardly runs
    video.addEventListener("ended", () => close(true));
    video.addEventListener("error", () => close(false)); // no film in this copy: straight to loading
    video.src = "/intro/intro.mp4" + V;
    Promise.race([Promise.all(loaded), new Promise((done) => setTimeout(done, 5000))]).then(() => {
      if (introOpen) video.play().catch(() => close(false)); // muted, so it needs no press; if it cannot play: just load
    });
    paint();
  }

  // The boxes of the PopAnim's "grass" and "dirt" layers: x, y, width, height in PopAnim units.
  const GRASS_BOX = [60.65, 131.75, 767, 72];
  const DIRT_BOX = [58.6, 156.5, 777, 75];

  function setStage(text) {
    if (stageEl && stageEl.textContent !== text) stageEl.textContent = text;
  }
  function setProgress(p) {
    if (p > target) target = Math.min(1, p);
  }

  // Drawn as the game's PVZ2UIProgressBar does it: the PopAnim's own grass and dirt layers are hidden, the two UI
  // images go into their boxes (the grass only up to progress × width, so it unrolls behind the sod roll), then the
  // rest of the animation on top, its frame scrubbed by the progress.
  function drawBar() {
    if (!sod || !barEl) return;
    const { data, files, grass, dirt } = sod;
    // region shown, in PopAnim units: x -7..901 (the strip is centred on 447), y -10..246 holds every frame
    const cssW = Math.min(window.innerWidth * 0.46, 720);
    const s = cssW / 908;
    const cssH = 256 * s;
    const dpr = window.devicePixelRatio || 1;
    if (barEl.width !== Math.round(cssW * dpr) || barEl.height !== Math.round(cssH * dpr)) {
      barEl.width = Math.round(cssW * dpr);
      barEl.height = Math.round(cssH * dpr);
      barEl.style.width = cssW + "px";
      barEl.style.height = cssH + "px";
    }
    const ctx = barEl.getContext("2d");
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    ctx.clearRect(0, 0, barEl.width, barEl.height);
    const k = s * dpr;
    const box = (img, b, width) => {
      if (!img || width <= 0) return;
      ctx.setTransform(k, 0, 0, k, (b[0] + 7) * k, (b[1] + 10) * k);
      ctx.drawImage(img, 0, 0, img.width * width / b[2], img.height, 0, 0, width, b[3]);
    };
    box(dirt, DIRT_BOX, DIRT_BOX[2]);
    box(grass, GRASS_BOX, Math.floor(shown * GRASS_BOX[2]));
    const end = data.clips.end;
    let f = Math.min(end[0], Math.floor(shown * 100));
    if (endStart) f = Math.min(end[1], end[0] + Math.floor((performance.now() - endStart) / 1000 * data.fps));
    for (const e of data.frames[f] || []) {
      if (e[0] <= 1) continue;   // the dirt and grass layers, drawn above
      const img = files[e[0]];
      if (!img || e[7] <= 0) continue;
      ctx.globalAlpha = e[7];
      // the exported matrices map the atlas image's own pixels to PopAnim units
      ctx.setTransform(e[1] * k, e[2] * k, e[3] * k, e[4] * k, (e[5] + 7) * k, (e[6] + 10) * k);
      ctx.drawImage(img, 0, 0);
    }
    ctx.globalAlpha = 1;
  }

  let lastTick = 0;
  function tick(now) {
    if (!running) return;
    const dt = lastTick ? Math.min(0.1, (now - lastTick) / 1000) : 0;
    lastTick = now;
    // the game's bar fills towards its target at 0.3 per second at most; a reload does not wait for that
    if (!introOpen) shown = Math.min(target, shown + dt * (replay ? 3 : 0.3));
    drawBar();
    requestAnimationFrame(tick);
  }
  if (running) {
    if (/[?&]intro=1\b/.test(window.location.search)) playIntro();
    requestAnimationFrame(tick);
    Promise.all([loadAnim("sodroll.json", (f) => f[0]), loadImg(DIR + "sod_grass.png" + V), loadImg(DIR + "sod_dirt.png" + V)])
      .then(([a, grass, dirt]) => { sod = Object.assign(a, { grass, dirt }); }).catch(() => {});
  }

  // Server load: /api/health says how far the background OBB load is. An older server has no "boot" field and only
  // answers once it is loaded.
  const serverReady = (async () => {
    let stageStart = performance.now();
    let lastStage = "";
    let misses = 0;
    for (;;) {
      let boot = null;
      try {
        const ctl = new AbortController();
        const timer = setTimeout(() => ctl.abort(), 4000);
        const res = await fetch("/api/health", { cache: "no-store", signal: ctl.signal });
        clearTimeout(timer);
        const body = await res.json();
        boot = body.boot || { ready: true };
        if (body.intro && !introStarted) playIntro();
        misses = 0;
      } catch (_) {
        misses += 1;
        if (misses > 20) setStage("Waiting for the server…");
      }
      if (boot) {
        if (boot.error) {
          setStage("The server could not load: " + boot.error);
          if (root) root.removeAttribute("data-cur-role");
          if (stageEl) stageEl.classList.add("sb-error");
        } else if (boot.ready) {
          setProgress(0.6);
          return;
        } else {
          if (boot.stage !== lastStage) {
            lastStage = boot.stage;
            stageStart = performance.now();
          }
          setStage(boot.stage);
          const t = (performance.now() - stageStart) / 1000;
          const creep = boot.progress + (boot.span - boot.progress) * (1 - Math.exp(-t / 4));
          setProgress(0.6 * creep);
        }
      }
      await sleep(350);
    }
  })();

  // Fetch a list of images, six at a time, moving the bar from "from" to "to". Loaded images stay referenced so the
  // palettes can reuse them from memory.
  const keep = [];
  // Resolves to a Map url -> loaded image (null when it failed).
  async function preload(label, urls, from, to) {
    setStage(label);
    const list = Array.from(new Set(urls.filter(Boolean)));
    const loaded = new Map();
    let next = 0;
    let done = 0;
    const worker = async () => {
      while (next < list.length) {
        const url = list[next++];
        const img = await loadImg(url);
        if (img) keep.push(img);
        loaded.set(url, img);
        done += 1;
        setProgress(from + (to - from) * done / list.length);
      }
    };
    await Promise.all([worker(), worker(), worker(), worker(), worker(), worker()]);
    setProgress(to);
    return loaded;
  }

  // Art of one level: the PopAnims (and atlases) of the plants and zombies it names, and the board's images.
  async function loadLevelArt(sim, state, catalog, timeoutMs) {
    if (!sim || !catalog) return;
    const until = performance.now() + (timeoutMs || 8000);
    const kinds = {
      plant: new Set((catalog.plants || []).map((p) => p.id)),
      zombie: new Set((catalog.zombies || []).map((z) => z.id)),
    };
    const wanted = new Map();
    const seen = new Set();
    (function walk(v) {
      if (typeof v === "string") {
        for (const kind of ["zombie", "plant"]) {
          if (kinds[kind].has(v)) wanted.set(kind + ":" + v.toLowerCase(), [kind, v]);
        }
      } else if (v && typeof v === "object" && !seen.has(v)) {
        seen.add(v);
        for (const x of Object.values(v)) walk(x);
      }
    })(state);
    let pending = Array.from(wanted.entries());
    while (pending.length && performance.now() < until) {
      pending = pending.filter(([key, [kind, id]]) => {
        const pam = sim._getPam(kind, id);
        const entry = sim._pamCache.get(key);
        if (entry && entry.loading) return true;
        return Boolean(pam && !sim._isPamAtlasReady(pam));
      });
      await sleep(60);
    }
    // the board draws the stage and lawn objects on the next frames; wait for the images it asked for
    await nextFrame();
    await nextFrame();
    while (performance.now() < until) {
      const busy = Array.from(sim._imgCache.values()).some((e) => e.img && !e.img.complete);
      if (!busy) break;
      await sleep(60);
    }
  }

  // The bar is full: play the sod roll's last clip, then PLAY. A reload in the same tab goes straight in.
  async function finish() {
    if (!root || !running) return;
    setProgress(1);
    await Promise.race([fontsReady, sleep(8000)]);
    while (shown < 1) await sleep(50);
    endStart = performance.now();
    await sleep(650);
    if (root) root.removeAttribute("data-cur-role"); // loaded: the normal cursor again
    if (!replay && playEl) {
      setStage("");
      playEl.hidden = false;
      playEl.focus();
      await new Promise((resolve) => playEl.addEventListener("click", resolve, { once: true }));
    }
    try { sessionStorage.setItem("solsticePlayed", "1"); } catch (_) {}
    root.classList.add("sb-out");
    await sleep(350);
    running = false;
    root.remove();
  }

  /* ------------------------------------------------------------------ level-switch screen */
  // libPVZ2 BusyAnimationManager (update 0x12c6d54, draw 0x12c6934): POPANIM_EFFECTS_LOAD_ICON_FRONT, a circle (image
  // load_icon_front_109x109 x31.33) with the scrolling zombie faces on it, scaled as one about the screen centre.
  // POPANIM_EFFECTS_LOAD_ICON_BACK is drawn under it, but its only image is fully transparent in this mod.
  let faces = null;
  const facesReady = loadAnim("faces.json", (f) => f).then((a) => { faces = a; }).catch(() => {});
  let overlay = null;
  let overlayDepth = 0;

  // Two curves per showing, for the width and the height (sub_12c6544): 0 -> 1.14..1.26 at 0.618 D -> 0.855..0.945
  // at 0.854 D -> 1 at D, D 0.6..0.84 s, each step eased with smoothstep (curve 5 of sub_7ca638)
  function bounceCurve() {
    const d = 0.6 + Math.random() * 0.24; // sub_12c6544: 0.6 + rand * 0.24
    const t1 = d * 0.618034;
    const peak = 1.14 + Math.random() * 0.12; // sub_12c6544: 1.2 - 0.06 + rand * 0.12
    const dip = 0.855 + Math.random() * 0.09; // sub_12c6544: 0.9 - 0.045 + rand * 0.09
    return [[0, 0], [t1, peak], [t1 + (d - t1) * 0.618034, dip], [d, 1]];
  }
  // sub_a11104: 0 before the first key, the last value after the last one
  function curveAt(keys, t) {
    let i = keys.length - 1;
    while (i >= 0 && keys[i][0] > t) i -= 1;
    if (i < 0) return 0;
    if (i === keys.length - 1) return keys[i][1];
    const [t0, v0] = keys[i];
    const [t1, v1] = keys[i + 1];
    const u = (t - t0) / (t1 - t0);
    return v0 + (v1 - v0) * u * u * (3 - 2 * u);
  }
  // Width and height of the screen's art now. Shown: the curves at the time since it appeared; hidden: the same curves
  // run backwards from where they were, at most from 0.6 s (0x12c6d54).
  function screenScale(o) {
    const now = performance.now();
    const t = o.hiddenAt ? o.hideFrom - (now - o.hiddenAt) / 1000 : (now - o.shownAt) / 1000;
    return [curveAt(o.b, t), curveAt(o.a, t)];
  }

  // GameStateTransitionController puts it on a white overlay: table 0x256bb48 entry 1 (white, 0.5 s), eased by
  // TransitionOverlayWidget 0x1327a34 with curve 4, a double smoothstep. The old screen fades to white while the art
  // pops in, the new one comes out of white while it goes. Which caller passes index 1 for a level load was not
  // traced; the entry is chosen because the recording of 2026-12-23 matches it (white alpha 0.04, 0.11, 0.28, 0.40
  // on four frames of the opening).
  function screenVeil(o) {
    const u = Math.min(1, (performance.now() - (o.hiddenAt || o.shownAt)) / 500);
    const smooth = (v) => v * v * (3 - 2 * v);
    const e = smooth(smooth(u));
    return o.hiddenAt ? 1 - e : e;
  }

  function drawScreen(cv) {
    if (!overlay || overlay.canvas !== cv) return;
    const dpr = window.devicePixelRatio || 1;
    const W = Math.round(window.innerWidth * dpr);
    const H = Math.round(window.innerHeight * dpr);
    if (cv.width !== W || cv.height !== H) {
      cv.width = W;
      cv.height = H;
    }
    const ctx = cv.getContext("2d");
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    ctx.clearRect(0, 0, W, H);
    ctx.globalAlpha = screenVeil(overlay);
    ctx.fillStyle = "#fff";
    ctx.fillRect(0, 0, W, H);
    ctx.globalAlpha = 1;
    const d = faces && faces.data;
    const [x, y] = screenScale(overlay);
    if (d && x > 0 && y > 0) {
      // the game's scale is the screen height / 1200 PopAnim units, with the centre of the PopAnim (550 x 400) in the
      // middle of the screen; a window wider than any phone scales by its width so the circle still covers it
      const k = Math.max(H, W / 2.4) / 1200;
      const put = (file, a, b, c, e, px, py) => {
        const img = faces.files[file];
        if (!img) return;
        ctx.setTransform(a * k * x, b * k * y, c * k * x, e * k * y, (px - 275) * k * x + W / 2, (py - 200) * k * y + H / 2);
        ctx.drawImage(img, 0, 0);
      };
      put(...d.disc); // the circle first: the faces lie on it and run past its edge while it is small
      const pos = d.pos[Math.floor((performance.now() - overlay.shownAt) / 1000 * d.fps) % d.pos.length];
      d.entries.forEach((e, i) => put(e[0], e[1], e[2], e[3], e[4], pos[2 * i], pos[2 * i + 1]));
    }
    requestAnimationFrame(() => drawScreen(cv));
  }

  // Run job() behind the screen, then after() (loading the level's art).
  async function transition(job, after) {
    overlayDepth += 1;
    if (overlayDepth > 1) {
      try { return await job(); } finally { overlayDepth -= 1; }
    }
    const el = document.createElement("div");
    el.className = "sb-faces";
    el.setAttribute("data-cur-role", "progress");
    const canvas = document.createElement("canvas");
    el.appendChild(canvas);
    document.body.appendChild(el);
    await Promise.race([facesReady, sleep(500)]);
    const shown = { el, canvas, a: bounceCurve(), b: bounceCurve(), shownAt: performance.now(), hiddenAt: 0, hideFrom: 0 };
    overlay = shown;
    drawScreen(canvas);
    // the circle covers the whole window at its first peak
    await sleep(Math.max(shown.a[1][0], shown.b[1][0]) * 1000);
    try {
      return await job();
    } finally {
      try { if (after) await after(); } catch (_) {}
      // the sandbox's own: a level loaded in a few ms would otherwise only flash
      await sleep(Math.max(0, 900 - (performance.now() - shown.shownAt)));
      shown.hideFrom = Math.min((performance.now() - shown.shownAt) / 1000, 0.6);
      shown.hiddenAt = performance.now();
      await sleep(shown.hideFrom * 1000);
      el.remove();
      overlay = null;
      overlayDepth -= 1;
    }
  }

  window.SolsticeBoot = { serverReady, preload, loadLevelArt, finish, transition, setStage, setProgress, playIntro };

  // A server started by launch.py stops after the last window is closed: say so when this one goes away, and keep
  // saying "alive" while it is open, also in a hidden window.
  window.addEventListener("pagehide", () => {
    try { navigator.sendBeacon("/api/bye"); } catch (_) {}
  });
  setInterval(() => { fetch("/api/health", { cache: "no-store" }).catch(() => {}); }, 20000);
})();
