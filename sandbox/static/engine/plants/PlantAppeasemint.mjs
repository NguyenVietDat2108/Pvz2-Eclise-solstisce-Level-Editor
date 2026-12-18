/**
 * PlantAppeasemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppeasemint.
 * RTTI Inheritance: PlantAppeasemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: appeasemint
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

const APPEASEMINT_FLT_MAX = 3.402823466e38;
const APPEASEMINT_FAMILY_MASK = 0x8000;

function cppResolveAppeasemintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetAppeasemintBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0.0;
}

function cppResolveAppeasemintProps(board, p, prof = null, tierProps = null) {
  // sub_f74cbc (0xf74cbc): resolves AppeasemintProps and projectile actions for Appease-mint
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  const actions = (resolvedProf && Array.isArray(resolvedProf.actions) && resolvedProf.actions.length)
    ? resolvedProf.actions
    : (p && Array.isArray(p.actions) ? p.actions : []);
  return { prof: resolvedProf, tierProps: props, actions };
}

function cppResolveAppeasemintClipTimings(board, p, tierProps) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const introDur = (rig && pam && pam.clips && pam.clips.intro && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, "intro", 67.0 / 30.0)
    : (67.0 / 30.0);
  const loopDur = Math.max(0.1, Number((tierProps && tierProps.PlantLifetime) ?? (p && p.mintLoopDur) ?? 30.0));
  const outroDur = (rig && pam && pam.clips && pam.clips.outro && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, "outro", 25.0 / 30.0)
    : (25.0 / 30.0);
  const actionSec = (rig && pam && pam.clips && pam.clips.intro && typeof rig.getClipEventTime === "function")
    ? (rig.getClipEventTime(pam, "intro", ["use_action"], 43.0 / 30.0) || (43.0 / 30.0))
    : (43.0 / 30.0);
  return { introDur, loopDur, outroDur, actionSec };
}

function cppApplyAppeasemintFamilyBuffs(board, mintPlant, tierProps) {
  // PlantEmpowermint::healAffectedPlants (0xf599e4) & plantfoodAffectedPlants (0xf59b90) via sub_14658c0
  if (!board || !mintPlant || !Array.isArray(board.plants)) return;
  const doHeal = Boolean(tierProps && tierProps.HealPlants);
  const doPf = Boolean(tierProps && tierProps.PlantfoodPlants);
  if (!doHeal && !doPf) return;
  for (let i = 0; i < board.plants.length; i++) {
    const op = board.plants[i];
    if (!op || op === mintPlant || op.isMint) continue;
    const matches = typeof board._h2_plantMatchesMintFamily === "function"
      ? Boolean(board._h2_plantMatchesMintFamily(op, mintPlant))
      : false;
    if (!matches) continue;
    if (doHeal && Number(op.maxHp || 0) > 0 && Number(op.hp || 0) > 0 && op.hp < op.maxHp) {
      op.hp = op.maxHp;
    }
    if (doPf && typeof board._activateSinglePlantPF === "function") {
      board._activateSinglePlantPF(op, false);
    }
  }
}

function cppSetAppeasemintPhase(self, phase, board, prof, tierProps) {
  // PlantEmpowermint::setEmpowermintRigPhase (0xf58c68): phase 10 ("intro"), 11 ("loop" + BoardRegionPowerUp), 12 ("outro")
  if (typeof self.setEmpowermintRigPhase === "function") {
    return self.setEmpowermintRigPhase(phase, board, prof, tierProps);
  }
  const p = cppResolveAppeasemintPlant(self);
  const { introDur, loopDur, outroDur } = cppResolveAppeasemintClipTimings(board, p, tierProps);
  self.i32_28 = Number(phase);
  self.m_phaseElapsed = 0.0;
  if (p) {
    p.invulnerable = true;
    p.mintIntroDur = introDur;
    p.mintLoopDur = loopDur;
    p.mintOutroDur = outroDur;
  }
  if (self.i32_28 === 10) {
    self.u8_24 = 1;
    if (p) {
      p.mintLifeElapsed = 0.0;
      p.mintLifeRem = introDur + loopDur + outroDur;
    }
    return 10;
  }
  if (self.i32_28 === 11) {
    self.f32_2c = cppGetAppeasemintBoardTime(board) + loopDur;
    if (p) {
      p.mintLifeElapsed = introDur;
      p.mintLifeRem = loopDur + outroDur;
    }
    cppApplyAppeasemintFamilyBuffs(board, p, tierProps);
    return 11;
  }
  if (self.i32_28 === 12) {
    if (p) {
      p.mintLifeElapsed = introDur + loopDur;
      p.mintLifeRem = outroDur;
    }
    return 12;
  }
  return self.i32_28;
}

function cppDespawnAppeasemint(self, board, prof, tierProps) {
  // PlantEmpowermint::onAnimStoppedCallback (0xf59d3c) -> sub_1273244 teardown at end of phase 12 ("outro")
  if (typeof self.syncPlantAnimRigClips === "function") {
    self.syncPlantAnimRigClips("outro", board, prof, tierProps);
  }
  const p = cppResolveAppeasemintPlant(self);
  if (board && p && Array.isArray(board.plants) && board.plants.includes(p)) {
    p.mintLifeRem = 0;
    const idx = board.plants.indexOf(p);
    if (idx !== -1) board.plants.splice(idx, 1);
  }
  return 1;
}

function cppFireAppeasemintGiantPea(self, board, p, prof, tierProps, actions) {
  // sub_f75070 (0xf75070): spawns 1 rightward AppeasemintProjectile (AppeasemintProjectileDefault, BaseDamage = 300, vx = 400 BU/s)
  // carrying AppeasemintProjectileChildDefault (NumberOfChildProjectiles = 6, BaseDamage = 100, speed = 320 BU/s) for radial burst on impact (0xf755c4)
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(shared.LAWN_X ?? 200);
  const lawnY = Number(shared.LAWN_Y ?? 160);
  const cellW = Number(shared.CELL_W ?? 64);
  const cellH = Number(shared.CELL_H ?? 76);
  // Plant::m_position.y = 222 + row * 76 (ZOMBIE_CELL_Y = 62/76 ground baseline) in sub_f75070 (0xf75070)
  const groundCellY = Number(shared.ZOMBIE_CELL_Y ?? (62.0 / 76.0));
  const boardToPx = Number(shared.BOARD_TO_PX ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;

  const act0 = self.m_projectileAction || (actions && actions[0]) || (prof && prof.primaryAction) || null;
  const act1 = self.m_childProjectileAction || (actions && actions[1]) || null;
  const mainSpec = (act0 && act0.projSpec)
    || (prof && prof.activeProjSpec)
    || (p && p.projectileSpec)
    || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("AppeasemintProjectileDefault") : null);
  const childSpec = (act1 && act1.projSpec)
    || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("AppeasemintProjectileChildDefault") : null);
  if (!mainSpec) return 0;

  const soX = Number((act0 && act0.SpawnOffset && act0.SpawnOffset.x) ?? 24);
  const soY = Number((act0 && act0.SpawnOffset && act0.SpawnOffset.y) ?? -28);
  const cx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (p.row + groundCellY) * cellH;
  const sx = cx + soX * boardToPx;
  const zLiftPx = Math.max(20 * bpxY, Math.abs(soY) * bpxY);
  const spdPx = Number(mainSpec.speed || 400) * boardToPx;
  const childCount = Math.max(1, Number((tierProps && tierProps.NumberOfChildProjectiles) ?? self.i32_childCount ?? 6));

  const shotSpec = Object.assign({}, mainSpec, {
    className: mainSpec.className || "AppeasemintProjectile",
    baseDamage: Number(mainSpec.baseDamage || 300),
  });
  const apr = board._makeProjectileFromPlant(p, sx, footY - zLiftPx, p.row, spdPx, 0, 1.0, shotSpec);
  apr.projClassName = "AppeasemintProjectile";
  apr.lob = false;
  apr.dmg = Number(mainSpec.baseDamage || 300);
  apr.groundY = footY;
  apr.y = footY - zLiftPx;
  apr.zHeight = zLiftPx;
  apr.zHeightPx = zLiftPx;
  apr._appeaseChildSpec = childSpec;
  apr._appeaseChildCount = childCount;
  board.projectiles.push(apr);
  return 1;
}

export class PlantAppeasemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24755b8",
    virtualSlotCount: 127,
    rttiChain: ["PlantAppeasemint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["appeasemint"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantAppeasemint") {
    super(plantEntity, className);
    this.i32_10 = APPEASEMINT_FAMILY_MASK;
    this.u8_24 = 1;
    this.i32_28 = 10;
    this.i32_2c = 0x7f7fffff;
    this.f32_2c = APPEASEMINT_FLT_MAX;
    this.u8_38 = 0;
    this.i32_3c = 3;
    this.i32_40 = 0;
    this.i32_childCount = 6;
    this.m_projectileAction = null;
    this.m_childProjectileAction = null;
    this.f32_c0 = 0.25;
    this.f32_c4 = 0.0;
    this.m_phaseElapsed = 0.0;
    this.m_introSfxPlayed = false;
    this.m_outroSfxPlayed = false;
    this._lastStepBoardTime = -1;
  }

  // PlantAppeasemint::vfunc_7 @ 0xf74b9c
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf74b9c: sets family mask i32_10 = 0x8000, enters phase 10 ("intro"), sets f32_2c = FLT_MAX,
    // and loads AppeasemintProps (sub_f74cbc @ 0xf74cbc): NumberOfProjectiles (+0x1fc = 3), Actions[0] (+0x48), TimeBetweenShots (+0x204 = 0.25)
    const p = cppResolveAppeasemintPlant(this);
    const { prof: resolvedProf, tierProps: props, actions } = cppResolveAppeasemintProps(board, p, prof, tierProps);
    this.i32_10 = APPEASEMINT_FAMILY_MASK;
    this.u8_24 = 1;
    this.m_introSfxPlayed = false;
    this.m_outroSfxPlayed = false;
    this._lastStepBoardTime = -1;
    const res = cppSetAppeasemintPhase(this, 10, board, resolvedProf, props);
    this.i32_2c = 0x7f7fffff;
    this.f32_2c = APPEASEMINT_FLT_MAX;
    this.u8_38 = 0;
    this.i32_40 = 0;
    this.f32_c4 = cppGetAppeasemintBoardTime(board);
    this.i32_3c = Math.max(1, Number(props.NumberOfProjectiles ?? 3));
    this.i32_childCount = Math.max(1, Number(props.NumberOfChildProjectiles ?? 6));
    this.m_projectileAction = (actions && actions[0]) || null;
    this.m_childProjectileAction = (actions && actions[1]) || null;
    this.f32_c0 = Math.max(0.01, Number(props.TimeBetweenShots ?? 0.25));
    return res;
  }

  // PlantAppeasemint::vfunc_36 @ 0xf74f14
  updatePlantAbility(board = null, dt = 1 / 60, pProps = null, _chillRate = 1.0) {
    // 0xf74f14 & 0xf74ef8: steps PlantEmpowermint intro/loop/outro lifecycle (0xf58bc8) and fires NumberOfProjectiles (3)
    // AppeasemintProjectile shots via sub_f75070 every TimeBetweenShots (0.25s) while m_shouldFire (u8_38) is active
    const p = cppResolveAppeasemintPlant(this);
    if (!board || !p) return 0;
    const curT = cppGetAppeasemintBoardTime(board);
    if (this._lastStepBoardTime === curT && curT > 0) return 1;
    this._lastStepBoardTime = curT;

    const { prof, tierProps: props, actions } = cppResolveAppeasemintProps(board, p, null, pProps);
    const { introDur, loopDur, outroDur, actionSec } = cppResolveAppeasemintClipTimings(board, p, props);
    const stepDt = Math.max(0.0, Number(dt || 0));

    this.i32_3c = Math.max(1, Number(props.NumberOfProjectiles ?? this.i32_3c ?? 3));
    this.i32_childCount = Math.max(1, Number(props.NumberOfChildProjectiles ?? this.i32_childCount ?? 6));
    this.f32_c0 = Math.max(0.01, Number(props.TimeBetweenShots ?? this.f32_c0 ?? 0.25));
    if (!this.m_projectileAction && actions && actions[0]) this.m_projectileAction = actions[0];
    if (!this.m_childProjectileAction && actions && actions[1]) this.m_childProjectileAction = actions[1];

    p.mintIntroDur = introDur;
    p.mintLoopDur = loopDur;
    p.mintOutroDur = outroDur;
    this.m_phaseElapsed += stepDt;

    if (this.i32_28 === 10) {
      if (!this.m_introSfxPlayed && this.m_phaseElapsed >= 1.0 / 30.0) {
        this.m_introSfxPlayed = true;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Appeasemint_intro");
        }
      }
      if (this.u8_24 !== 0 && this.m_phaseElapsed + 1e-6 >= actionSec) {
        if (typeof this.onPlantAnimEvent === "function") {
          this.onPlantAnimEvent("use_action", board, prof, props);
        }
        if (this.u8_24 !== 0) {
          this.u8_24 = 0;
          this.triggerEmpowermintWaveAction(board, prof, props);
        }
      }
      p.mintLifeElapsed = Math.min(Math.max(0.0, introDur - 1e-4), this.m_phaseElapsed);
      p.mintLifeRem = Math.max(0.05, (introDur - this.m_phaseElapsed) + loopDur + outroDur);
      if (this.m_phaseElapsed + 1e-6 >= introDur) {
        cppSetAppeasemintPhase(this, 11, board, prof, props);
      }
    } else if (this.i32_28 === 11) {
      p.mintLifeElapsed = introDur + Math.min(Math.max(0.0, loopDur - 1e-4), this.m_phaseElapsed);
      p.mintLifeRem = Math.max(0.05, (loopDur - this.m_phaseElapsed) + outroDur);
      if (curT > this.f32_2c || this.m_phaseElapsed + 1e-6 >= loopDur) {
        cppSetAppeasemintPhase(this, 12, board, prof, props);
      }
    } else if (this.i32_28 === 12) {
      if (!this.m_outroSfxPlayed && this.m_phaseElapsed >= 1.0 / 30.0) {
        this.m_outroSfxPlayed = true;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Appeasemint_outro");
        }
      }
      p.mintLifeElapsed = introDur + loopDur + this.m_phaseElapsed;
      p.mintLifeRem = Math.max(0.05, outroDur - this.m_phaseElapsed);
      if (this.m_phaseElapsed + 1e-6 >= outroDur) {
        cppDespawnAppeasemint(this, board, prof, props);
        return 1;
      }
    }

    // 0xf74f14: burst firing loop while m_shouldFire (u8_38) != 0 and m_timeToFire (f32_c4) < TimeMgr::m_curTime
    if (this.u8_38 !== 0 && curT > this.f32_c4) {
      cppFireAppeasemintGiantPea(this, board, p, prof, props, actions);
      this.f32_c4 = curT + this.f32_c0;
      this.i32_40 += 1;
      if (this.i32_40 >= this.i32_3c) {
        this.u8_38 = 0;
      }
    }
    return 1;
  }

  // PlantAppeasemint::vfunc_123 @ 0xf74e18
  triggerEmpowermintWaveAction(board = null, _prof = null, tierProps = null) {
    // 0xf74e18: dispatched from PlantEmpowermint::vfunc_86 (0xf59884, replaced in libSnowie.so by libSnowie sub_89270 @ 0x89270,
    // which checks LibProperties.SpearmintUsesActionFrame on "spawn_plants" and delegates "use_action" at intro frame 43 = 1.4333s,
    // with anim callback registration sub_9dbdb8 hooked by libSnowie sub_9d268 @ 0x9d268 ActionEventSubSystem) ->
    // arms burst firing (u8_38 = 1, shot counter i32_40 = 0) and schedules f32_c4 = TimeMgr::m_curTime + f32_c0 (TimeBetweenShots = 0.25s).
    const libCfg = typeof window !== "undefined" && window.PvZ2Apk ? window.PvZ2Apk.LibPropertiesConfig : null;
    this._snowieSpearmintActionFrameEnabled = libCfg ? Boolean(libCfg.SpearmintUsesActionFrame) : true;
    if (tierProps && typeof tierProps.TimeBetweenShots === "number") {
      this.f32_c0 = Math.max(0.01, Number(tierProps.TimeBetweenShots));
    }
    this.u8_38 = 1;
    this.i32_40 = 0;
    this.f32_c4 = cppGetAppeasemintBoardTime(board) + this.f32_c0;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantAppeasemint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
