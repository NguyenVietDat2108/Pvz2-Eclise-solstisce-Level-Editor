/* ============================================================================
 * Battle key mapping (static/keymap.mjs, 2026-12-25), after the on-screen controls of BlueStacks / Nox.
 * A key press is a tap on the screen point bound to it, sent through the canvas' own mouse handlers, so it does
 * exactly what clicking there does (same sounds, same refusals). Two kinds of binding:
 *  - named: a HUD button (seed slots, shovel, Plant Food, fast forward, pause, LET'S ROCK / CONTINUE). The point
 *    follows the button, and the key only works while that button is on screen.
 *  - taps: any point the player places on the screen.
 * The keys are drawn as round marks on the buttons while playing (hide / show: toolbar button or the ` key). Before
 * LET'S ROCK a mark on a button can be clicked and retyped right there; from then on the marks let the mouse through
 * to the game and keys are changed in the controls panel, which also adds tap spots and sets the look.
 * Keys are matched by KeyboardEvent.code (the physical key), and the default letters are not ones Vietnamese Telex
 * input rewrites. Bindings are kept in localStorage.
 * ============================================================================ */
const STORE = "solsticeKeymap.v1";
const SEED_SLOTS = 10;
const HIDE_CODE = "Backquote"; // hides / shows the marks, unless the player binds it to something
const NAMED = [
  ...Array.from({ length: SEED_SLOTS }, (_, i) => [`seed${i + 1}`, `Ô cây ${i + 1}`]),
  ["shovel", "Xẻng"], ["pf", "Thức ăn cây"], ["fast", "Tua nhanh"], ["pause", "Tạm dừng"], ["go", "LET'S ROCK / Tiếp tục"],
];
const DEFAULT_KEYS = Object.fromEntries([
  ...Array.from({ length: SEED_SLOTS }, (_, i) => [`seed${i + 1}`, `Digit${(i + 1) % 10}`]),
  ["shovel", "KeyQ"], ["pf", "KeyT"], ["fast", "KeyV"], ["pause", "Space"], ["go", "Enter"],
]);

const defaults = () => ({ keys: { ...DEFAULT_KEYS }, taps: [], show: true, opacity: 0.8 });
const clampOpacity = (v) => (Number.isFinite(v) ? Math.min(1, Math.max(0.25, v)) : 0.8);

const parse = (text) => {
  const saved = JSON.parse(text || "null");
  if (!saved || typeof saved !== "object") return defaults();
  const keys = { ...DEFAULT_KEYS };
  for (const [id] of NAMED) if (typeof (saved.keys || {})[id] === "string") keys[id] = saved.keys[id];
  const taps = (Array.isArray(saved.taps) ? saved.taps : [])
    .filter((t) => t && Number.isFinite(t.x) && Number.isFinite(t.y))
    .map((t) => ({ x: t.x, y: t.y, key: String(t.key || "") }));
  return { keys, taps, show: saved.show !== false, opacity: clampOpacity(saved.opacity) };
};

const load = () => {
  try {
    return parse(window.localStorage.getItem(STORE));
  } catch (_e) {
    return defaults();
  }
};

const keyLabel = (code) => {
  const named = { Space: "Space", Enter: "Enter", Tab: "Tab", ShiftLeft: "Shift", ShiftRight: "Shift phải", CapsLock: "Caps",
    Backquote: "`", Minus: "-", Equal: "=", BracketLeft: "[", BracketRight: "]", Backslash: "\\", Semicolon: ";",
    Quote: "'", Comma: ",", Period: ".", Slash: "/", ArrowUp: "↑", ArrowDown: "↓", ArrowLeft: "←", ArrowRight: "→" };
  return named[code] || code.replace(/^Key/, "").replace(/^Digit/, "").replace(/^Numpad/, "Num ");
};

const mid = (r) => ({ x: r.x + r.w / 2, y: r.y + r.h / 2 });

