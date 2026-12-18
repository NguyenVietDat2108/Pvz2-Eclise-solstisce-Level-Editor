// PlantNightshade.mjs
// Pure ES6 implementation of libPVZ2.so PlantNightshade.
// RTTI Inheritance: PlantNightshade -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2459bd8 (121 virtual slots)
// Bound Solstice Entities: nightshade

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveNightshadePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveNightshadeProps(board, p, tierProps = null) {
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

function cppResolveNightshadeProfile(board, p, prof = null) {
  if (prof && typeof prof === "object") {
    return prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppIsNightshadeShadowPowered(p) {
  // sub_127bbdc (0x127bbdc): true when plant is powered by Moonflower / NoctarineCloud / Conceal-mint shadow aura
  return Boolean(p && (p.shadowPowered || p.powered));
}

function cppSetNightshadeLeafCount(self, leafCount) {
  // sub_e8e460 (0xe8e460): clamps leaf count into [0, getMaxPlantHealth()] and updates PlantAnimRig_Nightshade leaf layers
  const maxLeaves = Math.max(1, Number(self.getMaxPlantHealth() || 3));
  const clamped = Math.max(0, Math.min(maxLeaves, Math.trunc(Number(leafCount) || 0)));
  self.m_currentLeafCount = clamped;
  const p = cppResolveNightshadePlant(self);
  if (p) {
    p.nightshadeLeaves = clamped;
  }
  return clamped;
}

function cppSyncNightshadeRigLayers(self) {
  // sub_e8e598 (0xe8e598): toggles shade_* vs shade_dark_* and PF loose petal layers on PlantAnimRig_Nightshade
  const p = cppResolveNightshadePlant(self);
  if (!p) {
    return 0;
  }
  p.nightshadeLeaves = self.m_currentLeafCount;
  p.pfPermanentBoost = Boolean(self.m_plantfooded);
  p._nightshadeShadowVisual = cppIsNightshadeShadowPowered(p);
  return 1;
}

function cppEnterNightshadeState(self, board, nextState) {
  // sub_e8e828 (0xe8e828): transitions m_plant state (+0x9c) between 10 (idle), 11 (melee slap), and 12 (ranged throw)
  self.m_state = nextState;
  const p = cppResolveNightshadePlant(self);
  if (!p) {
    return 0;
  }
  p._nightshadeState = nextState;
  if (nextState === 10) {
    self.m_attackUseActionFired = false;
    self.m_attackClipDur = 0;
    self.m_attackElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
  } else if (nextState === 11 || nextState === 12) {
    self.removePlantEntity(board);
  }
  return 1;
}

function cppSelectNightshadeWeaponActionIndex(self, isPfActive) {
  // sub_e8f724 (0xe8f724): selects Actions[1] during Plant Food, Actions[3] when permanently upgraded (u8_18 != 0), else Actions[0]
  if (isPfActive) {
    return 1;
  }
  return self.m_plantfooded ? 3 : 0;
}

function cppStepNightshadeLeafRegen(self, board, p, pProps, stepDt) {
  // sub_e8ec50 (0xe8ec50): regenerates 1 leaf every LeafRespawnCooldown seconds ONLY while shadow-powered (sub_127bbdc)
  const maxLeaves = self.getMaxPlantHealth();
  if (!cppIsNightshadeShadowPowered(p) || self.m_currentLeafCount >= maxLeaves) {
    self.m_leafRegenTimer = Infinity;
    return 0;
  }
  const respawnCd = Math.max(0.1, Number(pProps.LeafRespawnCooldown ?? 1.0));
  if (!Number.isFinite(self.m_leafRegenTimer)) {
    self.m_leafRegenTimer = respawnCd;
    return 0;
  }
  self.m_leafRegenTimer -= stepDt;
  if (self.m_leafRegenTimer <= 0) {
    cppSetNightshadeLeafCount(self, self.m_currentLeafCount + 1);
    self.m_leafRegenTimer = self.m_currentLeafCount < maxLeaves ? respawnCd : Infinity;
    return 1;
  }
  return 0;
}

function cppFindNightshadeMeleeTargets(board, p, pProps) {
  // sub_e8f214 (0xe8f214): queries enemy zombies in Actions[2].RectTriggerRange ({mX: -25, mY: -50, mWidth: 120, mHeight: 150} BU)
  if (!board || !p || !Array.isArray(board.zombies)) {
    return [];
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const cols = Number((shared && shared.COLS) ?? 9);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const act2 = (Array.isArray(p.actions) && p.actions[2]) || (Array.isArray(pProps.Actions) && pProps.Actions[2]) || null;
  const rect = (act2 && act2.RectTriggerRange) || { mX: -25, mY: -50, mWidth: 120, mHeight: 150 };
  const minX = footX + Number(rect.mX ?? -25) * boardToPx;
  const maxX = minX + Number(rect.mWidth ?? 120) * boardToPx;
  const rightLimit = lawnX + (cols + 0.35) * cellW;
  return board.zombies.filter((z) => {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
      return false;
    }
    if (z.row !== p.row) {
      return false;
    }
    if (z.x < minX || z.x > maxX || z.x > rightLimit) {
      return false;
    }
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
      return false;
    }
    return true;
  });
}

function cppExecuteNightshadeMeleeSlap(self, board, pProps) {
  // sub_e8fbd8 (0xe8fbd8): deals PFMeleeDamage when m_plantfooded (u8_18 != 0) else MeleeDamage to melee target(s) in Actions[2]
  const p = cppResolveNightshadePlant(self);
  if (!board || !p) {
    return 0;
  }
  const props = cppResolveNightshadeProps(board, p, pProps);
  const prof = cppResolveNightshadeProfile(board, p, null);
  const suf = (prof && prof.suffixStats) || {};
  const targets = cppFindNightshadeMeleeTargets(board, p, props);
  if (!targets.length) {
    return 0;
  }
  const rawDmg = self.m_plantfooded
    ? Number(suf.Nightshade_PFMeleeDamage ?? suf.PFMeleeDamage ?? props.PFMeleeDamage ?? 600)
    : Number(suf.Nightshade_MeleeDamage ?? suf.MeleeDamage ?? props.MeleeDamage ?? 200);
  if (typeof board._damageZombie === "function") {
    for (let i = 0; i < targets.length; i++) {
      board._damageZombie(targets[i], rawDmg, true, [], false, { damageFlags: ["bypass_shield"] });
    }
  }
  return 1;
}

function cppHasNightshadeLaneTarget(board, p) {
  // PlantFramework::vfunc_33 (0x7c71e0): checks targetable enemy zombies ahead in Nightshade's lane
  if (!board || !p || !Array.isArray(board.zombies)) {
    return false;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cols = Number((shared && shared.COLS) ?? 9);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const maxBoardX = lawnX + (cols + 0.25) * cellW;
  return board.zombies.some((z) => {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
      return false;
    }
    if (z.row !== p.row || z.x < footX - 10 || z.x > maxBoardX) {
      return false;
    }
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
      return false;
    }
    return true;
  });
}

export class PlantNightshade extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2459bd8",
    virtualSlotCount: 121,
    rttiChain: ["PlantNightshade", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["nightshade"],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "use_action"],
  });

  constructor(plantEntity, className = "PlantNightshade") {
    super(plantEntity, className);
    this.m_currentLeafCount = 3;
    this.m_leafRegenTimer = Infinity;
    this.m_plantfooded = false;
    this.m_pfActive = false;
    this.m_state = 10;
    this.m_rangedCooldownRem = 0;
    this.m_attackClipDur = 0;
    this.m_attackUseActionAt = 40.0 / 30.0;
    this.m_attackElapsed = 0;
    this.m_attackUseActionFired = false;
  }

  // PlantNightshade::vfunc_7 @ 0xe8e41c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe8e41c: clears m_plantfooded (u8_18 = 0), sets m_leafRegenTimer = FLT_MAX (0x7f7fffff),
    // sets leaf count to 3 via sub_e8e460, syncs rig layers via sub_e8e598, and enters state 10 via sub_e8e828.
    this.m_plantfooded = false;
    this.m_pfActive = false;
    this.m_leafRegenTimer = Infinity;
    this.m_rangedCooldownRem = 0;
    cppSetNightshadeLeafCount(this, this.getMaxPlantHealth());
    cppSyncNightshadeRigLayers(this);
    return cppEnterNightshadeState(this, board, 10);
  }

  // PlantNightshade::vfunc_18 @ 0xe8f888
  onPlantDying(board = null, prof = null, isPfOverride = null) {
    // 0xe8f888: fires ranged Nightshade leaf projectile when in state 12 or Plant Food active (PlantFramework::vfunc_39),
    // selects action index via sub_e8f724 (1 = PF, 3 = upgraded, 0 = normal), plays Wwise event via sub_10b0608,
    // and spawns projectile via sub_1276144.
    const p = cppResolveNightshadePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const inPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(this.m_pfActive || Number(p.pfTimer || 0) > 0);
    if (this.m_state !== 12 && !inPf) {
      return 0;
    }
    const actIdx = cppSelectNightshadeWeaponActionIndex(this, inPf);
    p._activeActionIdx = actIdx;
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_NightShade_Fire");
    }
    const props = cppResolveNightshadeProps(b, p, prof && prof.tierProps);
    const resolvedProf = cppResolveNightshadeProfile(b, p, prof);
    const suf = (resolvedProf && resolvedProf.suffixStats) || {};
    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const lawnY = Number((shared && shared.LAWN_Y) ?? 180.0);
    const cellW = Number((shared && shared.CELL_W) ?? 98.304);
    const cellH = Number((shared && shared.CELL_H) ?? 116.0);
    const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
    const bpxY = cellH / 76.0;
    const sRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (sRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);

    const actObj = (Array.isArray(p.actions) && p.actions[actIdx]) || (Array.isArray(p.actions) && p.actions[0]) || null;
    const baseSpec = (actObj && actObj.projSpec) || (inPf ? p.pfProjectileSpec : p.projectileSpec) || null;
    const so = (baseSpec && baseSpec.spawnOffset) || (actObj && actObj.SpawnOffset ? [actObj.SpawnOffset.x || 30, actObj.SpawnOffset.y || -35] : [30, -35]);
    const sx = footX + Number(so[0] ?? 30) * boardToPx;
    const sy = footY + Number(so[1] ?? -35) * bpxY;

    let dmg = Number((baseSpec && baseSpec.baseDamage) || p.dmg || 100);
    let spdBu = Number((baseSpec && baseSpec.speed) || 300);
    if (actIdx === 1) {
      dmg = Number(suf.ActionDamagePlantfood ?? props.ActionDamagePlantfood ?? (actObj && (actObj.DamagePF ?? actObj.Damage)) ?? (baseSpec && baseSpec.baseDamage) ?? 600);
      spdBu = Number(suf.ActionXVelocityPlantfood ?? props.ActionXVelocityPlantfood ?? (baseSpec && baseSpec.speed) ?? 320);
    } else if (actIdx === 3) {
      dmg = Number(suf.ActionDamageUpgraded ?? props.ActionDamageUpgraded ?? (baseSpec && baseSpec.baseDamage) ?? 150);
      spdBu = Number(suf.ActionXVelocityUpgraded ?? props.ActionXVelocityUpgraded ?? (baseSpec && baseSpec.speed) ?? 320);
    }
    if (typeof b._makeProjectileFromPlant === "function" && Array.isArray(b.projectiles)) {
      const customSpec = baseSpec
        ? Object.assign({}, baseSpec, {
            baseDamage: dmg,
            pierces: actIdx === 1 ? true : Boolean(baseSpec.pierces),
            _isPfShot: actIdx === 1,
          })
        : null;
      const pr = b._makeProjectileFromPlant(p, sx, sy, p.row, spdBu * boardToPx, 0, 1.0, customSpec);
      pr.dmg = dmg;
      if (actIdx === 1) {
        pr.pierce = true;
        pr.diesOnImpact = false;
      }
      b.projectiles.push(pr);
    }
    return 1;
  }

  // PlantNightshade::vfunc_28 @ 0xe90008
  getMaxPlantHealth() {
    // 0xe90008: returns constant 3 (maximum Nightshade leaf charges)
    return 3;
  }

  // PlantNightshade::vfunc_33 @ 0xe8f69c
  updatePlantExpiration(board = null, _tierProps = null) {
    // 0xe8f69c: returns 0 while in state 11 or 12; requires m_currentLeafCount >= 1 AND shadow-powered (sub_127bbdc);
    // checks lane target for weapon action sub_e8f724 via PlantFramework::vfunc_33 (0x7c71e0) and sets state 12.
    const p = cppResolveNightshadePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (this.m_state === 11 || this.m_state === 12) {
      return 0;
    }
    if (this.m_currentLeafCount < 1 || !cppIsNightshadeShadowPowered(p)) {
      return 0;
    }
    if (!cppHasNightshadeLaneTarget(b, p)) {
      return 0;
    }
    this.m_state = 12;
    p._nightshadeState = 12;
    return 1;
  }

  // PlantNightshade::vfunc_36 @ 0xe8eb9c
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe8eb9c: runs shadow leaf regeneration sub_e8ec50; when in state 10 with >= 1 leaf and NOT shadow-powered,
    // checks melee trigger sub_e8f214 and enters state 11 via sub_e8e828; syncs rig layers via sub_e8e598.
    const p = cppResolveNightshadePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return false;
    }
    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      cppSyncNightshadeRigLayers(this);
      return true;
    }
    const props = cppResolveNightshadeProps(b, p, pProps);
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1.0));

    cppStepNightshadeLeafRegen(this, b, p, props, stepDt);

    if (this.m_rangedCooldownRem > 0) {
      this.m_rangedCooldownRem = Math.max(0, this.m_rangedCooldownRem - stepDt);
    }

    if (this.m_state === 11 || this.m_state === 12) {
      this.m_attackElapsed += stepDt;
      p.attackAnimElapsed = this.m_attackElapsed;
      p.attackAnimTimer = Math.max(0.001, this.m_attackClipDur - this.m_attackElapsed);
      if (!this.m_attackUseActionFired && this.m_attackElapsed >= this.m_attackUseActionAt) {
        this.m_attackUseActionFired = true;
        this.onPlantAnimEvent(b, "use_action", props);
      }
      if (this.m_attackElapsed >= this.m_attackClipDur) {
        this.syncPlantAnimRigClips("attack", b);
      }
      cppSyncNightshadeRigLayers(this);
      return true;
    }

    if (this.m_state === 10) {
      if (this.m_rangedCooldownRem <= 0 && this.updatePlantExpiration(b, props)) {
        const actIdx = cppSelectNightshadeWeaponActionIndex(this, false);
        const actCfg = (Array.isArray(props.Actions) && props.Actions[actIdx]) || (Array.isArray(p.actions) && p.actions[actIdx]) || null;
        const cdMax = Number((actCfg && (actCfg.CooldownTimeMax ?? actCfg.CooldownTimeMin)) ?? p.fireInterval ?? 4.2);
        this.m_rangedCooldownRem = Math.max(0.2, cdMax);
        this.removePlantEntity(b);
      } else if (this.m_currentLeafCount >= 1 && !cppIsNightshadeShadowPowered(p)) {
        const meleeHits = cppFindNightshadeMeleeTargets(b, p, props);
        if (meleeHits.length > 0) {
          cppEnterNightshadeState(this, b, 11);
        }
      }
    }

    cppSyncNightshadeRigLayers(this);
    return true;
  }

  // PlantNightshade::vfunc_40 @ 0x10177b0
  isInstantOrSingleUsePlant() {
    // 0x10177b0: returns 1 (Nightshade accepts Plant Food)
    return 1;
  }

  // PlantNightshade::vfunc_41 @ 0xe8ffdc
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe8ffdc: sets m_plantfooded = 1 (u8_18 = 1, permanent upgraded leaves), syncs rig layers via sub_e8e598,
    // and delegates to PlantFramework::vfunc_41 (0x7c8834) to play "plantfood" (47f @ 30fps, use_action @ f30).
    const p = cppResolveNightshadePlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_plantfooded = true;
    this.m_pfActive = true;
    cppSetNightshadeLeafCount(this, this.getMaxPlantHealth());
    cppSyncNightshadeRigLayers(this);
    if (!p || !b) {
      return 0;
    }
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDur = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 47.0 / 30.0)
      : (47.0 / 30.0);
    const fireAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 30.0 / 30.0)
      : (30.0 / 30.0);
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    if (Array.isArray(b.pendingAmbushActions)) {
      for (let li = 0; li < 3; li++) {
        b.pendingAmbushActions.push({
          rem: Math.max(0.05, fireAt + li * 0.08),
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            this.onPlantDying(b, prof || (tierProps ? { tierProps } : null), true);
          },
        });
      }
      b.pendingAmbushActions.push({
        rem: Math.max(0.1, pfDur),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantFoodEnded(b);
        },
      });
    }
    return 1;
  }

  // PlantNightshade::vfunc_42 @ 0xe90014
  onPlantFoodEnded(board = null) {
    // 0xe90014: calls PlantFramework::vfunc_42 (0x7c8cc4), regrows all 3 leaves via sub_e8e460(this, 3),
    // and returns to state 10 via sub_e8e828(this, 10) while keeping u8_18 = 1 permanent upgrade.
    this.m_pfActive = false;
    cppSetNightshadeLeafCount(this, this.getMaxPlantHealth());
    cppSyncNightshadeRigLayers(this);
    return cppEnterNightshadeState(this, board, 10);
  }

  // PlantNightshade::vfunc_59 @ 0xe8f994
  removePlantEntity(board = null) {
    // 0xe8f994: triggers PlantAnimRig::vfunc_34 ("attack", 54f = 1.80s) with "onAnimStoppedCallback" bound to syncPlantAnimRigClips
    const p = cppResolveNightshadePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p) {
      return 0;
    }
    const pam = b && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const atkDur = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "attack", 54.0 / 30.0)
      : (54.0 / 30.0);
    const useAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 40.0 / 30.0)
      : (40.0 / 30.0);
    this.m_attackClipDur = Math.max(0.2, atkDur);
    this.m_attackUseActionAt = Math.max(0.05, Math.min(this.m_attackClipDur - 0.02, useAt));
    this.m_attackElapsed = 0;
    this.m_attackUseActionFired = false;
    p.attackClipKey = "attack";
    p.attackAnimElapsed = 0;
    p.attackAnimTimer = this.m_attackClipDur;
    return 1;
  }

  // PlantNightshade::vfunc_86 @ 0xe8faf8
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    // 0xe8faf8: handles PopAnim command "use_action" (len 10) at attack frame 40:
    // state 12 -> fires ranged leaf via onPlantDying and decrements m_currentLeafCount via sub_e8e460;
    // state 11 -> applies melee slap damage via sub_e8fbd8 and decrements m_currentLeafCount if hit succeeded.
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const p = cppResolveNightshadePlant(this);
    const b = board || (p && p.m_board) || null;
    if (this.m_state === 12) {
      this.onPlantDying(b, null, false);
    } else if (this.m_state === 11) {
      if (!cppExecuteNightshadeMeleeSlap(this, b, pProps)) {
        return 0;
      }
    } else {
      return 0;
    }
    if (this.m_currentLeafCount > 0) {
      const nextCount = this.m_currentLeafCount - 1;
      cppSetNightshadeLeafCount(this, nextCount);
      if (p && cppIsNightshadeShadowPowered(p) && !Number.isFinite(this.m_leafRegenTimer)) {
        const props = cppResolveNightshadeProps(b, p, pProps);
        this.m_leafRegenTimer = Math.max(0.1, Number(props.LeafRespawnCooldown ?? 1.0));
      }
    }
    return 1;
  }

  // PlantNightshade::vfunc_96 @ 0xe8ffbc
  syncPlantAnimRigClips(_clipName = "", board = null) {
    // 0xe8ffbc: onAnimStoppedCallback — when current state is 11 or 12, transitions back to state 10 via sub_e8e828
    if (this.m_state === 11 || this.m_state === 12) {
      return cppEnterNightshadeState(this, board, 10);
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantNightshade } }]);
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
