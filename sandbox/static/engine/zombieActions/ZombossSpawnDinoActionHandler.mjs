/**
 * ZombossSpawnDinoActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnDinoActionHandler.
 * RTTI Inheritance: ZombossSpawnDinoActionHandler -> ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e68d8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombossSummonActionHandler } from "./ZombossSummonActionHandler.mjs";

export class ZombossSpawnDinoActionHandler extends ZombossSummonActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e68d8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossSpawnDinoActionHandler","ZombossSummonActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["D,p","ZombieZombossMech","onSummonDinosaurAnimationEnd","dinostego"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_dinosaurToSpawn = null;
    this.m_hasSpawnedDino = false;
    this.m_spawningRow = 0;
    this.m_dinoSpawnTime = 0.0;
  }

  // RMethod @ 0xb0e478: completion callback when Zomboss dinosaur summon animation finishes
  onSummonDinosaurAnimationEnd() {
    if (typeof this.finishAction === "function") {
      return this.finishAction();
    }
    return true;
  }

  // helper @ 0xb0e0f4: choose dinosaur type from ZombossSpawnDinoActionDefinition list
  resolveChooseDinosaurType() {
    const def = this.m_definition || this.definition || null;
    if (def && typeof def.getField === "function") {
      const dinoField = def.getField("SpawnDinoType") || def.getField("DinosaurTypes") || null;
      this.m_dinosaurToSpawn = Array.isArray(dinoField) && dinoField.length > 0 ? dinoField[0] : dinoField;
    }
    return this.m_dinosaurToSpawn;
  }

  // helper @ 0xb0e28c: play Zomboss dinosaur summon animation on ZombieAnimRig with delegate callback
  playZombossDinosaurSummon(mechZombie, callbackName) {
    if (mechZombie && typeof mechZombie === "object") {
      mechZombie._activeDinoSummonCallback = callbackName;
    }
    return callbackName;
  }

  // helper @ 0xb0e47c: spawn selected dinosaur on m_spawningRow via Board::SpawnDinosaur (0xaaf94c)
  invokeSpawnDinosaur(board, dinoSpec) {
    const row = this.vfunc_19();
    if (board && typeof board._h3_resolveDinoSpec === "function" && Array.isArray(board.activeDinos)) {
      const { LAWN_X, CELL_W, ROWS, clamp } = getApkShared();
      const resolved = board._h3_resolveDinoSpec(dinoSpec, 0);
      if (resolved) {
        if (resolved.popAnim && typeof board._getPam === "function") {
          board._getPam("popanim", resolved.popAnim);
        }
        board.activeDinos.push({
          dinoType: resolved.dinoType,
          enumValue: resolved.enumValue,
          popAnim: resolved.popAnim,
          sheet: resolved.sheet,
          row: clamp(row, 0, ROWS - 1),
          x: LAWN_X + 9.2 * CELL_W,
          elapsed: 0,
          dur: resolved.dur,
          acted: false,
        });
        return true;
      }
    }
    return false;
  }

  // helper @ 0x14ceebc: global MT19937 RNG instance accessor (g_data_0x25982f8)
  getMt19937RngState() {
    return { nextFloat: () => Math.random() };
  }

  // helper @ 0x5ccfd0: uniform integer range selector over [lo, hi] using RNG
  resolveMTUniformDistribution(rng, lo = 0, hi = 4) {
    const a = lo | 0;
    const b = hi | 0;
    const span = Math.max(1, (b - a) + 1);
    const r = rng && typeof rng.nextFloat === "function" ? rng.nextFloat() : Math.random();
    return a + Math.floor(r * span);
  }

  // helper @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0x6fdddc: Sexy::Delegate1<std::string const&> bind helper
  bindAnimCallbackDelegate(target, methodName) {
    return { target: target ?? null, methodName: String(methodName || "") };
  }

  // sub_7043f4 @ 0x7043f4: ZombossSummonActionHandler summon timing hook
  resolveZombossSummonTiming() {
    return 1.6;
  }

  // sub_aa317c @ 0xaa317c: query dinosaur street entry board X coordinate for lane
  queryDinoLaneEntryBoardX(board, row) {
    return board && typeof board._getDinoEntryBoardX === "function" ? Number(board._getDinoEntryBoardX(row)) : 712;
  }

  // vfunc_16 @ 0xb0de68
  startAction(board = null, zombie = null) {
    // ZombossSummonActionHandler::vfunc_16 (0x7032dc) + summon duration lookup (0x7043f4)
    const curTime = board && typeof board.animTime === "number" ? board.animTime : 0.0;
    super.startAction(board, zombie);
    const actionDur = this.resolveZombossSummonTiming();
    this.m_dinoSpawnTime = curTime + actionDur * 0.5;
    this.m_hasSpawnedDino = false;
    const owner = this.getOwnerZombie(zombie);
    const isZombossMech = Boolean(
      owner && (owner.isZombossMech || (Array.isArray(owner.classChain) && owner.classChain.includes("ZombieZombossMech")))
    );
    // Roll spawning lane [0..4] via MT19937 (0x14ceebc / 0x5ccfd0) uniform integer range {0, 4}
    const rng = this.getMt19937RngState();
    this.m_spawningRow = this.resolveMTUniformDistribution(rng, 0, 4);
    this.resolveChooseDinosaurType();
    // Bind "onSummonDinosaurAnimationEnd" delegate via 0x14d90fc / 0x6fdddc / _sub_b0e28c (base refs 0x7032dc / 0x7043f4)
    const ownerRef = this.wrapWeakPtr(owner);
    const delegate = this.bindAnimCallbackDelegate(ownerRef, "onSummonDinosaurAnimationEnd");
    this.playZombossDinosaurSummon(isZombossMech ? owner : null, delegate.methodName);
    return true;
  }

  // vfunc_17 @ 0xb0e538
  updateAction(board = null) {
    // ZombossSummonActionHandler::vfunc_17 (0x703d48) + mid-anim dinosaur spawn trigger (_sub_b0e47c)
    const curTime = board && typeof board.animTime === "number" ? board.animTime : 0.0;
    if (!this.m_hasSpawnedDino && curTime > this.m_dinoSpawnTime) {
      this.invokeSpawnDinosaur(board, this.m_dinosaurToSpawn);
      this.m_hasSpawnedDino = true;
    }
    super.updateAction(board);
    return true;
  }

  // vfunc_19 @ 0xb0e620
  vfunc_19() {
    const row = this.m_spawningRow | 0;
    return row >= 0 ? row : 0;
  }

  // vfunc_20 @ 0xb0e628
  vfunc_20(board = null) {
    const row = this.vfunc_19();
    // Query dinosaur lane entry X via 0xaa317c and owner zombie handle via 0x1485d04
    const propsHandle = this.getActionPropsHandle();
    const laneEntryX = this.queryDinoLaneEntryBoardX(board, row);
    const dx = (laneEntryX - 200) < 0 ? (laneEntryX - 137) : (laneEntryX - 200);
    let col = dx >> 6;
    const dinoAlias = String(this.m_dinosaurToSpawn || "").toLowerCase();
    if (!dinoAlias.includes("dinostego")) {
      const owner = this.m_zombie || null;
      const ownerCol = owner && typeof owner.col === "number" ? (owner.col | 0) : 0;
      col += ownerCol;
    }
    return propsHandle ? (col | 0) : (col | 0);
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, CELL_W, ROWS, clamp } = getApkShared();
    const { def } = ctx;
    if (typeof board._h3_resolveDinoSpec === "function") {
      const dSpec = board._h3_resolveDinoSpec(def.getField("SpawnDinoType"), 0);
      if (dSpec.popAnim) board._getPam("popanim", dSpec.popAnim);
      board.activeDinos.push({
        dinoType: dSpec.dinoType,
        enumValue: dSpec.enumValue,
        popAnim: dSpec.popAnim,
        sheet: dSpec.sheet,
        row: clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1),
        x: LAWN_X + 9.2 * CELL_W,
        elapsed: 0,
        dur: dSpec.dur,
        acted: false,
      });
    }
    actState.cooldown = 12.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossSpawnDinoActionHandler", ZombossSpawnDinoActionHandler, "ZombossSummonActionHandler", ZombossSpawnDinoActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossSpawnDinoActionDefinition", "ZombossSummonActionDefinition", {
  createActionHandler() {
    return new ZombossSpawnDinoActionHandler(this);
  },
});
export default ZombossSpawnDinoActionHandler;
