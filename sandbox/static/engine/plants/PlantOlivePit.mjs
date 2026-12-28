// PlantOlivePit.mjs
// Pure ES6 implementation of libPVZ2.so PlantOlivePit.
// RTTI Inheritance: PlantOlivePit -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x247d358 (121 virtual slots)
// Bound Solstice Entities: olivepit

import { gridOfClassAt, beginGridOverrideFade } from "../gridItems/GridItemSystem.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { plantRelativeBoardRect, plantTargetingXThreshold } from "./PlantCombatQueries.mjs";
import { gridToBoardY } from "../core/BoardCoordinates.mjs";

const DEFAULT_PIT_EXCLUDELIST = Object.freeze([
  "ZombieGargantuar",
  "ZombieGeneralBase",
  "ZombieZombossMech",
  "ZombiePirateCannon",
  "ZombieRomanBallista",
  "ZombieTreasureYeti",
  "ZombieFutureProtector",
  "ZombieDarkKing",
  "ZombieStatue",
  "ZombieLostCityBug",
  "ZombiePirateBarrel",
  "ZombieHamsterBall",
  "ZombieMechDisco",
  "ZombieMechFootball",
  "ZombieMech",
  "ZombiePiano",
  "ZombieBullVeteran",
  "ZombieBull",
]);

const DEFAULT_CAPACITY_EXCLUDELIST = Object.freeze([
  "ZombieChicken",
]);

const DEFAULT_CAN_BE_TARGETED_BY_INCLUDELIST = Object.freeze([
  "ZombieGargantuar",
  "ZombieZombossMech",
  "ZombieGeneralBase",
  "ZombieDinoBullyVeteran",
  "ZombieDarkKing",
  "ZombieHamsterBall",
]);

function cppResolveOlivePitPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveOlivePitProps(board, p, tierProps = null) {
  // sub_fb5b7c (0xfb5b7c): resolves OlivePitProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppZombieAllowedByClassList(z, listSpec, fallbackList, fallbackType) {
  if (!z) {
    return false;
  }
  const list = listSpec && Array.isArray(listSpec.List) ? listSpec.List : fallbackList;
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  let matches = false;
  for (let i = 0; i < list.length; i++) {
    const cls = list[i];
    if (chain.includes(cls) || (typeof z.isKindOf === "function" && z.isKindOf(cls))) {
      matches = true;
      break;
    }
  }
  if (z.isGarg && list.includes("ZombieGargantuar")) matches = true;
  if (z.isZombossMech && list.includes("ZombieZombossMech")) matches = true;
  if (z.isGeneralActor && list.includes("ZombieGeneralBase")) matches = true;
  // 0x1366d8c returns class-list permission; 0x1366e28 negates it.
  return String(listSpec?.ListType ?? fallbackType).toLowerCase() === "excludelist" ? !matches : matches;
}

function cppCanOlivePitSwallowCandidate(self, board, p, z, props) {
  // sub_fb64e0 (0xfb64e0): validates grounded enemy zombie against PitExcludelist.
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.flying) {
    return false;
  }
  if (z._oliveBeingSwallowed) {
    return false;
  }
  if (!cppZombieAllowedByClassList(z, props.PitExcludelist, DEFAULT_PIT_EXCLUDELIST, "excludelist")) {
    return false;
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  return true;
}

function cppFinalizeSwallowedZombie(board, z) {
  // sub_fb5760 (0xfb5760): silently removes swallowed zombie and drops any loot/score once
  if (!board || !z) {
    return 0;
  }
  z._oliveBeingSwallowed = false;
  if (typeof board._dropZombieLootAndScoreOnce === "function") {
    board._dropZombieLootAndScoreOnce(z);
  }
  if (Array.isArray(board.zombies)) {
    const idx = board.zombies.indexOf(z);
    if (idx !== -1) {
      board.zombies.splice(idx, 1);
      return 1;
    }
  }
  return 0;
}

