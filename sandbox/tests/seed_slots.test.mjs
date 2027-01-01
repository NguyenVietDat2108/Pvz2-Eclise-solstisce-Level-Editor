import test from "node:test";
import assert from "node:assert/strict";
import { readFileSync } from "node:fs";

const src = readFileSync(new URL("../static/engine/levelModules/SeedBankModule.mjs", import.meta.url), "utf8").replace(/\r\n/g, "\n");
const at = src.indexOf("    _getSeedSlotLayout() {"), body = src.slice(at, src.indexOf("\n    },\n", at)).trim().replace(/^_getSeedSlotLayout\(\) \{/, "");
const layout = new Function("SEED_PKT_W", "SEED_PKT_H", "SEED_PKT_GAP", `return function () {${body}\n}`)(118, 75, 1);

// SeedBankNew::vfunc_58 0x12d3608
test("nine packets keep the size of seven", () => {
  const seven = layout.call({ maxSeedSlots: 7 }), nine = layout.call({ maxSeedSlots: 9 });
  assert.equal(nine.count, 9);
  assert.deepEqual([nine.w, nine.h, nine.gap], [seven.w, seven.h, seven.gap]);
});
