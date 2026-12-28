
import { installCppCores } from "../static/engine/core/CppCores.mjs";
import { installSexyRtObject } from "../static/engine/core/SexyRtObject.mjs";
import fs from "node:fs";
globalThis.window = { location: { search: "?engine=cpp" } };
installSexyRtObject();
const registry = window.PvZ2Apk.RtClassRegistry;
const classes = {};
for (const name of ["Zombie", "ZombieWithActions", "ZombieImp", "ZombieGargantuar"]) {
  const m = await import("../static/engine/zombies/" + name + ".mjs");
  classes[name] = m[name];
}
installCppCores(registry, [{ classes }]);
const cpp = decompiled => fs.readFileSync(decompiled, "utf8");
for (const [name, file] of [["ZombieImp", "ZombieImp"], ["ZombieGargantuar", "ZombieGargantuar"]]) {
  const src = cpp("decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes/zombies/" + file + ".cpp");
  const slots = [...src.matchAll(/^\s*\/\/ vtable\[(\d+)\] @ (0x[0-9a-f]+)/gm)].map((m) => [Number(m[1]), m[2]]).filter(([n]) => n >= 4);
  const js = fs.readFileSync(new URL("../static/engine/zombies/" + name + ".mjs", import.meta.url), "utf8");
  const names = new Map([...js.matchAll(/\/\/ " + name + "::vfunc_(\d+) @ (0x[0-9a-f]+)[^\n]*\n(?:\s*\/\/[^\n]*\n)*\s+([A-Za-z_$][\w$]*)\s*\(/g)].map((m) => [Number(m[1]), m[3]]));
  const inst = registry.construct(name);
  const missing = [];
  for (const [slot, addr] of slots) {
    const fn = inst["vfunc_" + slot];
    const annotated = names.get(slot);
    if (typeof fn !== "function") missing.push(slot + " (annotated as " + (annotated || "none") + ", " + addr + ")");
  }
  const raw = [...js.matchAll(/^\s+(?:async\s+)?vfunc_(\d+)\s*\(/gm)].map((m) => m[1]);
  console.log(name + ": " + slots.length + " own slots, unbound: " + (missing.length ? missing.join("; ") : "none") + "; raw vfunc names: " + (raw.length ? raw.join(",") : "none"));
}
