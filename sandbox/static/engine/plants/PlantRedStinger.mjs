// PlantRedStinger.mjs
// Pure ES6 implementation of libPVZ2.so PlantRedStinger.
// RTTI Inheritance: PlantRedStinger -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x243c180 (121 virtual slots)
// Bound Solstice Entities: redstinger, hocus, draftodil

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppClampNumber(val, lo, hi) {
  return val < lo ? lo : (val > hi ? hi : val);
}

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveRedStingerProfile(board, p, profOpt) {
  if (profOpt && typeof profOpt === "object" && Array.isArray(profOpt.locationData)) {
    return profOpt;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return profOpt && typeof profOpt === "object" ? profOpt : null;
}

function cppResolveLocationList(board, p, profOpt) {
  const prof = cppResolveRedStingerProfile(board, p, profOpt);
  if (prof && Array.isArray(prof.locationData) && prof.locationData.length > 0) {
    return prof.locationData;
  }
  if (p && Array.isArray(p.locationData) && p.locationData.length > 0) {
    return p.locationData;
  }
  return [];
}

function cppComputeLocStateForColumn(board, p, profOpt, colVal) {
  // sub_e7cf7c (0xe7cf7c): compares column against PowerPropsRedStingerLocationData.LocationData[0].RightmostColumn (+0x18)
  // and LocationData[1].RightmostColumn (+0x38), returning 0 (left), 1 (middle), or 2 (right).
  const locList = cppResolveLocationList(board, p, profOpt);
  const col = Math.trunc(Number(colVal ?? 0));
  if (locList.length >= 2) {
    const right0 = Number(
      locList[0] && locList[0].RightmostColumn !== undefined ? locList[0].RightmostColumn : -1
    );
    if (col <= right0) {
      return 0;
    }
    const right1 = Number(
      locList[1] && locList[1].RightmostColumn !== undefined ? locList[1].RightmostColumn : 8
    );
    return col <= right1 ? 1 : 2;
  }
  return col <= 2 ? 0 : (col <= 5 ? 1 : 2);
}

function cppGetLocationHitpoints(board, p, profOpt, locState) {
  // sub_e7cbe8 (0xe7cbe8): resolves PowerPropsRedStingerLocationData (sub_13bd218) and returns
  // LocationData[locState].Hitpoints (+0x1c), or 0 when locState == -1.
  const idx = Math.trunc(Number(locState));
  if (!Number.isFinite(idx) || idx === -1 || idx < 0) {
    return 0;
  }
  const locList = cppResolveLocationList(board, p, profOpt);
  if (idx < locList.length && locList[idx]) {
    const hp = Math.trunc(Number(locList[idx].Hitpoints ?? locList[idx].MaxHealth ?? 0));
    if (hp > 0) {
      return hp;
    }
  }
  const prof = cppResolveRedStingerProfile(board, p, profOpt);
  return Math.trunc(Number((prof && prof.hp) || (p && p.maxHp) || 300));
}

function cppSyncLocationStateAndAnimRig(self, board, profOpt) {
  // sub_e7cb34 (0xe7cb34): computes this->m_locState via sub_e7cf7c (0xe7cf7c) for m_plant->m_column (+0xbc)
  // and synchronizes PlantAnimRig_RedStinger via sub_e7d2b4 (0xe7d2b4).
  const p = cppResolvePlantEntity(self);
  if (!p) {
    return 0;
  }
  const locState = cppComputeLocStateForColumn(board, p, profOpt, p.col);
  self.m_locState = locState;
  p.redStingerLocState = locState;
  p.locZone = locState;
  if (p.m_animRig && typeof p.m_animRig === "object") {
    p.m_animRig.m_locState = locState;
  }
  if (board && typeof board._h2_resolveRedStingerZoneAction === "function") {
    const prof = cppResolveRedStingerProfile(board, p, profOpt);
    const zAct = board._h2_resolveRedStingerZoneAction(p, prof);
    if (zAct && Number(zAct.CooldownTimeMin) > 0 && Number(zAct.CooldownTimeMin) < 90000) {
      const cMin = Number(zAct.CooldownTimeMin);
      const cMax = Math.max(cMin, Number(zAct.CooldownTimeMax ?? cMin));
      p.fireIntervalMin = cMin;
      p.fireIntervalMax = cMax;
      p.fireInterval = Math.max(0.2, (cMin + cMax) * 0.5);
    }
  }
  return locState;
}

function cppDestroyPlantfoodBeamEffect(self, board) {
  // sub_e7df64 (0xe7df64): resolves m_plantfoodEffect RtWeakPtr<Effect_PopAnim> (+0x18), destroys it via sub_8aeb28,
  // and resets the weak pointer to null.
  const eff = self.m_plantfoodEffect;
  self.m_plantfoodEffect = null;
  if (!eff) {
    return 0;
  }
  eff.dur = 0;
  eff.elapsed = Number.MAX_SAFE_INTEGER;
  if (board && Array.isArray(board.splats)) {
    const idx = board.splats.indexOf(eff);
    if (idx >= 0) {
      board.splats.splice(idx, 1);
    }
  }
  return 1;
}

function cppComputeBoardMetrics(board, p) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.815);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  const effRow = p && p.cartRef && typeof p.cartRef.rowPos === "number" ? p.cartRef.rowPos : Number((p && p.row) || 0);
  const footX = p && typeof p.worldX === "number" ? p.worldX : (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p && p.cartRef ? 8 : 0);
  return { lawnX, lawnY, cellW, cellH, cols, boardToPx, bpxY, footX, footY };
}

