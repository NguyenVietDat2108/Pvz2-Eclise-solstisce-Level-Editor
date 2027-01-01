// A Danger Room run: the screen between its levels (DangerRoomStatScreen) and what is kept per world (DangerRoomInfo:
// level cl, best hl, carried Plant Food pfco, mower rows l, seed bank sb). Opening a world's <WORLD>_DANGERROOM
// level shows it; each level comes from the server's generator (danger_room.py). A lost run starts again at level 1
// (sub_d6ba94 resets the info; StartingLives and the checkpoint levels of the property sheet are never read). The
// order of the game: the stat dialog, then four cards (the fourth face down, for coins) to pick one from, then the level.
(function () {
  "use strict";

  const STORE = "solstice.dangerRoom.v1";
  const ENTRY = /^([a-z]+)_dangerroom\.json$/i; // a world's entry level, not one of its _A / _B variants
  const DESIGN_W = 1576;
  const DESIGN_H = 768;

  let api = null;
  let root = null;
  let active = null; // {world, path, state, levelLoaded, loading}; state = the editor's STATE the screen belongs to
  let pending = ""; // the screen to show when the battle is left: "won" | "lost"

  const ui = (id) => `/api/asset/ui/${id}.png`;

  function loadRuns() {
    try {
      return JSON.parse(localStorage.getItem(STORE) || "{}") || {};
    } catch (_) {
      return {};
    }
  }

  function getRun() {
    return (active && loadRuns()[active.world]) || null;
  }

  function putRun(run) {
    const runs = loadRuns();
    runs[active.world] = run;
    try {
      localStorage.setItem(STORE, JSON.stringify(runs));
    } catch (_) {}
  }

  // DangerRoomInfo of a new run: level 1, no carried Plant Food, every mower, the world's StartingPlants (plants null).
  // cardDue is its "hr" (+0x4c, default true, set again by the reset sub_d6ba94): a card is still to be picked
  function newRun(best) {
    return { cardDue: true, level: 1, plantFood: 0, maxPlantFood: 3, mowerRows: [true, true, true, true, true], plants: null, best: best || 0, over: false };
  }

  // the game's strings (LawnStrings), with their {NAME} fields filled in
  function text(key, vars, fallback) {
    const strings = (api.getCatalog() && api.getCatalog().strings) || {};
    let s = strings[key] || fallback || key;
    for (const [name, value] of Object.entries(vars || {})) s = s.split(`{${name}}`).join(String(value));
    return s;
  }

  function el(tag, cls, parent, content) {
    const node = document.createElement(tag);
    if (cls) node.className = cls;
    if (content !== undefined) node.textContent = content;
    if (parent) parent.appendChild(node);
    return node;
  }

  /* ---------- the screens, drawn on a canvas as DangerRoomStatScreen does (768 high, width of the stage) ---------- */

  const H = DESIGN_H;
  const S = H / 600; // sub_6d0e74 / sub_6d0dc0 (0x6d0e74): engine sizes are for a 600-high screen
  const px = (n) => Math.trunc(n * S);
  const CARD_W = 174; // IMAGE_DANGERROOM_CARD_FACE
  const CARD_H = 275;
  const BTN_H = 65; // IMAGE_UI_GENERIC_PURPLEBUTTON
  // FONTS.json point sizes at 4/3 px: BLACK_46_HARDSHADOW 36, BLACK_32_HARDSHADOW 24, BLACK_26_OUTLINE / _SHADED 20
  const font = (size) => `${Math.round((size * 4 / 3) * S * 10) / 10}px 'PvZCafeteria', sans-serif`;
  // UNVERIFIED: the offsets of PrimeText's Hard_Shadow / Outline_Lite_Shadow effects
  const hardShadow = (fill) => ({ fill, outline: "#000000", outlineW: 1.6, shadow: "#000000", sdx: 1.2, sdy: 2, sblur: 0 });
  const WHITE = hardShadow("#ffffff"); // 0x2575848 / 0x2575858
  const SCORE = hardShadow("#ffba00"); // 0x2575868
  const FOOD = hardShadow("#80e000"); // 0x25758a8
  const SHADED = { fill: "#ffffff", outline: "", outlineW: 0, shadow: "rgba(8,28,16,0.78)", sdx: 0.85, sdy: 1.8, sblur: 0.8 }; // BLACK_26_SHADED
  const OUTLINED = { fill: "#ffffff", outline: "#000000", outlineW: 2.4, shadow: "rgba(0,0,0,0.5)", sdx: 0.8, sdy: 1.2, sblur: 0 };

  let canvas = null;
  let scene = null; // {draw(ctx, W, t), buttons: [{r, on}], click(x, y), drag(dx), start}
  let pointer = null; // {x, y, lastX, moved, button}
  let frameId = 0;

  const now = () => performance.now() / 1000;
  const pic = (id) => {
    const im = api.getSim()._getImg(ui(id));
    return im && im.width > 1 ? im : null;
  };
  const sfx = (name) => api.getSim()._playSfx(name);
  const inside = (r, x, y) => x >= r.x && x <= r.x + r.w && y >= r.y && y <= r.y + r.h;

  function hide() {
    scene = null;
    pointer = null;
    cancelAnimationFrame(frameId);
    if (root) root.classList.add("hidden");
  }

  // the grass gives way to the lawn (user's recording 2027-01-02: 0.35 s)
  function fadeAway() {
    const leaving = (scene = { buttons: [], start: now(), draw() {} });
    root.style.pointerEvents = "none";
    requestAnimationFrame(() => {
      leaving.start = now();
      leaving.draw = (ctx, W, t) => {
        root.style.opacity = String(Math.max(0, 1 - t / FADE));
        if (t >= FADE) hide();
      };
    });
  }

  function show(next) {
    if (!root) {
      root = el("div", "drr", document.getElementById("lawnStageBox"));
      canvas = el("canvas", "", root);
      canvas.addEventListener("pointerdown", onDown);
      canvas.addEventListener("pointermove", onMove);
      canvas.addEventListener("pointerup", onUp);
      canvas.addEventListener("pointercancel", () => { pointer = null; });
      canvas.addEventListener("wheel", (e) => {
        if (scene && scene.drag) scene.drag(-(e.deltaY || e.deltaX));
        e.preventDefault();
      }, { passive: false });
    }
    scene = Object.assign({ buttons: [], start: now() }, next);
    pointer = null;
    root.style.opacity = "";
    root.style.pointerEvents = "";
    root.classList.remove("hidden");
    cancelAnimationFrame(frameId);
    frame();
    return scene;
  }

  function frame() {
    if (!scene) return;
    frameId = requestAnimationFrame(frame);
    const W = Math.round((H * root.clientWidth) / Math.max(1, root.clientHeight)) || DESIGN_W;
    if (canvas.width !== W || canvas.height !== H) {
      canvas.width = W;
      canvas.height = H;
    }
    const ctx = canvas.getContext("2d");
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    drawGrass(ctx, W);
    scene.buttons = [];
    scene.draw(ctx, W, now() - scene.start);
  }

  function at(e) {
    const box = canvas.getBoundingClientRect();
    return { x: ((e.clientX - box.left) / box.width) * canvas.width, y: ((e.clientY - box.top) / box.height) * canvas.height };
  }

  function onDown(e) {
    if (!scene) return;
    const p = at(e);
    pointer = { x: p.x, y: p.y, lastX: p.x, moved: 0, button: scene.buttons.find((b) => inside(b.r, p.x, p.y)) || null };
    canvas.setPointerCapture(e.pointerId);
    e.stopPropagation();
  }

  function onMove(e) {
    if (!scene || !pointer) return;
    const p = at(e);
    if (scene.drag && scene.dragArea && inside(scene.dragArea, pointer.x, pointer.y)) scene.drag(p.x - pointer.lastX);
    pointer.moved += Math.abs(p.x - pointer.lastX);
    pointer.lastX = p.x;
  }

  function onUp(e) {
    const was = pointer;
    pointer = null;
    if (!scene || !was) return;
    const p = at(e);
    if (was.button) {
      if (inside(was.button.r, p.x, p.y)) was.button.on();
    } else if (was.moved < 12 && scene.click) scene.click(p.x, p.y);
  }

  // the game's lines run half a pixel a letter wider than the browser's (user's screenshots of 2027-01-02, 768 high)
  const SPACING = 0.5;
  const textWidth = (ctx, s, size) => {
    ctx.font = font(size);
    return ctx.measureText(s).width + s.length * SPACING;
  };

  function label(ctx, s, x, midY, size, style, align, maxW) {
    const sim = api.getSim();
    let pt = size;
    if (maxW) {
      const w = textWidth(ctx, s, pt);
      if (w > maxW) pt = (pt * maxW) / w; // FontIfShrunk
    }
    return sim._drawPvzText(ctx, s, x, midY + pt * (4 / 3) * S * 0.335, font(pt), { ...style, ls: SPACING }, align || "center");
  }

  // the mod's PURPLEBUTTON art is green and its GREENBUTTON art is grey
  function buttonFace(ctx, r, on, grey) {
    const held = pointer && pointer.button && pointer.button.r.x === r.x && pointer.button.r.y === r.y;
    const im = pic(`IMAGE_UI_GENERIC_${grey ? "GREEN" : "PURPLE"}BUTTON${held ? "_DOWN" : ""}`);
    if (im) api.getSim()._draw3SliceHorizontal(ctx, im, r.x, r.y, r.w, r.h, 32);
    scene.buttons.push({ r, on });
  }

  function pushButton(ctx, r, caption, on, grey, size = 20) {
    buttonFace(ctx, r, on, grey);
    label(ctx, caption, r.x + r.w / 2, r.y + r.h / 2, size, SHADED, "center", r.w - 20);
  }

  // vfunc_37 (0x10aa270): the whole screen is tiled with the grass of the level transition
  function drawGrass(ctx, W) {
    const tile = pic("IMAGE_TRANSITION_GRASSTILE");
    ctx.fillStyle = "#1d3a10";
    ctx.fillRect(0, 0, W, H);
    if (!tile) return;
    for (let y = 0; y < H; y += tile.height) for (let x = 0; x < W; x += tile.width) ctx.drawImage(tile, x, y);
  }

  function shade(ctx, W, alpha) {
    if (alpha <= 0) return;
    ctx.fillStyle = `rgba(0, 0, 0, ${alpha})`;
    ctx.fillRect(0, 0, W, H);
  }

  function dialogBox(ctx, x, y, w, h) {
    const fill = pic("IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE");
    const rim = pic("IMAGE_UI_DIALOG_ASSET_DIALOGBORDER");
    if (fill) {
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(x + 14, y + 13, w - 28, h - 27, 26);
      ctx.clip();
      ctx.drawImage(fill, x + 12, y + 10, w - 24, h - 23);
      ctx.restore();
    }
    if (rim) api.getSim()._draw9Slice(ctx, rim, x, y, w, h, 52);
  }

  // DANGER_ROOM_LEVEL_NUMBER for the score and the high score (sub_10a8288, sub_d2185c); "-" below level 1
  const levelText = (n) => text("DANGER_ROOM_LEVEL_NUMBER", { NUMBER: n >= 1 ? n : "-" }, `Level ${n}`);

  // sub_10a8288: the dialog before a level, after a win and at the end of a run, with DangerRoomDialogContents
  // (vfunc_37 0xd20dec: three rows, labels right-aligned to the middle - S(0), values from the middle + S(10)).
  // Frame, rows and buttons stand where the user's screenshot of 2027-01-02 has them (Start Level 21, 768 high)
  function statDialog(title, run, lost, buttons) {
    show({
      draw(ctx, W, t) {
        shade(ctx, W, (128 / 255) * Math.min(1, t / DIM)); // sub_10ac3d0
        const w = px(454);
        const h = 266;
        const x = Math.trunc((W - w) / 2);
        const y = 256;
        dialogBox(ctx, x, y, w, h);
        label(ctx, title, W / 2, y - px(80) + px(40), 36, WHITE, "center", W - px(48));
        const mid = x + (w >> 1);
        const value = mid + px(10);
        const top = y + 27;
        const rowMid = (off) => top + px(off) + px(37) / 2;
        if (lost) {
          label(ctx, text("DANGER_ROOM_CURRENT_LEVEL", null, "Score:"), mid, rowMid(15), 24, WHITE, "right");
          label(ctx, levelText(run.level), value, rowMid(15), 24, SCORE, "left");
        } else {
          label(ctx, text("DANGER_ROOM_MOWERS_LEFT", null, "Mowers Left:"), mid, rowMid(15), 24, WHITE, "right", (w >> 1) - 30);
          const mower = pic("IMAGE_UI_DANGERROOM_MOWER");
          const cross = pic("IMAGE_UI_DANGERROOM_RED_X");
          // sub_d2120c: one mower for each lane from the top lane on, the lost lanes crossed out
          for (let i = 0; mower && i < 5; i++) {
            const mx = value + i * (mower.width + px(6));
            ctx.drawImage(mower, mx, top + px(15) + px(3));
            if (!run.mowerRows[i] && cross) ctx.drawImage(cross, mx, top + px(15) - px(4));
          }
          const food = text("DANGER_ROOM_PLANTFOOD", null, "Plant Food:");
          const fw = label(ctx, food, mid, rowMid(89), 24, WHITE, "right");
          label(ctx, String(run.plantFood), value, rowMid(89), 24, FOOD, "left");
          const icon = pic("IMAGE_UI_DANGERROOM_PLANTFOOD_ICON");
          if (icon) ctx.drawImage(icon, mid - fw - px(10) - icon.width, top + px(89) + px(6) - 1);
        }
        // printed in the shrunk font of BLACK_32_HARDSHADOW, BLACK_26_OUTLINE (same screenshot)
        label(ctx, text("DANGER_ROOM_HIGHEST", null, "High Score:"), mid, rowMid(52) + 2, 20, OUTLINED, "right");
        label(ctx, levelText(run.best), value, rowMid(52), 24, SCORE, "left");
        // sub_7db464 / sub_7db1f8: as wide as the caption + 2 * S(15), at least S(105), spread evenly
        const widths = buttons.map(([caption]) => Math.max(px(105), Math.ceil(textWidth(ctx, caption, 20)) + 2 * px(15)));
        const gap = (w - widths.reduce((a, b) => a + b, 0)) / buttons.length;
        let bx = x + gap / 2;
        buttons.forEach(([caption, on], i) => {
          pushButton(ctx, { x: Math.trunc(bx), y: y + 213, w: widths[i], h: BTN_H }, caption, on, i === 0);
          bx += widths[i] + gap;
        });
      },
    });
  }

  function startScreen(afterWin) {
    const run = getRun();
    if (!run) return;
    if (run.over) return lostScreen();
    const fresh = run.level === 1;
    const title = afterWin
      ? text("DANGER_ROOM_TITLE_LEVEL_COMPLETE", { NUMBER: run.level - 1 }, `Level ${run.level - 1} Complete!`)
      : fresh
        ? text(`DANGER_ROOM_${active.world}_TITLE_WELCOME`, null, text("DANGER_ROOM_TITLE_WELCOME", null, "Danger Room"))
        : text("DANGER_ROOM_TITLE_START_LEVEL", { NUMBER: run.level }, `Start Level ${run.level}`);
    statDialog(title, run, false, [
      [text("DANGER_ROOM_BUTTON_BACKTOMAP", null, "SAVE AND QUIT"), () => { sfx("Play_UI_Danger_SaveQuit_Button_Release"); hide(); }],
      [afterWin ? text("DANGER_ROOM_BUTTON_NEXT_LEVEL", null, "NEXT LEVEL") : text("DANGER_ROOM_BUTTON_START", null, "START GAME"),
        () => { sfx("Play_UI_Danger_StartGame_Button_Release"); nextLevel(); }],
    ]);
  }

  function lostScreen() {
    const run = getRun();
    statDialog(text("DANGER_ROOM_TITLE_GAME_OVER", null, "Game Over"), run, true, [
      [text("BACK_TO_MAP", null, "BACK TO MAP"), hide],
      [text("DANGER_ROOM_BUTTON_NEW_GAME", null, "NEW GAME"), () => {
        putRun(newRun(run.best));
        startScreen();
      }],
    ]);
  }

  // the level of the run from the server's generator, with the cards offered before it
  async function nextLevel() {
    const run = getRun();
    if (!run || run.over) return;
    const waiting = show({ draw() {} }); // the grass alone until the level is made
    const seed = crypto.getRandomValues(new Uint32Array(1))[0]; // the game seeds every load from its clock
    const body = { path: active.path, level: run.level, seed, plants: run.plants || undefined };
    // the dialog's start button deals the cards while one is due (vfunc_93 0x10ad628 reading DangerRoomInfo.hr): before
    // level 1 of every run and after every win, not again once it was picked
    if (run.cardDue !== false) {
      body.cards = { mowers: run.mowerRows.filter(Boolean).length, plantFood: run.plantFood, maxPlantFood: run.maxPlantFood };
    }
    let out;
    try {
      const res = await fetch("/api/danger_room/generate", { method: "POST", headers: { "Content-Type": "application/json" }, body: JSON.stringify(body) });
      out = await res.json();
      if (!res.ok || out.error || !out.state) throw new Error(out.error || `HTTP ${res.status}`);
    } catch (err) {
      api.status(`Không tạo được màn Danger Room: ${err.message || err}`, true);
      if (active && scene === waiting) startScreen();
      return;
    }
    if (!active || scene !== waiting) return;
    const info = out.dangerRoom;
    run.plants = info.plants;
    putRun(run);
    if (info.cards && info.cards.length) return cardScreen(out, info.cards);
    play(out, null);
  }

  function plantEntry(id) {
    return ((api.getCatalog() && api.getCatalog().plants) || []).find((p) => p.id === id) || null;
  }

  const GIFT_ART = { sun: "IMAGE_DANGERROOM_CARD_SUN", plantfood: "IMAGE_DANGERROOM_CARD_PLANTFOOD", mower: "IMAGE_DANGERROOM_CARD_MOWER" };

  // the picked card's line in the box over the tray; a plant shows its [<TYPE>_TOOLTIP] (sub_c6f410)
  function cardText(card) {
    if (card.hidden) return text("DANGER_ROOM_REWARD_FOURTH_CARD_DESC", null, "Use coins to show fourth choice");
    if (card.type === "plant") {
      const plant = plantEntry(card.plant);
      return (plant && (plant.tooltip || plant.name)) || card.plant;
    }
    if (card.type === "sun") return text("DANGER_ROOM_REWARD_SUN_DESC", { SUN_COUNT: card.amount }, `Starts you off with an extra ${card.amount} sun`);
    if (card.type === "plantfood") return text("DANGER_ROOM_REWARD_PLANTFOOD_DESC_SINGULAR", null, "Starts you off with an extra Plant Food");
    return text("DANGER_ROOM_REWARD_MOWER_DESC_SINGULAR", null, "Restores one missing lawn mower at the start of the level");
  }

  // what a card shows, centred on (0, 0): a plant plays its idle S(20) below the middle, the rest is one picture
  const PLANT_Y = px(20);
  function drawCardArt(ctx, card, t) {
    const sim = api.getSim();
    if (card.type !== "plant") {
      const gift = pic(GIFT_ART[card.type]);
      if (gift) ctx.drawImage(gift, -gift.width / 2, -gift.height / 2);
      return;
    }
    const plant = plantEntry(card.plant);
    const pam = plant && sim._getPam("plant", plant.id);
    if (!pam || !sim._isPamAtlasReady(pam)) return;
    // DangerRoomStatScreen::vfunc_37 (0x10ab898..0x10aba30): x = card middle - S * ArtCenter.x, y = card middle + S(20)
    // - S * ArtCenter.y (PlantPropertySheet +0xe0 / +0xe4), for every plant, whatever its height. The plant keeps its own
    // size (1 PopAnim unit = 0.5 * S pixels).
    const art = plant.obb.props.objdata.ArtCenter;
    const scale = (0.5 * S) / window.PvZ2ApkShared.PAM_SCALE;
    const box = sim._dangerCardCanvas || (sim._dangerCardCanvas = Object.assign(document.createElement("canvas"), { width: CARD_W * 4, height: CARD_H * 4 }));
    const g = box.getContext("2d");
    g.setTransform(1, 0, 0, 1, 0, 0);
    g.clearRect(0, 0, box.width, box.height);
    const clip = window.SolsticeAnimRig.resolvePreviewIdleClip(plant, pam);
    const shift = sim._renderOffsetX;
    sim._renderOffsetX = 0;
    sim._drawPamRig(g, pam, clip, sim.animTime, box.width / 2, box.height / 2 + PLANT_Y * 2, scale * 2, 1, sim._buildChooserCleanLayerFilter(plant, pam), 1, art ? [art.x * 2, art.y * 2] : null, 0, null, { _forceLoopClip: true });
    sim._renderOffsetX = shift;
    ctx.drawImage(box, -CARD_W, -CARD_H, CARD_W * 2, CARD_H * 2);
  }

  const DEAL = 0.65; // sub_10a9fc8
  const FLIP = 0.35; // sub_10a997c, sub_10ade74
  const REVEAL = 0.5; // vfunc_93 (0x10ad628), button 6
  const BACK = 0.65; // sub_10a9c30
  const DIM = 0.6; // sub_10ac3d0
  const FADE = 0.35; // user's recording 2027-01-02: the cards fade into the grass, later the grass into the lawn
  const DECK = 15; // sub_10ae3c4: at most 15 cards are shown in the fan

  // sub_7ca638 types 2 and 3
  const speedUp = (v) => v * v;
  const slowDown = (v) => 2 * v - v * v;
  const unit = (v) => Math.max(0, Math.min(1, v));
  const mix = (a, b, v) => a + (b - a) * v;

  // the picked card under black at alpha 128 (vfunc_37 draws CARD_FACE once more in that colour)
  let shadeCard = null;
  function cardShade() {
    const face = pic("IMAGE_DANGERROOM_CARD_FACE");
    if (!shadeCard && face) {
      shadeCard = document.createElement("canvas");
      shadeCard.width = face.width;
      shadeCard.height = face.height;
      const g = shadeCard.getContext("2d");
      g.drawImage(face, 0, 0);
      g.globalCompositeOperation = "source-in";
      g.fillStyle = "rgba(0, 0, 0, 0.502)";
      g.fillRect(0, 0, face.width, face.height);
    }
    return shadeCard;
  }

  function cardScreen(out, cards) {
    const run = getRun();
    const sim = api.getSim();
    const packets = run.plants.map((id) => sim._makePacketEntry(id, 1));
    let phase = "deal";
    let since = now();
    let picked = -1;
    let scroll = 0;
    let revealing = -1;
    let paused = false;
    const to = (name, sound) => {
      phase = name;
      since = now();
      if (sound) sfx(sound);
    };
    const cardY = H - px(180) - CARD_H;
    const cardX = (W, i) => Math.trunc(W / 2 + (i - cards.length / 2) * CARD_W);
    const trayY = H - px(102);
    // sub_10ae3c4: the deck hangs fanned out from above the screen; every card has its own angle and distance
    const step = Math.min(115 / (DECK - 1), 30);
    const fan = Array.from({ length: DECK }, (_, i) => ({
      angle: (-(step * (DECK - 1)) / 2 + step * i + (Math.random() * 5 - 2.5)) * (Math.PI / 180), // 0x10ae3c4: +-2.5 degrees
      r: Math.trunc(0.6 * CARD_H) + Math.random() * px(6) - px(6) / 2, // 0x10ae3c4: S(6) of play
    }));
    // sub_5fea4c shuffles the fan: the cards dealt are its first ones
    const slots = fan.map((_, i) => i);
    for (let i = slots.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1)); // sub_5fea4c
      [slots[i], slots[j]] = [slots[j], slots[i]];
    }
    const dealt = slots.slice(0, cards.length);
    const inFan = (W, slot) => ({
      x: W / 2 + Math.sin(slot.angle) * slot.r - CARD_W / 2,
      y: cardY - px(320) + Math.cos(slot.angle) * slot.r - CARD_H / 2,
      angle: -slot.angle,
    });
    sfx("Play_UI_Danger_CardSlide");

    // `wide` = how far the card is turned to the viewer (1 = flat)
    const drawCard = (ctx, at2, wide, open, card, t, costs, dark) => {
      const im = pic(open ? "IMAGE_DANGERROOM_CARD_FACE" : "IMAGE_DANGERROOM_CARD_BACK");
      ctx.save();
      ctx.translate(at2.x + CARD_W / 2, at2.y + CARD_H / 2);
      ctx.rotate(at2.angle);
      ctx.scale(wide, 1);
      if (im) ctx.drawImage(im, -CARD_W / 2, -CARD_H / 2);
      if (open) drawCardArt(ctx, card, t);
      if (open && costs && card.type === "plant") {
        // vfunc_37: "%d" of the packet cost in BLACK_26_HARDSHADOW at S(15), S(8) and, upside down, in the other corner
        const packet = api.getSim()._makePacketEntry(card.plant, 1);
        for (let turn = 0; packet && turn < 2; turn++) {
          label(ctx, String(packet.cost), -CARD_W / 2 + px(15) + 1, -CARD_H / 2 + 30, 20, WHITE, "left");
          ctx.rotate(Math.PI);
        }
      }
      if (dark) {
        const veil = cardShade();
        if (veil) ctx.drawImage(veil, -CARD_W / 2, -CARD_H / 2);
        const corner = pic("IMAGE_DANGERROOM_ACTIVE_STATE");
        for (const [sx, sy] of corner ? [[1, 1], [-1, 1], [1, -1], [-1, -1]] : []) {
          ctx.save();
          ctx.scale(sx, sy);
          ctx.drawImage(corner, -CARD_W / 2 - px(6), -CARD_H / 2 - px(6));
          ctx.restore();
        }
      }
      ctx.restore();
    };

    const reveal = (i) => {
      const price = cards[i].price;
      const have = sim.coins || 0;
      if (have < price) {
        // the game opens its coin shop here (sub_947c00); the editor has none
        return api.status(`Chưa đủ xu để lật lá thứ tư: cần ${price}, đang có ${have}`, true);
      }
      coinRoll = { from: have, start: now(), seconds: Math.min(price * 0.02, 0.5) };
      sim.coins = sim._coinDisp = have - price;
      picked = -1;
      revealing = i;
      to("reveal", "Play_UI_Danger_CardFlip");
    };

    // the board's own pause menu (sub_10ad110 opens it from here while a card can be picked)
    const pauseMenu = (ctx, W) => {
      const left = (W - 1366) / 2;
      const was = { paused: sim.paused, phase: sim.battlePhase, exit: sim.exitConfirmOpen, restart: sim.restartConfirmOpen, room: sim.isDangerRoom };
      Object.assign(sim, { paused: true, battlePhase: "chooser", exitConfirmOpen: paused === "exit", restartConfirmOpen: false, isDangerRoom: true });
      // the dimming over this whole screen and its own pause button, not the lawn's
      shade(ctx, W, 0.51);
      const held = pic("IMAGE_UI_HUD_INGAME_PAUSE_BUTTON_DOWN") || pic("IMAGE_UI_HUD_INGAME_PAUSE_BUTTON");
      const own = pauseRect(W);
      if (held) ctx.drawImage(held, own.x, own.y, own.w, own.h);
      const lawn = window.PvZ2ApkShared.HUD_PAUSE_RECT;
      const fillView = sim._fillView;
      let fills = 0;
      sim._fillView = (c) => {
        if (fills++) c.fillRect(-left, 0, W, H); // the confirmation dims the menu under it once more
      };
      ctx.save();
      ctx.translate(left, 0);
      ctx.beginPath();
      ctx.rect(-left, 0, W, H);
      ctx.rect(lawn.x, lawn.y, lawn.w, lawn.h);
      ctx.clip("evenodd");
      const menu = sim._getPauseLayout();
      const spec = sim._getPauseConfirmSpec();
      sim._renderPauseModal(ctx, 1366, H);
      ctx.restore();
      delete sim._fillView;
      if (sim._fillView !== fillView) sim._fillView = fillView;
      Object.assign(sim, { paused: was.paused, battlePhase: was.phase, exitConfirmOpen: was.exit, restartConfirmOpen: was.restart, isDangerRoom: was.room });
      const add = (r, on) => scene.buttons.push({ r: { x: r.x + left, y: r.y, w: r.w, h: r.h }, on });
      scene.buttons = [];
      if (spec) {
        add(spec.cancelRect, () => { sfx("Play_UI_Menu_Cancel_Release"); paused = true; });
        add(spec.confirmRect, () => { sfx("Play_UI_Menu_Leave_Release"); startScreen(); });
        return;
      }
      add(menu.resumeRect, () => { sfx("Play_UI_Menu_Button_Continue_Release"); paused = false; });
      add(menu.exitRect, () => { sfx("Play_UI_Menu_PopUp_General"); paused = "exit"; });
      menu.sliders = [["musicVol", menu.musicTrack], ["sfxVol", menu.sfxTrack]].map(([key, r]) => ({ key, r: { x: r.x + left, y: r.y, w: r.w, h: r.h } }));
      scene.sliders = menu.sliders;
    };

    show({
      dragArea: { x: 0, y: trayY, w: 1e5, h: px(102) },
      drag(dx) {
        if (paused) return;
        const min = Math.min(0, canvas.width - px(12) - packets.length * (119 + px(4)));
        scroll = Math.max(min, Math.min(0, scroll + dx));
      },
      click(x, y) {
        if (paused) {
          const hit = paused === true && (scene.sliders || []).find((v) => inside({ x: v.r.x - 16, y: v.r.y - 14, w: v.r.w + 32, h: v.r.h + 28 }, x, y));
          if (hit) sim[hit.key] = unit((x - hit.r.x) / hit.r.w);
          return;
        }
        if (phase !== "pick") return;
        for (let i = 0; i < cards.length; i++) {
          if (i !== picked && inside({ x: cardX(canvas.width, i), y: cardY, w: CARD_W, h: CARD_H }, x, y)) {
            picked = i;
            sfx("Play_UI_MiniGame_Card_Select");
          }
        }
      },
      draw(ctx, W, t) {
        const k = now() - since;
        if (phase === "deal" && k >= DEAL) to("flip", "Play_UI_Danger_CardFlip");
        else if (phase === "flip" && k >= FLIP) to("pick");
        else if (phase === "reveal" && k >= REVEAL) {
          cards[revealing].hidden = false;
          revealing = -1;
          to("pick");
        } else if (phase === "unflip" && k >= FLIP) to("back", "Play_UI_Danger_CardSlide_Back");
        else if (phase === "back" && k >= BACK) to("out");
        else if (phase === "out" && k >= FADE) return play(out, cards[picked]);
        const q = now() - since;

        // the strip along the top: the upper middle third of the dialog rim
        const rim = pic("IMAGE_UI_DIALOG_ASSET_DIALOGBORDER");
        if (rim) ctx.drawImage(rim, rim.width / 3, 0, rim.width / 3, rim.height / 3, 0, -px(3), W, Math.trunc(rim.height / 3));

        fan.forEach((slot, i) => {
          if (!dealt.includes(i)) drawCard(ctx, inFan(W, slot), 1, false, null, t);
        });

        // the tray with the plants of the run
        dialogTray(ctx, W, trayY);
        const bankY = trayY + px(14);
        const bank = ["LEFT", "MID", "RIGHT"].map((side) => pic(`IMAGE_UI_DANGERROOM_CHOOSER_SEEDBANK_BACKGROUND_${side}`));
        if (bank.every(Boolean)) {
          ctx.drawImage(bank[0], px(4), bankY);
          ctx.drawImage(bank[1], px(4) + bank[0].width, bankY, W - px(8) - bank[0].width - bank[2].width, bank[1].height);
          ctx.drawImage(bank[2], W - px(4) - bank[2].width, bankY);
        }
        ctx.save();
        ctx.beginPath();
        ctx.rect(px(6), bankY - 6, W - px(12), 100);
        ctx.clip();
        packets.forEach((pkt, i) => {
          const r = { x: px(6) + 2 + scroll + i * (119 + px(4)), y: bankY + 7, w: 119, h: 76 };
          if (r.x < W && r.x + r.w > 0) sim._drawPacketCard(ctx, r, pkt, { noCooldown: true, showCost: false });
        });
        ctx.restore();

        cards.forEach((card, i) => {
          const home = { x: cardX(W, i), y: cardY, angle: 0 };
          const slot = inFan(W, fan[dealt[i]]);
          const leaving = i !== picked;
          let spot = home;
          if (phase === "deal" || (leaving && phase === "back")) {
            const v = phase === "deal" ? slowDown(unit(q / DEAL)) : 1 - speedUp(unit(q / BACK));
            spot = { x: mix(slot.x, home.x, v), y: mix(slot.y, home.y, v), angle: mix(slot.angle, 0, v) };
          }
          if (leaving && phase === "out") spot = slot;
          // turning over: down to a tenth of the width, then the other side back to all of it (vfunc_37 at 0x10aa744)
          let open = phase !== "deal" && !card.hidden;
          let wide = 1;
          const span = phase === "reveal" ? REVEAL : FLIP;
          const turns = phase === "flip" ? !card.hidden : phase === "reveal" ? i === revealing : phase === "unflip" && leaving && !card.hidden;
          if (turns) {
            const v = unit(q / span) * 2;
            wide = v < 1 ? 1 - 0.9 * speedUp(v) : 0.1 + 0.9 * slowDown(v - 1);
            open = phase === "unflip" ? v < 1 : v >= 1;
          } else if (leaving && (phase === "back" || phase === "out")) open = false;
          drawCard(ctx, spot, wide, open, card, t, phase === "pick" || (i === picked && phase !== "deal"), i === picked);
        });

        drawCoinBank(ctx, W);
        const r = pauseRect(W);
        const pause = pic("IMAGE_UI_HUD_INGAME_PAUSE_BUTTON");
        if (pause) ctx.drawImage(pause, r.x, r.y, r.w, r.h);
        if (phase === "pick") {
          scene.buttons.push({ r, on: () => { sfx("Play_Pause"); paused = true; } });
          label(ctx, text("DANGER_ROOM_TITLE_PICK_REWARD", null, "Select a card to add to your progression!"), W / 2, cardY - px(20) - px(60) + px(30), 36, WHITE, "center", W - px(48));
          cards.forEach((card, i) => {
            const b = { x: cardX(W, i) + Math.trunc((CARD_W - px(110)) / 2), y: cardY + px(140), w: px(110), h: BTN_H };
            if (card.hidden) priceButton(ctx, b, card.price, () => reveal(i));
            else if (i === picked) pushButton(ctx, b, text("DANGER_ROOM_BUTTON_ACCEPT", null, "ACCEPT"), () => to("unflip", "Play_UI_Danger_CardFlip_Back"), false, 18.5); // size of the user's screenshot
          });
          if (picked >= 0) {
            // IMAGE_UI_DIALOG_ASSET_TINT_ROUNDED_BOX_9SLICE, tinted black at alpha 128
            const box = { x: px(16), y: trayY - px(68), w: W - px(32), h: px(60) };
            ctx.fillStyle = "rgba(0, 0, 0, 0.5)";
            ctx.beginPath();
            ctx.roundRect(box.x, box.y, box.w, box.h, 15);
            ctx.fill();
            drawNote(ctx, cardText(cards[picked]), W, box.y + px(4), px(52));
          }
        }
        if (phase === "out") {
          ctx.globalAlpha = unit(q / FADE);
          drawGrass(ctx, W);
          ctx.globalAlpha = 1;
        }
        shade(ctx, W, (128 / 255) * (1 - unit(t / DIM))); // the dialog's dimming goes (sub_10ac3d0)
        if (paused) pauseMenu(ctx, W);
      },
    });
  }

  const pauseRect = (W) => ({ x: W - 80, y: 10, w: 70, h: 70 });

  let coinRoll = null; // CoinBank vfunc_35 (0xc22850): the number runs for |difference| * 0.02 s, at most 0.5 s

  // UICoinBank stands next to the pause button here (sub_10a78b8; spacing of the user's screenshot of 2027-01-02)
  function drawCoinBank(ctx, W) {
    const sim = api.getSim();
    const x = pauseRect(W).x - 194;
    const bar = pic("IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE");
    const coin = pic("IMAGE_UI_HUD_INGAME_COIN");
    if (bar) sim._draw3SliceHorizontal(ctx, bar, x + 28, 10, 131, 35, 17);
    if (coin) ctx.drawImage(coin, x, 1, 55, 53);
    let shown = sim.coins || 0;
    if (coinRoll) {
      const v = unit((now() - coinRoll.start) / coinRoll.seconds);
      shown = mix(coinRoll.from, shown, v);
      if (v >= 1) coinRoll = null;
    }
    label(ctx, Math.round(shown).toLocaleString("en-US"), x + 101, 28, 16, OUTLINED, "center", 82);
  }

  // sub_10a78b8: the price beside IMAGE_UI_DANGERROOM_COIN_MIDSIZE, "Reveal for" 0.75 of the button's height above it
  function priceButton(ctx, r, price, on) {
    buttonFace(ctx, r, on, false);
    const coin = pic("IMAGE_UI_DANGERROOM_COIN_MIDSIZE");
    const art = pic("IMAGE_UI_GENERIC_PURPLEBUTTON");
    if (coin && art) {
      const cx = Math.trunc(art.width + 12 * S - coin.width);
      ctx.drawImage(coin, r.x + cx, r.y + ((art.height - coin.height) >> 1));
      label(ctx, String(price), r.x + cx - px(3), r.y + r.h / 2, 17.5, SHADED, "right");
    }
    label(ctx, text("DANGER_ROOM_REWARD_FOURTH_CARD", null, "Reveal for"), r.x + r.w / 2, r.y + r.h / 2 - 0.75 * r.h, 20, OUTLINED);
  }

  function dialogTray(ctx, W, y) {
    const fill = pic("IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE");
    const rim = pic("IMAGE_UI_DIALOG_ASSET_DIALOGBORDER");
    const x = -px(100);
    const w = W + px(200);
    if (fill) ctx.drawImage(fill, x, y + 10, w, px(102));
    if (rim) api.getSim()._draw9Slice(ctx, rim, x, y, w, px(102), 52);
  }

  // one centred line; a text wider than the box breaks at 0.618 of its length
  function drawNote(ctx, s, W, y, h) {
    const clean = String(s).replace(/\{[A-Z_]+\}|\^[^^]*\^/g, "").replace(/\s+/g, " ").trim();
    if (textWidth(ctx, clean, 20) <= W - px(48)) return label(ctx, clean, W / 2, y + h / 2, 20, OUTLINED);
    const space = clean.indexOf(" ", Math.trunc(clean.length * 0.618));
    const cut = space > 0 ? space : clean.lastIndexOf(" ");
    label(ctx, clean.slice(0, cut), W / 2, y + h * 0.27, 20, OUTLINED, "center", W - px(48));
    label(ctx, clean.slice(cut + 1), W / 2, y + h * 0.77, 20, OUTLINED, "center", W - px(48));
  }

  // sub_d6b648: a plant joins the seed bank, sun and Plant Food are added at the level start, a mower card restores the
  // first missing mower in row order (sub_13b9780)
  function play(out, card) {
    const run = getRun();
    const reward = { sun: 0, plantFood: 0 };
    delete run.intro;
    if (card) {
      run.cardDue = false; // sub_10af1fc
      if (card.type === "plant") {
        if (!run.plants.includes(card.plant)) run.plants.push(card.plant);
        const bank = out.state.seedBank;
        if (bank && Array.isArray(bank.includePlants) && !bank.includePlants.includes(card.plant)) bank.includePlants.push(card.plant);
      } else if (card.type === "sun") reward.sun = card.amount;
      else if (card.type === "plantfood") reward.plantFood = card.amount;
      else if (card.type === "mower") {
        const row = run.mowerRows.indexOf(false);
        if (row >= 0) run.mowerRows[row] = true;
      }
    }
    putRun(run);
    active.loading = true;
    api.loadLevel(out);
    active.loading = false;
    active.state = api.getState();
    active.levelLoaded = true;
    const sim = api.getSim();
    // read by the board's reset for a battle of this very state
    sim.dangerRoomRun = {
      state: active.state,
      plantFood: run.plantFood,
      mowerRows: run.mowerRows.slice(),
      rewardSun: reward.sun,
      rewardPlantFood: reward.plantFood,
    };
    api.play();
    fadeAway();
  }

  // the level the run generated is the one on the stage
  function inRunLevel() {
    return Boolean(active && active.levelLoaded && api.getState() === active.state);
  }

  /* ---------- called by the editor and the board ---------- */

  // the level the user picked in the file list
  const ART = [
    "IMAGE_TRANSITION_GRASSTILE", "IMAGE_UI_DIALOG_ASSET_DIALOGBORDER", "IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE",
    "IMAGE_UI_DANGERROOM_MOWER", "IMAGE_UI_DANGERROOM_RED_X", "IMAGE_UI_DANGERROOM_PLANTFOOD_ICON",
    "IMAGE_UI_GENERIC_GREENBUTTON", "IMAGE_UI_GENERIC_PURPLEBUTTON", "IMAGE_DANGERROOM_CARD_BACK",
    "IMAGE_DANGERROOM_CARD_FACE", "IMAGE_DANGERROOM_ACTIVE_STATE", "IMAGE_UI_DANGERROOM_COIN_MIDSIZE",
    "IMAGE_UI_HUD_INGAME_PAUSE_BUTTON", "IMAGE_UI_HUD_INGAME_COIN", "IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE",
  ];

  function open(path) {
    const match = ENTRY.exec(String(path || "").split("/").pop());
    if (!match) return;
    api.edit(); // the screen sits over the editor's view of the stage
    const world = match[1].toUpperCase();
    active = { world, path, state: api.getState(), levelLoaded: false, loading: false };
    pending = "";
    if (!loadRuns()[world]) putRun(newRun(0));
    // the first screen appears complete: its pictures are fetched first (given up after 3 s, they then pop in)
    const mine = active;
    const since = now();
    const wait = () => {
      if (active !== mine) return;
      const waiting = ART.filter((id) => !pic(id)).length;
      if (waiting && now() - since < 3) setTimeout(wait, 50);
      else startScreen();
    };
    wait();
  }

  // the editor loaded another level: the run screen no longer belongs to what is on the stage
  function stateChanged() {
    if (!active || active.loading || api.getState() === active.state) return;
    active = null;
    pending = "";
    hide();
    const sim = api.getSim();
    if (sim) sim.dangerRoomRun = null;
  }

  // the reward bag was tapped: what the run keeps is read while the unused mowers are still parked (sub_5f2684)
  function onLevelWon() {
    if (!inRunLevel()) return;
    const sim = api.getSim();
    const run = getRun();
    if (!run || run.over) return;
    run.maxPlantFood = Number(sim.maxPlantFood) || 3;
    run.plantFood = Math.max(0, Math.min(Number(sim.plantFood) || 0, run.maxPlantFood));
    run.mowerRows = [0, 1, 2, 3, 4].map((row) => (sim.mowers || []).some((m) => m && m.row === row && !m.used && !m.active));
    run.level += 1;
    run.cardDue = true;
    run.best = Math.max(run.best, run.level);
    putRun(run);
    active.levelLoaded = false;
    pending = "won";
  }

  // called on every HUD update: a lost level ends the run at once, whatever is pressed afterwards
  function poll() {
    if (!inRunLevel()) return;
    const sim = api.getSim();
    if (!sim || sim.outcome !== "lose") return;
    const run = getRun();
    if (!run || run.over) return;
    run.over = true;
    putRun(run);
    active.levelLoaded = false;
    pending = "lost";
  }

  // the battle was left (win screen's CONTINUE, lose screen's buttons, the pause menu's exit)
  function afterExit() {
    const was = pending;
    pending = "";
    if (!active) return;
    if (was === "won") startScreen(true);
    else if (was === "lost") lostScreen();
  }

  // the pause menu's REROLL / LEAVE: the run stays at its level, which is generated anew (EXIT_DANGER_ROOM_BODY)
  function onLevelLeft() {
    if (!inRunLevel()) return;
    active.levelLoaded = false;
    startScreen();
  }

  // the lose screen's retry button: a lost run cannot replay the level
  function takesRestart() {
    return Boolean(active && pending === "lost");
  }

  window.SolsticeDangerRoom = {
    mount(a) {
      api = a;
    },
    open,
    stateChanged,
    onLevelWon,
    poll,
    afterExit,
    onLevelLeft,
    takesRestart,
  };
})();
