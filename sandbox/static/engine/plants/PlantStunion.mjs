import {setNativePlantCollisionPassThrough} from "./NativePlantCollisionByte.mjs";
// PlantStunion.mjs
// Pure ES6 implementation of libPVZ2.so PlantStunion.
// RTTI Inheritance: PlantStunion -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2457408 (121 virtual slots)
// Bound Solstice Entities: stunion

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, rows, plantCellY, boardToPx, bpxY };
}

function cppResolveStunionProfile(board, p) {
  if (!board || !p) return null;
  const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase())) || null;
  if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
    return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveStunionProps(board, p, tierProps, prof) {
  // sub_e7837c (0xe7837c) -> sub_e77600 (0xe77600): resolves Plant::m_propertySheet and dynamic-casts to StunionProps
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppResolvePoisonDps(prof, props) {
  // PLANTPROPERTIES.json StunionDefault PoisonDPS (+0x1c8) & PLANTLEVELS.json stunion Stunion_PoisonDPS
  const suf = (prof && prof.suffixStats) || {};
  const flt = (prof && prof.floatStats) || {};
  return Number(suf.PoisonDPS ?? flt.Stunion_PoisonDPS ?? (props && props.PoisonDPS) ?? 0);
}

function cppIsStunableBySubSystem(z) {
  // sub_9b3d48 (0x9b3d48): PlantStunionSubSystem excludes treasureyeti, ZombieMech, ZombieZombossMech,
  // and zombies carrying immunity conditions 31, 34, or 60.
  if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) return false;
  if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle) return false;
  const zType = String(z.typeName || z.id || "").toLowerCase();
  if (zType === "treasureyeti") return false;
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  if (chain.includes("ZombieMech") || chain.includes("ZombieZombossMech") || z.isZombossMech) return false;
  return true;
}

function cppBuildBoardTriggerRect(board, p, rectSpec, fallback) {
  const r = rectSpec || fallback;
  const posX = (p && p.worldX != null && board && typeof board._screenToBoardX === "function")
    ? board._screenToBoardX(p.worldX)
    : (232.0 + Number((p && p.col) || 0) * 64.0);
  const effRow = (p && p.cartRef && typeof p.cartRef.rowPos === "number")
    ? p.cartRef.rowPos
    : Number((p && p.row) || 0);
  const posY = 222.0 + effRow * 76.0;
  return {
    mX: Math.trunc(posX + Number(r.mX ?? fallback.mX)),
    mY: Math.trunc(posY + Number(r.mY ?? fallback.mY)),
    mWidth: Number(r.mWidth ?? fallback.mWidth) | 0,
    mHeight: Number(r.mHeight ?? fallback.mHeight) | 0,
  };
}

function cppApplyStunSubSystemInRect(board, p, trigRect, rowList, stunDur, poisonDps) {
  // sub_9b3fb0 (0x9b3fb0) -> sub_9b4100 (0x9b4100) -> sub_9b4d64 (0x9b4d64): stuns eligible zombies in rect,
  // spawns POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD per stunned target, and applies condition 45 (poisoned) if PoisonDPS > 0.
  if (!board || !Array.isArray(board.zombies)) return 0;
  const stunTok = typeof board._h2_condName === "function" ? (board._h2_condName(2) || "stun") : "stun";
  const poisonTok = typeof board._h2_condName === "function" ? (board._h2_condName(45) || "poisoned") : "poisoned";
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
  }
  const allowedRows = Array.isArray(rowList) && rowList.length > 0 ? new Set(rowList) : null;
  let hitCount = 0;
  for (const z of board.zombies.slice()) {
    if (!cppIsStunableBySubSystem(z)) continue;
    if (allowedRows && !allowedRows.has(z.row)) continue;
    if (typeof board._getZombieCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
      const zHit = board._getZombieCollisionRectBoard(z);
      const zAtk = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(z) : null;
      const overlaps = board._rectsOverlapStrictBoard(trigRect, zHit) || (zAtk && board._rectsOverlapStrictBoard(trigRect, zAtk));
      if (!overlaps) continue;
    }
    if (typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(z, stunTok, stunDur, { stunGasFx: true });
      if (poisonDps > 0 && poisonTok) {
        board._applyZombieCondition(z, poisonTok, stunDur, { poisonDps });
      }
    }
    hitCount += 1;
  }
  return hitCount;
}

