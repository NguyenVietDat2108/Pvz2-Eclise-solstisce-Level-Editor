// Loading screens of the sandbox, drawn with the mod's own art (exported to /img/boot):
//  - start-up: the main-menu title art while the server loads the OBB and the editor fetches its images, with the
//    game's sod-roll bar (POPANIM_UI_PROGRESSBAR_LOADER_SODROLL) and the PLAY button;
//  - opening another level: the scrolling zombie faces (POPANIM_EFFECTS_LOAD_ICON_FRONT) while its art loads.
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
    shown = Math.min(target, shown + dt * (replay ? 3 : 0.3));
    drawBar();
    requestAnimationFrame(tick);
  }
  if (running) {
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
        misses = 0;
      } catch (_) {
        misses += 1;
        if (misses > 20) setStage("Waiting for the server…");
      }
      if (boot) {
        if (boot.error) {
          setStage("The server could not load: " + boot.error);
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
  let faces = null;
  const facesReady = loadAnim("faces.json", (f) => f).then((a) => { faces = a; }).catch(() => {});
  let overlay = null;
  let overlayDepth = 0;

  function drawFaces(cv, start) {
    if (!overlay || overlay.canvas !== cv) return;
    const dpr = window.devicePixelRatio || 1;
    const W = Math.round(window.innerWidth * dpr);
    const H = Math.round(window.innerHeight * dpr);
    if (cv.width !== W || cv.height !== H) {
      cv.width = W;
      cv.height = H;
    }
    const ctx = cv.getContext("2d");
    const d = faces && faces.data;
    const bg = d ? d.bg : [20, 44, 61];
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    ctx.fillStyle = "rgb(" + bg.join(",") + ")";
    ctx.fillRect(0, 0, W, H);
    if (d) {
      // as measured on the game's screen: 1458 PopAnim units high (2985 wide on a 2576 x 1159 phone), centred on
      // (400, 200); one scale for both axes so the faces keep their shape in any window
      const sx = Math.max(H / 1458, W / 2985);
      const sy = sx;
      const pos = d.pos[Math.floor((performance.now() - start) / 1000 * d.fps) % d.pos.length];
      d.entries.forEach((e, i) => {
        const img = faces.files[e[0]];
        if (!img) return;
        ctx.setTransform(e[1] * sx, e[2] * sy, e[3] * sx, e[4] * sy,
          (pos[2 * i] - 400) * sx + W / 2, (pos[2 * i + 1] - 200) * sy + H / 2);
        ctx.drawImage(img, 0, 0);
      });
    }
    requestAnimationFrame(() => drawFaces(cv, start));
  }

  // Run job() behind the faces screen, then after() (loading the level's art).
  async function transition(job, after) {
    overlayDepth += 1;
    if (overlayDepth > 1) {
      try { return await job(); } finally { overlayDepth -= 1; }
    }
    const el = document.createElement("div");
    el.className = "sb-faces";
    const canvas = document.createElement("canvas");
    el.appendChild(canvas);
    document.body.appendChild(el);
    overlay = { el, canvas };
    const start = performance.now();
    await Promise.race([facesReady, sleep(500)]);
    drawFaces(canvas, start);
    await nextFrame();
    el.classList.add("sb-in");
    await sleep(160);
    try {
      return await job();
    } finally {
      try { if (after) await after(); } catch (_) {}
      await sleep(Math.max(0, 900 - (performance.now() - start)));
      el.classList.remove("sb-in");
      await sleep(220);
      el.remove();
      overlay = null;
      overlayDepth -= 1;
    }
  }

  window.SolsticeBoot = { serverReady, preload, loadLevelArt, finish, transition, setStage, setProgress };

  // A server started by launch.py stops after the last window is closed: say so when this one goes away, and keep
  // saying "alive" while it is open, also in a hidden window.
  window.addEventListener("pagehide", () => {
    try { navigator.sendBeacon("/api/bye"); } catch (_) {}
  });
  setInterval(() => { fetch("/api/health", { cache: "no-store" }).catch(() => {}); }, 20000);
})();