export class PlantRedStinger extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243c180",
    virtualSlotCount: 121,
    rttiChain: ["PlantRedStinger", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["redstinger", "hocus", "draftodil"],
    referencedClipsAndEvents: [
      "PlantAnimRig_RedStinger",
      "use_attack",
      "fire_laser",
      "POPANIM_EFFECTS_REDSTINGER_BEAM",
      "use_special",
      "laser_beam",
    ],
  });

  constructor(plantEntity, className = "PlantRedStinger") {
    super(plantEntity, className);
    this.m_locState = 0;
    this.m_prevColumn = -1;
    this.m_plantfoodEffect = null;
  }

  // PlantRedStinger::vfunc_7 @ 0xe7cad8
  initPlantFramework(board = null, prof = null, _tierProps = null) {
    // 0xe7cad8: calls sub_e7cb34 (0xe7cb34), resolves zone Hitpoints via sub_e7cbe8 (0xe7cbe8), writes m_plant->m_health (+0xa4),
    // sets framework state (+0x9c) = 4, damage stage count (+0x100) = (m_locState == 2 ? 3 : 0), and m_prevColumn (+0x14) = m_column (+0xbc).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) {
      return 0;
    }
    const rProf = cppResolveRedStingerProfile(b, p, prof);
    cppSyncLocationStateAndAnimRig(this, b, rProf);
    const zoneMaxHp = this.getWeaponAttackCooldown(b, rProf);
    if (zoneMaxHp > 0) {
      p.maxHp = zoneMaxHp;
      p.hp = zoneMaxHp;
    }
    p._rsFrameworkState = 4;
    p._rsDamageStageCount = this.m_locState === 2 ? 3 : 0;
    this.m_prevColumn = Math.trunc(Number(p.col ?? 0));
    p._prevRedStingerCol = this.m_prevColumn;
    if (p.fireInterval && (!(Number(p.fireTimer) > 0) || Number(p.fireTimer) > Number(p.fireInterval) * 2)) {
      p.fireTimer = Math.min(0.8, Number(p.fireInterval) * 0.5);
    }
    return zoneMaxHp;
  }

  // PlantRedStinger::vfunc_29 @ 0x1016c6c
  getWeaponAttackCooldown(board = null, prof = null) {
    // 0x1016c6c: PlantFramework slot 29 (GetMaxHealth) tail-calls sub_e7cbe8(this, this->m_locState) (0xe7cbe8)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p && this.m_prevColumn === -1) {
      this.m_locState = cppComputeLocStateForColumn(b, p, prof, p.col);
    }
    return cppGetLocationHitpoints(b, p, prof, this.m_locState);
  }

  // PlantRedStinger::vfunc_33 @ 0xe7cdc0
  updatePlantExpiration(board = null, prof = null, footX = null, targetableZ = null) {
    // 0xe7cdc0: returns 0 immediately when m_locState == 2 (defensive huddle zone); otherwise tail-calls
    // PlantFramework::vfunc_33 (0x7c71e0) to check active zone weapon trigger range.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const rProf = cppResolveRedStingerProfile(b, p, prof);
    this.m_locState = cppComputeLocStateForColumn(b, p, rProf, p.col);
    p.redStingerLocState = this.m_locState;
    p.locZone = this.m_locState;
    if (this.m_locState === 2) {
      return 0;
    }
    const zAct = typeof b._h2_resolveRedStingerZoneAction === "function"
      ? b._h2_resolveRedStingerZoneAction(p, rProf)
      : ((p.actions && p.actions[this.m_locState]) || null);
    if (!zAct || !zAct.projSpec) {
      return 0;
    }
    if (typeof b._h2_actionMatchesTriggerRange === "function") {
      const m = cppComputeBoardMetrics(b, p);
      const fx = typeof footX === "number" ? footX : m.footX;
      const tgtFn = typeof targetableZ === "function"
        ? targetableZ
        : ((z) => Boolean(z && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.hp > 0));
      return b._h2_actionMatchesTriggerRange(p, zAct, fx, tgtFn) ? 1 : 0;
    }
    return 1;
  }

  // PlantRedStinger::vfunc_36 @ 0xe7cdd8
  updatePlantAbility(board = null, dt = 0, _pProps = null, _chillRate = 1, profOpt = null) {
    // 0xe7cdd8: when m_plant->m_column (+0xbc) != this->m_prevColumn (+0x14), recomputes m_locState via sub_e7cb34,
    // resolves oldMaxHp = sub_e7cbe8(sub_e7cf7c(m_prevColumn)) and newMaxHp = sub_e7cbe8(m_locState), rescales
    // m_plant->m_health = (m_health / oldMaxHp) * newMaxHp, updates damage stage count (m_locState == 2 ? 3 : 0),
    // sets state 4, and refreshes PlantAnimRig_RedStinger::vfunc_33 (0xe7e7f0). Also steps active Plant Food beam state.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return false;
    }
    const rProf = cppResolveRedStingerProfile(b, p, profOpt);
    const curCol = Math.trunc(Number(p.col ?? 0));
    if (this.m_prevColumn === -1) {
      this.m_prevColumn = curCol;
      p._prevRedStingerCol = curCol;
      cppSyncLocationStateAndAnimRig(this, b, rProf);
    } else if (curCol !== this.m_prevColumn) {
      const prevCol = this.m_prevColumn;
      cppSyncLocationStateAndAnimRig(this, b, rProf);
      const oldLoc = cppComputeLocStateForColumn(b, p, rProf, prevCol);
      const oldMaxHp = cppGetLocationHitpoints(b, p, rProf, oldLoc);
      const newMaxHp = this.getWeaponAttackCooldown(b, rProf);
      if (oldMaxHp > 0 && newMaxHp > 0) {
        p.hp = Math.min(newMaxHp, (Number(p.hp || oldMaxHp) / oldMaxHp) * newMaxHp);
        p.maxHp = newMaxHp;
      }
      p._rsDamageStageCount = this.m_locState === 2 ? 3 : 0;
      p._rsFrameworkState = 4;
      this.m_prevColumn = curCol;
      p._prevRedStingerCol = curCol;
    }

    if (p.redStingerPfState && dt > 0) {
      const stRs = p.redStingerPfState;
      const stepStamp = typeof b.time === "number" ? b.time : NaN;
      if (Number.isFinite(stepStamp) && typeof stRs._lastStepTime === "number" && Math.abs(stepStamp - stRs._lastStepTime) < 1e-7) {
        return false;
      }
      if (Number.isFinite(stepStamp)) {
        stRs._lastStepTime = stepStamp;
      }
      stRs.elapsed += dt;
      const beamEndT = stRs.fireLaserAt + stRs.beamDur;
      if (stRs.isLaserMode !== false) {
        if (!stRs.beamStarted && stRs.elapsed >= stRs.fireLaserAt) {
          stRs.beamStarted = true;
          stRs.pulseAcc = 0;
          this.onPlantAnimEvent(b, "fire_laser", rProf);
          this.onPlantAnimEvent(b, "use_special", rProf);
        } else if (stRs.beamStarted && stRs.elapsed < beamEndT) {
          stRs.pulseAcc += dt;
          while (stRs.pulseAcc >= stRs.loopClipDur) {
            stRs.pulseAcc -= stRs.loopClipDur;
            this.onPlantAnimEvent(b, "use_special", rProf);
          }
        }
      }
      if (stRs.elapsed < stRs.startDur) {
        p.pfAnimClip = stRs.startClip;
        p.pfAnimTime = stRs.elapsed;
      } else if (stRs.elapsed < beamEndT) {
        p.pfAnimClip = stRs.loopClip;
        p.pfAnimTime = (stRs.elapsed - stRs.startDur) % stRs.loopClipDur;
      } else if (stRs.elapsed < beamEndT + stRs.endDur) {
        p.pfAnimClip = stRs.endClip;
        p.pfAnimTime = stRs.elapsed - beamEndT;
      } else {
        this.onPlantFoodEnded(b);
      }
    }
    return false;
  }

  // PlantRedStinger::vfunc_40 @ 0xe7cdb8
  isInstantOrSingleUsePlant() {
    // 0xe7cdb8: returns constant 1 (PlantRedStinger accepts Plant Food in all 3 column zones)
    return 1;
  }

  // PlantRedStinger::vfunc_42 @ 0xe7df40
  onPlantFoodEnded(board = null) {
    // 0xe7df40: calls sub_e7df64 (0xe7df64) to destroy POPANIM_EFFECTS_REDSTINGER_BEAM and delegates to
    // PlantFramework::vfunc_42 (0x7c8cc4).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    cppDestroyPlantfoodBeamEffect(this, b);
    if (p) {
      p.redStingerPfState = null;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
    }
    return 0;
  }

  // PlantRedStinger::vfunc_86 @ 0xe7d4d0
  onPlantAnimEvent(boardOrCmd = null, cmdOrBoard = null, profOpt = null) {
    // 0xe7d4d0: handles PopAnim command events:
    // - "use_attack" (and Draftodil "use_action"): when m_locState <= 1, spawns zone projectile via sub_aae5b4 (0xaae5b4)
    //   at (m_position.x + SpawnOffset.x * scale, m_position.y, -SpawnOffset.y * scale), scales damage via sub_7d8838,
    //   and normalizes velocity magnitude when Action.Speed != 0.
    // - "fire_laser": when Plant Food active, spawns Effect_PopAnim "POPANIM_EFFECTS_REDSTINGER_BEAM" playing "laser_beam"
    //   at (m_position.x - 100.0f, m_position.y - 115.0f) stored in m_plantfoodEffect, and applies sapped condition 32
    //   (sub_c40cc0 @ 0xc40cc0) for PlantFoodDurationSeconds (+0x54) to lane zombies ahead.
    // - "use_special": when Plant Food active, builds DamageInfo for Actions[2] (+240 via sub_1272260 @ 0x1272260) and
    //   applies damage to targetable Zombie and destructible GridItem entities in the lane ahead (sub_86f180 @ 0x86f180).
    const p = cppResolvePlantEntity(this);
    let b = null;
    let rawCmd = "";
    if (typeof boardOrCmd === "string") {
      rawCmd = boardOrCmd;
      b = (cmdOrBoard && typeof cmdOrBoard === "object" ? cmdOrBoard : null) || (p && p.m_board) || null;
    } else {
      b = boardOrCmd || (p && p.m_board) || null;
      rawCmd = String(cmdOrBoard || "");
    }
    if (!p || !b) {
      return 0;
    }
    const cmd = rawCmd.toLowerCase();
    const rProf = cppResolveRedStingerProfile(b, p, profOpt);
    const m = cppComputeBoardMetrics(b, p);
    const inPf = Boolean(p.redStingerPfState || Number(p.pfTimer || 0) > 0);

    if (cmd === "use_attack" || cmd === "use_action") {
      this.m_locState = cppComputeLocStateForColumn(b, p, rProf, p.col);
      p.redStingerLocState = this.m_locState;
      p.locZone = this.m_locState;
      if (this.m_locState > 1) {
        return 0;
      }
      const pActs = (rProf && rProf.actions) || p.actions || [];
      const isUseAction = cmd === "use_action" || Boolean(p._activeActionEvt && p._activeActionEvt.cmd === "use_action");
      const zAct = (isUseAction && pActs[0] && pActs[0].projSpec)
        ? pActs[0]
        : (typeof b._h2_resolveRedStingerZoneAction === "function"
          ? b._h2_resolveRedStingerZoneAction(p, rProf)
          : (pActs[this.m_locState] || null));
      if (!zAct || !zAct.projSpec || typeof b._makeProjectileFromPlant !== "function") {
        return 0;
      }
      const rSpec = zAct.projSpec;
      const rSo = rSpec.spawnOffset || [14, -20];
      const rawSpawnX = m.footX + Number(rSo[0] || 0) * m.boardToPx;
      const clampedX = Number(rSpec.speed || 0) < 0
        ? cppClampNumber(rawSpawnX, m.lawnX + 24, m.lawnX + m.cols * m.cellW + 12)
        : cppClampNumber(rawSpawnX, m.lawnX - 28, m.lawnX + m.cols * m.cellW - 12);
      const rSpawnY = m.footY + Number(rSo[1] || 0) * m.bpxY;
      const rVx = Number(rSpec.speed || 320) * m.boardToPx;

      let rVineMult = 1.0;
      if (!p.isVine && Array.isArray(b.plants) && b.plantMap) {
        const pvineHost = b.plants.find(
          (vp) => vp && vp.isVine && vp.col === p.col && vp.row === p.row && Array.isArray(vp.frameworkChain) && vp.frameworkChain.includes("PlantPvine")
        );
        if (pvineHost) {
          const pvCat = b.plantMap.get(String(pvineHost.id || "").toLowerCase());
          const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
          rVineMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
        }
      }

      const leftMaxCol = (rProf && Array.isArray(rProf.locationData) && rProf.locationData[0] && rProf.locationData[0].RightmostColumn !== undefined)
        ? Number(rProf.locationData[0].RightmostColumn)
        : 2;
      let shotCnt = 1;
      if (Number(rSpec.speed || 0) > 0 && !p._activeActionEvt) {
        if (leftMaxCol === 1) {
          shotCnt = this.m_locState === 1 ? 2 : 1;
        } else if (pActs[0] && pActs[1] && pActs[0]._projAlias === pActs[1]._projAlias) {
          shotCnt = this.m_locState === 0 ? 2 : 1;
        }
      }

      const zDmg = Number(zAct.Damage ?? rSpec.baseDamage ?? p.dmg ?? 30);
      const zShotSpec = Object.assign({}, rSpec, { baseDamage: zDmg });
      const cdMin = Number(zAct.CooldownTimeMin ?? 0);
      const cdMax = Number(zAct.CooldownTimeMax ?? cdMin);
      if (cdMin > 0 && cdMin < 90000) {
        p.fireIntervalMin = cdMin;
        p.fireIntervalMax = cdMax > 0 ? cdMax : cdMin;
        p.fireInterval = Math.max(0.2, (cdMin + (cdMax > 0 ? cdMax : cdMin)) * 0.5);
      }

      const pr0 = b._makeProjectileFromPlant(p, clampedX, rSpawnY, p.row, rVx, 0, rVineMult, zShotSpec);
      if (Array.isArray(b.projectiles)) {
        b.projectiles.push(pr0);
      }
      if (shotCnt > 1) {
        if (!Array.isArray(p.pendingBurstQueue)) {
          p.pendingBurstQueue = [];
        }
        p.pendingBurstQueue.push({
          delay: 9.0 / 30.0,
          dx: clampedX - m.footX,
          dy: rSpawnY - m.footY,
          row: p.row,
          vx: rVx,
          vy: 0,
          dmgMult: rVineMult,
          customSpec: zShotSpec,
        });
      }
      return 1;
    }

    if (cmd === "fire_laser") {
      if (!inPf) {
        return 0;
      }
      cppDestroyPlantfoodBeamEffect(this, b);
      const tierProps = (rProf && rProf.tierProps) || {};
      const pfDur = Math.max(
        0.25,
        Number(
          (p.redStingerPfState && p.redStingerPfState.beamDur) ??
          (rProf && rProf.floatStats && rProf.floatStats.PlantFoodDurationSeconds) ??
          p.pfDuration ??
          tierProps.PlantFoodDurationSeconds ??
          24.0
        )
      );
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_REDSTINGER_BEAM");
      }
      const beamSplat = {
        pam: "POPANIM_EFFECTS_REDSTINGER_BEAM",
        clip: "laser_beam",
        pamAnchor: [0, 0],
        pamAnchorInPamUnits: true,
        loop: true,
        x: m.footX - 100.0 * m.boardToPx,
        y: m.footY - 115.0 * m.bpxY,
        scale: 1.0,
        elapsed: 0,
        dur: pfDur,
      };
      this.m_plantfoodEffect = beamSplat;
      if (Array.isArray(b.splats)) {
        b.splats.push(beamSplat);
      }
      const sapCond = (typeof b._h2_condName === "function" && (b._h2_condName(32) || b._h2_condName(0))) || "sapped";
      if (sapCond && pfDur > 0 && Array.isArray(b.zombies) && typeof b._applyZombieCondition === "function") {
        for (let zi = 0; zi < b.zombies.length; zi++) {
          const lz = b.zombies[zi];
          if (!lz || lz._citronTossed || lz.hypnotized || lz.isUnderDancerPiano || lz.bleedingOut || lz.mowedDown || lz.hp <= 0) {
            continue;
          }
          if (lz.row === p.row && lz.x >= m.footX - 10) {
            b._applyZombieCondition(lz, sapCond, pfDur);
          }
        }
      }
      return 1;
    }

    if (cmd === "use_special") {
      if (!inPf) {
        return 0;
      }
      const pActs = (rProf && rProf.actions) || p.actions || [];
      const pfAct = pActs[2] || null;
      const pulseDmg = Number(
        (p.redStingerPfState && p.redStingerPfState.pulseDmg) ??
        (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
        p.pfDamage ??
        120
      );
      const tierProps = (rProf && rProf.tierProps) || {};
      const pfDur = Math.max(
        0.25,
        Number(
          (p.redStingerPfState && p.redStingerPfState.beamDur) ??
          (rProf && rProf.floatStats && rProf.floatStats.PlantFoodDurationSeconds) ??
          p.pfDuration ??
          tierProps.PlantFoodDurationSeconds ??
          24.0
        )
      );
      const sapCond = (typeof b._h2_condName === "function" && (b._h2_condName(32) || b._h2_condName(0))) || "sapped";
      if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
        for (let zi = 0; zi < b.zombies.length; zi++) {
          const lz = b.zombies[zi];
          if (!lz || lz._citronTossed || lz.hypnotized || lz.isUnderDancerPiano || lz.hp <= 0) {
            continue;
          }
          if (lz.row === p.row && lz.x >= m.footX - 10) {
            b._damageZombie(lz, pulseDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
            if (sapCond && pfDur > 0 && typeof b._applyZombieCondition === "function") {
              b._applyZombieCondition(lz, sapCond, pfDur);
            }
          }
        }
      }
      if (Array.isArray(b.gridItems)) {
        const gridIdx = typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null;
        for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
          const g = b.gridItems[gi];
          if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row || g.col < p.col) {
            continue;
          }
          g.hp -= pulseDmg;
          if (g.hp <= 0) {
            const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
            if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof b._shatterIceBlockItem === "function") {
              b._shatterIceBlockItem(gi, false);
            } else {
              if (typeof b._recordDestroyedGridItem === "function") {
                b._recordDestroyedGridItem(g.id);
              }
              b.gridItems.splice(gi, 1);
            }
          }
        }
      }
      return 1;
    }

    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantRedStinger } }]);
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
