// PlantEnforcemint.mjs
// Pure ES6 implementation of libPVZ2.so PlantEnforcemint.
// RTTI Inheritance: PlantEnforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2472be8 (127 virtual slots)
// Bound Solstice Entities: enforcemint

import { installCppCores } from "../core/CppCores.mjs";
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

function cppResolveEnforcemintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveEnforcemintProps(board, p, prof = null, tierProps = null) {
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
    || (p && p.profile && p.profile.rawProps)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppCanEnforcemintShrinkZombie(board, z, noShrinkSpec) {
  // sub_f64410 (0xf64410): excludes dead/dying, already shrunk (condition 44), CannotBeShrunk (sub_1365c88), and unshrinkable classes
  if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) {
    return false;
  }
  if (z.shrunk || z.shrunken || z.isZombossMech || z.isGeneralActor || z.isGumObstacle) {
    return false;
  }
  if (noShrinkSpec && board && typeof board._h2_evalListSpec === "function") {
    if (!board._h2_evalListSpec(noShrinkSpec, [z.id, z.typeName], z.classChain)) {
      return false;
    }
  } else if (noShrinkSpec && Array.isArray(noShrinkSpec.List)) {
    const lowId = String(z.id || "").toLowerCase();
    const lowType = String(z.typeName || "").toLowerCase();
    const isExcluded = String(noShrinkSpec.ListType || "excludelist").toLowerCase() !== "includelist";
    const matched = noShrinkSpec.List.some((entry) => {
      const eLow = String(entry || "").toLowerCase();
      return eLow === lowId || eLow === lowType;
    });
    if ((isExcluded && matched) || (!isExcluded && !matched)) {
      return false;
    }
  }
  return true;
}

function cppExecuteEnforcemintShrinkWave(self, board, prof = null, tierProps = null) {
  // sub_f63e58 (0xf63e58) -> sub_f640b8 (0xf640b8): collects valid targets, shuffles via sub_7c7d94, shrinks NumShrinkTargets (3) via sub_c40cc0
  const p = cppResolveEnforcemintPlant(self);
  if (!board || !p || !Array.isArray(board.zombies)) return 0;
  const { tierProps: props } = cppResolveEnforcemintProps(board, p, prof, tierProps);
  const maxTargets = Math.max(0, Math.round(Number(props.NumShrinkTargets ?? 3)));
  if (maxTargets <= 0) return 0;

  const shrinkTime = Math.max(0.1, Number(props.ShrinkTime ?? 1.5));
  const noShrinkSpec = props.CannotBeShrunk || null;

  const candidates = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (cppCanEnforcemintShrinkZombie(board, z, noShrinkSpec)) {
      candidates.push(z);
    }
  }

  // sub_7c7d94 / sub_5ff2b8 (0x7c7d94, 0x5ff2b8): uniform Fisher-Yates shuffle over eligible board zombies
  for (let i = candidates.length - 1; i > 0; i--) {
    const j = Math.floor(Math.random() * (i + 1));
    const tmp = candidates[i];
    candidates[i] = candidates[j];
    candidates[j] = tmp;
  }

  const shrinkCond = (typeof board._h2_condName === "function" && board._h2_condName(43)) || "shrunk";
  let shrunkCount = 0;
  for (let i = 0; i < candidates.length && shrunkCount < maxTargets; i++) {
    const tz = candidates[i];
    // C++ core (?engine=cpp): condition 43 lasts ShrinkTime, then sub_c4bc48 applies 44; an Imp shrinks to nothing
    // and leaves the board through sub_c4987c (ZombieConditionTracker.mjs), so the old vanish timer is not used.
    const cppShrink = Boolean(globalThis.window?.PvZ2Apk?.cppCoresOn && zombieConditions(board, tz));
    if (typeof board._applyZombieCondition === "function") {
      // sub_c40cc0(tz, 43, m_plant, ShrinkTime, 0.0f): shrinking transition for ShrinkTime (1.5s) into permanent shrunken (44)
      board._applyZombieCondition(tz, shrinkCond, cppShrink && shrinkTime > 0 ? shrinkTime : 999999);
      tz.shrinkFxTimer = shrinkTime;
    } else {
      tz.shrunk = true;
      tz.shrinkFxTimer = shrinkTime;
    }
    if (tz.isImp && !cppShrink) {
      const vanishImp = () => {
        if (!Array.isArray(board.zombies) || !board.zombies.includes(tz) || Number(tz.hp || 0) <= 0) return;
        if (typeof board._damageZombie === "function") {
          board._damageZombie(tz, Number(tz.hp || 0) + 999, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      };
      if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({ rem: shrinkTime, fn: vanishImp });
      } else {
        vanishImp();
      }
    }
    shrunkCount++;
  }
  return shrunkCount;
}

export class PlantEnforcemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472be8",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnforcemint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["enforcemint"],
    referencedClipsAndEvents: [
      "use_action",
      "Play_Plant_Enforcemint_intro",
      "Play_Plant_Enforcemint_outro",
    ],
  });

  constructor(plantEntity, className = "PlantEnforcemint") {
    super(plantEntity, className);
    this.i32_10 = 0x800;
    this.i32_2c = 0x7f7fffff;
    this._enforceInitDone = false;
    this._enforceWaveTriggered = false;
  }

  // PlantEnforcemint::vfunc_7 @ 0xf63e18
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf63e18: stores Enforce-mint family bitmask 0x800 at +0x10, enters Empowermint intro phase 10 (85f intro -> 30s loop -> 65f outro)
    this.i32_10 = 0x800;
    this.i32_2c = 0x7f7fffff;
    this._enforceInitDone = true;
    const p = cppResolveEnforcemintPlant(this);
    if (p) {
      const { tierProps: props } = cppResolveEnforcemintProps(board, p, prof, tierProps);
      const pam = (board && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const introDur = (rigApi && pam && pam.clips && pam.clips.intro && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "intro", 85.0 / 30.0)
        : (85.0 / 30.0);
      const loopDur = Math.max(0.5, Number(props.PlantLifetime ?? p.mintLoopDur ?? 30.0));
      const outroDur = (rigApi && pam && pam.clips && pam.clips.outro && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "outro", 65.0 / 30.0)
        : (65.0 / 30.0);
      p.mintIntroDur = introDur;
      p.mintLoopDur = loopDur;
      p.mintOutroDur = outroDur;
      p.mintLifeRem = Math.max(0.1, introDur + loopDur + outroDur - Number(p.mintLifeElapsed || 0));
    }
    if (typeof super.initPlantFramework === "function") {
      return super.initPlantFramework(board, prof, tierProps);
    }
    return true;
  }

  // PlantEnforcemint::vfunc_123 @ 0xf63e54
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    // 0xf63e54 -> sub_f63e58: shrinks up to NumShrinkTargets (3) randomly shuffled eligible zombies for ShrinkTime (1.5s)
    if (!this._enforceInitDone) {
      this.initPlantFramework(board, prof, tierProps);
    }
    this._enforceWaveTriggered = true;
    if (typeof super.triggerEmpowermintWaveAction === "function") {
      super.triggerEmpowermintWaveAction(board, prof, tierProps);
    }
    return cppExecuteEnforcemintShrinkWave(this, board, prof, tierProps);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantEnforcemint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
