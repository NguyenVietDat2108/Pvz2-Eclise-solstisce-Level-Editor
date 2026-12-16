/* ============================================================================
 * APK Native Class Unit: Sun-Producing Plant Family
 * Classes: PlantSunflower, PlantTwinSunflower, PlantSunshroom, PlantShineVine,
 *          PlantAnimRig_ShineVine, PlantSunBean, PlantToadstool,
 *          PlantSolarTomato, PlantSolarSage
 * ============================================================================ */
let _installPlantSunFamilyRuntime_done = false;
export function installPlantSunFamilyRuntime() {
  if (_installPlantSunFamilyRuntime_done) return;
  _installPlantSunFamilyRuntime_done = true;

  const Apk = window.PvZ2Apk;
  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, COLS, BOARD_TO_PX, PLANT_CELL_Y, clamp,
  } = window.PvZ2ApkShared;

  class SunflowerProps extends Apk.PropertySheetBase {
    constructor() {
      super();
      this.PlantFoodSunCount = 6;
      this.SunPerNeighbor = 0;
      this.MaxSunProduction = 0;
    }
  }

  class SunshroomProps extends SunflowerProps {
    constructor() {
      super();
      this.GrowthStages = [];
    }
  }

  class ShineVineProps extends SunflowerProps {
    constructor() {
      super();
      this.SunProductionModifier = 25;
      this.SunProducerExcludelist = null;
    }
  }

  class SunBeanProps extends Apk.PropertySheetBase {
    constructor() {
      super();
      this.SunPerHitpoint = 0.24;
      this.MaxSunPerZombie = 350;
      this.SunMultiplierOnPlantfoodBurst = 2.0;
      this.MaxSunPerZombieOnPlantfoodBurst = 600;
    }
  }

  class ToadstoolProps extends Apk.PropertySheetBase {
    constructor() {
      super();
      this.TimeBetweenBites = 0.5;
      this.NormalTongueRange = 3.5;
      this.NormalTongueSlapDamage = 30;
      this.NormalChewTimeSeconds = 0;
      this.NormalAmountOfSunProducedPerZombie = 100;
      this.PFMaxNumberOfTargets = 8;
      this.PFTongueRange = 8.0;
      this.PFTongueSlapDamage = 30;
      this.PFChewTimeSeconds = 3.0;
      this.PFAmountOfSunProducedPerZombie = 100;
    }
  }

  class SolarTomatoProps extends Apk.PropertySheetBase {
    constructor() {
      super();
      this.ExplosionWidth = 3;
      this.ExplosionHeight = 1;
      this.SolarFlareStunDuration = 0;
      this.SolarFlareDamage = 40;
    }
  }

  class SolarSageProps extends Apk.PropertySheetBase {
    constructor() {
      super();
      this.InfectivityRange = 0.75;
      this.SunProductionTimer = 3.0;
      this.SunProductionTimerCap = 60.0;
    }
  }

  class PlantAnimRig_ShineVine extends Apk.PlantAnimRig {
    getSpecialAnimName() {
      return "attack";
    }
    getSecondaryAttackAnimName() {
      return "attack2";
    }
  }

  class PlantSunflower extends Apk.PlantFramework {
    constructor(plant) {
      super(plant);
    }

    static resolveProfile(board, plant) {
      if (!board || !plant || !board.plantMap) return null;
      const pcat = board.plantMap.get(String(plant.id || "").toLowerCase());
      if (!pcat || typeof board._h2_resolvePlantTierProfile !== "function") return null;
      return board._h2_resolvePlantTierProfile(pcat, plant.tier || 1);
    }

    static computeMoonflowerSun(board, plant, prof) {
      const baseSun = Number((prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount) ?? plant.sunAmount ?? 50);
      const perNeighbor = Number((prof && prof.moonflowerSunPerNeighbor) || 0);
      const capSun = Number((prof && prof.moonflowerMaxSun) || 0);
      if (perNeighbor <= 0 && capSun <= 0) return baseSun;

      let shadowNeighbors = 0;
      const plants = Array.isArray(board.plants) ? board.plants : [];
      for (let i = 0; i < plants.length; i++) {
        const op = plants[i];
        if (!op || op === plant || op.isMint || (op.instantFuse || 0) > 0) continue;
        if (Math.abs(op.col - plant.col) <= 1 && Math.abs(op.row - plant.row) <= 1) {
          if (op.canBeShadowPowered || op.isShadowAuraSource) {
            shadowNeighbors++;
          }
        }
      }
      const effPer = perNeighbor > 0 ? perNeighbor : 25;
      const effCap = capSun > 0 ? capSun : (baseSun + effPer * 4);
      if (board._w4bActiveConcealmint) return effCap;
      return Math.min(effCap, baseSun + shadowNeighbors * effPer);
    }

    static computeShineVineTileBonus(board, hostPlant) {
      if (!board || !hostPlant || hostPlant.isVine) return 0;
      const plants = Array.isArray(board.plants) ? board.plants : [];
      const sv = plants.find(
        (vp) => vp && vp !== hostPlant && vp.col === hostPlant.col && vp.row === hostPlant.row &&
          board._h2_hasItem(vp.frameworkChain || [], "PlantShineVine")
      );
      if (!sv) return 0;
      const svProf = PlantSunflower.resolveProfile(board, sv);
      const svProps = (svProf && svProf.tierProps) || {};
      const excl = svProps.SunProducerExcludelist || null;
      if (excl && typeof board._h2_evalListSpec === "function") {
        const tokens = [hostPlant.id, hostPlant.plantFramework].filter(Boolean);
        if (!board._h2_evalListSpec(excl, tokens, hostPlant.frameworkChain || [])) {
          return 0;
        }
      }
      if (svProf && (hostPlant.moonflowerMaxSun > 0 || (
        (() => {
          const hpProf = PlantSunflower.resolveProfile(board, hostPlant);
          return Boolean(hpProf && (hpProf.moonflowerSunPerNeighbor > 0 || hpProf.moonflowerMaxSun > 0));
        })()
      ))) {
        return 0;
      }
      const mod = Number((svProf && svProf.suffixStats && svProf.suffixStats.SunProductionModifier) ?? svProps.SunProductionModifier ?? 25);
      return mod > 0 ? mod : 0;
    }

    static activatePlantFood(board, plant, prof, cx, cy) {
      const tierProps = (prof && prof.tierProps) || {};
      const isMoon = Boolean(prof && (prof.moonflowerSunPerNeighbor > 0 || prof.moonflowerMaxSun > 0));
      if (isMoon && prof && prof.shieldHealth > 0) {
        plant.maxHp = Math.max(plant.maxHp, plant.hp + prof.shieldHealth);
        plant.hp = plant.maxHp;
        plant.pfArmor = true;
      }
      if (prof && prof.sunPowerPf && typeof prof.sunPowerPf.Amount === "number" && prof.sunPowerPf.Amount > 0 && !tierProps.PlantFoodSunCount) {
        const pfTotal = prof.sunPowerPf.Amount;
        const orbCount = Math.max(1, Math.round(pfTotal / 50));
        const perVal = Math.max(5, Math.round(pfTotal / orbCount));
        const footY = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
        for (let i = 0; i < orbCount; i++) {
          const spreadVx = (i - (orbCount - 1) * 0.5) * 26 + ((Math.random() - 0.5) * 10);
          const landY = clamp(footY - 2 + (Math.random() - 0.5) * 12, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
          board._spawnSunOrb(cx, cy - 18, perVal, null, false, {
            landY,
            vx: spreadVx,
            vy: -(140 + Math.random() * 22),
            gravity: 640,
          });
        }
        return;
      }
      // PlantSunflower::vfunc_41 (0xe0ba5c) adds PlantFoodSunCount to the PlantFood sun counter; vfunc_16 (0xe1fcc8) spends
      // one per "use_special" frame of the plantfood clip, played PlantFoodPlayCount times between plantfood_on and
      // plantfood_off, and emits it through vfunc_69 exactly like a normal production sun (same producer, spawn offset, arc)
      const sunCount = Math.max(1, Number(tierProps.PlantFoodSunCount ?? 6));
      const pam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
      const rig = window.SolsticeAnimRig;
      const clips = (pam && pam.clips) || {};
      if (!rig || !clips.plantfood_on || !clips.plantfood || !clips.plantfood_off) {
        for (let i = 0; i < sunCount; i++) board._emitPlantSunAction(plant);
        return;
      }
      const onDur = rig.getClipDuration(pam, "plantfood_on", 0.5);
      const loopDur = rig.getClipDuration(pam, "plantfood", 0.5);
      const offDur = rig.getClipDuration(pam, "plantfood_off", 0.5);
      const plays = Math.max(1, Number(tierProps.PlantFoodPlayCount || 1));
      plant._threePhasePfSeq = { onDur, offDur };
      plant.pfTimer = onDur + plays * loopDur + offDur;
      plant.pfElapsed = 0;

      const evtTimes = PlantSunflower.clipCommandTimes(pam, "plantfood", "use_special");
      const loopEvts = evtTimes.length ? evtTimes : [loopDur * 0.5];
      const emitTimes = [];
      for (let k = 0; k < plays && emitTimes.length < sunCount; k++) {
        for (let e = 0; e < loopEvts.length && emitTimes.length < sunCount; e++) {
          emitTimes.push(onDur + k * loopDur + loopEvts[e]);
        }
      }
      while (emitTimes.length < sunCount) emitTimes.push(emitTimes[emitTimes.length - 1]);
      for (let i = 0; i < emitTimes.length; i++) {
        board.pendingAmbushActions.push({
          rem: emitTimes[i],
          fn: () => {
            if (board.plants.includes(plant)) board._emitPlantSunAction(plant);
          },
        });
      }
    }

    // Times of the frames of `clipName` carrying a `cmdName` PAM command (repeated commands on one frame count once)
    static clipCommandTimes(pam, clipName, cmdName) {
      const clip = pam && pam.clips && pam.clips[clipName];
      if (!clip || !pam.frameCommands) return [];
      const fps = Math.max(1, Number(clip.fps || 30));
      const times = [];
      for (let f = clip.start; f <= clip.end; f++) {
        const cmds = pam.frameCommands[f];
        if (Array.isArray(cmds) && cmds.some((cm) => Array.isArray(cm) && cm[0] === cmdName)) {
          times.push((f - clip.start) / fps);
        }
      }
      return times;
    }
  }

  class PlantTwinSunflower extends PlantSunflower {
    static activatePlantFood(board, plant, prof, cx, cy) {
      const tierProps = (prof && prof.tierProps) || {};
      const sunCount = Math.max(1, Number(tierProps.PlantFoodSunCount ?? 8));
      const baseAmount = Number((prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount) ?? 50);
      const pam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
      const rig = window.SolsticeAnimRig;
      const clips = (pam && pam.clips) || {};
      const emitTwinOrb = (orbIdx) => {
        if (!board.plants.includes(plant)) return;
        const footX = LAWN_X + (plant.col + 0.5) * CELL_W;
        const footY = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
        const offsets = (plant.sunOffsets && plant.sunOffsets.length) ? plant.sunOffsets : [{ x: -24, y: -62 }, { x: 24, y: -62 }];
        const off = offsets[orbIdx % offsets.length];
        const shineBonus = PlantSunflower.computeShineVineTileBonus(board, plant);
        const orbVal = Math.max(5, Math.round((baseAmount * 2 + shineBonus) / 2));
        const sx = footX + Number(off.x || 0) * BOARD_TO_PX;
        const sy = footY + Number(off.y ?? -60) * BOARD_TO_PX;
        const landY = clamp(footY - 2 + (Math.random() - 0.5) * 14, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
        const sideSign = (orbIdx % 2 === 0) ? -1 : 1;
        board._spawnSunOrb(sx, sy, orbVal, null, false, {
          landY,
          vx: sideSign * (18 + (orbIdx % 4) * 9 + Math.random() * 10),
          vy: -(138 + Math.random() * 24),
          gravity: 640,
        });
      };
      if (!rig || !clips.plantfood_on || !clips.plantfood || !clips.plantfood_off) {
        for (let si = 0; si < sunCount; si++) emitTwinOrb(si);
        return;
      }
      const onDur = rig.getClipDuration(pam, "plantfood_on", 15.0 / 30.0);
      const loopDur = rig.getClipDuration(pam, "plantfood", 15.0 / 30.0);
      const offDur = rig.getClipDuration(pam, "plantfood_off", 20.0 / 30.0);
      const plays = Math.max(1, Number(tierProps.PlantFoodPlayCount || 2));
      plant._threePhasePfSeq = { onDur, offDur };
      plant.pfTimer = onDur + plays * loopDur + offDur;
      plant.pfElapsed = 0;
      const evtTimes = PlantSunflower.clipCommandTimes(pam, "plantfood", "use_special");
      const loopEvts = evtTimes.length ? evtTimes : [3.0 / 30.0, 7.0 / 30.0, 11.0 / 30.0];
      const allSlots = [];
      for (let k = 0; k < plays; k++) {
        for (let e = 0; e < loopEvts.length; e++) {
          allSlots.push(onDur + k * loopDur + loopEvts[e]);
        }
      }
      for (let si = 0; si < sunCount; si++) {
        const slotT = allSlots.length
          ? allSlots[Math.min(allSlots.length - 1, Math.floor((si * allSlots.length) / sunCount))]
          : (onDur + (si * plays * loopDur) / sunCount);
        board.pendingAmbushActions.push({
          rem: slotT,
          fn: () => emitTwinOrb(si),
        });
      }
      void cx;
      void cy;
    }
  }

  class PlantSunshroom extends PlantSunflower {
    static _resolveTierMaxStage(prof, stages) {
      const totalDefined = Math.max(1, Array.isArray(stages) && stages.length ? stages.length : 3);
      const rawGrowCap = Number(
        (prof && prof.stringStats && prof.stringStats.Almanac_GrowTime) ||
        (prof && prof.stringSuffixStats && prof.stringSuffixStats.GrowTime) ||
        0
      );
      if (Number.isFinite(rawGrowCap) && rawGrowCap >= 1 && rawGrowCap <= totalDefined) {
        return Math.round(rawGrowCap);
      }
      if (Array.isArray(stages) && stages.length > 0) {
        let unlocked = 1;
        for (let i = 0; i < stages.length - 1; i++) {
          const tSec = Number(stages[i] && stages[i].TimeToGrowInSeconds);
          if (Number.isFinite(tSec) && tSec > 0 && tSec < 90000) {
            unlocked++;
          } else {
            break;
          }
        }
        return clamp(unlocked, 1, totalDefined);
      }
      return totalDefined;
    }

    static stepGrowth(board, plant, dt, chillRate) {
      const prof = PlantSunflower.resolveProfile(board, plant);
      const stages = (prof && Array.isArray(prof.growthStages)) ? prof.growthStages : [];
      const tierMaxStage = PlantSunshroom._resolveTierMaxStage(prof, stages);
      if ((plant.pfTimer || 0) > 0) return;
      if ((plant.growAnimTimer || 0) > 0) {
        plant.growAnimTimer = Math.max(0, plant.growAnimTimer - dt);
        plant.growAnimElapsed = (plant.growAnimElapsed || 0) + dt;
        if (plant.growAnimTimer <= 0) {
          plant._ccSkipBlendOnce = true;
        }
        return;
      }
      if ((plant.growthStage || 1) > tierMaxStage) {
        plant.growthStage = tierMaxStage;
      }
      const curStage = Math.max(1, plant.growthStage || 1);
      const curSpec = stages[curStage - 1];
      if (curSpec && typeof curSpec.Amount === "number") {
        plant.sunAmount = curSpec.Amount;
      }
      if (curStage > 0 && curStage < tierMaxStage) {
        // OBB TimeToGrowInSeconds >= 90000 marks a locked growth cap for that tier (T1 max Stage 2, T2 max Stage 3, T3 max Stage 1).
        if ((plant.growthTimer || 0) >= 90000) return;
        plant.growthTimer -= dt * chillRate;
        if (plant.growthTimer <= 0) {
          // Wait for an active special_stage sun-spit clip to finish before playing growth_stageN.
          if (plant._pendingSunEmit || (plant.attackAnimTimer || 0) > 0) {
            plant.growthTimer = 0.02;
            return;
          }
          const prevStage = curStage;
          const candNextStage = prevStage + 1; plant.growthStage = candNextStage < tierMaxStage ? candNextStage : tierMaxStage;
          const stSpec = stages[plant.growthStage - 1];
          if (stSpec && typeof stSpec.Amount === "number") {
            plant.sunAmount = stSpec.Amount;
          }
          const nextTime = (stSpec && typeof stSpec.TimeToGrowInSeconds === "number") ? stSpec.TimeToGrowInSeconds : 0;
          plant.growthTimer = nextTime > 0 ? nextTime : 0;
          const sPamG = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
          const sRigG = window.SolsticeAnimRig;
          const gClipKey = `growth_stage${prevStage}`;
          plant.growAnimTimer = (sRigG && sPamG && sRigG.getClipDuration)
            ? sRigG.getClipDuration(sPamG, gClipKey, 40.0 / 30.0)
            : (40.0 / 30.0);
          plant.growAnimElapsed = 0;
          plant._ccSkipBlendOnce = true;
          if (typeof board._playSfx === "function") {
            board._playSfx(prevStage === 1 ? "Play_Plant_DarkAges_SunShroom_Growth_01" : "Play_Plant_DarkAges_SunShroom_Growth_02");
          }
        }
      }
    }

    static activatePlantFood(board, plant, prof, cx, cy) {
      const tierProps = (prof && prof.tierProps) || {};
      const stages = (prof && Array.isArray(prof.growthStages)) ? prof.growthStages : [];
      const tierMaxStage = PlantSunshroom._resolveTierMaxStage(prof, stages);
      const startStage = clamp(Number(plant.growthStage || 1), 1, tierMaxStage);
      const capSpec = stages[tierMaxStage - 1];
      const topAmount = (capSpec && typeof capSpec.Amount === "number")
        ? capSpec.Amount
        : (tierMaxStage === 1 ? 25 : (tierMaxStage === 2 ? 50 : 75));
      const pfSunCount = Math.max(1, Number(tierProps.PlantFoodSunCount ?? 4));
      const pam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
      const rig = window.SolsticeAnimRig;

      // Cancel any in-flight normal growth or sun-spit clip so the PF sequence transitions cleanly.
      plant.growAnimTimer = 0;
      plant.growAnimElapsed = 0;
      plant.growthTimer = 0;
      plant._pendingSunEmit = false;
      plant.attackAnimTimer = 0;
      plant._ccSkipBlendOnce = true;

      // Sequence every missing growth_stage transition up to the tier's growth cap (T1->Stage 2, T2->Stage 3, T3->Stage 1)
      // before playing plantfood_stageN and emitting 4 suns matching that tier's capped phase.
      const seq = [];
      let accDur = 0;
      for (let stg = startStage; stg < tierMaxStage; stg++) {
        const gClip = `growth_stage${stg}`;
        const rawGDur = (rig && pam && pam.clips && pam.clips[gClip] && rig.getClipDuration)
          ? rig.getClipDuration(pam, gClip, 40.0 / 30.0)
          : (40.0 / 30.0);
        if (stg === startStage && typeof board._playSfx === "function") {
          board._playSfx(stg === 1 ? "Play_Plant_DarkAges_SunShroom_Growth_01" : "Play_Plant_DarkAges_SunShroom_Growth_02");
        }
        seq.push({ clip: gClip, dur: rawGDur, loop: false });
        accDur += rawGDur;
        const reachedStage = stg + 1;
        const reachedSpec = stages[reachedStage - 1];
        const reachedAmt = (reachedSpec && typeof reachedSpec.Amount === "number")
          ? reachedSpec.Amount
          : (reachedStage === 2 ? 50 : topAmount);
        const stepAt = accDur;
        if (Array.isArray(board.pendingAmbushActions)) {
          board.pendingAmbushActions.push({
            rem: stepAt,
            fn: () => {
              if (!board.plants.includes(plant)) return;
              plant.growthStage = reachedStage;
              plant.sunAmount = reachedAmt;
              plant._ccSkipBlendOnce = true;
              if (reachedStage < tierMaxStage && typeof board._playSfx === "function") {
                board._playSfx("Play_Plant_DarkAges_SunShroom_Growth_02");
              }
            },
          });
        }
      }

      const pfClipName = (pam && pam.clips && pam.clips[`plantfood_stage${tierMaxStage}`])
        ? `plantfood_stage${tierMaxStage}`
        : `plantfood_stage${startStage}`;
      const pfClipDur = (rig && pam && rig.getClipDuration)
        ? rig.getClipDuration(pam, pfClipName, tierMaxStage === 3 ? 76.0 / 30.0 : 66.0 / 30.0)
        : (tierMaxStage === 3 ? 76.0 / 30.0 : 66.0 / 30.0);
      const evtTimes = PlantSunflower.clipCommandTimes(pam, pfClipName, "use_action");
      const burstOffset = evtTimes.length ? evtTimes[0] : (23.0 / 30.0);
      const pfStartAt = accDur;
      seq.push({ clip: pfClipName, dur: pfClipDur, loop: false });
      accDur += pfClipDur;

      if (pfStartAt <= 0.001) {
        plant.growthStage = tierMaxStage;
        plant.sunAmount = topAmount;
        if (typeof board._playSfx === "function") {
          board._playSfx(`Play_Plant_DarkAges_SunShroom_PF_Attack_0${clamp(tierMaxStage, 1, 3)}`);
        }
      } else if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: pfStartAt,
          fn: () => {
            if (!board.plants.includes(plant)) return;
            plant.growthStage = tierMaxStage;
            plant.sunAmount = topAmount;
            plant._ccSkipBlendOnce = true;
            if (typeof board._playSfx === "function") {
              board._playSfx(`Play_Plant_DarkAges_SunShroom_PF_Attack_0${clamp(tierMaxStage, 1, 3)}`);
            }
          },
        });
      }

      plant._pfClipSeq = seq;
      plant.pfTimer = accDur;
      plant.pfElapsed = 0;

      const emitOneLargeSun = (idx) => {
        if (!board.plants.includes(plant)) return;
        plant.growthStage = tierMaxStage;
        plant.sunAmount = topAmount;
        const footX = LAWN_X + (plant.col + 0.5) * CELL_W;
        const footY = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
        const offsets = (plant.sunOffsets && plant.sunOffsets.length) ? plant.sunOffsets : [{ x: -10, y: -55 }];
        const off = offsets[0];
        const shineBonus = PlantSunflower.computeShineVineTileBonus(board, plant);
        const orbVal = topAmount + shineBonus;
        const sx = footX + Number(off.x ?? -10) * BOARD_TO_PX;
        const sy = footY + Number(off.y ?? -55) * BOARD_TO_PX;
        const landY = clamp(footY - 2 + (Math.random() - 0.5) * 14, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
        const fanVx = (idx - (pfSunCount - 1) * 0.5) * 28 + ((Math.random() - 0.5) * 8);
        board._spawnSunOrb(sx, sy, orbVal, null, false, {
          landY,
          vx: fanVx,
          vy: -(142 + (idx % 2) * 12 + Math.random() * 16),
          gravity: 640,
        });
      };

      const burstAt = pfStartAt + burstOffset;
      for (let i = 0; i < pfSunCount; i++) {
        const fireDelay = burstAt + i * 0.04;
        if (fireDelay > 0.01 && Array.isArray(board.pendingAmbushActions)) {
          board.pendingAmbushActions.push({ rem: fireDelay, fn: () => emitOneLargeSun(i) });
        } else {
          emitOneLargeSun(i);
        }
      }
      void cx;
      void cy;
    }
  }

  class PlantShineVine extends PlantSunflower {
    static _queryFlashTargets(board, plant, actionSpec) {
      const fallbackAct = { RectTriggerRange: { mX: 0, mY: 0, mWidth: 2, mHeight: 1 } };
      const act = (actionSpec && actionSpec.RectTriggerRange) ? actionSpec : fallbackAct;
      if (typeof board._getActionTriggerRects === "function" && typeof board._getZombieGridRect === "function") {
        const { gridRect, boardRect } = board._getActionTriggerRects(plant, act);
        const minRow = gridRect.mY;
        const maxRow = gridRect.mY + gridRect.mHeight - 1;
        return (board.zombies || []).filter((z) => {
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) return false;
          if (z.isPetActor && z.invincible && (z.artScale ?? 1) === 0) return false;
          const zGrid = board._getZombieGridRect(z);
          if (board._rectsOverlapStrictBoard(gridRect, zGrid)) {
            return true;
          }
          if (z.row >= minRow && z.row <= maxRow && typeof board._getZombieCollisionRectBoard === "function") {
            const zHit = board._getZombieCollisionRectBoard(z);
            if (board._rectsOverlapStrictBoard(boardRect, zHit)) {
              return true;
            }
          }
          return false;
        });
      }
      const rect = act.RectTriggerRange;
      const minX = LAWN_X + (plant.col + Number(rect.mX || 0)) * CELL_W;
      const maxX = LAWN_X + (plant.col + Number(rect.mX || 0) + Math.max(1, Number(rect.mWidth || 2))) * CELL_W;
      const minRow = plant.row + Number(rect.mY || 0);
      const maxRow = minRow + Math.max(1, Number(rect.mHeight || 1)) - 1;
      return (board.zombies || []).filter(
        (z) => z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown &&
          z.row >= minRow && z.row <= maxRow && z.x >= minX && z.x < maxX
      );
    }

    static _executeFlashPayload(board, targets, flashDmg, flashStun, attackSun) {
      const stunToken = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
      const flareToken = (typeof board._h2_condName === "function" && board._h2_condName(50)) || "50";
      for (let i = 0; i < targets.length; i++) {
        const tz = targets[i];
        if (flashDmg > 0) {
          board._damageZombie(tz, flashDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
        if (flashStun > 0) {
          board._applyZombieCondition(tz, stunToken, flashStun);
          board._applyZombieCondition(tz, flareToken, flashStun);
        }
        if (attackSun > 0) {
          const tzY = LAWN_Y + (tz.row + 0.38) * CELL_H;
          const landY = clamp(LAWN_Y + (tz.row + 0.78) * CELL_H, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
          board._spawnSunOrb(tz.x, tzY, attackSun, null, false, {
            landY,
            vx: (i % 2 === 0 ? 1 : -1) * 18,
            vy: -130,
            gravity: 640,
          });
        }
      }
    }

    static stepFlashAttack(board, plant, prof, dt, footX, footY, rateMult = 1.0) {
      if (!board || !plant || !prof) return;
      const act0 = (Array.isArray(plant.actions) && plant.actions[0]) || (prof.actions && prof.actions[0]) || null;
      const attackSun = Number(prof.shineAttackSun ?? 0);
      const flashStun = Number((act0 && act0.StunDuration) ?? 0);
      const flashDmg = Number((act0 && act0.Damage) ?? 0);
      if (attackSun <= 0 && flashStun <= 0 && flashDmg <= 0) {
        plant._pendingShineFlash = false;
        plant._pendingShineFlashRem = 0;
        return;
      }

      const cdSec = Math.max(0.5, Number((act0 && act0.CooldownTimeMin) ?? 4.0));
      if (typeof plant.shineFlashTimer !== "number") {
        plant.shineFlashTimer = 0;
      }
      if (plant.shineFlashTimer > 0) {
        plant.shineFlashTimer = Math.max(0, plant.shineFlashTimer - dt * rateMult);
      }

      if (plant._pendingShineFlash) {
        plant._pendingShineFlashRem = (plant._pendingShineFlashRem || 0) - dt * rateMult;
        if (plant._pendingShineFlashRem <= 0 || (plant.attackAnimTimer || 0) <= 0) {
          plant._pendingShineFlash = false;
          plant._pendingShineFlashRem = 0;
          const hitTargets = PlantShineVine._queryFlashTargets(board, plant, act0);
          if (hitTargets.length > 0) {
            PlantShineVine._executeFlashPayload(board, hitTargets, flashDmg, flashStun, attackSun);
          }
        }
        return;
      }

      if (plant.shineFlashTimer > 0) return;

      const targets = PlantShineVine._queryFlashTargets(board, plant, act0);
      if (!targets.length) return;

      plant.shineFlashTimer = cdSec;
      const rig = new PlantAnimRig_ShineVine();
      const clipKey = rig.getSecondaryAttackAnimName();
      if (typeof board._getPam === "function") {
        board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
      }
      board._triggerPlantAttackAnim(plant, 1.05, clipKey);
      const sPam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
      const sRig = window.SolsticeAnimRig;
      const evtSec = (sRig && sPam && typeof sRig.getClipEventTime === "function")
        ? sRig.getClipEventTime(sPam, plant.attackClipKey || clipKey, ["use_action", "use_special"], 0.28)
        : 0.28;
      plant._pendingShineFlash = true;
      plant._pendingShineFlashRem = clamp(evtSec, 0.04, Math.max(0.08, (plant.attackAnimTimer || 1.05) - 0.05));
    }

    static activatePlantFood(board, plant, prof, cx, cy, fromPowerTile) {
      const stunToken = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
      const flareToken = (typeof board._h2_condName === "function" && board._h2_condName(50)) || "50";
      const act1 = (Array.isArray(plant.actions) && plant.actions[1]) || (prof && prof.actions && prof.actions[1]) || null;
      const pfStun = Number((act1 && act1.StunDuration) ?? 15.0);
      const pfDmg = Number((act1 && act1.Damage) ?? 0);
      const perZombieSun = Number((prof && prof.shinePfHitSun) ?? 25);
      const basePfSun = Number((prof && prof.shinePfOuterSun) ?? 150);

      const sPam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
      const sRig = window.SolsticeAnimRig;
      if (typeof board._getPam === "function") {
        board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
      }

      plant._pendingShineFlash = false;
      plant._pendingShineFlashRem = 0;
      plant.attackAnimTimer = 0;

      const pfDurSv = (sRig && sPam && sPam.clips && sPam.clips.plantfood && sRig.getClipDuration)
        ? sRig.getClipDuration(sPam, "plantfood", 53.0 / 30.0)
        : (53.0 / 30.0);
      const evtTimesSv = PlantSunflower.clipCommandTimes(sPam, "plantfood", "use_action");
      const rainbowAtSv = evtTimesSv.length > 0 ? evtTimesSv[0] : (23.0 / 30.0);

      plant._pfClipSeq = [{ clip: "plantfood", dur: pfDurSv, loop: false }];
      plant.pfTimer = pfDurSv;
      plant.pfElapsed = 0;

      const pfActSpec = (act1 && act1.RectTriggerRange)
        ? act1
        : { RectTriggerRange: { mX: -1, mY: -1, mWidth: 3, mHeight: 3 } };

      const fireRainbowSunBurst = () => {
        if (!board.plants.includes(plant)) return 0;
        let stunnedCount = 0;
        const pfTargets = PlantShineVine._queryFlashTargets(board, plant, pfActSpec);
        for (let i = 0; i < pfTargets.length; i++) {
          const z = pfTargets[i];
          if (pfDmg > 0) {
            board._damageZombie(z, pfDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          }
          if (pfStun > 0) {
            board._applyZombieCondition(z, stunToken, pfStun);
            board._applyZombieCondition(z, flareToken, pfStun);
          }
          stunnedCount += 1;
          if (perZombieSun > 0) {
            board._spawnSunOrb(z.x, LAWN_Y + (z.row + 0.38) * CELL_H, perZombieSun, null, false);
          }
        }

        if (basePfSun > 0) {
          const orbCount = Math.max(1, Math.round(basePfSun / 50));
          const perOrb = Math.max(5, Math.round(basePfSun / orbCount));
          for (let si = 0; si < orbCount; si++) {
            board._spawnSunOrb(cx + (si - (orbCount - 1) * 0.5) * 20, cy - 10, perOrb, cy + 16, false, {
              landY: clamp(cy + 16, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10),
              vx: (si - (orbCount - 1) * 0.5) * 26,
              vy: -138,
              gravity: 640,
            });
          }
        }
        return stunnedCount;
      };

      if (rainbowAtSv > 0.01 && Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({ rem: rainbowAtSv, fn: fireRainbowSunBurst });
      } else {
        fireRainbowSunBurst();
      }

      const host = (board.plants || []).find(
        (op) => op && op !== plant && op.col === plant.col && op.row === plant.row && !op.isVine && !op.isPad && !op.isMint
      );
      if (host && !fromPowerTile) {
        board._activateSinglePlantPF(host, true);
      }
      return 0;
    }
  }

  class PlantSunBean extends Apk.PlantFramework {
    static applyOnEaten(board, targetPlant, eatingZombie) {
      if (!board || !targetPlant || !eatingZombie || eatingZombie.hypnotized) return;
      const prof = PlantSunflower.resolveProfile(board, targetPlant);
      const tierProps = (prof && prof.tierProps) || {};
      const suffix = (prof && prof.suffixStats) || {};
      const pfCharged = Boolean(targetPlant.sunBeanPfCharged);
      const multBurst = Number(tierProps.SunMultiplierOnPlantfoodBurst ?? 2.0);
      const baseRate = Number(suffix.SunPerHitpoint ?? tierProps.SunPerHitpoint ?? 0.24);
      const baseCap = Number(suffix.MaxSunPerZombie ?? tierProps.MaxSunPerZombie ?? 350);
      const pfCap = Number(suffix.MaxSunPerZombieOnPlantfoodBurst ?? tierProps.MaxSunPerZombieOnPlantfoodBurst ?? 600);

      eatingZombie.sunBeanMult = (eatingZombie.sunBeanMult || 0) + (pfCharged ? baseRate * multBurst : baseRate);
      eatingZombie.sunBeanRem = (eatingZombie.sunBeanRem || 0) + (pfCharged ? pfCap : baseCap);

      if (typeof board._getPam === "function") {
        board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
      }
      const act0 = (prof && prof.primaryAction) || (targetPlant.actions && targetPlant.actions[0]) || null;
      const stunSec = Number((act0 && act0.StunDuration) ?? 7.0);
      const stunTok = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
      const beanTok = (typeof board._h2_condName === "function" && board._h2_condName(24)) || "24";
      if (typeof board._applyZombieCondition === "function") {
        if (stunSec > 0 && stunTok) {
          board._applyZombieCondition(eatingZombie, stunTok, stunSec);
        }
        board._applyZombieCondition(eatingZombie, beanTok, Math.max(stunSec, 30.0));
      }
      board.zombieConditionsApplied = (board.zombieConditionsApplied || 0) + 1;
    }

    static activatePlantFood(board, plant, prof, cx) {
      plant.sunBeanPfCharged = true;
      plant.pfArmor = true;
      plant.pfTimer = Math.max(0.6, Number((prof && prof.tierProps && prof.tierProps.PlantFoodDurationSeconds) || 0.8));
      const act0 = (prof && prof.primaryAction) || (plant.actions && plant.actions[0]) || null;
      const rect = (act0 && act0.RectTriggerRange) || { mX: -30, mWidth: 50 };
      const minX = cx + Number(rect.mX ?? -30) * BOARD_TO_PX;
      const maxX = minX + Math.max(40, Number(rect.mWidth ?? 50)) * BOARD_TO_PX;
      const nearZ = (board.zombies || [])
        .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && z.row === plant.row && z.x >= minX && z.x <= maxX)
        .sort((a, b) => Math.abs(a.x - cx) - Math.abs(b.x - cx))[0];
      if (nearZ) {
        PlantSunBean.applyOnEaten(board, plant, nearZ);
        const idx = board.plants.indexOf(plant);
        if (idx !== -1) board.plants.splice(idx, 1);
      }
    }
  }

  class PlantToadstool extends Apk.PlantFramework {}

  class PlantSolarTomato extends Apk.PlantFramework {
    static executeFlare(board, plant, prof, stunCond) {
      const tierProps = (prof && prof.tierProps) || {};
      const suffix = (prof && prof.suffixStats) || {};
      const expW = Number(suffix.ExplosionWidth ?? tierProps.ExplosionWidth ?? 3);
      const expH = Number(suffix.ExplosionHeight ?? tierProps.ExplosionHeight ?? 1);
      const halfW = Math.max(0.4, expW * 0.5);
      const halfH = Math.max(0, Math.floor(expH * 0.5));
      const stDur = Number(suffix.SolarFlareStunDuration ?? tierProps.SolarFlareStunDuration ?? 0);
      const stDmg = Number(suffix.SolarFlareDamage ?? tierProps.SolarFlareDamage ?? plant.dmg ?? 0);
      const perZSun = Number((prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount) ?? (prof && prof.sunAmount) ?? 50);

      const cx = LAWN_X + (plant.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
      if (typeof board._getPam === "function") {
        board._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT");
        board._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT");
        if (stDur > 0) board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
      }
      if (Array.isArray(board.splats)) {
        // EffectObjectSolarTomatoMainExplosion (PROPERTYSHEETS.json): SpawnAnimations = ["animation_t1", "animation_t2", "animation_t3"]
        // Both SOLAR_TOMATO_EFFECT and SOLAR_TOMATO_MINOR_EFFECT author beam quads symmetrically around PAM origin [0.0, 0.0] (not [195, 195]).
        const stTier = Math.max(1, Number(plant.tier || 1));
        const mainFlareClip = stTier >= 3 ? "animation_t3" : (stTier === 2 ? "animation_t2" : "animation_t1");
        board.splats.push({
          pam: "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT",
          clip: mainFlareClip,
          x: cx,
          y: cy,
          scale: 1.0,
          pamAnchor: [0.0, 0.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: 1.15,
        });
        const colRadTiles = Math.max(0, Math.floor(expW * 0.5));
        for (let dr = -halfH; dr <= halfH; dr++) {
          for (let dc = -colRadTiles; dc <= colRadTiles; dc++) {
            if (dr === 0 && dc === 0) continue;
            const tc = plant.col + dc;
            const tr = plant.row + dr;
            if (tc < 0 || tc >= COLS || tr < 0 || tr >= ROWS) continue;
            board.splats.push({
              pam: "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT",
              clip: "animation",
              x: LAWN_X + (tc + 0.5) * CELL_W,
              y: LAWN_Y + (tr + PLANT_CELL_Y) * CELL_H,
              scale: 0.95,
              pamAnchor: [0.0, 0.0],
              pamAnchorInPamUnits: true,
              elapsed: 0,
              dur: 1.05,
            });
          }
        }
      }

      const stunTok = stunCond || (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
      const flareTok = (typeof board._h2_condName === "function" && board._h2_condName(50)) || "50";
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        const zcol = (z.x - LAWN_X) / CELL_W;
        if (Math.abs(z.row - plant.row) <= halfH && Math.abs(zcol - (plant.col + 0.5)) <= halfW) {
          const stSpecs = stDur > 0
            ? [
                { cond: stunTok, min: stDur, max: stDur, value: null },
                { cond: flareTok, min: stDur, max: stDur, value: null },
              ]
            : [];
          if (stDmg > 0) {
            board._damageZombie(z, stDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs: stSpecs });
          } else if (stDur > 0) {
            board._applyZombieCondition(z, stunTok, stDur);
            board._applyZombieCondition(z, flareTok, stDur);
          }
          if (perZSun > 0) {
            board._spawnSunOrb(z.x, LAWN_Y + (z.row + 0.35) * CELL_H, perZSun, null, false);
          }
        }
      }
    }
  }

  class PlantSolarSage extends Apk.PlantFramework {
    static resolveContextSun(prof, contextKey, fallbackVal = 0) {
      if (!prof || !Array.isArray(prof.resolvedPowers)) return fallbackVal;
      for (let i = 0; i < prof.resolvedPowers.length; i++) {
        const rp = prof.resolvedPowers[i];
        if (rp && rp.objclass === "PowerPropsSunProducer" && rp.context === contextKey) {
          return Number((rp.data && rp.data.Amount) ?? fallbackVal);
        }
      }
      return fallbackVal;
    }

    static onPlanted(board, plant, prof, isPreplaced) {
      if (!board || !plant) return;
      const rawArtX = Number(
        (prof && prof.tierProps && prof.tierProps.ArtCenter && prof.tierProps.ArtCenter.x) ??
        (plant.obb && plant.obb.props && plant.obb.props.objdata && plant.obb.props.objdata.ArtCenter && plant.obb.props.objdata.ArtCenter.x) ??
        0
      );
      if (Math.abs(rawArtX) > 100000) {
        plant.hideArtOffscreen = true;
      }
      if (isPreplaced || board.mode !== "battle") return;
      const plantedSun = PlantSolarSage.resolveContextSun(prof, "SolarSageSunPlanted", 0);
      if (plantedSun > 0) {
        const cx = LAWN_X + (plant.col + 0.5) * CELL_W;
        const cy = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
        board._spawnSunOrb(cx, cy - 28, plantedSun, null, false);
      }
    }

    static canProximityIlluminate(tierProps) {
      if (!tierProps) return true;
      const infectPct = Number(tierProps.InfectivityPercentage ?? 100);
      if (infectPct <= 0) return false;
      const excl = tierProps.IlluminationExcludeList || null;
      if (excl) {
        const lt = String(excl.ListType || "").toLowerCase();
        const arr = Array.isArray(excl.List) ? excl.List : (Array.isArray(excl.includelist) ? excl.includelist : null);
        if ((lt === "includelist" || Array.isArray(excl.includelist)) && Array.isArray(arr) && arr.length === 0) {
          return false;
        }
      }
      return true;
    }

    static trigger(board, plant, prof, isPf = false) {
      if (!board || !plant) return;
      const rProf = prof || PlantSunflower.resolveProfile(board, plant);
      const tierProps = (rProf && rProf.tierProps) || {};
      const excl = tierProps.IlluminationExcludeList || null;
      const cx = LAWN_X + (plant.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;

      const trigSun = PlantSolarSage.resolveContextSun(rProf, "SolarSageSunTriggered", 0);
      if (trigSun > 0) {
        board._spawnSunOrb(cx, cy - 36, trigSun, null, false);
      }
      plant._solarTriggeredOnce = true;

      if (!isPf && !PlantSolarSage.canProximityIlluminate(tierProps)) {
        return;
      }

      const zombieOrbSun = PlantSolarSage.resolveContextSun(rProf, "SolarSageSunProducedZombie", 0);
      const sunIv = Math.max(0.5, Number(tierProps.SunProductionTimer ?? 3.0));
      const sunCapSec = Math.max(0, Number(tierProps.SunProductionTimerCap ?? 60.0));
      const rangePx = isPf
        ? CELL_W * 1.75
        : Math.max(CELL_W * 0.85, Number(tierProps.InfectivityRange ?? 0.75) * CELL_W * 1.35);
      const rowSpan = isPf ? 1 : 0;

      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.hypnotized || z.isUnderDancerPiano || z._solarIlluminated || z.hp <= 0) continue;
        if (Math.abs(z.row - plant.row) > rowSpan || Math.abs(z.x - cx) > rangePx) continue;

        let blocked = Boolean(z.isGarg);
        if (!blocked && excl && typeof board._h2_evalListSpec === "function") {
          blocked = !board._h2_evalListSpec(excl, [z.id, z.typeName], z.classChain);
        }

        if (blocked) {
          const hitDmg = isPf
            ? Number((rProf && rProf.dmgRadiusPfInner && rProf.dmgRadiusPfInner.DamageProps && rProf.dmgRadiusPfInner.DamageProps.BaseDamage) ?? 600)
            : Number((rProf && rProf.dmgRadiusNormal && rProf.dmgRadiusNormal.DamageProps && rProf.dmgRadiusNormal.DamageProps.BaseDamage) ?? 0);
          if (hitDmg > 0) {
            board._damageZombie(z, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          }
        } else {
          z._solarIlluminated = true;
          z._solarSunInterval = sunIv;
          z._solarSunTimer = sunIv * 0.5;
          z._solarSunOrbAmt = zombieOrbSun;
          z._solarSunCapRem = sunCapSec;
          z.walkingRight = true;
          z.eating = false;
          z.canTriggerWin = false;
          board._dropZombieLootAndScoreOnce(z);
        }
      }

      if (!isPf) {
        const idx = board.plants.indexOf(plant);
        if (idx !== -1) board.plants.splice(idx, 1);
      }
    }
  }

  Apk.PlantSunflower = PlantSunflower;
  Apk.PlantTwinSunflower = PlantTwinSunflower;
  Apk.PlantSunshroom = PlantSunshroom;
  Apk.PlantShineVine = PlantShineVine;
  Apk.PlantAnimRig_ShineVine = PlantAnimRig_ShineVine;
  Apk.PlantSunBean = PlantSunBean;
  Apk.PlantToadstool = PlantToadstool;
  Apk.PlantSolarTomato = PlantSolarTomato;
  Apk.PlantSolarSage = PlantSolarSage;

  Apk.RtClassRegistry.registerOopClass("SunflowerProps", SunflowerProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("SunshroomProps", SunshroomProps, "SunflowerProps", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("ShineVineProps", ShineVineProps, "SunflowerProps", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("SunBeanProps", SunBeanProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("ToadstoolProps", ToadstoolProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("SolarTomatoProps", SolarTomatoProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("SolarSageProps", SolarSageProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantAnimRig_ShineVine", PlantAnimRig_ShineVine, "PlantAnimRig", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantSunflower", PlantSunflower, "PlantFramework", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantTwinSunflower", PlantTwinSunflower, "PlantSunflower", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantSunshroom", PlantSunshroom, "PlantSunflower", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantShineVine", PlantShineVine, "PlantSunflower", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantSunBean", PlantSunBean, "PlantFramework", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantToadstool", PlantToadstool, "PlantFramework", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantSolarTomato", PlantSolarTomato, "PlantFramework", { binary: "libPVZ2.so" });
  Apk.RtClassRegistry.registerOopClass("PlantSolarSage", PlantSolarSage, "PlantFramework", { binary: "libPVZ2.so" });
}
export default installPlantSunFamilyRuntime;
