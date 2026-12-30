/**
 * PlantHolonut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHolonut.
 * RTTI Inheritance: PlantHolonut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24521b8 (121 virtual slots)
 * Bound Solstice Entities: holonut
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38;

function cppCalcHolonutStage(hpVal, maxVal, isDown) {
  if (isDown || hpVal <= 1) return 3;
  const r = hpVal / Math.max(1, maxVal);
  return r > (2.0 / 3.0) ? 0 : (r > (1.0 / 3.0) ? 1 : 2);
}

function cppResolveHolonutProps(board, p, fallbackProps = null) {
  // sub_e4d8cc (0xe4d8cc): resolves HolonutProps from Plant::m_propertySheet
  const pcat = (p && p.plantCat) || (board && board.plantMap && p ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
  const prof = (pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : null;
  const tierProps = (prof && prof.tierProps) || fallbackProps || {};
  const suf = (prof && prof.suffixStats) || {};
  const flt = (prof && prof.floatStats) || {};
  return {
    prof,
    tierProps,
    regenAfterDamage: tierProps.RegenAfterDamage !== false,
    regenAfterDeath: tierProps.RegenAfterDeath !== false,
    delayBeforeRegenFromDamage: Math.max(
      0.1,
      Number(suf.DelayBeforeRegenFromDamage ?? flt.Infinut_DelayBeforeRegenFromDamage ?? tierProps.DelayBeforeRegenFromDamage ?? 30.0)
    ),
    delayBeforeRecoverFromDeath: Math.max(
      0.1,
      Number(suf.DelayBeforeRecoverFromDeath ?? flt.Infinut_DelayBeforeRecoverFromDeath ?? tierProps.DelayBeforeRecoverFromDeath ?? 30.0)
    ),
    regenRatePerSec: Math.max(40, Number(tierProps.HitpointsRegenPerSecond || ((p && p.maxHp) ? p.maxHp / 10.0 : 200))),
    soundOnRegen: String(tierProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn"),
  };
}

function cppSetProjectorRigDowned(p, isDown) {
  // sub_e4dc94 (0xe4dc94): casts Plant_GetAnimRig (0x783f8c) to PlantAnimRig_Holonut (0xe4ef04) and writes u8_424 = isDown
  const downFlag = Boolean(isDown);
  p.downed = downFlag;
  p._holonutProjectorActive = downFlag;
  if (!downFlag) {
    p._holonutDieTimer = 0;
    p._holonutDieElapsed = 0;
  }
}

function cppIsShieldGridItem(board, g) {
  // sub_ce75f4 (0xce75f4): RTTI check for GridItemPlantShield ("holoshield")
  if (!g) return false;
  const lowId = String(g.id || "").toLowerCase();
  if (lowId === "holoshield") return true;
  const gCat = board && board.gridMap ? board.gridMap.get(lowId) : null;
  if (!gCat) return false;
  const chain = gCat.classChain || [];
  return gCat.gridClass === "GridItemPlantShield" || chain.includes("GridItemPlantShield") || chain.includes("GridItemInfinutShieldSegment");
}

function cppResolveShieldGridId(board) {
  if (!board || !board.gridMap) return "holoshield";
  if (board.gridMap.has("holoshield")) {
    const hc = board.gridMap.get("holoshield");
    return (hc && hc.id) || "holoshield";
  }
  let found = "";
  board.gridMap.forEach((gCat, gKey) => {
    if (!found && gCat && Array.isArray(gCat.classChain) && gCat.classChain.includes("GridItemInfinutShieldSegment")) {
      found = gCat.id || gKey;
    }
  });
  board.gridMap.forEach((gCat, gKey) => {
    if (!found && gCat && (gCat.gridClass === "GridItemPlantShield" || (Array.isArray(gCat.classChain) && gCat.classChain.includes("GridItemPlantShield")))) {
      found = gCat.id || gKey;
    }
  });
  return found || "holoshield";
}

function cppLinkShieldPartners(segments, pool) {
  // sub_11da6e0 (0x11da6e0) & sub_11da818 (0x11da818): cross-links each GridItemPlantShield partner list (+0x170..+0x178)
  for (let i = 0; i < segments.length; i++) {
    const seg = segments[i];
    if (!seg) continue;
    seg._linkedShieldPool = pool;
    seg._partnerShields = segments.filter((other) => other && other !== seg);
  }
}

function cppReviveFromProjector(fw, board, hpInfo, fullRestore = true) {
  // sub_e4e0fc (0xe4e0fc): restores Holonut from projector state (10 -> 4), heals via sub_1274648, plays recover & SoundOnRegen
  const p = fw.plant || fw.m_plant;
  if (!p) return;
  fw.m_state = 4;
  fw.m_hideStartTime = FLT_MAX_SENTINEL;
  fw.m_lastTookDamageTime = FLT_MAX_SENTINEL;
  fw.m_regenerateAfterDeathCount = (fw.m_regenerateAfterDeathCount || 0) + 1;
  cppSetProjectorRigDowned(p, false);
  p.regenTimer = 0;
  p._holonutRecoverTimer = 30.0 / 30.0;
  p._holonutRecoverElapsed = 0;
  if (fullRestore) {
    p.hp = p.maxHp;
  } else {
    p.hp = Math.min(p.maxHp, Math.max(2, Math.round(p.maxHp * 0.06)));
  }
  p._holonutStageIdx = cppCalcHolonutStage(p.hp, p.maxHp, false);
  if (board && typeof board._playSfx === "function") {
    board._playSfx((hpInfo && hpInfo.soundOnRegen) || "Play_Plant_InfiNut_Spawn", p.col);
  }
}

function cppRegisterRemovalWatcher(board, p, fw) {
  if (!board || !p || !fw || fw._removalWatcherArmed || !Array.isArray(board.pendingAmbushActions)) return;
  fw._removalWatcherArmed = true;
  const pollRemoval = () => {
    if (!board || !Array.isArray(board.plants)) {
      fw._removalWatcherArmed = false;
      return;
    }
    if (!board.plants.includes(p)) {
      fw._removalWatcherArmed = false;
      fw.stopPlantLoopingAudio(board);
      return;
    }
    board.pendingAmbushActions.push({ rem: 0.05, isWatcher: true, fn: pollRemoval });
  };
  board.pendingAmbushActions.push({ rem: 0.05, isWatcher: true, fn: pollRemoval });
}

export class PlantHolonut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24521b8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHolonut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["holonut"],
    referencedClipsAndEvents: ["PlantAnimRig_Holonut", "Play_Chomp_Soft", "holoshield", "projector_idle"],
  });

  constructor(plantEntity, className = "PlantHolonut") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    this.m_lastTookDamageTime = FLT_MAX_SENTINEL;
    this.m_hideStartTime = FLT_MAX_SENTINEL;
    this.m_regenerateAfterDeathCount = 0;
    this.m_state = 4;
    this._removalWatcherArmed = false;
  }

  // PlantHolonut::vfunc_7 @ 0xe4d62c
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xe4d62c: resets damage/hide timestamps to 3.4028235e38f, state = 4; if on board (sub_127323c), plays "plant" (sub_9dbce4) and SoundOnRegen (sub_10b0608)
    const p = this.plant || this.m_plant;
    this.m_lastTookDamageTime = FLT_MAX_SENTINEL;
    this.m_hideStartTime = FLT_MAX_SENTINEL;
    this.m_regenerateAfterDeathCount = 0;
    this.m_state = 4;
    if (!p) return;
    cppSetProjectorRigDowned(p, false);
    const isOnBoard = Boolean(board && typeof p.col === "number" && p.col >= 0 && typeof p.row === "number" && p.row >= 0);
    if (isOnBoard) {
      const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const plantDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pam, "plant", 30.0 / 30.0)
        : (30.0 / 30.0);
      p.spawnAnimClip = "plant";
      p.spawnAnimTimer = plantDur;
      p.spawnAnimElapsed = 0;
      const hpInfo = cppResolveHolonutProps(board, p, tierProps);
      if (typeof board._playSfx === "function" && !p._cppHolonutSpawnSfxPlayed) {
        p._cppHolonutSpawnSfxPlayed = true;
        board._playSfx(hpInfo.soundOnRegen, p.col);
      }
      cppRegisterRemovalWatcher(board, p, this);
    }
  }

  // PlantHolonut::vfunc_15 @ 0xe4e524
  playBeingEatenSound(board = null, pan = 0, eater = null) {
    // 0xe4e524: plays "Play_Chomp_Soft" via sub_10b0608 on zombie bite
    const p = this.plant || this.m_plant;
    if (board && typeof board._playSfx === "function") {
      const now = Number(board.time || 0);
      const alreadyPlayedByEatTick = Boolean(eater && typeof eater._eatSfxNextTime === "number" && eater._eatSfxNextTime > now + 0.98);
      if (!alreadyPlayedByEatTick && !(typeof this._nextSoftChompTime === "number" && now < this._nextSoftChompTime)) {
        this._nextSoftChompTime = now + 0.95;
        const usePan = typeof pan === "number" ? pan : ((p && typeof p.col === "number") ? p.col : 0);
        board._playSfx("Play_Chomp_Soft", usePan);
      }
    }
    return "Play_Chomp_Soft";
  }

  // PlantHolonut::vfunc_31 @ 0xe4e5c8
  stopPlantLoopingAudio(board = null) {
    // 0xe4e5c8: OnRemovedFromBoard scans column 0..ROWS-1 (sub_aa20dc), matches GridItemPlantShield (sub_ce75f4) owned by this plant (+352), and destroys them (sub_8aeb28)
    const p = this.plant || this.m_plant;
    if (!board || !p || !Array.isArray(board.gridItems)) return 0;
    let removed = 0;
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || g.col !== p.col) continue;
      if (!cppIsShieldGridItem(board, g)) continue;
      if (g._shieldOwnerPlant !== p) continue;
      board.gridItems.splice(gi, 1);
      removed++;
    }
    return removed;
  }

  // PlantHolonut::vfunc_36 @ 0xe4de98
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe4de98: checks vfunc_56 special recovery, updates die->projector_idle timer, and runs DelayBeforeRecoverFromDeath / DelayBeforeRegenFromDamage timers
    const p = this.plant || this.m_plant;
    if (!p || !board) return false;
    this.isPlantInSpecialRecovery(board);
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1.0));
    if ((p._holonutDieTimer || 0) > 0) {
      p._holonutDieElapsed = (p._holonutDieElapsed || 0) + stepDt;
      p._holonutDieTimer = Math.max(0, p._holonutDieTimer - stepDt);
    }
    if ((p._holonutRecoverTimer || 0) > 0) {
      p._holonutRecoverElapsed = (p._holonutRecoverElapsed || 0) + stepDt;
      p._holonutRecoverTimer = Math.max(0, p._holonutRecoverTimer - stepDt);
    }
    if ((p.pfTimer || 0) > 0) return false;

    const hpInfo = cppResolveHolonutProps(board, p, pProps);
    if (this.m_state === 10 || p.downed || p.hp <= 1) {
      if (!p.downed) {
        this.m_state = 10;
        cppSetProjectorRigDowned(p, true);
        p._holonutDieTimer = 19.0 / 30.0;
        p._holonutDieElapsed = 0;
      }
      if (hpInfo.regenAfterDeath) {
        p.regenTimer = (p.regenTimer || 0) + stepDt;
        if (p.regenTimer >= hpInfo.delayBeforeRecoverFromDeath) {
          cppReviveFromProjector(this, board, hpInfo, true);
        }
      }
      return false;
    }

    if (p.hp < p.maxHp && hpInfo.regenAfterDamage) {
      const prevRegen = p.regenTimer || 0;
      p.regenTimer = prevRegen + stepDt;
      if (p.regenTimer >= hpInfo.delayBeforeRegenFromDamage) {
        const prevStage = cppCalcHolonutStage(p.hp, p.maxHp, false);
        const startedNow = prevRegen < hpInfo.delayBeforeRegenFromDamage;
        p.hp = Math.min(p.maxHp, p.hp + hpInfo.regenRatePerSec * stepDt);
        const nextStage = cppCalcHolonutStage(p.hp, p.maxHp, false);
        if (startedNow || nextStage < prevStage) {
          p._holonutRecoverTimer = 30.0 / 30.0;
          p._holonutRecoverElapsed = 0;
          if (startedNow && typeof board._playSfx === "function") {
            board._playSfx(hpInfo.soundOnRegen, p.col);
          }
        }
        p._holonutStageIdx = nextStage;
        if (p.hp >= p.maxHp) {
          p.regenTimer = 0;
          this.m_lastTookDamageTime = FLT_MAX_SENTINEL;
        }
      }
    }
    return false;
  }

  // PlantHolonut::vfunc_40 @ 0xe4e790
  isInstantOrSingleUsePlant(board = null) {
    // 0xe4e790: returns 0 (cannot receive PF) only when Holonut is at full HP and all 5 column GridItemPlantShield segments exist at full HP (sub_e4e8e0, sub_1329c14)
    const p = this.plant || this.m_plant;
    if (!p) return 0;
    if (this.m_state === 10 || p.downed || p.hp < p.maxHp) return 1;
    if (!board || !Array.isArray(board.gridItems)) return 1;
    const totalRows = Number(board.ROWS || 5);
    for (let r = 0; r < totalRows; r++) {
      const seg = board.gridItems.find((g) => g && g.col === p.col && g.row === r && cppIsShieldGridItem(board, g));
      if (!seg || Number(seg.hp || 0) < Number(seg.maxHp || 1)) {
        return 1;
      }
    }
    return 0;
  }

  // PlantHolonut::vfunc_41 @ 0xe4ea30
  activatePlantFood(board = null, ctx = null) {
    // 0xe4ea30: restores full HP via sub_1274648, clears projector state 10 -> 4 (u8_424 = 0), starts "plantfood" clip (0x7c8834), and schedules vfunc_42
    const p = this.plant || this.m_plant;
    if (!p) return;
    p.hp = p.maxHp;
    p.regenTimer = 0;
    this.m_lastTookDamageTime = FLT_MAX_SENTINEL;
    this.m_hideStartTime = FLT_MAX_SENTINEL;
    cppSetProjectorRigDowned(p, false);
    p._holonutRecoverTimer = 0;
    p._holonutRecoverElapsed = 0;
    this.m_state = 5;

    const pam = (ctx && ctx.pam) || (board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pfDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 38.0 / 30.0)
      : (38.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;

    if (board) {
      cppRegisterRemovalWatcher(board, p, this);
      if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: Math.max(0.02, pfDur),
          fn: () => {
            if (Array.isArray(board.plants) && board.plants.includes(p)) {
              this.onPlantFoodEnded(board);
            }
          },
        });
      } else {
        this.onPlantFoodEnded(board);
      }
    }
  }

  // PlantHolonut::vfunc_42 @ 0xe4eb0c
  onPlantFoodEnded(board = null) {
    // 0xe4eb0c: replaces existing column GridItemPlantShield items (sub_aa20dc, sub_8aeb28), spawns "holoshield" (sub_aa230c) across rows 0..ROWS-1, links partners (sub_11da6e0)
    const p = this.plant || this.m_plant;
    this.m_state = 4;
    if (!board || !p || !Array.isArray(board.gridItems)) return;
    const shieldGridId = cppResolveShieldGridId(board);
    if (!shieldGridId) return;
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_INFINUT_PLANTFOOD_SHIELD");
    }
    const shieldCat = board.gridMap ? board.gridMap.get(String(shieldGridId).toLowerCase()) : null;
    const shieldMaxHp = Math.max(1000, Number((shieldCat && shieldCat.hp) || 20000));
    const totalRows = Number(board.ROWS || 5);
    const linkedPool = {
      hp: shieldMaxHp,
      maxHp: shieldMaxHp,
      col: p.col,
      ownerPlant: p,
      createdAtAnimTime: board.animTime || 0,
      segments: [],
    };

    for (let rr = 0; rr < totalRows; rr++) {
      for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
        const eg = board.gridItems[gi];
        if (!eg || eg.col !== p.col || eg.row !== rr) continue;
        if (cppIsShieldGridItem(board, eg)) {
          board.gridItems.splice(gi, 1);
        }
      }
      const seg = typeof board.spawnGridItem === "function" ? board.spawnGridItem(shieldGridId, p.col, rr) : null;
      const spawnedSeg = seg || board.gridItems.find((gg) => gg && gg.col === p.col && gg.row === rr && String(gg.id || "").toLowerCase() === String(shieldGridId).toLowerCase());
      if (spawnedSeg) {
        spawnedSeg.hp = shieldMaxHp;
        spawnedSeg.maxHp = shieldMaxHp;
        spawnedSeg.spawnElapsed = 0;
        spawnedSeg.animOffset = 0;
        spawnedSeg._shieldOwnerPlant = p;
        linkedPool.segments.push(spawnedSeg);
      }
    }
    cppLinkShieldPartners(linkedPool.segments, linkedPool);
    cppRegisterRemovalWatcher(board, p, this);
  }

  // PlantHolonut::vfunc_56 @ 0xe4e4ec
  isPlantInSpecialRecovery(board = null) {
    // 0xe4e4ec: if m_state == 10 (downed projector) and m_plant->m_health > 1.0f (externally healed), calls sub_e4e0fc immediately
    const p = this.plant || this.m_plant;
    if (!p) return 0;
    if ((this.m_state === 10 || p.downed) && Number(p.hp || 0) > 1) {
      const hpInfo = cppResolveHolonutProps(board, p, null);
      cppReviveFromProjector(this, board, hpInfo, false);
      return 0; // native v56 0xe4e51c always continues rig phase update
    }
    return 0;
  }

  // PlantHolonut::vfunc_61 @ 0xe4d9e0
  canBeDamagedByZombies() {
    // 0xe4d9e0: returns m_plant->m_state != 10 (zombies cannot target or damage downed projector)
    const p = this.plant || this.m_plant;
    if (!p) return 0;
    return (this.m_state !== 10 && !p.downed && Number(p.hp || 0) > 1) ? 1 : 0;
  }

  // PlantHolonut::vfunc_77 @ 0xe4da08
  getWeaponSpawnOffset(board = null, dmg = 0, _attacker = null) {
    // 0xe4da08: intercepts incoming damage (sub_7ca164); records m_lastTookDamageTime, clamps lethal hit to 1 HP, enters state 10 (sub_e4dc94) and plays "die" (sub_9dbce4)
    const p = this.plant || this.m_plant;
    if (!p) return 0;
    const now = Number((board && board.time) || 0);
    this.m_lastTookDamageTime = now;
    p.regenTimer = 0;
    const rawDmg = Math.max(0, Number(dmg || 0));
    if (Number(p.hp || 0) <= rawDmg) {
      if (this.m_state !== 10 && !p.downed) {
        p._holonutDieTimer = 19.0 / 30.0;
        p._holonutDieElapsed = 0;
      }
      this.m_state = 10;
      this.m_hideStartTime = now;
      p.hp = 1;
      p.pfArmor = false;
      p.pfArmorHp = 0;
      cppSetProjectorRigDowned(p, true);
      if (board) cppRegisterRemovalWatcher(board, p, this);
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHolonut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
