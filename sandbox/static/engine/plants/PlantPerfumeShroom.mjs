import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
/**
 * PlantPerfumeShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPerfumeShroom.
 * RTTI Inheritance: PlantPerfumeShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244b908 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 *
 * vfunc_36 (0xe1de90) plays "attack" once the rig is ready; its "use_action" event (vfunc_86 0xe1e028 -> sub_e1e08c)
 * starts a ComponentPropagatedBurst from PlantPerfumeShroomProps.CharmBurstProps; vfunc_96 (0xe1e1d0) hides the
 * plant when "attack" stops, and the burst removes it when its last cloud ends.
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const PERFUME_FALLBACK_ATTACK_SEC = 1.0;
const PERFUME_FALLBACK_USE_ACTION_SEC = 0.5;
const PERFUME_FALLBACK_LOOP_SEC = 1.0;
const PERFUME_DEFAULT_BURST = Object.freeze({
  Shape: "row",
  Action: "charm",
  PropagationDelay: 0.075,
  PopAnimEffectName: "POPANIM_EFFECTS_PERFSHROOM_CLOUDS",
  ContinualAction: true,
  EffectLoop: true,
  EffectLoopCount: 6,
});

function cppPerfumePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppPerfumeLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? board?.LAWN_X ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? board?.LAWN_Y ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? board?.CELL_W ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? board?.CELL_H ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const cols = Number((board && (board.COLS ?? board.cols)) ?? (shared && shared.COLS) ?? 9);
  return { lawnX, lawnY, cellW, cellH, plantCellY, cols };
}

function cppBool(v) {
  return v === true || String(v).toLowerCase() === "true";
}

// ComponentPropagatedBurstProps (sizeof 0x58): Shape +0x28, PropagationDelay +0x2c, Action +0x30,
// PopAnimEffectName +0x38, ContinualAction +0x50, EffectLoop +0x51, EffectLoopCount +0x54
function cppResolveCharmBurstProps(prof, tierProps) {
  const raw = (tierProps && tierProps.CharmBurstProps) || (prof && prof.tierProps && prof.tierProps.CharmBurstProps) || null;
  const src = raw && typeof raw === "object" ? raw : {};
  return {
    shape: String(src.Shape ?? PERFUME_DEFAULT_BURST.Shape).toLowerCase(),
    action: String(src.Action ?? PERFUME_DEFAULT_BURST.Action).toLowerCase(),
    delay: Math.max(0.001, Number(src.PropagationDelay ?? (raw ? 0.75 : PERFUME_DEFAULT_BURST.PropagationDelay))),
    effect: String(src.PopAnimEffectName ?? PERFUME_DEFAULT_BURST.PopAnimEffectName),
    continual: raw ? cppBool(src.ContinualAction) : PERFUME_DEFAULT_BURST.ContinualAction,
    loop: raw ? cppBool(src.EffectLoop) : PERFUME_DEFAULT_BURST.EffectLoop,
    loopCount: Math.max(1, Math.trunc(Number(src.EffectLoopCount ?? (raw ? 0 : PERFUME_DEFAULT_BURST.EffectLoopCount)) || 1)),
  };
}

function cppDinoCol(board, dn, L) {
  const x = typeof dn.x === "number" ? dn.x : (typeof dn.cppX === "function" ? L.lawnX + ((dn.cppX() - 232) / 64) * L.cellW : NaN);
  return Math.floor((x - L.lawnX) / L.cellW);
}

export class PlantPerfumeShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244b908",
    virtualSlotCount: 121,
    rttiChain: ["PlantPerfumeShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "use_action", "attack", "ComponentPropagatedBurst", "CharmBurstProps"],
  });

  constructor(plantEntity, className = "PlantPerfumeShroom") {
    super(plantEntity, className);
    this.m_burstStarted = false;
    this.m_burst = null;
  }

  canReceivePlantFood() { return false; }

  // PlantPerfumeShroom::vfunc_7 @ 0xe1de30 + vfunc_36 @ 0xe1de90: once the rig is ready, "attack" with
  // onAnimStoppedCallback and no timed fire (+0xc8 = FLT_MAX)
  initPlantFramework(board = null, prof = null, tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    const p = cppPerfumePlant(this);
    if (!p || !board) return 0;
    let fullDur = PERFUME_FALLBACK_ATTACK_SEC;
    let useAt = PERFUME_FALLBACK_USE_ACTION_SEC;
    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (rigApi && pam && pam.clips && pam.clips.attack) {
      if (typeof rigApi.getClipDuration === "function") fullDur = rigApi.getClipDuration(pam, "attack", PERFUME_FALLBACK_ATTACK_SEC);
      const ev = typeof rigApi.getClipEventTime === "function" ? rigApi.getClipEventTime(pam, "attack", ["use_action"], -1) : -1;
      useAt = ev >= 0 ? ev : Math.min(useAt, fullDur);
    }
    p.attackClipKey = "attack";
    p.instantFuse = fullDur;
    p.instantElapsed = 0;
    p.attackAnimTimer = fullDur;
    p.attackAnimElapsed = 0;
    p.fireTimer = Infinity;
    const burst = cppResolveCharmBurstProps(prof, tierProps);
    if (typeof board._getPam === "function" && burst.effect) board._getPam("popanim", burst.effect);
    if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
    board.pendingAmbushActions.push({
      rem: Math.max(0.01, Math.min(useAt, fullDur)),
      fn: () => this.onPlantAnimEvent("use_action", board, prof, tierProps),
    });
    return 1;
  }

  // PlantPerfumeShroom::vfunc_57 @ 0xe1e3b0
  getPlantCategoryId() {
    return 15;
  }

  // PlantPerfumeShroom::vfunc_60 @ 0x1013944
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantPerfumeShroom::vfunc_87 @ 0x1013958
  isPlantUntargetableLow() {
    return 1;
  }

  // PlantPerfumeShroom::vfunc_86 @ 0xe1e028: "use_action" -> sub_e1e08c
  onPlantAnimEvent(eventName = "", board = null, prof = null, tierProps = null) {
    if (String(eventName || "") !== "use_action") return 0;
    const p = cppPerfumePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_burstStarted) return 0;
    this.m_burstStarted = true;
    this.startCharmBurst(b, cppResolveCharmBurstProps(prof, tierProps || (prof && prof.tierProps)));
    return 0;
  }

  // ComponentPropagatedBurst::vfunc_13 @ 0xdc71b8 -> sub_dc6c1c (0xdc6c1c): one cloud per cell of the plant's row,
  // starting PropagationDelay x |col - plantCol| after the start; the burst ends when its last cloud ends
  startCharmBurst(board, burst) {
    const p = cppPerfumePlant(this);
    const L = cppPerfumeLayout(board);
    const pam = typeof board._getPam === "function" && burst.effect ? board._getPam("popanim", burst.effect) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const loopDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "animation", PERFUME_FALLBACK_LOOP_SEC)
      : PERFUME_FALLBACK_LOOP_SEC;
    const effDur = loopDur * (burst.loop ? burst.loopCount : 1);
    let endAt = 0;
    for (let c = 0; c < L.cols; c++) {
      const startDelay = Math.abs(c - p.col) * burst.delay;
      endAt = Math.max(endAt, startDelay + effDur);
      if (Array.isArray(board.splats) && burst.effect) {
        board.splats.push({
          pam: burst.effect,
          clip: "animation",
          x: L.lawnX + (c + 0.5) * L.cellW,
          y: L.lawnY + (p.row + L.plantCellY) * L.cellH,
          scale: 1.0,
          elapsed: 0,
          delay: startDelay,
          dur: effDur,
          loop: burst.loop,
          _fixedDuration: true,
          renderOrder: 414000,
        });
      }
    }
    this.m_burst = { burst, elapsed: 0, endAt, reached: -1, handled: new Set(), row: p.row, col: p.col };
    if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
    const step = 1.0 / 30.0;
    const tick = () => {
      const st = this.m_burst;
      if (!st) return;
      st.elapsed += step;
      this.updateCharmBurst(board);
      if (st.elapsed > st.endAt) {
        this.m_burst = null;
        // ComponentPropagatedBurst::vfunc_14 @ 0xdc71e0: past the end time -> sub_1273244(plant, 0x800000000, 0)
        this.removePerfumePlant(board);
        return;
      }
      board.pendingAmbushActions.push({ rem: step, fn: tick });
    };
    board.pendingAmbushActions.push({ rem: step, fn: tick });
  }

  // sub_dc728c (0xdc728c): the reached distance is (now - start) / PropagationDelay; columns plantCol +- d of the row
  // are searched. With ContinualAction off, no search happens once the distance stops growing. Each target is handled
  // once (m_damagedEntities); sub_dc7838 (0xdc7838) charms a Dinosaur (vfunc_90 / vfunc_91) for the "charm" action
  updateCharmBurst(board) {
    const st = this.m_burst;
    if (!st) return 0;
    const L = cppPerfumeLayout(board);
    const d = Math.trunc(st.elapsed / st.burst.delay);
    if (st.reached >= d && !st.burst.continual) return 0;
    st.reached = Math.max(st.reached, d);
    const minC = Math.max(0, st.col - st.reached);
    const maxC = Math.min(9, st.col + st.reached);
    let n = 0;
    if (st.burst.action === "charm") {
      for (const dn of board.activeDinos || []) {
        if (!dn || st.handled.has(dn) || dn.row !== st.row) continue;
        const dc = cppDinoCol(board, dn, L);
        if (!(dc >= minC && dc <= maxC)) continue;
        if (dn.charmed || dn._exiting || dn.phase === "exit") continue;
        if (typeof dn.canInteractWithZombies === "function" && !dn.canInteractWithZombies()) continue;
        st.handled.add(dn);
        dn.charmed = true;
        dn._justCharmed = true;
        n++;
      }
    } else if (typeof board._damageZombie === "function") {
      for (const z of (board.zombies || []).slice()) {
        if (!z || st.handled.has(z) || z.row !== st.row || z.hp <= 0 || z.hypnotized) continue;
        const zc = Math.floor((Number(z.x) - L.lawnX) / L.cellW);
        if (zc < minC || zc > maxC) continue;
        st.handled.add(z);
        // ComponentPropagatedBurst "damage": the plant's Actions damage (sub_1272260) through Zombie::vfunc_35
        const p = cppPerfumePlant(this);
        const act = (p && Array.isArray(p.actions) && p.actions[0]) || {};
        const dmg = nativePlantActionDamage(board,p,act.Damage || 0);
        if (dmg > 0) board._damageZombie(z, dmg, true, [], false, {});
        n++;
      }
    }
    return n;
  }

  // PlantPerfumeShroom::vfunc_96 @ 0xe1e1d0: "attack" stopped -> plant vfunc_26(1, ...) hides it. The engine has no
  // hidden plant state, so the plant leaves the board here; the burst keeps running on its own
  syncPlantAnimRigClips(clipName = "attack", board = null) {
    const p = cppPerfumePlant(this);
    if (!p) return 0;
    if (String(clipName || "attack") !== "attack") return 0;
    this.removePerfumePlant(board || p.m_board);
    return 0;
  }

  removePerfumePlant(board) {
    const p = cppPerfumePlant(this);
    if (!p || !board) return 0;
    p.isDead = true;
    if (Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPerfumeShroom } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
