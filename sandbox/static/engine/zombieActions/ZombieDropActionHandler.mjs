/**
 * ZombieDropActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropActionHandler.
 * RTTI Inheritance: ZombieDropActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c8e48 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieDropActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c8e48",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDropActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["drop_effect", "onCycleComplete"],
  });

  constructor(definition = null) {
    super(definition);
    this.f32_24 = 0.0; // +0x24: action start timestamp from TimeMgr::m_curTime
  }

  // sub_a72494 @ 0xa72494: resolve ZombieDropActionDefinition via sub_1485d04
  resolveResolveZombieDropActionDefinitionVia() {
    return this.m_definition || null;
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler completed (+0x20 = 1)
  markActionCompleted(actionState = null) {
    this.u8_20 = 1;
    this.m_done = true;
    if (actionState) actionState.done = true;
  }

  // sub_a71b78 @ 0xa71b78: play custom drop Animation (+0x58) on ZombieAnimRig::vfunc_39 with "onCycleComplete" callback
  resolvePlayCustomDrop(board, zombie) {
    const def = this.resolveResolveZombieDropActionDefinitionVia();
    const anim = def && typeof def.getField === "function" ? String(def.getField("Animation") || "") : String(def?.Animation || "");
    if (!anim || !zombie) return false;
    zombie.smashClip = anim;
    zombie.smashElapsed = 0;
    const pam = board && typeof board._getPam === "function" ? board._getPam("zombie", zombie.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    zombie.smashTimer = rigApi && pam && rigApi.getClipDuration ? rigApi.getClipDuration(pam, anim, 0.9) : 0.9;
    this._pendingAnimCallback = "onCycleComplete";
    return true;
  }

  // sub_a71d0c @ 0xa71d0c: execute AwardDrop (+0x70 ZombieDropProps): radial Collectables (+0x28, radius 200.0f via sub_aac5dc)
  // and Zombies (+0x40, OffsetX*64, OffsetRow*76, OffsetZ*76, optional hypnotize sub_c41d3c, and arc toss sub_69f640)
  resolveOffsetXOffsetRowOffsetZ(board, zombie) {
    const def = this.resolveResolveZombieDropActionDefinitionVia();
    if (!board || !zombie || !def) return false;
    const awardRaw = typeof def.getField === "function" ? def.getField("AwardDrop") : def.AwardDrop;
    const dropDef = awardRaw && typeof board._h3_resolveActionDef === "function" ? board._h3_resolveActionDef(awardRaw) : awardRaw;
    if (dropDef && typeof board._r4_executeDropProps === "function") {
      board._r4_executeDropProps(zombie, dropDef);
      return true;
    }
    return false;
  }

  // sub_a7235c @ 0xa7235c: spawn "drop_effect" PopAnim (EffectPam +0x78, EffectAnim +0x90) at (EffectOffsetX * dirSign, EffectOffsetY) layer 409000
  resolveSpawnDropEffect(board, zombie) {
    const def = this.resolveResolveZombieDropActionDefinitionVia();
    if (!board || !zombie || !def) return false;
    const fxPam = typeof def.getField === "function" ? def.getField("EffectPam") : def.EffectPam;
    if (!fxPam) return false;
    const fxAnim = (typeof def.getField === "function" ? def.getField("EffectAnim") : def.EffectAnim) || "animation";
    const offX = Number((typeof def.getField === "function" ? def.getField("EffectOffsetX") : def.EffectOffsetX) || 0);
    const offY = Number((typeof def.getField === "function" ? def.getField("EffectOffsetY") : def.EffectOffsetY) || 0);
    const dirSign = zombie.hypnotized ? 1.0 : -1.0;
    const { LAWN_Y, CELL_H, ROWS, BOARD_TO_PX, ZOMBIE_CELL_Y, clamp } = getApkShared();
    if (typeof board._getPam === "function") board._getPam("popanim", fxPam);
    if (Array.isArray(board.splats)) {
      board.splats.push({
        tag: "drop_effect",
        pam: fxPam,
        clip: fxAnim,
        x: zombie.x + offX * dirSign * BOARD_TO_PX,
        y: LAWN_Y + (clamp(Math.round(zombie.visualRow ?? zombie.row ?? 0), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H + offY * BOARD_TO_PX,
        layer: 409000,
        scale: 1.0,
        elapsed: 0,
        dur: 0.9,
      });
    }
    return true;
  }

  // vfunc_16 @ 0xa71ac8
  startAction(board, zombie, actionState = null) {
    const z = zombie || this.m_zombie;
    const b = board || (z && z.m_board);
    super.startAction(b, z, actionState);
    this.f32_24 = Number(b?.time ?? 0);
    this.resolvePlayCustomDrop(b, z);
    this.resolveOffsetXOffsetRowOffsetZ(b, z);
    this.resolveSpawnDropEffect(b, z);
    const def = this.resolveResolveZombieDropActionDefinitionVia();
    const anim = def && typeof def.getField === "function" ? String(def.getField("Animation") || "") : String(def?.Animation || "");
    if (!anim) {
      this.markActionCompleted(actionState);
    }
    return true;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    if (oc === "ZombieDropProps") {
      board._r4_executeDropProps(z, def);
      advancePhase();
      actState.cooldown = 999999;
      return true;
    }
    const awardRaw = def.getField("AwardDrop");
    const dropDef = awardRaw ? board._h3_resolveActionDef(awardRaw) : null;
    if (dropDef) {
      board._r4_executeDropProps(z, dropDef);
    }
    const fxPam = def.getField("EffectPam");
    if (fxPam) {
      board._getPam("popanim", fxPam);
      board.splats.push({
        pam: fxPam,
        clip: def.getField("EffectAnim") || "animation",
        x: z.x + Number(def.getField("EffectOffsetX") || 0) * BOARD_TO_PX,
        y: LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H + Number(def.getField("EffectOffsetY") || 0) * BOARD_TO_PX,
        scale: 1.0,
        elapsed: 0,
        dur: 0.9,
      });
    }
    advancePhase();
    if (actInvuln && !z._baseZeroHpEntity && !z.isUnderDancerPiano) {
      z.invincible = false;
    }
    actState.cooldown = 8.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieDropActionHandler", ZombieDropActionHandler, "ZombieActionHandler", ZombieDropActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieDropActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieDropActionHandler(this);
  },
});
export default ZombieDropActionHandler;
