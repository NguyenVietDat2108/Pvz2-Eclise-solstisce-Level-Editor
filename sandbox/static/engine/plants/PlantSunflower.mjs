/**
 * PlantSunflower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunflower.
 * RTTI Inheritance: PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2439920 (121 virtual slots)
 * Bound Solstice Entities: sunflower, primalsunflower, moonflower, blastberry, unused_43, family_placeholder
 */
import { PlantAnimRig, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = getApkShared();
const Apk = typeof window !== "undefined" ? window.PvZ2Apk : {};

export class SunflowerProps extends PlantPropertySheet {
  constructor() {
    super();
    this.PlantFoodSunCount = 6;
    this.SunPerNeighbor = 0;
    this.MaxSunProduction = 0;
  }
}

export class PlantSunflower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439920",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunflower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sunflower", "primalsunflower", "moonflower", "blastberry", "unused_43", "family_placeholder"],
    referencedClipsAndEvents: ["PlantAnimRig_Sunflower"],
  });

  constructor(plant) {
    super(plant);
    this.m_plantFoodSunsToSpawn = 0; // +0x10 (i32_10)
    this.m_resetToInitial = true; // +0x14 (u8_14)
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

  // sub_e1fde0 @ 0xe1fde0: resolve SunflowerProps property sheet (+0x1c4 PlantFoodSunCount)
  resolveResolveSunflowerPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || { PlantFoodSunCount: 6 };
  }

  // sub_12714fc @ 0x12714fc: sample MT19937 (sub_14ceebc) uniform cooldown in [minCd, maxCd] and update m_nextActionTime (+0xd0)
  resolveFcRollMT(plant = this.m_plant, useInitialWindow = false, board = null) {
    if (!plant) return 0;
    const b = board || plant.m_board;
    const baseCd = Math.max(0.5, Number(plant.sunCooldown || plant.baseSunCooldown || 24.0));
    const minCd = useInitialWindow ? Number(plant._initialSunCdMin ?? 0.125 * baseCd) : Number(plant._normalSunCdMin ?? 0.9 * baseCd);
    const maxCd = useInitialWindow ? Number(plant._initialSunCdMax ?? 0.5 * baseCd) : Number(plant._normalSunCdMax ?? baseCd);
    const sampled = minCd + Math.max(0, maxCd - minCd) * 0.5;
    const curTime = Number((b && b.simTime) || 0.0);
    plant._nextSunProdTime = curTime + sampled;
    return plant._nextSunProdTime;
  }

  // sub_a43808 @ 0xa43808: verify Board is in active gameplay state 5 and level has not ended (sub_ab5d20)
  resolveVerifyBoardActive(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b) return true;
    return !b.levelEnded && !b.isPaused;
  }

  // sub_cb7fa0 @ 0xcb7fa0: look up PowerPropertySheet entry index 1 (PowerPropsSunProducer, sub_13bb40c)
  resolveLookPowerPropertySheetEntry(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const prof = b && p ? PlantSunflower.resolveProfile(b, p) : null;
    return this.resolveBbVerifyPowerPropsSunProducer((prof && prof.sunPowerNormal) || (p && p.sunPowerNormal) || { Amount: Number((p && p.sunAmount) || 50) });
  }

  // sub_13bb40c @ 0x13bb40c: validate/cast PowerPropsSunProducer descriptor
  resolveBbVerifyPowerPropsSunProducer(powerProps) {
    if (!powerProps || typeof powerProps !== "object") {
      return { Amount: 50, HorizontalOffset: 0.0 };
    }
    return powerProps;
  }

  // sub_a431cc @ 0xa431cc: construct SunProducer packet for m_plant with SpawnOffset (+0x70, +0x74)
  resolveConstructSunProducerPacket(plant, sunPowerProps, spawnOffsetX = 0, spawnOffsetY = 0) {
    return {
      plant,
      powerProps: sunPowerProps,
      offsetX: Number(spawnOffsetX || 0),
      offsetY: Number(spawnOffsetY || 0),
      bonusAmount: 0,
    };
  }

  // sub_a4329c @ 0xa4329c: emit sun orbs ("sun_large" 75, "sun" 50, "sun_medium" 25, "sun_small" 5) via Board
  resolveUniformHorizontalVertical(sunProducer, board = null) {
    if (!sunProducer || !sunProducer.plant) return 0;
    const p = sunProducer.plant;
    const b = board || p.m_board;
    const totalAmount = Math.max(0, Number((sunProducer.powerProps && sunProducer.powerProps.Amount) || p.sunAmount || 50) + Number(sunProducer.bonusAmount || 0));
    if (totalAmount <= 0) return 0;
    if (b && typeof b._emitPlantSunAction === "function") {
      b._emitPlantSunAction(p);
      return totalAmount;
    }
    return totalAmount;
  }

  // vfunc_7 @ 0xe0a600
  // Resets m_plantFoodSunsToSpawn = 0 (+0x10) and m_resetToInitial = true (+0x14).
  initPlantFramework() {
    this.m_plantFoodSunsToSpawn = 0;
    this.m_resetToInitial = true;
    return this.m_resetToInitial ? 1 : 0;
  }

  // vfunc_9 @ 0xe1fac0
  // Configures initial sun cooldown bounds [0.125 * baseCd, 0.5 * baseCd] (+0x88, +0x8c from +0x94) and schedules via sub_12714fc.
  onPlantAddedToBoard(board = null) {
    const p = this.m_plant;
    if (p) {
      const baseCd = Math.max(0.5, Number(p.sunCooldown || p.baseSunCooldown || 24.0));
      p._initialSunCdMin = 0.125 * baseCd;
      p._initialSunCdMax = 0.5 * baseCd;
    }
    return this.resolveFcRollMT(p, this.m_resetToInitial, board);
  }

  // vfunc_16 @ 0xe1fcc8
  // On "use_special" anim event: decrements m_plantFoodSunsToSpawn; while >= 0, emits one sun action via vfunc_69.
  setupPlantAnimRig(actionProps = null, board = null) {
    const nextCount = (this.m_plantFoodSunsToSpawn | 0) - 1;
    if (nextCount >= 0) {
      this.m_plantFoodSunsToSpawn = nextCount;
      const p = this.m_plant;
      const act = actionProps || (p && Array.isArray(p.actions) && p.actions[0]) || { SpawnOffset: { x: 0, y: 0 } };
      return this.vfunc_69(act, board);
    }
    return 0;
  }

  // vfunc_36 @ 0xe0b55c
  // Clears m_resetToInitial; when in state 4 and TimeMgr::m_curTime > m_nextActionTime (+0xd0), triggers "PlantAnimRig_Sunflower"
  // sun-produce animation if sub_a43808 allows and reschedules via sub_12714fc. Returns false for live 60FPS BoardUpdate compatibility.
  updatePlantAbility(board, dt = 0) {
    if (this.m_resetToInitial) {
      this.m_resetToInitial = false;
    }
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p && (p.m_sunflowerState ?? 4) === 4 && typeof p._nextSunProdTime === "number") {
      const curTime = Number((b && b.simTime) ?? ((this._simClock = (this._simClock || 0) + Number(dt || 0))));
      if (curTime > p._nextSunProdTime) {
        if (this.resolveVerifyBoardActive(b)) {
          p._animRigClass = "PlantAnimRig_Sunflower";
        }
        this.resolveFcRollMT(p, false, b);
      }
    }
    return false;
  }

  // vfunc_40 @ 0xe1fdd8
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe0ba5c
  // Chains PlantFramework::vfunc_41 (0x7c8834), adds SunflowerProps::PlantFoodSunCount (sub_e1fde0 + 0x1c4) to m_plantFoodSunsToSpawn,
  // sets state 5, and dispatches live 60FPS PlantSunflower.activatePlantFood when ctx is supplied.
  // PlantFramework::vfunc_41 @ 0x7c8834
  invokeSunflowerPropsBaseActivatePlantFood(board = null, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : null;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4
  invokeSunflowerPropsBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // vfunc_41 @ 0xe0ba5c
  activatePlantFood(board, ctx = null) {
    this.invokeSunflowerPropsBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    const props = (ctx && ctx.tierProps) || this.resolveResolveSunflowerPropsProperty(board);
    const addCount = Math.max(1, Number((props && props.PlantFoodSunCount) ?? 6));
    this.m_plantFoodSunsToSpawn = (this.m_plantFoodSunsToSpawn | 0) + addCount;
    if (p) {
      p.m_sunflowerState = 5;
    }
    if (ctx) {
      const { prof, cx, cy } = ctx;
      if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower) {
        window.PvZ2Apk.PlantSunflower.activatePlantFood(board, p, prof, cx, cy);
      } else {
        PlantSunflower.activatePlantFood(board, p, prof, cx, cy);
      }
      return true;
    }
    return props;
  }

  // vfunc_42 @ 0xe1ff3c
  // Chains PlantFramework::vfunc_42 (0x7c8cc4) and restores plant state (+0x9c) to 4.
  onPlantFoodEnded(board = null) {
    const res = this.invokeSunflowerPropsBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_sunflowerState = 4;
    }
    return res;
  }

  // vfunc_69 @ 0xe1fae4
  // Resolves PowerPropsSunProducer (sub_cb7fa0, sub_13bb40c), initializes SunProducer (sub_a431cc), and spawns sun orbs (sub_a4329c).
  vfunc_69(actionProps = null, board = null) {
    const p = this.m_plant;
    const sunProps = this.resolveLookPowerPropertySheetEntry(board);
    const offX = Number((actionProps && actionProps.SpawnOffset && actionProps.SpawnOffset.x) || 0);
    const offY = Number((actionProps && actionProps.SpawnOffset && actionProps.SpawnOffset.y) || 0);
    const producer = this.resolveConstructSunProducerPacket(p, sunProps, offX, offY);
    return this.resolveUniformHorizontalVertical(producer, board);
  }
}

RtClassRegistry.registerOopClass("SunflowerProps", SunflowerProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSunflower", PlantSunflower, "PlantFramework", PlantSunflower.binaryMetadata);
export default PlantSunflower;