// The rectangle (design frame) of a named button while it is on screen, else null; anyPhase (the controls panel)
// gives every button its usual place
const buttonRect = (sim, id, anyPhase) => {
  const S = window.PvZ2ApkShared;
  const phase = sim.battlePhase;
  const fighting = phase === "playing" || phase === "last_stand_setup";
  if (id.startsWith("seed")) {
    const i = Number(id.slice(4)) - 1;
    const pkt = sim.seedPackets && sim.seedPackets[i];
    if (pkt && (fighting || phase === "chooser")) return sim._getSeedPacketRect(i, pkt);
    if (!anyPhase) return null;
    const lay = sim._getSeedSlotLayout();
    return i < lay.count ? { x: S.SEED_COL_X, y: sim._getSeedPacketTargetY(i), w: lay.w, h: lay.h } : null;
  }
  if (id === "shovel") return anyPhase || (fighting && !sim.isWhackAZombie && !sim.isBeghouled) ? S.HUD_SHOVEL_RECT : null;
  if (id === "pf") {
    const shown = anyPhase || (phase === "playing" && !sim.isBeghouled && sim._plantFoodUnlocked());
    return shown ? { ...S.HUD_PF_RECT, w: sim._getPlantFoodBankWidth() } : null;
  }
  if (id === "fast") return anyPhase || fighting ? S.HUD_FAST_RECT : null;
  if (id === "pause") return S.HUD_PAUSE_RECT;
  if (id === "go") {
    if (phase === "objectives_modal") return S.OBJ_CONT_RECT;
    return anyPhase || phase === "chooser" || phase === "last_stand_setup" ? S.CHOOSER_ROCK_RECT : null;
  }
  return null;
};

// The screens before LET'S ROCK. From there on a mark is only drawn and the mouse goes through it to the game, so a
// click never turns into retyping a key (user, 2026-12-25); the controls panel changes keys then
const beforeBattle = (sim) => ["intro_pan", "objectives_modal", "chooser"].includes(sim.battlePhase);

// where a button's mark sits: a corner or edge, so a click on the rest of the button still plays (d: mark size)
const markPoint = (id, r, d) => {
  if (id === "fast" || id === "pause") return { x: r.x + r.w / 2, y: r.y + r.h };
  if (id === "go") return { x: r.x + r.w - d * 0.2, y: r.y };
  return { x: r.x + d * 0.45, y: r.y + d * 0.45 };
};

