// Static level support audit: every module / wave action / challenge / entity class the OBB levels use must be
// known to the sandbox. Reads the sandbox sources and the OBB JSON packages; no server needed.
// Usage (project root): node sandbox/tools_cpp/level_support_audit.mjs [--out sandbox/cache/level_support_audit.json]
import fs from "node:fs";
import path from "node:path";

const PKG = "decompiled_apk_obb/obb/compiled/rton_json/PACKAGES/";
const ENGINE = "sandbox/static/engine/";
const outIdx = process.argv.indexOf("--out");
const outFile = outIdx >= 0 ? process.argv[outIdx + 1] : null;
const readJson = (p) => JSON.parse(fs.readFileSync(PKG + p, "utf8"));
const readSrc = (p) => { try { return fs.readFileSync(p.startsWith("sandbox/") ? p : ENGINE + p, "utf8"); } catch { return ""; } };
const uniq = (a) => [...new Set(a)];

// ---- what the sandbox knows ----
const waveText = readSrc("levelModules/WaveManagerModule.mjs") + readSrc("levelModules/LevelModuleRegistry.mjs") + readSrc("levelModules/SeedBankModule.mjs");
const knownWave = uniq([...waveText.matchAll(/\b([A-Z][A-Za-z0-9]+Props)\b/g)].map((m) => m[1]));
const codecText = readSrc("sandbox/level_codec.py");
const moduleText = readSrc("levelModules/LevelModuleRegistry.mjs") + readSrc("levelModules/StarChallengeModule.mjs") + readSrc("levelModules/BoardTimerModule.mjs");
const knownModule = uniq([...codecText.matchAll(/"([A-Z][A-Za-z0-9]+(?:Props|Properties|Module))"/g)].map((m) => m[1]).concat([...moduleText.matchAll(/\b([A-Z][A-Za-z0-9]+(?:Props|Properties|Module))\b/g)].map((m) => m[1])));
const challengeText = readSrc("levelModules/StarChallengeModule.mjs") + readSrc("levelModules/CustomObjectives.mjs") + readSrc("levelModules/ChallengeSystem.mjs") + readSrc("board/BoardHud.mjs");
const knownChallenge = uniq([...challengeText.matchAll(/\b(StarChallenge[A-Za-z0-9]+)\b/g)].map((m) => m[1]));
const knownClasses = new Set();
for (const f of ["zombies/ZombieRegistry.mjs", "plants/PlantRegistry.mjs", "gridItems/GridItemRegistry.mjs", "projectiles/ProjectileRegistry.mjs", "zombieActions/ZombieActionRegistry.mjs"]) {
  for (const m of readSrc(f).matchAll(/^\s{2}([A-Z][A-Za-z0-9]+),?\s*$/gm)) knownClasses.add(m[1]);
}
const runtimeText = ["gridItems/GridItemRuntime.mjs", "zombies/ZombieRuntime.mjs", "plants/PlantFrameworkRuntime.mjs", "zombieActions/ZombieActionRuntime.mjs", "levelModules/WaveManagerModule.mjs"].map(readSrc).join("\n");

// ---- the OBB side ----
const types = {}; // ZombieTypes/PlantTypes/GridItemTypes/ProjectileTypes -> alias -> class
for (const [pkg, file, key] of [["ZombieTypes", "ZOMBIETYPES.json", "ZombieClass"], ["PlantTypes", "PLANTTYPES.json", "PlantClass"], ["GridItemTypes", "GRIDITEMTYPES.json", "GridItemClass"], ["ProjectileTypes", "PROJECTILETYPES.json", "ProjectileClass"]]) {
  types[pkg] = {};
  try { for (const o of readJson(file).objects || []) { const a = (o.aliases || [])[0]; if (a) types[pkg][a] = (o.objdata || {})[key] || ""; } } catch (e) { types[pkg].__err = String(e.message); }
}
const missingClass = {}; // class -> Set(levels)
const missingModule = {}; // objclass -> Set(levels)
const used = {};
const bump = (bag, k, level) => { if (!bag[k]) bag[k] = new Set(); bag[k].add(level); };
const levelDir = PKG + "LEVELS/";
const files = [];
const walk = (d) => { for (const e of fs.readdirSync(d, { withFileTypes: true })) { const p = path.join(d, e.name); if (e.isDirectory()) walk(p); else if (e.name.endsWith(".json")) files.push(p); } };
walk(levelDir);
let scanned = 0;
const levelObjs = {};
for (const f of files) {
  let doc; try { doc = JSON.parse(fs.readFileSync(f, "utf8")); } catch { continue; }
  const rel = path.relative(levelDir, f).replace(/\\/g, "/");
  scanned++;
  const text = JSON.stringify(doc);
  for (const m of text.matchAll(/RTID\(([A-Za-z0-9_]+)@(ZombieTypes|PlantTypes|GridItemTypes|ProjectileTypes)\)/g)) {
    const cls = types[m[2]][m[1]];
    used[m[2] + ":" + m[1]] = (used[m[2] + ":" + m[1]] || 0) + 1;
    if (cls === undefined) bump(missingModule, "UNKNOWN " + m[2] + " " + m[1], rel);
    else if (cls && !knownClasses.has(cls) && !runtimeText.includes(cls)) bump(missingClass, m[2] + " " + m[1] + " -> " + cls, rel);
  }
  for (const o of doc.objects || []) {
    const cls = String((o && o.objclass) || "");
    if (!cls) continue;
    used["objclass:" + cls] = (used["objclass:" + cls] || 0) + 1;
    const isWave = /Props$/.test(cls) && waveText.includes(cls) || /WaveAction|Spawner|SpawnerProps/.test(cls) && waveText.includes(cls);
    const isModule = knownModule.includes(cls) || moduleText.includes(cls) || codecText.includes(cls);
    const isChallenge = /StarChallenge/.test(cls) && knownChallenge.includes(cls);
    if (!isWave && !isModule && !isChallenge) bump(missingModule, cls, rel);
  }
}
const summary = (bag, title, limit) => {
  const entries = Object.entries(bag).sort((a, b) => b[1].size - a[1].size);
  console.log("== " + title + ": " + entries.length + " unknown");
  for (const [k, set] of entries.slice(0, limit)) console.log("  " + String(set.size).padStart(4) + " levels  " + k + "   e.g. " + [...set].slice(0, 3).join(", "));
  return entries;
};
console.log("levels scanned: " + scanned + "; known wave props: " + knownWave.length + ", modules: " + knownModule.length + ", challenges: " + knownChallenge.length + ", classes: " + knownClasses.size);
const unknownModules = summary(missingModule, "module / objclass", 40);
const unknownClasses = summary(missingClass, "entity class behind a type", 40);
if (outFile) { fs.mkdirSync(path.dirname(outFile), { recursive: true }); fs.writeFileSync(outFile, JSON.stringify({ scanned, unknownModules: unknownModules.map(([k, s]) => [k, [...s]]), unknownClasses: unknownClasses.map(([k, s]) => [k, [...s]]), used }, null, 1)); }
process.exit(0);
