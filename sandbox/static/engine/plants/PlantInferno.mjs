/**
 * PlantInferno.mjs
 * Pure ES6 implementation of libPVZ2.so PlantInferno.
 * RTTI Inheritance: PlantInferno -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2483098 (121 virtual slots)
 * Bound Solstice Entities: inferno
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppResolveInfernoBoard(fw, boardArg) {
  if (boardArg) return boardArg;
  const p = fw && fw.m_plant;
  if (p && p.m_board) return p.m_board;
  if (typeof window !== "undefined" && window.__solsticeProbe && window.__solsticeProbe.sim) {
    return window.__solsticeProbe.sim;
  }
  return null;
}

function cppResolveInfernoProps(fw, board, tierPropsArg) {
  if (tierPropsArg && typeof tierPropsArg === "object" && Object.keys(tierPropsArg).length > 0) {
    return tierPropsArg;
  }
  const p = fw && fw.m_plant;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (p && p.obb && p.obb.props && p.obb.props.objdata) {
    return p.obb.props.objdata;
  }
  return {};
}

function cppIsInfernoIncapacitated(p) {
  // sub_12718f0 @ 0x12718f0: stunned, frozen solid, or relocating plants cannot step ability state
  if (!p) return true;
  if ((p.stunTimer || 0) > 0 || (p.frostStage || 0) >= 3 || Boolean(p._relocation)) return true;
  return false;
}

function cppSampleInfernoRange(minVal, maxVal) {
  // sub_14ceebc @ 0x14ceebc & sub_5ccfd0 @ 0x5ccfd0: uniform float sample over OBB {Min, Max}
  const lo = Number(minVal ?? 0);
  const hi = Number(maxVal ?? lo);
  if (!(hi > lo)) return lo;
  return lo + Math.random() * (hi - lo);
}

function cppResolveProjectileCatalogFields(sim, aliasLower, shotSpec, fallbackFields) {
  let recFields = null;
  if (sim && typeof sim._h4_ensureCaches === "function") {
    const caches = sim._h4_ensureCaches();
    const rec = caches && caches.projByAlias && caches.projByAlias.get(aliasLower);
    if (rec && rec.fields) recFields = rec.fields;
  }
  if (!recFields && shotSpec && shotSpec.rawObjdata) {
    recFields = shotSpec.rawObjdata;
  }
  return Object.assign({}, fallbackFields, recFields || {});
}

export class PlantInferno extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483098",
    virtualSlotCount: 121,
    rttiChain: ["PlantInferno", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["inferno"],
    referencedClipsAndEvents: ["WarmingRadius"],
  });

  constructor(plantEntity, className = "PlantInferno") {
    super(plantEntity, className);
  }

  // PlantInferno::vfunc_7 @ 0xfe131c
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xfe131c -> sub_e7231c @ 0xe7231c ("WarmingRadius"), sub_cb8138 @ 0xcb8138, sub_13bbb0c @ 0x13bbb0c:
    // attaches ComponentWarmingRadius configured from InfernoDefault Powers.List[0] (PyreVineWarmingRadiusLvl1)
    const p = this.m_plant;
    const sim = cppResolveInfernoBoard(this, board);
    const props = cppResolveInfernoProps(this, sim, tierProps);
    const powerList = (props.Powers && Array.isArray(props.Powers.List)) ? props.Powers.List : [];
    const warmEntry = powerList.find((pw) => pw && String(pw.Type || "") === "WarmingRadius") || null;
    this.m_warmingRadiusAttached = true;
    this.m_warmingPowerPropsName = warmEntry ? String(warmEntry.Props || "PyreVineWarmingRadiusLvl1") : "PyreVineWarmingRadiusLvl1";
    if (p) {
      if (typeof p._infernoState !== "number") p._infernoState = 4;
      p.m_activeActionIndex = -1;
      p._infernoInitDone = true;
    }
    return true;
  }

  // PlantInferno::vfunc_16 @ 0xfe1704
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xfe1704: forwards Plant Food fire trigger directly to slot 18 with (0, 1)
    return this.onPlantDying(0, 1, board, prof, tierProps);
  }

  // PlantInferno::vfunc_18 @ 0xfe1718
  onPlantDying(_actionArg0 = 0, isPfAction = 0, board = null, prof = null, tierProps = null) {
    // 0xfe1718 -> PlantFramework::vfunc_39 @ 0x7c9e38 & sub_1276144 @ 0x1276144:
    // spawns InfernoPFProjectile (action 1) during Plant Food or InfernoProjectile (action 0) normally
    const p = this.m_plant;
    const sim = cppResolveInfernoBoard(this, board);
    if (!p || !sim || typeof sim._makeProjectileFromPlant !== "function") return null;
    if (!p._infernoInitDone || !p._infernoProbeInited) {
      p._infernoProbeInited = true;
      this.initPlantFramework(sim, prof, tierProps);
    }

    const props = cppResolveInfernoProps(this, sim, tierProps);
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 240);
    const lawnY = Number(L.LAWN_Y ?? 150);
    const cellW = Number(L.CELL_W ?? 82);
    const cellH = Number(L.CELL_H ?? 97.6);
    const plantCellY = Number(L.PLANT_CELL_Y ?? 0.72);
    const boardToPx = Number(L.BOARD_TO_PX ?? (cellW / 64.0));
    const bpxY = cellH / 76.0;
    const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const curTime = typeof sim.time === "number" ? sim.time : 0;

    const pfActive = Boolean(isPfAction) || p._infernoState === 11;
    if (pfActive) {
      // InfernoDefault Actions[1] -> InfernoProjectilePlantfood (BaseDamage=17, SpawnOffset={65,-30}, InitialVelocity=[{75,85},0,0], InitialScale=1.1)
      p.m_activeActionIndex = 1;
      const act1 = (Array.isArray(p.actions) && p.actions[1]) || null;
      const basePfSpec = (act1 && act1.projSpec) || p.pfProjectileSpec || p.projectileSpec || {};
      const soPf = (act1 && act1.SpawnOffset) || { x: 65, y: -30 };
      const vxBoardPf = cppSampleInfernoRange(75.0, 85.0);
      const vxPxPf = vxBoardPf * boardToPx;
      const pfShotSpec = Object.assign({}, basePfSpec, {
        className: "InfernoPFProjectile",
        projectileClass: "InfernoPFProjectile",
        baseDamage: Number(basePfSpec.baseDamage || 17),
        pam: "POPANIM_EFFECTS_INFERNO_PROJECTILE",
        clips: ["animation2"],
        impactPam: "POPANIM_EFFECTS_INFERNO_PROJECTILE_HIT",
        impactClips: ["animation"],
        scale: 1.1,
        scaleMin: 1.1,
        scaleMax: 1.1,
        diesOnImpact: false,
        pierces: true,
        _isPfShot: true,
      });
      const sxPf = footX + Number(soPf.x ?? 65) * boardToPx;
      const syPf = footY + Number(soPf.y ?? -30) * bpxY;
      const prPf = sim._makeProjectileFromPlant(p, sxPf, syPf, p.row, vxPxPf, 0, 1.0, pfShotSpec);
      prPf.projClassName = "InfernoPFProjectile";
      prPf.projObjClass = "InfernoPFProjectileProps";
      prPf.projFields = cppResolveProjectileCatalogFields(sim, "infernoprojectileplantfood", basePfSpec, {
        ClassName: "InfernoPFProjectile",
        BaseDamage: 17,
        DamagePulseMultiple: 5,
        TimeBetweenDamagePulses: 0.2,
        InitialExtraVelocityStart: 200,
        InitialExtraVelocitySeconds: 0.5,
        InitialExtraVelocityCurve: "ease_in_out",
        CyclonePullSquareRange: 1.5,
        LaneChangeTime: 0.6,
        ImpactPAM: "POPANIM_EFFECTS_INFERNO_PROJECTILE_HIT",
        ImpactSoundEvent: "Play_Ignite",
      });
      prPf.clipName = "animation2";
      prPf.pierce = true;
      prPf.diesOnImpact = false;
      prPf._h4Hydrated = true;
      prPf._isInfernoTornado = false;
      prPf._cppInfernoWhirlwind = true;
      prPf.collisionFlags = ["none"];
      prPf._hasExplicitCFlags = true;
      prPf.groundY = footY;
      prPf.zHeightPx = footY - syPf;
      prPf._infernoIsPf = true;
      prPf._infernoBaseVx = vxPxPf;
      const pfDur = Number(props.PFTornadoDuration ?? 3.05);
      const cap = Math.max(1, Math.trunc(Number(props.CycloneZombieCap ?? 6)));
      prPf.f32_1a8 = pfDur;
      prPf.f32_19c = curTime + pfDur;
      prPf.i32_1c8 = cap;
      prPf.maxLifetime = pfDur + 2.5;
      if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(prPf, "Projectile", sim);
      }
      if (!prPf._infernoSpawnInited && typeof prPf.onPostImpact === "function") {
        prPf.onPostImpact(sim);
      }
      sim.projectiles.push(prPf);
      p.m_activeActionIndex = -1;
      return prPf;
    }

    // InfernoDefault Actions[0] -> InfernoProjectileDefault (BaseDamage=11, SpawnOffset={50,-32}, InitialVelocity=[{95,105},0,0], ProjectileLaunchSound="Play_Throw")
    p.m_activeActionIndex = 0;
    const act0 = (Array.isArray(p.actions) && p.actions[0]) || null;
    const baseNormSpec = (act0 && act0.projSpec) || p.projectileSpec || {};
    const soNorm = (act0 && act0.SpawnOffset) || { x: 50, y: -32 };
    const vxBoardNorm = cppSampleInfernoRange(95.0, 105.0);
    const vxPxNorm = vxBoardNorm * boardToPx;
    const normShotSpec = Object.assign({}, baseNormSpec, {
      className: "InfernoProjectile",
      projectileClass: "InfernoProjectile",
      baseDamage: Number(baseNormSpec.baseDamage || 11),
      pam: "POPANIM_EFFECTS_INFERNO_PROJECTILE",
      clips: ["animation"],
      impactPam: "POPANIM_EFFECTS_INFERNO_PROJECTILE_HIT",
      impactClips: ["animation"],
      scale: 1.0,
      scaleMin: 1.0,
      scaleMax: 1.0,
      diesOnImpact: false,
      pierces: true,
    });
    const sxNorm = footX + Number(soNorm.x ?? 50) * boardToPx;
    const syNorm = footY + Number(soNorm.y ?? -32) * bpxY;
    const prNorm = sim._makeProjectileFromPlant(p, sxNorm, syNorm, p.row, vxPxNorm, 0, 1.0, normShotSpec);
    prNorm.projClassName = "InfernoProjectile";
    prNorm.projObjClass = "InfernoProjectileProps";
    prNorm.projFields = cppResolveProjectileCatalogFields(sim, "infernoprojectiledefault", baseNormSpec, {
      ClassName: "InfernoProjectile",
      BaseDamage: 11,
      DamagePulseMultiple: 5,
      TimeBetweenDamagePulses: 0.2,
      InitialExtraVelocityStart: 200,
      InitialExtraVelocitySeconds: 0.5,
      InitialExtraVelocityCurve: "ease_in_out",
      ImpactPAM: "POPANIM_EFFECTS_INFERNO_PROJECTILE_HIT",
      ImpactSoundEvent: "Play_Ignite",
    });
    prNorm.clipName = "animation";
    prNorm.pierce = true;
    prNorm.diesOnImpact = false;
    prNorm._h4Hydrated = true;
    prNorm._isInfernoTornado = false;
    prNorm._cppInfernoWhirlwind = true;
    prNorm.collisionFlags = ["none"];
    prNorm._hasExplicitCFlags = true;
    prNorm.groundY = footY;
    prNorm.zHeightPx = footY - syNorm;
    prNorm._infernoIsPf = false;
    prNorm._infernoBaseVx = vxPxNorm;
    const normDur = Number(props.TornadoDuration ?? 1.05);
    prNorm.f32_1a8 = normDur;
    // 0xfe2bc4 & 0xfe4124: normal tornado keeps f32_19c = FLT_MAX until it captures its target zombie
    prNorm.f32_19c = Number.POSITIVE_INFINITY;
    prNorm.maxLifetime = 30.0;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
      window.PvZ2Apk.RtClassRegistry.promoteEntity(prNorm, "Projectile", sim);
    }
    if (!prNorm._infernoSpawnInited && typeof prNorm.onPostImpact === "function") {
      prNorm.onPostImpact(sim);
    }
    if (typeof sim._playSfx === "function") {
      sim._playSfx("Play_Throw", p.col);
    }
    sim.projectiles.push(prNorm);
    p.m_activeActionIndex = -1;
    return prNorm;
  }

  // PlantInferno::vfunc_36 @ 0xfe1688
  updatePlantAbility(board = null, _dt = 0, tierProps = null) {
    // 0xfe1688 -> sub_12718f0 @ 0x12718f0 & PlantAnimRig::vfunc_33 @ 0x783f8c:
    // while not incapacitated and in state 4 (idle), restarts idle PopAnim whenever no active clip is playing
    const p = this.m_plant;
    const sim = cppResolveInfernoBoard(this, board);
    if (!p) return false;
    if (!p._infernoInitDone || !p._infernoProbeInited) {
      p._infernoProbeInited = true;
      this.initPlantFramework(sim, null, tierProps);
    }
    if (cppIsInfernoIncapacitated(p)) return false;
    if (p._infernoState === 4 && Number(p.attackAnimTimer || 0) <= 0 && Number(p.pfTimer || 0) <= 0) {
      p._infernoIdleReady = true;
    }
    return false;
  }

  // PlantInferno::vfunc_40 @ 0xfe1af0
  isInstantOrSingleUsePlant() {
    // 0xfe1af0: returns (*(m_plant + 0x9c)) != 11 (can receive Plant Food whenever not already in PF state 11)
    const p = this.m_plant;
    if (!p) return false;
    return p._infernoState !== 11;
  }

  // PlantInferno::vfunc_41 @ 0xfe1b04
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xfe1b04 -> PlantFramework::vfunc_41 @ 0x7c8834: enters state 11 and plays POPANIM_PLANT_INFERNO "plantfood" (75f @ 30fps, use_special @ f47)
    const p = this.m_plant;
    const sim = cppResolveInfernoBoard(this, board);
    if (!p || !sim) return false;
    if (!p._infernoInitDone || !p._infernoProbeInited) {
      p._infernoProbeInited = true;
      this.initPlantFramework(sim, prof, tierProps);
    }
    const props = cppResolveInfernoProps(this, sim, tierProps);
    p._infernoState = 11;

    const pam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDurInf = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 75.0 / 30.0)
      : (75.0 / 30.0);
    const fireAtInf = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_special", "use_action"], 47.0 / 30.0)
      : (47.0 / 30.0);

    if (typeof sim._playSfx === "function") {
      sim._playSfx(String(props.PlantFoodActivationSound || "Play_Plant_CabbagePult_Nitro"), p.col);
      sim._playSfx("Play_Plant_Inferno_Plantfood", p.col);
    }

    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurInf, loop: false }];
    p.pfTimer = pfDurInf;
    p.pfElapsed = 0;

    if (Array.isArray(sim.pendingAmbushActions)) {
      sim.pendingAmbushActions.push({
        rem: Math.max(0.05, fireAtInf),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          this.setupPlantAnimRig(sim, prof, props);
        },
      });
      sim.pendingAmbushActions.push({
        rem: Math.max(0.1, pfDurInf),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          this.syncPlantAnimRigClips();
          this.onPlantFoodEnded(sim);
        },
      });
    }
    return true;
  }

  // PlantInferno::vfunc_42 @ 0xfe1b30
  onPlantFoodEnded(board = null) {
    // 0xfe1b30 -> PlantFramework::vfunc_42 @ 0x7c8cc4: restores *(m_plant + 0x9c) = 4 on Plant Food completion
    const p = this.m_plant;
    const sim = cppResolveInfernoBoard(this, board);
    if (p) {
      p._infernoState = 4;
      this.updatePlantAbility(sim, 0, null);
    }
  }

  // PlantInferno::vfunc_96 @ 0xfe1700
  syncPlantAnimRigClips() {
    // 0xfe1700: 4-byte ret (PlantAnimRig onAnimStopped no-op hook)
    return;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantInferno } }]);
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