function cppTrySpawnOliveOilAtCell(self, board, col, row, props, resetTimer = true) {
  // sub_fb7f48 (0xfb7f48): resets oil spit recharge timer f32_6c = m_curTime + OilSpitRecharge (3.0s)
  // and spawns OilItemName ("oil") on valid ground cell (col, row) if no oil item already occupies that tile.
  if (resetTimer) {
    self.m_oilSpitCooldownRem = Number(props.OilSpitRecharge ?? 3.0);
  }
  if (!board || typeof board.spawnGridItem !== "function") {
    return 0;
  }
  // 0x14063d0 finds LastStandMinigameModule and rejects its non-active
  // states (0x96a110 accepts states 7/9). The timer above is still reset.
  if (board.battlePhase === "last_stand_setup") return 0;
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  if (col < 0 || col >= cols || row < 0 || row >= rows) {
    return 0;
  }
  // Board::sub_aa3074 tests region flag 2 at the cell's native center.
  // BoardRegionTideWater ctor @0x80cdd0 assigns this flag, independent of
  // lily pads. A pad in tidal water cannot support an oil item.
  if (typeof board.tideCol === "number" && col >= board.tideCol) return 0;
  const oilId = String(props.OilItemName || "oil").toLowerCase();
  // 0xfb7f48: Slider and Lava reject; existing Oil refreshes, otherwise
  // trigger Sap v57 and then use Board's checked grid spawn (0xaa230c).
  if (gridOfClassAt(board, "GridItemSliderTile", col, row) || gridOfClassAt(board, "GridItemLava", col, row)) return 0;
  const existingOil = gridOfClassAt(board, "GridItemOil", col, row);
  if (existingOil) {
    if (existingOil.oilState !== 5) {
      existingOil.timer = 0;
      existingOil._hazardCreatedAt = Number(board.time || 0);
      existingOil.spawnTime = Number(board.time || 0);
      if (props.OilDuration !== undefined) {
        existingOil.props = { ...existingOil.props, Lifetime: props.OilDuration };
        existingOil.lifetime = Number(props.OilDuration);
      }
      existingOil.oilState = 2;
      existingOil._oilClosing = false;
      delete existingOil._effectFadeAt;
      delete existingOil._gridOverrideFadeAt;
    }
    return 0;
  }
  const existingSap = gridOfClassAt(board, "GridItemSap", col, row);
  if (existingSap) beginGridOverrideFade(board, existingSap);
  const item = board.spawnGridItemChecked(oilId, col, row, { source: self.m_plant || self.plant,
    props: { Lifetime: props.OilDuration, OilCondition: props.OilCondition } });
  return item ? 1 : 0;
}

function cppSpitSpecialOilGrid(self, board, p, props, plantFood) {
  // use_special -> 0xfb5408 (delegate at 0xfb4d84 + 0x5c72e8).
  // State 15 takes Action[2]'s grid rect excluding origin; other states
  // use the reflected OilSpitRange (+0x23c) without excluding origin.
  if (!board || !p) {
    return 0;
  }
  const act2 = (Array.isArray(props.Actions) && props.Actions[2]) || null;
  const gRect = plantFood ? act2?.RectTriggerRange : props.OilSpitRange;
  if (!gRect) return 0;
  const c0 = p.col + Math.trunc(Number(gRect.mX ?? 0));
  const r0 = p.row + Math.trunc(Number(gRect.mY ?? 0));
  const w = Math.trunc(Number(gRect.mWidth ?? 0));
  const h = Math.trunc(Number(gRect.mHeight ?? 0));
  let spawned = 0;
  for (let dc = 0; dc < w; dc++) {
    for (let dr = 0; dr < h; dr++) {
      const tc = c0 + dc;
      const tr = r0 + dr;
      if (plantFood && tc === p.col && tr === p.row) continue;
      spawned += cppTrySpawnOliveOilAtCell(self, board, tc, tr, props, true);
    }
  }
  return spawned;
}

