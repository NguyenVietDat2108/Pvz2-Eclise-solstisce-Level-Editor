/**
 * ZombossSpawnGlacierColumnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnGlacierColumnActionHandler.
 * RTTI Inheritance: ZombossSpawnGlacierColumnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403838 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossSpawnGlacierColumnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403838",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossSpawnGlacierColumnActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged", "ZombieZombossMech", "onSpawnAnimationEnd"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_columnToSpawn = 5;
    this.m_currentRow = 4;
  }

  // sub_1485d4c @ 0x1485d4c
  getOwnerZombie() {
    return this.m_zombie || null;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard() {
    return this.m_zombie?.m_board || null;
  }

  // sub_10cf104 @ 0x10cf104
  updateZombossSpawnGlacierColumnActionHandlerInternal() {
    return "GlacierModule";
  }

  // sub_a84a1c @ 0xa84a1c
  updateZombossSpawnGlacierColumnActionHandlerInternalSecondary(board = null, moduleName = "GlacierModule") {
    return board?.m_modules?.[moduleName] || { moduleName, spawned: [] };
  }

  // sub_10cf6e8 @ 0x10cf6e8
  updateZombossSpawnGlacierColumnActionHandlerInternalTertiary(board = null) {
    const gridItems = Array.isArray(board?.gridItems) ? board.gridItems : [];
    for (let col = 5; col >= 1; col--) {
      for (let row = 0; row < 5; row++) {
        const hasGlacier = gridItems.some(
          (g) => g && g.hp > 0 && g.col === col && g.row === row && g.isGlacierBlock
        );
        if (!hasGlacier) return col;
      }
    }
    return -1;
  }

  // sub_10cf8bc @ 0x10cf8bc
  appendZombossSpawnGlacierColumnActionHandlerEntry(glacierMod = null, col = 5, row = 0) {
    if (col < 0 || row < 0) return null;
    const block = { col, row, isGlacierBlock: true };
    if (glacierMod && Array.isArray(glacierMod.spawned)) {
      glacierMod.spawned.push(block);
    }
    return block;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "onSpawnAnimationEnd") {
    return { target: ref, callbackName };
  }

  // sub_b9196c @ 0xb9196c
  playObjectClip(rig = null, col = 5, callback = null) {
    const clip = `glacier_column_${6 - Number(col)}`;
    if (rig && typeof rig === "object") {
      rig.m_currentClip = clip;
      rig.m_onStopped = callback;
    }
    return clip;
  }

  // sub_b3f150 @ 0xb3f150
  resolveInternalStateHelper(mech = null) {
    if (mech?.m_animRig) {
      mech.m_animRig.m_playbackSpeed = Number(mech.m_speedScale ?? 1.0);
    }
    return 1;
  }

  onSpawnAnimationEnd() {
    this.m_isFinished = true;
  }

  // vfunc_13 @ 0xb94190
  onActionAnimEvent(rig = null, eventName = "") {
    if (String(eventName) === "submerged" && this.m_currentRow >= 0) {
      const board = this.getActiveBoard();
      const modType = this.updateZombossSpawnGlacierColumnActionHandlerInternal();
      const glacierMod = this.updateZombossSpawnGlacierColumnActionHandlerInternalSecondary(board, modType);
      const res = this.appendZombossSpawnGlacierColumnActionHandlerEntry(glacierMod, this.m_columnToSpawn, this.m_currentRow);
      this.m_currentRow -= 1;
      return res;
    }
    return 0;
  }

  // vfunc_16 @ 0xb93f7c
  startAction(board = null) {
    const mech = this.getOwnerZombie() || { mechClass: "ZombieZombossMech" };
    mech.mechClass = "ZombieZombossMech";
    const b = board || this.getActiveBoard();
    const modType = this.updateZombossSpawnGlacierColumnActionHandlerInternal();
    this.updateZombossSpawnGlacierColumnActionHandlerInternalSecondary(b, modType);
    this.m_columnToSpawn = this.updateZombossSpawnGlacierColumnActionHandlerInternalTertiary(b);
    this.m_currentRow = 4;
    const rig = mech.m_animRig || {};
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onSpawnAnimationEnd");
    this.playObjectClip(rig, this.m_columnToSpawn, cb);
    return this.resolveInternalStateHelper(mech);
  }

  // vfunc_17 @ 0xb94184
  updateAction() {}

  // vfunc_18 @ 0xb94188
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { ROWS } = { ROWS: 5 };
    const { idx } = ctx;
    const glacierList = idx.gridByClass.get("ZombossIceAgeGlacierBlock") || [];
    if (glacierList[0]) {
      const col = 5;
      for (let r = 0; r < ROWS; r++) {
        board.spawnGridItem(glacierList[0].id, col, r);
      }
    }
    actState.cooldown = 12.0;
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ZombossSpawnGlacierColumnActionHandler",
  ZombossSpawnGlacierColumnActionHandler,
  "ZombieActionHandler",
  ZombossSpawnGlacierColumnActionHandler.binaryMetadata
);
RtClassRegistry.defineVirtualMethods("ZombossSpawnGlacierColumnActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossSpawnGlacierColumnActionHandler(this);
  },
});
export default ZombossSpawnGlacierColumnActionHandler;
