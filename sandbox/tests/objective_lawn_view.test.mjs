import test from "node:test";
import assert from "node:assert/strict";
import { plainMower, plainStage, setStage, stageIdOf, stagesOf } from "../static/objective_workshop/lawn_view.js";

const mowerOf = (id) => ({ EgyptStage: "EgyptMowers", WestStage: "WestMowers" })[id] || "TutorialMowers";

test("changing the stage brings its mowers along, unless the level chose or removed them", () => {
  const st = (meta) => ({ meta });
  const own = st({ stage: "EgyptStage", mowers: "EgyptMowers" });
  setStage(own, "WestStage", mowerOf);
  assert.deepEqual(own.meta, { stage: "WestStage", mowers: "WestMowers" });
  const none = st({ stage: "EgyptStage", mowers: null });
  setStage(none, "WestStage", mowerOf);
  assert.equal(none.meta.mowers, null);
  const other = st({ stage: "EgyptStage", mowers: "DarkMowers" });
  setStage(other, "WestStage", mowerOf);
  assert.equal(other.meta.mowers, "DarkMowers");
  const fresh = st({});
  setStage(fresh, "WestStage", mowerOf);
  assert.equal(fresh.meta.mowers, "WestMowers");
});

test("only stages with a background are offered, under readable names", () => {
  assert.deepEqual(stagesOf({ stages: [{ id: "WestStage", backgroundResourceGroup: "x" }, { id: "JamActivatorAE" }] }).map((s) => s.id), ["WestStage"]);
  assert.equal(plainStage("FrontLawnFallStage"), "Front Lawn Fall");
  assert.equal(plainStage("EgyptStageNoPowerUps"), "Egypt No Power Ups");
  assert.equal(plainMower("LostCityMowers"), "Lost City");
  assert.equal(stageIdOf({ meta: {} }, { _h5_ensureRenderLookups: () => ({ defaultStageId: "TutorialStage" }) }), "TutorialStage");
});