function cppUpdateOlivePitVisualState(self, board) {
  const p = cppResolveOlivePitPlant(self);
  if (!p) {
    return;
  }
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const durOf = (clip, fb) => ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, clip, fb) : fb);

  let clip = "drill_idle";
  let t = 0;
  if (self.m_state === 10) {
    clip = "drill";
    t = Math.min(self.m_phaseElapsed, Math.max(0, self.m_phaseDur - 1.0 / 60.0));
  } else if (self.m_state === 13) {
    const startDur = durOf("chewing_start", 24.0 / 30.0);
    const loopDur = Math.max(0.1, durOf("chewing_loop", 17.0 / 30.0));
    if (self.m_chewEnding) {
      clip = "chewing_end";
      t = Math.min(self.m_chewEndElapsed, Math.max(0, self.m_chewEndDur - 1.0 / 60.0));
    } else if (self.m_phaseElapsed < startDur) {
      clip = "chewing_start";
      t = self.m_phaseElapsed;
    } else {
      clip = "chewing_loop";
      t = (self.m_phaseElapsed - startDur) % loopDur;
    }
  } else if (self.m_state === 14) {
    clip = "oil_spit";
    t = Math.min(self.m_phaseElapsed, Math.max(0, self.m_phaseDur - 1.0 / 60.0));
  } else {
    const idle1Dur = Math.max(0.1, durOf("drill_idle", 8.0 / 30.0));
    clip = "drill_idle";
    t = self.m_idleClock % idle1Dur;
  }
  p._olivePitState = {
    state: self.m_state,
    clip,
    t,
  };
}

function cppEnterOlivePitState(self, board, nextState, props = null) {
  // sub_fb4e0c (0xfb4e0c): transitions m_plant state (+0x9c) across 10 (drill), 11 (armed pit), 12 (zombie fall),
  // 13 (chewing), 14 (oil_spit), and 15 (Plant Food suction).
  const p = cppResolveOlivePitPlant(self);
  const b = board || (p && p.m_board) || null;
  const resolvedProps = cppResolveOlivePitProps(b, p, props);
  const pam = b && p && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const durOf = (clip, fb) => ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, clip, fb) : fb);

  self.m_state = nextState;
  self.m_phaseElapsed = 0;
  self.m_actionEventFired = false;
  self.m_chewEnding = false;
  self.m_chewEndElapsed = 0;

  if (nextState === 10) {
    self.m_phaseDur = durOf("drill", 74.0 / 30.0);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_OlivePit_Drill");
    }
  } else if (nextState === 11) {
    self.m_phaseDur = 0;
    if (p) {
      p.chewTimer = 0;
    }
  } else if (nextState === 12) {
    self.m_phaseDur = Math.max(0.05, Number(resolvedProps.ZombieFallTime ?? 0.25));
  } else if (nextState === 13) {
    self.m_chewRem = Math.max(0.5, Number(resolvedProps.ChewTime ?? 5.0));
    self.m_chewEndDur = durOf("chewing_end", 39.0 / 30.0);
    self.m_chewSpecialAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "chewing_end", ["use_special"], 17.0 / 30.0)
      : (17.0 / 30.0);
    if (p) {
      p.chewTimer = self.m_chewRem;
    }
  } else if (nextState === 14) {
    self.m_phaseDur = durOf("oil_spit", 62.0 / 30.0);
    self.m_oilSpitSfxFired = false;
    self.m_oilSpitActionAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "oil_spit", ["use_action"], 41.0 / 30.0)
      : (41.0 / 30.0);
  }
  cppUpdateOlivePitVisualState(self, b);
  return 1;
}

