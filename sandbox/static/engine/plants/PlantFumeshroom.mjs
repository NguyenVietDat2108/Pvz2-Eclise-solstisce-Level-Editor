/**
 * PlantFumeshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFumeshroom.
 * RTTI Inheritance: PlantFumeshroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2449f48 (121 virtual slots)
 * Bound Solstice Entities: fumeshroom, perfumeshroom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantFumeshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449f48",
    virtualSlotCount: 121,
    rttiChain: ["PlantFumeshroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["fumeshroom", "perfumeshroom"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_FUMESHROOM_BUBBLES",
      "plantfood",
      "PlaySample",
      "Play_Plant_DarkAges_FumeShroom_PF_Attack",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfoodPushedZombies = [];
    this.m_plantfoodDamageApplied = 0.0;
    this.m_plantfoodNextHitEffect = 0.0;
    this.m_plantfoodAttackDuration = 0.0;
    this.m_hasStartedPlantfoodAttack = false;
  }

  _getProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      PlantFoodPushSpeed: 1.0,
    };
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board = null) {
    const p = this.m_plant;
    return board || (p && p.m_board) || null;
  }

  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(board, effectClass) {
    return {
      effectClass,
      board,
      pamId: "",
      clip: "",
      renderOrder: 0,
      x: 0.0,
      y: 0.0,
    };
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(resourceId) {
    return String(resourceId || "");
  }

  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(effectObj, pamResource, flags = 0) {
    if (effectObj) {
      effectObj.pamId = pamResource;
      effectObj.flags = flags;
    }
    return effectObj;
  }

  // sub_abb938 @ 0xabb938
  resolveInternalStateHelper(baseLayer, row, subOffset = 0) {
    return (Number(baseLayer || 0) | 0) + ((Number(row || 0) | 0) * 10000) + (Number(subOffset || 0) | 0);
  }

  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(effectObj, clipName, loopFlag = 0) {
    if (effectObj) {
      effectObj.clip = String(clipName || "");
      effectObj.loop = Boolean(loopFlag);
    }
    return 1;
  }

  // sub_ac46dc @ 0xac46dc
  resolveInternalStateHelperCheck(effectObj, x, y) {
    if (effectObj) {
      effectObj.x = Number(x || 0.0);
      effectObj.y = Number(y || 0.0);
    }
    return effectObj;
  }

  // sub_1272260 @ 0x1272260
  checkIfPlantIs(plant, actionIdx = 0) {
    const p = plant || this.m_plant;
    const actions = (p && Array.isArray(p.actions)) ? p.actions : [];
    const act = actions[actionIdx] || null;
    const baseDmg = actionIdx === 1
      ? Number((act && (act.DamagePF ?? act.Damage)) ?? (p && p.pfDamage) ?? 1600.0)
      : Number((act && act.Damage) ?? (p && p.dmg) ?? 40.0);
    return {
      attacker: p || null,
      damage: baseDmg,
      flags: 0,
      conditions: (p && Array.isArray(p.conditions)) ? [...p.conditions] : [],
    };
  }

  // sub_7ca164 @ 0x7ca164
  clonePlantStateSnapshot(srcDmg, overrideDamage = null) {
    const base = srcDmg || { attacker: this.m_plant, damage: 0.0, flags: 0, conditions: [] };
    return {
      attacker: base.attacker,
      damage: overrideDamage !== null ? Number(overrideDamage) : Number(base.damage || 0.0),
      flags: Number(base.flags || 0),
      conditions: Array.isArray(base.conditions) ? [...base.conditions] : [],
    };
  }

  // sub_e10520 @ 0xe10520
  applyFumeshroomDamage(isPlantFood, dmgInfo, board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!p || !b || !dmgInfo) return 0;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const minX = LAWN_X + ((p.col ?? 0) * CELL_W);
    const maxX = isPlantFood
      ? (LAWN_X + COLS * CELL_W + 32)
      : Math.min(LAWN_X + COLS * CELL_W + 24, LAWN_X + ((p.col ?? 0) + 5) * CELL_W);
    const props = this._getProps();
    const pushTiles = Math.max(0.5, Number(props.PlantFoodPushSpeed ?? 1.0));
    const dt = Number(b.lastDt || (1.0 / 60.0));
    const maxRight = LAWN_X + (COLS - 0.12) * CELL_W;
    let hitCount = 0;
    if (Array.isArray(b.zombies)) {
      for (const z of b.zombies) {
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp) continue;
        if (z.row !== p.row || z.x < minX || z.x > maxX) continue;
        if (typeof b._damageZombie === "function") {
          b._damageZombie(z, Number(dmgInfo.damage || 0), !isPlantFood, dmgInfo.conditions || [], false, {
            damageFlags: ["bypass_shield"],
          });
        } else {
          z.hp = Math.max(0, Number(z.hp || 0) - Number(dmgInfo.damage || 0));
        }
        if (isPlantFood && z.hp > 0 && !z.isStationaryActor && !z.isZombossMech) {
          z.eating = false;
          z.x = Math.min(Math.max(z.x, maxRight), z.x + pushTiles * CELL_W * dt);
          if (!this.m_plantfoodPushedZombies.includes(z)) {
            this.m_plantfoodPushedZombies.push(z);
          }
        }
        hitCount += 1;
      }
    }
    return hitCount;
  }

  // sub_e11068 @ 0xe11068
  updateFumeshroomInternal(board = null) {
    const dmgInfo = this.checkIfPlantIs(this.m_plant, 0);
    dmgInfo.flags = Number(dmgInfo.flags || 0) | 0x1000;
    const cloned = this.clonePlantStateSnapshot(dmgInfo, dmgInfo.damage);
    return this.applyFumeshroomDamage(0, cloned, board);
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

  // vfunc_7 @ 0xe10138
  initPlantFramework() {
    this.m_plantfoodDamageApplied = 0.0;
    this.m_plantfoodNextHitEffect = 0.0;
    this.m_plantfoodAttackDuration = 0.0;
    this.m_hasStartedPlantfoodAttack = false;
  }

  // vfunc_18 @ 0xe10cbc
  onPlantDying(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    const effType = this.spawnEffectPopAnim();
    const eff = this.resolveEffectWorldPosition(b, effType);
    const pamRes = this.playEffectPopAnimClip("POPANIM_EFFECTS_FUMESHROOM_BUBBLES");
    this.setEffectPopAnimRender(eff, pamRes, 0);
    const row = p ? (p.row ?? 0) : 0;
    eff.renderOrder = this.resolveInternalStateHelper(412000, row, 0);
    if (this.vfunc_64()) {
      this.bindEffectPopAnimResource(eff, "plantfood", 0);
      this.m_hasStartedPlantfoodAttack = true;
      const pfEnd = Number((p && p.pfTimer) || (126.0 / 30.0));
      this.m_plantfoodAttackDuration = Math.max(0.2, pfEnd);
    } else {
      const clipName = (p && p.fumeClipName) || "special";
      this.bindEffectPopAnimResource(eff, clipName, 0);
      this.updateFumeshroomInternal(b);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const footX = p ? (LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W) : 0.0;
    const footY = p ? (LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H) : 0.0;
    this.resolveInternalStateHelperCheck(eff, footX - 85.0 * BOARD_TO_PX, footY - 115.0 * (CELL_H / 76.0));
    if (b && Array.isArray(b.splats)) {
      b.splats.push({
        pam: eff.pamId,
        clip: eff.clip,
        pamAnchor: [0, 0],
        pamAnchorInPamUnits: true,
        scale: 1.0,
        x: eff.x,
        y: eff.y,
        elapsed: 0,
        dur: eff.clip === "plantfood" ? (126.0 / 30.0) : (36.0 / 30.0),
      });
    }
    return eff;
  }

  // vfunc_38 @ 0xe108dc
  fireAttack(board = null, ctx = null) {
    if (ctx) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
      const { p, effRowPos, footX, footY, spec, fwChain, cactusPfAct, so, pcat, prof, tierProps, gridIdx, bpxYAttack, plantScale, useBasketRel, px, py, projSpd } = ctx;
      const isFume = board._h2_hasItem(fwChain, "PlantFumeshroom");
      const minReach = isFume ? (LAWN_X + p.col * CELL_W) : (footX - 8);
      const maxReach = isFume
        ? Math.min(LAWN_X + COLS * CELL_W + 24, LAWN_X + (p.col + 5) * CELL_W)
        : (LAWN_X + COLS * CELL_W + 160);
      // Laser Bean authors its beam directly inside PAM_POPANIM_PLANT_LASERBEAN (attack / plantfood), so only Fume-shroom spawns an external bubble beam splat.
      const beamPamId = isFume ? "POPANIM_EFFECTS_FUMESHROOM_BUBBLES" : "";
      if (beamPamId) {
        board._getPam("popanim", beamPamId);
        const beamX = isFume ? (footX - 85.0 * BOARD_TO_PX) : (footX - 100.0 * BOARD_TO_PX);
        const beamY = isFume ? (footY - 115.0 * bpxYAttack) : (footY - 105.0 * bpxYAttack);
        board.splats.push({
          pam: beamPamId,
          clip: isFume ? "special" : board._h2_pickPamClipVariant(spec && spec.clips, p.tier || 1, "animation"),
          pamAnchor: (spec && spec.pamAnchor) || [0, 0],
          pamAnchorInPamUnits: !(spec && spec.pamAnchor),
          scale: (spec && spec.scale) || 1.0,
          x: beamX,
          y: beamY,
          elapsed: 0,
          dur: isFume ? (36.0 / 30.0) : 0.42,
        });
      }
      // Only Fume-shroom spawns POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT on beam impacts.
      const hitPamId = isFume ? "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT" : ((spec && spec.impactPam) || "");
      if (hitPamId) board._getPam("popanim", hitPamId);
      const beamFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
      if (!board._h2_hasItemCI(beamFlags, "bypass_shield")) beamFlags.push("bypass_shield");
      const beamCondSpecs = (spec && Array.isArray(spec.conditionSpecs)) ? spec.conditionSpecs : [];
      const hitTorsoY = footY - 32.0 * bpxYAttack;
      for (const z of board.zombies) {
        if (!z.hypnotized && !z.isUnderDancerPiano && !z._thymeWarp && z.row === p.row && z.x >= minReach && z.x <= maxReach) {
          board._damageZombie(z, Number(p.dmg ?? 0), true, p.conditions || [], false, { damageFlags: beamFlags, condSpecs: beamCondSpecs });
          if (hitPamId) {
            const zHalfW = z.hitRect && z.hitRect.mWidth ? Math.max(16, z.hitRect.mWidth * 0.5 * BOARD_TO_PX) : 22;
            board.splats.push({ pam: hitPamId, clip: "animation", x: z.x - zHalfW * 0.4, y: hitTorsoY, elapsed: 0, dur: isFume ? (14.0 / 30.0) : 0.28 });
          }
        }
      }
      for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
        const g = board.gridItems[gi];
        const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
        if (g.destructible && g.hp > 0 && g.row === p.row && gx >= minReach && gx <= maxReach) {
          g.hp -= (p.dmg || 0);
          if (g.hp <= 0) {
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) board._shatterIceBlockItem(gi, false);
            else {
              board._recordDestroyedGridItem(g.id);
              board.gridItems.splice(gi, 1);
            }
          }
        }
      }
      return true;
    }

    if (this.m_hasStartedPlantfoodAttack) {
      const pfDmgInfo = this.checkIfPlantIs(this.m_plant, 1);
      pfDmgInfo.flags = Number(pfDmgInfo.flags || 0) | 0x1000;
      const totalDmg = Number(pfDmgInfo.damage || 0.0);
      const applied = Number(this.m_plantfoodDamageApplied || 0.0);
      if (applied < totalDmg) {
        const b = this.getActiveBoard(board);
        const dt = Number((b && b.lastDt) || (1.0 / 60.0));
        const dur = Math.max(0.05, Number(this.m_plantfoodAttackDuration || 1.0));
        let slice = totalDmg * (dt / dur);
        if (applied + slice > totalDmg) {
          slice = totalDmg - applied;
        }
        if (slice > 0.0) {
          this.m_plantfoodDamageApplied = applied + slice;
          const cloned = this.clonePlantStateSnapshot(pfDmgInfo, slice);
          this.applyFumeshroomDamage(1, cloned, b);
        }
      }
    }
    return 0;
  }

  // vfunc_40 @ 0xe10144
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe1014c
  activatePlantFood(board = null, ctx = null) {
    if (typeof this.invokeBaseActivatePlantFood === "function") {
      this.invokeBaseActivatePlantFood();
    }
    this.m_plantfoodDamageApplied = 0.0;
    if (!ctx) return 1;

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, fromPowerTile, pam, rigApi, pfDurClip, pcat, prof, fwChain, tierProps, cx, cy } = ctx;
    const pamHost = typeof this._getPam === "function" ? this : board;
    if (pamHost && typeof pamHost._getPam === "function") {
      pamHost._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES");
    }
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT");
    }
    const pfClipDurF = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 160.0 / 30.0)
      : (160.0 / 30.0);
    const fireAtF = (rigApi && pam && rigApi.getClipEventTime)
      ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 41.0 / 30.0) || (41.0 / 30.0))
      : (41.0 / 30.0);
    const pfActFm = (p.actions && p.actions[1]) || null;
    const pfTotalDmgF = Number((pfActFm && (pfActFm.DamagePF ?? pfActFm.Damage)) ?? (prof && prof.pfDamage) ?? p.pfDamage ?? 1600);
    const pushSpdTilesF = Math.max(0.5, Number(tierProps.PlantFoodPushSpeed || 2.0));
    p.pfTimer = pfClipDurF;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.fumeshroomPfState = {
      elapsed: 0,
      fireAt: fireAtF,
      streamDur: Math.max(0.5, pfClipDurF - fireAtF),
      totalDur: pfClipDurF,
      emittedBeam: false,
      totalDamage: pfTotalDmgF,
      pushSpeedTiles: pushSpdTilesF,
      hitFxAcc: 0,
    };
    return true;
  }

  // vfunc_42 @ 0xe10170
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded();
    const pfDmgInfo = this.checkIfPlantIs(this.m_plant, 1);
    const totalDmg = Number(pfDmgInfo.damage || 0.0);
    const applied = Number(this.m_plantfoodDamageApplied || 0.0);
    if (applied < totalDmg) {
      const rem = Math.max(0.0, totalDmg - applied);
      pfDmgInfo.flags = Number(pfDmgInfo.flags || 0) | 0x1000;
      const cloned = this.clonePlantStateSnapshot(pfDmgInfo, rem);
      this.applyFumeshroomDamage(1, cloned, board);
    }
    this.m_plantfoodDamageApplied = 0.0;
    this.m_hasStartedPlantfoodAttack = false;
    this.m_plantfoodPushedZombies = [];
    return 0;
  }

  // vfunc_64 @ 0xe11450
  vfunc_64() {
    const p = this.m_plant;
    return (p && (p.m_inPlantFood || (p.pfTimer || 0) > 0)) ? 1 : 0;
  }

  // vfunc_86 @ 0xe113b0
  onPlantAnimEvent(eventType = "", sampleName = "") {
    if (String(eventType || "") === "PlaySample" && String(sampleName || "") === "Play_Plant_DarkAges_FumeShroom_PF_Attack") {
      this.m_hasStartedPlantfoodAttack = false;
    }
    return 0;
  }

  // vfunc_114 @ 0xe1145c
  vfunc_114(actionDef = null, dmgInfo = null) {
    const inPf = this.vfunc_64();
    if (inPf && actionDef && Number(actionDef.type ?? actionDef.actionType ?? 0) === 3 && dmgInfo) {
      const mult = typeof this.getMaxPlantHealth === "function" ? Number(this.getMaxPlantHealth() || 1) : 1;
      dmgInfo.damage = Number(dmgInfo.damage || 0.0) * mult;
      return mult;
    }
    return inPf;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, pcat, prof, tierProps, fwChain, footX, footY, mintDmgMult, mintRateMult } = ctx;
    if (p.fumeshroomPfState) {
      const stFm = p.fumeshroomPfState;
      const prevElFm = stFm.elapsed;
      stFm.elapsed += dt;
      p.pfAnimClip = "plantfood";
      p.pfAnimTime = Math.min(stFm.totalDur, stFm.elapsed);
      const bpxYFm = CELL_H / 76.0;
      if (!stFm.emittedBeam && stFm.elapsed >= stFm.fireAt) {
        stFm.emittedBeam = true;
        board.splats.push({
          pam: "POPANIM_EFFECTS_FUMESHROOM_BUBBLES",
          clip: "plantfood",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: footX - 85.0 * BOARD_TO_PX,
          y: footY - 115.0 * bpxYFm,
          scale: 1.0,
          elapsed: 0,
          dur: 126.0 / 30.0,
        });
      }
      if (stFm.elapsed > stFm.fireAt) {
        const streamStart = Math.max(stFm.fireAt, prevElFm);
        const streamEnd = Math.min(stFm.totalDur, stFm.elapsed);
        const streamDt = Math.max(0, streamEnd - streamStart);
        if (streamDt > 0) {
          const dpsFm = stFm.totalDamage / Math.max(0.2, stFm.streamDur);
          const sliceDmg = dpsFm * streamDt;
          const maxLawnRightX = LAWN_X + (COLS - 0.12) * CELL_W;
          const maxReachFm = LAWN_X + COLS * CELL_W + 32;
          stFm.hitFxAcc += streamDt;
          const emitHitSplat = stFm.hitFxAcc >= 0.22;
          if (emitHitSplat) stFm.hitFxAcc = 0;
          for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
            const fz = board.zombies[zi];
            if (!fz || fz.hp <= 0 || fz.hypnotized || fz.isUnderDancerPiano || fz._thymeWarp || fz.mowedDown) continue;
            if (fz.row !== p.row || fz.x < footX - 10 || fz.x > maxReachFm) continue;
            board._damageZombie(fz, sliceDmg, false, [], false, { damageFlags: ["bypass_shield"], noFlash: !emitHitSplat });
            if (emitHitSplat) {
              board.splats.push({
                pam: "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT",
                clip: "animation",
                x: fz.x,
                y: footY - 32.0 * bpxYFm,
                elapsed: 0,
                dur: 14.0 / 30.0,
              });
            }
            if (fz.hp > 0 && !fz.isStationaryActor && !fz.isZombossMech && !fz.isGeneralActor && !fz.isGumObstacle && !fz.isStatueObstacle && !(fz.isStiltwalker && !fz.stiltsLost)) {
              fz.eating = false;
              fz.x = Math.min(Math.max(fz.x, maxLawnRightX), fz.x + stFm.pushSpeedTiles * CELL_W * streamDt);
              if (typeof board._checkZombieWaterDropDrown === "function" && board._checkZombieWaterDropDrown(fz)) {
                board._dropZombieLootAndScoreOnce(fz);
                board.zombies.splice(zi, 1);
              }
            }
          }
          const gridIdxFm = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
          for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
            const g = board.gridItems[gi];
            const gx = g && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W));
            if (g && g.destructible && g.hp > 0 && g.row === p.row && gx >= footX - 8 && gx <= maxReachFm) {
              g.hp -= sliceDmg;
              if (g.hp <= 0) {
                const gm = gridIdxFm && gridIdxFm.byId.get(String(g.id || "").toLowerCase());
                if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) board._shatterIceBlockItem(gi, false);
                else {
                  board._recordDestroyedGridItem(g.id);
                  board.gridItems.splice(gi, 1);
                }
              }
            }
          }
        }
      }
      if (stFm.elapsed >= stFm.totalDur) {
        p.fumeshroomPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantFumeshroom", PlantFumeshroom, "PlantFramework", PlantFumeshroom.binaryMetadata);
export default PlantFumeshroom;
