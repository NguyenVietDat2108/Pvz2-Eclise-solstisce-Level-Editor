/**
 * PlantWintermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWintermint.
 * RTTI Inheritance: PlantWintermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: wintermint
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

const CPP_FLT_MAX = 3.4028235e38;
const WINTERMINT_INTRO_FALLBACK_SEC = 87.0 / 30.0;
const WINTERMINT_OUTRO_FALLBACK_SEC = 61.0 / 30.0;
const WINTERMINT_DEFAULT_CHILL_SEC = 5.0;

// sub_f5d840 (0xf5d840) / sub_f5d248 (0xf5d248): resolve WintermintProps (+0x1c4 PlantLifetime=30.0f, +0x1fc ChillDuration=5.0f)
function cppResolveWintermintProps(fw, board, tierPropsArg = null) {
  const p = fw && (fw.m_plant || fw.plant);
  if (tierPropsArg && typeof tierPropsArg === "object") return tierPropsArg;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "wintermint").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppResolvePamClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p || typeof board._getPam !== "function") return fallbackSec;
  const pam = board._getPam("plant", p.id);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

export class PlantWintermint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470aa8",
    virtualSlotCount: 127,
    rttiChain: ["PlantWintermint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wintermint"],
    referencedClipsAndEvents: ["intro", "loop", "outro", "use_action"],
  });

  constructor(plantEntity, className = "PlantWintermint") {
    super(plantEntity, className);
  }

  // PlantWintermint::vfunc_7 @ 0xf5d5b4
  initPlantFramework(board = null, prof = null, tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    const p = this.m_plant || this.plant;
    const props = cppResolveWintermintProps(this, board, tierProps || (prof && prof.tierProps));

    // 0xf5d5b4: i32_10 = 16 (Winter-mint family enum), enter Empower-mint state 10 (0xf58c68), i32_2c = 0x7f7fffff (FLT_MAX)
    this.m_familyId = 16;
    this.m_empowermintState = 10;
    this.m_lifetimeEndTime = CPP_FLT_MAX;

    if (p) {
      const introDur = cppResolvePamClipDur(board, p, "intro", WINTERMINT_INTRO_FALLBACK_SEC);
      const loopDur = Math.max(0.5, Number(props.PlantLifetime ?? 30.0));
      const outroDur = cppResolvePamClipDur(board, p, "outro", WINTERMINT_OUTRO_FALLBACK_SEC);
      p.mintIntroDur = introDur;
      p.mintLoopDur = loopDur;
      p.mintOutroDur = outroDur;
      p.mintLifeElapsed = 0;
      p.mintLifeRem = introDur + loopDur + outroDur;
      // 0xf59884: intro frame 0 "use_action" invokes PlantWintermint::vfunc_123 (0xf5d5f0) on first step
      if (board && Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: 0.001,
          fn: () => {
            if (!this.m_waveTriggered && Array.isArray(board.plants) && board.plants.includes(p)) {
              this.triggerEmpowermintWaveAction(board, prof, props);
            }
          },
        });
      }
    }
    return 1;
  }

  // PlantWintermint::vfunc_123 @ 0xf5d5f0
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    if (!board) return 0;
    if (this.m_waveTriggered) return 1;
    this.m_waveTriggered = true;
    const props = cppResolveWintermintProps(this, board, tierProps || (prof && prof.tierProps));
    // 0xf59884: PlantEmpowermint::vfunc_86 on "use_action" (intro frame 0) flashes BoardFlashColor for 0.75f seconds
    board.iceFlashTimer = 0.75;

    // 0xf5d5f0 -> sub_f5d5f4 (0xf5d5f4) & sub_f5d248 (0xf5d248): query all targetable zombies (0x7c7224, filter 0x800)
    // and apply ONLY chill (condition 0, sub_c40cc0) for WintermintProps.ChillDuration (+0x1fc, default 5.0f = 0x40a00000)
    const chillDur = Math.max(0.1, Number(props.ChillDuration ?? WINTERMINT_DEFAULT_CHILL_SEC));
    const chillCond = typeof board._h2_condName === "function" ? (board._h2_condName(0) || "chill") : "chill";
    if (Array.isArray(board.zombies) && typeof board._applyZombieCondition === "function") {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        board._applyZombieCondition(z, chillCond, chillDur);
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantWintermint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
