/**
 * PlantOlivePit.mjs
 * Pure ES6 implementation of libPVZ2.so PlantOlivePit.
 * RTTI Inheritance: PlantOlivePit -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247d358 (121 virtual slots)
 * Bound Solstice Entities: olivepit
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantOlivePit extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247d358",
    virtualSlotCount: 121,
    rttiChain: ["PlantOlivePit", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["olivepit"],
    referencedClipsAndEvents: ["onAnimStoppedCallback"],
  });

  constructor(plant) {
    super(plant);
    this.m_zombiesEaten = 0; // +0x10
    this.m_zombieToEat = null; // +0x18
    this.m_plantfoodZombiesToEat = []; // +0x20
    this.m_zombieSwallowCurve = []; // +0x38
    this.m_plantfoodZombieSwallowCurves = []; // +0x50
    this.m_chewingEndTime = 3.4028235e38; // +0x68
    this.m_nextOilSpitTime = 0.0; // +0x6c
  }

  // sub_fb5b7c @ 0xfb5b7c: resolve OlivePitProps property sheet
  resolveResolveOlivePitPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      return b._h4_getPlantTierProps(p) || {};
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_14d90e4 @ 0x14d90e4: clear or update weak entity handle
  createWeakPtrHandle() {
    this.m_zombieToEat = null;
    return null;
  }

  // sub_14d91c8 @ 0x14d91c8: reset weak handle reference
  assignWeakPtr(ref = null) {
    return ref ? null : null;
  }

  // sub_5c70e8 @ 0x5c70e8: bind PlantAnimRig animation delegates
  bindTwoPhaseDelegate(rig) {
    if (rig) {
      rig._olivePitCallbacksBound = true;
      return true;
    }
    return false;
  }

  // sub_5d8abc @ 0x5d8abc: verify weak ptr entity is live
  resolveWeakPtr(ref) {
    return Boolean(ref && (typeof ref.hp !== "number" || ref.hp > 0));
  }

  // sub_ce4d8c @ 0xce4d8c: obtain current Board instance
  getActiveBoard(board = null) {
    const p = this.m_plant;
    return board || (p && p.m_board) || null;
  }

  // sub_aab660 @ 0xaab660: check if board is in level teardown state
  resolveCheckBoardLevel(board) {
    return Boolean(board && board.boardState === 13);
  }

  // sub_1366e28 @ 0x1366e28: evaluate ClassRestrictionSet exclude list
  evaluateClassRestrictionSetZombieTrapUseExcludelist(setSpec, entity, board = null) {
    return this._evalRestrictionSet(setSpec, entity, board);
  }

  // sub_1366d8c @ 0x1366d8c: evaluate ClassRestrictionSet targetability list
  checkIfZombieMatches(setSpec, entity, board = null) {
    return this._evalRestrictionSet(setSpec, entity, board);
  }

  // sub_9b7a48 @ 0x9b7a48: sample linear swallow curve segment
  resolveSampleLinearSwallow(seg, curTime) {
    const frac = Math.max(0, Math.min(1, (curTime - seg.t0) / Math.max(0.01, seg.t1 - seg.t0)));
    return seg.startX + (seg.endX - seg.startX) * frac;
  }

  // sub_9dc500 @ 0x9dc500: check if plant food swallow animation is active
  isAnimRigPlaying(plant) {
    return Boolean(plant && plant.pfTimer > 0);
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (ctx && typeof super.vfunc_41_ActivatePlantFood === "function") {
      return super.vfunc_41_ActivatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 Plant Food end
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_10b035c @ 0x10b035c: resolve grid tile (col, row) for plant
  getGridCoords(plant) {
    return { col: Number((plant && plant.col) ?? 0), row: Number((plant && plant.row) ?? 0) };
  }

  // sub_1366e28 @ 0x1366e28 / sub_1366d8c @ 0x1366d8c: evaluate ClassRestrictionSet (ListType: "excludelist" | "includelist")
  _evalRestrictionSet(setSpec, entity, board = null) {
    if (!setSpec || !entity) return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._h2_evalGridRestriction === "function" && entity.classChain) {
      return Boolean(b._h2_evalGridRestriction(setSpec, entity.id, entity.classChain));
    }
    const list = Array.isArray(setSpec.List) ? setSpec.List : [];
    const listType = String(setSpec.ListType || "excludelist").toLowerCase();
    const clsName = String(entity.zombieClass || (entity.constructor && entity.constructor.name) || entity.id || "");
    const matched = list.some(
      (c) => c === clsName || (typeof entity.isKindOf === "function" && entity.isKindOf(c))
    );
    return listType === "includelist" ? matched : !matched;
  }

  // sub_fb5760 @ 0xfb5760: finalize swallowing a zombie (drop loot, despawn from board, reset weak handle sub_14d90e4/sub_14d91c8)
  resolveFinalizeSwallowingZombie(board, zombie) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!zombie || !b) return false;
    if (typeof b._dropZombieLootAndScoreOnce === "function") {
      b._dropZombieLootAndScoreOnce(zombie);
    }
    if (Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(zombie);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    if (this.m_zombieToEat === zombie) {
      this.m_zombieToEat = null;
    }
    return true;
  }

  // sub_fb64e0 @ 0xfb64e0: check if candidate zombie is valid to swallow (not flying, not hypnotized, passes PitExcludelist sub_1366e28)
  resolveCheckCandidateZombie(board, zombie) {
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.flying || zombie.isSpawnedFlying) return false;
    if (zombie.bleedingOut || zombie.mowedDown || zombie.isUnderDancerPiano || zombie.isGarg) return false;
    if (this.m_zombieToEat === zombie || this.m_plantfoodZombiesToEat.includes(zombie)) return false;
    const props = this.resolveResolveOlivePitPropsProperty(board);
    if (props.PitExcludelist && Array.isArray(props.PitExcludelist.List) && props.PitExcludelist.List.length > 0) {
      return this._evalRestrictionSet(props.PitExcludelist, zombie, board);
    }
    return true;
  }

  // sub_fb698c @ 0xfb698c: start swallowing a single zombie along CurveSequence (sub_9b7a48) over ZombieFallTime
  resolveStartSwallowingSingle(board, zombie) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !zombie) return false;
    const props = this.resolveResolveOlivePitPropsProperty(b);
    const curTime = Number((b && b.elapsedTime) || 0);
    const fallDur = Math.max(0.15, Number(props.ZombieFallTime ?? 0.5));
    this.m_zombieToEat = zombie;
    this.m_zombieSwallowCurve = [{ startX: zombie.x, endX: p.x ?? zombie.x, t0: curTime, t1: curTime + fallDur }];
    p._olivePitState = 12; // swallowing state
    return true;
  }

  // sub_fb7f48 @ 0xfb7f48: spawn oil grid item (OilItemName = "oil") at (col + 1, row)
  resolveSpawnOilGrid(board, targetCol, targetRow) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return false;
    const props = this.resolveResolveOlivePitPropsProperty(b);
    const oilId = String(props.OilItemName || "oil");
    const { COLS, ROWS } = getApkShared();
    if (targetCol < 0 || targetCol >= COLS || targetRow < 0 || targetRow >= ROWS) return false;
    if (typeof b._spawnGridItem === "function") {
      b._spawnGridItem(oilId, targetCol, targetRow, { duration: Number(props.OilDuration ?? 3.0) });
      return true;
    }
    return false;
  }

  // sub_fb4e0c @ 0xfb4e0c: transition Olive Pit state machine (10=digging in, 11=idle open, 12=swallowing, 13=chewing, 14=spitting oil, 15=plantfood)
  resolveTransitionOlivePit(stateId, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return stateId;
    p._olivePitState = stateId;
    const props = this.resolveResolveOlivePitPropsProperty(b);
    const curTime = Number((b && b.elapsedTime) || 0);
    if (stateId === 10) {
      p._oliveCallback = "onAnimStoppedCallback";
    } else if (stateId === 13) {
      const chewSec = Math.max(1.0, Number(props.ChewTime ?? 16.0));
      this.m_chewingEndTime = curTime + chewSec;
      p.chewTimer = chewSec;
    } else if (stateId === 14) {
      this.m_nextOilSpitTime = curTime + Math.max(1.0, Number(props.OilSpitRecharge ?? 3.0));
    } else if (stateId === 15) {
      this.m_zombiesEaten = 0;
      for (let i = 0; i < this.m_plantfoodZombiesToEat.length; i++) {
        this.resolveFinalizeSwallowingZombie(b, this.m_plantfoodZombiesToEat[i]);
      }
      this.m_plantfoodZombiesToEat.length = 0;
      this.m_plantfoodZombieSwallowCurves.length = 0;
      if (this.m_zombieToEat) {
        this.resolveFinalizeSwallowingZombie(b, this.m_zombieToEat);
      }
      if (b && Array.isArray(b.zombies)) {
        const { LAWN_X, CELL_W } = getApkShared();
        const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
        const pullTime = Math.max(0.15, Number(props.PFZombiePullTime ?? 1.0));
        const pfTargets = b.zombies.filter(
          (z) => this.resolveCheckCandidateZombie(b, z) && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 2.5
        );
        for (let k = 0; k < pfTargets.length; k++) {
          const zt = pfTargets[k];
          this.m_plantfoodZombiesToEat.push(zt);
          this.m_plantfoodZombieSwallowCurves.push({ startX: zt.x, endX: footX, t0: curTime, t1: curTime + pullTime });
        }
      }
    }
    return stateId;
  }

  // vfunc_7 @ 0xfb4cdc
  // Resets m_zombiesEaten = 0, clears m_zombieToEat (sub_14d90e4 / sub_14d91c8) and m_plantfoodZombiesToEat,
  // sets m_chewingEndTime = FLT_MAX, enters state 10 via sub_fb4e0c, and binds rig callbacks via sub_5c70e8.
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    this.m_zombiesEaten = 0;
    this.createWeakPtrHandle();
    this.assignWeakPtr(this.m_zombieToEat);
    this.m_plantfoodZombiesToEat.length = 0;
    this.m_chewingEndTime = 3.4028235e38;
    this.resolveTransitionOlivePit(10, board);
    const p = this.m_plant;
    const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
    this.bindTwoPhaseDelegate(rig);
    return true;
  }

  // vfunc_30 @ 0xfb55f4
  // On removal/death (checks Board state via sub_ce4d8c / sub_aab660): finishes consuming any active m_zombieToEat
  // and m_plantfoodZombiesToEat zombies (sub_5d8abc, sub_fb5760) before clearing queues.
  onPlantConditionChanged(board = null) {
    const b = this.getActiveBoard(board);
    const isLevelTeardown = this.resolveCheckBoardLevel(b);
    if (!isLevelTeardown) {
      if (this.resolveWeakPtr(this.m_zombieToEat)) {
        this.resolveFinalizeSwallowingZombie(b, this.m_zombieToEat);
      }
      for (let i = 0; i < this.m_plantfoodZombiesToEat.length; i++) {
        const z = this.m_plantfoodZombiesToEat[i];
        if (this.resolveWeakPtr(z)) this.resolveFinalizeSwallowingZombie(b, z);
      }
    }
    this.m_plantfoodZombiesToEat.length = 0;
    return true;
  }

  // vfunc_36 @ 0xfb5cd8
  // Executes Olive Pit 5-state ability loop (11=open trap, 12=single swallow curve sub_9b7a48, 13=chewing timer,
  // 14=oil spit, 15=Plant Food multi-zombie pull curves sub_14d91c8 / sub_9dc500) using sub_fb5b7c, sub_5d8abc,
  // sub_fb64e0, sub_fb698c, sub_1366e28, sub_fb5760, and sub_fb4e0c.
  updatePlantAbility(board, dt = 0, _pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return false;
    const props = this.resolveResolveOlivePitPropsProperty(b);
    const curTime = typeof b.elapsedTime === "number" ? b.elapsedTime : Number(dt || 0);
    const state = Number(p._olivePitState ?? 11);

    if (state === 11) {
      if (this.m_plantfoodZombiesToEat.length > 0) {
        for (let i = 0; i < this.m_plantfoodZombiesToEat.length; i++) {
          this.resolveFinalizeSwallowingZombie(b, this.m_plantfoodZombiesToEat[i]);
        }
        this.m_plantfoodZombiesToEat.length = 0;
      }
      const cap = Math.max(1, Math.trunc(Number(props.PitCapacity ?? 2)));
      if (this.m_zombiesEaten < cap) {
        const { LAWN_X, CELL_W } = getApkShared();
        const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
        const cand = Array.isArray(b.zombies)
          ? b.zombies.find((z) => z && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 0.45 && this.resolveCheckCandidateZombie(b, z))
          : null;
        if (cand) {
          this.resolveStartSwallowingSingle(b, cand);
          const exemptCap = props.PitCapacityExcludelist && !this.evaluateClassRestrictionSetZombieTrapUseExcludelist(props.PitCapacityExcludelist, cand, b);
          if (!exemptCap) {
            this.m_zombiesEaten += 1;
          }
          return true;
        }
        if (curTime >= this.m_nextOilSpitTime && this.m_nextOilSpitTime > 0) {
          this.resolveTransitionOlivePit(14, b);
        }
      } else {
        this.resolveTransitionOlivePit(13, b);
      }
      return false;
    }

    if (state === 12) {
      const z = this.m_zombieToEat;
      const seg = this.m_zombieSwallowCurve[0];
      if (this.resolveWeakPtr(z) && seg && curTime < seg.t1) {
        z.x = this.resolveSampleLinearSwallow(seg, curTime);
        return true;
      }
      if (z) this.resolveFinalizeSwallowingZombie(b, z);
      p._olivePitState = 11;
      return true;
    }

    if (state === 13) {
      if (curTime >= this.m_chewingEndTime) {
        this.m_zombiesEaten = 0;
        this.m_chewingEndTime = 3.4028235e38;
        p._olivePitState = 11;
      }
      return false;
    }

    if (state === 15) {
      for (let i = this.m_plantfoodZombiesToEat.length - 1; i >= 0; i--) {
        const z = this.m_plantfoodZombiesToEat[i];
        const seg = this.m_plantfoodZombieSwallowCurves[i];
        if (!this.resolveWeakPtr(z) || !seg || curTime >= seg.t1) {
          if (z) this.resolveFinalizeSwallowingZombie(b, z);
          this.m_plantfoodZombiesToEat.splice(i, 1);
          this.m_plantfoodZombieSwallowCurves.splice(i, 1);
          this.assignWeakPtr(z);
        } else {
          z.x = this.resolveSampleLinearSwallow(seg, curTime);
        }
      }
      if (this.m_plantfoodZombiesToEat.length === 0 && !this.isAnimRigPlaying(p)) {
        p._olivePitState = 11;
      }
      return true;
    }

    return false;
  }

  // vfunc_40 @ 0xfb836c
  // Returns !vfunc_39() (1 when not currently in Plant Food, 0 when Plant Food is active).
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    return p && (p.pfTimer > 0 || p.isPlantFoodActive) ? 0 : 1;
  }

  // vfunc_41 @ 0xfb8390
  // Calls PlantFramework_vfunc_41_0x7c8834 and enters Plant Food state 15 via sub_fb4e0c.
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood(board, ctx);
    this.resolveTransitionOlivePit(15, board);
    return true;
  }

  // vfunc_42 @ 0xfb83b8
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and finishes consuming any remaining m_plantfoodZombiesToEat via sub_fb5760.
  onPlantFoodEnded(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    for (let i = 0; i < this.m_plantfoodZombiesToEat.length; i++) {
      const z = this.m_plantfoodZombiesToEat[i];
      if (z) this.resolveFinalizeSwallowingZombie(b, z);
    }
    this.m_plantfoodZombiesToEat.length = 0;
    this.m_plantfoodZombieSwallowCurves.length = 0;
    if (p) p._olivePitState = 11;
    return this.invokeBaseOnPlantFoodEnded(b);
  }

  // vfunc_57 @ 0xfb8364
  getRenderSortOffset() {
    return 1;
  }

  // vfunc_62 @ 0xfb5b54
  // Evaluates OlivePitProps::CanBeTargetedByList (+0x258) via sub_fb5b7c and sub_1366d8c.
  canBeCrushedOrPushed(attackerEntity, board = null) {
    const props = this.resolveResolveOlivePitPropsProperty(board);
    if (!props.CanBeTargetedByList) return false;
    return this.checkIfZombieMatches(props.CanBeTargetedByList, attackerEntity, board);
  }

  // vfunc_63 @ 0x1023c48
  vfunc_63() {
    return 0;
  }

  // vfunc_76 @ 0x1023c50
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_96 @ 0xfb7d90
  // Handles completion of dig-in / oil-spit clip: on oil-spit clip completion, computes tile ahead (sub_10b035c, col + 1)
  // and spawns oil via sub_fb7f48, then returns to open trap state 11 and refreshes rig (sub_fb5b7c).
  syncPlantAnimRigClips(clipName = "", board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const name = String(clipName || "").toLowerCase();
    if (name === "spit" || name === "shoot" || name === "attack" || Number(p._olivePitState) === 14) {
      const cell = this.getGridCoords(p);
      const nextCol = cell.col + 1;
      const curRow = cell.row;
      this.resolveSpawnOilGrid(b, nextCol, curRow);
      p._olivePitState = 11;
      return true;
    }
    if (name === "dig" || name === "plant" || name === "special" || Number(p._olivePitState) === 10) {
      p._olivePitState = 11;
      return true;
    }
    return false;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_W } = getApkShared();
    const { p, prof, tierProps, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantOlivePit") && (p.oliveCapacityRem || 0) > 0 && (p.chewTimer || 0) <= 0) {
      const pitTgt = board.zombies.find((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && !z.isGarg && z.hp > 0 && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 0.45);
      if (pitTgt) {
        p.oliveCapacityRem--;
        board._dropZombieLootAndScoreOnce(pitTgt);
        const zIdx = board.zombies.indexOf(pitTgt);
        if (zIdx !== -1) board.zombies.splice(zIdx, 1);
        if (p.oliveCapacityRem <= 0) {
          p.chewTimer = Math.max(5.0, Number((prof && prof.suffixStats.ChewTime) ?? tierProps.ChewTime ?? 16.0));
          p.oliveCapacityRem = Math.max(1, Number((prof && prof.suffixStats.PitCapacity) ?? tierProps.PitCapacity ?? 2));
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantOlivePit", PlantOlivePit, "PlantFramework", PlantOlivePit.binaryMetadata);
export default PlantOlivePit;
