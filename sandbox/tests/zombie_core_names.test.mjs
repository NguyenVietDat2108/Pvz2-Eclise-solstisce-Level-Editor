import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import test from "node:test";
import { installCppCores } from "../static/engine/core/CppCores.mjs";
import { installSexyRtObject } from "../static/engine/core/SexyRtObject.mjs";

// Just like the browser, bootstrap reflection before importing the self-registering action modules.
globalThis.window = { location: { search: "" } };
installSexyRtObject();
const registry = window.PvZ2Apk.RtClassRegistry;
const { Zombie } = await import("../static/engine/zombies/Zombie.mjs");
const { ZombieWithActions } = await import("../static/engine/zombies/ZombieWithActions.mjs");
const { ZombieGeneralBase } = await import("../static/engine/zombies/ZombieGeneralBase.mjs");
const { ZombieActionHandler } = await import("../static/engine/zombieActions/ZombieActionHandler.mjs");

function install(cpp) {
  window.location.search = cpp ? "?engine=cpp" : "";
  installCppCores(registry, [{ classes: { Zombie, ZombieWithActions, ZombieGeneralBase } }]);
}

test("named methods bind to their documented native slots without overriding legacy hooks", () => {
  // Same annotation convention as core_coverage.py --annotated.
  const annotation = /^  \/\/ (\w+)::vfunc_(\d+) @ 0x[\da-f]+[^\n]*\n(?:  \/\/[^\n]*\n)*  (\w+)\(/gm;
  for (const cpp of [false, true]) {
    install(cpp);
    for (const [Class, minimum] of [[Zombie, 87], [ZombieWithActions, 12]]) {
      const file = new URL("../static/engine/zombies/" + Class.name + ".mjs", import.meta.url);
      const source = readFileSync(file, "utf8").replaceAll("\r\n", "\n");
      assert.doesNotMatch(source, /^\s*(?:async\s+)?vfunc(?:tion)?_?\d+\s*\(/m);
      const proto = registry.getConstructor(Class.name).prototype;
      const slots = new Set();
      for (const [, owner, slot, method] of source.matchAll(annotation)) {
        if (owner !== Class.name) continue;
        slots.add(slot);
        assert.equal(typeof Class.prototype[method], "function");
        assert.equal(proto["vfunc_" + slot], Class.prototype[method], owner + "." + method);
      }
      assert.ok(slots.size >= minimum, Class.name + " lost an annotated method");
    }
    const z = registry.construct("Zombie");
    z.skipHeadDropState = true;
    assert.equal(z.canDropHead(), false, "legacy head-drop test must still read the entity flag");
    assert.equal(z.cppCall(117), true, "native hook has a different default");
    assert.equal(z.isImmuneToPlantEffect, undefined);
    assert.equal(z.cppCall(98, 1), true);
    assert.equal(registry.construct("ZombieGeneralBase").cppCall(98, 1), false, "subclass veto");
  }
});

test("standalone action handlers receive named calls only in cpp mode, once each", () => {
  for (const cpp of [false, true]) {
    install(cpp);
    const z = registry.construct("ZombieWithActions");
    z.classChain = ["ZombieWithActions", "Zombie"];
    z.cppCall(169);
    const events = [];
    const handler = Object.assign(Object.create(ZombieActionHandler.prototype), {
      startAction() { events.push("start"); },
      onActionAnimEvent(...args) { events.push(args); },
      updateAction() { events.push("update"); this.cppFinish(); },
      endAction() { events.push("end"); },
    });
    z.m_cppActionQueue.push(handler);
    z.cppSetState(16);
    z.cppCall(205);
    assert.equal(z.cppState(), 17);
    z.cppCall(170, "use_action", "arg", 42);
    z.cppCall(208);
    assert.deepEqual(events, cpp ? ["start", ["use_action", "arg", 42], "update", "end"] : []);
    if (cpp) {
      assert.equal(z.cppState(), 16);
      assert.equal(z.m_cppHandler, null);
    }
  }
});

test("an idle action created by the real factory finishes at its deadline", () => {
  install(true);
  const z = registry.construct("ZombieWithActions");
  z.classChain = ["ZombieWithActions", "Zombie"];
  z.m_board = { time: 2 };
  z.cppCall(169);
  assert.ok(z.cppStartAction({ objclass: "ZombieIdleActionDefinition", fields: { MinDuration: 1 } }));
  z.cppCall(205);
  z.cppCall(208);
  assert.equal(z.cppState(), 17);
  z.m_board.time = 3;
  z.cppCall(208);
  assert.equal(z.cppState(), 16);
  assert.equal(z.m_cppHandler, null);
});
