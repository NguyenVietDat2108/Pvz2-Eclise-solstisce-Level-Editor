/**
 * PlantIntensiveCarrot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIntensiveCarrot.
 * RTTI Inheritance: PlantIntensiveCarrot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244ffc8 (121 virtual slots)
 * Bound Solstice Entities: intensivecarrot
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveIntensiveCarrotProps(board, p, prof = null, tierProps = null) {
  // sub_e45824 (0xe45824): resolves IntensiveCarrotProps (NewPlantFadeInTime = 0.3, PercentageOfHealthForRaisedPlant = 0.5)
  const pcat = (p && p.plantCat) || (board && board.plantMap && p ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
  const useProf = prof || ((pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : null);
  const tp = tierProps || (useProf && useProf.tierProps) || {};
  const suf = (useProf && useProf.suffixStats) || {};
  return {
    fadeInTime: Math.max(0.0, Number(tp.NewPlantFadeInTime ?? 0.3)),
    healthPct: Math.max(0.05, Number(suf.TargetHealth ?? tp.PercentageOfHealthForRaisedPlant ?? 0.5)),
  };
}

function cppFindRevivableRecordExcludingSelf(board, selfPlant) {
  // sub_aab864 (0xaab864): queries IntensiveCarrotRevivalSubsystem for (col, row) while ignoring selfPlant already inserted in board.plants
  if (!board || !selfPlant || typeof board._w6b_findRevivableDeadRecord !== "function") return null;
  const plantsArr = Array.isArray(board.plants) ? board.plants : null;
  const selfIdx = plantsArr ? plantsArr.indexOf(selfPlant) : -1;
  if (selfIdx !== -1) {
    plantsArr.splice(selfIdx, 1);
  }
  try {
    return board._w6b_findRevivableDeadRecord(selfPlant.col, selfPlant.row);
  } finally {
    if (selfIdx !== -1 && plantsArr) {
      plantsArr.splice(selfIdx, 0, selfPlant);
    }
  }
}

function cppResolveCarrotClipTimings(board, p) {
  const pam = (board && typeof board._getPam === "function" && p) ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  let clipDur = 55.0 / 30.0;
  let useActionSec = 46.0 / 30.0;
  if (rigApi && pam && pam.clips) {
    const revClip = typeof rigApi.firstExistingClip === "function"
      ? rigApi.firstExistingClip(pam, ["attack", "special", "idle"])
      : "attack";
    if (revClip) {
      if (typeof rigApi.getClipDuration === "function") {
        clipDur = Math.max(0.4, Number(rigApi.getClipDuration(pam, revClip, 55.0 / 30.0) || (55.0 / 30.0)));
      }
      if (typeof rigApi.getClipEventTime === "function") {
        const evT = Number(rigApi.getClipEventTime(pam, revClip, ["use_action"], 46.0 / 30.0) || 0);
        useActionSec = evT > 0 ? Math.min(clipDur, evT) : Math.min(clipDur, 46.0 / 30.0);
      }
    }
  }
  return { clipDur, useActionSec };
}

function cppSyncIntensiveCarrotGuards(fw, p) {
  // 0x1014c88, 0x1014c90, 0x1014c98, 0x1014ca0, 0x1014ca4:
  // refuses Plant Food (slot 40 -> 0) and marks reviving actor untargetable/undamageable by zombies (slots 60, 61, 87)
  const canPf = Boolean(fw.isInstantOrSingleUsePlant());
  const canEat = Boolean(fw.canBeTargetedByZombieEat());
  const canDmg = Boolean(fw.canBeDamagedByZombies());
  fw.isPlantIncapacitated();
  const untargetLow = Boolean(fw.isPlantUntargetableLow());
  if (p) {
    p.canPlantfood = canPf;
    p.invulnerable = Boolean(!canDmg || !canEat || untargetLow);
    p.untargetable = Boolean(untargetLow || !canEat);
  }
}

function cppRemoveCarrotSilently(board, p) {
  // sub_1273244 (0x1273244) / sub_86f2ec (0x86f2ec): removes Intensive Carrot from board without pushing to deadPlantGraveyard
  if (!board || !p || !Array.isArray(board.plants)) return;
  const idx = board.plants.indexOf(p);
  if (idx !== -1) {
    board.plants.splice(idx, 1);
  }
}

function cppSpawnRevivedPlant(fw, board) {
  // sub_e453a4 (0xe453a4): invokes IntensiveCarrotRevivalSubsystem revival (sub_9bb1e0 -> sub_9bb5d8 "Play_Plant"),
  // starts NewPlantFadeInTime alpha fade (sub_1271a2c), and stores m_plantBeingRevived (+0x18)
  const p = fw.plant || fw.m_plant;
  if (!p || !board || fw.m_reviveSpawned || !fw.m_reviveRecord) return null;
  fw.m_reviveSpawned = true;
  const rec = fw.m_reviveRecord;
  const cCol = p.col;
  const cRow = p.row;
  p.multiPlantLayerSlot = "power";
  p.multiPlantLayer = "power";

  const beforeSet = new Set(Array.isArray(board.plants) ? board.plants : []);
  if (typeof board._w6b_completeCarrotRevival === "function") {
    board._w6b_completeCarrotRevival(rec, cCol, cRow, fw.m_healthPct, false);
  }
  const revived = (Array.isArray(board.plants) ? board.plants : []).find((lp) => !beforeSet.has(lp)) ||
    (Array.isArray(board.plants) ? board.plants : []).find(
      (lp) => lp && lp !== p && lp.col === cCol && lp.row === cRow && String(lp.id || "").toLowerCase() === String(rec.id || "").toLowerCase()
    ) ||
    null;

  if (revived) {
    revived._carrotFadeInRem = fw.m_fadeInTime;
    revived._carrotFadeInDur = fw.m_fadeInTime;
    fw.m_plantBeingRevived = revived;
  }
  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Plant", cCol);
  }
  return revived;
}

function cppFinalizeCarrotRevival(fw, board) {
  // sub_e455c4 (0xe455c4): scales revived plant HP by PercentageOfHealthForRaisedPlant (sub_e45824) and removes Intensive Carrot (sub_1273244)
  const p = fw.plant || fw.m_plant;
  if (fw.m_reviveCompleted) return 0;
  if (!fw.m_reviveSpawned && fw.m_reviveRecord) {
    cppSpawnRevivedPlant(fw, board);
  }
  fw.m_reviveCompleted = true;
  const revived = fw.m_plantBeingRevived;
  if (revived && board && Array.isArray(board.plants) && board.plants.includes(revived)) {
    const baseMax = Math.max(1, Number(revived.baseMaxHp || revived.maxHp || 300));
    const targetHp = Math.max(1, Math.round(baseMax * Number(fw.m_healthPct || 0.5)));
    revived.maxHp = Math.max(baseMax, targetHp);
    revived.hp = Math.min(revived.hp > 0 ? revived.hp : targetHp, targetHp);
    revived._carrotFadeInRem = 0;
  }
  cppRemoveCarrotSilently(board, p);
  return 1;
}

export class PlantIntensiveCarrot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ffc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIntensiveCarrot", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["intensivecarrot"],
    referencedClipsAndEvents: ["IntensiveCarrotRevivalSubsystem", "onAnimStoppedCallback", "use_action"],
  });

  constructor(plantEntity, className = "PlantIntensiveCarrot") {
    super(plantEntity, className);
    this.m_reviveRecord = null;
    this.m_plantBeingRevived = null;
    this.m_fadeInTime = 0.3;
    this.m_healthPct = 0.5;
    this.m_useActionSec = 46.0 / 30.0;
    this.m_clipDurSec = 55.0 / 30.0;
    this.m_elapsedSec = 0;
    this.m_reviveSpawned = false;
    this.m_reviveCompleted = false;
    this.m_pendingSelfCleanup = false;
    this.m_cleanupRemSec = 0;
    this._cppCarrotInited = false;
  }

  // PlantIntensiveCarrot::vfunc_7 @ 0xe44f78
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe44f78: checks board placement (sub_127323c), queries IntensiveCarrotRevivalSubsystem (sub_aab864);
    // if cell has no revivable plant (sub_5ab660), queues cleanup removal (sub_86f2ec); otherwise copies target
    // grid layer (sub_c6cd8c) and registers "onAnimStoppedCallback" (sub_6fdddc) on PlantAnimRig::vfunc_34
    const p = this.plant || this.m_plant;
    if (!p || !board) return 0;
    this._cppCarrotInited = true;
    const cfg = cppResolveIntensiveCarrotProps(board, p, prof, tierProps);
    this.m_fadeInTime = cfg.fadeInTime;
    this.m_healthPct = cfg.healthPct;

    let foundRec = null;
    if (p.carrotReviveRecord) {
      foundRec = { rec: p.carrotReviveRecord, slotKind: p.multiPlantLayerSlot || "main", alreadySpliced: true };
    } else {
      foundRec = cppFindRevivableRecordExcludingSelf(board, p);
    }

    if (!foundRec || !foundRec.rec) {
      this.m_pendingSelfCleanup = true;
      this.m_cleanupRemSec = 0.06;
      p.canShovel = false;
      p.countsToPlantLoss = false;
      p.isConsumable = true;
      cppSyncIntensiveCarrotGuards(this, p);
      return 0;
    }

    if (!foundRec.alreadySpliced && Array.isArray(board.deadPlantGraveyard) && typeof foundRec.index === "number") {
      board.deadPlantGraveyard.splice(foundRec.index, 1);
    }

    const timings = cppResolveCarrotClipTimings(board, p);
    this.m_reviveRecord = foundRec.rec;
    this.m_useActionSec = timings.useActionSec;
    this.m_clipDurSec = timings.clipDur;
    this.m_elapsedSec = 0;
    this.m_reviveSpawned = false;
    this.m_reviveCompleted = false;
    this.m_pendingSelfCleanup = false;

    p.multiPlantLayer = foundRec.slotKind || "main";
    p.multiPlantLayerSlot = foundRec.slotKind || "main";
    p.canShovel = false;
    p.countsToPlantLoss = false;
    p.isConsumable = true;
    cppSyncIntensiveCarrotGuards(this, p);
    p.fireInterval = 999999;
    p.fireTimer = 999999;
    p.attackClipKey = "attack";
    p.attackAnimTimer = timings.clipDur;
    p.attackAnimElapsed = 0;
    p.carrotReviveRecord = foundRec.rec;
    p.carrotHealthMult = cfg.healthPct;
    p.carrotReviveRem = timings.clipDur;
    return 1;
  }

  // PlantIntensiveCarrot::vfunc_40 @ 0x1014c88
  isInstantOrSingleUsePlant() {
    // 0x1014c88: returns 0 (Intensive Carrot never accepts Plant Food)
    return 0;
  }

  // PlantIntensiveCarrot::vfunc_60 @ 0x1014c90
  canBeTargetedByZombieEat() {
    // 0x1014c90: returns 0 (cannot be targeted by zombie bite)
    return 0;
  }

  // PlantIntensiveCarrot::vfunc_61 @ 0x1014c98
  canBeDamagedByZombies() {
    // 0x1014c98: returns 0 (immune to zombie damage during revival animation)
    return 0;
  }

  // PlantIntensiveCarrot::vfunc_81 @ 0x1014ca0
  isPlantIncapacitated() {
    // 0x1014ca0: empty return (`ret` no-op in libPVZ2.so)
    return;
  }

  // PlantIntensiveCarrot::vfunc_86 @ 0xe45338
  onPlantAnimEvent(board = null, eventName = "") {
    // 0xe45338: compares PopAnim event string against "use_action" (10 chars); invokes sub_e453a4 and returns 1
    if (String(eventName || "") === "use_action") {
      cppSpawnRevivedPlant(this, board);
      return 1;
    }
    return 0;
  }

  // PlantIntensiveCarrot::vfunc_87 @ 0x1014ca4
  isPlantUntargetableLow() {
    // 0x1014ca4: returns 1 (untargetable utility actor while casting revival)
    return 1;
  }

  // PlantIntensiveCarrot::vfunc_96 @ 0xe45504
  syncPlantAnimRigClips(board = null, callbackName = "") {
    // 0xe45504: matches "onAnimStoppedCallback" and invokes sub_e455c4 (0xe455c4)
    if (String(callbackName || "") === "onAnimStoppedCallback") {
      return cppFinalizeCarrotRevival(this, board);
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantIntensiveCarrot } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
