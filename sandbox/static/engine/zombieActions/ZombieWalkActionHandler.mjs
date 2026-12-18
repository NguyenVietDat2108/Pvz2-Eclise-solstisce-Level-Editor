/**
 * ZombieWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWalkActionHandler.
 * RTTI Inheritance: ZombieWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489818 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489818",
    virtualSlotCount: 19,
    rttiChain: ["ZombieWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onWalkAnimationCycle"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_isWalking = false; // +0x21 (u8_21)
  }

  // sub_1485d04 @ 0x1485d04: copies RtWeakPtr to ZombieActionDefinition (+0x10)
  getActionDefinition() {
    return this.m_definition || this.definition || null;
  }

  // sub_105807c @ 0x105807c: resolves ZombieWalkActionDefinition via sub_1485d04
  resolveResolvesZombieWalkActionDefinition() {
    return this.getActionDefinition();
  }

  // sub_1485d4c @ 0x1485d4c: resolves owning Zombie from RtWeakPtr (+0x18)
  getOwnerZombie(zOverride = null) {
    return zOverride || this.m_zombie || this.zombie || null;
  }

  // sub_1485fec @ 0x1485fec: marks ZombieActionHandler::m_isComplete (+0x20) = 1
  markActionCompleted() {
    this.m_isComplete = true;
    return 1;
  }

  // sub_10b035c @ 0x10b035c: converts 600p board (x, y) to grid (col, row) via floor((x - 200) / 64), floor((y - 160) / 76)
  getGridCoords(z, board) {
    if (!z) return { col: 0, row: 0 };
    if (typeof z.boardX === "number") {
      return {
        col: Math.floor((z.boardX - 200.0) * 0.015625),
        row: Math.floor(((z.boardY ?? 160.0) - 160.0) / 76.0),
      };
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const col = Math.floor(((z.x ?? LAWN_X) - LAWN_X) / Math.max(1, CELL_W));
    return { col, row: Number(z.row ?? 0) };
  }

  // sub_9dc500 @ 0x9dc500: checks ZombieAnimRig->m_popAnim->m_isPlaying (+0x20 -> +0xb2)
  isAnimRigPlaying(z) {
    const rig = z && z.animRig;
    if (rig && rig.m_popAnim) return Boolean(rig.m_popAnim.m_isPlaying);
    return Boolean(z && z._walkTransClipTimer > 0);
  }

  // sub_14d90fc @ 0x14d90fc: copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // sub_ae3d18 @ 0xae3d18: build RMethod delegate bound to handler & method name
  resolveBuildRMethodDelegate(target, methodName) {
    const ref = this.wrapWeakPtr(target);
    return { target: ref.ptr, method: methodName };
  }

  // sub_c40cc0 @ 0xc40cc0: apply zombie condition with duration & flag 0x1000000
  applyZombieCondition(z, board, condId, duration = 3.4028235e38) {
    if (!z) return 0;
    if (!z.m_conditions) z.m_conditions = {};
    z.m_conditions[condId | 0] = duration;
    if ((condId | 0) === 40) {
      z._hasWalkActionCondition40 = true;
      z.m_actionFlags = (Number(z.m_actionFlags ?? 0) | 0x1000000) >>> 0;
    }
    if (board && typeof board._applyZombieCondition === "function" && typeof board._h2_condName === "function") {
      const cName = board._h2_condName(condId | 0);
      if (cName) board._applyZombieCondition(z, cName, duration);
    }
    return 1;
  }

  // sub_8aeb28 @ 0x8aeb28: destroy retreating zombie once past right board boundary
  releaseEffectHandle(z, board) {
    if (!z) return 0;
    z.hp = 0;
    z.dead = true;
    if (board && Array.isArray(board.zombies)) {
      const idx = board.zombies.indexOf(z);
      if (idx >= 0) board.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_c3e44c @ 0xc3e44c: Zombie::HasCondition(condId)
  hasZombieConditionFlag(z, condId) {
    if (!z) return false;
    const c = condId | 0;
    if (c === 40 && z._hasWalkActionCondition40) return true;
    return Boolean(z.m_conditions && z.m_conditions[c]);
  }

  // sub_c420d0 @ 0xc420d0: Zombie::RemoveCondition(condId)
  removeZombieCondition(z, condId) {
    if (!z) return 0;
    const c = condId | 0;
    if (z.m_conditions) delete z.m_conditions[c];
    if (c === 40) {
      z._hasWalkActionCondition40 = false;
      z.m_actionFlags = (Number(z.m_actionFlags ?? 0) & ~0x1000000) >>> 0;
    }
    return 1;
  }

  // vfunc_16 @ 0x1057d44
  startAction(board, zOverride = null) {
    const def = this.resolveResolvesZombieWalkActionDefinition();
    const z = this.getOwnerZombie(zOverride);
    const getField = (k, fb = undefined) => (def && typeof def.getField === "function" ? def.getField(k) : def?.[k]) ?? fb;
    const transAnim = getField("TransitionAnimation", "");
    const playIntro = Boolean(transAnim && getField("PlayTransitionAtStart", false));

    if (playIntro) {
      if (z) {
        z._walkTransClip = String(transAnim);
        z._walkTransClipTimer = 0.6;
        if (z.animRig && typeof z.animRig.vfunc_38 === "function") {
          z.animRig.vfunc_38(String(transAnim), 0, null);
        }
      }
      this.m_isWalking = false;
      return 0;
    }

    if (z) {
      z.m_actionFlags = (Number(z.m_actionFlags ?? 0) | 1) >>> 0;
      const walkBackwards = Boolean(getField("WalkBackwards", false));
      const cb = this.resolveBuildRMethodDelegate(this, "onWalkAnimationCycle");
      if (walkBackwards) {
        z._walkBackwardsActive = true;
        if (z.animRig && typeof z.animRig.vfunc_34 === "function") {
          z.animRig.vfunc_34(cb);
        }
      } else {
        z._walkBackwardsActive = false;
        if (z.animRig && typeof z.animRig.vfunc_33 === "function") {
          z.animRig.vfunc_33(cb);
        }
        this.applyZombieCondition(z, board, 40, 3.4028235e38);
      }
    }
    this.m_isWalking = true;
    return 1;
  }

  // vfunc_17 @ 0x10581f0
  updateAction(board, dt = 1 / 60, zOverride = null) {
    const def = this.resolveResolvesZombieWalkActionDefinition();
    const z = this.getOwnerZombie(zOverride);
    if (!z) return this.markActionCompleted();
    const getField = (k, fb = undefined) => (def && typeof def.getField === "function" ? def.getField(k) : def?.[k]) ?? fb;
    const transAnim = getField("TransitionAnimation", "");
    const playIntro = Boolean(transAnim && getField("PlayTransitionAtStart", false));
    const walkBackwards = Boolean(getField("WalkBackwards", false));

    if (typeof z._walkTransClipTimer === "number" && z._walkTransClipTimer > 0) {
      z._walkTransClipTimer = Math.max(0, z._walkTransClipTimer - Number(dt || 0));
    }

    if (playIntro && !this.m_isWalking && !this.isAnimRigPlaying(z)) {
      z.m_actionFlags = (Number(z.m_actionFlags ?? 0) | 1) >>> 0;
      const cb = this.resolveBuildRMethodDelegate(this, "onWalkAnimationCycle");
      if (walkBackwards) {
        if (z.animRig && typeof z.animRig.vfunc_34 === "function") z.animRig.vfunc_34(cb);
      } else {
        if (z.animRig && typeof z.animRig.vfunc_33 === "function") z.animRig.vfunc_33(cb);
      }
      this.m_isWalking = true;
    }

    if (this.m_isWalking) {
      const stopCol = Number(getField("StopAtColumn", -1.0));
      if (stopCol > -1.0) {
        const { col } = this.getGridCoords(z, board);
        if (stopCol >= col) {
          if (!playIntro && transAnim) {
            this.m_isWalking = false;
            z.m_actionFlags = (Number(z.m_actionFlags ?? 0) & ~1) >>> 0;
            z._walkTransClip = String(transAnim);
            z._walkTransClipTimer = 0.6;
            if (z.animRig && typeof z.animRig.vfunc_38 === "function") {
              z.animRig.vfunc_38(String(transAnim), 0, null);
            }
          } else {
            this.markActionCompleted();
          }
        }
      }
    } else if (!playIntro && !this.isAnimRigPlaying(z)) {
      this.markActionCompleted();
    }

    if (walkBackwards) {
      const { LAWN_X, CELL_W, COLS } = getApkShared();
      const bx = typeof z.boardX === "number" ? z.boardX : 200.0 + (((z.x ?? LAWN_X) - LAWN_X) / Math.max(1, CELL_W)) * 64.0;
      if (bx > 1000.0) {
        this.releaseEffectHandle(z, board);
      }
      if (z.x !== undefined) {
        z.x = Math.min(LAWN_X + (COLS + 4) * CELL_W, z.x);
      }
    }
    return this.m_isComplete ? 1 : 0;
  }

  // vfunc_18 @ 0x10585d8
  finishAction(_board, zOverride = null) {
    const z = this.getOwnerZombie(zOverride);
    const def = this.getActionDefinition();
    if (!z) return 0;
    z.m_actionFlags = (Number(z.m_actionFlags ?? 0) & ~1) >>> 0;
    const walkBackwards = Boolean(
      (def && typeof def.getField === "function" ? def.getField("WalkBackwards") : def?.WalkBackwards) ?? false
    );
    if (walkBackwards) {
      z._walkBackwardsActive = false;
    }
    if (this.hasZombieConditionFlag(z, 40)) {
      this.removeZombieCondition(z, 40);
    }
    this.m_isWalking = false;
    return 1;
  }

  executeAction(_board, z, actState, ctx) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const { def, oc, advancePhase } = ctx;
    const stopCol = def.getField("StopAtColumn");
    if (typeof stopCol === "number" && Number.isFinite(stopCol)) {
      const stopX = LAWN_X + (clamp(stopCol, 0, COLS - 1) + 0.5) * CELL_W;
      if (z.x > stopX) z.x = stopX;
    } else if (def.getField("WalkBackwards")) {
      z.x = Math.min(LAWN_X + (COLS - 0.5) * CELL_W, z.x + CELL_W);
    }
    // MT19937 uniform probability roll against WalkVerticalChance & lane direction {-1, +1}
    if ((oc === "ZombossWalkActionDefinition" || oc === "ZombossDarkWalkActionDefinition" || oc === "ZombossDinoWalkActionDefinition") && Math.random() < Number(def.getField("WalkVerticalChance") ?? 0.65)) {
      z.row = clamp(z.row + (Math.random() < 0.5 ? -1 : 1), 0, ROWS - 1);
      z.visualRow = z.row;
    }
    advancePhase();
    actState.cooldown = 4.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieWalkActionHandler", ZombieWalkActionHandler, "ZombieActionHandler", ZombieWalkActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieWalkActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieWalkActionHandler(this);
  },
});
export default ZombieWalkActionHandler;