export function initKeymap({ getSim, setStatus, showButton }) {
  let cfg = load();
  let editing = false; // the controls panel is open
  let waiting = null; // the mark waiting for a key: {named: id} or {tap: index}
  let opened = ""; // the bindings as they were when the panel opened (undo)
  let resumeLoop = false;
  let lastPointer = null;
  let drag = null; // a tap spot being moved
  let spawn = null; // the ghost of a tap spot dragged out of the panel

  const stage = document.getElementById("lawnStageBox");
  const canvas = document.getElementById("simCanvas");
  if (!stage || !canvas) return null;

  const layer = document.createElement("div");
  layer.id = "keymapLayer";
  layer.className = "km-layer hidden";
  stage.appendChild(layer);

  const panel = document.createElement("div");
  panel.id = "keymapPanel";
  panel.className = "km-panel hidden";
  // the game's own art: the pause menu's grass-and-gears topper, sunflower, cards, slider and stone buttons
  const art = (id) => `/api/asset/ui/${id}.png`;
  panel.innerHTML = `
    <div class="km-head">
      <img class="km-topper" src="${art("IMAGE_UI_PAUSEMENU_WINDOWTOPPER")}" alt="" draggable="false" />
      <img class="km-sun" src="${art("IMAGE_UI_PAUSEMENU_SUNFLOWER_TOPPER")}" alt="" draggable="false" />
      <span class="km-title">Điều khiển trò chơi</span>
      <button type="button" class="km-close" title="Đóng"></button>
    </div>
    <div class="km-body">
      <div class="km-card">
        <div class="km-sec">Thêm điều khiển</div>
        <div class="km-tile"><i></i><span>Điểm chạm</span></div>
        <div class="km-note">Kéo thả ra màn hình, hoặc bấm vào chỗ trống trên sân.</div>
      </div>
      <div class="km-card">
        <div class="km-sec">Hiển thị</div>
        <label class="km-row"><input type="checkbox" class="km-show" /><span>Hiện phím khi chơi</span></label>
        <div class="km-row"><span>Độ đậm</span>
          <span class="pvz-slider km-slider"><span class="pvz-slider-bar"></span><span class="pvz-slider-fill"></span><span class="pvz-slider-knob"></span>
            <input type="range" class="km-alpha" min="25" max="100" step="5" /></span>
        </div>
      </div>
      <div class="km-note km-help">Bấm vòng tròn rồi gõ phím mới. × hoặc Delete để xoá, kéo điểm chạm để dời. Trước khi bấm LET'S ROCK còn bấm thẳng vào phím trên nút để đổi được; vào trận rồi chỉ đổi ở bảng này.</div>
    </div>
    <div class="km-foot">
      <button type="button" class="km-btn km-reset">Mặc định</button>
      <button type="button" class="km-btn km-undo">Bỏ thay đổi</button>
      <button type="button" class="km-btn primary km-save">Lưu</button>
    </div>`;
  document.body.appendChild(panel);
  const showBox = panel.querySelector(".km-show");
  const alphaBox = panel.querySelector(".km-alpha");

  const save = () => {
    try { window.localStorage.setItem(STORE, JSON.stringify(cfg)); } catch (_e) {}
  };

  const frame = () => {
    const sim = getSim();
    const rect = canvas.getBoundingClientRect();
    if (!sim || !rect.width) return null;
    const o = sim._toCanvasCoords({ clientX: rect.left, clientY: rect.top });
    return { rect, ox: o.sx, oy: o.sy, kx: rect.width / canvas.width, ky: rect.height / canvas.height };
  };
  // client coordinates -> design frame, kept on the canvas
  const toDesign = (f, cx, cy) => ({
    x: Math.min(f.rect.width, Math.max(0, cx - f.rect.left)) / f.kx + f.ox,
    y: Math.min(f.rect.height, Math.max(0, cy - f.rect.top)) / f.ky + f.oy,
  });

  const tapAt = (p) => {
    const f = frame();
    if (!f) return;
    const opts = { clientX: f.rect.left + (p.x - f.ox) * f.kx, clientY: f.rect.top + (p.y - f.oy) * f.ky,
      button: 0, bubbles: true, cancelable: true };
    canvas.dispatchEvent(new MouseEvent("mousedown", opts));
    window.dispatchEvent(new MouseEvent("mouseup", opts));
    // the pointer goes back to the mouse, so a lifted seed or the shovel follows it and not the tapped button
    if (lastPointer) canvas.dispatchEvent(new MouseEvent("mousemove", { ...lastPointer, bubbles: true }));
  };

  const same = (a, b) => Boolean(a && b) && a.named === b.named && a.tap === b.tap;
  const dialogOpen = () => Boolean(document.querySelector(".dlg-backdrop:not(.hidden)")) || document.body.classList.contains("lvs-open");
  const gameOverlay = (sim) => Boolean(sim.tierUpgradeModal || sim.chooserAlmanacOpen || sim.chooserZenGardenOpen);

  const marks = new Map(); // "seed1" / "tap0" -> element
  const draw = () => {
    const sim = getSim();
    const f = frame();
    if (!sim || !f) return;
    const size = Math.round(Math.min(32, Math.max(20, f.rect.width * 0.024)));
    layer.style.setProperty("--km-size", size + "px");
    layer.style.setProperty("--km-alpha", String(cfg.opacity));
    const items = [];
    if (editing || !(gameOverlay(sim) || dialogOpen())) {
      for (const [id, title] of NAMED) {
        if (!editing && sim.paused && id !== "pause") continue;
        const r = buttonRect(sim, id, editing);
        if (r) items.push({ named: id, key: cfg.keys[id], at: markPoint(id, r, size / f.kx), title });
      }
      cfg.taps.forEach((t, i) => items.push({ tap: i, key: t.key, at: { x: t.x, y: t.y }, title: "Điểm chạm" }));
    }
    const seen = new Set();
    for (const b of items) {
      const id = b.named !== undefined ? b.named : `tap${b.tap}`;
      let el = marks.get(id);
      if (!el) {
        el = document.createElement("div");
        el.innerHTML = `<span class="km-label"></span><span class="km-x" title="Xoá phím">×</span><span class="km-tip">Gõ phím mới · Esc huỷ · Del xoá</span>`;
        if (b.named !== undefined) el.dataset.named = b.named;
        else el.dataset.tap = String(b.tap);
        el.title = b.title;
        layer.appendChild(el);
        marks.set(id, el);
      }
      seen.add(id);
      const left = ((b.at.x - f.ox) / canvas.width) * 100;
      const top = ((b.at.y - f.oy) / canvas.height) * 100;
      const wait = same(waiting, b);
      const cls = "km-key" + (b.tap !== undefined ? " tap" : "") + (b.key ? "" : " empty") + (wait ? " waiting" : "")
        + (left > 55 ? " flip" : "");
      if (el.className !== cls) el.className = cls;
      el.style.left = left + "%";
      el.style.top = top + "%";
      const label = wait ? "…" : b.key ? keyLabel(b.key) : "+";
      if (el.firstChild.textContent !== label) el.firstChild.textContent = label;
    }
    for (const [id, el] of marks) {
      if (seen.has(id)) continue;
      el.remove();
      marks.delete(id);
    }
  };

  const refresh = () => {
    const sim = getSim();
    const playing = !editing && cfg.show && Boolean(sim) && sim.mode === "battle";
    const locked = playing && !beforeBattle(sim);
    layer.classList.toggle("hidden", !editing && !playing);
    layer.classList.toggle("editing", editing);
    layer.classList.toggle("locked", locked);
    if (locked) waiting = null;
    if (editing || playing) draw();
    else waiting = null;
  };

  const paintSlider = () => {
    const min = Number(alphaBox.min), max = Number(alphaBox.max);
    alphaBox.parentElement.style.setProperty("--v", String((Number(alphaBox.value) - min) / (max - min)));
  };
  const syncControls = () => {
    showBox.checked = cfg.show;
    alphaBox.value = String(Math.round(cfg.opacity * 100));
    paintSlider();
    if (showButton) showButton.textContent = cfg.show ? "Ẩn phím" : "Hiện phím";
  };

  const setShow = (on) => {
    cfg.show = Boolean(on);
    waiting = null;
    save();
    syncControls();
    refresh();
    if (setStatus) setStatus(cfg.show ? "Đã hiện phím trên nút" : "Đã ẩn phím trên nút (bấm ` để hiện lại)");
  };

  // a key drives one binding only: taking it removes it from the others
  const assign = (target, code) => {
    for (const [id] of NAMED) if (cfg.keys[id] === code) cfg.keys[id] = "";
    cfg.taps.forEach((t) => { if (t.key === code) t.key = ""; });
    if (target.named !== undefined) cfg.keys[target.named] = code;
    else if (cfg.taps[target.tap]) cfg.taps[target.tap].key = code;
    save();
  };

  // a button's mark loses its key; a tap spot is taken off the screen
  const remove = (target) => {
    if (target.named !== undefined) cfg.keys[target.named] = "";
    else cfg.taps.splice(target.tap, 1);
    save();
  };

  const addTap = (cx, cy) => {
    const f = frame();
    if (!f) return;
    cfg.taps.push({ ...toDesign(f, cx, cy), key: "" });
    waiting = { tap: cfg.taps.length - 1 };
    save();
    draw();
  };

  // the panel takes the tray's place beside the lawn; without the tray it floats mid-screen (its title bar drags it)
  const placePanel = () => {
    const dock = document.getElementById("sideDock");
    const r = dock && dock.getBoundingClientRect();
    const beside = r && r.width > 200;
    panel.style.left = (beside ? r.left : Math.max(8, (window.innerWidth - 350) / 2)) + "px";
    panel.style.top = (beside ? r.top : 120) + "px";
    panel.style.width = (beside ? r.width : 350) + "px";
    panel.style.height = beside ? r.height + "px" : "auto";
  };

  const setEditing = (on) => {
    const sim = getSim();
    if (!sim || on === editing) return;
    editing = on;
    waiting = null;
    drag = null;
    if (on) {
      // the battle holds still while controls are placed; the last frame stays on the canvas
      resumeLoop = sim.running;
      sim.stopLoop();
      opened = JSON.stringify(cfg);
      syncControls();
      placePanel();
      panel.classList.remove("hidden");
    } else {
      save();
      panel.classList.add("hidden");
      if (resumeLoop) sim.startLoop();
    }
    refresh();
  };

  // ---- mouse ----
  // a press on a mark: its × removes it, anywhere else picks it (and starts moving a tap spot in the panel)
  layer.addEventListener("mousedown", (ev) => {
    if (ev.button !== 0 || (!editing && !beforeBattle(getSim()))) return;
    ev.preventDefault();
    ev.stopPropagation();
    const el = ev.target.closest(".km-key");
    if (!el) {
      if (editing) addTap(ev.clientX, ev.clientY);
      return;
    }
    const target = el.dataset.named !== undefined ? { named: el.dataset.named } : { tap: Number(el.dataset.tap) };
    if (ev.target.closest(".km-x")) {
      remove(target);
      waiting = null;
    } else {
      waiting = target;
      if (editing && target.tap !== undefined) drag = { tap: target.tap, x: ev.clientX, y: ev.clientY, moved: false };
    }
    draw();
  });
  // a press elsewhere drops a waiting mark; off the screen and the panel (toolbar) it also closes the panel
  document.addEventListener("mousedown", (ev) => {
    const el = ev.target;
    layer.classList.add("held"); // while a button is held the marks let the mouse through to the canvas
    if (editing) {
      if (!stage.contains(el) && !panel.contains(el) && !(el.closest && el.closest("#btnKeymap, #btnKeyShow"))) setEditing(false);
    } else if (waiting && !(el.closest && el.closest(".km-key"))) {
      waiting = null;
      draw();
    }
  }, true);
  window.addEventListener("mousemove", (ev) => {
    if (ev.isTrusted && ev.target === canvas) lastPointer = { clientX: ev.clientX, clientY: ev.clientY };
    if (spawn) {
      spawn.style.left = ev.clientX + "px";
      spawn.style.top = ev.clientY + "px";
    }
    const tap = drag && cfg.taps[drag.tap];
    if (!tap || (!drag.moved && Math.hypot(ev.clientX - drag.x, ev.clientY - drag.y) < 5)) return;
    drag.moved = true;
    const f = frame();
    if (!f) return;
    Object.assign(tap, toDesign(f, ev.clientX, ev.clientY));
    draw();
  }, true);
  window.addEventListener("mouseup", (ev) => {
    layer.classList.remove("held");
    if (spawn) {
      spawn.remove();
      spawn = null;
      const r = stage.getBoundingClientRect();
      if (ev.clientX >= r.left && ev.clientX <= r.right && ev.clientY >= r.top && ev.clientY <= r.bottom) addTap(ev.clientX, ev.clientY);
    }
    if (drag && drag.moved) {
      waiting = null;
      save();
      draw();
    }
    drag = null;
    requestAnimationFrame(refresh); // the click may have been LET'S ROCK: the marks lock at once
  }, true);

  panel.querySelector(".km-tile").addEventListener("mousedown", (ev) => {
    ev.preventDefault();
    spawn = document.createElement("div");
    spawn.className = "km-ghost";
    spawn.style.left = ev.clientX + "px";
    spawn.style.top = ev.clientY + "px";
    document.body.appendChild(spawn);
  });
  panel.querySelector(".km-head").addEventListener("mousedown", (ev) => {
    if (ev.target.closest(".km-close")) return;
    ev.preventDefault();
    const r = panel.getBoundingClientRect();
    const dx = ev.clientX - r.left, dy = ev.clientY - r.top;
    const move = (m) => {
      panel.style.left = Math.min(window.innerWidth - 60, Math.max(0, m.clientX - dx)) + "px";
      panel.style.top = Math.min(window.innerHeight - 40, Math.max(0, m.clientY - dy)) + "px";
    };
    window.addEventListener("mousemove", move);
    window.addEventListener("mouseup", () => window.removeEventListener("mousemove", move), { once: true });
  });
  panel.querySelector(".km-close").addEventListener("click", () => setEditing(false));
  panel.querySelector(".km-save").addEventListener("click", () => setEditing(false));
  panel.querySelector(".km-undo").addEventListener("click", () => {
    cfg = parse(opened);
    waiting = null;
    save();
    syncControls();
    draw();
  });
  panel.querySelector(".km-reset").addEventListener("click", () => {
    cfg = { ...defaults(), show: cfg.show, opacity: cfg.opacity };
    waiting = null;
    save();
    draw();
  });
  showBox.addEventListener("change", () => setShow(showBox.checked));
  alphaBox.addEventListener("input", () => {
    cfg.opacity = clampOpacity(Number(alphaBox.value) / 100);
    paintSlider();
    save();
    draw();
  });
  window.addEventListener("resize", () => requestAnimationFrame(() => {
    if (editing) placePanel();
    refresh();
  }));

  // ---- keys: capture phase, ahead of the page's other shortcuts ----
  window.addEventListener("keydown", (ev) => {
    const sim = getSim();
    if (!sim) return;
    const el = ev.target;
    const tag = ((el && el.tagName) || "").toUpperCase();
    if ((tag === "INPUT" && el.type !== "checkbox" && el.type !== "range") || tag === "TEXTAREA" || tag === "SELECT"
      || (el && el.isContentEditable)) return;
    if (ev.ctrlKey || ev.metaKey || ev.altKey) return;
    const swallow = () => {
      ev.preventDefault();
      ev.stopPropagation();
    };

    if (waiting) {
      swallow();
      if (ev.repeat) return;
      if (ev.key === "Delete" || ev.key === "Backspace") remove(waiting);
      else if (ev.key !== "Escape") {
        if (!ev.code) return; // an input method's composed character has no physical key
        assign(waiting, ev.code);
        if (setStatus) setStatus(`Đã gán phím ${keyLabel(ev.code)}`);
      }
      waiting = null;
      draw();
      return;
    }
    if (editing) {
      swallow();
      if (ev.key === "Escape") setEditing(false);
      return;
    }

    if (sim.mode !== "battle" || !ev.code) return;
    // an open overlay of the game or of the page keeps its own keys
    if (gameOverlay(sim) || dialogOpen()) return;
    let code = ev.code;
    const bound = (c) => NAMED.some(([id]) => cfg.keys[id] === c) || cfg.taps.some((t) => t.key === c);
    // the number pad types the same numbers unless it is bound on its own
    if (/^Numpad\d$/.test(code) && !bound(code)) code = code.replace("Numpad", "Digit");
    if (!bound(code)) {
      if (code !== HIDE_CODE) return;
      swallow();
      if (!ev.repeat) setShow(!cfg.show);
      return;
    }
    swallow();
    if (document.activeElement && document.activeElement.tagName === "BUTTON") document.activeElement.blur();
    if (ev.repeat || sim._ptrHeld) return; // a held key or a drag in progress
    const tap = cfg.taps.find((t) => t.key === code);
    if (tap) return tapAt(tap);
    const [id] = NAMED.find(([n]) => cfg.keys[n] === code);
    if (sim.paused && id !== "pause") return;
    const rect = buttonRect(sim, id, false);
    if (rect) tapAt(mid(rect));
  }, true);

  // the marks follow the buttons (belt packets move, buttons come and go with the battle phase)
  window.setInterval(() => { if (!editing) refresh(); }, 150);
  syncControls();

  return {
    toggle: () => {
      const sim = getSim();
      if (!editing && (!sim || sim.mode !== "battle")) {
        if (setStatus) setStatus("Vào trận rồi mới chỉnh phím tắt được", true);
        return;
      }
      setEditing(!editing);
    },
    toggleShow: () => setShow(!cfg.show),
    close: () => {
      waiting = null;
      setEditing(false);
    },
    config: () => cfg,
  };
}
