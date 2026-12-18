/**
 * PlantStunion.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStunion.
 * RTTI Inheritance: PlantStunion -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2457408 (121 virtual slots)
 * Bound Solstice Entities: stunion
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantStunion extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457408",
    virtualSlotCount: 121,
    rttiChain: ["PlantStunion", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stunion"],
    referencedClipsAndEvents: ["hide_shadow", "use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_hasShadow = true;
  }

  // sub_7be730 @ 0x7be730
  appendStunionEntry(rowList, rowIdx) {
    if (Array.isArray(rowList)) {
      rowList.push(rowIdx);
    }
    return rowList;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_9b2ca0 @ 0x9b2ca0
  updateStunionInternal() {
    return "PlantStunionSubSystem";
  }

  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board, subsystemName) {
    if (!board) return { name: subsystemName, board: null };
    if (!board._subsystems) board._subsystems = {};
    if (!board._subsystems[subsystemName]) {
      board._subsystems[subsystemName] = { name: subsystemName, board };
    }
    return board._subsystems[subsystemName];
  }

  // sub_e78330 @ 0xe78330
  getStunionProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      PlantfoodProjectileDistance: 4.0,
      PoisonDPS: 0.0,
      StaticGasCloudPAMOffset: { x: 0.0, y: 0.0 },
    };
  }

  // sub_9b3fb0 @ 0x9b3fb0
  findStunionTargetZombie(stunionSys, triggerRect, rowList, stunDuration, plantLevel = 0, poisonDps = 0.0) {
    void triggerRect;
    void plantLevel;
    const b = stunionSys && stunionSys.board;
    const p = this.m_plant;
    if (!b || !Array.isArray(b.zombies) || !p) return 0;
    const stunTok = (typeof b._h2_condName === "function" && b._h2_condName(2)) || "stun";
    const poisonTok = (typeof b._h2_condName === "function" && b._h2_condName(45)) || "poisoned";
    let count = 0;
    for (const sz of b.zombies) {
      if (!this.canTriggerAbilityNow(sz)) continue;
      if (Array.isArray(rowList) && rowList.length && !rowList.includes(sz.row)) continue;
      if (typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(sz, stunTok, stunDuration, { stunGasFx: true });
        if (poisonDps > 0) {
          b._applyZombieCondition(sz, poisonTok, stunDuration, { poisonDps });
        }
      }
      count += 1;
    }
    return count;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(targetRef) {
    return targetRef ? 1 : 0;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(delegateSlot = null) {
    return delegateSlot || { callback: null };
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(animRig) {
    if (!animRig) return 1;
    return animRig.isPlaying !== false ? 1 : 0;
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant, deathFlags, killer = null) {
    void killer;
    if (!plant) return 0;
    plant.m_dying = true;
    plant.m_deathFlags = deathFlags;
    plant.hp = 0;
    return 1;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = false;
    }
    return 1;
  }

  // sub_e78064 @ 0xe78064
  updateStunionInternalSecondary(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = this.getActiveBoard(board);
    const baseRow = typeof p.row === "number"
      ? p.row
      : Math.floor(((Number(p.m_y || 160) - 160.0) / 76.0));
    const rows = [];
    this.appendStunionEntry(rows, baseRow - 1);
    this.appendStunionEntry(rows, baseRow);
    this.appendStunionEntry(rows, baseRow + 1);
    const props = this.getStunionProps();
    const poisonDps = Number(props.PoisonDPS ?? 0.0);
    const stunDur = Number((p.actions && p.actions[1] && p.actions[1].StunDuration) ?? p.stunDuration ?? 18.0);
    const sys = this.resolveBoardSubsystem(b, this.updateStunionInternal());
    return this.findStunionTargetZombie(sys, null, rows, stunDur, p.level || 0, poisonDps);
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie) return 0;
    if (zombie.conditions && Number(zombie.conditions[condId] || 0) > 0) return 1;
    if (condId === 1 && zombie.hypnotized) return 1;
    if (condId === 3 && (zombie.shrunk || zombie.isImpShrunk)) return 0;
    return 0;
  }

  // vfunc_7 @ 0xe77dd4
  initPlantFramework() {
    this.m_hasShadow = true;
  }

  // vfunc_16 @ 0xe789c4
  setupPlantAnimRig(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const rowIdx = typeof p.row === "number"
      ? p.row
      : Math.floor(((Number(p.m_y || 160) - 160.0) / 76.0));
    const rows = [];
    this.appendStunionEntry(rows, rowIdx);
    const b = this.getActiveBoard(board);
    const sysName = this.updateStunionInternal();
    const sys = this.resolveBoardSubsystem(b, sysName);
    const props = this.getStunionProps();
    const stunDur = Number((p.actions && p.actions[0] && p.actions[0].StunDuration) ?? p.stunDuration ?? 12.0);
    const poisonDps = Number(props.PoisonDPS ?? 0.0);
    const res = this.findStunionTargetZombie(sys, null, rows, stunDur, p.level || 0, poisonDps);
    p.m_hasFiredStun = true;
    return res;
  }

  // vfunc_36 @ 0xe77df4
  updatePlantAbility(board = null, dt = null) {
    if (typeof dt === "number") {
      return false;
    }
    const p = this.m_plant;
    if (!p) return 0;
    if (p.m_state === 2) {
      if (!this.isAnimRigPlaying(p.m_animRig)) {
        return this.destroyOwningPlant(p, 0x800000000, 0);
      }
      return 1;
    }
    if (p.m_state === 4) {
      const b = this.getActiveBoard(board);
      const target = b && Array.isArray(b.zombies)
        ? b.zombies.find((z) => z && z.row === p.row && this.canTriggerAbilityNow(z))
        : null;
      if (this.resolveWeakPtr(target)) {
        p.m_state = 2;
        const del = this.createWeakPtrHandle(null);
        if (p.m_animRig && typeof p.m_animRig.playPlantAction === "function") {
          p.m_animRig.playPlantAction(del);
        }
        return 1;
      }
    }
    return 0;
  }

  // vfunc_40 @ 0xe78c3c
  isInstantOrSingleUsePlant() {
    const st = this.m_plant ? this.m_plant.m_state : 0;
    return st !== 2 ? 1 : 0;
  }

  // vfunc_41 @ 0xe78c50
  activatePlantFood(board = null, ctx = null) {
    const baseRes = this.invokeBaseActivatePlantFood();
    const targetPlant = (ctx && ctx.p) || this.m_plant;
    if (targetPlant) {
      targetPlant.m_state = 5;
    }
    if (!ctx) return baseRes;

    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx } = ctx;
    const onDurSu = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 0.8667)
      : 0.8667;
    const midDurSu = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 1.9333)
      : 1.9333;
    const offDurSu = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 0.6667)
      : 0.6667;
    const pfMidEvtSu = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 0.10)
      : 0.10;
    const pfEvtSu = onDurSu + pfMidEvtSu;
    p.pfTimer = onDurSu + midDurSu + offDurSu;
    p.pfElapsed = 0;
    p.pfAnimClip = (pam && pam.clips && pam.clips.plantfood_on) ? "plantfood_on" : "plantfood";
    p.pfAnimTime = 0;
    p.stunionPfState = {
      onDur: onDurSu,
      midDur: midDurSu,
      offDur: offDurSu,
      elapsed: 0,
    };
    const pfActSu = (p.actions && p.actions[1]) || null;
    const stunCondSu = board._h2_condName(2) || "stun";
    const poisonCondSu = board._h2_condName(45) || "poisoned";
    const stunDurSu = Math.max(1.0, Number((pfActSu && pfActSu.StunDuration) ?? p.stunDuration ?? 20.0));
    const poisonDpsSu = Number((prof && prof.suffixStats && prof.suffixStats.PoisonDPS) ?? tierProps.PoisonDPS ?? 0);
    const rrSu = (pfActSu && pfActSu.RectTriggerRange) || { mX: -30, mY: -120, mWidth: 120, mHeight: 210 };
    const pfSpecSu = (pfActSu && pfActSu.projSpec) || p.pfProjectileSpec || board._h2_buildProjectileSpec("StunionPlantfood");
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, pfEvtSu),
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        const posXSu = p.worldX != null ? board._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
        const effRowSu = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
        const posYSu = 222.0 + effRowSu * 76.0;
        const trigBoardSu = {
          mX: Math.trunc(posXSu + Number(rrSu.mX ?? -30)),
          mY: Math.trunc(posYSu + Number(rrSu.mY ?? -120)),
          mWidth: Number(rrSu.mWidth ?? 120) | 0,
          mHeight: Number(rrSu.mHeight ?? 210) | 0,
        };
        const rowSpanSu = Number(rrSu.mHeight ?? 210) > 100 ? 1 : 0;
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const sz = board.zombies[zi];
          if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano || sz.bleedingOut || sz.mowedDown) continue;
          if (sz.flying || sz.isSpawnedFlying || Math.abs(sz.row - p.row) > rowSpanSu) continue;
          const zHitSu = typeof board._getZombieCollisionRectBoard === "function" ? board._getZombieCollisionRectBoard(sz) : null;
          if (zHitSu && !board._rectsOverlapStrictBoard(trigBoardSu, zHitSu)) continue;
          if (stunCondSu) board._applyZombieCondition(sz, stunCondSu, stunDurSu, { stunGasFx: true });
          if (poisonDpsSu > 0 && poisonCondSu) {
            board._applyZombieCondition(sz, poisonCondSu, stunDurSu, { poisonDps: poisonDpsSu });
          }
        }
        if (pfSpecSu) {
          const suSpdBoard = Math.max(40, Number(pfSpecSu.speed || 100));
          const suDistTiles = Math.max(1, Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodProjectileDistance) ?? tierProps.PlantfoodProjectileDistance ?? 4));
          const bpxYSu = CELL_H / 76.0;
          const suFootY = LAWN_Y + (effRowSu + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const suPr = board._makeProjectileFromPlant(
            p,
            cx + 20 * BOARD_TO_PX,
            suFootY - 30 * bpxYSu,
            p.row,
            suSpdBoard * BOARD_TO_PX,
            0,
            1.0,
            Object.assign({}, pfSpecSu, { pierces: true, diesOnImpact: false, _isPfShot: true })
          );
          suPr.pierce = true;
          suPr.diesOnImpact = false;
          suPr.groundY = suFootY;
          suPr.zHeightPx = 30 * bpxYSu;
          suPr.maxLifetime = (suDistTiles * 64.0) / suSpdBoard;
          suPr.stunDur = stunDurSu;
          suPr.overrideStunCond = stunCondSu;
          suPr.stunionPoisonDps = poisonDpsSu;
          suPr.clipName = "attack";
          board.projectiles.push(suPr);
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xe78c7c
  onPlantFoodEnded() {
    const res = this.invokeBaseOnPlantFoodEnded();
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    return res;
  }

  // vfunc_57 @ 0xe78c34
  getRenderSortOffset() {
    return 7;
  }

  // vfunc_76 @ 0xe77fa4
  canFireWeaponAction() {
    return this.m_hasShadow ? 1 : 0;
  }

  // vfunc_86 @ 0xe77fac
  onPlantAnimEvent(boardOrEvent = null, cmdName = null) {
    const ev = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    const b = (boardOrEvent && typeof boardOrEvent === "object") ? boardOrEvent : null;
    if (ev === "hide_shadow") {
      this.m_hasShadow = false;
    }
    if (this.m_plant && this.m_plant.m_state === 5 && ev === "use_action") {
      this.updateStunionInternalSecondary(b);
    }
    return 0;
  }

  // vfunc_87 @ 0xe77de0
  isPlantUntargetableLow() {
    const st = this.m_plant ? this.m_plant.m_state : 0;
    return st === 2 ? 1 : 0;
  }

  // vfunc_110 @ 0xe78bb0
  canTriggerAbilityNow(zombie = null) {
    if (!zombie || zombie.hp <= 0 || zombie.flying || zombie.isSpawnedFlying) return 0;
    if (this.hasZombieConditionFlag(zombie, 1)) return 0;
    if (this.hasZombieConditionFlag(zombie, 3)) return 0;
    if (zombie.isUnderDancerPiano || zombie.mowedDown || zombie.bleedingOut) return 0;
    return zombie.untargetable ? 0 : 1;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p } = ctx;
    if (p.stunionPfState) {
      const stSu = p.stunionPfState;
      stSu.elapsed += dt;
      if (stSu.onDur > 0 && stSu.elapsed < stSu.onDur) {
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = stSu.elapsed;
      } else if (stSu.elapsed < stSu.onDur + stSu.midDur) {
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = stSu.elapsed - stSu.onDur;
      } else if (stSu.offDur > 0 && stSu.elapsed < stSu.onDur + stSu.midDur + stSu.offDur) {
        p.pfAnimClip = "plantfood_off";
        p.pfAnimTime = stSu.elapsed - (stSu.onDur + stSu.midDur);
      } else {
        p.stunionPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantStunion", PlantStunion, "PlantFramework", PlantStunion.binaryMetadata);
export default PlantStunion;
