/**
 * PlantSunGun.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunGun.
 * RTTI Inheritance: PlantSunGun -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24552c8 (122 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 *
 * vfunc_7 (0xe69dc8) asks the board's ZombieRaSubSystem (sub_108aae8) for the sun its Ra zombies hold
 * (SunOwnerLink) and keeps the amount (+0x1c). vfunc_121 (0xe6a790) then plays plantfood_on -> plantfood_collection
 * -> plantfood -> plantfood_off, each on onAnimStoppedCallback, and the plant leaves when plantfood_off stops.
 * vfunc_86 (0xe6a2dc) "throw_object" throws one sun per 50 of that amount (rounded up), each at a random angle
 * within +-AngleVarianceInDegrees (default 45) and speed 500 BU/s from the action's spawn offset.
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const SUNGUN_CLIPS = ["plantfood_on", "plantfood_collection", "plantfood", "plantfood_off"];
const SUNGUN_FALLBACK_CLIP_SEC = [0.6, 0.8, 0.8, 0.6];
const SUNGUN_THROW_SPEED_BU = 500.0;

function cppSunGunPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppSunGunLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  return {
    lawnX: Number((shared && shared.LAWN_X) ?? board?.LAWN_X ?? 457.0),
    lawnY: Number((shared && shared.LAWN_Y) ?? board?.LAWN_Y ?? 107.36),
    cellW: Number((shared && shared.CELL_W) ?? board?.CELL_W ?? 98.304),
    cellH: Number((shared && shared.CELL_H) ?? board?.CELL_H ?? 116.736),
    plantCellY: Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0)),
  };
}

// ZombieRaSubSystem::vfunc_15 through sub_aab864: the sun held by the board's Ra zombies, handed to the Sun Gun
function cppTakeRaHeldSun(board) {
  let total = 0;
  for (const z of (board && board.zombies) || []) {
    if (!z) continue;
    const held = Number(z.stolenSun || 0) | 0;
    if (held <= 0) continue;
    total += held;
    z.stolenSun = 0;
    if (typeof z.m_sunCurrencyCollected === "number") z.m_sunCurrencyCollected = 0;
  }
  return total;
}

export class PlantSunGun extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24552c8",
    virtualSlotCount: 122,
    rttiChain: ["PlantSunGun","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["plantfood_on", "plantfood_collection", "plantfood", "plantfood_off", "throw_object", "onAnimStoppedCallback", "ZombieRaSubSystem", "SunOwnerLink"],
  });

  constructor(plantEntity, className = "PlantSunGun") {
    super(plantEntity, className);
    this.i32_10 = 0; // state
    this.i32_1c = 0; // sun taken from the Ra zombies
    this.m_thrown = false;
  }

  canReceivePlantFood() { return false; }

  // PlantSunGun::vfunc_7 @ 0xe69dc8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    const p = cppSunGunPlant(this);
    if (!p || !board) return 0;
    this.i32_10 = 0;
    this.i32_1c = cppTakeRaHeldSun(board);
    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const durs = SUNGUN_CLIPS.map((c, i) => (rigApi && pam && pam.clips && pam.clips[c] && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, c, SUNGUN_FALLBACK_CLIP_SEC[i])
      : SUNGUN_FALLBACK_CLIP_SEC[i]);
    let throwAt = -1;
    let t0 = 0;
    for (let i = 0; i < SUNGUN_CLIPS.length && throwAt < 0; i++) {
      const c = SUNGUN_CLIPS[i];
      const ev = (rigApi && pam && pam.clips && pam.clips[c] && typeof rigApi.getClipEventTime === "function")
        ? rigApi.getClipEventTime(pam, c, ["throw_object"], -1)
        : -1;
      if (ev >= 0) throwAt = t0 + ev;
      t0 += durs[i];
    }
    const total = durs.reduce((a, b) => a + b, 0);
    if (throwAt < 0) throwAt = durs[0] + durs[1] + durs[2] * 0.5;
    p.attackClipKey = SUNGUN_CLIPS[0];
    p.instantFuse = total;
    p.instantElapsed = 0;
    p.fireTimer = Infinity;
    if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
    let acc = 0;
    for (let i = 1; i < SUNGUN_CLIPS.length; i++) {
      acc += durs[i - 1];
      const clip = SUNGUN_CLIPS[i];
      const state = i;
      board.pendingAmbushActions.push({ rem: acc, fn: () => { this.i32_10 = state; p.attackClipKey = clip; } });
    }
    board.pendingAmbushActions.push({ rem: Math.max(0.01, throwAt), fn: () => this.onPlantAnimEvent("throw_object", board, prof, tierProps) });
    return 1;
  }

  // PlantSunGun::vfunc_86 @ 0xe6a2dc
  onPlantAnimEvent(eventName = "", board = null, prof = null, tierProps = null) {
    if (String(eventName || "") !== "throw_object") return 0;
    const p = cppSunGunPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_thrown) return 0;
    this.m_thrown = true;
    const amount = this.i32_1c | 0;
    if (amount < 1 || typeof b._spawnSunOrb !== "function") return 1;
    const tp = tierProps || (prof && prof.tierProps) || {};
    const variance = Number(tp.AngleVarianceInDegrees ?? 45.0);
    const L = cppSunGunLayout(b);
    const pxPerBu = L.cellW / 64.0;
    const act = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(tp.Actions) && tp.Actions[0]) || {};
    const so = act.SpawnOffset || {};
    const footX = L.lawnX + (p.col + 0.5) * L.cellW;
    const footY = L.lawnY + (p.row + L.plantCellY) * L.cellH;
    const sx = footX + Number(so.x ?? 0) * pxPerBu;
    const sy = footY - Math.abs(Number(so.y ?? 40)) * pxPerBu;
    // one throw per 50 sun, rounded up: the loop runs from amount + 50 down while above 50
    for (let left = amount + 50; left > 50; left -= 50) {
      const deg = (Math.random() * 2 - 1) * variance;
      const a = (deg * Math.PI) / 180.0;
      // velocity (cos a, -sin a) x 500 BU/s on the lawn plane; the engine's sun pops up and falls back to its landY
      const vx = Math.cos(a) * SUNGUN_THROW_SPEED_BU * pxPerBu * 0.5;
      const landY = footY - Math.sin(a) * L.cellH;
      b._spawnSunOrb(sx, sy, 50, null, false, { vx, vy: -160, landY });
    }
    return 1;
  }

  // PlantSunGun::vfunc_40 @ 0x10160e0 / vfunc_60 @ 0x10160e8
  canBeShovelled() { return 0; }
  canBeTargetedByZombieEat() { return 0; }
  // PlantSunGun::vfunc_87 @ 0x10160fc
  isPlantUntargetableLow() { return 1; }

  // vfunc_121 state 3: plantfood_off stopped -> sub_1273244(plant, 0x800000000, 0)
  syncPlantAnimRigClips(_clipName = "", board = null) {
    const p = cppSunGunPlant(this);
    if (!p) return 0;
    const b = board || p.m_board;
    p.isDead = true;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSunGun } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
