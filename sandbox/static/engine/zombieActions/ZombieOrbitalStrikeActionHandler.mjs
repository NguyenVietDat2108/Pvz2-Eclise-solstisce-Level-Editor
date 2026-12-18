/**
 * ZombieOrbitalStrikeActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieOrbitalStrikeActionHandler.
 * RTTI Inheritance: ZombieOrbitalStrikeActionHandler -> ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24bb898 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombossFireActionHandler } from "./ZombossFireActionHandler.mjs";

export class ZombieOrbitalStrikeActionHandler extends ZombossFireActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24bb898",
    virtualSlotCount: 21,
    rttiChain: ["ZombieOrbitalStrikeActionHandler", "ZombossFireActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear", "onRocketStartAnimDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_targets = [];
    this.m_waitingOnStartAnim = false;
    this.m_rocketsLaunched = false;
  }

  // sub_1485d4c (0x1485d4c): resolve owning zombie
  getOwnerZombie(explicitOwner = null) {
    return explicitOwner || this.m_zombie || this.ownerZombie || null;
  }

  // sub_b792f8 (0xb792f8): cast/validate Zomboss mech owner
  resolveCastValidateZomboss(owner) {
    return owner || null;
  }

  // sub_1485d04 (0x1485d04): resolve action definition
  getActionDefinition() {
    return this.m_definition || this.definition || null;
  }

  // sub_10b0608 (0x10b0608): play audio event on board
  playSoundEvent(board, sfxName, colPos) {
    if (board && typeof board._playSfx === "function") board._playSfx(sfxName, colPos);
    return sfxName;
  }

  // sub_14d90fc (0x14d90fc): RtWeakPtr copy/assign
  wrapWeakPtr(dst, src) {
    if (dst && typeof dst === "object") dst.value = src;
    return src;
  }

  // sub_6fdddc (0x6fdddc): bind PopAnim completion callback
  bindAnimCallbackDelegate(z, cbName) {
    if (z) z._pendingActionCallback = cbName;
    return cbName;
  }

  // sub_b79950 (0xb79950): select reticle targets (MT19937 uniform)
  resolveSelectReticleTargets(board, def) {
    const { COLS, clamp } = getApkShared();
    const minC = clamp(Number((def && typeof def.getField === "function" ? def.getField("FireMinColumn") : 0) ?? 0), 0, COLS - 1);
    const maxC = clamp(Number((def && typeof def.getField === "function" ? def.getField("FireMaxColumn") : 6) ?? 6), minC, COLS - 1);
    const cnt = Math.max(1, Math.round(
      typeof board._h3_rollValueRange === "function" && def && typeof def.getField === "function"
        ? board._h3_rollValueRange(def.getField("FireRocketCount"), 1)
        : 1
    ));
    const cands = (board.plants || []).filter((p) => p && p.col >= minC && p.col <= maxC && (!board._isPlantTargetable || board._isPlantTargetable(p)));
    const out = [];
    for (let i = 0; i < cnt && cands.length > 0; i++) {
      // MT19937 uniform target cell selection in sub_b79950
      const picked = cands[Math.floor(Math.random() * cands.length)];
      out.push({ col: picked.col, row: picked.row, plant: picked });
    }
    return out;
  }

  // sub_b7a248 (0xb7a248): attach start-anim callback on reticle rig
  resolveAttachStartAnim(z, cbName) {
    this.wrapWeakPtr({}, this);
    return this.bindAnimCallbackDelegate(z, cbName);
  }

  // sub_1485fec (0x1485fec): ZombieActionHandler::Finish
  markActionCompleted(board) {
    this.m_completed = true;
    return this.finishAction(board);
  }

  // sub_b79f2c (0xb79f2c): clear unlaunched orbital reticles
  resolveClearUnlaunchedOrbital(z) {
    if (z && z._activeOrbitalReticles) z._activeOrbitalReticles = [];
    this.m_targets = [];
    this.m_waitingOnStartAnim = false;
    return true;
  }

  // sub_b79b84 (0xb79b84): trigger rocket drop SFX on active reticles
  resolveTriggerRocketDrop(board, z, dropSfx) {
    const { LAWN_X, CELL_W } = getApkShared();
    if (dropSfx && this.m_targets.length > 0) {
      this.playSoundEvent(board, dropSfx, (z.x - LAWN_X) / CELL_W);
    }
    return dropSfx;
  }

  // sub_b79adc (0xb79adc): launch orbital strike rocket explosions
  resolveLaunchOrbitalStrike(board, z) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    for (const tgt of this.m_targets) {
      if (Array.isArray(board.explosions)) {
        board.explosions.push({
          x: LAWN_X + (tgt.col + 0.5) * CELL_W,
          y: LAWN_Y + (tgt.row + 0.5) * CELL_H,
          t: 0.45,
          scale: 0.85,
        });
      }
      if (tgt.plant && typeof board._damagePlantFromEat === "function") {
        board._damagePlantFromEat(z, tgt.plant, 2500);
      }
    }
    return this.m_targets.length;
  }

  _resolveZombossOwner(explicitOwner = null) {
    return this.resolveCastValidateZomboss(this.getOwnerZombie(explicitOwner));
  }

  _resolveActionDef() {
    return this.getActionDefinition();
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_16 — resolves Zomboss owner (0x1485d4c, 0xb792f8), selects reticle targets (0xb79950),
  // plays Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear (0x10b0608), and binds onRocketStartAnimDone callback (0x14d90fc, 0x6fdddc, 0xb7a248)
  // vfunc_16 @ 0x12c12cc
  startAction(board = null, ownerZombie = null) {
    const z = this._resolveZombossOwner(ownerZombie);
    this.m_zombie = z;
    this.m_waitingOnStartAnim = true;
    this.m_rocketsLaunched = false;
    this.m_targets = [];
    const def = this._resolveActionDef();
    if (board && z) {
      const { LAWN_X, CELL_W } = getApkShared();
      this.m_targets = this.resolveSelectReticleTargets(board, def);
      this.playSoundEvent(board, "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear", (z.x - LAWN_X) / CELL_W);
      this.resolveAttachStartAnim(z, "onRocketStartAnimDone");
    }
    return this.m_targets.length;
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_17 — once rockets have launched (u8_41 != 0), finishes action via ZombieActionHandler::Finish (0x1485fec)
  // vfunc_17 @ 0x12c153c
  updateAction(board = null, _dt = 0) {
    if (this.m_rocketsLaunched) {
      return this.markActionCompleted(board);
    }
    return false;
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_18 — cleans up unlaunched reticles on owner (0x1485d4c, 0xb79f2c) if interrupted before launch
  // vfunc_18 @ 0x12c154c
  finishAction(_board = null) {
    if (this.m_rocketsLaunched) {
      return true;
    }
    const z = this._resolveZombossOwner();
    return this.resolveClearUnlaunchedOrbital(z);
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_19 — resolves owner (0x1485d4c, 0xb792f8) & definition (0x1485d04), plays drop SFX on reticles (0xb79b84, 0x10b0608), and launches orbital strike rockets (0xb79adc)
  // vfunc_19 @ 0x12c156c
  onRocketStartAnimDone(board = null) {
    this.m_waitingOnStartAnim = false;
    const z = this._resolveZombossOwner();
    const def = this._resolveActionDef();
    const dropSfx = String((def && typeof def.getField === "function" && def.getField("FireRocketDropSound")) || "");
    if (board && z) {
      this.resolveTriggerRocketDrop(board, z, dropSfx);
      this.resolveLaunchOrbitalStrike(board, z);
    }
    this.m_rocketsLaunched = true;
    this.m_targets = [];
    return true;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, clamp } = getApkShared();
    const { def, advancePhase } = ctx;
    const rktSfx = String(def.getField("FireRocketDropSound") || "");
    if (rktSfx && typeof board._playSfx === "function") {
      board._playSfx(rktSfx, (z.x - LAWN_X) / CELL_W);
    }
    const minC = clamp(Number(def.getField("FireMinColumn") ?? 0), 0, COLS - 1);
    const maxC = clamp(Number(def.getField("FireMaxColumn") ?? 6), minC, COLS - 1);
    const cnt = Math.max(1, Math.round(board._h3_rollValueRange(def.getField("FireRocketCount"), 1)));
    for (let k = 0; k < cnt; k++) {
      const plantCand = board.plants.filter((p) => p.col >= minC && p.col <= maxC && board._isPlantTargetable(p));
      // MT19937 uniform plant target selection
      const tgt = plantCand.length ? plantCand[Math.floor(Math.random() * plantCand.length)] : null;
      if (tgt) {
        board.explosions.push({
          x: LAWN_X + (tgt.col + 0.5) * CELL_W,
          y: LAWN_Y + (tgt.row + 0.5) * CELL_H,
          t: 0.45,
          scale: 0.85,
        });
        board._damagePlantFromEat(z, tgt, 2500);
      }
    }
    advancePhase();
    actState.cooldown = 9.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieOrbitalStrikeActionHandler", ZombieOrbitalStrikeActionHandler, "ZombossFireActionHandler", ZombieOrbitalStrikeActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieOrbitalStrikeActionDefinition", "ZombossFireActionDefinition", {
  createActionHandler() {
    return new ZombieOrbitalStrikeActionHandler(this);
  },
});
export default ZombieOrbitalStrikeActionHandler;
