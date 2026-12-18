/**
 * PlantGarlic.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGarlic.
 * RTTI Inheritance: PlantGarlic -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244f488 (121 virtual slots)
 * Bound Solstice Entities: garlic, ailmint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGarlic extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f488",
    virtualSlotCount: 121,
    rttiChain: ["PlantGarlic", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["garlic", "ailmint"],
    referencedClipsAndEvents: ["GarlicSubsystem"],
  });

  constructor(plant) {
    super(plant);
    this.m_timeToStartGas = 0x7f7fffff;
  }

  // sub_163a068 @ 0x163a068
  allocateLookUpRtClass(typeName) {
    return { typeName };
  }

  // sub_c36fe4 @ 0xc36fe4
  isZombieEntityInstance() {
    return this.allocateLookUpRtClass("Zombie");
  }

  // sub_d84eec @ 0xd84eec
  invokeGetRtClass() {
    return this.allocateLookUpRtClass("GameSubSystem");
  }

  // sub_e3c214 @ 0xe3c214
  updateGarlicInternal() {
    return { subsystem: "GarlicSubsystem", recordType: "GarlicAffectedZombieRecord" };
  }

  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board = null, subsystemName = "GarlicSubsystem") {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (!b) return null;
    if (!b._subsystems) b._subsystems = {};
    if (!b._subsystems[subsystemName]) {
      this.invokeGetRtClass();
      this.updateGarlicInternal();
      b._subsystems[subsystemName] = { name: subsystemName, records: [] };
    }
    return b._subsystems[subsystemName];
  }

  // sub_e3a804 @ 0xe3a804
  updateGarlicInternalSecondary(garlicSys, zombie) {
    if (!garlicSys || !Array.isArray(garlicSys.records) || !zombie) return 0;
    const rec = garlicSys.records.find((r) => r && r.zombie === zombie);
    if (!rec) return 0;
    return rec.laneChangeState !== 0 ? 1 : 0;
  }

  // sub_e3adf8 @ 0xe3adf8
  getGarlicProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      FromEating: {},
      FromPlantfood: {},
      PlantFoodGasEffectDelay: 0.0,
      ZombiesAffectedByEating: { ListType: "excludelist", List: [] },
      ZombiesAffectedByPlantfood: { ListType: "excludelist", List: [] },
    };
  }

  // sub_e3ab2c @ 0xe3ab2c
  updateGarlicInternalTertiary(zombie, board = null) {
    if (!zombie) return 0;
    const zClass = this.isZombieEntityInstance();
    const isZombie = Boolean(
      (typeof zombie.isType === "function" && zombie.isType(zClass.typeName)) ||
      Array.isArray(zombie.classChain) ||
      typeof zombie.row === "number"
    );
    if (!isZombie || zombie.hp <= 0 || zombie.hypnotized || zombie.flying) return 0;
    const props = this.getGarlicProps();
    const eatSet = props && props.ZombiesAffectedByEating;
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (eatSet && b && typeof b._h2_evalListSpec === "function") {
      if (!b._h2_evalListSpec(eatSet, [zombie.id, zombie.typeName], zombie.classChain)) return 0;
    }
    return 1;
  }

  // sub_5afa28 @ 0x5afa28
  resolveAfaAssignCopy(strVal) {
    return String(strVal || "");
  }

  // sub_e3aca0 @ 0xe3aca0
  updateGarlicInternalQuaternary(zombie) {
    const row = (zombie && typeof zombie.row === "number")
      ? zombie.row
      : Math.floor(((Number((zombie && zombie.m_y) || 160) - 160.0) / 76.0));
    return {
      zombie,
      startRow: row,
      fromEatingFlag: 1,
      laneChangeState: 1,
      soundOfRegret: "",
      soundOnMoveUp: "",
      soundOnMoveDown: "",
    };
  }

  // sub_e3af54 @ 0xe3af54
  invokeQueueZombieLaneRedirect(garlicSys, record) {
    if (!garlicSys || !record || !record.zombie) return 0;
    if (!Array.isArray(garlicSys.records)) garlicSys.records = [];
    const existing = garlicSys.records.find((r) => r && r.zombie === record.zombie);
    if (!existing) {
      garlicSys.records.push(record);
      return 1;
    }
    return 0;
  }

  // sub_7ca164 @ 0x7ca164
  clonePlantStateSnapshot(dmgInfo) {
    if (!dmgInfo || typeof dmgInfo !== "object") return dmgInfo;
    return { ...dmgInfo };
  }

  // sub_e3b480 @ 0xe3b480
  spawnEffectsChilibeanGasEffect(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.splats)) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
    b.splats.push({
      x: LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W - 65.0,
      y: LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H - 125.0,
      scale: 1.0,
      elapsed: 0,
      dur: 2.5,
    });
    return 1;
  }

  // sub_e3b6bc @ 0xe3b6bc
  findGarlicTargetZombie(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const props = this.getGarlicProps();
    const fromPf = (props && props.FromPlantfood) || {};
    const pfAff = (props && props.ZombiesAffectedByPlantfood) || null;
    const sys = this.resolveBoardSubsystem(b, "GarlicSubsystem");
    let count = 0;
    for (const gz of b.zombies) {
      if (!gz || gz.hp <= 0 || gz.hypnotized || gz.flying || gz.row !== p.row) continue;
      if (pfAff && typeof b._h2_evalListSpec === "function" && !b._h2_evalListSpec(pfAff, [gz.id, gz.typeName], gz.classChain)) {
        continue;
      }
      const rec = this.updateGarlicInternalQuaternary(gz);
      rec.soundOfRegret = this.resolveAfaAssignCopy(fromPf.SoundOfRegret);
      rec.soundOnMoveUp = this.resolveAfaAssignCopy(fromPf.SoundOnMoveUp);
      rec.soundOnMoveDown = this.resolveAfaAssignCopy(fromPf.SoundOnMoveDown);
      this.invokeQueueZombieLaneRedirect(sys, rec);
      count += 1;
    }
    return count;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // vfunc_7 @ 0xe3a684
  initPlantFramework() {
    this.m_timeToStartGas = 3.4028235e38;
  }

  // vfunc_38 @ 0xe3b3fc
  fireAttack(board = null, ctx = null) {
    if (ctx) {
      return super.fireAttack(board, ctx);
    }
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    if (curTime >= this.m_timeToStartGas) {
      this.spawnEffectsChilibeanGasEffect(b);
      const res = this.findGarlicTargetZombie(b);
      this.m_timeToStartGas = 3.4028235e38;
      return res;
    }
    return this;
  }

  // vfunc_40 @ 0xe3a690
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe3b7d0
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood();
    const props = this.getGarlicProps();
    const curTime = Number((board && board.elapsedTime) || 0.0);
    this.m_timeToStartGas = curTime + Number((props && props.PlantFoodGasEffectDelay) ?? 0.0);
    if (!ctx) return props;

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    p.hp = p.maxHp;
    const isGarlimite = String(p.id || "").toLowerCase() === "ailmint" || Boolean(pam && pam.clips && pam.clips.plantfood4);
    const pfDurGa = isGarlimite
      ? (156.0 / 30.0)
      : ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 3.0) : 3.0);
    const pamEvtGa = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], -1)
      : -1;
    const gasDelayGa = isGarlimite
      ? (pamEvtGa > 0 ? pamEvtGa : (59.0 / 30.0))
      : (pamEvtGa > 0 ? pamEvtGa : Math.max(0.05, Number(tierProps.PlantFoodGasEffectDelay ?? 1.0)));
    if (isGarlimite) {
      p._garlimitePfSeq = [
        { clip: "plantfood", dur: 89.0 / 30.0 },
        { clip: "plantfood2", dur: 20.0 / 30.0 },
        { clip: "plantfood3", dur: 17.0 / 30.0 },
        { clip: "plantfood4", dur: 30.0 / 30.0 },
      ];
      p.pfAnimClip = null;
    } else {
      p._garlimitePfSeq = null;
      p.pfAnimClip = "plantfood";
    }
    p.pfTimer = Math.max(pfDurGa, gasDelayGa + 0.35);
    board.pendingAmbushActions.push({
      rem: gasDelayGa,
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        board._getPam("popanim", "POPANIM_EFFECTS_GARLIC_PROJECTILE");
        board._getPam("popanim", "POPANIM_EFFECTS_GARLIC_STINK_LINES");
        const bpxYGaPf = CELL_H / 76.0;
        const startColGa = p.col;
        const mouthXGa = LAWN_X + (startColGa + 0.62) * CELL_W;
        const lawnRightGa = LAWN_X + COLS * CELL_W;
        const laneSmokeYGa = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 6.0 * bpxYGaPf;
        const spanPxGa = Math.max(CELL_W * 0.6, lawnRightGa - mouthXGa);
        const stepPxGa = CELL_W * 1.18;
        const segCountGa = Math.max(1, Math.ceil(spanPxGa / stepPxGa));
        for (let si = 0; si < segCountGa; si++) {
          const distGa = Math.min(spanPxGa - 18.0, si * stepPxGa);
          board.splats.push({
            pam: "POPANIM_EFFECTS_GARLIC_PROJECTILE",
            clip: "animation",
            x: Math.max(LAWN_X + (startColGa + 0.52) * CELL_W, mouthXGa + distGa),
            y: laneSmokeYGa,
            vx: 118.0,
            maxRightX: lawnRightGa + 24.0,
            delay: (si * stepPxGa) / 360.0,
            scale: 0.88,
            alpha: 0.82,
            pamAnchor: [152.0, 238.0],
            pamAnchorInPamUnits: true,
            _cleanGarlicStream: true,
            elapsed: 0,
            dur: 76.0 / 30.0,
            _fixedDuration: true,
          });
        }
        const pfAff = tierProps.ZombiesAffectedByPlantfood || null;
        const fromPf = tierProps.FromPlantfood || {};
        if (typeof board._playSfx === "function") {
          board._playSfx(fromPf.SoundOfRegret || "Play_Plant_Garlic_Bite_Move_Zombie");
        }
        const pfStunGa = Math.max(0, Number(fromPf.StunDuration ?? (isGarlimite ? 2.0 : 30.0)));
        const regretDurGa = Math.max(0.45, Number(fromPf.RegretfulDuration ?? tierProps.RegretfulDuration ?? 1.2));
        const stunTokGa = board._h2_condName(2);
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const gz = board.zombies[zi];
          if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.flying || gz.row !== p.row) continue;
          if (gz.x < cx - 20 * BOARD_TO_PX) continue;
          if (pfAff && !board._h2_evalListSpec(pfAff, [gz.id, gz.typeName], gz.classChain)) continue;
          board.splats.push({
            pam: "POPANIM_EFFECTS_GARLIC_STINK_LINES",
            clip: "stink",
            x: gz.x - 12 * BOARD_TO_PX,
            y: LAWN_Y + (((typeof gz.visualRow === "number" ? gz.visualRow : gz.row) + ZOMBIE_CELL_Y) * CELL_H) - 56 * bpxYGaPf,
            scale: 1.0,
            elapsed: 0,
            dur: Math.min(3.9, Math.max(1.6, pfStunGa + regretDurGa)),
          });
          if (stunTokGa && pfStunGa > 0) {
            board._applyZombieCondition(gz, stunTokGa, pfStunGa, { stunGasFx: true });
          }
          gz.eating = false;
          gz._garlicRegret = {
            rem: regretDurGa,
            elapsed: 0,
            stunDur: 0,
            laneChangeDur: Math.max(0.1, Number(fromPf.LaneChangeDuration ?? 0.5)),
            indiffDur: Math.max(0.8, Number(fromPf.IndifferenceDuration ?? 1.5)),
            soundUp: fromPf.SoundOnMoveUp || "Play_Plant_Garlic_Bite_Move_Zombie_Up",
            soundDown: fromPf.SoundOnMoveDown || "Play_Plant_Garlic_Bite_Move_Zombie_Down",
          };
        }
      },
    });
  }

  // vfunc_62 @ 0xe3a698
  canBeCrushedOrPushed(entity = null, board = null) {
    const zClass = this.isZombieEntityInstance();
    const zombie = (entity && ((typeof entity.isType === "function" && entity.isType(zClass.typeName)) || typeof entity.row === "number"))
      ? entity
      : null;
    const garlicSys = this.resolveBoardSubsystem(board, "GarlicSubsystem");
    if (zombie && this.updateGarlicInternalSecondary(garlicSys, zombie)) {
      return 0;
    }
    return 1;
  }

  // vfunc_77 @ 0xe3a8d8
  getWeaponSpawnOffset(dmgInfo = null, board = null) {
    const attacker = dmgInfo && (dmgInfo.attacker || dmgInfo.source);
    if (attacker && this.updateGarlicInternalTertiary(attacker, board)) {
      const isBite = Boolean(dmgInfo.isBite ?? ((Number(dmgInfo.flags || 1) & 1) !== 0));
      if (isBite) {
        const rec = this.updateGarlicInternalQuaternary(attacker);
        const props = this.getGarlicProps();
        const fromEat = (props && props.FromEating) || {};
        rec.stunDuration = Number(fromEat.StunDuration ?? 0.0);
        rec.regretfulDuration = Number(fromEat.RegretfulDuration ?? 1.2);
        rec.laneChangeDuration = Number(fromEat.LaneChangeDuration ?? 0.5);
        rec.indifferenceDuration = Number(fromEat.IndifferenceDuration ?? 1.5);
        rec.soundOfRegret = this.resolveAfaAssignCopy(fromEat.SoundOfRegret);
        rec.soundOnMoveUp = this.resolveAfaAssignCopy(fromEat.SoundOnMoveUp);
        rec.soundOnMoveDown = this.resolveAfaAssignCopy(fromEat.SoundOnMoveDown);
        const garlicSys = this.resolveBoardSubsystem(board, "GarlicSubsystem");
        this.invokeQueueZombieLaneRedirect(garlicSys, rec);
      }
    }
    return this.clonePlantStateSnapshot(dmgInfo);
  }
}

RtClassRegistry.registerOopClass("PlantGarlic", PlantGarlic, "PlantFramework", PlantGarlic.binaryMetadata);
export default PlantGarlic;
