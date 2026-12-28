
import fs from "node:fs";
const base = "decompiled_apk_obb/obb/compiled/rton_json/PACKAGES/";
const zt = JSON.parse(fs.readFileSync(base + "ZOMBIETYPES.json", "utf8"));
const t = zt.objects.find((o) => (o.aliases || [])[0] === "doublewave");
console.log("TYPE", JSON.stringify(t && t.objdata));
const zp = JSON.parse(fs.readFileSync(base + "ZOMBIEPROPERTIES.json", "utf8"));
const p = zp.objects.find((o) => (o.aliases || [])[0] === "DoubleWave" || /DoubleWave/.test(JSON.stringify(o.aliases || [])));
if (p) { const d = { ...p.objdata }; delete d.ConditionImmunities; console.log("PROPS", JSON.stringify(d).slice(0, 900)); }
const sn = "decompiled_apk_obb/apk/libSnowie_decompiled/functions_cpp/";
const hits = [];
for (const f of fs.readdirSync(sn)) { if (!f.endsWith(".cpp")) continue; const lines = fs.readFileSync(sn + f, "utf8").split(/\r?\n/); let cur = ""; lines.forEach((l, i) => { const m = /^(?:auto|void|static auto) (\w+)\(/.exec(l); if (m) cur = m[1]; if (/doublewave|DoubleWave|double_wave/i.test(l)) hits.push(f + " " + cur + " @" + (i + 1) + ": " + l.trim().slice(0, 140)); }); }
console.log("libSnowie hits: " + hits.length); console.log([...new Set(hits)].slice(0, 12).join("\n"));
