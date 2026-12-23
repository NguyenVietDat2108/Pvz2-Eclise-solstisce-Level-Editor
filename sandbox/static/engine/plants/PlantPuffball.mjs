/**
 * PlantPuffball.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPuffball.
 * RTTI Inheritance: PlantPuffball -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247cd78 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 *
 * vfunc_7 (0xfb2714) plays the plant's clip once and never fires on a timer; vfunc_36 (0xfb2828) waits for the clip
 * to stop, then sub_fb2870 (0xfb2870) blows up: POPANIM_EFFECTS_PUFFBALL_EXPLOSION with the tiered clip, an
 * AnimatePuffballBurst that spreads "puffball_confetti" up and down the 3 columns, and the plant's Actions
 * (sub_1273608). vfunc_114 (0xfb2df8) adds decaypoison (47, no end time, PuffballProps.DecayPoisonDPS, which stacks)
 * and stun (2, Action.StunDuration) to every hit.
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const PUFFBALL_EXPLOSION_PAM = "POPANIM_EFFECTS_PUFFBALL_EXPLOSION";
// table at 0x2442d58 (.data.rel.ro), index clamp(sub_64be3c(plant), 0, 2)
const PUFFBALL_TIER_CLIPS = ["animation", "animation_2", "animation_3"];
const PUFFBALL_CLIP_CANDIDATES = ["attack", "explode", "special", "plant", "idle"];
const PUFFBALL_FALLBACK_DUR_SEC = 0.6;
const PUFFBALL_DECAY_POISON_COND = 47;
const PUFFBALL_STUN_COND = 2;
// FLT_MAX end time: the decay poison stays until the zombie dies
const PUFFBALL_DECAY_POISON_DUR = 1.0e9;

function cppPuffballPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppPuffballLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? board?.LAWN_X ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? board?.LAWN_Y ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? board?.CELL_W ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? board?.CELL_H ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const cols = Number((board && (board.COLS ?? board.cols)) ?? (shared && shared.COLS) ?? 9);
  const rows = Number((board && (board.ROWS ?? board.rows)) ?? (shared && shared.ROWS) ?? 5);
  return { lawnX, lawnY, cellW, cellH, plantCellY, cols, rows };
}

function cppPuffballTarget(z) {
  return Boolean(z && Number(z.hp) > 0 && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown);
}

function cppPuffballCondName(board, id, fallback) {
  if (board && typeof board._h2_condName === "function") {
    const n = board._h2_condName(id);
    if (n) return n;
  }
  return fallback;
}

// sub_fb3544 (0xfb3544): "puffball_confetti" effect object on (col-1, col, col+1) of one row, rows outside 0..4 skipped
function cppPlacePuffballConfettiRow(board, row, col, rows, cols) {
  if (row < 0 || row >= rows) return 0;
  if (!board || typeof board.spawnEffectObject !== "function") return 0;
  board.spawnEffectObject("puffball_confetti", col, row);
  if (col - 1 >= 0) board.spawnEffectObject("puffball_confetti", col - 1, row);
  if (col + 1 < cols) board.spawnEffectObject("puffball_confetti", col + 1, row);
  return 1;
}

// AnimatePuffballBurst (sub_fb2b5c 0xfb2b5c, vfunc_29 0xfb340c, sub_fb348c 0xfb348c): every
// ConfettiPropagationDelay seconds the burst index grows by 1 and rows (row - i) and (row + i) get confetti;
// it removes itself once i reaches |row - 2| + 2
function cppSchedulePuffballBurst(board, col, row, delay) {
  if (!board) return;
  if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
  const { rows, cols } = cppPuffballLayout(board);
  const step = Math.max(0.0, Number(delay) || 0);
  const lastIdx = Math.abs(row - 2) + 2;
  let idx = 0;
  const tick = () => {
    idx += 1;
    cppPlacePuffballConfettiRow(board, row - idx, col, rows, cols);
    cppPlacePuffballConfettiRow(board, row + idx, col, rows, cols);
    if (idx < lastIdx) board.pendingAmbushActions.push({ rem: Math.max(0.01, step), fn: tick });
  };
  board.pendingAmbushActions.push({ rem: Math.max(0.01, step), fn: tick });
}

export class PlantPuffball extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247cd78",
    virtualSlotCount: 121,
    rttiChain: ["PlantPuffball","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_PUFFBALL_EXPLOSION", "animation", "animation_2", "animation_3", "puffball_confetti", "AnimatePuffballBurst"],
  });

  constructor(plantEntity, className = "PlantPuffball") {
    super(plantEntity, className);
    this.m_exploded = false;
  }

  canReceivePlantFood() { return false; }

  // PlantPuffball::vfunc_7 @ 0xfb2714: once on the board, plays its clip (rig vfunc_34) and sets the next fire time
  // (+0xc8) to FLT_MAX, so the only shot is the blast when the clip stops
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    this.m_exploded = false;
    const p = cppPuffballPlant(this);
    if (!p || !board) return 0;
    let clip = "";
    let fullDur = PUFFBALL_FALLBACK_DUR_SEC;
    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (pam && pam.clips) {
      for (const c of PUFFBALL_CLIP_CANDIDATES) {
        if (!pam.clips[c]) continue;
        clip = c;
        if (rigApi && typeof rigApi.getClipDuration === "function") fullDur = rigApi.getClipDuration(pam, c, PUFFBALL_FALLBACK_DUR_SEC);
        break;
      }
    }
    if (clip) p.attackClipKey = clip;
    p.instantFuse = fullDur;
    p.instantElapsed = 0;
    p.attackAnimTimer = fullDur;
    p.attackAnimElapsed = 0;
    p.fireTimer = Infinity;
    if (typeof board._getPam === "function") board._getPam("popanim", PUFFBALL_EXPLOSION_PAM);
    return 1;
  }

  // PlantPuffball::vfunc_60 @ 0x1023ad8 / vfunc_61 @ 0x1023ae0
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantPuffball::vfunc_87 @ 0x1023aec
  isPlantUntargetableLow() {
    return 1;
  }

  // PlantPuffball::vfunc_57 @ 0xfb2df0
  getPlantCategoryId() {
    return 15;
  }

  // sub_fb2870 (0xfb2870)
  detonatePuffball(board = null, prof = null, tierProps = null) {
    const p = cppPuffballPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_exploded) return 0;
    this.m_exploded = true;
    const L = cppPuffballLayout(b);
    const props = tierProps || (prof && prof.tierProps) || {};
    const tier = Math.max(1, Math.trunc(Number(p.tier || 1)));
    const clip = PUFFBALL_TIER_CLIPS[Math.min(2, Math.max(0, tier - 1))];
    const footX = typeof p.worldX === "number" ? p.worldX : L.lawnX + (p.col + 0.5) * L.cellW;
    const footY = L.lawnY + (p.row + L.plantCellY) * L.cellH;
    if (Array.isArray(b.splats)) {
      if (typeof b._getPam === "function") b._getPam("popanim", PUFFBALL_EXPLOSION_PAM);
      b.splats.push({ pam: PUFFBALL_EXPLOSION_PAM, clip, x: footX, y: footY, scale: 1.0, elapsed: 0, dur: 1.2, renderOrder: 500000 });
    }
    const delay = Number((prof && prof.suffixStats && prof.suffixStats.ConfettiPropagationDelay) ?? props.ConfettiPropagationDelay ?? 0.1);
    cppSchedulePuffballBurst(b, p.col, p.row, delay);
    this.executePuffballActions(b, prof, props);
    return 1;
  }

  // sub_1273608 (0x1273608): the plant's Actions. An explode action hits its area with vfunc_114's conditions
  executePuffballActions(board, prof, props) {
    const p = cppPuffballPlant(this);
    const L = cppPuffballLayout(board);
    const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : null) || (Array.isArray(props.Actions) ? props.Actions : []);
    const act = acts.find((a) => a && (Number(a.Damage) > 0 || Number(a.StunDuration) > 0 || a.RectTriggerRange)) || acts[0] || {};
    const dmg = Number(act.Damage ?? (prof && prof.damage) ?? 0);
    const stunDur = Number(act.StunDuration ?? (prof && prof.stunDuration) ?? 0);
    const decayDps = Number((prof && prof.suffixStats && prof.suffixStats.DecayPoisonDPS) ?? props.DecayPoisonDPS ?? 0);
    const rect = act.RectTriggerRange || null;
    const footX = typeof p.worldX === "number" ? p.worldX : L.lawnX + (p.col + 0.5) * L.cellW;
    const pxPerBu = L.cellW / 64.0;
    const stunCond = cppPuffballCondName(board, PUFFBALL_STUN_COND, "stun");
    const decayCond = cppPuffballCondName(board, PUFFBALL_DECAY_POISON_COND, "decaypoison");
    const flags = (Array.isArray(p.actionDamageFlags) && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : [];
    for (const z of (board.zombies || []).slice()) {
      if (!cppPuffballTarget(z)) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      let hit;
      if (rect && typeof rect.mWidth === "number") {
        const dxBu = (Number(z.x) - footX) / pxPerBu;
        const dyBu = (Number(z.row) - p.row) * 76.0;
        hit = dxBu >= Number(rect.mX || 0) && dxBu <= Number(rect.mX || 0) + rect.mWidth &&
          dyBu >= Number(rect.mY || 0) && dyBu <= Number(rect.mY || 0) + Number(rect.mHeight || 0);
      } else {
        // PUFFBALL_DESCRIPTION_HEADER: "stunning and poisoning zombies in three columns"
        const zc = Math.floor((Number(z.x) - L.lawnX) / L.cellW);
        hit = Math.abs(zc - p.col) <= 1;
      }
      if (!hit) continue;
      if (dmg > 0 && typeof board._damageZombie === "function") {
        board._damageZombie(z, dmg, true, [], false, { damageFlags: flags, explosion: true });
      }
      if (typeof board._applyZombieCondition !== "function") continue;
      if (decayDps > 0) {
        // sub_c437f4 adds the new value to a decaypoison that is already on (+0x2fc), so repeat blasts stack
        const stacked = Number(z._decayPoisonDps || 0) + decayDps;
        z._decayPoisonDps = stacked;
        board._applyZombieCondition(z, decayCond, PUFFBALL_DECAY_POISON_DUR, { poisonDps: stacked, source: p });
      }
      if (stunDur > 0) board._applyZombieCondition(z, stunCond, stunDur, { stunGasFx: true });
    }
    // Action.DieAfterExplode (+0x1c) -> sub_1273244(plant, 0x800000000, 0)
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
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPuffball } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
