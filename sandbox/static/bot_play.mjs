// "Để bot chơi": the test player of sandbox/bot plays the open level in the page. The board keeps its own frame loop (speed,
// pause and recording work as ever); the player only looks at the lawn and plants, at the pace the loop sets.

export function initBotPlay({ getSim, getState, button, setStatus, enterBattle, mowersParked, onEnd }) {
  let run = null; // {stopped}
  const tries = new Map(); // exact content + mode -> games played
  const selector = document.createElement("select");
  selector.title = "Bot strategy: player cannot read future waves; solver may inspect the authored level";
  selector.setAttribute("aria-label", "Chế độ bot");
  for (const [value, title] of [["player", "Bot: người chơi"], ["solver", "Bot: giải màn"], ["neural", "Bot: neural (local)"]]) {
    const option = document.createElement("option"); option.value = value; option.textContent = title; selector.append(option);
  }
  button.insertAdjacentElement("afterend", selector);
  const profileSelector=document.createElement("select");
  profileSelector.setAttribute("aria-label","Luật bot");
  profileSelector.title="Không dùng cây tương lai ở mọi chế độ. S chỉ gồm phần thưởng đã mở trước màn hiện tại.";
  for(const tier of ["t1","t2","t3","any-tier"])for(const [suffix,title] of [["no-s","không S"],["with-s","S đã mở"]]){
    const option=document.createElement("option");option.value=tier+"-"+suffix;option.textContent=(tier==="any-tier"?"Mọi tier":tier.toUpperCase())+" · "+title;profileSelector.append(option);
  }
  selector.insertAdjacentElement("afterend",profileSelector);
  const thinkingSelector=document.createElement("select");
  thinkingSelector.setAttribute("aria-label","Neural thinking");
  thinkingSelector.title="Tự động: V3 suy nghĩ kép; V1/V2 một lượt. Hai lựa chọn dùng chung checkpoint để so sánh.";
  for(const [value,title] of [["auto","Neural: tự động"],["single","Neural: một lượt"],["double","Neural: suy nghĩ kép"]]){
    const option=document.createElement("option");option.value=value;option.textContent=title;thinkingSelector.append(option);
  }
  profileSelector.insertAdjacentElement("afterend",thinkingSelector);
  const seedInput=document.createElement("input");
  seedInput.type="number";seedInput.min="0";seedInput.max="2999999999";seedInput.step="1";
  seedInput.placeholder="Seed (tự chọn)";seedInput.title="Nhập seed để phát lại một lượt đã ghi";
  seedInput.setAttribute("aria-label","Seed bot");seedInput.style.width="9em";
  thinkingSelector.insertAdjacentElement("afterend",seedInput);

  const label = (on) => {
    button.querySelector(".bot-label").textContent = on ? "Dừng bot" : "Để bot chơi";
    button.classList.toggle("active", on); selector.disabled = on; profileSelector.disabled=on; thinkingSelector.disabled=on; seedInput.disabled=on;
  };

  async function load() {
    const [player, picker, genome, rules, registry, build] = await Promise.all([
      import("/bot/bot.mjs"),
      import("/bot/picker.mjs"),
      import("/bot/genome.mjs"),
      import("/bot/rules.mjs"),
      fetch("/bot/validated_plans.json", {cache:"no-store"}).then(r => r.ok ? r.json() : null).catch(() => null),
      fetch("/api/bot/version",{cache:"no-store"}).then(r=>r.ok?r.json():null).catch(()=>null),
    ]);
    globalThis.readIntent = player.readIntent; // bot.py runs these files as one script, so the picker calls it by name
    return { player, picker, genome, rules, registry, engine:build?.engine };
  }

  // the plan that won this level before, else the picker's own decks in turn (as sweep_page.js does)
  async function choosePlan(sim, state, { picker, genome, rules, registry, engine }, mode, key, explicitSeed=false, profile="t1-no-s") {
    const k = tries.get(key) || 0;
    tries.set(key, k + 1);
    const validated = engine ? await rules.findValidatedPlan(state, {mode,registry,engine,profile}) : null;
    if (validated && (k===0||explicitSeed) && genome.certifiablePlan(validated,mode,profile)) return genome.toBook(validated);
    if (sim.seedMode === "conveyor") {
      const belt = { hold: 1, wallCol: 6, slack: 8, plain: 0, jal: 1100, keep: 1, near: 1.5, guns: 34, early: 34, spare: 2, pen: 4, wall: [6, 5, 7], flowerCols: [0, 1, 2], petWall: 600 };
      return genome.toBook({ belt });
    }
    // a Danger Room run owns few plants, so some of the picker's decks leave slots empty: the fullest come first
    const all = picker.pickDecks(sim, state, mode,profile).books;
    const most = Math.max(0, ...all.map((b) => b.deck.length));
    const books = all.filter((b) => b.deck.length === most);
    const book = JSON.parse(JSON.stringify(books[[0, 3, 6, 1, 9, 4][k % 6] % Math.max(1, books.length)] || { name: "none", deck: [], build: [] }));
    if (!book.auto || !book.auto.mind) book.auto = k ? genome.anyAuto() : { sec: 16, want: 12, owe: 0, calm: 0, slack: 12, layers: 2, nearMax: 5, safe: 2.5 };
    return genome.toBook({ raw: book });
  }

  async function start() {
    const sim = getSim();
    const state = getState();
    if (!sim || !state || run) return;
    const mine = (run = { stopped: false });
    label(true);
    setStatus("Bot đang đọc màn chơi...");
    const upgrades = sim.accountUpgrades;
    const ownStep = Object.prototype.hasOwnProperty.call(sim, "step") ? sim.step : null;
    let result = null;
    let swapped = false;
    let key = null;
    let neuralController, seed, releaseStrict=()=>{}, neuralEnv=null;
    const cheatControls=["chkGodSandbox","chkAutoSun","chkInfSun","btnSimClearZombies","btnSimNextWave","selSimTestAmbush"].map(id=>document.getElementById(id)).filter(Boolean);
    const oldControls=cheatControls.map(el=>({el,disabled:el.disabled,checked:el.checked}));
    try {
      const mod = await load();
      if (mine.stopped || getState() !== state) return;
      releaseStrict=mod.rules.enterStrictBotRules(sim);
      for(const {el} of oldControls){el.disabled=true;if(el.type==="checkbox")el.checked=false;}
      const mode = selector.value, profile=mod.rules.resolveBotProfile(profileSelector.value).id;
      const explicitSeed=seedInput.value!=="";
      seed=explicitSeed?Number(seedInput.value):(crypto.getRandomValues(new Uint32Array(1))[0]%3000000000);
      if(!Number.isSafeInteger(seed)||seed<0||seed>=3000000000)throw Error("Seed không hợp lệ");
      const attempt=await import("/bot/attempt.mjs");
      const visibility = mode === "neural" ? "player" : mode;
      key = profile + ":" + visibility + ":" + await mod.rules.fingerprintState(state);
      if (mode === "neural") {
        // A neural model is optional and must be explicitly selected. Never substitute a random
        // policy or a hidden scripted fallback if the service/checkpoint isn't available.
        const endpoint = "http://127.0.0.1:8898";
        const health = await fetch(endpoint + "/health", {cache:"no-store"}).then(r => {
          if (!r.ok) throw new Error("Neural service chưa sẵn sàng");
          return r.json();
        });
        if (!health.policy_id || !(health.updates > 0)) throw new Error("Neural service chưa nạp checkpoint đã huấn luyện");
        const loadedProfile=health.profile||"t1-no-s";
        const runtimeId=health.runtime_id||"legacy-runtime-v1";
        const modelVersion=health.version??1,observationSchemaVersion=health.observationSchemaVersion??3;
        if(![3,4,5,6].includes(observationSchemaVersion))throw Error("Unsupported neural observation schema");
        if(![1,2,3].includes(modelVersion))throw Error("Phiên bản neural chưa được hỗ trợ");
        const thinking=thinkingSelector.value==="auto"?(modelVersion===3?"double":"single"):thinkingSelector.value;
        const supported=health.supported_thinking??["single"];
        if(!supported.includes(thinking)||modelVersion!==3&&thinking==="double"||modelVersion===3&&(health.default_thinking!=="double"||!["standard","wide","expert"].includes(health.capacity)))
          throw Error("Checkpoint/service này không hỗ trợ chế độ suy nghĩ đã chọn.");
        if(loadedProfile!==profile)throw Error("Checkpoint profile "+loadedProfile+" không khớp luật bot "+profile+". Chọn đúng profile hoặc nạp checkpoint tương ứng.");

        const { createEnvironment } = await import("/bot/neural_env.mjs");
        if (mine.stopped || getState() !== state) return;
        swapped = true;
        await attempt.seededAttempt(sim,seed,async (_now,renderIsolated)=>{
        enterBattle();
        const until = () => mine.stopped || getState() !== state || sim.mode !== "battle";
        let renderBudget=0, shownTime=0, frameClock=performance.now();
        const env = neuralEnv = createEnvironment(sim,state,{observationSchemaVersion,
          ...mod.rules.ruleOptions("player",profile),
          until,
          frame: async t => {
            const owed=Math.max(0,t-shownTime);shownTime=t;
            if(owed===0){
              renderIsolated(()=>sim.render?.());
              frameClock=await new Promise(r=>requestAnimationFrame(r));
              return;
            }
            while(sim.paused||renderBudget<owed){
              if(until())return;
              renderIsolated(()=>sim.render?.());
              sim.hooks?.onHudUpdate?.();
              const now=await new Promise(r=>requestAnimationFrame(r));
              const dt=Math.min(.1,Math.max(0,(now-frameClock)/1000));frameClock=now;
              if(sim.paused)renderBudget=0;
              else renderBudget+=dt*Math.max(.1,Number(sim.speed)||1);
            }
            renderBudget-=owed;
          },
        });
        neuralController = new AbortController();
        mine.abort = () => neuralController.abort();
        let obs = await env.reset(), hidden = null;
        setStatus("Neural V"+modelVersion+(health.capacity?" "+health.capacity:"")+" · "+thinking+" thử nghiệm đang chơi (seed "+seed+"). Bấm Dừng bot để tự chơi tiếp.");
        while (!until()) {
          const response = await fetch(endpoint+"/act",{method:"POST",headers:{"Content-Type":"application/json"},signal:neuralController.signal,
            body:JSON.stringify({obs,hidden,profile,runtime_id:runtimeId,thinking,deterministic:true,policy_id:health.policy_id})});
          if (!response.ok) throw new Error("Neural inference lỗi: " + response.status);
          const reply = await response.json();
          if (reply.policy_id!==health.policy_id||(reply.runtime_id||"legacy-runtime-v1")!==runtimeId || (reply.thinking??(modelVersion<3?"single":null))!==thinking || (reply.version??(modelVersion<3?modelVersion:null))!==modelVersion || (reply.capacity??null)!==(health.capacity??null))
            throw new Error("Neural checkpoint/runtime/thinking changed during the game");
          if (!Number.isInteger(reply.action) || !obs.mask[reply.action]) throw new Error("Neural policy trả hành động không hợp lệ");
          hidden = reply.hidden;
          const next = await env.step(reply.action); obs = next.obs;
          if(!next.valid)throw Error(next.error||"Engine từ chối hành động neural");
          if (next.done) { result = {end:next.outcome,err:next.error ? 1 : 0}; break; }
        }
        },{editor:true});
        return;
      }
      sim.accountUpgrades = mod.picker.accountFor(state.meta && state.meta.name); // the seed slots and cups a player has here
      swapped = true;
      enterBattle();
      // the picker keeps the plants a level locks on the level itself; here the level may be edited between two games
      const locked = mod.picker.lockedIn(sim, { ...state });
      Object.defineProperty(state, "__lock", { value: locked, enumerable: false, configurable: true });
      const book = await choosePlan(sim, state, mod, visibility, key, explicitSeed,profile);
      let live = false;
      // Use the same 1/30 simulation step as headless play. Rendering and speed
      // only pace the steps; they must not replace them with variable-duration ticks.
      let budget = 0, previousFrame = performance.now();
      const nextFrame = () => new Promise(r => requestAnimationFrame(r));
      const over = () => mine.stopped || getState() !== state || sim.mode !== "battle" || (live && sim.battlePhase !== "playing" && !sim.outcome);
      const geo = { LX: sim.LAWN_X, CW: sim.CELL_W };
      result = await attempt.seededAttempt(sim,seed,async (_now,renderIsolated)=>attempt.attemptObjectives(sim,state,await mod.player.play(sim, state, geo, book, {
        ...mod.rules.ruleOptions(visibility,profile),
        max: 900,
        until: over,
        frame: async (t) => {
          if (!live) {
            live = true;
            Object.assign(sim, {
              chooserSlide: 0, chooserSlideTarget: 0, chooserViewingLawn: false, seedBankSlide: 1, seedBankSlideTarget: 1, hudSlide: 1, hudSlideTarget: 1,
              cameraX: sim.battleCamX, cameraTargetX: sim.battleCamX, readyTimer: 0, tierUpgradeModal: null, flyingChooserCards: [], streetPreviewDinos: [], streetPreviewZombies: [],
            });
            mowersParked();
            previousFrame = performance.now();
            setStatus("Bot đang chơi (seed "+seed+"). Bấm Dừng bot để tự chơi tiếp.");
          }
          while (!over() && !sim.outcome && (sim.paused || budget < 1/30)) {
            renderIsolated(()=>sim.render?.());
            sim.hooks?.onHudUpdate?.();
            const now = await nextFrame(), dt = Math.min(0.1, Math.max(0,(now-previousFrame)/1000));
            previousFrame=now;
            if (!sim.paused) budget += dt*Math.max(0.1,Number(sim.speed)||1);
            else budget=0;
          }
          budget -= 1/30;
        },
      })),{editor:true});
    } catch (err) {
      if (mine.stopped) return;
      console.error(err);
      setStatus(`Bot không chơi được màn này: ${err.message || err}`, true);
    } finally {
      try{neuralEnv?.close?.();}finally{releaseStrict();}
      for(const {el,disabled,checked} of oldControls){el.disabled=disabled;if(el.type==="checkbox")el.checked=checked;}
      if (swapped) {
        if (ownStep) sim.step = ownStep;
        else delete sim.step;
        sim.accountUpgrades = upgrades;
      }
      delete state.__lock;
      if (!sim.running) sim.startLoop();
      run = null;
      label(false);
      if (mine.stopped) setStatus("Bot đã dừng, bạn chơi tiếp được.");
      else if (result && result.end === "win" && !result.err && !result.objectives?.some(o=>!o.supported)) {
        if (key) tries.set(key, 0);
        setStatus("Bot đã thắng màn này (seed "+seed+").");
      } else if (result && result.end === "lose") setStatus("Bot thua màn này (seed "+seed+"). Bấm lại để bot thử đội hình khác.", true);
      else if (result && result.objectives?.some(o=>!o.supported)) setStatus("Bot chưa xác minh được mục tiêu đặc biệt; không công nhận thắng.",true);
      else if (result && (result.err || /^err/.test(result.end))) setStatus(`Bot không chơi được màn này: ${result.end.slice(0, 120)}`, true);
      else if (result && ["timeout","time"].includes(result.end) && !mine.stopped) setStatus("Bot hết thời gian thử; không công nhận thắng hoặc thua.",true);
      else if (result) setStatus("Bot đã dừng, bạn chơi tiếp được.");
      onEnd();
    }
  }

  button.addEventListener("click", () => {
    if (run) { run.stopped = true; run.abort?.(); }
    else start();
  });
  return { stop: () => { if (run) { run.stopped = true; run.abort?.(); } }, active: () => Boolean(run) };
}
