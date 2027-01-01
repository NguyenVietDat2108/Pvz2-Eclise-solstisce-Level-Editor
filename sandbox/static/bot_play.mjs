// "Để bot chơi": the test player of sandbox/bot plays the open level in the page. The board keeps its own frame loop (speed,
// pause and recording work as ever); the player only looks at the lawn and plants, at the pace the loop sets.

export function initBotPlay({ getSim, getState, button, setStatus, enterBattle, mowersParked, onEnd }) {
  let run = null; // {stopped}
  const tries = new Map(); // level name -> games played: a lost level is tried with another deck

  const label = (on) => {
    button.querySelector(".bot-label").textContent = on ? "Dừng bot" : "Để bot chơi";
    button.classList.toggle("active", on);
  };

  async function load() {
    const [player, picker, genome, wins] = await Promise.all([
      import("/bot/bot.mjs"),
      import("/bot/picker.mjs"),
      import("/bot/genome.mjs"),
      fetch("/bot/wins.json").then((r) => r.json()),
    ]);
    globalThis.readIntent = player.readIntent; // bot.py runs these files as one script, so the picker calls it by name
    return { player, picker, genome, wins };
  }

  // the plan that won this level before, else the picker's own decks in turn (as sweep_page.js does)
  function choosePlan(sim, state, { picker, genome, wins }) {
    const name = (state.meta && state.meta.name) || "";
    const k = tries.get(name) || 0;
    tries.set(name, k + 1);
    if (wins[name] && k === 0) return genome.toBook(wins[name]);
    if (sim.seedMode === "conveyor") {
      const belt = { hold: 1, wallCol: 6, slack: 8, plain: 0, jal: 1100, keep: 1, near: 1.5, guns: 34, early: 34, spare: 2, pen: 4, wall: [6, 5, 7], flowerCols: [0, 1, 2], petWall: 600 };
      return genome.toBook({ belt });
    }
    // a Danger Room run owns few plants, so some of the picker's decks leave slots empty: the fullest come first
    const all = picker.pickDecks(sim, state).books;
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
    try {
      const mod = await load();
      if (mine.stopped || getState() !== state) return;
      sim.accountUpgrades = mod.picker.accountFor(state.meta && state.meta.name); // the seed slots and cups a player has here
      swapped = true;
      enterBattle();
      // the picker keeps the plants a level locks on the level itself; here the level may be edited between two games
      const locked = mod.picker.lockedIn(sim, { ...state });
      Object.defineProperty(state, "__lock", { value: locked, enumerable: false, configurable: true });
      const book = choosePlan(sim, state, mod);
      let live = false;
      let clock = 0; // animTime when the battle began; only the board's own loop moves it on
      let held = 0;
      sim.step = () => { sim.animTime = held; }; // the player's own tick: the frame loop has already stepped the board
      const nextFrame = () => new Promise((r) => requestAnimationFrame(r));
      const over = () => mine.stopped || getState() !== state || sim.mode !== "battle" || (live && sim.battlePhase !== "playing" && !sim.outcome);
      const geo = { LX: sim.LAWN_X, CW: sim.CELL_W };
      result = await mod.player.play(sim, state, geo, book, {
        mowers: true,
        max: 1e5,
        until: over,
        frame: async (t) => {
          if (!live) {
            live = true;
            Object.assign(sim, {
              chooserSlide: 0, chooserSlideTarget: 0, chooserViewingLawn: false, seedBankSlide: 1, seedBankSlideTarget: 1, hudSlide: 1, hudSlideTarget: 1,
              cameraX: sim.battleCamX, cameraTargetX: sim.battleCamX, readyTimer: 0, tierUpgradeModal: null, flyingChooserCards: [], streetPreviewDinos: [], streetPreviewZombies: [],
            });
            mowersParked();
            clock = sim.animTime || 0;
            sim.startLoop();
            setStatus("Bot đang chơi. Bấm Dừng bot để tự chơi tiếp.");
          }
          while (!over() && !sim.outcome && !sim.endLevelBag && (sim.animTime || 0) - clock < t) await nextFrame();
          held = sim.animTime || 0;
        },
      });
    } catch (err) {
      console.error(err);
      setStatus(`Bot không chơi được màn này: ${err.message || err}`, true);
    } finally {
      if (swapped) {
        if (ownStep) sim.step = ownStep;
        else delete sim.step;
        sim.accountUpgrades = upgrades;
      }
      delete state.__lock;
      if (!sim.running) sim.startLoop();
      run = null;
      label(false);
      if (result && result.end === "win") {
        tries.set((state.meta && state.meta.name) || "", 0);
        setStatus("Bot đã thắng màn này.");
      } else if (result && result.end === "lose") setStatus("Bot thua màn này. Bấm lại để bot thử đội hình khác.", true);
      else if (result && /^err/.test(result.end)) setStatus(`Bot không chơi được màn này: ${result.end.slice(0, 120)}`, true);
      else if (result) setStatus("Bot đã dừng, bạn chơi tiếp được.");
      onEnd();
    }
  }

  button.addEventListener("click", () => {
    if (run) run.stopped = true;
    else start();
  });
  return { stop: () => { if (run) run.stopped = true; }, active: () => Boolean(run) };
}
