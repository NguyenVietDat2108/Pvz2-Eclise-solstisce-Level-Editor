/**
 * PlantMagnifyingGrass.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMagnifyingGrass.
 * RTTI Inheritance: PlantMagnifyingGrass -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243ae48 (121 virtual slots)
 * Bound Solstice Entities: magnifyinggrass, inscryption_sun_extract, spearmint, magni_whack, magni_sunobjective, magni_nlc19, magni_nae13, sunobjective_setup, sunobjective_dummy
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { spendSun } from "../levelModules/ChallengeSystem.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;

// C++ PF prism beam state constants (sub_e51710 @ 0xe51710): 0=OFF, 1=ACTIVE_BEAM, 2=RETRACTING_BEAM
const MG_BEAM_OFF = 0;
const MG_BEAM_ACTIVE = 1;
const MG_BEAM_RETRACTING = 2;

function cppGetSharedMetrics() {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  return {
    lawnX: typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0,
    lawnY: typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36,
    cellW: typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304,
    cellH: typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736,
    plantCellY: typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.78,
    zombieCellY: typeof shared.ZOMBIE_CELL_Y === "number" ? shared.ZOMBIE_CELL_Y : 0.80,
    rows: typeof shared.ROWS === "number" ? shared.ROWS : 5,
  };
}

function cppResolveMagProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) return tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  const pcat = (board && p && board.plantMap) ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : null;
  return (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
}

function cppGetClipDuration(board, p, clipName, fallbackSec) {
  const pam = (board && p && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && rig && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

// C++ sub_e51710 @ 0xe51710: transition PF prism beam state (0=off, 1=active, 2=retracting)
function cppSetPrismBeamState(self, board, nextState, props) {
  if (self.m_pfBeamState === nextState) return;
  self.m_pfBeamState = nextState;
  const p = self.m_plant || self.plant;
  if (!p) return;
  const startOff = (props && props.PlantFoodBeamStartOffset) || { mX: 15, mY: -30 };
  const originX600 = LAWN_ORIGIN_X_600 + (p.col + 0.5) * CELL_W_600 + Number(startOff.mX ?? 15);
  const originY600 = LAWN_ORIGIN_Y_600 + (p.row + 0.5) * CELL_H_600 + Number(startOff.mY ?? -30);
  if (nextState === MG_BEAM_OFF) p._mgBeam = null;
  if (nextState === MG_BEAM_ACTIVE) {
    // sub_e51710: the tip starts 5 board units in front of the beam's start
    self.m_beamX = originX600 + 5.0;
    self.m_beamY = originY600;
    self.m_beamTargetX = originX600;
    self.m_beamTargetY = originY600;
    self.m_pulseStepIdx = -1;
    self.m_beamSince = Number((board && board.time) || 0);
    self.m_hitShown = false;
    p._mgTrail = null;
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_MagGrass_Nitro_Start", p.col);
    }
  } else if (nextState === MG_BEAM_RETRACTING) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_MagGrass_Nitro_End", p.col);
    }
  }
}

// C++ sub_e54814 @ 0xe54814: pick nearest target within PlantFoodBeamMaxTargetingDistance (default 900 BU)
function cppFindPrismBeamTarget(board, originX600, originY600, maxDistBu, m) {
  if (!board || !Array.isArray(board.zombies)) return null;
  const maxD2 = maxDistBu * maxDistBu;
  let best = null;
  let bestD2 = maxD2;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
    if (z.row < 0 || z.row >= m.rows) continue;
    const zx600 = LAWN_ORIGIN_X_600 + ((z.x - m.lawnX) / m.cellW) * CELL_W_600;
    const zy600 = LAWN_ORIGIN_Y_600 + (z.row + 0.5) * CELL_H_600;
    const dx = zx600 - originX600;
    const dy = zy600 - originY600;
    const d2 = dx * dx + dy * dy;
    if (d2 <= bestD2) {
      bestD2 = d2;
      best = { z, x600: zx600, y600: zy600 };
    }
  }
  return best;
}

// C++ sub_1276144 (called from PlantMagnifyingGrass::vfunc_18 @ 0xe53d18): spawn Actions[1] projectile
function cppSpawnMagnifyingAction1Projectile(board, p, props) {
  if (!board || !p) return false;
  const m = cppGetSharedMetrics();
  const boardToPx = m.cellW / CELL_W_600;
  const bpxY = m.cellH / CELL_H_600;
  const pcat = board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
    : null;
  const acts = (prof && prof.actions) || p.actions || [];
  const shotAct = acts[1] || acts[0] || null;
  let shotSpec = (shotAct && shotAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
  if (!shotSpec && props && Array.isArray(props.Actions) && props.Actions[1] && props.Actions[1].Projectile && typeof board._h2_parseRtidAlias === "function") {
    const alias = board._h2_parseRtidAlias(props.Actions[1].Projectile);
    if (alias && typeof board._h2_buildProjectileSpec === "function") {
      shotSpec = board._h2_buildProjectileSpec(alias);
    }
  }
  if (!shotSpec || typeof board._makeProjectileFromPlant !== "function") return false;

  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (m.lawnX + (p.col + 0.5) * m.cellW);
  const footY = m.lawnY + (effRow + m.plantCellY) * m.cellH;
  const rawActs = (props && Array.isArray(props.Actions)) ? props.Actions : [];
  const rawSo = (rawActs[1] && rawActs[1].SpawnOffset) || (shotAct && shotAct.SpawnOffset) || { x: 35, y: -32 };
  const offXBu = Number(rawSo.x ?? 35);
  const offYBu = Number(rawSo.y ?? -32);
  const sx = footX + offXBu * boardToPx;
  const sy = footY + offYBu * bpxY;

  // Preserve positive vertical Z drop for SandbagProjectile / downward Z-falling traps when SpawnOffset.y === 0 (e.g. SunObjectiveSetup InstantTrapTriggerProj)
  const vSpec = shotSpec.initVelSpec;
  const vzMin = vSpec && vSpec[2] ? Number(vSpec[2].Min ?? vSpec[2].min ?? 0) : 0;
  let useSpec = shotSpec;
  if (vzMin < 0 && offYBu >= 0) {
    useSpec = Object.assign({}, shotSpec, { _zHeight: 16.0 * bpxY, _groundY: sy });
  }

  const spdPx = (Number(shotSpec.speed) || 450.0) * boardToPx;
  const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, spdPx, 0, 1.0, useSpec);
  board.projectiles.push(pr);
  return true;
}

export class PlantMagnifyingGrass extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243ae48",
    virtualSlotCount: 121,
    rttiChain: ["PlantMagnifyingGrass","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["magnifyinggrass","inscryption_sun_extract","spearmint","magni_whack","magni_sunobjective","magni_nlc19","magni_nae13","sunobjective_setup","sunobjective_dummy"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN","Play_Plant_MagGrass_Attack","Play_Plant_MagGrass_Nitro_Start","Play_Plant_MagGrass_Nitro_End"],
  });

  constructor(plantEntity, className = "PlantMagnifyingGrass") {
    super(plantEntity, className);
    this.m_pendingManualShot = 0;
    this.m_shotFireDelayRem = -1;
    this.m_sunSuckProgress = 0;
    this.m_sunSuckRem = 0;
    this.m_pfBeamState = MG_BEAM_OFF;
    this.m_beamX = 0;
    this.m_beamY = 0;
    this.m_beamTargetX = 0;
    this.m_beamTargetY = 0;
    this.m_pfOffDur = 11.0 / 30.0;
    this.m_pulseStepIdx = -1;
    this.m_renderLayerBase = 412000;
    this.m_touchBound = false;
    this.m_attackToggle = 0;
    this.m_lastBoardRef = null;
  }

  // PlantMagnifyingGrass::vfunc_7 @ 0xe50a14
  initPlantFramework(board, _prof, tierProps) {
    this.m_lastBoardRef = board || null;
    this.m_pendingManualShot = 0;
    this.m_shotFireDelayRem = -1;
    this.m_sunSuckProgress = 0;
    this.m_sunSuckRem = 0;
    this.m_pfBeamState = MG_BEAM_OFF;
    this.m_pulseStepIdx = -1;

    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM");
      board._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT");
      board._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN");
      board._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN");
    }

    this.serializePlantFramework(board);
    this.onAttackCycleStart(board, false, false, tierProps);

    const p = this.m_plant || this.plant;
    if (p && !p._magGrassHpHooked) {
      p._magGrassHpHooked = true;
      const fwSelf = this;
      let hpVal = Number(p.hp ?? 300);
      Object.defineProperty(p, "hp", {
        configurable: true,
        enumerable: true,
        get() {
          return hpVal;
        },
        set(nextV) {
          const prev = hpVal;
          hpVal = Number(nextV);
          if (prev > 0 && hpVal <= 0) {
            fwSelf.onAttackCycleComplete(fwSelf.m_lastBoardRef);
          }
        },
      });
    }
    return 0;
  }

  // PlantMagnifyingGrass::vfunc_10 @ 0xe53838
  canPlantAt(boardOrCtx, col, _row, _gridIdx, _prof, _tierProps) {
    // When invoked as static tile placement check (this === null or numeric col), defer to generic ground placement rules
    if (!this || !(this.m_plant || this.plant) || typeof col === "number") {
      return null;
    }
    // sub_e53864 @ 0xe53864: update sun-suck glow interpolation prior to bolt discharge
    if (this.m_sunSuckRem > 0) {
      const dt = (boardOrCtx && typeof boardOrCtx._lastStepDt === "number") ? boardOrCtx._lastStepDt : (1.0 / 60.0);
      this.m_sunSuckRem = Math.max(0, this.m_sunSuckRem - dt);
      this.m_sunSuckProgress = 1.0 - this.m_sunSuckRem;
    } else {
      this.m_sunSuckProgress = 0;
    }
    return null;
  }

  // PlantMagnifyingGrass::vfunc_11 @ 0xe5373c
  serializePlantFramework(_board = null) {
    const p = this.m_plant || this.plant;
    const row = p ? Number(p.row || 0) : 0;
    this.m_renderLayerBase = 412000 + (row - 1) * 100;
    if (p) {
      p._magBeamUnderLayer = this.m_renderLayerBase - 1;
      p._magBeamOverLayer = this.m_renderLayerBase + 1;
    }
    return this.m_renderLayerBase + 1;
  }

  // PlantMagnifyingGrass::vfunc_18 @ 0xe53d18
  onPlantDying(board, _targetHint = null) {
    const useBoard = board || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    if (!p || !useBoard || !this.m_pendingManualShot) return 0;
    const props = cppResolveMagProps(useBoard, p, null);
    if (typeof useBoard._playSfx === "function") {
      useBoard._playSfx("Play_Plant_MagGrass_Attack", p.col);
    }
    this.m_pendingManualShot = 0;
    this.m_shotFireDelayRem = -1;
    p._activeActionIdx = 1;
    return cppSpawnMagnifyingAction1Projectile(useBoard, p, props) ? 1 : 0;
  }

  // PlantMagnifyingGrass::vfunc_34 @ 0xe54264
  onPlantStateReset(board, dt, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!p || !board) return 0;
    this.m_lastBoardRef = board;
    const stepDt = Math.max(0, Number(dt || 0));
    const props = cppResolveMagProps(board, p, tierProps);

    this.canPlantAt(board);

    if (this.m_pendingManualShot && this.m_shotFireDelayRem >= 0) {
      this.m_shotFireDelayRem -= stepDt;
      if (this.m_shotFireDelayRem <= 0) {
        this.onPlantDying(board, null);
      }
    }

    if (this.m_pfBeamState === MG_BEAM_ACTIVE && (p.pfTimer || 0) <= this.m_pfOffDur) {
      this.onPlantFoodEnded(board, props);
    }

    if (this.m_pfBeamState !== MG_BEAM_OFF) {
      const m = cppGetSharedMetrics();
      const boardToPx = m.cellW / CELL_W_600;
      const bpxY = m.cellH / CELL_H_600;
      const startOff = props.PlantFoodBeamStartOffset || { mX: 15, mY: -30 };
      const originX600 = LAWN_ORIGIN_X_600 + (p.col + 0.5) * CELL_W_600 + Number(startOff.mX ?? 15);
      const originY600 = LAWN_ORIGIN_Y_600 + (p.row + 0.5) * CELL_H_600 + Number(startOff.mY ?? -30);

      let targetHit = null;
      if (this.m_pfBeamState === MG_BEAM_RETRACTING) {
        // 0xe54264 state 2: retract beam endpoint back to (originX + 5.0f, originY)
        this.m_beamTargetX = originX600 + 5.0;
        this.m_beamTargetY = originY600;
      } else {
        const maxDist = Math.max(100.0, Number(props.PlantFoodBeamMaxTargetingDistance ?? 900.0));
        targetHit = cppFindPrismBeamTarget(board, originX600, originY600, maxDist, m);
        if (targetHit) {
          this.m_beamTargetX = targetHit.x600;
          this.m_beamTargetY = targetHit.y600;
        } else {
          // 0xe54264 idle figure-8 sweep: x = startX + 320 + 100*cos(0.618*t), y = startY + 250*sin(1.618*t)
          const curT = Number(board.time || p.pfElapsed || 0);
          this.m_beamTargetX = originX600 + 320.0 + 100.0 * Math.cos(curT * 0.618);
          this.m_beamTargetY = originY600 + 250.0 * Math.sin(curT * 1.618);
        }
      }

      const moveRate = Math.max(100.0, Number(props.PlantFoodBeamMovementRate ?? 3000.0));
      const dx = this.m_beamTargetX - this.m_beamX;
      const dy = this.m_beamTargetY - this.m_beamY;
      const dist = Math.hypot(dx, dy);
      if (dist > 1e-4) {
        const ratio = Math.min(1.0, (moveRate * stepDt) / dist);
        this.m_beamX += dx * ratio;
        this.m_beamY += dy * ratio;
      }

      // PlantMagnifyingGrass::vfunc_34 @ 0xe54264: the hit effect is hidden while the tip travels and shown once it has
      // reached a target (measured before this step's move)
      if (dist >= 5.0) this.m_hitShown = false;
      else if (targetHit && this.m_pfBeamState === MG_BEAM_ACTIVE) this.m_hitShown = true;

      const remDist = Math.hypot(this.m_beamTargetX - this.m_beamX, this.m_beamTargetY - this.m_beamY);
      if (remDist < 5.0) {
        if (this.m_pfBeamState === MG_BEAM_RETRACTING) {
          cppSetPrismBeamState(this, board, MG_BEAM_OFF, props);
        } else if (targetHit && targetHit.z && targetHit.z.hp > 0) {
          // sub_e55030 @ 0xe55030: PlantFoodBeamDPS each second (PLANTLEVELS MagnifyingGrass_PlantFoodBeamDPS, 1200 at tier 1)
          // with 0x1800 (ash_death | plantfood_effect)
          const beamDps = Math.max(0, Number(props.PlantFoodBeamDPS ?? 200.0));
          if (beamDps > 0 && stepDt > 0 && typeof board._damageZombie === "function") {
            board._damageZombie(targetHit.z, beamDps * stepDt, true, [], false, {
              damageFlags: ["ash_death", "bypass_shield", "plantfood_effect"],
            });
          }
        }
      }
      if (bpxY > 0) {
        p._magBeamEndX600 = this.m_beamX;
        p._magBeamEndY600 = this.m_beamY;
      }
      // Drawn by BoardRender._h5_drawPrismBeam (sub_e5258c); offsets: PLANTPROPERTIES.json MagnifyingGrassDefault
      p._mgBeam = this.m_pfBeamState === MG_BEAM_OFF ? null : {
        ox: originX600, oy: originY600, x: this.m_beamX, y: this.m_beamY,
        since: this.m_beamSince || 0, now: Number(board.time || 0), hit: Boolean(this.m_hitShown),
        startArt: props.PlantFoodBeamStartArtOffset || { mX: -3, mY: 98 },
        endArt: props.PlantFoodBeamEndArtOffset || { mX: 211, mY: 98 },
        hitPivot: props.PlantFoodHitEffectPivotOffset || { mX: 94, mY: 94 },
      };
    }
    return 0;
  }

  // PlantMagnifyingGrass::vfunc_40 @ 0xe55510
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantMagnifyingGrass::vfunc_41 @ 0xe55518
  activatePlantFood(board, _prof, tierProps) {
    const p = this.m_plant || this.plant;
    if (!p || !board || !this.isInstantOrSingleUsePlant()) return;
    this.m_lastBoardRef = board;
    const props = cppResolveMagProps(board, p, tierProps);
    const beamDur = Math.max(0.5, Number(p.pfDuration || props.PlantFoodDurationSeconds || 3.0));
    const onDur = cppGetClipDuration(board, p, "plantfood_on", 11.0 / 30.0);
    const offDur = cppGetClipDuration(board, p, "plantfood_off", 11.0 / 30.0);
    this.m_pfOffDur = offDur;
    p._threePhasePfSeq = { onDur, offDur };
    p.pfTimer = onDur + beamDur + offDur;
    p.pfElapsed = 0;
    cppSetPrismBeamState(this, board, MG_BEAM_ACTIVE, props);
  }

  // PlantMagnifyingGrass::vfunc_42 @ 0xe55540
  onPlantFoodEnded(board = null, tierProps = null) {
    const useBoard = board || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    const props = cppResolveMagProps(useBoard, p, tierProps);
    if (this.m_pfBeamState === MG_BEAM_ACTIVE) {
      cppSetPrismBeamState(this, useBoard, MG_BEAM_RETRACTING, props);
    }
  }

  // PlantMagnifyingGrass::vfunc_107 @ 0xe50df8
  onAttackCycleStart(board = null, triggerShot = false, freeShot = false, tierProps = null) {
    this.m_touchBound = true;
    if (board) this.m_lastBoardRef = board;
    if (!triggerShot) return true;

    const useBoard = board || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    if (!useBoard || !p || p.hp <= 0 || (p.pfTimer || 0) > 0) return false;
    if (this.m_pendingManualShot) return false;

    const props = cppResolveMagProps(useBoard, p, tierProps);
    if (!freeShot) {
      const sunCost = Math.max(0, Number(props.SunMoneyPerShot ?? 50));
      if (!useBoard.infSun && useBoard._spendableSun() < sunCost) return false;
      if (!useBoard.infSun && sunCost > 0) {
        spendSun(useBoard, sunCost);
      }
    }

    const pam = typeof useBoard._getPam === "function" ? useBoard._getPam("plant", p.id) : null;
    const useAlt = (this.m_attackToggle % 2 === 1) && pam && pam.clips && pam.clips.attack2;
    this.m_attackToggle++;
    const clipName = useAlt ? "attack2" : "attack";
    const atkDur = cppGetClipDuration(useBoard, p, clipName, 21.0 / 30.0);
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const fireAt = (rig && pam && typeof rig.getClipEventTime === "function")
      ? rig.getClipEventTime(pam, clipName, ["use_action", "use_special"], 8.0 / 30.0)
      : (8.0 / 30.0);

    this.m_pendingManualShot = 1;
    this.m_sunSuckRem = Math.max(0, Number(props.SunSuckInTime ?? 0));
    this.m_shotFireDelayRem = Math.max(1.0 / 60.0, fireAt);

    if (typeof useBoard._triggerPlantAttackAnim === "function") {
      useBoard._triggerPlantAttackAnim(p, atkDur, clipName);
    }
    p.reloadTimer = Math.max(0.25, Number(p.fireInterval || 0.5));
    p.reloadElapsed = 0;
    return true;
  }

  // PlantMagnifyingGrass::vfunc_108 @ 0xe51248
  onAttackCycleComplete(_board = null) {
    this.m_touchBound = false;
    this.m_pendingManualShot = 0;
    this.m_shotFireDelayRem = -1;
    this.m_pfBeamState = MG_BEAM_OFF;
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const Reg = window.PvZ2Apk.RtClassRegistry;
    installCppCores(Reg, [{ classes: { PlantMagnifyingGrass } }]);
    Reg.defineVirtualMethods("PlantMagnifyingGrass", "PlantFramework", {
      updatePlantAbility: function (board, dt, pProps) {
        this.onPlantStateReset(board, dt, pProps);
        return false;
      },
    });
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
