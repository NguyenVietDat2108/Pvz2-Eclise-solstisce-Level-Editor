/**
 * PlantParsnip.mjs
 * Pure ES6 implementation of libPVZ2.so PlantParsnip.
 * RTTI Inheritance: PlantParsnip -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246cba8 (121 virtual slots)
 * Bound Solstice Entities: parsnip, imppear
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ParsnipProps {
  constructor() {}
}

export class PlantParsnip extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246cba8",
    virtualSlotCount: 121,
    rttiChain: ["PlantParsnip", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["parsnip", "imppear"],
    referencedClipsAndEvents: [
      "use_action",
      "PlantAnimRig_Parsnip",
      "onAnimStoppedCallback",
      "attack",
      "attack_pop",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfoodDamageEndTime = 0.0;
    this.m_attackDirection = 0;
  }

  // sub_5c70e8 @ 0x5c70e8
  bindTwoPhaseDelegate(rig = null, onStart = null, onEnd = null) {
    if (rig && typeof rig === "object") {
      rig.m_onFloatDelegateA = onStart;
      rig.m_onFloatDelegateB = onEnd;
    }
    return 1;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard() {
    return this.m_plant?.m_board || null;
  }

  // sub_ab5ab4 @ 0xab5ab4
  resolveInternalStateHelper(board = null) {
    const state = Number(board?.m_boardState ?? 5);
    if (state <= 11 && ((1 << state) & 3200) !== 0) return 1;
    return state === 13 ? 1 : 0;
  }

  // sub_1382bb8 @ 0x1382bb8
  findParsnipTargetZombie(plant = null, actionIdx = 0, preferredDir = 1) {
    const p = plant || this.m_plant;
    const b = p?.m_board || null;
    if (!b || !Array.isArray(b.zombies)) return 0;
    const row = Number(p?.m_row ?? p?.row ?? 0);
    const px = Number(p?.m_x ?? p?.worldX ?? 0);
    const frontHit = b.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && z.row === row && z.x >= px - 32 && z.x <= px + 140);
    if (frontHit) return 2;
    if (preferredDir !== 1) {
      const backHit = b.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && z.row === row && z.x >= px - 140 && z.x < px - 32);
      if (backHit) return 1;
    }
    return 0;
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(rig = null) {
    return Boolean(rig?.m_isPlaying);
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle() {
    return null;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "onAnimStoppedCallback") {
    return { target: ref, callbackName };
  }

  // sub_f3e334 @ 0xf3e334
  bindOnAnimStoppedCallback() {
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_Parsnip" };
    rig.rigClass = "PlantAnimRig_Parsnip";
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
    rig.m_currentClip = "attack";
    rig.m_isPlaying = true;
    rig.m_onStopped = cb;
    return 1;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return super.activatePlantFood(board, ctx);
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return super.onPlantFoodEnded(board);
  }

  // sub_f3dd10 @ 0xf3dd10
  getParsnipProps() {
    return this.m_plant?.m_propertySheet || this.m_plant?.tierProps || {};
  }

  // sub_86f340 @ 0x86f340
  resolveEntityFinderBoardQuery(board = null, rect = null, row = 0) {
    if (!board || !Array.isArray(board.zombies)) return [];
    const minX = Number(rect?.mX ?? 0);
    const maxX = minX + Number(rect?.mWidth ?? 120);
    return board.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && z.row === row && z.x >= minX && z.x <= maxX);
  }

  // sub_c4d588 @ 0xc4d588
  resolveInternalStateHelperCheck(zombie = null) {
    return Boolean(zombie?.isZombossMech || zombie?.cannotBeTossed);
  }

  // sub_69e624 @ 0x69e624
  resolveZombieTossSubsystemRTTIDescriptor() {
    return "ZombieTosserSubSystem";
  }

  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board = null, subsysName = "") {
    if (!board) return { name: subsysName };
    board._subsystems = board._subsystems || {};
    if (!board._subsystems[subsysName]) board._subsystems[subsysName] = { name: subsysName };
    return board._subsystems[subsysName];
  }

  // sub_69f640 @ 0x69f640
  invokeApplyTossArc(subsys = null, zombie = null, destPos = null, cb = null, tossFlag = 1, plant = null, apex = 150.0, dur = 1.0) {
    if (!zombie) return 0;
    zombie.launchArc = {
      startX: Number(zombie.x ?? 0),
      endX: Number(destPos?.x ?? ((zombie.x ?? 0) + 128.0)),
      apexPx: Number(apex),
      parabolic: true,
      elapsed: 0,
      dur: Number(dur),
    };
    return 1;
  }

  // sub_96c98c @ 0x96c98c
  syncGargantuarLayerVisibility(bus = null) {
    return 0;
  }

  // sub_1272260 @ 0x1272260
  checkIfPlantIs(plant = null, actionIdx = 0) {
    const actions = plant?.actions || [];
    const act = actions[actionIdx] || null;
    return {
      source: plant,
      damage: Number(act?.Damage ?? plant?.dmg ?? 80),
      flags: 0x1010,
    };
  }

  // sub_1271940 @ 0x1271940
  resolveChecksWhetherPlant(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.incapacitated || p.frozen || p.stunned));
  }

  // sub_f3d114 @ 0xf3d114
  playObjectClip(rig = null, callback = null, mode = 0) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = mode === 1 ? "attack_pop" : "drop";
      rig.m_isPlaying = true;
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_f3cbf0 @ 0xf3cbf0
  bindOnAnimStoppedCallbackSecondary() {
    if (this.m_plant) {
      this.m_plant.m_state = 12;
    }
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_Parsnip" };
    rig.rigClass = "PlantAnimRig_Parsnip";
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
    return this.playObjectClip(rig, cb, 0);
  }

  // sub_7ca164 @ 0x7ca164
  clonePlantStateSnapshot(outInfo = null, damageInfo = null) {
    if (outInfo && damageInfo && typeof outInfo === "object") {
      Object.assign(outInfo, damageInfo);
      return outInfo;
    }
    return damageInfo;
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant = null, actionType = 0, actionIdx = 1) {
    const p = plant || this.m_plant;
    return {
      owner: p,
      actionType,
      actionIdx,
      x: Number(p?.m_x ?? p?.worldX ?? 0),
      y: Number(p?.m_y ?? p?.worldY ?? 0),
      isPfRunner: false,
      clipName: "attack_run",
    };
  }

  // sub_f3f184 @ 0xf3f184
  updateParsnipInternal(proj = null) {
    if (proj) {
      proj.clipName = proj.isPfRunner ? "plantfood_run" : "attack_run";
    }
    return proj;
  }

  // sub_f3dfd8 @ 0xf3dfd8
  playBonkAudio() {
    const dmgInfo = this.checkIfPlantIs(this.m_plant, 0);
    if (this.m_plant) {
      this.m_plant._lastSnipDamage = dmgInfo.damage;
      this.m_plant._lastSoundEvent = "Play_Bonk";
    }
    return dmgInfo.damage;
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(plant = null) {
    if (plant) plant.destroyed = true;
    return 0;
  }

  // vfunc_7 @ 0xf3c7ac
  initPlantFramework(board = null) {
    this.m_attackDirection = 0;
    if (this.m_plant) {
      this.m_plant.m_state = 10;
    }
    const rig = this.m_plant?.m_animRig || null;
    return this.bindTwoPhaseDelegate(rig, null, null);
  }

  // vfunc_36 @ 0xf3c950
  updatePlantAbility(board = null, dt = 0) {
    const p = this.m_plant;
    const state = Number(p?.m_state ?? 10);
    if (state !== 11) {
      if (state !== 10) return 0;
      const b = board || this.getActiveBoard();
      if (this.resolveInternalStateHelper(b)) return 0;
      const dir = this.findParsnipTargetZombie(p, 0, 1);
      this.m_attackDirection = dir;
      if (dir === 0) return 0;
      if (p) p.m_state = 11;
      return this.bindOnAnimStoppedCallback();
    }
    const rig = p?.m_animRig || null;
    if (!this.isAnimRigPlaying(rig)) {
      rig?.vfunc_33?.();
      if (p) p.m_state = 10;
      this.m_attackDirection = 0;
    }
    return 1;
  }

  // vfunc_40 @ 0xf3d82c
  isInstantOrSingleUsePlant() {
    if (Number(this.m_plant?.m_state ?? 10) === 12) {
      return 0;
    }
    const inPf = Number(this.isPerformingPlantFood?.() ?? 0) & 1;
    return (inPf ^ 1) & 1;
  }

  // vfunc_41 @ 0xf3d86c
  activatePlantFood(board = null, ctx = null) {
    if (ctx) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const { p, pam, rigApi, fwChain, tierProps, cx } = ctx;
      const isGuacPf = board._h2_hasItem(fwChain, "PlantGuacodile");
      const pfActG = (p.actions && p.actions[1]) || null;
      const pfSpecG = (pfActG && pfActG.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      const rrG = (pfActG && pfActG.RectTriggerRange) || { mX: -40, mY: -50, mWidth: 120, mHeight: 60 };
      const minGX = cx + Number(rrG.mX ?? -40) * BOARD_TO_PX;
      const maxGX = minGX + Number(rrG.mWidth ?? 120) * BOARD_TO_PX;
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const gz = board.zombies[zi];
        if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.flying || gz.row !== p.row) continue;
        if (gz.x >= minGX - 10 && gz.x <= maxGX + 10 && !(gz.isStiltwalker && !gz.stiltsLost) && !gz.isZombossMech) {
          if (!gz.launchArc) {
            gz.eating = false;
            gz.launchArc = isGuacPf
              ? {
                  startX: gz.x,
                  endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, Math.max(gz.x + 110.0 * BOARD_TO_PX, cx + 135.0 * BOARD_TO_PX)),
                  apexPx: 92.0 * (CELL_H / 76.0),
                  parabolic: true,
                  elapsed: 0,
                  dur: 0.62,
                }
              : {
                  startX: gz.x,
                  endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, cx + 128.0 * BOARD_TO_PX),
                  apexPx: 150.0 * (CELL_H / 76.0),
                  parabolic: true,
                  elapsed: 0,
                  dur: 1.0,
                };
          }
        }
      }
      const playCntG = Math.max(1, Number(tierProps.PlantFoodPlayCount || (isGuacPf ? 4 : 1)));
      const popClipG = (!isGuacPf && pam && pam.clips && pam.clips.plantfood_pop) ? "plantfood_pop" : "plantfood";
      const oneClipG = (rigApi && pam && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, popClipG, isGuacPf ? 56.0 / 30.0 : 20.0 / 30.0)
        : (isGuacPf ? 56.0 / 30.0 : 20.0 / 30.0);
      const fireEvtG = (rigApi && pam && rigApi.getClipEventTime)
        ? rigApi.getClipEventTime(pam, popClipG, ["use_action", "use_special"], isGuacPf ? 38.0 / 30.0 : 15.0 / 30.0)
        : (isGuacPf ? 38.0 / 30.0 : 15.0 / 30.0);
      const endDurG = (!isGuacPf && rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_end", 22.0 / 30.0)
        : 0;
      const gFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
      const pfSoG = (pfActG && pfActG.SpawnOffset)
        ? [Number(pfActG.SpawnOffset.x ?? 0), Number(pfActG.SpawnOffset.y ?? -35)]
        : ((pfSpecG && pfSpecG.spawnOffset) || [0, -35]);
      const rushSpdG = ((pfSpecG && pfSpecG.speed) || 200) * BOARD_TO_PX;
      const dropDurG = (!isGuacPf && rigApi && pam && pam.clips && pam.clips.drop && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "drop", 21.0 / 30.0)
        : 0;
      if (!isGuacPf && endDurG > 0) {
        p._pfClipSeq = [
          ...(dropDurG > 0 ? [{ clip: "drop", dur: dropDurG, loop: false }] : []),
          { clip: popClipG, dur: oneClipG, loop: false },
          { clip: "plantfood_end", dur: endDurG, loop: false },
        ];
        p.pfTimer = dropDurG + oneClipG + endDurG;
      } else {
        p._pfClipSeq = [
          { clip: popClipG, dur: playCntG * oneClipG, loop: true, oneLoopDur: oneClipG },
        ];
        p.pfTimer = playCntG * oneClipG;
      }
      for (let li = 0; li < playCntG; li++) {
        board.pendingAmbushActions.push({
          rem: dropDurG + li * oneClipG + fireEvtG,
          fn: () => {
            if (!board._h2_hasItem(board.plants, p) || !pfSpecG) return;
            const customG = Object.assign({}, pfSpecG, { pierces: true, _isPfShot: true });
            const spawnOffXBu = isGuacPf ? 79.75 : pfSoG[0];
            const prRun = board._makeProjectileFromPlant(p, cx + spawnOffXBu * BOARD_TO_PX, gFootY, p.row, rushSpdG, 0, 1.0, customG);
            prRun.pierce = true;
            prRun.lob = false;
            prRun.plantPamId = isGuacPf ? "guacodile" : "parsnip";
            prRun.pamId = null;
            prRun.clipName = isGuacPf ? "special2_projectile" : "plantfood_run";
            prRun.groundY = gFootY;
            prRun.y = gFootY;
            prRun.zHeightPx = 0;
            if (isGuacPf) {
              const pfChompDmg = Number((pfSpecG && (pfSpecG.damagePerChomp || pfSpecG.baseDamage)) || (pfActG && (pfActG.DamagePF ?? pfActG.Damage)) || 150);
              prRun.chompsPerSec = Number((pfSpecG && pfSpecG.chompsPerSecond) || 5.0);
              prRun.chompDamage = pfChompDmg;
              prRun.dmg = pfChompDmg;
              prRun.collisionRect = { mX: -20, mY: -15, mWidth: 65, mHeight: 60 };
              prRun.damageFlags = ["bypass_shield", "hits_submerged"];
              prRun.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];
            }
            board.projectiles.push(prRun);
          },
        });
      }
      return true;
    }
    this.invokeBaseActivatePlantFood(board, null);
    if (this.m_plant) {
      this.m_plant.m_state = 13;
    }
    this.getParsnipProps();
    const b = board || this.getActiveBoard();
    const triggerRect = this.getTriggerRangeRect?.(1) || { mX: (this.m_plant?.m_x ?? 0) - 40, mWidth: 120 };
    const zombies = this.resolveEntityFinderBoardQuery(b, triggerRect, Number(this.m_plant?.m_row ?? 0));
    const tosser = this.resolveBoardSubsystem(b, this.resolveZombieTossSubsystemRTTIDescriptor());
    for (const z of zombies) {
      if (!this.resolveInternalStateHelperCheck(z)) {
        const nullCb = this.createWeakPtrHandle();
        const dest = { x: Number(this.m_plant?.m_x ?? 0) + 128.0, y: Number(this.m_plant?.m_y ?? 0) };
        if (this.invokeApplyTossArc(tosser, z, dest, nullCb, 1, this.m_plant, 150.0, 1.0)) {
          this.syncGargantuarLayerVisibility(b);
        }
      }
      const dmg = this.checkIfPlantIs(this.m_plant, 1);
      if (typeof z.hp === "number") {
        z.hp = Math.max(0, z.hp - dmg.damage);
      }
    }
    return zombies.length;
  }

  // vfunc_42 @ 0xf3de6c
  onPlantFoodEnded(board = null) {
    const res = this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_state = 10;
    }
    return res;
  }

  // vfunc_58 @ 0xf3cdcc
  blocksPlantFoodActivation(actionIdx = 0) {
    const info = this.checkIfPlantIs(this.m_plant, actionIdx);
    let flags = Number(info.flags ?? 0) | 0x4000;
    if (actionIdx === 1 && this.isPerformingPlantFood?.()) {
      flags |= 0x1000;
    }
    return flags;
  }

  // vfunc_77 @ 0xf3cadc
  getWeaponSpawnOffset(damageInfo = null, outInfo = null) {
    const curHp = Number(this.m_plant?.m_hp ?? this.m_plant?.hp ?? 300);
    const dmg = Number(damageInfo?.damage ?? 0);
    const state = Number(this.m_plant?.m_state ?? 10);
    const instantKill = Boolean(damageInfo && ((Number(damageInfo.flags ?? 0) & 1) !== 0));
    if (
      curHp - dmg <= 0 &&
      state !== 12 &&
      !this.resolveChecksWhetherPlant(this.m_plant) &&
      !this.isPerformingPlantFood?.() &&
      !instantKill
    ) {
      this.bindOnAnimStoppedCallbackSecondary();
      if (outInfo && typeof outInfo === "object") {
        outInfo.damage = 0;
        outInfo.flags = 0;
        return outInfo;
      }
      return { damage: 0, flags: 0 };
    }
    return this.clonePlantStateSnapshot(outInfo, damageInfo);
  }

  // vfunc_86 @ 0xf3de98
  onPlantAnimEvent(eventName = "", board = null) {
    if (String(eventName) === "use_action") {
      const state = Number(this.m_plant?.m_state ?? 10);
      if ((state & ~1) === 12) {
        const proj = this.firePlantProjectileAt(this.m_plant, 0, 1);
        const inPf = Boolean(this.isPerformingPlantFood?.());
        proj.x += inPf ? 25.0 : 30.0;
        proj.isPfRunner = inPf;
        this.updateParsnipInternal(proj);
      } else {
        this.playBonkAudio();
      }
    }
    return 0;
  }

  // vfunc_87 @ 0xf3e320
  isPlantUntargetableLow() {
    return Number(this.m_plant?.m_state ?? 10) === 12 ? 1 : 0;
  }

  // vfunc_96 @ 0xf3d488
  syncPlantAnimRigClips(clipName = "", board = null) {
    const name = String(clipName || "");
    const p = this.m_plant;
    const rig = p?.m_animRig || { rigClass: "PlantAnimRig_Parsnip" };
    if (name === "drop") {
      rig.rigClass = "PlantAnimRig_Parsnip";
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onAnimStoppedCallback");
      return this.playObjectClip(rig, cb, 1);
    }
    if (name === "attack") {
      rig.vfunc_33?.();
      if (p) p.m_state = 10;
      this.m_attackDirection = 0;
      return 1;
    }
    if (name === "attack_pop") {
      this.releaseEffectHandle(p);
      return this.syncGargantuarLayerVisibility(board);
    }
    const proj = this.firePlantProjectileAt(p, 0, 1);
    const inPf = Boolean(this.isPerformingPlantFood?.());
    proj.x += inPf ? 25.0 : 30.0;
    proj.isPfRunner = inPf;
    return this.updateParsnipInternal(proj);
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const { p, footX, prof } = ctx;
    const act0Pn = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || { mX: -32, mWidth: 140 };
    const leftBuPn = Number(act0Pn.mX ?? -32);
    const rightBuPn = leftBuPn + Number(act0Pn.mWidth ?? 140);
    const minPnX = footX + leftBuPn * BOARD_TO_PX;
    const maxPnX = footX + rightBuPn * BOARD_TO_PX;
    const snipDmg = Number(p.dmg ?? (prof && prof.damage) ?? 80);
    let hitAnyPn = false;
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const tz = board.zombies[zi];
      if (!tz || tz.hp <= 0 || tz.hypnotized || tz.bleedingOut || tz.mowedDown || tz.isUnderDancerPiano || tz.flying) continue;
      if (tz.row === p.row && tz.x >= minPnX && tz.x <= maxPnX) {
        board._damageZombie(tz, snipDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        hitAnyPn = true;
      }
    }
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
      const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      if (gx >= minPnX && gx <= maxPnX) {
        g.hp -= snipDmg;
        hitAnyPn = true;
        if (g.hp <= 0) {
          if (typeof board._h4_destroyGridItemWithEffects === "function") {
            board._h4_destroyGridItemWithEffects(gi, false);
          } else {
            board._recordDestroyedGridItem(g.id);
            board.gridItems.splice(gi, 1);
          }
        }
      }
    }
    return hitAnyPn;
  }
}

RtClassRegistry.registerOopClass("PlantParsnip", PlantParsnip, "PlantFramework", PlantParsnip.binaryMetadata);
export default PlantParsnip;
