/* Author edits sit above the generated design. Never patch a generated source document in place.
 * Only normal walking spawns and landing fields on ranged events are editable here:
 * Plant Food, notifications, objectives and every other wave action keep their own data. */
import { analyze } from "./difficulty.mjs";
import { rtid } from "./threat.mjs";

const ground = "SpawnZombiesFromGroundSpawnerProps", beach = "BeachStageEventZombieSpawnerProps";
function rangeOf(cls) {
  if (cls === "StormZombieSpawnerProps" || cls === "HamsterZombieSpawnerProps") return "closed";
  if (cls === ground || cls === beach || /RainZombieSpawnerProps$|ZombieRainSpawnerProps$/.test(cls)) return "open";
  return null;
}
export function projectDraft(ctx, design, edits = {}, allowed = null) {
  const active = Object.keys(edits).length > 0;
  const level = active ? JSON.parse(JSON.stringify(design.level)) : design.level;
  const index = new Map(level.objects.flatMap((o) => (o.aliases || []).map((a) => [a, o])));
  const wm = level.objects.find((o) => o.objclass === "WaveManagerProperties");
  const controls = wm.objdata.Waves.map((refs, i) => {
    const acts = refs.map((r) => index.get(rtid(r).alias)).filter(Boolean);
    const walk = acts.find((a) => a.objclass === "SpawnZombiesJitteredWaveActionProps" && Array.isArray(a.objdata.Zombies));
    const events = acts.filter((a) => rangeOf(a.objclass));
    const edit = edits[i];
    if (edit?.counts && walk) {
      const counts = new Map();
      for (const [id, value] of Object.entries(edit.counts)) {
        if (allowed && !allowed.has(id)) continue;
        if (!Number.isInteger(value) || value < 0 || value > 99) throw Error("Invalid zombie count: " + value);
        counts.set(id, value);
      }
      // Keep the original relative order of all unaffected entries.
      const kept = walk.objdata.Zombies.filter((z) => {
        const id = rtid(z.Type).alias;
        if (!counts.has(id)) return true;
        if (!counts.get(id)) return false;
        counts.set(id, counts.get(id) - 1);
        return true;
      });
      for (const [id, n] of counts) for (let j = 0; j < n; j++) kept.push({ Type: "RTID(" + id + "@ZombieTypes)" });
      walk.objdata.Zombies = kept;
    }
    if (Number.isInteger(edit?.column) && edit.column >= 0 && edit.column < 9) {
      for (const a of events) {
        a.objdata.ColumnStart = edit.column;
        // A single-column rain needs [col, col+1), not a zero-width native range.
        a.objdata.ColumnEnd = edit.column + (rangeOf(a.objclass) === "open" ? 1 : 0);
      }
    }
    const counts = {};
    for (const z of walk?.objdata.Zombies || []) {
      const id = rtid(z.Type).alias;
      counts[id] = (counts[id] || 0) + 1;
    }
    return { counts, ranged: events.length > 0 };
  });
  const report = active ? analyze(ctx, level) : design.report;
  return { level, report, controls, plan: summarize(report) };
}

// Numbers come from the actual wave actions, including event spawns and their landing positions.
// Preplaced zombies are not falsely advertised as arriving in wave 1.
export function summarize(report) {
  return report.model.waves.map((w, i) => {
    const groups = new Map();
    for (const s of w.spawns) {
      if (s.info.harmless) continue;
      const key = JSON.stringify([s.info.id, s.via, s.columns]);
      const entry = groups.get(key) || { id: s.info.id, via: s.via, columns: s.columns || [], count: 0, points: 0 };
      entry.count += s.count;
      entry.points += s.points;
      groups.set(key, entry);
    }
    const zombies = [...groups.values()];
    return { zombies, count: zombies.reduce((a,z) => a + z.count, 0), flag: w.flag, pf: w.pf, power: report.table[i].threat };
  });
}

// An asynchronous import/compile belongs to precisely one revision, even if the user clicks back and then forward.
export function latestOnly() {
  let revision = 0;
  return {
    invalidate() { revision++; },
    async run(work, accept, fail) {
      const mine = ++revision;
      try {
        const result = await work();
        if (mine === revision) accept(result);
      } catch (err) { if (mine === revision) fail(err); }
    },
  };
}