function cppSpawnPlantFoodGasClouds(self, board, p, prof, props) {
  // sub_e78064 (0xe78064) -> sub_e7848c (0xe7848c): builds 3-row array [row-1, row, row+1], applies immediate
  // sub_9b3fb0 poison/stun rect if PoisonDPS > 0, and launches StunionPlantfood (StunionGasProjectile) on every
  // valid board row in [row-1, row, row+1] with distance = PlantfoodProjectileDistance * 64.0f BU plus static
  // POPANIM_EFFECTS_STUNION_PF_BURPCLOUD_PROJECTILE "spawn" cloud at StaticGasCloudPAMOffset (+0x1cc).
  const { lawnX, lawnY, cellW, cellH, rows, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
  const baseRow = Math.round(Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0));
  const targetRows = [baseRow - 1, baseRow, baseRow + 1].filter((r) => r >= 0 && r < rows);

  const pfAct = (Array.isArray(p.actions) && p.actions[1]) || {};
  const stunDur = Math.max(1.0, Number(pfAct.StunDuration ?? p.stunDuration ?? 20.0));
  const poisonDps = cppResolvePoisonDps(prof, props);
  if (poisonDps > 0) {
    const pfTrigRect = cppBuildBoardTriggerRect(
      board,
      p,
      pfAct.RectTriggerRange,
      { mX: -30, mY: -120, mWidth: 120, mHeight: 210 }
    );
    cppApplyStunSubSystemInRect(board, p, pfTrigRect, targetRows, stunDur, poisonDps);
  }

  const pfSpec = pfAct.projSpec
    || p.pfProjectileSpec
    || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("StunionPlantfood") : null);
  const distTiles = Math.max(
    1.0,
    Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodProjectileDistance) ?? props.PlantfoodProjectileDistance ?? 4.0)
  );
  const gasOff = props.StaticGasCloudPAMOffset || { x: 0, y: -30 };
  const offX = Number(gasOff.x ?? 0);
  const offY = Number(gasOff.y ?? -30);
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const stunTok = typeof board._h2_condName === "function" ? (board._h2_condName(2) || "stun") : "stun";

  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_STUNION_PF_BURPCLOUD_PROJECTILE");
  }

  let spawned = 0;
  for (let ri = 0; ri < targetRows.length; ri++) {
    const r = targetRows[ri];
    const rowFootY = lawnY + (r + plantCellY) * cellH - (p.cartRef && r === baseRow ? 8 : 0);
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_EFFECTS_STUNION_PF_BURPCLOUD_PROJECTILE",
        clip: "spawn",
        x: footX + (-32.0 + offX) * boardToPx,
        y: rowFootY + offY * bpxY,
        scale: 1.0,
        elapsed: 0,
        dur: 89.0 / 30.0,
      });
    }
    if (pfSpec && typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
      const spdBu = Math.max(40.0, Number(pfSpec.speed || 100.0));
      // sub_1276144 (0x1276144) & PROJECTILETYPES.json StunionPlantfood InitialScale: {"Min": 0.95, "Max": 1.05}
      const scaleSample = 0.95 + Math.random() * 0.10;
      const customSpec = Object.assign({}, pfSpec, {
        pierces: true,
        diesOnImpact: false,
        _isPfShot: true,
        _scaleMult: scaleSample,
      });
      const pr = board._makeProjectileFromPlant(
        p,
        footX + (20.0 + offX) * boardToPx,
        rowFootY + offY * bpxY,
        r,
        spdBu * boardToPx,
        0,
        1.0,
        customSpec
      );
      if (pr) {
        pr.pierce = true;
        pr.diesOnImpact = false;
        pr.groundY = rowFootY;
        pr.zHeightPx = Math.max(0, -offY * bpxY);
        pr.maxLifetime = (distTiles * 64.0) / spdBu;
        pr.stunDur = stunDur;
        pr.overrideStunCond = stunTok;
        pr.stunionPoisonDps = poisonDps;
        pr.clipName = "attack";
        board.projectiles.push(pr);
        spawned += 1;
      }
    }
  }
  return spawned;
}

function cppStartStunionAttack(self, board, p) {
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const dur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "attack", 95.0 / 30.0)
    : (95.0 / 30.0);
  const fireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
    ? rigApi.getClipEventTime(pam, "attack", ["use_special", "use_action"], 30.0 / 30.0)
    : (30.0 / 30.0);
  const hideShadowAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
    ? rigApi.getClipEventTime(pam, "attack", ["hide_shadow"], 81.0 / 30.0)
    : (81.0 / 30.0);

  self.m_state = 2;
  self._attackElapsed = 0;
  self._attackDur = Math.max(0.2, dur);
  self._attackFireAt = Math.max(0, fireAt);
  self._attackHideShadowAt = Math.max(0, hideShadowAt);
  self._firedInhaleSfx = false;
  self._firedAttackSfx = false;
  self._firedSpecial = false;
  self._firedPoofSfx = false;
  self._firedHideShadow = false;

  p.m_state = 2;
  p._stunionTriggered = true;
  p._stunionFired = false;
  p._stunionElapsed = 0;
  p._stunionRem = self._attackDur;
  p._stunionFireAtElapsed = self._attackFireAt;
  p._stunionHideShadowAt = self._attackHideShadowAt;
}

