/**
 * ZombossDarkLobFireballsActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkLobFireballsActionHandler.
 * RTTI Inheritance: ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3248 (19 virtual slots)
 */
import { ZombossClipActionHandler, zombossField, zombossFootprint } from "./NativeZombossActionBase.mjs";
import { launchNativeBossFireball } from "./NativeZombossRocket.mjs";
import { nativeFloatRange, nativeShuffle } from "../core/NativeRandom.mjs";
import { ZombossDarkLobFireballsActionDefinition } from "./ZombossDarkLobFireballsActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossDarkLobFireballsActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkLobFireballsActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onFireLobStartEnded", "magnetshroom"],
  });

  constructor(actionSpec, className = "ZombossDarkLobFireballsActionHandler") {
    super(actionSpec, className);
  }

  // vfunc_16 @ 0xb02d68: "fire_bomb" once, then one "fire_bomb_loop" per fireball
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    this.m_zombie.m_plantfoodDamageAccum = 0;
    this.shots = this.pickShots();
    this.play("fire_bomb", false, () => this.nextShot());
    return true;
  }

  // 0xb037d4 / 0xb039f0 / 0xb03d3c: shuffled cells from MinColumn up to the column in front of the boss
  pickShots() {
    const b = this.board, rows = b.ROWS ?? globalThis.PvZ2ApkShared.ROWS;
    const roll = (key) => {
      const r = zombossField(this.m_definition, key, {});
      return Math.floor(nativeFloatRange(b, Number(r?.Min ?? r ?? 0), Number(r?.Max ?? r ?? 0)));
    };
    const shuffled = (items) => nativeShuffle(b, items) ?? items;
    const cells = [];
    for (let col = this.num("MinColumn"); col < zombossFootprint(b, this.m_zombie).col; col++)
      for (let row = 0; row < rows; row++) cells.push({ col, row });
    const targets = shuffled(cells).slice(0, Math.max(0, roll("LobbedFlameCount")));
    const dragons = Math.min(Math.max(0, roll("DragonImpCount")), targets.length);
    const flags = shuffled(targets.map((_, i) => i < dragons));
    const shots = targets.map((cell, i) => ({ ...cell, dragon: Boolean(flags[i]) }));
    if (shots.length && nativeFloatRange(b, 0, 1) < this.num("TargetMagnetshroomChance")) {
      const magnet = b.plants.find((p) => p && p.hp > 0 && !p.removed && p.id === "magnetshroom" &&
        !shots.some((s) => s.col === p.col && s.row === p.row));
      if (magnet) shots[0] = { col: magnet.col, row: magnet.row, dragon: false };
    }
    return shots;
  }

  nextShot() {
    if (!this.shots.length) {
      this.play("fire_bomb_end", false, () => this.cppFinish());
      return;
    }
    this.play("fire_bomb_loop", false, () => {
      launchNativeBossFireball(this.board, { ...this.shots.pop(), seconds: this.num("LobbedFlameDuration"), owner: this.m_zombie });
      this.nextShot();
    });
  }

  // vfunc_17 @ 0xb042ec
  step() {
    this.interruptedBy("PlantfoodDamageToInterrupt");
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDarkLobFireballsActionHandler = function createZombossDarkLobFireballsActionHandler(defObj) {
    return new ZombossDarkLobFireballsActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDarkLobFireballsCore = function installZombossDarkLobFireballsCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDarkLobFireballsActionDefinition", ZombossDarkLobFireballsActionDefinition, "ZombieActionDefinition", ZombossDarkLobFireballsActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDarkLobFireballsActionHandler", ZombossDarkLobFireballsActionHandler, "ZombieActionHandler", ZombossDarkLobFireballsActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDarkLobFireballsActionDefinition, ZombossDarkLobFireballsActionHandler } }]);
  };
}
