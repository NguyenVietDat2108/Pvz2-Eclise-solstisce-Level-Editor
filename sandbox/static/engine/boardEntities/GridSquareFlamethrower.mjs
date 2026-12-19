/**
 * GridSquareFlamethrower.mjs
 * libPVZ2.so GridSquareFlamethrower. Ported own C++ vtable slots (vfunc_29, vfunc_50..vfunc_57).
 * RTTI Inheritance: GridSquareFlamethrower -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a0c48 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { GridSquareCoveringFlame } from "./GridSquareCoveringFlame.mjs";

const FIRE_IMPACT_POPANIM = "POPANIM_EFFECTS_POWER_UP_FIRE_IMPACT";

export class GridSquareFlamethrower extends GridSquareCoveringFlame {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a0c48",
    virtualSlotCount: 58,
    rttiChain: ["GridSquareFlamethrower", "GridSquareCoveringFlame", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // GridSquareFlamethrower::vfunc_29 @ 0x1174eec
  updateObject(dt = 1 / 60) {
    // Advances flamethrower tile hazard update and triggers tick damages while active
    this.elapsed = Number(this.elapsed ?? 0) + Number(dt);
    return super.updateObject?.(dt);
  }

  // GridSquareFlamethrower::vfunc_50 @ 0x1174d64
  getFlameEffectBoardManager() {
    // Transitions trailing flame visual to "animation3" when finishing
    this.effectClip = "animation3";
    return this.board?.flameEffectManager ?? this.board ?? null;
  }

  // GridSquareFlamethrower::vfunc_51 @ 0x11759f4
  getGridSquarePopAnimAssetId() {
    return FIRE_IMPACT_POPANIM;
  }

  // GridSquareFlamethrower::vfunc_52 @ 0x1175a00
  getGridSquareInitialClipName() {
    return "ANIMATION";
  }

  // GridSquareFlamethrower::vfunc_53 @ 0x1175a0c
  shouldLoopGridSquareEffect() {
    return true;
  }

  // GridSquareFlamethrower::vfunc_54 @ 0x1175a14
  initGridSquareEffectTiming() {
    // Initializes tick counters (+0xa4, +0xa8) for flamethrower grid hazard
    this.tickTimer = 0;
    this.tickCount = 0;
  }

  // GridSquareFlamethrower::vfunc_55 @ 0x1174bac
  applyGridSquareHazardTick(target) {
    // Plays "animation" / "animation2" impact feedback on affected entity
    this.lastImpactClip = target?.burning ? "animation2" : "animation";
    if (target && typeof target.takeFireDamage === "function") {
      target.takeFireDamage(this.damagePerTick ?? 0, this);
    }
  }

  // GridSquareFlamethrower::vfunc_56 @ 0x1175ad0
  getGridSquareTargetQueryMask() {
    return 0x1;
  }

  // GridSquareFlamethrower::vfunc_57 @ 0x1174eb4
  canGridSquareAffectTarget(target) {
    return Boolean(target && !target.dead && !target.immuneToFire);
  }
}
