import test from "node:test";
import assert from "node:assert/strict";
import { levelLoadsGroup } from "../static/engine/core/LevelResourceGroups.mjs";

const sim = (stage, own) => ({
  _h3_getStageModuleObjdata: () => stage,
  state: { source: { objects: [{ objclass: "LevelDefinition", objdata: own ? { ResourceGroupNames: own } : {} }] } },
});

test("a group counts when the stage or the level loads it", () => {
  assert.equal(levelLoadsGroup(sim({ ResourceGroupNames: ["AudioDino"] }), "AudioLostCity"), false);
  assert.equal(levelLoadsGroup(sim({ ResourceGroupNames: ["AudioLostCity"] }), "AudioLostCity"), true);
  assert.equal(levelLoadsGroup(sim({ ResourceGroupNames: ["AudioDino"] }, ["AudioLostCity"]), "AudioLostCity"), true);
});

test("a stage without a list holds nothing back", () => {
  assert.equal(levelLoadsGroup(sim({}), "AudioLostCity"), true);
});
