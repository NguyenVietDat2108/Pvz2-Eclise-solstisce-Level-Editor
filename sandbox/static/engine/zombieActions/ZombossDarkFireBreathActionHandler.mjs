/**
 * ZombossDarkFireBreathActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkFireBreathActionHandler.
 * RTTI Inheritance: ZombossDarkFireBreathActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e30d8 (19 virtual slots)
 */
import { ZombossClipActionHandler, zombossFootprint, zombossRowsHavePlant } from "./NativeZombossActionBase.mjs";
import { spawnNativeBossFlame } from "./NativeZombossRocket.mjs";
import { ZombossDarkFireBreathActionDefinition } from "./ZombossDarkFireBreathActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossDarkFireBreathActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e30d8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkFireBreathActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onFireBreathStartEnded", "firedistance", "onFireBreathEndEnded"],
  });

  constructor(actionSpec, className = "ZombossDarkFireBreathActionHandler") {
    super(actionSpec, className);
  }

  // Definition start gate 0xafffa8: a plant in the boss's rows. vfunc_16 @ 0xb00b14: "fire_attack" once
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    const { col, top, bottom } = zombossFootprint(this.board, this.m_zombie);
    if (!zombossRowsHavePlant(this.board, [top, bottom])) return false;
    this.origin = { col, rows: [top, bottom] };
    this.m_zombie.m_plantfoodDamageAccum = 0;
    this.play("fire_attack", false, () => { // onFireBreathStartEnded 0xb00ed4
      this.elapsed = 0;
      this.lastFilledColumn = 9;
      this.breathing = true;
      this.play("fire_attack_idle", true);
    });
    return true;
  }

  // vfunc_17 @ 0xb013b0: the flame front runs 500 units in FlameFillRowTime and sets both rows alight column by column
  step(dt) {
    if (this.interruptedBy("PlantfoodDamageToInterrupt") || !this.breathing) return;
    this.elapsed += dt;
    const fill = this.num("FlameFillRowTime");
    const distance = 500 * Math.min(1, fill > 0 ? this.elapsed / fill : 1);
    const column = Math.trunc(this.origin.col - distance / 64);
    while (this.lastFilledColumn > Math.max(0, column)) {
      this.lastFilledColumn = this.lastFilledColumn > this.origin.col ? this.origin.col : this.lastFilledColumn - 1;
      for (const row of this.origin.rows) spawnNativeBossFlame(this.board, this.lastFilledColumn, row, this.num("FlameDuration"), "dark", this.m_zombie);
    }
    if (this.elapsed < fill) return;
    this.breathing = false;
    this.play("fire_attack_end", false, () => this.retreat()); // onFireBreathEndEnded -> vfunc_219(21)
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDarkFireBreathActionHandler = function createZombossDarkFireBreathActionHandler(defObj) {
    return new ZombossDarkFireBreathActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDarkFireBreathCore = function installZombossDarkFireBreathCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDarkFireBreathActionDefinition", ZombossDarkFireBreathActionDefinition, "ZombieActionDefinition", ZombossDarkFireBreathActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDarkFireBreathActionHandler", ZombossDarkFireBreathActionHandler, "ZombieActionHandler", ZombossDarkFireBreathActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDarkFireBreathActionDefinition, ZombossDarkFireBreathActionHandler } }]);
  };
}
