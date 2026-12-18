/**
 * PlantReinforcemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantReinforcemint.
 * RTTI Inheritance: PlantReinforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2471428 (127 virtual slots)
 * Bound Solstice Entities: reinforcemint, cloaking_tile
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantReinforcemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2471428",
    virtualSlotCount: 127,
    rttiChain: ["PlantReinforcemint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["reinforcemint", "cloaking_tile"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 64; // +0x10: Reinforce-mint plant family bitmask (0x40)
    this.i32_2c = 0x7f7fffff; // +0x2c: FLT_MAX timer sentinel
  }

  // sub_f5ee90 @ 0xf5ee90: resolve ReinforcemintProps (+0x1fc KnockbackTime, +0x200 KnockbackDistance, +0x204 KnockbackHeight)
  resolveResolveReinforcemintPropsKnockbackTime(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props =
      (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) ||
      (b && p && typeof b._getPlantProps === "function" ? b._getPlantProps(p) : null) ||
      {};
    return {
      KnockbackTime: Math.max(0.05, Number(props.KnockbackTime ?? 0.5)),
      KnockbackDistance: Number(props.KnockbackDistance ?? 64.0),
      KnockbackHeight: Number(props.KnockbackHeight ?? 5.0),
    };
  }

  // sub_6a0ba4 @ 0x6a0ba4: compute clamped destination 600p boardX = min(curBoardX + distanceBu, gridOffsetX + 776.0)
  resolveBaComputeClamped(board, curBoardX, distanceBu) {
    const gridOffsetX = Number((board && board.gridOffsetX) ?? 0);
    const maxBoardX = gridOffsetX + 776.0;
    return Math.min(curBoardX + distanceBu, maxBoardX);
  }

  // sub_f5ec54 @ 0xf5ec54: knock back a single eligible zombie (zombie->vfunc_98(0)) via sub_69f640 over KnockbackTime (+0x1fc)
  resolveKnockBackSingle(board, zombie) {
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.mowedDown) return false;
    if (typeof zombie.vfunc_98 === "function" && !zombie.vfunc_98(0)) return false;

    const { LAWN_X, CELL_W, COLS, BOARD_TO_PX } = getApkShared();
    const props = this.resolveResolveReinforcemintPropsKnockbackTime(board);
    const b2px = Number(BOARD_TO_PX || (CELL_W / 64.0));
    const curBoardX =
      board && typeof board._h4_screenToBoardX === "function"
        ? board._h4_screenToBoardX(zombie.x)
        : 200.0 + ((Number(zombie.x || 0) - LAWN_X) / CELL_W) * 64.0;
    const destBoardX = this.resolveBaComputeClamped(board, curBoardX, props.KnockbackDistance);
    if (!(destBoardX > curBoardX)) return false;

    const deltaPx = (destBoardX - curBoardX) * b2px;
    const maxScreenX = LAWN_X + (COLS + 0.65) * CELL_W;
    const targetScreenX = Math.min(maxScreenX, Number(zombie.x || 0) + deltaPx);
    if (board && typeof board._applyZombieKnockback === "function") {
      board._applyZombieKnockback(zombie, targetScreenX - zombie.x, props.KnockbackTime, props.KnockbackHeight);
    } else {
      zombie.knockbackStartX = zombie.x;
      zombie.knockbackTargetX = targetScreenX;
      zombie.knockbackDuration = props.KnockbackTime;
      zombie.knockbackElapsed = 0;
      zombie.knockbackHeightBu = props.KnockbackHeight;
      zombie.x = targetScreenX;
    }
    return true;
  }

  // vfunc_7 @ 0xf5eaa4 — PlantFramework::initPlantFramework
  // Initializes Reinforce-mint family mask (+0x10 = 64), enters mint state 10 via vfunc_124(10), and sets +0x2c = FLT_MAX.
  initPlantFramework(board = null) {
    this.i32_10 = 64;
    if (this.m_plant) {
      this.m_plant.mintFamilyMask = 64;
    }
    const res = typeof this.vfunc_124 === "function" ? this.vfunc_124(10, board) : 10;
    this.i32_2c = 0x7f7fffff;
    return res;
  }

  // vfunc_123 @ 0xf5eae0 — PlantEmpowermint::onEmpowermintBoardEffect
  // Queries all enemy zombies via PlantFramework::vfunc_20(2, 0x800) and knocks each back via sub_f5ec54.
  vfunc_123(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    let pushed = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      if (this.resolveKnockBackSingle(b, b.zombies[i])) {
        pushed++;
      }
    }
    return pushed;
  }
}

RtClassRegistry.registerOopClass("PlantReinforcemint", PlantReinforcemint, "PlantEmpowermint", PlantReinforcemint.binaryMetadata);
export default PlantReinforcemint;
