/**
 * PlantShineVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShineVine.
 * RTTI Inheritance: PlantShineVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442990 (121 virtual slots)
 * Bound Solstice Entities: shinevine
 */
import { PlantAnimRig, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantSunflower, SunflowerProps } from "./PlantSunflower.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = getApkShared();
const Apk = typeof window !== "undefined" ? window.PvZ2Apk : {};

export class ShineVineProps extends SunflowerProps {
  constructor() {
    super();
    this.SunProductionModifier = 25;
    this.SunProducerExcludelist = null;
  }
}

export class PlantAnimRig_ShineVine extends PlantAnimRig {
  getSpecialAnimName() {
    return "attack";
  }
  getSecondaryAttackAnimName() {
    return "attack2";
  }
}

export class PlantShineVine extends PlantSunflower {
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

  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442990",
    virtualSlotCount: 121,
    rttiChain: ["PlantShineVine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["shinevine"],
    referencedClipsAndEvents: ["PlantAnimRig_ShineVine", "onAnimStoppedCallback"],
  });

  constructor(plant) {
    super(plant);
    this.m_basePlant = null;
    this.m_sunProductionModifier = 25;
    this.m_nextAttackTime = 0.0;
  }

  // sub_fad82c (0xfad82c): resolve ShineVineProps (+0x1c4 SunProductionModifier, +0x1c8 SunProducerExcludelist)
  resolveResolveShineVinePropsSunProductionModifier(board = null, tierProps = null) {
    const p = this.m_plant;
    const props = tierProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return {
      SunProductionModifier: Number(props.SunProductionModifier ?? 25),
      SunProducerExcludelist: props.SunProducerExcludelist || null,
    };
  }

  // sub_fad988 (0xfad988): attach Shine Vine sun-boost modifier to non-vine base plant on the same grid cell
  resolveAttachShineVine(hostPlant) {
    if (!hostPlant || hostPlant.isVine) return null;
    this.m_basePlant = hostPlant;
    hostPlant._shineVineModifier = this.m_sunProductionModifier;
    return hostPlant;
  }

  // sub_fae750 (0xfae750): execute flash stun & sun-drop payload for normal or Plant Food action
  resolveExecuteFlashStun(board = null, isPlantFood = false) {
    const p = this.m_plant;
    if (!board || !p) return 0;
    const actIdx = isPlantFood ? 1 : 0;
    const act = (Array.isArray(p.actions) && p.actions[actIdx]) || null;
    const targets = PlantShineVine._queryFlashTargets(board, p, act);
    if (targets.length > 0) {
      const dmg = Number((act && act.Damage) ?? 0);
      const stun = Number((act && act.StunDuration) ?? (isPlantFood ? 15.0 : 2.5));
      PlantShineVine._executeFlashPayload(board, targets, dmg, stun, isPlantFood ? 25 : 0);
    }
    return targets.length;
  }

  // sub_10b035c (0x10b035c): world (x,y) -> grid (col,row) using floor((x-200)*0.015625), floor((y-160)/76)
  getGridCoords(plant) {
    if (!plant) return { col: 0, row: 0 };
    const col = typeof plant.col === "number" ? plant.col : Math.floor(((plant.worldX ?? 200) - 200.0) * 0.015625);
    const row = typeof plant.row === "number" ? plant.row : Math.floor(((plant.worldY ?? 160) - 160.0) / 76.0);
    return { col, row };
  }

  // sub_9b9a50 (0x9b9a50): resolve BoardPlanting manager
  updateAloeInternal(board) {
    return board || null;
  }

  // sub_9ba0b4 (0x9ba0b4): query non-vine host plant at (col, row)
  resolveBaQueryNon(mgr, col, row, selfPlant) {
    if (!mgr || !Array.isArray(mgr.plants)) return null;
    return mgr.plants.find((op) => op && op !== selfPlant && op.col === col && op.row === row && !op.isVine && !op.isPad && !op.isMint) || null;
  }

  // sub_96c4d8 (0x96c4d8): register delegate listener on board
  invokeSubscribe(board, eventName, handler) {
    if (board && typeof board._registerDelegate === "function") {
      return board._registerDelegate(eventName, handler);
    }
    return handler || null;
  }

  // sub_12714fc (0x12714fc): toggle/advance plant active update timer
  resolveFcRollMT(plant, active = true) {
    if (plant) plant._shineActive = Boolean(active);
    return Boolean(active);
  }

  // sub_1271f48 (0x1271f48): return *(uint8_t*)(plant + 0x128) (disabled/sleeping)
  updateBoomFlowerInternal(plant) {
    return Boolean(plant && (plant.sleeping || plant.incapacitated));
  }

  // sub_14d90fc (0x14d90fc): RtWeakPtr copy/assign
  wrapWeakPtr(dst, src) {
    if (dst && typeof dst === "object") dst.value = src;
    return src;
  }

  // sub_622de8 (0x622de8): copy PlantAction descriptor
  resolveDeReadsWind(actionDesc) {
    return actionDesc ? Object.assign({}, actionDesc) : null;
  }

  // sub_6fdddc (0x6fdddc): bind PopAnimRig callback name
  bindAnimCallbackDelegate(plant, callbackName) {
    if (plant) plant._animStoppedCallback = callbackName;
    return callbackName;
  }

  // sub_86fe9c (0x86fe9c): query flash targets in action trigger rect
  resolveFeQueryFlash(board, plant, actionSpec) {
    return PlantShineVine._queryFlashTargets(board, plant, actionSpec);
  }

  // sub_a43808 (0xa43808): check board active wave / sun state
  resolveCheckBoardActive(board) {
    return Boolean(board && !board.paused);
  }

  // sub_e53e20 (0xe53e20): check target eligibility for flash stun
  resolveCheckTargetEligibility(targets) {
    return Array.isArray(targets) && targets.length > 0;
  }

  // sub_fae2f4 (0xfae2f4): step ShineVine flash cooldown state
  resolveStepShineVineFlash(nowSec, cooldownSec) {
    this.m_nextAttackTime = nowSec + Math.max(0.5, Number(cooldownSec ?? 4.0));
    return this.m_nextAttackTime;
  }

  // sub_fae3b8 (0xfae3b8): assign ShineVine anim rig class
  resolveAssignShineVineAnim(plant) {
    if (plant) plant._animRigClass = "PlantAnimRig_ShineVine";
    return "PlantAnimRig_ShineVine";
  }

  // sub_13bb40c (0x13bb40c): get sun-producer descriptor
  resolveBbVerifyPowerPropsSunProducer() {
    return "ShineVineProps";
  }

  // sub_a431cc (0xa431cc): construct SunProjectile reward descriptor
  resolveConstructSunProjectileReward(targetZombie, sunVal) {
    return { x: targetZombie.x, y: LAWN_Y + (targetZombie.row + 0.38) * CELL_H, value: sunVal };
  }

  // sub_a4329c (0xa4329c): spawn sun orb reward on board
  resolveUniformHorizontalVertical(board, desc) {
    if (board && desc && typeof board._spawnSunOrb === "function") {
      board._spawnSunOrb(desc.x, desc.y, desc.value, null, false);
    }
    return desc ? desc.value : 0;
  }

  // sub_cb8138 (0xcb8138): compute sun reward value (inPF vs base)
  resolveComputeSunReward(inPf) {
    return inPf ? 25 : 25;
  }

  // PlantShineVine::vfunc_7 — resolves ShineVineProps (0xfad82c), queries cell plant via PlantGroupMgr (0x9b9a50, 0x10b035c, 0x9ba0b4), binds sub_fad988 or registers plant-added delegate (0x96c4d8)
  // vfunc_7 @ 0xfad660
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const props = this.resolveResolveShineVinePropsSunProductionModifier(board, tierProps);
    this.m_sunProductionModifier = props.SunProductionModifier;
    const p = this.m_plant;
    if (board && p && Array.isArray(board.plants)) {
      const mgr = this.updateAloeInternal(board);
      const cell = this.getGridCoords(p);
      const host = this.resolveBaQueryNon(mgr, cell.col, cell.row, p);
      if (host) {
        return this.resolveAttachShineVine(host);
      }
      this.invokeSubscribe(board, "plantAdded", (np) => this.resolveAttachShineVine(np));
    }
    return this.m_sunProductionModifier;
  }

  // PlantShineVine::vfunc_9 — enables plant update / sun timer via sub_12714fc(m_plant, 1)
  // vfunc_9 @ 0xfae85c
  onPlantAddedToBoard() {
    this.resolveFcRollMT(this.m_plant, true);
    return 1;
  }

  // PlantShineVine::vfunc_16 — dispatches normal vs Plant Food flash payload via sub_fae750
  // vfunc_16 @ 0xfae710
  setupPlantAnimRig(board = null) {
    const inPf = Boolean(this.m_plant && Number(this.m_plant.pfTimer || 0) > 0);
    return this.resolveExecuteFlashStun(board, inPf);
  }

  // PlantShineVine::vfunc_36 — C++ flash & sun-modifier update (0x1271f48, 0x86fe9c, 0xe53e20, 0xa43808, 0xfae2f4, 0x12714fc, 0xfae3b8, 0x622de8, 0x14d90fc, 0x6fdddc "onAnimStoppedCallback" on PlantAnimRig_ShineVine)
  // vfunc_36 @ 0xfade70
  updatePlantAbility(board = null, dt = undefined, _pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    if (!p) return false;
    // During live 60FPS BoardUpdate.mjs tick (dt !== undefined), return false so vfunc_20_Update and standard sun production run normally.
    if (dt !== undefined) {
      return false;
    }
    if (this.updateBoomFlowerInternal(p)) return false;
    const nowSec = Number((board && board.simTime) || 0);
    if (nowSec >= this.m_nextAttackTime && this.resolveCheckBoardActive(board)) {
      const act0 = this.resolveDeReadsWind((p.actions && p.actions[0]) || null);
      const targets = this.resolveFeQueryFlash(board, p, act0);
      if (this.resolveCheckTargetEligibility(targets)) {
        const cd = Math.max(0.5, Number((act0 && act0.CooldownTimeMin) ?? 4.0));
        this.resolveStepShineVineFlash(nowSec, cd);
        this.resolveFcRollMT(p, true);
        this.resolveAssignShineVineAnim(p);
        this.wrapWeakPtr({}, p);
        this.bindAnimCallbackDelegate(p, "onAnimStoppedCallback");
      }
    }
    return true;
  }

  // PlantShineVine::vfunc_40 — returns !isInPlantFood
  // vfunc_40 @ 0xfae4ec
  isInstantOrSingleUsePlant() {
    const inPf = Boolean(this.m_plant && Number(this.m_plant.pfTimer || 0) > 0);
    return !inPf;
  }

  // PlantShineVine::vfunc_69 — spawns sun-burst coin reward via Loot/Coin helper (0xcb8138, 0x13bb40c, 0xa431cc, 0xa4329c)
  // vfunc_69 @ 0xfae510
  vfunc_69(targetZombie = null, board = null) {
    const p = this.m_plant;
    if (!board || !p || !targetZombie) return 0;
    const inPf = Number(p.pfTimer || 0) > 0;
    this.resolveBbVerifyPowerPropsSunProducer();
    const sunVal = this.resolveComputeSunReward(inPf);
    const desc = this.resolveConstructSunProjectileReward(targetZombie, sunVal);
    return this.resolveUniformHorizontalVertical(board, desc);
  }

  // vfunc_76 @ 0x10237d8
  canFireWeaponAction() {
    return false;
  }

  // PlantShineVine::vfunc_96 — syncs PlantAnimRig_ShineVine clips (PlantAnimRig::vfunc_33)
  // vfunc_96 @ 0xfae4cc
  syncPlantAnimRigClips() {
    const rig = new PlantAnimRig_ShineVine();
    return rig.getSpecialAnimName();
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, fromPowerTile, prof, cx, cy } = ctx;
    if (window.PvZ2Apk && window.PvZ2Apk.PlantShineVine) {
      window.PvZ2Apk.PlantShineVine.activatePlantFood(board, p, prof, cx, cy, fromPowerTile);
    } else {
      PlantShineVine.activatePlantFood(board, p, prof, cx, cy, fromPowerTile);
    }
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, fwChain, footX, footY, mintRateMult } = ctx;
    if (board._h2_hasItem(fwChain, "PlantShineVine")) {
      PlantShineVine.stepFlashAttack(board, p, prof, dt, footX, footY, mintRateMult);
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("ShineVineProps", ShineVineProps, "SunflowerProps", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantAnimRig_ShineVine", PlantAnimRig_ShineVine, "PlantAnimRig", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantShineVine", PlantShineVine, "PlantSunflower", PlantShineVine.binaryMetadata);
export default PlantShineVine;
