// Shared fixture of the Zombie C++ core port tests (node:test, run each test file directly: `node sandbox/tests/<file>).
// Board stub: time 1 s; _h4_getZombieMeta answers the property sheet of makeZombie(props, board).
import { installCppCores } from "../static/engine/core/CppCores.mjs";
import { installSexyRtObject } from "../static/engine/core/SexyRtObject.mjs";

globalThis.window = { location: { search: "?engine=cpp" } };
installSexyRtObject();
export const registry = window.PvZ2Apk.RtClassRegistry;
export const { Zombie } = await import("../static/engine/zombies/Zombie.mjs");
installCppCores(registry, [{ classes: { Zombie } }]);

// A live Zombie (the promoted live class, as on the board) with a board stub. <props> is its property sheet.
export function makeZombie(props = {}, board = {}) {
  const z = registry.construct("Zombie");
  z.m_board = { time: 1, _getPam: () => null, _h4_getZombieMeta: () => ({ props }), ...board };
  return z;
}

// The methods of a port part (sandbox/tests/port_parts/<group>.mjs) that is not merged into Zombie.mjs yet:
// a prototype between the zombie and Zombie.prototype. Once the part is merged the class itself carries the
// methods and this returns null, so the test then runs the merged code.
export async function partPrototype(group) {
  const part = (await import(`./port_parts/${group}.mjs`)).default;
  const merged = Object.keys(part).every((k) => typeof Zombie.prototype[k] === "function");
  if (merged) return null;
  const proto = Object.create(Zombie.prototype);
  return Object.assign(proto, part);
}

export function withPart(z, proto) {
  if (proto) Object.setPrototypeOf(z, proto);
  return z;
}

// Every method of <part> exists on Zombie.prototype with the same source text (the merge is verbatim but for the
// trailing comma of an object literal member).
export function assertPartMerged(part) {
  for (const [name, fn] of Object.entries(part)) {
    const own = Zombie.prototype[name];
    if (typeof own !== "function") throw new Error(name + " is not merged into Zombie.mjs");
    const strip = (s) => s.replace(/\},\s*$/, "}").replace(/\s+/g, " ").trim();
    if (strip(own.toString()) !== strip(fn.toString())) throw new Error(name + " differs between Zombie.mjs and its part");
  }
}

// Answers of the slot by number, as the runtime calls it (cppCall).
export const call = (z, slot, ...args) => z.cppCall(slot, ...args);
