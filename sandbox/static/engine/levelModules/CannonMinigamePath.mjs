/**
 * CannonMinigamePath.mjs
 * CannonMinigameModule: the zombies of a level with CannonMinigameProperties do not walk on their own. Every lane has
 * a spline and a queue, and the module puts each zombie of the queue on its spline every frame.
 */
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";

// CannonMinigameProperties constructor (0x8e856c)
const DEFAULT_BASE_RATE = 60;
const DEFAULT_SLOW_RATE = 20;
const DEFAULT_BUFFER = 50;
const SAMPLE_GAP = 10; // sub_8ef114 (0x8ef114): one sample every 10 board units
const PAST_END_LIMIT = 150; // sub_8ef3d4 (0x8ef3d4)
const CELL_HEIGHT = 76;
const LAWN_TOP = 160;
const ROW_FOOT = 222; // a zombie of row r stands at y = 222 + 76 r (zombieGroundPoint)

/** Natural cubic spline through the values, the parameter grows by 1 per point (sub_163d4ec 0x163d4ec). */
function naturalSpline(v) {
  const n = v.length;
  const m = new Array(n).fill(0); // second derivatives, 0 at both ends
  if (n > 2) {
    const c = new Array(n).fill(0);
    for (let i = 1; i < n - 1; i++) {
      const w = 4 - c[i - 1];
      c[i] = 1 / w;
      m[i] = (6 * (v[i + 1] - 2 * v[i] + v[i - 1]) - m[i - 1]) / w;
    }
    for (let i = n - 2; i > 0; i--) m[i] -= c[i] * m[i + 1];
  }
  return (t) => {
    const i = Math.min(n - 2, Math.max(0, Math.floor(t)));
    const b = t - i;
    const a = 1 - b;
    return a * v[i] + b * v[i + 1] + ((a * a * a - a) * m[i] + (b * b * b - b) * m[i + 1]) / 6;
  };
}

/** sub_8ef114 (0x8ef114): the spline cut into points 10 units apart, and its length. */
export function samplePath(points) {
  if (points.length < 2) return { samples: points.map((p) => ({ ...p })), length: 0 };
  const fx = naturalSpline(points.map((p) => p.x));
  const fy = naturalSpline(points.map((p) => p.y));
  const samples = [{ x: points[0].x, y: points[0].y }];
  let last = samples[0];
  const end = points.length - 1;
  for (let t = 0; t < end; ) {
    // sub_163cb18 (0x163cb18): a hundredth of a unit along the current segment
    const i = Math.min(end - 1, Math.floor(t));
    const seg = Math.hypot(points[i + 1].x - points[i].x, points[i + 1].y - points[i].y);
    t += 1 / (Math.max(seg, 1e-3) * 100);
    const p = { x: fx(Math.min(t, end)), y: fy(Math.min(t, end)) };
    if ((p.x - last.x) ** 2 + (p.y - last.y) ** 2 >= SAMPLE_GAP * SAMPLE_GAP) {
      samples.push(p);
      last = p;
    }
  }
  const tail = points[end];
  const rest = Math.hypot(tail.x - last.x, tail.y - last.y);
  samples.push({ x: tail.x, y: tail.y });
  return { samples, length: rest + (samples.length - 2) * SAMPLE_GAP };
}

/** sub_8ef3d4 (0x8ef3d4): the point at a distance along the path, null once a zombie is through. */
export function pointOnPath({ samples, length }, dist) {
  const n = samples.length;
  if (dist > length || n === 1) {
    const over = 2 * (dist - length);
    if (over > PAST_END_LIMIT) return null;
    const a = samples[Math.max(0, n - 2)];
    const b = samples[n - 1];
    const d = n === 1 ? 1 : Math.hypot(b.x - a.x, b.y - a.y) || 1;
    const dx = n === 1 ? -1 : (b.x - a.x) / d;
    const dy = n === 1 ? 0 : (b.y - a.y) / d;
    return { x: b.x + dx * over, y: b.y + dy * over };
  }
  if (dist < 0) return { x: samples[0].x - dist, y: samples[0].y };
  const i = Math.min(n - 1, Math.floor(dist / SAMPLE_GAP));
  const a = samples[i];
  const b = samples[Math.min(n - 1, i + 1)];
  const u = (dist - i * SAMPLE_GAP) / SAMPLE_GAP;
  return { x: a.x + (b.x - a.x) * u, y: a.y + (b.y - a.y) * u };
}