export class PlantOlivePit extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247d358",
    virtualSlotCount: 121,
    rttiChain: ["PlantOlivePit", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["olivepit"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantOlivePit") {
    super(plantEntity, className);
    this.m_swallowedCount = 0;
    this.m_fallingZombie = null;
    this.m_pulledZombies = [];
    this.m_state = 10;
    this.m_phaseElapsed = 0;
    this.m_phaseDur = 74.0 / 30.0;
    this.m_idleClock = 0;
    this.m_chewRem = 0;
    this.m_chewEnding = false;
    this.m_chewEndElapsed = 0;
    this.m_chewEndDur = 39.0 / 30.0;
    this.m_chewSpecialAt = 17.0 / 30.0;
    this.m_oilSpitCooldownRem = Infinity;
    this.m_oilSpitActionAt = 41.0 / 30.0;
    this.m_oilSpitSfxFired = false;
    this.m_actionEventFired = false;
    this.m_pfActive = false;
  }

  // PlantOlivePit::vfunc_7 @ 0xfb4cdc
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xfb4cdc: resets m_swallowedCount (i32_10 = 0), clears falling/pulled zombie weak pointers,
    // initializes f64_68 = FLT_MAX (0x7f7fffff), enters state 10 ("drill") via sub_fb4e0c(this, 10),
    // and binds use_special (0xfb5408) / use_action (0xfb558c) delegates via sub_5c70e8.
    const p = cppResolveOlivePitPlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveOlivePitProps(b, p, tierProps);
    this.m_swallowedCount = 0;
    this.m_fallingZombie = null;
    this.m_pulledZombies = [];
    this.m_chewRem = 0;
    this.m_oilSpitCooldownRem = Infinity;
    this.m_pfActive = false;
    if (p) {
      p.oliveCapacityRem = Math.max(1, Number(props.PitCapacity ?? 3));
      p.renderSortOffset = this.getRenderSortOffset();
      p.swallowCapable = Boolean(this.canPlantSwallowZombie());
      p.canFireWeapon = Boolean(this.canFireWeaponAction());
    }
    return cppEnterOlivePitState(this, b, 10, props);
  }

  // PlantOlivePit::vfunc_30 @ 0xfb55f4
  onPlantConditionChanged(board = null) {
    // 0xfb55f4: flushes and finalizes active falling zombie (this + 24) and queued pulled zombies (ptr_20..ptr_28) via sub_fb5760
    const p = cppResolveOlivePitPlant(this);
    const b = board || (p && p.m_board) || null;
    let flushed = 0;
    if (this.m_fallingZombie) {
      flushed += cppFinalizeSwallowedZombie(b, this.m_fallingZombie);
      this.m_fallingZombie = null;
    }
    if (Array.isArray(this.m_pulledZombies) && this.m_pulledZombies.length > 0) {
      for (let i = 0; i < this.m_pulledZombies.length; i++) {
        const entry = this.m_pulledZombies[i];
        const z = entry && entry.zombie ? entry.zombie : entry;
        flushed += cppFinalizeSwallowedZombie(b, z);
      }
      this.m_pulledZombies.length = 0;
    }
    return flushed;
  }

  // PlantOlivePit::vfunc_36 @ 0xfb5cd8
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xfb5cd8: steps Olive Pit state machine (states 10..15): drill -> armed swallow (Actions[0]) / periodic oil_spit
    // (OilSpitRecharge = 3.0s) -> ZombieFallTime (0.25s) -> ChewTime (5.0s after PitCapacity = 3, excluding ZombieChicken).
    const p = cppResolveOlivePitPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return false;
    }
    const props = cppResolveOlivePitProps(b, p, pProps);
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1.0));
    this.m_idleClock += stepDt;

    if (Number.isFinite(this.m_oilSpitCooldownRem) && this.m_oilSpitCooldownRem > 0) {
      this.m_oilSpitCooldownRem = Math.max(0, this.m_oilSpitCooldownRem - stepDt);
    }

    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      if (this.m_pulledZombies.length > 0) {
        const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
        const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
        const cellW = Number((shared && shared.CELL_W) ?? 98.304);
        const pitX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
        for (let i = this.m_pulledZombies.length - 1; i >= 0; i--) {
          const item = this.m_pulledZombies[i];
          const z = item.zombie;
          if (!z || !Array.isArray(b.zombies) || !b.zombies.includes(z)) {
            this.m_pulledZombies.splice(i, 1);
            continue;
          }
          item.elapsed += Math.max(0, Number(dt || 0));
          const u = Math.min(1.0, item.elapsed / Math.max(0.05, item.totalDur));
          z.x = item.startX + (pitX - item.startX) * u;
          if (item.elapsed >= item.totalDur) {
            cppFinalizeSwallowedZombie(b, z);
            this.m_pulledZombies.splice(i, 1);
          }
        }
      }
      return true;
    }

    if (this.m_state === 10) {
      this.m_phaseElapsed += stepDt;
      if (this.m_phaseElapsed >= this.m_phaseDur) {
        this.syncPlantAnimRigClips("drill", b, props);
      } else {
        cppUpdateOlivePitVisualState(this, b);
      }
      return true;
    }

    if (this.m_state === 12) {
      this.m_phaseElapsed += stepDt;
      if (this.m_fallingZombie && Array.isArray(b.zombies) && b.zombies.includes(this.m_fallingZombie)) {
        const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
        const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
        const cellW = Number((shared && shared.CELL_W) ?? 98.304);
        const pitX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
        this.m_fallingZombie.x += (pitX - this.m_fallingZombie.x) * Math.min(1.0, stepDt * 12.0);
      }
      if (this.m_phaseElapsed >= this.m_phaseDur) {
        this.onPlantConditionChanged(b);
        const cap = Math.max(1, Number(props.PitCapacity ?? 3));
        p.oliveCapacityRem = Math.max(0, cap - this.m_swallowedCount);
        if (this.m_swallowedCount >= cap) {
          cppEnterOlivePitState(this, b, 13, props);
        } else {
          cppEnterOlivePitState(this, b, 11, props);
        }
      } else {
        cppUpdateOlivePitVisualState(this, b);
      }
      return true;
    }

    if (this.m_state === 13) {
      this.m_phaseElapsed += stepDt;
      if (!this.m_chewEnding) {
        this.m_chewRem -= stepDt;
        p.chewTimer = Math.max(0, this.m_chewRem);
        if (this.m_chewRem <= 0) {
          this.m_chewEnding = true;
          this.m_chewEndElapsed = 0;
          this.m_actionEventFired = false;
        }
      } else {
        this.m_chewEndElapsed += stepDt;
        if (!this.m_actionEventFired && this.m_chewEndElapsed >= this.m_chewSpecialAt) {
          this.m_actionEventFired = true;
          cppSpitSpecialOilGrid(this, b, p, props, false);
        }
        if (this.m_chewEndElapsed >= this.m_chewEndDur) {
          this.m_swallowedCount = 0;
          p.oliveCapacityRem = Math.max(1, Number(props.PitCapacity ?? 3));
          cppEnterOlivePitState(this, b, 11, props);
          return true;
        }
      }
      cppUpdateOlivePitVisualState(this, b);
      return true;
    }

    if (this.m_state === 14) {
      this.m_phaseElapsed += stepDt;
      if (!this.m_oilSpitSfxFired && this.m_phaseElapsed >= (18.0 / 30.0)) {
        this.m_oilSpitSfxFired = true;
        if (typeof b._playSfx === "function") {
          b._playSfx("Play_Plant_OlivePit_Oil_Spit");
        }
      }
      if (!this.m_actionEventFired && this.m_phaseElapsed >= this.m_oilSpitActionAt) {
        this.m_actionEventFired = true;
        cppTrySpawnOliveOilAtCell(this, b, p.col + 1, p.row, props, true);
      }
      if (this.m_phaseElapsed >= this.m_phaseDur) {
        this.syncPlantAnimRigClips("oil_spit", b, props);
      } else {
        cppUpdateOlivePitVisualState(this, b);
      }
      return true;
    }

    // State 11: armed pit ready to swallow zombies in Actions[0].RectTriggerRange ({mX: -10, mY: -25, mWidth: 13, mHeight: 100} BU)
    const cap = Math.max(1, Number(props.PitCapacity ?? 3));
    if (this.m_swallowedCount < cap && Array.isArray(b.zombies)) {
      const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || null;
      const rect0 = plantRelativeBoardRect(b, p, act0?.RectTriggerRange);
      // 0xfb5dd0..0xfb5e48 gets the generic target (v21 -> v22 -> v23)
      // before asking Olive Pit's eligibility. Generic v23 queries the
      // same-row collision rect and scores -HitRect.mX (v119, mode 1).
      let victim = null, bestX = Infinity;
      for (const z of b.zombies) {
        if (!z || z.row !== p.row || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (b._screenToBoardX(z.x) > plantTargetingXThreshold(b) || !b._h2_isZombieAllowedForPlant(z, p)) continue;
        const hitRect = b._getZombieCollisionRectBoard(z);
        if (!b._rectsOverlapStrictBoard(rect0,hitRect) || hitRect.mX >= bestX) continue;
        bestX = hitRect.mX;
        victim = z;
      }
      if (victim && cppCanOlivePitSwallowCandidate(this,b,p,victim,props)) {
        // sub_fb698c (0xfb698c) & sub_1366e28 (0x1366e28): PitCapacityExcludelist ("ZombieChicken") does not consume PitCapacity
        victim._oliveBeingSwallowed = true;
        this.m_fallingZombie = victim;
        if (cppZombieAllowedByClassList(victim, props.PitCapacityExcludelist, DEFAULT_CAPACITY_EXCLUDELIST, "excludelist")) {
          this.m_swallowedCount += 1;
        }
        p.oliveCapacityRem = Math.max(0, cap - this.m_swallowedCount);
        cppEnterOlivePitState(this, b, 12, props);
        return true;
      }
    }

    if (this.m_swallowedCount >= cap) {
      cppEnterOlivePitState(this, b, 13, props);
      return true;
    }

    if (this.m_oilSpitCooldownRem <= 0) {
      cppEnterOlivePitState(this, b, 14, props);
      return true;
    }

    cppUpdateOlivePitVisualState(this, b);
    return true;
  }

  // PlantOlivePit::vfunc_40 @ 0xfb836c
  isInstantOrSingleUsePlant() {
    // 0xfb836c: returns (~PlantFramework::vfunc_39()) & 1 (accepts Plant Food whenever not already in Plant Food)
    return this.m_pfActive ? 0 : 1;
  }

  // PlantOlivePit::vfunc_41 @ 0xfb8390
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    // 0xfb8390: calls PlantFramework::vfunc_41 (0x7c8834) and sub_fb4e0c(this, 15) — resets capacity, plays
    // plantfood_start (13f) -> plantfood_loop (PlantFoodDurationSeconds = 2.0s) -> plantfood_end (67f, use_special @ f12 spits 3x3 oil),
    // and pulls eligible zombies in Actions[1].RectTriggerRange ({-96, -130, 192, 228} BU) via sub_fb6de4.
    const p = cppResolveOlivePitPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveOlivePitProps(b, p, tierProps);
    this.onPlantConditionChanged(b);
    this.m_pfActive = true;
    this.m_state = 15;
    this.m_swallowedCount = 0;
    this.m_chewRem = 0;
    p.chewTimer = 0;
    p.oliveCapacityRem = Math.max(1, Number(props.PitCapacity ?? 3));

    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const startDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 13.0 / 30.0) : (13.0 / 30.0);
    const oneLoopDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 20.0 / 30.0) : (20.0 / 30.0);
    const loopTotalDur = Math.max(oneLoopDur, Number(props.PlantFoodDurationSeconds ?? 2.0));
    const endDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 67.0 / 30.0) : (67.0 / 30.0);
    const endOilAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_end", ["use_special"], 12.0 / 30.0)
      : (12.0 / 30.0);

    p._pfClipSeq = [
      { clip: "plantfood_start", dur: startDur, loop: false },
      { clip: "plantfood_loop", dur: loopTotalDur, loop: true, oneLoopDur },
      { clip: "plantfood_end", dur: endDur, loop: false },
    ];
    const totalPfDur = startDur + loopTotalDur + endDur;
    p.pfTimer = totalPfDur;
    p.pfElapsed = 0;

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_OlivePit_Plantfood_Start");
    }

    // sub_fb6de4 (0xfb6de4): pull all eligible zombies in Actions[1].RectTriggerRange ({mX: -96, mY: -130, mWidth: 192, mHeight: 228} BU)
    const act1 = (Array.isArray(props.Actions) && props.Actions[1]) || null;
    const rect1 = plantRelativeBoardRect(b, p, act1?.RectTriggerRange);
    const pullFallDur = Math.max(0.15, Number(props.PFZombiePullTime ?? 0.5) + Number(props.PFZombieFallTime ?? 0.25));

    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z) continue;
        // PF invokes v75(Action 1) then sub_86efa4; its callback
        // sub_86f110 checks integer RealObject x/y using half-open bounds.
        const x = Math.trunc(b._screenToBoardX(z.x));
        const y = Math.trunc(gridToBoardY(typeof z.visualRow === "number" ? z.visualRow : z.row));
        if (x < rect1.mX || x >= rect1.mX + rect1.mWidth || y < rect1.mY || y >= rect1.mY + rect1.mHeight) continue;
        if (!cppCanOlivePitSwallowCandidate(this, b, p, z, props)) continue;
        z._oliveBeingSwallowed = true;
        this.m_pulledZombies.push({
          zombie: z,
          startX: z.x,
          elapsed: 0,
          totalDur: pullFallDur,
        });
      }
    }

    if (Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: Math.max(0.05, startDur + loopTotalDur),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          if (typeof b._playSfx === "function") {
            b._playSfx("Play_Plant_OlivePit_Plantfood_End");
          }
        },
      });
      b.pendingAmbushActions.push({
        rem: Math.max(0.05, startDur + loopTotalDur + endOilAt),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          cppSpitSpecialOilGrid(this, b, p, props, true);
        },
      });
      b.pendingAmbushActions.push({
        rem: Math.max(0.1, totalPfDur),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantFoodEnded(b, props);
        },
      });
    }
    return 1;
  }

  // PlantOlivePit::vfunc_42 @ 0xfb83b8
  onPlantFoodEnded(board = null, tierProps = null) {
    // 0xfb83b8: calls PlantFramework::vfunc_42 (0x7c8cc4), flushes any remaining pulled zombies in ptr_20..ptr_28 via sub_fb5760,
    // and returns Olive Pit to armed state 11.
    const p = cppResolveOlivePitPlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfActive = false;
    this.onPlantConditionChanged(b);
    return cppEnterOlivePitState(this, b, 11, tierProps);
  }

  // PlantOlivePit::vfunc_57 @ 0xfb8364
  getRenderSortOffset() {
    // 0xfb8364: returns 1 (ground-pit render layer flag)
    return 1;
  }

  // PlantOlivePit::vfunc_62 @ 0xfb5b54
  canBeCrushedOrPushed(targetZombie = null, tierProps = null) {
    // 0xfb5b54: evaluates OlivePitProps.CanBeTargetedByList (includelist @ +600 via sub_1366d8c:
    // ZombieGargantuar, ZombieZombossMech, ZombieGeneralBase, ZombieDinoBullyVeteran, ZombieDarkKing, ZombieHamsterBall)
    const p = cppResolveOlivePitPlant(this);
    const b = p && p.m_board ? p.m_board : null;
    const props = cppResolveOlivePitProps(b, p, tierProps);
    return cppZombieAllowedByClassList(targetZombie, props.CanBeTargetedByList, DEFAULT_CAN_BE_TARGETED_BY_INCLUDELIST, "includelist") ? 1 : 0;
  }

  // PlantOlivePit::vfunc_63 @ 0x1023c48
  canPlantSwallowZombie() {
    // 0x1023c48: returns 0
    return 0;
  }

  // PlantOlivePit::vfunc_76 @ 0x1023c50
  canFireWeaponAction() {
    // 0x1023c50: returns 0 (Olive Pit uses custom state machine rather than generic weapon projectile firing)
    return 0;
  }

  // PlantOlivePit::vfunc_96 @ 0xfb7d90
  syncPlantAnimRigClips(clipName = "", board = null, tierProps = null) {
    // 0xfb7d90: onAnimStoppedCallback — when "drill" finishes, spawns "oil" at (col + 1, row) via sub_fb7f48
    // (arming OilSpitRecharge = 3.0s) and transitions to state 11; when "oil_spit" finishes, transitions to state 11.
    const p = cppResolveOlivePitPlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveOlivePitProps(b, p, tierProps);
    const name = String(clipName || "");
    if (name === "drill") {
      if (p) {
        cppTrySpawnOliveOilAtCell(this, b, p.col + 1, p.row, props, true);
      }
      return cppEnterOlivePitState(this, b, 11, props);
    }
    if (name === "oil_spit") {
      return cppEnterOlivePitState(this, b, 11, props);
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantOlivePit } }]);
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
