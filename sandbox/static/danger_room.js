// A Danger Room run: the screen between its levels (DangerRoomStatScreen) and what is kept per world (DangerRoomInfo:
// level cl, best hl, carried Plant Food pfco, mower rows l, seed bank sb). Opening a world's <WORLD>_DANGERROOM
// level shows it; each level comes from the server's generator (danger_room.py). A lost run starts again at level 1
// (sub_d6ba94 resets the info; StartingLives and the checkpoint levels of the property sheet are never read). The
// order of the game: the stat dialog, then three cards to pick one from, then straight into the level.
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

  // DangerRoomInfo of a new run: level 1, no carried Plant Food, every mower, the world's StartingPlants (plants null)
  function newRun(best) {
    return { level: 1, plantFood: 0, maxPlantFood: 3, mowerRows: [true, true, true, true, true], plants: null, best: best || 0, over: false };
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
  const hardShadow = (fill) => ({ fill, outline: "", outlineW: 0, shadow: "#000000", sdx: 2, sdy: 3, sblur: 0 });
  const WHITE = hardShadow("#ffffff"); // 0x2575848 / 0x2575858
  const SCORE = hardShadow("#ffba00"); // 0x2575868
  const FOOD = hardShadow("#80e000"); // 0x25758a8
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

  function label(ctx, s, x, midY, size, style, align, maxW) {
    const sim = api.getSim();
    let pt = size;
    if (maxW) {
      ctx.font = font(pt);
      const w = ctx.measureText(s).width;
      if (w > maxW) pt = (pt * maxW) / w; // FontIfShrunk
    }
    return sim._drawPvzText(ctx, s, x, midY + pt * (4 / 3) * S * 0.335, font(pt), style, align || "center");
  }

  function pushButton(ctx, r, caption, on) {
    const held = pointer && pointer.button && pointer.button.r.x === r.x && pointer.button.r.y === r.y;
    const im = pic(held ? "IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN" : "IMAGE_UI_GENERIC_PURPLEBUTTON");
    if (im) api.getSim()._draw3SliceHorizontal(ctx, im, r.x, r.y, r.w, r.h, 32);
    label(ctx, caption, r.x + r.w / 2, r.y + r.h / 2, 20, { fill: "#ffffff", outline: "", outlineW: 0, shadow: "rgba(8,28,16,0.78)", sdx: 0.85, sdy: 1.8, sblur: 0.8 }, "center", r.w - 20);
    scene.buttons.push({ r, on });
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

  // sub_10a8288: the dialog before a level, after a win and at the end of a run, with DangerRoomDialogContents
  // (vfunc_37 0xd20dec: three rows, labels right-aligned to the middle - S(0), values from the middle + S(10))
  function statDialog(title, run, lost, buttons) {
    show({
      draw(ctx, W, t) {
        shade(ctx, W, 128 / 255);
        const w = px(454);
        // UNVERIFIED: the height the dialog class gives the contents (at least S(200)); rows, button and rim fit here
        const h = Math.max(px(200), px(20) + px(126) + Math.trunc(1.35 * BTN_H) + 8);
        const x = Math.trunc((W - w) / 2);
        const y = Math.trunc((H - h) / 2);
        dialogBox(ctx, x, y, w, h);
        label(ctx, title, W / 2, y - px(80) + px(40), 36, WHITE, "center", W - px(48));
        const mid = x + (w >> 1);
        const value = mid + px(10);
        const top = y + px(5);
        const rowMid = (off) => top + px(off) + px(37) / 2;
        if (lost) {
          label(ctx, text("DANGER_ROOM_CURRENT_LEVEL", null, "Score:"), mid, rowMid(15), 24, WHITE, "right");
          label(ctx, String(run.level), value, rowMid(15), 24, SCORE, "left");
        } else {
          label(ctx, text("DANGER_ROOM_MOWERS_LEFT", null, "Mowers Left:"), mid, rowMid(15), 24, WHITE, "right", (w >> 1) - 30);
          const mower = pic("IMAGE_UI_DANGERROOM_MOWER");
          const cross = pic("IMAGE_UI_DANGERROOM_RED_X");
          const left = run.mowerRows.filter(Boolean).length;
          if (mower) {
            // five mowers in a row; the missing ones, counted from the right, are crossed out (sub_d2120c)
            const fit = Math.min(1, (x + w - 24 - value) / (5 * mower.width + 4 * px(6)));
            for (let i = 0; i < 5; i++) {
              const mx = value + i * (mower.width + px(6)) * fit;
              ctx.drawImage(mower, mx, top + px(15) + px(3), mower.width * fit, mower.height * fit);
              if (i >= left && cross) ctx.drawImage(cross, mx, top + px(15) - px(4), cross.width * fit, cross.height * fit);
            }
          }
          const food = text("DANGER_ROOM_PLANTFOOD", null, "Plant Food:");
          const fw = label(ctx, food, mid, rowMid(89), 24, WHITE, "right");
          label(ctx, String(run.plantFood), value, rowMid(89), 24, FOOD, "left");
          const icon = pic("IMAGE_UI_DANGERROOM_PLANTFOOD_ICON");
          if (icon) ctx.drawImage(icon, mid - fw - px(10) - icon.width, top + px(89) + px(6) - 6);
        }
        label(ctx, text("DANGER_ROOM_HIGHEST", null, "High Score:"), mid, rowMid(52), 24, WHITE, "right");
        label(ctx, String(run.best), value, rowMid(52), 24, SCORE, "left");
        // PVZ2UIDialog (0x10de0e0): buttons S(105)..S(150) wide, 1.35 button heights above the lower edge, spread evenly
        ctx.font = font(20);
        const widths = buttons.map(([caption]) => Math.min(px(150), Math.max(px(105), Math.ceil(ctx.measureText(caption).width) + 2 * px(15))));
        const gap = (w - widths.reduce((a, b) => a + b, 0)) / buttons.length;
        let bx = x + gap / 2;
        buttons.forEach(([caption, on], i) => {
          pushButton(ctx, { x: Math.trunc(bx), y: y + Math.trunc(h - 1.35 * BTN_H), w: widths[i], h: BTN_H }, caption, on);
          bx += widths[i] + gap;
        });
        shade(ctx, W, 1 - t / 0.6); // sub_10ac3d0: 0.6 s out of black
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
      [fresh ? text("DANGER_ROOM_BUTTON_START", null, "START GAME") : text("DANGER_ROOM_BUTTON_NEXT_LEVEL", null, "NEXT LEVEL"),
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
    // a card after every win; on a world's first visit also before level 1 (sub_10a5818: while the intro narration
    // "nar_dgr_<world>" is unseen, sub_1246048, it builds the cards with sub_10a5f50)
    if (run.level > 1 || run.intro) {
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
    if (card.type === "plant") {
      const plant = plantEntry(card.plant);
      return (plant && (plant.tooltip || plant.name)) || card.plant;
    }
    if (card.type === "sun") return text("DANGER_ROOM_REWARD_SUN_DESC", { SUN_COUNT: card.amount }, `Starts you off with an extra ${card.amount} sun`);
    if (card.type === "plantfood") return text("DANGER_ROOM_REWARD_PLANTFOOD_DESC_SINGULAR", null, "Starts you off with an extra Plant Food");
    return text("DANGER_ROOM_REWARD_MOWER_DESC_SINGULAR", null, "Restores one missing lawn mower at the start of the level");
  }

  // what a card shows, centred on (0, 0): a plant plays its idle S(20) below the middle, the rest is one picture
  function drawCardArt(ctx, card, t) {
    const sim = api.getSim();
    if (card.type !== "plant") {
      const gift = pic(GIFT_ART[card.type]);
      if (gift) ctx.drawImage(gift, -gift.width / 2, -gift.height / 2);
      return;
    }
    const plant = plantEntry(card.plant);
    if (plant) sim._drawChooserPlantPreview(ctx, { x: -80, y: -110 + px(20), w: 160, h: 200 }, plant, sim._chooserPreviewCanvas, 6, 6, 0.8);
  }

  const DEAL = 0.65; // sub_10a9fc8
  const FLIP = 0.35; // sub_10a997c, sub_10ade74
  const BACK = 0.65; // sub_10a9c30
  const DECK = 15; // sub_10ae3c4: at most 15 cards are shown in the fan

  function cardScreen(out, cards) {
    const run = getRun();
    const sim = api.getSim();
    const packets = run.plants.map((id) => sim._makePacketEntry(id, 1));
    let phase = "deal";
    let since = now();
    let picked = -1;
    let scroll = 0;
    const jitter = Array.from({ length: DECK }, () => [(Math.random() * 2 - 1) * 2.5, Math.random() * px(6) - px(3)]); // sub_10ae3c4
    const to = (name, sound) => {
      phase = name;
      since = now();
      if (sound) sfx(sound);
    };
    const cardY = H - px(180) - CARD_H;
    const cardX = (W, i) => Math.trunc(i === 0 ? W / 2 - px(272) : i === 1 ? W / 2 - CARD_W / 2 : W / 2 + px(272) - CARD_W);
    const trayY = H - px(102);
    sfx("Play_UI_Danger_CardSlide");

    const drawCard = (ctx, x, y, angle, turn, card, t, lit) => {
      // turn 0 = back, 1 = face; the picture narrows to an edge half-way
      const im = pic(turn < 0.5 ? "IMAGE_DANGERROOM_CARD_BACK" : "IMAGE_DANGERROOM_CARD_FACE");
      ctx.save();
      ctx.translate(x + CARD_W / 2, y + CARD_H / 2);
      ctx.rotate(angle);
      ctx.scale(Math.max(0.01, Math.abs(1 - 2 * turn)), 1);
      if (im) ctx.drawImage(im, -CARD_W / 2, -CARD_H / 2);
      if (lit && im) {
        ctx.globalCompositeOperation = "lighter";
        ctx.globalAlpha = 0.35; // UNVERIFIED: the strength of the additive pass over a picked card
        ctx.drawImage(im, -CARD_W / 2, -CARD_H / 2);
        ctx.globalCompositeOperation = "source-over";
        ctx.globalAlpha = 1;
      }
      if (turn >= 0.5) drawCardArt(ctx, card, t);
      ctx.restore();
    };

    show({
      dragArea: { x: 0, y: trayY, w: 1e5, h: px(102) },
      drag(dx) {
        const min = Math.min(0, canvas.width - px(12) - packets.length * (119 + px(4)));
        scroll = Math.max(min, Math.min(0, scroll + dx));
      },
      click(x, y) {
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
        else if (phase === "unflip" && k >= FLIP) to("back", "Play_UI_Danger_CardSlide_Back");
        else if (phase === "back" && k >= BACK) return play(out, cards[picked]);
        const q = now() - since;

        // the deck hangs fanned out from above the screen (sub_10ae3c4)
        const deckX = W / 2;
        const deckY = cardY - px(320);
        const step = Math.min(115 / (DECK - 1), 30);
        for (let i = 0; i < DECK; i++) {
          const a = ((-step * (DECK - 1)) / 2 + i * step + jitter[i][0]) * (Math.PI / 180);
          const r = CARD_H * 0.6 + jitter[i][1];
          drawCard(ctx, deckX - Math.sin(a) * r - CARD_W / 2, deckY + Math.cos(a) * r - CARD_H / 2, a, 0, null, t);
        }

        // the strip along the top: the upper middle third of the dialog rim
        const rim = pic("IMAGE_UI_DIALOG_ASSET_DIALOGBORDER");
        if (rim) ctx.drawImage(rim, rim.width / 3, 0, rim.width / 3, rim.height / 3, 0, -px(3), W, Math.trunc(rim.height / 3));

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
          if (r.x < W && r.x + r.w > 0) sim._drawPacketCard(ctx, r, pkt, { noCooldown: true, alwaysWhiteCost: true });
        });
        ctx.restore();

        cards.forEach((card, i) => {
          const x = cardX(W, i);
          let turn = phase === "deal" ? 0 : phase === "flip" ? q / FLIP : 1;
          let cx = x;
          let cy = cardY;
          let angle = 0;
          const travel = phase === "deal" ? Math.min(1, q / DEAL) : phase === "back" && i !== picked ? 1 - Math.min(1, q / BACK) : 1;
          if (i !== picked && phase === "unflip") turn = 1 - q / FLIP;
          if (i !== picked && phase === "back") turn = 0;
          if (travel < 1) {
            const fromX = deckX - CARD_W / 2;
            const fromY = deckY + CARD_H * 0.6 - CARD_H / 2;
            cx = fromX + (x - fromX) * travel;
            cy = fromY + (cardY - fromY) * travel;
            angle = travel * 2 * Math.PI;
          }
          drawCard(ctx, cx, cy, angle, Math.max(0, Math.min(1, turn)), card, t, i === picked);
        });

        if (phase === "pick") {
          label(ctx, text("DANGER_ROOM_TITLE_PICK_REWARD", null, "Select a card to add to your progression!"), W / 2, cardY - px(80) + px(30), 36, WHITE, "center", W - px(48));
          const pause = pic("IMAGE_UI_HUD_INGAME_PAUSE_BUTTON");
          if (pause) {
            const r = { x: W - 80, y: 8, w: 70, h: 70 };
            ctx.drawImage(pause, r.x, r.y, r.w, r.h);
            scene.buttons.push({ r, on: () => startScreen() });
          }
        }
        if (picked < 0) return;
        const x = cardX(W, picked);
        const corner = pic("IMAGE_DANGERROOM_ACTIVE_STATE");
        if (corner) {
          const o = px(6);
          for (const [sx, sy] of [[1, 1], [-1, 1], [1, -1], [-1, -1]]) {
            ctx.save();
            ctx.translate(sx > 0 ? x - o : x + CARD_W + o, sy > 0 ? cardY - o : cardY + CARD_H + o);
            ctx.scale(sx, sy);
            ctx.drawImage(corner, 0, 0);
            ctx.restore();
          }
        }
        if (phase !== "pick") return;
        pushButton(ctx, { x: x + Math.trunc((CARD_W - px(110)) / 2), y: cardY + px(140), w: px(110), h: BTN_H },
          text("DANGER_ROOM_BUTTON_ACCEPT", null, "ACCEPT"), () => to("unflip", "Play_UI_Danger_CardFlip"));
        // IMAGE_UI_DIALOG_ASSET_TINT_ROUNDED_BOX_9SLICE, tinted black at alpha 128
        const box = { x: px(16), y: trayY - px(68), w: W - px(32), h: px(60) };
        ctx.fillStyle = "rgba(0, 0, 0, 0.5)";
        ctx.beginPath();
        ctx.roundRect(box.x, box.y, box.w, box.h, 15);
        ctx.fill();
        drawNote(ctx, cardText(cards[picked]), W, box.y + px(4), px(52));
      },
    });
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
    ctx.font = font(20);
    const clean = String(s).replace(/\{[A-Z_]+\}|\^[^^]*\^/g, "").replace(/\s+/g, " ").trim();
    if (ctx.measureText(clean).width <= W - px(48)) return label(ctx, clean, W / 2, y + h / 2, 20, OUTLINED);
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
    run.intro = false;
    if (card) {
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
    hide();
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
  }

  // the level the run generated is the one on the stage
  function inRunLevel() {
    return Boolean(active && active.levelLoaded && api.getState() === active.state);
  }

  /* ---------- called by the editor and the board ---------- */

  // the level the user picked in the file list
  function open(path) {
    const match = ENTRY.exec(String(path || "").split("/").pop());
    if (!match) return;
    api.edit(); // the screen sits over the editor's view of the stage
    const world = match[1].toUpperCase();
    active = { world, path, state: api.getState(), levelLoaded: false, loading: false };
    pending = "";
    if (!loadRuns()[world]) putRun(Object.assign(newRun(0), { intro: true }));
    startScreen();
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
    takesRestart,
  };
})();
