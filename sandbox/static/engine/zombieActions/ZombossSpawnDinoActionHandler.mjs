/**
 * ZombossSpawnDinoActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnDinoActionHandler.
 * RTTI Inheritance: ZombossSpawnDinoActionHandler -> ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e68d8 (21 virtual slots)
 */
import { ZombossSummonActionHandler } from "./ZombossSummonActionHandler.mjs";
import { zombossField } from "./NativeZombossActionBase.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { ZombossSpawnDinoActionDefinition } from "./ZombossSpawnDinoActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossSpawnDinoActionHandler extends ZombossSummonActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e68d8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossSpawnDinoActionHandler", "ZombossSummonActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onSummonDinosaurAnimationEnd", "dinostego"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnDinoActionHandler");
  }

  // vfunc_16 @ 0xb0de68: one row for the dinosaur and every zombie of the wave
  startAction(board, zombie, actionState) {
    if (!super.startAction(board, zombie, actionState)) return false;
    this.row = nativeIntRange(this.board, 0, 4);
    this.dinoCalled = false;
    return true;
  }

  // vfunc_17 @ 0xb0e538: the dinosaur comes half way to SpawnStartTime (sub_aaf94c)
  step(dt) {
    super.step(dt);
    if (this.dinoCalled || this.clock < this.num("SpawnStartTime") * 0.5) return;
    this.dinoCalled = true;
    this.board.spawnDino?.(String(zombossField(this.m_definition, "SpawnDinoType", "")), this.row);
  }

  spawnRow() {
    return this.row;
  }

  // 0xb0e628: counted from the lawn's right edge (776), except next to a "dinostego"
  spawnColumn() {
    if (String(zombossField(this.m_definition, "SpawnDinoType", "")) === "dinostego") return super.spawnColumn();
    return Math.trunc((776 - 200) / 64) + this.num("SpawnColumnOffset");
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossSpawnDinoActionHandler = function createZombossSpawnDinoActionHandler(defObj) {
    return new ZombossSpawnDinoActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossSpawnDinoCore = function installZombossSpawnDinoCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSpawnDinoActionDefinition", ZombossSpawnDinoActionDefinition, "ZombossSummonActionDefinition", ZombossSpawnDinoActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSpawnDinoActionHandler", ZombossSpawnDinoActionHandler, "ZombossSummonActionHandler", ZombossSpawnDinoActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSpawnDinoActionDefinition, ZombossSpawnDinoActionHandler } }]);
  };
}