function pathState(board) {
  const state = board.state;
  if (board._setPaths && board._setPaths.of === state) return board._setPaths;
  const mod = ((state && state.runtimeModules) || []).find((m) => m && m.objclass === "CannonMinigameProperties");
  const od = (mod && mod.objdata) || null;
  board._setPaths = {
    of: state,
    seen: new WeakSet(),
    base: Number(od?.BaseMovementRate ?? DEFAULT_BASE_RATE),
    slow: Number(od?.SlowdownMovementRate ?? DEFAULT_SLOW_RATE),
    buffer: Number(od?.BufferDistance ?? DEFAULT_BUFFER),
    lanes: ((od && od.Lanes) || []).map((lane) => {
      const pts = ((lane && lane.SplinePoints) || []).map((p) => ({ x: Number(p.x || 0), y: Number(p.y || 0) }));
      return { path: pts.length ? samplePath(pts) : null, queue: [] };
    }),
  };
  return board._setPaths;
}

function boardY(z) {
  return ROW_FOOT + CELL_HEIGHT * (typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0));
}

const isDying = (z) => !(z.hp > 0) || Boolean(z.bleedingOut || z.dyingHeadless);

// sub_8ebd74 (0x8ebd74): a new zombie joins the end of its lane, one buffer behind the last one still outside
function joinLanes(board, st) {
  for (const z of board.zombies) {
    if (!z || st.seen.has(z)) continue;
    st.seen.add(z);
    const lane = st.lanes[Math.floor((boardY(z) - LAWN_TOP) / CELL_HEIGHT)];
    if (!lane || !lane.path) continue;
    const last = lane.queue[lane.queue.length - 1];
    lane.queue.push({ z, dist: last && last.dist < 0 ? last.dist - st.buffer : -st.buffer });
    z._onSetPath = true;
  }
}

// sub_8ebb84 (0x8ebb84) runs when the body leaves the board (Zombie::vfunc_12 0xc40854), so a corpse holds its place
function leaveLanes(board, st) {
  const alive = new Set(board.zombies);
  const bodies = new Set(board.dyingZombies || []);
  for (const lane of st.lanes) {
    if (lane.queue.length) lane.queue = lane.queue.filter(({ z }) => alive.has(z) || bodies.has(z._pathDyingCopy));
  }
}

function moveTo(board, z, point) {
  z.x = board._boardToScreenX(point.x);
  z.row = Math.max(0, Math.floor((point.y - LAWN_TOP) / CELL_HEIGHT));
  z.visualRow = (point.y - ROW_FOOT) / CELL_HEIGHT;
}

/** sub_8ed328 (0x8ed328): the queues move on. It replaces the zombies' own walking, so it runs after their step. */
export function stepSetPaths(board, dt) {
  const st = pathState(board);
  if (!st.lanes.length) return;
  joinLanes(board, st);
  leaveLanes(board, st);
  for (const { path, queue } of st.lanes) {
    const through = [];
    for (let i = 0; i < queue.length; i++) {
      const e = queue[i];
      let step = 0;
      if (i === 0 || queue[i - 1].dist - e.dist >= st.buffer) {
        const left = Math.abs(path.length) < 0.001 ? 1 : (path.length - e.dist) / path.length;
        let rate = st.slow;
        if (left >= 1) rate = st.base;
        else if (left > 0) rate = st.slow + evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH, left) * (st.base - st.slow);
        const gap = i < queue.length - 1 ? e.dist - queue[i + 1].dist : Infinity;
        // the one behind is too close: full speed. Exactly one buffer away: wait for the next frame
        step = (gap < st.buffer ? st.base : gap === st.buffer ? 0 : rate) * dt;
      }
      if (isDying(e.z)) continue;
      e.dist += step;
      const point = pointOnPath(path, e.dist);
      if (point) moveTo(board, e.z, point);
      else through.push(e.z);
    }
    for (const z of through) {
      const at = board.zombies.indexOf(z);
      if (at >= 0) board.zombies.splice(at, 1);
    }
  }
}
