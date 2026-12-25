/* ============================================================================
 * Level settings editor (static/level_settings.js, 2026-12-19)
 * One large panel over the lawn, laid out like a settings page: sections on the left, one row per setting (title, the
 * JSON key it writes, a description, the control, a bar when it is set), a search over every row, and a switch between
 * this view and the level's raw JSON.
 *  - The rows are the editor's existing controls (dock panes "Waves & actions" and "Settings / JSON"), moved here
 *    unchanged, so app.js keeps binding them by id.
 *  - The ELM 9.2 studio (elm_engine.js) is hosted in the sections that use it: initial setup, waves, events, costs.
 *  - The summary section is drawn from SolsticeElmEngine.computeSummary (the ELM Ver-9.2 Summary sheet: zombie count
 *    per row, lane point distribution, points per wave against the point guide).
 * JSON keys come from sandbox/level_codec.py (META_FIELDS, META_SLOTS, WAVE_FIELDS, GROUPS).
 * ============================================================================ */
(function () {
  "use strict";

  const $ = (id) => document.getElementById(id);
  const esc = (s) => String(s ?? "").replace(/[&<>"]/g, (c) => ({ "&": "&amp;", "<": "&lt;", ">": "&gt;", '"': "&quot;" }[c]));
  const r2 = (v) => Math.round(Number(v || 0) * 100) / 100;
  // icons are the game's own art (the same pictures as game_icons.mjs)
  const gico = (id) => `<img class="gico" alt="" draggable="false" src="/api/asset/ui/${id}.png">`;
  const LEVEL_TYPE = "IMAGE_UI_PENNY_PURSUITS_LEVEL_ICONS_TYPE_ICON_";
  const FLAG = gico("IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT");

  const SECTIONS = [
    { id: "level", title: "Màn chơi", icon: `${LEVEL_TYPE}NORMAL` },
    { id: "stage", title: "Sân và stage", icon: "IMAGE_UI_DANGERROOM_MOWER", elm: "initial" },
    { id: "seeds", title: "Bộ bài", icon: "IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_MODIFIER_ICONS_DIFFICULTY_MODIFIER_SEED_PACKET" },
    { id: "waves", title: "Đợt quái", icon: "IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBIEHEAD", elm: "waves" },
    { id: "events", title: "Sự kiện (18)", icon: "IMAGE_UI_PERKS_RIFT_ICON_SHOCKWAVE", elm: "events" },
    { id: "goals", title: "Mục tiêu", icon: "IMAGE_UI_GENERIC_STAR_ICON" },
    { id: "summary", title: "Tổng kết", icon: `${LEVEL_TYPE}ARENA` },
    { id: "costs", title: "Từ điển giá", icon: "IMAGE_UI_QUESTS_COIN_ICON", elm: "codenames" },
    { id: "modules", title: "Module khác", icon: "IMAGE_UI_HUD_SETTINGSBUTTON_BUTTONS_HUD_SETTINGS_NORMAL" },
  ];

  // control id -> [section, JSON key written (sandbox/level_codec.py), description]
  const FIELDS = {
    inpLevelName: ["level", "LevelDefinition.Name", "Tên màn hiện khi vào trận; để trống thì bỏ khóa."],
    inpLevelDesc: ["level", "LevelDefinition.Description", "Dòng mô tả phụ dưới tên màn."],
    inpLevelNum: ["level", "LevelDefinition.LevelNumber", "Số thứ tự màn trong thế giới."],
    selLoot: ["level", "LevelDefinition.Loot", "Phần thưởng khi thắng (RTID)."],
    selMusic: ["level", "LevelDefinition.MusicType", "Nhạc nền; để trống thì theo stage."],
    inpStartingSun: ["level", "LevelDefinition.StartingSun", "Sun lúc bắt đầu màn."],
    inpStartingPF: ["level", "LevelMutatorStartingPlantfoodProps.StartingPlantfoodOverride", "Plant Food có sẵn lúc bắt đầu."],
    inpZombieLevel: ["level", "LevelDefinition.ZombieLevel", "Cấp sức mạnh của quái."],
    selSunDropper: ["level", "LevelDefinition.Modules: SunDropperProperties", "Tốc độ rơi Sun từ trời."],
    selJam: ["level", "LevelDefinition.Modules: StageModuleProperties", "Module kích hoạt nhạc Jam (Neon Mixtape)."],
    chkNoSunDropper: ["level", "LevelDefinition.Modules: SunDropperProperties", "Bỏ hẳn module Sun rơi."],
    chkDisableBoosts: ["level", "LevelDefinition.DisablePlantBoosts", "Cấm dùng boost cây."],
    chkNoBuyPF: ["level", "LevelDefinition.SuppressPlantfoodPurchase", "Cấm mua Plant Food trong trận."],
    selStage: ["stage", "LevelDefinition.StageModule", "Stage của màn (LEVELMODULES)."],
    selIntroModule: ["stage", "LevelDefinition.Modules: IntroModuleProperties", "Module mở đầu màn."],
    selMowers: ["stage", "LevelDefinition.Modules: LawnMowerProperties", "Loại xe cắt cỏ."],
    selSeedMode: ["seeds", "SeedBankProperties.SelectionMethod", "Tự chọn, khóa sẵn hoặc băng chuyền (ConveyorSeedBankProperties)."],
    selSeedSlots: ["seeds", "SeedBankProperties.OverrideSeedSlotsCount", "Ghi đè số ô bài."],
    inpWaveCountMeta: ["waves", "WaveManagerProperties.WaveCount", "Số đợt của màn."],
    inpFlagInterval: ["waves", "WaveManagerProperties.FlagWaveInterval", "Cứ bao nhiêu đợt thì có một đợt cờ (điểm ×2.5)."],
    inpFirstWaveSecs: ["waves", "WaveManagerProperties.ZombieCountdownFirstWaveSecs", "Số giây trước đợt 1."],
    inpFirstWaveConvSecs: ["waves", "WaveManagerProperties.ZombieCountdownFirstWaveConveyorSecs", "Số giây trước đợt 1 khi dùng băng chuyền."],
    inpMinWaveHp: ["waves", "WaveManagerProperties.MinNextWaveHealthPercentage", "Tỉ lệ máu quái còn lại tối thiểu để gọi đợt kế."],
    inpMaxWaveHp: ["waves", "WaveManagerProperties.MaxNextWaveHealthPercentage", "Tỉ lệ máu quái còn lại tối đa để gọi đợt kế."],
    chkSuppressFlag: ["waves", "WaveManagerProperties.SuppressFlagZombie", "Đợt cờ không có zombie cầm cờ."],
    chkEscalation: ["waves", "LevelEscalationModuleProperties", "Bật module Escalation (đợt cộng thêm điểm theo thời gian)."],
    inpEscFlags: ["waves", "LevelEscalationModuleProperties.FlagCount", "Số cờ của Escalation."],
    inpEscWavesPerFlag: ["waves", "LevelEscalationModuleProperties.WavesPerFlag", "Số đợt mỗi cờ."],
    inpEscStartPts: ["waves", "LevelEscalationModuleProperties.StartingPoints", "Điểm khởi đầu."],
    inpEscIncPts: ["waves", "LevelEscalationModuleProperties.PointIncrementPerWave", "Điểm cộng thêm mỗi đợt."],
    inpEscPF: ["waves", "LevelEscalationModuleProperties.PlantfoodToSpawnCount", "Số Plant Food rơi."],
    inpBeatTitle: ["goals", "StarChallengeBeatTheLevelProps.DescriptiveName", "Tên mục tiêu qua màn."],
    inpBeatDesc: ["goals", "StarChallengeBeatTheLevelProps.Description", "Mô tả mục tiêu qua màn."],
    chkChLastStand: ["goals", "LastStandMinigameProperties", "Chế độ Last Stand (dựng thế trận trước khi quái tới)."],
    inpLastStandSun: ["goals", "LastStandMinigameProperties.StartingSun", "Sun cho Last Stand."],
    inpLastStandPF: ["goals", "LastStandMinigameProperties.StartingPlantfood", "Plant Food cho Last Stand."],
    chkChSunBombs: ["goals", "SunBombChallengeProperties", "Sun nổ khi rơi."],
    inpSunBombPlantDmg: ["goals", "SunBombChallengeProperties.PlantDamage", "Sát thương Sun nổ lên cây."],
    inpSunBombZombieDmg: ["goals", "SunBombChallengeProperties.ZombieDamage", "Sát thương Sun nổ lên quái."],
    chkChRemoveMowers: ["goals", "LevelDefinition.Modules: LawnMowerProperties", "Bỏ xe cắt cỏ."],
    chkChSaveMowers: ["goals", "StarChallengeSaveMowersProps", "Mục tiêu không mất xe cắt cỏ."],
    chkChNoPF: ["goals", "StarChallengePlantFoodNonuseProps", "Mục tiêu không dùng Plant Food."],
    inpChFlower: ["goals", "StarChallengeZombieDistanceProps.TargetDistance", "Quái không được vượt vạch hoa."],
    inpChSunProd: ["goals", "StarChallengeSunProducedProps.TargetSun", "Phải sản xuất đủ Sun."],
    inpChSunUsed: ["goals", "StarChallengeSunUsedProps.MaximumSun", "Không được tiêu quá số Sun."],
    inpChSunHold: ["goals", "StarChallengeSpendSunHoldoutProps.HoldoutSeconds", "Không tiêu Sun trong số giây đầu."],
    inpChPlantsLost: ["goals", "StarChallengePlantsLostProps.MaximumPlantsLost", "Không mất quá số cây."],
    inpChSimulPlants: ["goals", "StarChallengeSimultaneousPlantsProps.MaximumPlants", "Không có quá số cây cùng lúc."],
    inpChKillCnt: ["goals", "StarChallengeKillZombiesInTimeProps.ZombiesToKill", "Số quái phải hạ trong thời gian."],
    inpChKillTime: ["goals", "StarChallengeKillZombiesInTimeProps.Time", "Thời gian để hạ số quái đó."],
    inpChLevelTimer: ["goals", "StarChallengeLevelTimerProperties.TimeLimit", "Giới hạn thời gian màn."],
    inpChTargetScore: ["goals", "StarChallengeTargetScoreProps.TargetScore", "Điểm số cần đạt."],
    inpChCondCnt: ["goals", "ApplyZombieConditionsChallengeProps.NumZombieConditionsToApply", "Số hiệu ứng phải gây lên quái."],
    inpChDefeatType: ["goals", "DefeatZombiesOfTypeChallengeProps.TypesToKill", "Loại quái phải hạ."],
    inpChDefeatCnt: ["goals", "DefeatZombiesOfTypeChallengeProps.NumZombiesToKill", "Số quái loại đó phải hạ."],
    inpChDestroyGridType: ["goals", "DestroyGridItemsChallengeProps.GridItemType", "Loại vật cản phải phá."],
    inpChDestroyGridCnt: ["goals", "DestroyGridItemsChallengeProps.GridItemsToDestroy", "Số vật cản phải phá."],
    inpProtectCount: ["goals", "ProtectThePlantChallengeProperties.MustProtectCount", "Số cây phải bảo vệ."],
  };
  const SET_BAR_SKIP = new Set(["selStage"]); // always holds a value

  let hooks = {};
  let panel = null;
  let activeSection = "level";
  let view = "ui";
  let isOpen = false;
  let query = "";
  let elmHost = null;

  function el(tag, cls, html) {
    const n = document.createElement(tag);
    if (cls) n.className = cls;
    if (html != null) n.innerHTML = html;
    return n;
  }

  function block(sectionBody, title, extraText) {
    const b = el("div", "lvs-block");
    b.dataset.lvsText = (title + " " + (extraText || "")).toLowerCase();
    if (title) b.appendChild(el("h3", "lvs-block-title", esc(title)));
    sectionBody.appendChild(b);
    return b;
  }

  // ---------------------------------------------------------------------------------------------------- build
  function buildPanel(host) {
    panel = host;
    panel.innerHTML = `
      <div class="lvs-top">
        <span class="lvs-title">Cài đặt màn</span>
        <div class="lvs-search"><input id="lvsSearch" type="text" placeholder="Tìm cài đặt: tên, khóa JSON, mô tả..." /></div>
        <div class="lvs-seg" role="tablist">
          <button type="button" class="lvs-seg-btn active" data-lvs-view="ui">Giao diện</button>
          <button type="button" class="lvs-seg-btn" data-lvs-view="json">JSON</button>
        </div>
        <div class="mode-switch lang-switch" title="Editor language / Ngôn ngữ editor">
          <button type="button" class="sw-btn" data-lang-btn="en">EN</button>
          <button type="button" class="sw-btn" data-lang-btn="vi">VI</button>
        </div>
        <button type="button" class="lvs-close" id="lvsClose" title="Đóng (Esc)">✕</button>
      </div>
      <div class="lvs-chips" id="lvsChips"></div>
      <div class="lvs-body">
        <nav class="lvs-nav" id="lvsNav"></nav>
        <div class="lvs-main" id="lvsMain"></div>
        <div class="lvs-json hidden" id="lvsJsonView"></div>
      </div>`;
    const nav = $("lvsNav");
    const main = $("lvsMain");
    for (const s of SECTIONS) {
      const b = el("button", "lvs-nav-item", `<span class="lvs-nav-ico">${gico(s.icon)}</span><span>${esc(s.title)}</span>`);
      b.type = "button";
      b.dataset.sec = s.id;
      b.onclick = () => showSection(s.id);
      nav.appendChild(b);
      const sec = el("section", "lvs-sec");
      sec.dataset.sec = s.id;
      sec.innerHTML = `<h2 class="lvs-sec-title">${esc(s.title)}</h2><div class="lvs-sec-body"></div>`;
      main.appendChild(sec);
    }
    panel.querySelectorAll("[data-lvs-view]").forEach((b) => { b.onclick = () => setView(b.dataset.lvsView); });
    $("lvsClose").onclick = close;
    $("lvsSearch").oninput = (e) => { query = String(e.target.value || "").trim().toLowerCase(); applySearch(); };
    panel.addEventListener("input", onControlEdited, true);
    panel.addEventListener("change", onControlEdited, true);
  }

  function secBody(id) {
    return panel.querySelector(`.lvs-sec[data-sec="${id}"] .lvs-sec-body`);
  }

  // groups of siblings, each starting at a .prop-section-hdr
  function headerGroups(pane) {
    const groups = [];
    let cur = null;
    for (const n of Array.from(pane.children)) {
      if (n.classList.contains("prop-section-hdr")) {
        cur = { hdr: n, nodes: [] };
        groups.push(cur);
      } else if (cur) {
        cur.nodes.push(n);
      } else {
        // nodes before the first header form one group
        cur = { hdr: null, nodes: [n] };
        groups.push(cur);
      }
    }
    return groups;
  }

  function moveAll(nodes, target) {
    for (const n of nodes) if (n) target.appendChild(n);
  }

  function relocate() {
    const props = $("dockPropsPane");
    const waves = $("dockWavesPane");
    if (!props || !waves) return;
    const pg = headerGroups(props);
    const wg = headerGroups(waves);
    // props pane: 1 level and economy, 2 seed bank, 3 waves and escalation, 4 objectives, 5 extra module fields, 6 JSON
    const g = (i) => pg[i] || { hdr: null, nodes: [] };

    const levelBlock = block(secBody("level"), "Thông tin màn và kinh tế");
    moveAll(g(0).nodes, levelBlock);
    const stageBlock = block(secBody("stage"), "Stage, module mở đầu và xe cắt cỏ");
    const stageTable = el("table", "prop-table");
    stageBlock.appendChild(stageTable);
    for (const id of ["selStage", "selIntroModule", "selMowers"]) {
      const tr = $(id) && $(id).closest("tr");
      if (tr) stageTable.appendChild(tr);
    }
    const elmStage = block(secBody("stage"), "ELM: thiết lập đầu màn", "initial extended grid mold planks portals");
    elmStage.appendChild(el("div", "lvs-elm-slot"));

    moveAll(g(1).nodes, block(secBody("seeds"), "Bộ bài và giới hạn ô bài"));

    const wavesSec = secBody("waves");
    const rhythm = block(wavesSec, "Nhịp đợt và Escalation");
    moveAll(g(2).nodes, rhythm);
    // waves pane: [0] list + ELM inline bar, [1] next-wave trigger header + grid, [2] actions header + hint + list
    const wgTrig = wg.find((x) => x.hdr && /WAVEMANAGER/i.test(x.hdr.textContent));
    if (wgTrig) {
      const trig = block(wavesSec, "Điều kiện kích hoạt đợt kế tiếp", "next wave trigger");
      moveAll(wgTrig.nodes, trig);
    }
    const elmWaves = block(wavesSec, "Lõi ELM: Point Guide và ma trận đợt", "point guide matrix autopoints enumerator");
    const elmModes = el("div", "lvs-elm-modes", `<button type="button" class="tbtn active" data-elm-mode="waves">Ma trận</button>
      <button type="button" class="tbtn" data-elm-mode="enumerator">Enumerator (TSV)</button>`);
    elmModes.querySelectorAll("[data-elm-mode]").forEach((b) => {
      b.onclick = () => {
        elmModes.querySelectorAll("[data-elm-mode]").forEach((x) => x.classList.toggle("active", x === b));
        SECTIONS.find((s) => s.id === "waves").elm = b.dataset.elmMode;
        placeElm();
      };
    });
    elmWaves.appendChild(elmModes);
    elmWaves.appendChild(el("div", "lvs-elm-slot"));
    const list = block(wavesSec, "Danh sách đợt và action", "wave actions");
    const head = wg.find((x) => !x.hdr);
    if (head) moveAll(head.nodes, list);
    const wgAct = wg.find((x) => x.hdr && x.hdr.classList.contains("amb-hdr-row"));
    if (wgAct) { list.appendChild(wgAct.hdr); moveAll(wgAct.nodes, list); }

    const elmEvents = block(secBody("events"), "", "events");
    elmEvents.appendChild(el("div", "lvs-elm-slot"));

    moveAll(g(3).nodes, block(secBody("goals"), "Mục tiêu và chế độ"));

    block(secBody("summary"), "", "summary").appendChild(el("div", "lvs-summary", "")).id = "lvsSummary";

    const elmCosts = block(secBody("costs"), "", "codenames costs");
    elmCosts.appendChild(el("div", "lvs-elm-slot"));

    const extra = block(secBody("modules"), "Trường phụ của module", "extra fields");
    if (g(4).hdr) extra.appendChild(g(4).hdr);
    moveAll(g(4).nodes, extra);
    const schemaBlock = block(secBody("modules"), "Schema đầy đủ", "schema");
    if ($("dockSchemaPane")) schemaBlock.appendChild($("dockSchemaPane"));

    const jsonView = $("lvsJsonView");
    moveAll(g(5).nodes, jsonView);

    elmHost = $("dockElmPane");
    decorateRows();
  }

  // ---------------------------------------------------------------------------------------------------- rows
  function controlOf(tr) {
    return tr.querySelector("input, select, textarea");
  }

  function decorateRows() {
    panel.querySelectorAll(".prop-table tr").forEach((tr) => {
      const tds = tr.querySelectorAll(":scope > td");
      if (tds.length < 2 || tr.classList.contains("lvs-row")) return;
      const ctl = controlOf(tr);
      const meta = ctl && FIELDS[ctl.id];
      tr.classList.add("lvs-row");
      const info = tds[0];
      info.classList.add("lvs-row-info");
      tds[tds.length - 1].classList.add("lvs-row-ctl");
      const title = el("div", "lvs-row-title");
      while (info.firstChild) title.appendChild(info.firstChild);
      info.appendChild(title);
      let text = title.textContent;
      if (meta) {
        const key = el("div", "lvs-row-key");
        key.textContent = meta[1];
        key.title = "Xem khóa này trong JSON";
        key.onclick = () => jumpToJson(meta[1]);
        info.appendChild(key);
        info.appendChild(el("div", "lvs-row-desc", esc(meta[2])));
        text += " " + meta[1] + " " + meta[2];
      }
      tr.dataset.lvsText = text.toLowerCase();
    });
    panel.querySelectorAll(".wave-trig-grid > label, .slot-box").forEach((n) => {
      n.dataset.lvsText = (n.textContent + " " + (n.title || "")).toLowerCase();
    });
    refreshIndicators();
  }

  function isSet(ctl) {
    if (!ctl || SET_BAR_SKIP.has(ctl.id)) return false;
    if (ctl.type === "checkbox") return ctl.checked;
    if (ctl.tagName === "SELECT") {
      const hasEmpty = Array.from(ctl.options).some((o) => o.value === "");
      return hasEmpty && ctl.value !== "";
    }
    return String(ctl.value || "").trim() !== "";
  }

  function refreshIndicators() {
    if (!panel) return;
    panel.querySelectorAll("tr.lvs-row").forEach((tr) => tr.classList.toggle("lvs-set", isSet(controlOf(tr))));
  }

  function onControlEdited(e) {
    const tr = e.target && e.target.closest && e.target.closest("tr.lvs-row");
    if (tr) tr.classList.toggle("lvs-set", isSet(controlOf(tr)));
    scheduleChips();
  }

  // ---------------------------------------------------------------------------------------------------- search
  // text searched for a row / block: the words cached when it was decorated plus what it shows now (i18n.js swaps
  // the Vietnamese text nodes for English in place, so both languages match)
  function haystack(n) {
    const shown = n.matches("tr.lvs-row") ? n.querySelector(".lvs-row-info")
      : n.classList.contains("lvs-block") ? n.querySelector(".lvs-block-title") : n;
    return ((n.dataset.lvsText || "") + " " + (shown ? shown.textContent : "") + " " + (n.title || "")).toLowerCase();
  }

  function applySearch() {
    const q = query;
    panel.classList.toggle("lvs-searching", Boolean(q));
    panel.querySelectorAll(".lvs-sec").forEach((sec) => {
      if (!q) {
        sec.classList.toggle("lvs-active", sec.dataset.sec === activeSection);
        sec.querySelectorAll(".lvs-hit-hidden").forEach((n) => n.classList.remove("lvs-hit-hidden"));
        return;
      }
      let any = false;
      const secTitle = sec.querySelector(".lvs-sec-title").textContent.toLowerCase();
      sec.querySelectorAll(".lvs-block").forEach((b) => {
        const items = b.querySelectorAll("tr.lvs-row, .wave-trig-grid > label, .slot-box");
        const blockHit = haystack(b).includes(q) || secTitle.includes(q);
        let hits = 0;
        items.forEach((n) => {
          const hit = blockHit || haystack(n).includes(q);
          n.classList.toggle("lvs-hit-hidden", !hit);
          if (hit) hits++;
        });
        const show = hits > 0 || blockHit;
        b.classList.toggle("lvs-hit-hidden", !show);
        if (show) any = true;
      });
      sec.classList.toggle("lvs-active", any);
    });
  }

  // ---------------------------------------------------------------------------------------------------- views
  function placeElm() {
    if (!elmHost) return;
    const s = SECTIONS.find((x) => x.id === activeSection);
    if (!s || !s.elm) return;
    const slot = panel.querySelector(`.lvs-sec[data-sec="${s.id}"] .lvs-elm-slot`);
    if (slot && elmHost.parentNode !== slot) slot.appendChild(elmHost);
    elmHost.classList.add("active");
    if (hooks.elm && typeof hooks.elm.setSubTab === "function") hooks.elm.setSubTab(s.elm);
  }

  function showSection(id) {
    activeSection = SECTIONS.some((s) => s.id === id) ? id : "level";
    if (query) {
      query = "";
      $("lvsSearch").value = "";
    }
    if (view !== "ui") setView("ui", true);
    panel.querySelectorAll(".lvs-nav-item").forEach((b) => b.classList.toggle("active", b.dataset.sec === activeSection));
    applySearch();
    placeElm();
    if (activeSection === "summary") renderSummary();
    if (typeof hooks.onShowSection === "function") hooks.onShowSection(activeSection);
    refreshIndicators();
    $("lvsMain").scrollTop = 0;
  }

  async function setView(v, silent) {
    view = v === "json" ? "json" : "ui";
    panel.querySelectorAll("[data-lvs-view]").forEach((b) => b.classList.toggle("active", b.dataset.lvsView === view));
    panel.classList.toggle("lvs-view-json", view === "json");
    $("lvsJsonView").classList.toggle("hidden", view !== "json");
    if (view === "json" && !silent && typeof hooks.onShowJson === "function") await hooks.onShowJson();
    if (view === "ui" && !silent) showSection(activeSection);
  }

  async function jumpToJson(keyPath) {
    await setView("json");
    const ta = $("rawJsonArea");
    if (!ta) return;
    const last = String(keyPath).split(/[.:]\s*/).pop().trim();
    const idx = ta.value.indexOf(`"${last}"`);
    if (idx < 0) return;
    ta.focus();
    ta.setSelectionRange(idx + 1, idx + 1 + last.length);
    const before = ta.value.slice(0, idx).split("\n").length;
    ta.scrollTop = Math.max(0, (before - 4) * 15);
  }

  function open(sectionId) {
    if (!panel) return;
    isOpen = true;
    panel.classList.remove("hidden");
    document.body.classList.add("lvs-open");
    showSection(sectionId || activeSection);
    renderChips();
  }

  function close() {
    if (!panel) return;
    isOpen = false;
    panel.classList.add("hidden");
    document.body.classList.remove("lvs-open");
    if (typeof hooks.onClose === "function") hooks.onClose();
  }

  // which old dock view is on screen now (app.js refreshes a view only while it shows)
  function isShowing(tabId) {
    if (!isOpen) return false;
    if (tabId === "props") return view === "json";
    if (view !== "ui") return false;
    if (tabId === "waves") return activeSection === "waves";
    if (tabId === "schema") return activeSection === "modules";
    if (tabId === "elm") return Boolean((SECTIONS.find((s) => s.id === activeSection) || {}).elm);
    return false;
  }

  // ---------------------------------------------------------------------------------------------------- summary
  function summaryOf() {
    const E = window.SolsticeElmEngine;
    const st = typeof hooks.getState === "function" ? hooks.getState() : null;
    if (!E || typeof E.computeSummary !== "function" || !st) return null;
    try {
      return E.computeSummary(st);
    } catch (_e) {
      return null;
    }
  }

  let chipTimer = 0;
  function scheduleChips() {
    clearTimeout(chipTimer);
    chipTimer = setTimeout(() => { renderChips(); if (isOpen && activeSection === "summary" && view === "ui") renderSummary(); }, 250);
  }

  function renderChips() {
    const box = $("lvsChips");
    if (!box) return;
    const s = summaryOf();
    if (!s) { box.innerHTML = ""; return; }
    const used = s.waves.reduce((a, w) => a + w.usedPoints, 0);
    const target = s.waves.reduce((a, w) => a + w.targetPoints, 0);
    const flags = s.waves.filter((w) => w.isFlag).length;
    const over = s.waves.filter((w) => w.usedPoints > w.targetPoints).length;
    const empty = s.waves.filter((w) => !w.zombieCount).length;
    const chip = (txt, cls, title) => `<span class="lvs-chip ${cls || ""}"${title ? ` title="${esc(title)}"` : ""}>${txt}</span>`;
    box.innerHTML = [
      chip(`ELM ${esc(s.modType)}`),
      chip(`Point Guide ${esc(s.pointGuide)}`),
      chip(`${s.waveCount} đợt`),
      chip(`${flags} cờ`),
      chip(`Điểm ${r2(used)} / ${r2(target)}`),
      chip(`PF ${s.totalPlantFood}`),
      chip(`${s.allZombies.total} zombie`),
      over ? chip(`${over} đợt vượt ngân sách`, "warn", "Đợt có điểm dùng lớn hơn ngân sách Point Guide") : "",
      empty ? chip(`${empty} đợt trống`, "warn") : "",
    ].join("");
  }

  function renderSummary() {
    const box = $("lvsSummary");
    if (!box) return;
    const s = summaryOf();
    if (!s) { box.innerHTML = `<div class="lvs-empty">Chưa có dữ liệu đợt.</div>`; return; }
    const laneTot = [0, 0, 0, 0, 0];
    let rndTot = 0;
    for (const w of s.waves) {
      for (let i = 0; i < 5; i++) laneTot[i] += w.lanePoints[i];
      rndTot += w.randomPoints;
    }
    const laneSum = laneTot.reduce((a, b) => a + b, 0) + rndTot;
    const maxW = Math.max(1, ...s.waves.map((w) => Math.max(w.targetPoints, w.lanePoints.reduce((a, b) => a + b, 0) + w.randomPoints)));
    const bar = (w) => {
      const parts = w.lanePoints.map((p, i) => p > 0 ? `<i class="lvs-lane l${i + 1}" style="height:${(p / maxW) * 100}%" title="Hàng ${i + 1}: ${r2(p)}"></i>` : "").join("")
        + (w.randomPoints > 0 ? `<i class="lvs-lane lr" style="height:${(w.randomPoints / maxW) * 100}%" title="Ngẫu nhiên: ${r2(w.randomPoints)}"></i>` : "");
      return `<div class="lvs-bar-col" title="Đợt ${w.wave}: ${r2(w.usedPoints)} / ${w.targetPoints}">
        <div class="lvs-bar-target" style="bottom:${(w.targetPoints / maxW) * 100}%"></div>
        <div class="lvs-bar-stack">${parts}</div><span>${w.wave}${w.isFlag ? FLAG : ""}</span></div>`;
    };
    box.innerHTML = `
      <div class="lvs-sum-head">
        <span>Point Guide: <code>${esc(s.pointGuide)}</code></span>
        <span>Total PF: <b>${s.totalPlantFood}</b></span>
        <label class="mchk"><input type="checkbox" id="lvsSumIncEv" ${s.includeEvents ? "checked" : ""} /> Tính cả quái Sự kiện</label>
        ${s.zombiesPresent ? `<span class="lvs-sum-note">Theo danh sách Zombies Present của ELM (${s.zombiesPresent.length})</span>` : ""}
      </div>
      <h4 class="lvs-sum-h">Số zombie (đợt và sự kiện)</h4>
      <div class="lvs-tbl-wrap"><table class="lvs-tbl">
        <thead><tr><th>Zombie</th><th>Giá</th><th>Hàng 1</th><th>Hàng 2</th><th>Hàng 3</th><th>Hàng 4</th><th>Hàng 5</th><th>Ngẫu nhiên</th><th>Tổng</th></tr></thead>
        <tbody>
          <tr class="lvs-tbl-all"><td>Tất cả</td><td></td>${s.allZombies.rows.map((v) => `<td>${v}</td>`).join("")}<td>${s.allZombies.random}</td><td>${s.allZombies.total}</td></tr>
          ${s.zombies.map((z) => `<tr><td><code>${esc(z.codename)}</code></td><td>${z.cost}</td>${z.rows.map((v) => `<td>${v || ""}</td>`).join("")}<td>${z.random || ""}</td><td>${z.total}</td></tr>`).join("")}
        </tbody></table></div>
      <h4 class="lvs-sum-h">Phân bố điểm theo hàng</h4>
      <div class="lvs-lane-tot">
        ${laneTot.map((v, i) => `<span><i class="lvs-lane-dot l${i + 1}"></i>Hàng ${i + 1}: <b>${r2(v)}</b></span>`).join("")}
        <span><i class="lvs-lane-dot lr"></i>Ngẫu nhiên: <b>${r2(rndTot)}</b></span>
        <span>Tổng: <b>${r2(laneSum)}</b></span>
      </div>
      <div class="lvs-bars">${s.waves.map(bar).join("")}</div>
      <h4 class="lvs-sum-h">Theo từng đợt</h4>
      <div class="lvs-tbl-wrap"><table class="lvs-tbl">
        <thead><tr><th>Đợt</th><th>Ghi chú đợt</th><th>H1</th><th>H2</th><th>H3</th><th>H4</th><th>H5</th><th>Ngẫu nhiên</th><th>Sự kiện</th><th>Cờ</th><th>Đã dùng</th><th>Ngân sách</th><th>Còn dư</th><th>PF</th></tr></thead>
        <tbody>${s.waves.map((w) => `<tr class="${w.usedPoints > w.targetPoints ? "lvs-over" : ""}">
          <td>W${String(w.wave).padStart(2, "0")}${w.isFlag ? ` ${FLAG}` : ""}</td><td class="lvs-tbl-note">${esc(w.comment)}</td>
          ${w.lanePoints.map((v) => `<td>${v ? r2(v) : ""}</td>`).join("")}<td>${w.randomPoints ? r2(w.randomPoints) : ""}</td>
          <td>${w.eventPoints ? r2(w.eventPoints) : ""}</td><td>${w.autoFlagPoints ? r2(w.autoFlagPoints) : ""}</td>
          <td><b>${r2(w.usedPoints)}</b></td><td>${w.targetPoints}</td><td>${w.remainingPoints >= 0 ? "+" + r2(w.remainingPoints) : r2(w.remainingPoints)}</td><td>${w.plantFood || ""}</td></tr>`).join("")}
          <tr class="lvs-tbl-all"><td>Tổng</td><td></td>${laneTot.map((v) => `<td>${r2(v)}</td>`).join("")}<td>${r2(rndTot)}</td>
            <td>${r2(s.waves.reduce((a, w) => a + w.eventPoints, 0))}</td><td>${r2(s.waves.reduce((a, w) => a + w.autoFlagPoints, 0))}</td>
            <td><b>${r2(s.waves.reduce((a, w) => a + w.usedPoints, 0))}</b></td><td>${r2(s.waves.reduce((a, w) => a + w.targetPoints, 0))}</td><td></td><td>${s.totalPlantFood}</td></tr>
        </tbody></table></div>`;
    const inc = $("lvsSumIncEv");
    if (inc) {
      inc.onchange = (e) => {
        const st = hooks.getState();
        if (st) {
          if (!st.elmMeta) st.elmMeta = {};
          st.elmMeta.includeEvents = Boolean(e.target.checked);
        }
        renderSummary();
        renderChips();
      };
    }
  }

  // ---------------------------------------------------------------------------------------------------- api
  // called by app.js after every edit: nothing to do while closed (open() redraws), debounced while open
  function refresh() {
    if (!panel || !isOpen) return;
    refreshIndicators();
    scheduleChips();
  }

  function mount(host, h) {
    hooks = h || {};
    buildPanel(host);
    relocate();
    if (window.SolsticeI18n && typeof window.SolsticeI18n.getLang === "function") {
      const curL = window.SolsticeI18n.getLang();
      host.querySelectorAll("[data-lang-btn]").forEach((b) => b.classList.toggle("active", b.dataset.langBtn === curL));
    }
    window.addEventListener("solstice-lang-changed", (ev) => {
      const curL = (ev && ev.detail && ev.detail.lang) || (window.SolsticeI18n && window.SolsticeI18n.getLang()) || "en";
      host.querySelectorAll("[data-lang-btn]").forEach((b) => b.classList.toggle("active", b.dataset.langBtn === curL));
      if (isOpen) {
        renderChips();
        if (activeSection === "summary" && view === "ui") renderSummary();
      }
    });
    document.addEventListener("keydown", (e) => {
      const t = e.target && e.target.closest ? e.target : null;
      if ((e.ctrlKey || e.metaKey) && e.key === ",") {
        e.preventDefault();
        if (isOpen) close(); else open();
      } else if (e.key === "Escape" && isOpen && !document.querySelector(".dlg-backdrop:not(.hidden)")) {
        // an open dialog (C++ source viewer, open level) takes this Esc (app.js closes it)
        // Esc in a filled search box clears the search first
        if (t && t.id === "lvsSearch" && query) {
          t.value = "";
          query = "";
          applySearch();
          return;
        }
        close();
      }
    });
    return { open, close, refresh, isShowing, isOpen: () => isOpen, showSection };
  }

  window.SolsticeLevelSettings = { mount };
})();
