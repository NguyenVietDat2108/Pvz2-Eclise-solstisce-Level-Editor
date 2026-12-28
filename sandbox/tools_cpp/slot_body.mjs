// Prints the lifted body of one vtable slot of a decompiled class.
// Usage (project root): node sandbox/tools_cpp/slot_body.mjs <Class> <slot> [<Class> <slot> ...] [--max N]
import fs from "node:fs";
import path from "node:path";

const root = path.resolve("decompiled_apk_obb/apk");
function findClass(name) {
  for (const lib of ["libPVZ2_decompiled", "libSnowie_decompiled"]) {
    const base = path.join(root, lib, "cpp_classes");
    const stack = [base];
    while (stack.length) {
      const d = stack.pop();
      for (const e of fs.readdirSync(d, { withFileTypes: true })) {
        const p = path.join(d, e.name);
        if (e.isDirectory()) stack.push(p);
        else if (e.name === name + ".cpp") return p;
      }
    }
  }
  return null;
}
const argv = process.argv.slice(2);
const maxIdx = argv.indexOf("--max");
const max = maxIdx >= 0 ? Number(argv[maxIdx + 1]) : 120;
const args = maxIdx >= 0 ? argv.filter((_, i) => i < maxIdx || i > maxIdx + 1) : argv;
for (let i = 0; i + 1 < args.length; i += 2) {
  const file = findClass(args[i]);
  const slot = Number(args[i + 1]);
  if (!file || !Number.isInteger(slot)) { console.log("// no listing for " + args[i] + " slot " + args[i + 1]); continue; }
  const lines = fs.readFileSync(file, "utf8").split(/\r?\n/);
  const header = new RegExp("^\\s*// vtable\\[" + slot + "\\] @");
  const start = lines.findIndex((l) => header.test(l));
  if (start < 0) { console.log("// " + args[i] + " has no own slot " + slot); continue; }
  const out = [lines[start].trim()];
  for (let k = start + 1; k < lines.length; k++) {
    const t = lines[k];
    if (!t.trim()) continue;
    out.push(t.slice(4));
    if (/^\s*\/\/ 0x[0-9a-f]+\.\.(?:0x)?[0-9a-f]+: \d+ instructions/.test(t)) break;
  }
  console.log("// " + args[i] + " vtable[" + slot + "] (" + path.relative(process.cwd(), file) + ":" + (start + 1) + ", " + out.length + " lines)");
  console.log(out.slice(0, max).join("\n"));
  if (out.length > max) console.log("// ... " + (out.length - max) + " more lines");
}