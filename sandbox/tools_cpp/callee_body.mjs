// Prints the lifted body of a function by address from functions_cpp/*.cpp.
// Usage (project root): node sandbox/tools_cpp/callee_body.mjs 0x<addr> [0x<addr> ...] [--max N]
import fs from "node:fs";
import path from "node:path";

const root = path.resolve("decompiled_apk_obb/apk");
const argv = process.argv.slice(2);
const maxIdx = argv.indexOf("--max");
const max = maxIdx >= 0 ? Number(argv[maxIdx + 1]) : 80;
const args = maxIdx >= 0 ? argv.filter((_, i) => i < maxIdx || i > maxIdx + 1) : argv;
const cache = new Map();
function listCpp() {
  if (cache.has("files")) return cache.get("files");
  const files = [];
  for (const lib of ["libPVZ2_decompiled", "libSnowie_decompiled"]) {
    const d = path.join(root, lib, "functions_cpp");
    if (!fs.existsSync(d)) continue;
    for (const f of fs.readdirSync(d)) if (f.endsWith(".cpp")) files.push(path.join(d, f));
  }
  cache.set("files", files);
  return files;
}
for (const a of args) {
  const addr = a.replace(/^0x/, "").toLowerCase();
  const def = new RegExp("^\\s*(?:auto|void|bool|int|int32_t|int64_t|uint32_t|uint64_t|float|double|char|int8_t|uint8_t|__int128|[A-Za-z_][\\w:<>, ]*\\*?)\\s+sub_" + addr + "\\(");
  let found = null;
  for (const f of listCpp()) {
    const lines = fs.readFileSync(f, "utf8").split(/\r?\n/);
    const i = lines.findIndex((l) => def.test(l) && !/^\s*return\b/.test(l));
    if (i >= 0) { found = { f, lines, i }; break; }
  }
  if (!found) { console.log("// no lifted body for sub_" + addr + " in functions_cpp"); continue; }
  const out = [];
  for (let k = found.i; k < found.lines.length; k++) {
    const t = found.lines[k];
    if (k > found.i && /^\s*\/\/ 0x[0-9a-f]+\.\.(?:0x)?[0-9a-f]+: \d+ instructions/.test(t)) { out.push(t.trim()); break; }
    if (t.trim()) out.push(t.replace(/^\s{0,4}/, ""));
  }
  console.log("// sub_" + addr + " (" + path.relative(process.cwd(), found.f) + ":" + (found.i + 1) + ", " + out.length + " lines)");
  console.log(out.slice(0, max).join("\n"));
  if (out.length > max) console.log("// ... " + (out.length - max) + " more lines");
}