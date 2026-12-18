/**
 * PlantChardGuard.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChardGuard.
 * RTTI Inheritance: PlantChardGuard -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2456e98 (121 virtual slots)
 * Bound Solstice Entities: chardguard, custom_chardguard
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ChardGuardProps extends PlantPropertySheet {
  constructor() {
    super();
    this.PushesPerLeaf = 1;
    this.KnockbackTime = 1.0;
    this.KnockbackHeight = 0.0;
    this.KnockbackOffset = 96.0;
    this.PFKnockbackTime = 1.0;
    this.PFKnockbackHeight = 0.0;
    this.PFKnockbackOffset = 96.0;
    this.RectZombieProximity = { mX: -20, mY: -38, mWidth: 110, mHeight: 76 };
  }
}

export class PlantChardGuard extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456e98",
    virtualSlotCount: 121,
    rttiChain: ["PlantChardGuard", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["chardguard", "custom_chardguard"],
    referencedClipsAndEvents: ["PlantAnimRig_ChardGuard", "use_action", "knock_em_dead"],
  });

  constructor(plant) {
    super(plant);
    this.m_currentLeafCount = 3;
    this.m_currentFlips = 0;
    this.m_currentFlipsPerLeaf = 1;
    this.m_playingAnim = -1;
  }

  // sub_9dcbe8 @ 0x9dcbe8: PopAnimRig::HasClipFinished(animId)
  hasclipfinished(rig, animId) {
    if (!rig || typeof rig.isClipActive !== "function") return true;
    return !rig.isClipActive(animId);
  }

  // sub_86f340 @ 0x86f340: EntityFinder rect query collecting zombies inside [minX, maxX] and row span
  resolveEntityFinderBoardQuery(board, minX, maxX, centerRow, rowSpan = 0) {
    if (!board || !Array.isArray(board.zombies)) return [];
    const out = [];
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z) continue;
      if (Math.abs((z.row | 0) - (centerRow | 0)) <= rowSpan && z.x >= minX && z.x <= maxX) {
        out.push(z);
      }
    }
    return out;
  }

  // sub_1274648 @ 0x1274648: Plant::RestoreFullHealth — restore hp to maxHp and invoke vfunc_32
  updateAloeInternal(plant) {
    if (plant && plant.maxHp !== undefined) {
      plant.hp = plant.maxHp;
    }
    return this.vfunc_32();
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 1;
  }

  // sub_7c96b0 @ 0x7c96b0: execute melee rect action sweep across overlapping targets and return hit count
  executeMeleeRectAction(board, minX, maxX, centerRow, rowSpan) {
    const candidates = this.resolveEntityFinderBoardQuery(board, minX, maxX, centerRow, rowSpan);
    let hitCount = 0;
    for (let i = 0; i < candidates.length; i++) {
      const z = candidates[i];
      if (this.canTriggerAbilityNow(z)) {
        this.vfunc_120(z, board);
        hitCount += 1;
      }
    }
    return hitCount;
  }

  // sub_8a52f4 @ 0x8a52f4: AchievementMgr::GetInstance
  invokeGetInstance(board = null) {
    if (board) {
      if (!board._achievementMgr) board._achievementMgr = { unlocked: new Map(), flushed: false };
      return board._achievementMgr;
    }
    return { unlocked: new Map(), flushed: false };
  }

  // sub_8a8538 @ 0x8a8538: AchievementMgr::ReportAchievement(mgr, achievementId, progressPercent)
  invokeReportAchievement(mgr, achievementId, progressPercent) {
    if (mgr && mgr.unlocked instanceof Map) {
      mgr.unlocked.set(String(achievementId), Number(progressPercent));
    }
    if (this.m_plant) {
      this.m_plant._lastAchievementUnlocked = String(achievementId);
    }
    return 1;
  }

  // sub_8a8674 @ 0x8a8674: AchievementMgr::FlushAchievements
  invokeFlushAchievements(mgr) {
    if (mgr && typeof mgr === "object") {
      mgr.flushed = true;
    }
    return 1;
  }

  // sub_c3e204 @ 0xc3e204: Zombie::IsDyingOrDead
  isZombieDyingOrDead(z) {
    return Boolean(!z || z.hp <= 0 || z.bleedingOut || z.mowedDown);
  }

  // sub_c3e258 @ 0xc3e258: Zombie::IsUntargetable ((u8_171 >> 4) & 1)
  resolveZombieIsUntargetable(z) {
    return Boolean(!z || z.isUnderDancerPiano || z.untargetable);
  }

  // sub_c4d588 @ 0xc4d588: Zombie::IsUnknockbackable ((u8_171 >> 2) & 1)
  resolveZombieIsUnknockbackable(z) {
    return Boolean(!z || z.canBePlantTossedStrong === false || z.isZombossMech || z.isGeneralActor);
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie::GetRtClass / dynamic cast check to Zombie
  isZombieEntityInstance(entity) {
    if (!entity || typeof entity !== "object") return null;
    if (entity.isPlant || entity.destructible) return null;
    return entity;
  }

  // sub_e75930 @ 0xe75930: resolve ChardGuardProps
  resolveResolveChardGuardProps() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || new ChardGuardProps();
  }

  // sub_e7515c @ 0xe7515c: transition Chard Guard state (10=idle, 11=ready_start, 12=ready_loop, 13=attack, 14=plantfood)
  resolveTransitionChardGuard(nextState) {
    const p = this.m_plant;
    const st = Number(nextState) | 0;
    if (p) {
      p.m_state = st;
      p.i32_9c = st;
    }
    const rig = p && p.m_animRig;
    if (rig) {
      rig.m_leafCount = this.m_currentLeafCount;
      if (st === 10 && typeof rig.playIdle === "function") rig.playIdle();
    }
    return st;
  }

  // sub_e75c74 @ 0xe75c74: test whether any valid zombie overlaps RectZombieProximity
  resolveTestWhetherAny(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const props = this.resolveResolveChardGuardProps();
    const rect = props.RectZombieProximity || { mX: -20, mY: -38, mWidth: 110, mHeight: 76 };
    const cx = LAWN_X + (p.col + 0.5) * CELL_W;
    const minX = cx + Number(rect.mX ?? -20) * BOARD_TO_PX;
    const maxX = minX + Number(rect.mWidth ?? 110) * BOARD_TO_PX;
    const matches = this.resolveEntityFinderBoardQuery(b, minX, maxX, p.row, 0);
    for (let i = 0; i < matches.length; i++) {
      if (this.canTriggerAbilityNow(matches[i])) return 1;
    }
    return 0;
  }

  // sub_e764ac @ 0xe764ac: launch knocked-back zombie along parabolic knockback arc
  resolveLaunchKnockedBack(z, isPlantFood = false, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!z) return 0;
    const { LAWN_X, CELL_W, CELL_H, COLS, BOARD_TO_PX } = getApkShared();
    const props = this.resolveResolveChardGuardProps();
    const kbOffBoard = Number(isPlantFood ? (props.PFKnockbackOffset ?? 600) : (props.KnockbackOffset ?? 96));
    const kbHeightBoard = Number(isPlantFood ? (props.PFKnockbackHeight ?? 220) : (props.KnockbackHeight ?? 120));
    const kbDur = Math.max(0.2, Number(isPlantFood ? (props.PFKnockbackTime ?? 1.0) : (props.KnockbackTime ?? 1.0)));
    const kbHeightPx = (0.25 * kbHeightBoard * kbDur) * (CELL_H / 76.0);
    const maxBoardX = b ? (LAWN_X + (COLS - 0.15) * CELL_W) : (z.x + kbOffBoard * BOARD_TO_PX);
    z.launchArc = {
      startX: z.x,
      endX: Math.min(maxBoardX, z.x + kbOffBoard * BOARD_TO_PX),
      cTosserHeightBoard: kbHeightBoard,
      apexPx: kbHeightPx,
      elapsed: 0,
      dur: kbDur,
    };
    return 1;
  }

  // Unowned runtime hook preserved intact for live 60FPS Board dispatch
  vfunc_122_CanTossZombie(board, z) {
    return Boolean(board && this.m_plant && board._h4_isValidSpringbeanTarget(this.m_plant, z, true));
  }

  // vfunc_7 @ 0xe757b4
  initPlantFramework() {
    const p = this.m_plant;
    const props = this.resolveResolveChardGuardProps();
    this.m_currentLeafCount = 3;
    this.m_currentFlips = 0;
    this.m_currentFlipsPerLeaf = Math.max(1, Math.trunc(Number(props.PushesPerLeaf ?? 1)));
    this.m_playingAnim = -1;
    const rigClass = "PlantAnimRig_ChardGuard";
    if (p) {
      p.leaves = 3 * this.m_currentFlipsPerLeaf;
      if (p.m_animRig) {
        p.m_animRig.rigClass = rigClass;
        p.m_animRig.m_leafCount = 3;
      }
    }
    return this.resolveTransitionChardGuard(10);
  }

  // vfunc_32 @ 0xe75e0c
  vfunc_32() {
    const p = this.m_plant;
    this.m_currentLeafCount = 3;
    this.m_currentFlips = 0;
    const rigClass = "PlantAnimRig_ChardGuard";
    if (p) {
      p.leaves = 3 * Math.max(1, this.m_currentFlipsPerLeaf);
      if (p.m_animRig) {
        p.m_animRig.rigClass = rigClass;
        p.m_animRig.m_leafCount = 3;
        if ((p.i32_9c ?? p.m_state) === 10 && typeof p.m_animRig.playIdle === "function") {
          p.m_animRig.playIdle();
        }
      }
    }
    return 3;
  }

  // vfunc_36 @ 0xe75ac0
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const st = Number(p.i32_9c ?? p.m_state ?? 10);
    const rig = p.m_animRig || null;
    const clipDone = this.hasclipfinished(rig, this.m_playingAnim);
    if (st === 10) {
      if (this.m_currentLeafCount >= 1 && this.resolveTestWhetherAny(b)) {
        return this.resolveTransitionChardGuard(11);
      }
      return 0;
    }
    if (st === 11) {
      return clipDone ? this.resolveTransitionChardGuard(12) : 0;
    }
    if (st === 12) {
      if (b) {
        const { LAWN_X, CELL_W } = getApkShared();
        const cx = LAWN_X + (p.col + 0.5) * CELL_W;
        const nearTargets = this.resolveEntityFinderBoardQuery(b, cx - 20, cx + 68, p.row, 0);
        if (nearTargets.some((z) => this.canTriggerAbilityNow(z))) {
          return this.resolveTransitionChardGuard(13);
        }
      }
      if (!this.resolveTestWhetherAny(b)) return this.resolveTransitionChardGuard(10);
      return 0;
    }
    if (st === 13 || st === 14) {
      return clipDone ? this.resolveTransitionChardGuard(10) : 0;
    }
    return 0;
  }

  // vfunc_40 @ 0xe75ee8
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe75ef0
  activatePlantFood(board = null, ctx = null) {
    this.updateAloeInternal(this.m_plant);
    this.resolveTransitionChardGuard(14);
    if (!ctx) {
      this.invokeBaseActivatePlantFood(board, ctx);
      return true;
    }
    const { LAWN_X, CELL_W, CELL_H, COLS, BOARD_TO_PX } = getApkShared();
    const { p, prof, tierProps, cx } = ctx;
    p.hp = p.maxHp;
    p.leaves = 3 * Math.max(1, Number((prof && prof.suffixStats && prof.suffixStats.PushesPerLeaf) ?? tierProps.PushesPerLeaf ?? 1));
    const cgAct = (p.actions && p.actions[1]) || null;
    const cgDmg = Number((cgAct && (cgAct.DamagePF ?? cgAct.Damage)) ?? p.pfDamage ?? 900);
    const cgRect = (cgAct && cgAct.RectTriggerRange) || { mX: -40, mY: -125, mWidth: 190, mHeight: 220 };
    const minCgX = cx + Number(cgRect.mX ?? -40) * BOARD_TO_PX;
    const maxCgX = minCgX + Number(cgRect.mWidth ?? 190) * BOARD_TO_PX;
    const rowSpanCg = Number(cgRect.mHeight ?? 220) > 110 ? 1 : 0;
    const kbOffBoard = Number(tierProps.PFKnockbackOffset || 600);
    const kbHeightBoardCg = Number(tierProps.PFKnockbackHeight || 220);
    const kbDur = Math.max(0.2, Number(tierProps.PFKnockbackTime || 1.0));
    const kbHeightPx = (0.25 * kbHeightBoardCg * kbDur) * (CELL_H / 76.0);
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      if (Math.abs(z.row - p.row) <= rowSpanCg && z.x >= minCgX - 10 && z.x <= maxCgX + 10) {
        if (cgDmg > 0) {
          board._damageZombie(z, cgDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
        }
        if (z.hp > 0 && z.canBePlantTossedStrong !== false && !(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isGeneralActor) {
          const dstX = Math.min(LAWN_X + (COLS - 0.15) * CELL_W, z.x + kbOffBoard * BOARD_TO_PX);
          z.launchArc = {
            startX: z.x,
            endX: dstX,
            cTosserHeightBoard: kbHeightBoardCg,
            apexPx: kbHeightPx,
            elapsed: 0,
            dur: kbDur,
          };
        }
      }
    }
    return true;
  }

  // vfunc_42 @ 0xe75f24
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.resolveTransitionChardGuard(10);
  }

  // vfunc_58 @ 0xe75f4c
  blocksPlantFoodActivation(actionIdx = 0) {
    return Number(actionIdx) === 1 ? 0x400001000 : 0;
  }

  // vfunc_80 @ 0xe75a94
  getFrameworkHeight() {
    const p = this.m_plant;
    const st = Number((p && (p.i32_9c ?? p.m_state)) ?? 10);
    if (this.m_currentLeafCount >= 1) {
      return st !== 12 ? 3 : 1;
    }
    return 2;
  }

  // vfunc_86 @ 0xe75f60
  onPlantAnimEvent(eventName, board = null) {
    const name = typeof eventName === "string" ? eventName : String(eventName || "");
    if (name !== "use_action") return 0;
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const st = Number((p && (p.i32_9c ?? p.m_state)) ?? 13);
    if (st !== 13 && st !== 14) return 0;

    const rigClass = "PlantAnimRig_ChardGuard";
    const isPf = st === 14;
    if (!isPf) {
      this.m_currentFlips += 1;
      if (this.m_currentFlips >= Math.max(1, this.m_currentFlipsPerLeaf)) {
        this.m_currentFlips = 0;
        this.m_currentLeafCount = Math.max(0, this.m_currentLeafCount - 1);
        if (p && p.m_animRig) {
          p.m_animRig.rigClass = rigClass;
          p.m_animRig.m_leafCount = this.m_currentLeafCount;
        }
      }
    }

    let hitCount = 0;
    if (b && p) {
      const { LAWN_X, CELL_W } = getApkShared();
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      hitCount = this.executeMeleeRectAction(b, cx - 28, cx + (isPf ? 140 : 68), p.row, isPf ? 1 : 0);
    }
    if (hitCount >= 6) {
      const achMgr = this.invokeGetInstance(b);
      this.invokeReportAchievement(achMgr, "knock_em_dead", 100.0);
      this.invokeFlushAchievements(achMgr);
    }
    return 1;
  }

  // vfunc_110 @ 0xe76424
  canTriggerAbilityNow(target) {
    if (!target || target.hypnotized) return 0;
    if (this.isZombieDyingOrDead(target)) return 0;
    if (this.resolveZombieIsUntargetable(target)) return 0;
    if (this.resolveZombieIsUnknockbackable(target)) return 0;
    return 1;
  }

  // vfunc_120 @ 0xe76810
  vfunc_120(target, board = null) {
    const z = this.isZombieEntityInstance(target);
    if (!z || !this.canTriggerAbilityNow(z)) return 0;
    const p = this.m_plant;
    const isPf = Number((p && (p.i32_9c ?? p.m_state)) ?? 10) === 14;
    return this.resolveLaunchKnockedBack(z, isPf, board);
  }
}

RtClassRegistry.registerOopClass("ChardGuardProps", ChardGuardProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantChardGuard", PlantChardGuard, "PlantFramework", PlantChardGuard.binaryMetadata);
export default PlantChardGuard;