export class PlantStunion extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457408",
    virtualSlotCount: 121,
    rttiChain: ["PlantStunion", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stunion"],
    referencedClipsAndEvents: [
      "Play_Plant_Stunion_Attack_Inhale",
      "Play_Plant_Stunion_Poof",
      "Play_Plant_Stunion_PlantFood_Inhale",
      "Play_Plant_Stunion_PlantFood",
      "hide_shadow",
      "use_action",
      "plantfood_on",
      "plantfood",
      "plantfood_off",
    ],
  });

  constructor(plantEntity, className = "PlantStunion") {
    super(plantEntity, className);
    this.m_hasShadow = true;
    this.m_state = 1;
    this._attackElapsed = 0;
    this._attackDur = 95.0 / 30.0;
    this._attackFireAt = 30.0 / 30.0;
    this._attackHideShadowAt = 81.0 / 30.0;
    this._firedInhaleSfx = false;
    this._firedAttackSfx = false;
    this._firedSpecial = false;
    this._firedPoofSfx = false;
    this._firedHideShadow = false;
    this._pfActionAt = 0.9667;
    this._pfFiredAction = false;
    this._pfInhalePlayed = false;
    this._pfBurpPlayed = false;
    this._cppInited = false;
  }

  // PlantStunion::vfunc_7 @ 0xe77dd4
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xe77dd4: writes this->u8_10 = 1 (shadow enabled) on spawn
    this.m_hasShadow = true;
    this.m_state = 1;
    this._attackElapsed = 0;
    this._firedInhaleSfx = false;
    this._firedAttackSfx = false;
    this._firedSpecial = false;
    this._firedPoofSfx = false;
    this._firedHideShadow = false;
    this._pfFiredAction = false;
    this._pfInhalePlayed = false;
    this._pfBurpPlayed = false;
    this._cppInited = true;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.hasShadow = true;
      p.m_state = 1;
      p._stunionTriggered = false;
      p._stunionFired = false;
      p.renderSortOffset = this.getRenderSortOffset();
    }
  }

  // PlantStunion::vfunc_16 @ 0xe789c4
  setupPlantAnimRig(board = null, tierProps = null) {
    // 0xe789c4: executes normal Stunion stun burst on "use_special" (PAM attack frame 30); resolves StunionProps
    // (+0x1c8 PoisonDPS) and Actions[0] (RectTriggerRange {-30,-50,120,60}, StunDuration), invokes
    // PlantStunionSubSystem (sub_9b2ca0 -> sub_9b3fb0 -> sub_9b4100 -> sub_9b3d48), and sets m_plant+0x129 = 1.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const prof = cppResolveStunionProfile(b, p);
    const props = cppResolveStunionProps(b, p, tierProps, prof);
    const act0 = (Array.isArray(p.actions) && p.actions[0]) || {};
    const stunDur = Math.max(
      1.0,
      Number((prof && prof.stunDuration) ?? act0.StunDuration ?? p.stunDuration ?? props.StunDuration ?? 24.0)
    );
    const poisonDps = cppResolvePoisonDps(prof, props);
    const trigRect = cppBuildBoardTriggerRect(
      b,
      p,
      act0.RectTriggerRange,
      { mX: -30, mY: -50, mWidth: 120, mHeight: 60 }
    );

    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const gasCloudPamId = String(props.StaticGasCloudPAM || "POPANIM_EFFECTS_STUNION_BURPCLOUD");
    const gasOff = props.StaticGasCloudPAMOffset || { x: 0, y: -30 };
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 10 : 0);
    if (typeof b._getPam === "function") {
      b._getPam("popanim", gasCloudPamId);
    }
    if (Array.isArray(b.splats)) {
      b.splats.push({
        pam: gasCloudPamId,
        clip: "animation",
        x: footX + (Number(gasOff.x || 0) + 48.0) * boardToPx,
        y: footY + Number(gasOff.y ?? -30) * bpxY,
        scale: 1.0,
        elapsed: 0,
        dur: 1.05,
      });
    }

    const rowIdx = Math.round(effRow);
    const hitCount = cppApplyStunSubSystemInRect(b, p, trigRect, [rowIdx], stunDur, poisonDps);
    setNativePlantCollisionPassThrough(p,true);
    p._stunionFired = true;
    p._stunionHasFired = true;
    return hitCount;
  }

  // PlantStunion::vfunc_36 @ 0xe77df4
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe77df4: in state 2, removes plant via sub_1273244 once attack animation completes (sub_9dc500 == 0);
    // in state 1 / post-PF state 4, scans Actions[0] via canTriggerAbilityNow and enters state 2 ("attack") on match.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    p.renderSortOffset = this.getRenderSortOffset();
    p.untargetableLow = Boolean(this.isPlantUntargetableLow());
    p.hasShadow = Boolean(this.canFireWeaponAction());

    const pfTimer = Number(p.pfTimer || 0);
    if (this.m_state === 5 || pfTimer > 0) {
      if (this.m_state !== 5) {
        this.m_state = 5;
        p.m_state = 5;
      }
      const pfEl = Number(p.pfElapsed || (p.stunionPfState && p.stunionPfState.elapsed) || 0);
      if (!this._pfInhalePlayed && pfEl >= 1.0 / 30.0) {
        this._pfInhalePlayed = true;
        if (typeof b._playSfx === "function") b._playSfx("Play_Plant_Stunion_PlantFood_Inhale");
      }
      if (!this._pfBurpPlayed && pfEl >= 24.0 / 30.0) {
        this._pfBurpPlayed = true;
        if (typeof b._playSfx === "function") b._playSfx("Play_Plant_Stunion_PlantFood");
      }
      if (!this._pfFiredAction && pfEl >= this._pfActionAt) {
        this.onPlantAnimEvent(b, "use_action", pProps);
      }
      if (pfTimer <= 0 && !p.stunionPfState) {
        this.onPlantFoodEnded(b);
      }
      return true;
    }

    if (p._stunionTriggered && this.m_state !== 2) {
      cppStartStunionAttack(this, b, p);
    }

    const stepDt = Math.max(0, Number(dt || 0) * Number(chillRate || 1.0));
    if (this.m_state === 2) {
      this._attackElapsed += stepDt;
      p._stunionElapsed = this._attackElapsed;
      p._stunionRem = Math.max(0, this._attackDur - this._attackElapsed);

      if (!this._firedInhaleSfx && this._attackElapsed >= 1.0 / 30.0) {
        this._firedInhaleSfx = true;
        if (typeof b._playSfx === "function") b._playSfx("Play_Plant_Stunion_Attack_Inhale");
      }
      if (!this._firedSpecial && this._attackElapsed >= this._attackFireAt) {
        this._firedSpecial = true;
        this.setupPlantAnimRig(b, pProps);
      }
      if (!this._firedPoofSfx && this._attackElapsed >= 78.0 / 30.0) {
        this._firedPoofSfx = true;
        if (typeof b._playSfx === "function") b._playSfx("Play_Plant_Stunion_Poof");
      }
      if (!this._firedHideShadow && this._attackElapsed >= this._attackHideShadowAt) {
        this._firedHideShadow = true;
        this.onPlantAnimEvent(b, "hide_shadow", pProps);
      }

      if (this._attackElapsed >= this._attackDur) {
        const idx = Array.isArray(b.plants) ? b.plants.indexOf(p) : -1;
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
      return true;
    }

    const act0 = (Array.isArray(p.actions) && p.actions[0]) || {};
    const trigRect = cppBuildBoardTriggerRect(
      b,
      p,
      act0.RectTriggerRange,
      { mX: -30, mY: -50, mWidth: 120, mHeight: 60 }
    );
    const effRow = Math.round(
      (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0)
    );
    let foundTarget = null;
    if (Array.isArray(b.zombies)) {
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const z = b.zombies[zi];
        if (!z || z.row !== effRow) continue;
        if (!this.canTriggerAbilityNow(z, b)) continue;
        if (typeof b._getZombieCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
          if (!b._rectsOverlapStrictBoard(trigRect, b._getZombieCollisionRectBoard(z))) continue;
        }
        foundTarget = z;
        break;
      }
    }
    if (foundTarget) {
      cppStartStunionAttack(this, b, p);
      p.untargetableLow = Boolean(this.isPlantUntargetableLow());
    }
    return true;
  }

  // PlantStunion::vfunc_40 @ 0xe78c3c
  isInstantOrSingleUsePlant() {
    // 0xe78c3c: returns m_plant->m_state != 2 (Plant Food allowed unless already in self-destruct attack state 2)
    const p = cppResolvePlantEntity(this);
    const inAttack = this.m_state === 2 || Boolean(p && p._stunionTriggered);
    return inAttack ? 0 : 1;
  }

  // PlantStunion::vfunc_41 @ 0xe78c50
  activatePlantFood(board = null, ctx = {}) {
    // 0xe78c50: invokes base PlantFramework Plant Food setup (0x7c8834 -> sub_1277aec: plantfood_on -> plantfood ->
    // plantfood_off) and enters m_state = 5.
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 26.0 / 30.0)
      : (26.0 / 30.0);
    const midDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 58.0 / 30.0)
      : (58.0 / 30.0);
    const offDur = (rigApi && pam && pam.clips && pam.clips.plantfood_off && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_off", 20.0 / 30.0)
      : (20.0 / 30.0);
    const midEvt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 3.0 / 30.0)
      : (3.0 / 30.0);

    this.m_state = 5;
    this._pfActionAt = onDur + midEvt;
    this._pfFiredAction = false;
    this._pfInhalePlayed = false;
    this._pfBurpPlayed = false;

    p.m_state = 5;
    p.pfTimer = onDur + midDur + offDur;
    p.pfElapsed = 0;
    p.pfAnimClip = (pam && pam.clips && pam.clips.plantfood_on) ? "plantfood_on" : "plantfood";
    p.pfAnimTime = 0;
    p.stunionPfState = {
      onDur,
      midDur,
      offDur,
      elapsed: 0,
    };
    return true;
  }

  // PlantStunion::vfunc_42 @ 0xe78c7c
  onPlantFoodEnded(_board = null) {
    // 0xe78c7c: calls base PlantFramework Plant Food cleanup (0x7c8cc4) and sets m_plant->m_state = 4
    this.m_state = 4;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.m_state = 4;
      p.stunionPfState = null;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
    }
    return true;
  }

  // PlantStunion::vfunc_57 @ 0xe78c34
  getRenderSortOffset() {
    // 0xe78c34: returns constant render sort offset 7
    return 7;
  }

  // PlantStunion::vfunc_76 @ 0xe77fa4
  canFireWeaponAction() {
    // 0xe77fa4: returns this->u8_10 (shadow active flag, cleared on PAM "hide_shadow" event)
    return this.m_hasShadow ? 1 : 0;
  }

  // PlantStunion::vfunc_86 @ 0xe77fac
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    // 0xe77fac: handles "hide_shadow" (clears u8_10 = 0) and, while in state 5, handles "use_action" via sub_e78064
    const ev = String(eventName || "");
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (ev === "hide_shadow") {
      this.m_hasShadow = false;
      if (p) {
        p.hasShadow = false;
      }
      return 1;
    }
    if (this.m_state === 5 && ev === "use_action") {
      if (this._pfFiredAction) return 1;
      this._pfFiredAction = true;
      if (p && b) {
        const prof = cppResolveStunionProfile(b, p);
        const props = cppResolveStunionProps(b, p, pProps, prof);
        cppSpawnPlantFoodGasClouds(this, b, p, prof, props);
      }
      return 1;
    }
    return 0;
  }

  // PlantStunion::vfunc_87 @ 0xe77de0
  isPlantUntargetableLow() {
    // 0xe77de0: returns m_plant->m_state == 2 (untargetable while playing normal stun-and-vanish attack)
    const p = cppResolvePlantEntity(this);
    return (this.m_state === 2 || Boolean(p && p._stunionTriggered)) ? 1 : 0;
  }

  // PlantStunion::vfunc_110 @ 0xe78bb0
  canTriggerAbilityNow(zombie = null, _board = null) {
    // 0xe78bb0: rejects zombie if flying (i32_b0 == 3), frozen (cond 1 via sub_c3e44c), buttered (cond 3 via sub_c3e44c),
    // already stunned / cond 56, or untargetable/dying.
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.isUnderDancerPiano) return 0;
    if (zombie.bleedingOut || zombie.mowedDown || zombie.flying || zombie.isSpawnedFlying) return 0;
    if (zombie.isGumObstacle || zombie.isStatueObstacle) return 0;
    if ((zombie.freezeTimer || 0) > 0 || (zombie.iceBlockTimer || 0) > 0) return 0;
    if ((zombie.butterTimer || 0) > 0 || (zombie.stunTimer || 0) > 0) return 0;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantStunion } }]);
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
