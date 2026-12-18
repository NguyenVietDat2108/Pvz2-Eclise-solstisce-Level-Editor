// PlantEnchantmint.mjs
// Pure ES6 implementation of libPVZ2.so PlantEnchantmint.
// RTTI Inheritance: PlantEnchantmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2472268 (127 virtual slots)
// Bound Solstice Entities: enchantmint

import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

function cppResolveEnchantmintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveEnchantmintProps(board, p, prof = null, tierProps = null) {
  // sub_f627ec (0xf627ec): dynamic_cast<EnchantmintProps>(m_plant->m_propertySheet)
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

function cppCanEnchantmintHypnotizeZombie(board, z, noHypSpec) {
  // sub_f62948 (0xf62948): filters dead/dying (sub_c3e258), CannotBeHypnotized list (sub_1365c88), and unhypnotizable zombies
  if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) {
    return false;
  }
  if (z.isGarg || z.isZombossMech || z.isGeneralActor || z.isPetActor || z.isGumObstacle) {
    return false;
  }
  if (noHypSpec && board && typeof board._h2_evalListSpec === "function") {
    if (!board._h2_evalListSpec(noHypSpec, [z.id, z.typeName], z.classChain)) {
      return false;
    }
  } else if (noHypSpec && Array.isArray(noHypSpec.List)) {
    const lowId = String(z.id || "").toLowerCase();
    const lowType = String(z.typeName || "").toLowerCase();
    const isExcluded = String(noHypSpec.ListType || "excludelist").toLowerCase() !== "includelist";
    const matched = noHypSpec.List.some((entry) => {
      const eLow = String(entry || "").toLowerCase();
      return eLow === lowId || eLow === lowType;
    });
    if ((isExcluded && matched) || (!isExcluded && !matched)) {
      return false;
    }
  }
  return true;
}

function cppExecuteEnchantmintHypnosisWave(self, board, prof = null, tierProps = null) {
  // sub_f62244 (0xf62244) -> sub_f624a8 (0xf624a8): gathers valid zombies, Fisher-Yates shuffles via sub_7c7d94, hypnotizes NumHypotizeTargets via sub_c41d3c
  const p = cppResolveEnchantmintPlant(self);
  if (!board || !p || !Array.isArray(board.zombies)) return 0;
  const { tierProps: props } = cppResolveEnchantmintProps(board, p, prof, tierProps);
  const maxTargets = Math.max(0, Math.round(Number(props.NumHypotizeTargets ?? props.NumHypnotizeTargets ?? 3)));
  if (maxTargets <= 0) return 0;

  const healsOnHypnosis = props.HealsOnHypnosis !== false;
  const rawHealPct = Number(props.HypnotismHealPercentage ?? 1.0);
  const healFraction = healsOnHypnosis ? Math.max(0, rawHealPct) : 0;
  const noHypSpec = props.CannotBeHypnotized || null;

  const candidates = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (cppCanEnchantmintHypnotizeZombie(board, z, noHypSpec)) {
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

  let hypnotizedCount = 0;
  for (let i = 0; i < candidates.length && hypnotizedCount < maxTargets; i++) {
    const tz = candidates[i];
    if (typeof board._hypnotizeZombie === "function") {
      board._hypnotizeZombie(tz, healFraction);
      hypnotizedCount++;
    }
  }
  return hypnotizedCount;
}

export class PlantEnchantmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472268",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnchantmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["enchantmint"],
    referencedClipsAndEvents: [
      "use_action",
      "Play_Plant_Enchantmint_intro",
      "Play_Plant_Enchantmint_outro",
    ],
  });

  constructor(plantEntity, className = "PlantEnchantmint") {
    super(plantEntity, className);
    this.i32_10 = 0x200;
    this.i32_2c = 0x7f7fffff;
    this._enchantInitDone = false;
    this._enchantWaveTriggered = false;
  }

  // PlantEnchantmint::vfunc_7 @ 0xf62204
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf62204: stores Enchant-mint family bitmask 0x200 at +0x10, enters Empowermint intro phase 10 (54f intro -> 30s loop -> 54f outro)
    this.i32_10 = 0x200;
    this.i32_2c = 0x7f7fffff;
    this._enchantInitDone = true;
    const p = cppResolveEnchantmintPlant(this);
    if (p) {
      const { tierProps: props } = cppResolveEnchantmintProps(board, p, prof, tierProps);
      const pam = (board && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const introDur = (rigApi && pam && pam.clips && pam.clips.intro && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "intro", 54.0 / 30.0)
        : (54.0 / 30.0);
      const loopDur = Math.max(0.5, Number(props.PlantLifetime ?? p.mintLoopDur ?? 30.0));
      const outroDur = (rigApi && pam && pam.clips && pam.clips.outro && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "outro", 54.0 / 30.0)
        : (54.0 / 30.0);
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

  // PlantEnchantmint::vfunc_123 @ 0xf62240
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    // 0xf62240 -> sub_f62244: hypnotizes up to NumHypotizeTargets (3) randomly shuffled eligible zombies on intro "use_action"
    if (!this._enchantInitDone) {
      this.initPlantFramework(board, prof, tierProps);
    }
    this._enchantWaveTriggered = true;
    if (typeof super.triggerEmpowermintWaveAction === "function") {
      super.triggerEmpowermintWaveAction(board, prof, tierProps);
    }
    return cppExecuteEnchantmintHypnosisWave(this, board, prof, tierProps);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantEnchantmint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
