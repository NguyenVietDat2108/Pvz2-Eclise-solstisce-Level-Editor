/**
 * ZombossSummonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSummonActionHandler.
 * RTTI Inheritance: ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2391188 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossClipActionHandler, zombossFootprint, zombossRigClip } from "./NativeZombossActionBase.mjs";
import { awardNativeBossWaveChild, beginNativeBossWave, endNativeBossWave } from "./ZombossDropZombieActionHandler.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossSummonActionDefinition } from "./ZombossSummonActionDefinition.mjs";

export class ZombossSummonActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2391188",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombossSummonActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["D,p", "onSummonAnimationEnd"],
  });

  constructor(actionSpec, className = "ZombossSummonActionHandler") {
    super(actionSpec, className);
  }

  // vfunc_16 @ 0x7032dc: wave-point queue; slot 218 decides whether the rig plays its summoning clip (slot 86)
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    const z = this.m_zombie;
    this.queue = beginNativeBossWave(this.board, z, this.m_definition);
    this.total = this.queue.length;
    this.spawnedCount = 0;
    this.clock = 0;
    // ZombieZombossMech_Eighties::vfunc_218 (0xc05348) is the only false one: no clip, over at SpawnEndTime
    this.hasClip = !(z.classChain ?? []).includes("ZombieZombossMech_Eighties");
    if (this.hasClip) this.play(zombossRigClip(z, "getZombossSecondaryStompClipName", "stomp"), false, () => this.finishSummon());
    return true;
  }

  // vfunc_17 @ 0x703d48: the queue is let out evenly between SpawnStartTime and SpawnStartTime + SpawnEndTime
  step(dt) {
    this.clock += dt;
    const start = this.num("SpawnStartTime"), length = this.num("SpawnEndTime");
    if (this.clock >= start && this.queue.length) {
      const due = length > 0 ? Math.floor(((this.clock - start) / length) * this.total + 1) : this.total;
      while (this.spawnedCount < Math.min(this.total, due)) this.spawnOne();
    }
    if (!this.hasClip && this.clock >= start + length) this.finishSummon();
  }

  finishSummon() {
    while (this.spawnedCount < this.total) this.spawnOne();
    this.cppFinish();
  }

  spawnRow() {
    return nativeIntRange(this.board, 0, 4);
  }

  spawnColumn() {
    return zombossFootprint(this.board, this.m_zombie).col + this.num("SpawnColumnOffset");
  }

  // 0x703684 / 0x703bdc: anywhere in the five rows, up to SpawnDistanceVariance in front of the column
  spawnOne() {
    const b = this.board, z = this.m_zombie, entry = this.queue.pop();
    this.spawnedCount++;
    if (!entry) return;
    const row = this.spawnRow();
    const x = 232 + this.spawnColumn() * 64 - nativeIntRange(b, 0, Math.max(1, Math.trunc(this.num("SpawnDistanceVariance"))) - 1) - 16;
    // ZombieZombossMech_Beach::vfunc_217 (0xadf138) sends surfers through the board's normal right edge (0xaaf3cc)
    const surfer = (z.classChain ?? []).includes("ZombieZombossMech_Beach") &&
      (b._h3_resolveZombieSpec?.(entry.id)?.classChain ?? []).includes("ZombieBeachSurfer");
    const child = surfer ? b.spawnZombie(entry.id, row) : b.spawnZombie(entry.id, row, b._boardToScreenX(x), false);
    if (child) awardNativeBossWaveChild(b, z, this.m_definition, this.queue, entry, child);
  }

  // vfunc_18 @ 0x70422c
  cleanup() {
    if (this.queue) endNativeBossWave(this.board, this.m_zombie, this.m_definition);
  }
}

globalThis.__pvz2InstallZombossSummonCore = function installZombossSummonCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossSummonActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossSummonActionDefinition,
    },
    {
      name: "ZombossSummonActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossSummonActionHandler,
    },
  ]);
};
