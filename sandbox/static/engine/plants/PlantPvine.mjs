// PlantPvine.mjs
// Pure ES6 implementation of libPVZ2.so PlantPvine.
// RTTI Inheritance: PlantPvine -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2482838 (121 virtual slots)
// Bound Solstice Entities: pvine

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsurePvineFields(self) {
  if (typeof self.m_pvineInitialized !== "boolean") self.m_pvineInitialized = false;
  if (typeof self.m_syncedTier !== "number") self.m_syncedTier = 0;
  if (typeof self.m_boostSyncedOnce !== "boolean") self.m_boostSyncedOnce = false;
  if (typeof self.m_hasCoTileHost !== "boolean") self.m_hasCoTileHost = false;
  if (typeof self.m_pfActive !== "boolean") self.m_pfActive = false;
  if (typeof self.m_pfRate !== "number") self.m_pfRate = 30.0;
  if (typeof self.m_pfStartTime !== "number") self.m_pfStartTime = 0;
  if (typeof self.m_pfShotsFired !== "number") self.m_pfShotsFired = 0;
  if (typeof self.m_pfTotalShots !== "number") self.m_pfTotalShots = 60;
  if (typeof self.m_pfStartDelay !== "number") self.m_pfStartDelay = 4.0 / 30.0;
  if (typeof self.m_pfElapsed !== "number") self.m_pfElapsed = 0;
  if (typeof self.m_pendingUseActionRem !== "number") self.m_pendingUseActionRem = -1;
}

function cppResolvePvineProps(board, p, tierProps) {
  // sub_fdfe70 (0xfdfe70): resolves Plant::m_propertySheet as PvineProps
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

function cppBuildBoostRadiusComponent(props) {
  // sub_fe0370 (0xfe0370) + sub_1195708 (0x1195708): configures ComponentFamilyConditionRadius "BoostRadius" (+0x1c8)
  const raw = (props && props.BoostRadius) ||
    (props && props.LibProps && props.LibProps.PVineEffects && props.LibProps.PVineEffects.BoostRadius) ||
    {};
  return {
    name: "BoostRadius",
    pulseCooldown: Number(raw.PulseCooldown ?? 0.1),
    radiusInGridSquareWidths: Number(raw.RadiusInGridSquareWidths ?? 0.5),
    additionalValue: Number(raw.AdditionalValue ?? 1.5),
    affectedFamilies: Array.isArray(raw.AffectedFamilies) ? raw.AffectedFamilies.slice() : ["Damage"],
    conditions: Array.isArray(raw.Conditions) ? raw.Conditions.slice() : [],
  };
}

function cppAttachPvineAuraEffect(self) {
  // sub_fdfa38 (0xfdfa38): attaches looping "POPANIM_EFFECTS_PVINE_EFFECT" ("animation", offset {0, -10}, layer -2000)
  // and calls PlantFramework::vfunc_94 (0x7ca0e4) / vfunc_95(0) (0x7ca0e8).
  const p = cppResolvePlantEntity(self);
  self.m_pvineEffectOverlay = {
    pam: "POPANIM_EFFECTS_PVINE_EFFECT",
    clip: "animation",
    offsetX: 0,
    offsetY: -10,
    layerOffset: -2000,
    active: true,
  };
  self.m_hasCoTileHost = false;
  if (p) {
    p._pvineAuraOverlayActive = true;
    p._pvineHasHostPlant = false;
  }
  return 1;
}

function cppDetachPvineAuraEffect(self) {
  // sub_fdfce8 (0xfdfce8): detaches "POPANIM_EFFECTS_PVINE_EFFECT" when occupied/powered and calls vfunc_95(1) (0x7ca0e8)
  const p = cppResolvePlantEntity(self);
  if (self.m_pvineEffectOverlay) {
    self.m_pvineEffectOverlay.active = false;
  }
  self.m_hasCoTileHost = true;
  if (p) {
    p._pvineAuraOverlayActive = false;
    p._pvineHasHostPlant = true;
  }
  return 1;
}

function cppFindLaneTarget(board, p) {
  // PlantFramework::vfunc_21 (0x7c8100) / vfunc_33 (0x7c71e0): closest valid lane zombie or destructible grid item ahead
  if (!board || !p) {
    return null;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 80.0);
  const cols = Number((shared && shared.COLS) ?? 9);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const maxX = lawnX + cols * cellW + 48;

  let best = null;
  let bestX = Infinity;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
      if (z.row !== p.row || z.x < footX - 8 || z.x > maxX) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      if (z.x < bestX) {
        best = z;
        bestX = z.x;
      }
    }
  }
  if (!best && Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row) continue;
      const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
      if (gx >= footX && gx <= maxX && gx < bestX) {
        best = g;
        bestX = gx;
      }
    }
  }
  return best;
}

