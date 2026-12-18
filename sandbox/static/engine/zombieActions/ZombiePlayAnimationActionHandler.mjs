/**
 * ZombiePlayAnimationActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePlayAnimationActionHandler.
 * RTTI Inheritance: ZombiePlayAnimationActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489c68 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombiePlayAnimationActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489c68",
    virtualSlotCount: 19,
    rttiChain: ["ZombiePlayAnimationActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(definition = null) {
    super(definition);
    this.m_loopsRemaining = 0;
    this.m_actionComplete = false;
  }

  // vfunc_16 @ 0x105a990
  startAction(zombie = null, board = null) {
    // Resolves ZombiePlayAnimationActionDefinition via sub_105a9bc (0x105a9bc),
    // loads LoopCount (+0x70) into m_loopsRemaining (+0x24), and plays clip via sub_105aa98 (0x105aa98).
    const def = this.resolveBcResolveDefinition();
    const loopCount = Number(def?.LoopCount ?? def?.getField?.("LoopCount") ?? 0) | 0;
    this.m_loopsRemaining = loopCount;
    this.m_actionComplete = false;
    return this.resolveAaPlayAnimationToPlay(zombie, board);
  }

  // vfunc_17 @ 0x105ac10
  updateAction() {}

  // vfunc_18 @ 0x105ac14
  finishAction() {}

  // Reflected RMethod registered via sub_105a540 (0x105a620) @ 0x105ac18
  onAnimationDone(zombie = null, board = null) {
    const next = ((this.m_loopsRemaining | 0) - 1) | 0;
    if (next >= 0) {
      this.m_loopsRemaining = next;
      return this.resolveAaPlayAnimationToPlay(zombie, board);
    }
    this.m_actionComplete = true;
    return this.finishAction();
  }

  // sub_105a9bc @ 0x105a9bc: resolve weak definition handle (0x1485d04)
  resolveBcResolveDefinition() {
    return this.m_definition ?? this.definition ?? null;
  }

  // sub_105aa98 @ 0x105aa98: play AnimationToPlay (+0x58) on ZombieAnimRig (0x6de754) with "onAnimationDone" callback (0x14d90fc, 0x6fdddc)
  resolveAaPlayAnimationToPlay(zombie = null, board = null) {
    const def = this.resolveBcResolveDefinition();
    const targetZombie = zombie ?? this.m_zombie ?? this.zombie ?? null;
    const animName = def?.AnimationToPlay ?? def?.getField?.("AnimationToPlay") ?? "";
    if (!targetZombie || !animName) {
      return 0;
    }
    const clip = String(animName);
    const animRig = targetZombie.m_animRig ?? targetZombie.animRig ?? null;
    if (animRig && typeof animRig.playAnimWithCallback === "function") {
      return animRig.playAnimWithCallback(clip, 0, () => this.onAnimationDone(targetZombie, board));
    }
    targetZombie.eating = false;
    targetZombie._gsActive = false;
    targetZombie.smashClip = clip;
    targetZombie.smashElapsed = 0;
    const activeBoard = board ?? targetZombie.m_board ?? null;
    let clipDur = 1.2;
    if (activeBoard && typeof activeBoard._getPam === "function") {
      const rigApi = typeof globalThis !== "undefined" ? globalThis.SolsticeAnimRig : null;
      const zpam = activeBoard._getPam("zombie", targetZombie.assetId || targetZombie.id);
      if (rigApi && zpam && typeof rigApi.getClipDuration === "function") {
        clipDur = Number(rigApi.getClipDuration(zpam, clip, 1.2)) || 1.2;
      }
    }
    targetZombie.smashTimer = Math.max(0.4, clipDur);
    return 1;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const animName = def.getField("AnimationToPlay");
    // Without MinDuration a play-animation action lasts its clip (PharaohDOTEnd plays the 29-frame die)
    let animDur = 0;
    if (animName && def.getField("MinDuration") === undefined) {
      const rigA = window.SolsticeAnimRig;
      const zpamA = board._getPam("zombie", z.assetId || z.id);
      animDur = (rigA && zpamA && rigA.getClipDuration) ? Number(rigA.getClipDuration(zpamA, String(animName), 0)) || 0 : 0;
    }
    const minD = Number(def.getField("MinDuration") ?? (animDur > 0 ? animDur : 1.2));
    const maxD = Math.max(minD, Number(def.getField("MaxDuration") ?? minD));
    const dur = minD + Math.random() * (maxD - minD);
    if (animName) {
      z.eating = false;
      z._gsActive = false;
      z.smashClip = String(animName);
      z.smashTimer = Math.min(3.0, Math.max(0.4, dur));
      z.smashElapsed = 0;
    }
    if (z.isGeneralActor) {
      // The actor stays in this phase for the whole action and only then moves to PhaseAfter (PharaohDOTDuration
      // burns 11 s in Entering before PharaohDOTEnd plays die and destroys it); _h3_stepZombieActions applies it
      z._deferredPhaseAdvance = advancePhase;
      z._generalActionWait = dur;
    } else {
      advancePhase();
    }
    actState.cooldown = Math.max(2.0, dur + 1.5);
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombiePlayAnimationActionHandler", ZombiePlayAnimationActionHandler, "ZombieActionHandler", ZombiePlayAnimationActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombiePlayAnimationActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombiePlayAnimationActionHandler(this);
  },
});
export default ZombiePlayAnimationActionHandler;
