/**
 * GridItem_HealerStaff.mjs
 * Pure ES6 implementation of libPVZ2.so GridItem_HealerStaff.
 * RTTI Inheritance: GridItem_HealerStaff -> GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d7688 (78 virtual slots)
 * Bound Solstice Entities: gravestone_egypt_iz, roman_healer_staff, custom_spend_1..10, spend_50..1000
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemEntityTargeting } from "./GridItemEntityTargeting.mjs";

export class GridItem_HealerStaff extends GridItemEntityTargeting {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d7688",
    virtualSlotCount: 78,
    rttiChain: ["GridItem_HealerStaff", "GridItemEntityTargeting", "GridItemBreakableTarget", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gravestone_egypt_iz", "roman_healer_staff", "custom_spend_1", "custom_spend_2", "custom_spend_3", "custom_spend_4", "custom_spend_5", "custom_spend_6", "custom_spend_7", "custom_spend_8", "custom_spend_9", "custom_spend_10", "spend_50", "spend_100", "spend_150", "spend_200", "spend_250", "spend_300", "spend_400", "spend_500", "spend_1000"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_42 @ 0xc0fbac
  blocksPlantPlacement() {
    return true;
  }

  // vfunc_74 @ 0xbdd6c4
  vfunc_74(outTargets = [], board = null) {
    const baseCandidates = this.collectBaseTargetingCandidates(board);
    const shared = getApkShared() || {};
    const lawnX = Number(shared.LAWN_X ?? 200);
    const cellW = Number(shared.CELL_W ?? 64);
    const staffX = Number(this.f32_18 ?? this.worldX ?? (lawnX + (Number(this.col ?? 0) + 0.5) * cellW));
    for (const z of baseCandidates) {
      if (!z || z.dead || z.dying) continue;
      const zClass = typeof z.getZombieRtClass === "function" ? z.getZombieRtClass() : "Zombie";
      if (!zClass) continue;
      const isZomboss = typeof z.isKindOf === "function"
        ? z.isKindOf("ZombieZombossMech")
        : Boolean(z.isZombossMech || z.rtClassName === "ZombieZombossMech");
      if (isZomboss || z.isBoss || z.tossed) continue;
      const zx = Number(z.x ?? z.posX ?? 0);
      const zCol = Math.floor((zx - lawnX) / cellW);
      if (zCol >= 9 || zx > staffX) continue;
      const curHp = Number(z.hp ?? z.f32_178 ?? 0);
      const maxHp = Number(z.maxHp ?? z.f32_17c ?? 0);
      if (curHp < maxHp) {
        this.appendEntityListItem(outTargets, z);
      }
    }
    return outTargets;
  }

  // vfunc_77 @ 0xbdd650
  onAnimationComplete(animName = "") {
    if (typeof super.onAnimationComplete === "function") {
      super.onAnimationComplete(animName);
    }
    if (String(animName) === "drop") {
      this.resetEntityTargetingCooldownTimers(1);
    }
  }

  // sub_a1b970 @ 0xa1b970
  collectBaseTargetingCandidates(board = null) {
    const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : (board || this.m_board);
    if (!activeBoard || !Array.isArray(activeBoard.zombies)) return [];
    return activeBoard.zombies.filter((z) => z && !z.dead && !z.dying && !z.hypnotized);
  }

  // sub_a1a0f0 @ 0xa1a0f0
  resetEntityTargetingCooldownTimers(resetInitialFlag = 1) {
    const props = (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : this.m_props) || {};
    const interval = Number(props.TargetInterval ?? props.HealInterval ?? 1.5);
    this.m_targetCooldown = resetInitialFlag ? interval : 0;
    this.m_targetingArmed = true;
    return this.m_targetCooldown;
  }
}

RtClassRegistry.registerOopClass("GridItem_HealerStaff", GridItem_HealerStaff, "GridItemEntityTargeting", GridItem_HealerStaff.binaryMetadata);
export default GridItem_HealerStaff;