export class PlantPvine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482838",
    virtualSlotCount: 121,
    rttiChain: ["PlantPvine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["pvine"],
    referencedClipsAndEvents: ["BoostRadius", "plantfood_start", "plantfood_loop", "plantfood_end", "attack"],
  });

  constructor(plantEntity, className = "PlantPvine") {
    super(plantEntity, className);
    cppEnsurePvineFields(this);
  }

  cppStepBoardTick(board, dt, chillRate = 1.0, tierProps = null) {
    // Coordinates PlantPvine initialization (vfunc_7 @ 0xfe014c), BoostRadius sync (vfunc_116 @ 0xfe043c),
    // co-tile host occupancy aura toggle (vfunc_92 @ 0xfe042c / vfunc_93 @ 0xfe0434), Plant Food pea barrage
    // (vfunc_38 @ 0xfe0028 -> sub_7d7d1c @ 0x7d7d1c), and normal attack use_action firing (vfunc_18 @ 0xfdffcc).
    cppEnsurePvineFields(this);
    const p = cppResolvePlantEntity(this);
    if (!p || !board) {
      return;
    }
    const props = cppResolvePvineProps(board, p, tierProps);
    const curTier = Number(p.tier || 1);
    if (!this.m_pvineInitialized) {
      this.initPlantFramework(board, null, props);
      this.m_syncedTier = curTier;
    }
    if (!this.m_boostSyncedOnce || this.m_syncedTier !== curTier) {
      this.resetAttackAndReloadState(board, props);
      this.m_syncedTier = curTier;
      this.m_boostSyncedOnce = true;
    }

    const hasCoTilePlant = Array.isArray(board.plants) &&
      board.plants.some((op) => op && op !== p && !op.isVine && op.hp > 0 && op.col === p.col && op.row === p.row);
    if (hasCoTilePlant && !this.m_hasCoTileHost) {
      this.onShadowOrNetworkPowered(board);
    } else if (!hasCoTilePlant && this.m_hasCoTileHost) {
      this.onShadowOrNetworkDepowered(board);
    }

    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      if (this.m_pendingUseActionRem > 0) {
        this.m_pendingUseActionRem -= dt * chillRate;
        if (this.m_pendingUseActionRem <= 0) {
          this.m_pendingUseActionRem = -1;
          this.onPlantDying(null, 0, board, props);
        }
      }
      this.fireAttack(board, dt, props);
      if (Number(p.pfTimer || 0) <= 0 && this.m_pfShotsFired >= this.m_pfTotalShots) {
        this.m_pfActive = false;
      }
      return;
    }

    if (this.m_pendingUseActionRem > 0) {
      this.m_pendingUseActionRem -= dt * chillRate;
      if (this.m_pendingUseActionRem <= 0) {
        this.m_pendingUseActionRem = -1;
        const target = cppFindLaneTarget(board, p);
        this.onPlantDying(target, 0, board, props);
      }
      return;
    }

    p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.6) - dt * chillRate;
    if (p.fireTimer <= 0) {
      const laneZ = cppFindLaneTarget(board, p);
      if (laneZ) {
        const act0 = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || null;
        const cMin = Math.max(0.45, Number((act0 && act0.CooldownTimeMin) ?? p.fireIntervalMin ?? p.fireInterval ?? 1.35));
        const cMax = Math.max(cMin, Number((act0 && act0.CooldownTimeMax) ?? p.fireIntervalMax ?? cMin));
        // PlantFramework::vfunc_20 (0x7c7224): samples next attack cooldown uniformly in [CooldownTimeMin, CooldownTimeMax]
        p.fireTimer = cMin + Math.random() * (cMax - cMin);

        const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const atkDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
          ? rigApi.getClipDuration(pam, "attack", 37.0 / 30.0)
          : (37.0 / 30.0);
        const useActionAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
          ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 14.0 / 30.0)
          : (14.0 / 30.0);
        if (typeof board._triggerPlantAttackAnim === "function") {
          board._triggerPlantAttackAnim(p, atkDur, "attack");
        }
        this.m_pendingUseActionRem = Math.max(1.0 / 60.0, useActionAt);
      } else {
        p.fireTimer = 0.2;
      }
    }
  }

  // PlantPvine::vfunc_7 @ 0xfe014c
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xfe014c: resolves PvineProps via sub_fdfe70 (0xfdfe70), creates ComponentFamilyConditionRadius "BoostRadius"
    // via sub_fe0370 (0xfe0370) and configures it from PvineProps+456 via sub_1195708 (0x1195708), then attaches
    // POPANIM_EFFECTS_PVINE_EFFECT via sub_fdfa38 (0xfdfa38).
    cppEnsurePvineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolvePvineProps(b, p, tierProps);
    this.m_boostRadiusComponent = cppBuildBoostRadiusComponent(props);
    this.m_pvineInitialized = true;
    if (p) {
      p._pvineBoostMult = this.m_boostRadiusComponent.additionalValue;
    }
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_PVINE_EFFECT");
    }
    return cppAttachPvineAuraEffect(this);
  }

  // PlantPvine::vfunc_18 @ 0xfdffcc
  onPlantDying(target = null, actionIndex = 0, board = null, tierProps = null) {
    // 0xfdffcc: calls PlantFramework::vfunc_39 (0x7c9e38); if Plant Food is active returns 0 (suppressing normal
    // weapon projectile), otherwise spawns Action[actionIndex] projectile via sub_1276144 (0x1276144).
    cppEnsurePvineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      return 0;
    }
    if (typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }
    const props = cppResolvePvineProps(b, p, tierProps);
    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
    const cellW = Number((shared && shared.CELL_W) ?? 80.0);
    const cellH = Number((shared && shared.CELL_H) ?? 95.0);
    const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.75);
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
    const bpxY = cellH / 76.0;

    const idx = Math.max(0, Math.trunc(Number(actionIndex || 0)));
    const act = (Array.isArray(p.actions) && p.actions[idx]) || (Array.isArray(props.Actions) && props.Actions[idx]) || null;
    const projSpec = (act && act.projSpec) || p.projectileSpec || null;
    const so = (act && act.SpawnOffset)
      ? [Number(act.SpawnOffset.x ?? 35), Number(act.SpawnOffset.y ?? -32)]
      : ((projSpec && projSpec.spawnOffset) || [35, -32]);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const sx = footX + so[0] * boardToPx;
    const sy = footY + so[1] * bpxY;
    const spdPx = ((projSpec && projSpec.speed) ? Number(projSpec.speed) * boardToPx : Number(p.projSpeed || 320 * boardToPx));

    const pr = b._makeProjectileFromPlant(p, sx, sy, p.row, spdPx, 0, 1.0, projSpec, target && target.row !== undefined ? target : null);
    if (pr) {
      b.projectiles.push(pr);
      const launchSfx = (act && act.ProjectileLaunchSound) || "Play_Throw";
      if (launchSfx && typeof b._playSfx === "function") {
        b._playSfx(launchSfx);
      }
    }
    return pr || 0;
  }

  // PlantPvine::vfunc_38 @ 0xfe0028
  fireAttack(board = null, dt = 0, tierProps = null) {
    // 0xfe0028: steps PeashooterPlantfood streamer (this + 16) via sub_7d7d1c (0x7d7d1c):
    // after plantfood_start delay (+0x14), emits floor((elapsed - delay) * rate) - shotsFired projectiles up to
    // PlantFoodProjectileCount (+0xc = 60), offsetting lane depth by sin(shotIdx * 10) * 5 BU and scaling speed by U(1.0, 1.7).
    cppEnsurePvineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.m_pfActive || typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }
    this.m_pfElapsed += Math.max(0, Number(dt || 0));
    const activeSpan = this.m_pfElapsed - this.m_pfStartDelay;
    if (activeSpan < 0) {
      return 0;
    }
    const props = cppResolvePvineProps(b, p, tierProps);
    const targetFired = Math.min(this.m_pfTotalShots, Math.floor(activeSpan * this.m_pfRate + 1e-6));
    const toSpawn = targetFired - this.m_pfShotsFired;
    if (toSpawn <= 0) {
      return 0;
    }

    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
    const cellW = Number((shared && shared.CELL_W) ?? 80.0);
    const cellH = Number((shared && shared.CELL_H) ?? 95.0);
    const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.75);
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
    const bpxY = cellH / 76.0;

    const act0 = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || null;
    const pfSpec = p.pfProjectileSpec || (act0 && act0.projSpec) || p.projectileSpec || null;
    const so = (act0 && act0.SpawnOffset)
      ? [Number(act0.SpawnOffset.x ?? 35), Number(act0.SpawnOffset.y ?? -32)]
      : ((pfSpec && pfSpec.spawnOffset) || [35, -32]);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const sx = footX + so[0] * boardToPx;
    const sy = footY + so[1] * bpxY;
    const baseSpdPx = ((pfSpec && pfSpec.speed) ? Number(pfSpec.speed) * boardToPx : Number(p.projSpeed || 320 * boardToPx));
    const baseDmg = Number((pfSpec && pfSpec.baseDamage) ?? p.dmg ?? 20);

    for (let k = 0; k < toSpawn; k++) {
      const shotIdx = this.m_pfShotsFired;
      const depthOffPx = Math.sin(shotIdx * 10.0) * 5.0 * bpxY;
      const streamPr = b._makeProjectileFromPlant(p, sx, sy, p.row, baseSpdPx, 0, 1.0, pfSpec);
      if (streamPr) {
        // sub_7d7d1c (0x7d7d1c): Mersenne Twister speed jitter in [1.0, 1.7] (s14 = 1.0f, s12 = 0.7f)
        streamPr.vx *= 1.0 + Math.random() * 0.7;
        streamPr.y += depthOffPx;
        streamPr.startY += depthOffPx;
        streamPr.groundY += depthOffPx;
        streamPr.dmg = baseDmg;
        b.projectiles.push(streamPr);
      }
      this.m_pfShotsFired += 1;
    }
    if (this.m_pfShotsFired >= this.m_pfTotalShots && Number(p.pfTimer || 0) <= 0) {
      this.m_pfActive = false;
    }
    return toSpawn;
  }

  // PlantPvine::vfunc_40 @ 0xfdfe08
  isInstantOrSingleUsePlant() {
    // 0xfdfe08: returns 1 (Pea Vine accepts Plant Food activation)
    return 1;
  }

  // PlantPvine::vfunc_41 @ 0xfdfe10
  activatePlantFood(board = null, _prof = null, tierProps = null, pam = null, rigApi = null) {
    // 0xfdfe10: calls PlantFramework::vfunc_41 (0x7c8834), queries plantfood_start duration via PlantAnimRig::vfunc_49(0)
    // (0x5c7124; PlantAnimRig_Pvine::vfunc_57..59 @ 0x1025bd8, 0x1025c04, 0x1025c30), and initializes PeashooterPlantfood
    // via sub_7d7c80 (0x7d7c80) with PlantFoodProjectileCount (+0x1c4 = 60) and PlantFoodDurationSeconds (+0x54 = 2.0s).
    cppEnsurePvineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolvePvineProps(b, p, tierProps);
    if (!this.m_pvineInitialized) {
      this.initPlantFramework(b, null, props);
    }
    const pfDur = Math.max(0.5, Number(p.pfDuration || props.PlantFoodDurationSeconds || 2.0));
    const pfCnt = Math.max(1, Math.round(Number(p.pfProjectileCount || props.PlantFoodProjectileCount || 60)));
    const usePam = pam || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const api = rigApi || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    const stDur = (api && usePam && usePam.clips && usePam.clips.plantfood_start && typeof api.getClipDuration === "function")
      ? api.getClipDuration(usePam, "plantfood_start", 4.0 / 30.0)
      : (4.0 / 30.0);
    const lpDur = (api && usePam && usePam.clips && usePam.clips.plantfood_loop && typeof api.getClipDuration === "function")
      ? api.getClipDuration(usePam, "plantfood_loop", 3.0 / 30.0)
      : (3.0 / 30.0);
    const enDur = (api && usePam && usePam.clips && usePam.clips.plantfood_end && typeof api.getClipDuration === "function")
      ? api.getClipDuration(usePam, "plantfood_end", 21.0 / 30.0)
      : (21.0 / 30.0);

    p._pfClipSeq = [
      { clip: "plantfood_start", dur: stDur, loop: false },
      { clip: "plantfood_loop", dur: pfDur, loop: true, oneLoopDur: lpDur },
      { clip: "plantfood_end", dur: enDur, loop: false },
    ];
    p.pfTimer = stDur + pfDur + enDur;
    p.pfElapsed = 0;
    p.pfDurationActual = pfDur;
    p.pfProjectileCount = pfCnt;
    p.pfStreamRem = 0;

    this.m_pfActive = true;
    this.m_pfTotalShots = pfCnt;
    this.m_pfRate = pfCnt / pfDur;
    this.m_pfStartTime = Number(b.time || 0);
    this.m_pfShotsFired = 0;
    this.m_pfStartDelay = stDur;
    this.m_pfElapsed = 0;
    return 1;
  }

  // PlantPvine::vfunc_92 @ 0xfe042c
  onShadowOrNetworkPowered() {
    // 0xfe042c: tail-calls sub_fdfce8 (0xfdfce8) to hide POPANIM_EFFECTS_PVINE_EFFECT when occupied/powered
    cppEnsurePvineFields(this);
    return cppDetachPvineAuraEffect(this);
  }

  // PlantPvine::vfunc_93 @ 0xfe0434
  onShadowOrNetworkDepowered() {
    // 0xfe0434: tail-calls sub_fdfa38 (0xfdfa38) to restore POPANIM_EFFECTS_PVINE_EFFECT when unoccupied/depowered
    cppEnsurePvineFields(this);
    return cppAttachPvineAuraEffect(this);
  }

  // PlantPvine::vfunc_116 @ 0xfe043c
  resetAttackAndReloadState(board = null, tierProps = null) {
    // 0xfe043c: looks up attached "BoostRadius" component via sub_63fa58 (0x63fa58), dynamic-casts to
    // ComponentFamilyConditionRadius (sub_1194f78 @ 0x1194f78), and re-applies PvineProps+456 via sub_1195708 (0x1195708).
    cppEnsurePvineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolvePvineProps(b, p, tierProps);
    this.m_boostRadiusComponent = cppBuildBoostRadiusComponent(props);
    if (p) {
      p._pvineBoostMult = this.m_boostRadiusComponent.additionalValue;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPvine } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
