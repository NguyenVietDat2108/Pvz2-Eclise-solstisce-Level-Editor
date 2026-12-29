import { nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";
// PlantRepeater.mjs
// Pure ES6 implementation of libPVZ2.so PlantRepeater.
// RTTI Inheritance: PlantRepeater -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244ded8 (121 virtual slots)
// Bound Solstice Entities: repeater, custom_repeater

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import {nativePeaShotsDue,spawnNativePeaPlantfoodShot} from "./NativePeaPlantfood.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveRepeaterProps(board, p, tierProps) {
  // sub_614fec (0x614fec): dynamic-casts Plant::m_propertySheet to RepeaterProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY };
}

function cppComputeVineDamageMult(board,p) {
  return nativePlantDamageMultiplier(board,p);
}

function cppSpawnSingleStreamPea(self,board,p) {
  const k=self.m_pfFiredCount++;
  return spawnNativePeaPlantfoodShot(board,p,2,k)?1:0;
}

export class PlantRepeater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ded8",
    virtualSlotCount: 121,
    rttiChain: ["PlantRepeater", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["repeater", "custom_repeater"],
    referencedClipsAndEvents: [
      "Play_Repeater_Cannon_Fire",
      "plantfood",
      "plantfood2",
    ],
  });

  constructor(plantEntity, className = "PlantRepeater") {
    super(plantEntity, className);
    this.m_state = 1;
    this.m_pfFireRate = 0.0;
    this.m_pfStartTime = 0.0;
    this.m_pfFiredCount = 0;
    this.m_pfTotalCount = 200;
    this.m_pfStartDelay = 0.0;
    this._pfActivationToken = 0;
  }

  // PlantRepeater::vfunc_18 @ 0xe2f3e0
  onPlantDying(board = null, ctx = {}) {
    // 0xe2f3e0: dispatches PopAnim use_action frame event according to Plant::m_state (+0x9c):
    // - state == 5 (streaming plantfood): ignores clip use_action and returns 0.
    // - state == 10 (plantfood2 frame 55 finale): spawns GiantPeaDefault from Actions[1] (+0x98 + 128) via sub_aae5b4 (0xaae5b4),
    //   sets DamageFlags |= 0x1000, and plays "Play_Repeater_Cannon_Fire" via sub_10b0608 (0x10b0608).
    // - normal attack: calls sub_1276144 (0x1276144) twice, shifting the second pea -40.0f board units on X.
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.plants) || !b.plants.includes(p)) {
      return 0;
    }

    if (this.m_state === 5) {
      return 0;
    }

    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const plantScale = Math.max(0.35, Number((ctx && ctx.plantScale) ?? p.baseScale ?? 1.0));
    const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
    const footX = typeof (ctx && ctx.footX) === "number"
      ? ctx.footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const footY = typeof (ctx && ctx.footY) === "number"
      ? ctx.footY
      : (lawnY + (rowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0));

    if (this.m_state === 10) {
      const giantAct = (p.actions && p.actions[1]) || null;
      const giantSpec = (giantAct && giantAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      if (!giantSpec || typeof b._makeProjectileFromPlant !== "function") {
        return 0;
      }
      const gSoX = Number((giantAct && giantAct.SpawnOffset && giantAct.SpawnOffset.x) ?? (giantSpec.spawnOffset && giantSpec.spawnOffset[0]) ?? 55.0);
      const gSoY = Number((giantAct && giantAct.SpawnOffset && giantAct.SpawnOffset.y) ?? (giantSpec.spawnOffset && giantSpec.spawnOffset[1]) ?? -32.0);
      const gSx = footX + gSoX * plantScale * boardToPx;
      const gSy = footY + gSoY * plantScale * bpxY;
      const gSpd = ((giantSpec && giantSpec.speed) ? giantSpec.speed * boardToPx : p.projSpeed) || (400.0 * boardToPx);
      const gDmg = Number((giantAct && (giantAct.DamagePF ?? giantAct.Damage)) ?? (giantSpec.baseDamage || 900));
      const gPr = b._makeProjectileFromPlant(
        p,
        gSx,
        gSy,
        p.row,
        gSpd,
        0,
        1.0,
        Object.assign({}, giantSpec, { baseDamage: gDmg, _isPfShot: true })
      );
      gPr.groundY = footY;
      gPr.zHeight = Math.max(0, footY - gSy);
      gPr.zHeightPx = gPr.zHeight;
      gPr.dmg = gDmg;
      gPr.isPfShot = true;
      b.projectiles.push(gPr);
      if (typeof b._playSfx === "function") {
        b._playSfx("Play_Repeater_Cannon_Fire");
      }
      return 1;
    }

    if (typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }
    const act0 = (p.actions && p.actions[0]) || null;
    const customSpec = (ctx && ctx.customShotSpec) || null;
    const shotSpec = customSpec || (act0 && act0.projSpec) || p.projectileSpec;
    if (!shotSpec) {
      return 0;
    }
    const soArr = (ctx && Array.isArray(ctx.so)) ? ctx.so : null;
    const soX = Number(soArr ? soArr[0] : ((act0 && act0.SpawnOffset && act0.SpawnOffset.x) ?? 50.0));
    const soY = Number(soArr ? soArr[1] : ((act0 && act0.SpawnOffset && act0.SpawnOffset.y) ?? -32.0));
    const usePx = typeof (ctx && ctx.usePx) === "number" ? ctx.usePx : (footX + soX * plantScale * boardToPx);
    const usePy = typeof (ctx && ctx.usePy) === "number" ? ctx.usePy : (footY + soY * plantScale * bpxY);
    const baseSpd = typeof (ctx && ctx.baseSpd) === "number"
      ? ctx.baseSpd
      : (((shotSpec && shotSpec.speed) ? shotSpec.speed * boardToPx : p.projSpeed) || (320.0 * boardToPx));
    const vineDmgMult = typeof (ctx && ctx.vineDmgMult) === "number"
      ? ctx.vineDmgMult
      : cppComputeVineDamageMult(b, p);
    const targetObj = (ctx && ctx.targetObj) || null;

    // 0xe2f3e0: first sub_1276144 (0x1276144) pea at SpawnOffset (+50, -32 BU)
    const firstPr = b._makeProjectileFromPlant(p, usePx, usePy, p.row, baseSpd, 0, 1, customSpec, targetObj, vineDmgMult);
    b.projectiles.push(firstPr);

    // 0xe2f3e0: second sub_1276144 (0x1276144) pea shifted -40.0f board units on X (0.125s separation at 320 BU/s)
    const secondPx = usePx - 40.0 * boardToPx;
    const secondPr = b._makeProjectileFromPlant(p, secondPx, usePy, p.row, baseSpd, 0, 1, customSpec, targetObj, vineDmgMult);
    b.projectiles.push(secondPr);
    return 1;
  }

  // PlantRepeater::vfunc_38 @ 0xe2f0d4
  fireAttack(board = null, _tierProps = null) {
    // 0xe2f0d4: delegates to PeashooterPlantfood::Update (sub_7d7d1c @ 0x7d7d1c) with Actions[2] (+0x98 + 240).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_state !== 5 || !Array.isArray(b.plants) || !b.plants.includes(p)) {
      return 0;
    }

    const dueCount=nativePeaShotsDue(b.time,this.m_pfStartTime,this.m_pfStartDelay,this.m_pfFireRate,this.m_pfTotalCount,this.m_pfFiredCount);
    if (dueCount <= 0) {
      return 0;
    }

    let spawned = 0;
    for (let i = 0; i < dueCount; i++) {
      spawned += cppSpawnSingleStreamPea(this, b, p);
    }
    return spawned;
  }
  cppStepPlantFood(board,dt){return this.fireAttack(board,dt);}

  // PlantRepeater::vfunc_40 @ 0xe2eee8
  isInstantOrSingleUsePlant() {
    // 0xe2eee8: returns constant 1 (PlantRepeater can activate Plant Food)
    return 1;
  }

  // PlantRepeater::vfunc_41 @ 0xe2eef0
  activatePlantFood(board = null, ctx = {}) {
    // 0xe2eef0: invokes PlantFramework::vfunc_41 (0x7c8834), sets Plant::m_state = 5, resolves RepeaterProps
    // via sub_614fec (0x614fec), and initializes PeashooterPlantfood via sub_7d7c80 (0x7d7c80).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return false;
    }

    const props = cppResolveRepeaterProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    // PLANTPROPERTIES.json RepeaterDefault PlantFoodDurationSeconds (6.0) & PlantFoodProjectileCount (200)
    const streamDur = Math.max(1.0, Number(p.pfDuration || props.PlantFoodDurationSeconds || 6.0));
    const streamCnt = Math.max(1, Math.round(Number(p.pfProjectileCount || props.PlantFoodProjectileCount || 200)));
    const loopOne = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 12.0 / 30.0)
      : (12.0 / 30.0);
    const hasPf2 = Boolean(pam && pam.clips && pam.clips.plantfood2);
    const pf2Dur = (hasPf2 && rigApi && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood2", 73.0 / 30.0)
      : (hasPf2 ? (73.0 / 30.0) : 0.0);
    const pf2FireAt = (hasPf2 && rigApi && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood2", ["use_action", "shoot"], 55.0 / 30.0)
      : (55.0 / 30.0);

    // sub_7d7c80 (0x7d7c80): rate = count / duration, startTime = curTime, firedCount = 0, totalCount = count, delay = 0.0f
    const curTime = Number(b.time || 0.0);
    this.m_state = 5;
    this.m_pfFireRate = Math.fround(streamCnt / streamDur);
    this.m_pfStartTime = Math.fround(curTime);
    this.m_pfFiredCount = 0;
    this.m_pfTotalCount = streamCnt;
    this.m_pfStartDelay = 0.0;
    this._pfActivationToken = Number(this._pfActivationToken || 0) + 1;
    const token = this._pfActivationToken;

    p._repeaterGiantPhase = false;
    p.pfHelmet = true;
    p._pfClipSeq = hasPf2
      ? [
          { clip: "plantfood", dur: streamDur, loop: true, oneLoopDur: loopOne },
          { clip: "plantfood2", dur: pf2Dur, loop: false },
        ]
      : [{ clip: "plantfood", dur: streamDur, loop: true, oneLoopDur: loopOne }];
    p.pfTimer = streamDur + pf2Dur;
    p.pfElapsed = 0;
    p.pfStreamRem = 0;
    if (Array.isArray(p.pendingBurstQueue)) {
      p.pendingBurstQueue.length = 0;
    }
    p.pendingShotTimer = -1;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;

    if (!Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions = [];
    }

    b.pendingAmbushActions.push({
      rem: streamDur,
      fn: () => {
        if (this._pfActivationToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
        this.fireAttack(b, props);
        this.onPlantFoodEnded(b);
      },
    });

    if (hasPf2) {
      b.pendingAmbushActions.push({
        rem: streamDur + pf2FireAt,
        fn: () => {
          if (this._pfActivationToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantDying(b, { p });
        },
      });
      b.pendingAmbushActions.push({
        rem: Math.max(0.01, streamDur + pf2Dur - (1.0 / 120.0)),
        fn: () => {
          if (this._pfActivationToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.syncPlantAnimRigClips(b);
        },
      });
    } else {
      b.pendingAmbushActions.push({
        rem: Math.max(0.01, streamDur - (1.0 / 120.0)),
        fn: () => {
          if (this._pfActivationToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.syncPlantAnimRigClips(b);
        },
      });
    }
    return true;
  }

  // PlantRepeater::vfunc_42 @ 0xe2f1f8
  onPlantFoodEnded(board = null) {
    // 0xe2f1f8: when Plant::m_state == 5, pauses rig, switches Plant::m_state = 10, plays "plantfood2" via
    // sub_9dbdb8 (0x9dbdb8), and binds "onAnimStoppedCallback" via sub_6fdddc (0x6fdddc) to slot 96 (0xe2f658).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (this.m_state !== 5) {
      return false;
    }
    this.m_state = 10;
    if (p) {
      p._repeaterGiantPhase = true;
    }
    if (p && b) {
      const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
      if (pam && pam.clips && !pam.clips.plantfood2) {
        this.syncPlantAnimRigClips(b);
      }
    }
    return true;
  }

  // PlantRepeater::vfunc_96 @ 0xe2f658
  syncPlantAnimRigClips(_board = null) {
    // 0xe2f658: plantfood2 completion callback; restores Plant::m_state = 1 and calls base PlantFramework PF cleanup (0x7c8cc4).
    const p = cppResolvePlantEntity(this);
    this.m_state = 1;
    if (p) {
      p._repeaterGiantPhase = false;
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantRepeater } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
