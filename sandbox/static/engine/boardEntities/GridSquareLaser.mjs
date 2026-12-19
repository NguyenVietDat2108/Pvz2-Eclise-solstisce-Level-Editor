/**
 * GridSquareLaser.mjs
 * libPVZ2.so GridSquareLaser. Ported own C++ vtable slots (vfunc_29, vfunc_51, vfunc_54).
 * RTTI Inheritance: GridSquareLaser -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a1f90 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { GridSquareCoveringFlame } from "./GridSquareCoveringFlame.mjs";

const DINO_LASER_POPANIM = "POPANIM_EFFECTS_ZOMBOSS_DINO_LASERSQUARE";

export class GridSquareLaser extends GridSquareCoveringFlame {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a1f90",
    virtualSlotCount: 58,
    rttiChain: ["GridSquareLaser", "GridSquareCoveringFlame", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // GridSquareLaser::vfunc_29 @ 0x81badc
  updateObject(dt = 1 / 60) {
    // Updates laser square hazard tick (sub_11d923c / sub_11d938c)
    this.elapsed = Number(this.elapsed ?? 0) + Number(dt);
    return super.updateObject?.(dt);
  }

  // GridSquareLaser::vfunc_51 @ 0x81b848
  getGridSquarePopAnimAssetId() {
    return DINO_LASER_POPANIM;
  }

  // GridSquareLaser::vfunc_54 @ 0x81bc34
  initGridSquareEffectTiming() {
    // Initializes laser square duration/fade field (+0x88)
    this.laserDuration = Number(this.laserDuration ?? 0);
  }
}
