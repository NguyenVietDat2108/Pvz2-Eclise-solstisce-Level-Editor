/**
 * PlantRedStinger.mjs
 * Pure ES6 implementation of libPVZ2.so PlantRedStinger.
 * RTTI Inheritance: PlantRedStinger -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243c180 (121 virtual slots)
 * Bound Solstice Entities: redstinger, hocus, draftodil
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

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

  constructor(plant) {
    super(plant);
    this.m_locState = -1; // +0x10 (i32_10)
    this.m_prevColumn = 0; // +0x14 (i32_14)
    this.m_plantfoodEffect = null; // +0x18 (RtWeakPtr<Effect_PopAnim>)
  }

  // sub_e7cf7c @ 0xe7cf7c: maps grid column to Red Stinger zone index (0: offensive, 1: hybrid, 2: defensive)
  // using PowerPropsRedStingerLocationData (sub_13bd218) RightmostColumn thresholds
  resolveRightmostColumnThresholds(col) {
    const p = this.m_plant;
    const locData = (p && p.prof && p.prof.locationData) || (p && p.locationData) || null;
    const c = Math.trunc(Number(col ?? p?.col ?? 0));
    const col0Max = Number(locData?.[0]?.RightmostColumn ?? 2);
    const col1Max = Number(locData?.[1]?.RightmostColumn ?? 5);
    if (c <= col0Max) return 0;
    if (c <= col1Max) return 1;
    return 2;
  }

  // sub_e7cbe8 @ 0xe7cbe8: returns MaxHitpoints for the given Red Stinger zone state from PowerPropsRedStingerLocationData
  resolveReturnsMaxHitpointsGiven(locState) {
    if (locState === -1 || locState === undefined || locState === null) return 0;
    const p = this.m_plant;
    const locData = (p && p.prof && p.prof.locationData) || (p && p.locationData) || [];
    const entry = locData[locState];
    if (entry && (entry.Hitpoints !== undefined || entry.MaxHealth !== undefined)) {
      return Number(entry.Hitpoints ?? entry.MaxHealth);
    }
    const defaults = [300, 1000, 2000];
    return defaults[Math.max(0, Math.min(2, locState))] || 300;
  }

  // sub_e7cb34 @ 0xe7cb34: updates m_locState from current column and synchronizes PlantAnimRig_RedStinger (sub_e7d2b4)
  resolveUpdatesLocStateCurrent() {
    const p = this.m_plant;
    const col = Number(p?.col ?? 0);
    this.m_locState = this.resolveRightmostColumnThresholds(col);
    if (p) {
      p.redStingerLocState = this.m_locState;
      if (p.animRig) {
        p.animRig.m_rigClassName = "PlantAnimRig_RedStinger";
        p.animRig.m_locState = this.m_locState;
      }
    }
    return this.m_locState;
  }

  // sub_e7df64 @ 0xe7df64: cleans up m_plantfoodEffect (Effect_PopAnim) when Plant Food ends or plant dies
  resolveCleansPlantfoodEffectEffect(board) {
    if (this.m_plantfoodEffect) {
      const fx = this.m_plantfoodEffect;
      fx.dead = true;
      fx.elapsed = fx.dur || 0;
      const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
      if (b && Array.isArray(b.splats)) {
        const idx = b.splats.indexOf(fx);
        if (idx >= 0) b.splats.splice(idx, 1);
      }
      this.m_plantfoodEffect = null;
    }
    return 0;
  }

  // vfunc_7 @ 0xe7cad8
  initPlantFramework(_board) {
    const p = this.m_plant;
    this.resolveUpdatesLocStateCurrent();
    const maxHp = this.resolveReturnsMaxHitpointsGiven(this.m_locState);
    if (p) {
      if (maxHp > 0) {
        p.hp = maxHp;
        p.maxHp = maxHp;
      }
      p.m_state = 4;
      p.m_defenseStance = this.m_locState === 2 ? 3 : 0;
      this.m_prevColumn = Number(p.col ?? 0);
    }
    return maxHp;
  }

  // vfunc_29 @ 0x1016c6c
  getWeaponAttackCooldown() {
    // Returns zone-specific max hitpoints via sub_e7cbe8(this, this->m_locState)
    return this.resolveReturnsMaxHitpointsGiven(this.m_locState);
  }

  // sub_7c71e0 @ 0x7c71e0: PlantFramework::vfunc_33 base expiration/firing check
  invokeBaseUpdatePlantExpiration(board) {
    return typeof super.updatePlantExpiration === "function" ? super.updatePlantExpiration(board) : 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food end
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // sub_ce4d8c @ 0xce4d8c: resolve active Board instance
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.board) || this.m_board || null;
  }

  // sub_7d8838 @ 0x7d8838: read PlantConditionTracker damage multiplier
  updateBowlingBulbInternal(plant) {
    return Number(plant?.damageScale ?? 1.0);
  }

  // sub_aae5b4 @ 0xaae5b4: Board::AddProjectileByType / fire plant attack
  invokeAddProjectileByType(board, plant, dmgMult = 1.0) {
    if (board && typeof board._firePlantAttack === "function") {
      board._firePlantAttack(plant, dmgMult);
      return 1;
    }
    return 0;
  }

  // sub_105cef0 @ 0x105cef0: resolve PopAnim resource descriptor by name
  playEffectPopAnimClip(board, pamName) {
    if (board && typeof board._getPam === "function") {
      return board._getPam("popanim", pamName) || { name: pamName };
    }
    return { name: pamName };
  }

  // sub_1230edc @ 0x1230edc: allocate Effect_PopAnim record
  spawnEffectPopAnim(pamName, clipName, x, y, renderOrder, dur) {
    return {
      pam: pamName,
      clip: clipName,
      pamAnchor: [0, 0],
      pamAnchorInPamUnits: true,
      loop: true,
      x,
      y,
      renderOrder,
      scale: 1.0,
      elapsed: 0,
      dur,
    };
  }

  // sub_aa1efc @ 0xaa1efc: register Effect_PopAnim in board splats list
  resolveEffectWorldPosition(board, fx) {
    if (board && Array.isArray(board.splats) && fx) {
      board.splats.push(fx);
      return 1;
    }
    return 0;
  }

  // sub_123251c @ 0x123251c: bind PopAnim resource onto Effect_PopAnim
  setEffectPopAnimRender(fx, pamName) {
    if (fx) fx.pam = pamName;
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: set world position on Effect_PopAnim
  resolveSetWorldPosition(fx, x, y) {
    if (fx) {
      fx.x = x;
      fx.y = y;
    }
    return fx;
  }

  // sub_abb938 @ 0xabb938: compute board render order from base + row * 16000 + offset
  resolveComputeBoardRender(baseOrder, row, offset = 0) {
    return (baseOrder | 0) + (Number(row || 0) * 16000) + (offset | 0);
  }

  // sub_12328b8 @ 0x12328b8: set active PopAnim clip name on Effect_PopAnim
  setActivePopAnimClip(fx, clipName) {
    if (fx) fx.clip = clipName;
    return fx;
  }

  // sub_14d90fc @ 0x14d90fc: copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr slot value
  assignWeakPtr(refObj, val) {
    const out = refObj && typeof refObj === "object" ? refObj : { ptr: null, raw: 0 };
    out.ptr = val;
    out.raw = val ? 1 : 0;
    return out.ptr;
  }

  // sub_1272260 @ 0x1272260: build PlantAction DamageInfo packet
  checkIfPlantIs(plant, actionSpec) {
    const act = actionSpec || {};
    return {
      attacker: plant,
      damage: Number((act.DamagePF ?? act.Damage) ?? plant?.pfDamage ?? 40),
      damageFlags: ["bypass_shield", "plantfood_effect"],
    };
  }

  // sub_86f180 @ 0x86f180: query lane entities ahead of plant x coordinate
  invokeGetZombiesAlongFenceBeam(board, row, minX) {
    const out = [];
    if (!board) return out;
    if (Array.isArray(board.zombies)) {
      for (const lz of board.zombies) {
        if (lz && lz.row === row && lz.x >= minX) out.push(lz);
      }
    }
    if (Array.isArray(board.gridItems)) {
      for (const g of board.gridItems) {
        if (g && g.row === row) out.push(g);
      }
    }
    return out;
  }

  // sub_c36fe4 @ 0xc36fe4: RTTI check for Zombie entity
  isZombieEntityInstance(entity) {
    return Boolean(entity && !entity.destructible && entity.hp !== undefined && entity.x !== undefined && !entity.gridItemType && !entity.isGridItem);
  }

  // sub_c56b90 @ 0xc56b90: check whether zombie is hypnotized/ignored by laser
  resolveCheckWhetherZombie(z) {
    return Boolean(!z || z.hypnotized || z.hp <= 0);
  }

  // sub_8051ec @ 0x8051ec: RTTI check for GridItem entity
  resolveEcGridItemRTTI(entity) {
    return Boolean(entity && (entity.isGridItem || entity.gridItemType || entity.destructible !== undefined));
  }

  // sub_c40cc0 @ 0xc40cc0: apply zombie condition (e.g. sap/slow cond 32)
  applyZombieCondition(board, z, condId, duration) {
    if (!board || !z) return 0;
    const condName = typeof board._h2_condName === "function"
      ? (board._h2_condName(condId) || board._h2_condName(0))
      : "sap";
    if (typeof board._applyZombieCondition === "function" && condName) {
      board._applyZombieCondition(z, condName, duration);
      return 1;
    }
    return 0;
  }

  // vfunc_33 @ 0xe7cdc0
  updatePlantExpiration(board) {
    if (this.m_locState === 2) {
      return 0;
    }
    return this.invokeBaseUpdatePlantExpiration(board);
  }

  // vfunc_36 @ 0xe7cdd8
  updatePlantAbility(_board, _dt) {
    const p = this.m_plant;
    if (!p) return 0;
    const curCol = Number(p.col ?? 0);
    if (curCol === this.m_prevColumn) {
      return 0;
    }
    const prevCol = this.m_prevColumn;
    this.resolveUpdatesLocStateCurrent();
    const oldLoc = this.resolveRightmostColumnThresholds(prevCol);
    const oldMax = Math.max(1, this.resolveReturnsMaxHitpointsGiven(oldLoc));
    const newMax = Math.max(1, this.resolveReturnsMaxHitpointsGiven(this.m_locState));
    p.hp = (Number(p.hp ?? oldMax) / oldMax) * newMax;
    p.maxHp = newMax;
    p.m_defenseStance = this.m_locState === 2 ? 3 : 0;
    this.m_prevColumn = curCol;
    p.m_state = 4;
    // PlantAnimRig_RedStinger->vfunc_33()
    if (p.animRig && typeof p.animRig.vfunc_33 === "function") {
      return p.animRig.vfunc_33();
    }
    return 1;
  }

  // vfunc_40 @ 0xe7cdb8
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_42 @ 0xe7df40
  onPlantFoodEnded(board) {
    this.resolveCleansPlantfoodEffectEffect(board);
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_86 @ 0xe7d4d0
  onPlantAnimEvent(eventName, board) {
    const cmd = String(eventName || "");
    const p = this.m_plant;
    const b = board || (p && p.board) || this.m_board;
    if (!p) return 0;
    const { CELL_H, BOARD_TO_PX, LAWN_X, CELL_W } = getApkShared();
    const footX = Number(p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W));
    const footY = Number(p.y ?? 0);

    if (cmd === "use_attack") {
      const activeBoard = this.getActiveBoard(b);
      if (this.m_locState <= 1 && activeBoard) {
        const mult = this.updateBowlingBulbInternal(p);
        return this.invokeAddProjectileByType(activeBoard, p, mult);
      }
      return 0;
    }

    const inPf = (typeof this.vfunc_39 === "function" && this.vfunc_39()) || Boolean(p.redStingerPfState || (p.pfTimer ?? 0) > 0);

    if (cmd === "fire_laser" && inPf) {
      const beamDur = Math.max(0.25, Number(p.pfDuration ?? 2.0));
      const bpxYRs = CELL_H / 76.0;
      const ro = this.resolveComputeBoardRender(412000, p.row, 0);
      this.playEffectPopAnimClip(b, "POPANIM_EFFECTS_REDSTINGER_BEAM");
      const fx = this.spawnEffectPopAnim(
        "POPANIM_EFFECTS_REDSTINGER_BEAM",
        "laser_beam",
        footX - 100.0 * BOARD_TO_PX,
        footY - 115.0 * bpxYRs,
        ro,
        beamDur
      );
      this.setEffectPopAnimRender(fx, "POPANIM_EFFECTS_REDSTINGER_BEAM");
      this.resolveSetWorldPosition(fx, footX - 100.0 * BOARD_TO_PX, footY - 115.0 * bpxYRs);
      this.setActivePopAnimClip(fx, "laser_beam");
      const fxRef = this.wrapWeakPtr(null);
      this.m_plantfoodEffect = this.assignWeakPtr(fxRef, fx);
      if (b) {
        this.resolveEffectWorldPosition(b, fx);
        const entities = this.invokeGetZombiesAlongFenceBeam(b, p.row, footX - 10);
        for (const e of entities) {
          if (this.isZombieEntityInstance(e) && !this.resolveCheckWhetherZombie(e)) {
            this.applyZombieCondition(b, e, 32, beamDur);
          }
        }
      }
      return 1;
    }

    if (cmd === "use_special" && inPf) {
      const pfAct = (p.actions && p.actions[2]) || null;
      const dmgInfo = this.checkIfPlantIs(p, pfAct);
      const pulseDmg = dmgInfo.damage;
      if (b) {
        const entities = this.invokeGetZombiesAlongFenceBeam(b, p.row, footX - 10);
        for (const e of entities) {
          if (this.isZombieEntityInstance(e) && !this.resolveCheckWhetherZombie(e)) {
            if (typeof b._damageZombie === "function") {
              b._damageZombie(e, pulseDmg, true, [], false, { damageFlags: dmgInfo.damageFlags });
            }
          } else if (this.resolveEcGridItemRTTI(e) && e.destructible && e.hp > 0 && e.col >= p.col) {
            e.hp -= pulseDmg;
            if (e.hp <= 0) {
              if (typeof b._recordDestroyedGridItem === "function") b._recordDestroyedGridItem(e.id);
              const idx = Array.isArray(b.gridItems) ? b.gridItems.indexOf(e) : -1;
              if (idx >= 0) b.gridItems.splice(idx, 1);
            }
          }
        }
      }
      return 1;
    }

    return 0;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { clamp } = getApkShared();
    const { p, pam, rigApi, prof, tierProps } = ctx;
    this._h2_resolveRedStingerZoneAction?.(p, prof);
    if (board && typeof board._h2_resolveRedStingerZoneAction === "function") {
      board._h2_resolveRedStingerZoneAction(p, prof);
    }
    const maxLocR = (pam && pam.clips && pam.clips.plantfood3) ? 2 : 1;
    const locStateR = clamp(Number(p.redStingerLocState ?? p.locZone ?? (p.col <= 1 ? 0 : 1)), 0, maxLocR);
    const stNumR = locStateR + 1;
    const startClipR = `plantfood${stNumR}`;
    const loopClipR = `loop_plantfood${stNumR}`;
    const endClipR = `end_plantfood${stNumR}`;
    const startDurR = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, startClipR, 68.0 / 30.0) : (68.0 / 30.0);
    const startEvtsR = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, startClipR, p) : [];
    const loopEvtsR = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, loopClipR, p) : [];
    const hasLaserEvtR = startEvtsR.some((ev) => String((ev && ev.cmd) || "").toLowerCase() === "fire_laser") ||
      loopEvtsR.some((ev) => String((ev && ev.cmd) || "").toLowerCase() === "use_special");
    const loopProjEvtsR = loopEvtsR.filter((ev) => {
      const cLow = String((ev && ev.cmd) || "").toLowerCase();
      return cLow === "use_attack" || cLow === "use_action";
    });
    const isLaserModeR = hasLaserEvtR || loopProjEvtsR.length === 0;
    const fireLaserAtR = isLaserModeR
      ? ((rigApi && pam && rigApi.getClipEventTime)
        ? rigApi.getClipEventTime(pam, startClipR, ["fire_laser", "use_action", "use_special"], 50.0 / 30.0)
        : (50.0 / 30.0))
      : startDurR;
    const loopClipDurR = Math.max(0.08, (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, loopClipR, 19.0 / 30.0) : (19.0 / 30.0));
    const endDurR = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, endClipR, 19.0 / 30.0) : (19.0 / 30.0);
    const beamDurR = Math.max(0.25, Number((prof && prof.floatStats && prof.floatStats.PlantFoodDurationSeconds) ?? p.pfDuration ?? tierProps.PlantFoodDurationSeconds ?? 24.0));
    const pfActR = (p.actions && p.actions[2]) || null;
    const pulseDmg = Number((pfActR && (pfActR.DamagePF ?? pfActR.Damage)) ?? p.pfDamage ?? 40);
    p.pendingShotTimer = -1;
    if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
    p.redStingerBeamPulses = null;
    p.pfTimer = fireLaserAtR + beamDurR + endDurR;
    p.pfAnimClip = startClipR;
    p.pfAnimTime = 0;
    p.redStingerPfState = {
      elapsed: 0,
      isLaserMode: isLaserModeR,
      startClip: startClipR,
      loopClip: loopClipR,
      endClip: endClipR,
      startDur: startDurR,
      fireLaserAt: fireLaserAtR > 0 ? fireLaserAtR : startDurR,
      loopClipDur: loopClipDurR,
      beamDur: beamDurR,
      endDur: endDurR,
      pulseDmg,
      beamStarted: false,
      pulseAcc: 0,
    };
    if (!isLaserModeR && loopProjEvtsR.length > 0) {
      const maxLoopsR = Math.ceil(beamDurR / loopClipDurR) + 1;
      for (let li = 0; li < maxLoopsR; li++) {
        for (let ei = 0; ei < loopProjEvtsR.length; ei++) {
          const evR = loopProjEvtsR[ei];
          const relT = li * loopClipDurR + Math.max(0, Number(evR.timeSec || 0));
          if (relT > beamDurR + 1e-5) continue;
          const cmdLowR = String(evR.cmd || "").toLowerCase();
          board.pendingAmbushActions.push({
            rem: startDurR + relT,
            fn: () => {
              if (!board._h2_hasItem(board.plants, p)) return;
              p._activeActionEvt = { cmd: cmdLowR, headIdx: ei };
              board._firePlantAttack(p);
              p._activeActionEvt = null;
            },
          });
        }
      }
    }
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, CELL_W, COLS, BOARD_TO_PX, clamp } = getApkShared();
    const { p, footX, footY, prof, bpxYAttack } = ctx;
    const isUseActionCmd = Boolean(p._activeActionEvt && p._activeActionEvt.cmd === "use_action");
    const pActsRs = (prof && prof.actions) || p.actions || [];
    const zAct = (isUseActionCmd && pActsRs[0] && pActsRs[0].projSpec)
      ? pActsRs[0]
      : board._h2_resolveRedStingerZoneAction(p, prof);
    if (!zAct || !zAct.projSpec) return false;
    const rSpec = zAct.projSpec;
    const rSo = rSpec.spawnOffset || [14, -20];
    const rawSpawnX = footX + rSo[0] * BOARD_TO_PX;
    const clampedX = rSpec.speed < 0
      ? clamp(rawSpawnX, LAWN_X + 24, LAWN_X + COLS * CELL_W + 12)
      : clamp(rawSpawnX, LAWN_X - 28, LAWN_X + COLS * CELL_W - 12);
    const rSpawnY = footY + rSo[1] * bpxYAttack;
    const rVx = (rSpec.speed || 320) * BOARD_TO_PX;
    const pvineHost = !p.isVine && board.plants.find((vp) => vp.isVine && vp.col === p.col && vp.row === p.row && board._h2_hasItem(vp.frameworkChain || [], "PlantPvine"));
    let rVineMult = 1.0;
    if (pvineHost) {
      const pvCat = board.plantMap.get(String(pvineHost.id || "").toLowerCase());
      const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
      rVineMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
    }
    const locSt = Number(p.redStingerLocState ?? p.locZone ?? 0);
    const leftMaxCol = (prof && Array.isArray(prof.locationData) && prof.locationData[0] && prof.locationData[0].RightmostColumn !== undefined)
      ? Number(prof.locationData[0].RightmostColumn)
      : 2;
    let shotCnt = 1;
    if (rSpec.speed > 0 && !p._activeActionEvt) {
      if (leftMaxCol === 1) {
        shotCnt = locSt === 1 ? 2 : 1;
      } else if (prof && prof.actions && prof.actions[0] && prof.actions[1] && prof.actions[0]._projAlias === prof.actions[1]._projAlias) {
        shotCnt = locSt === 0 ? 2 : 1;
      }
    }
    const zDmg = Number(zAct.Damage ?? (rSpec && rSpec.baseDamage) ?? p.dmg ?? 30);
    const zShotSpec = Object.assign({}, rSpec, { baseDamage: zDmg });
    const cdMin = Number(zAct.CooldownTimeMin ?? 0);
    const cdMax = Number(zAct.CooldownTimeMax ?? cdMin);
    if (cdMin > 0 && cdMin < 90000) {
      p.fireIntervalMin = cdMin;
      p.fireIntervalMax = cdMax > 0 ? cdMax : cdMin;
      p.fireInterval = Math.max(0.2, (cdMin + (cdMax > 0 ? cdMax : cdMin)) * 0.5);
    }
    const pr0 = board._makeProjectileFromPlant(p, clampedX, rSpawnY, p.row, rVx, 0, rVineMult, zShotSpec);
    board.projectiles.push(pr0);
    if (shotCnt > 1) {
      if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
      p.pendingBurstQueue.push({
        delay: 9.0 / 30.0,
        dx: clampedX - footX,
        dy: rSpawnY - footY,
        row: p.row,
        vx: rVx,
        vy: 0,
        dmgMult: rVineMult,
        customSpec: zShotSpec,
      });
    }
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_H, BOARD_TO_PX, clamp } = getApkShared();
    const { p, prof, fwChain, footX, footY } = ctx;
    if (board._h2_hasItem(fwChain, "PlantRedStinger")) {
      if (p._prevRedStingerCol === undefined) {
        p._prevRedStingerCol = p.col;
      } else if (p._prevRedStingerCol !== p.col) {
        p._prevRedStingerCol = p.col;
        board._h2_resolveRedStingerZoneAction(p, prof);
        const locList = (prof && prof.locationData) || [];
        const locIdx = clamp(Number(p.redStingerLocState ?? 0), 0, Math.max(0, locList.length - 1));
        const newMax = Number((locList[locIdx] && (locList[locIdx].Hitpoints ?? locList[locIdx].MaxHealth)) || (prof && prof.hp) || p.maxHp || 300);
        if (newMax > 0 && p.maxHp > 0) {
          p.hp = Math.min(newMax, (p.hp / p.maxHp) * newMax);
          p.maxHp = newMax;
        }
      }
      if (p.redStingerPfState) {
        const stRs = p.redStingerPfState;
        stRs.elapsed += dt;
        const beamEndT = stRs.fireLaserAt + stRs.beamDur;
        const applyRsBeamPulse = (remSlowSec) => {
          const sapCondRs = board._h2_condName(32) || board._h2_condName(0);
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const lz = board.zombies[zi];
            if (!lz || lz._citronTossed || lz.hypnotized || lz.isUnderDancerPiano || lz.hp <= 0) continue;
            if (lz.row === p.row && lz.x >= footX - 10) {
              board._damageZombie(lz, stRs.pulseDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
              if (sapCondRs && remSlowSec > 0) {
                board._applyZombieCondition(lz, sapCondRs, remSlowSec);
              }
            }
          }
          for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
            const g = board.gridItems[gi];
            if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row || g.col < p.col) continue;
            g.hp -= stRs.pulseDmg;
            if (g.hp <= 0) {
              board._recordDestroyedGridItem(g.id);
              board.gridItems.splice(gi, 1);
            }
          }
        };
        if (stRs.isLaserMode !== false) {
          if (!stRs.beamStarted && stRs.elapsed >= stRs.fireLaserAt) {
            stRs.beamStarted = true;
            stRs.pulseAcc = 0;
            const bpxYRs = CELL_H / 76.0;
            board._getPam("popanim", "POPANIM_EFFECTS_REDSTINGER_BEAM");
            board.splats.push({
              pam: "POPANIM_EFFECTS_REDSTINGER_BEAM",
              clip: "laser_beam",
              pamAnchor: [0, 0],
              pamAnchorInPamUnits: true,
              loop: true,
              x: footX - 100 * BOARD_TO_PX,
              y: footY - 115 * bpxYRs,
              scale: 1.0,
              elapsed: 0,
              dur: stRs.beamDur,
            });
            applyRsBeamPulse(stRs.beamDur);
          } else if (stRs.beamStarted && stRs.elapsed < beamEndT) {
            stRs.pulseAcc += dt;
            while (stRs.pulseAcc >= stRs.loopClipDur) {
              stRs.pulseAcc -= stRs.loopClipDur;
              applyRsBeamPulse(stRs.beamDur);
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
          p.redStingerPfState = null;
          p.pfAnimClip = null;
          p.pfAnimTime = undefined;
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantRedStinger", PlantRedStinger, "PlantFramework", PlantRedStinger.binaryMetadata);
export default PlantRedStinger;
