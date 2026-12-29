/**
 * PlantGoldbloom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGoldbloom.
 * RTTI Inheritance: PlantGoldbloom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243b220 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 *
 * State 10 waits for the plant's fire time (vfunc_9 0xe57b28 makes the first wait use the normal cooldown range).
 * vfunc_36 (0xe57b38): once the board is playing and the time has come, state 11 plays the Goldbloom clip with
 * onAnimStoppedCallback (sub_e5794c / sub_e57be8) and fires (sub_12714fc). The shot is vfunc_69 (0xe57e2c): a
 * SunProducer for the plant's PowerPropsSunProducer, at the action's SpawnOffset. vfunc_96 (0xe57df4) removes the
 * plant when that clip stops.
 */
import { selectPlantCooldownAction } from "./PlantCombatQueries.mjs";
import { nativePlantRegularCooldownBounds, nativePlantResampleLaunch } from "./PlantConditionTracker.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { cppEmitSplitSunOrbs } from "./PlantSunflower.mjs";
import { cppResolveEnlightenmintSunAmount } from "./PlantEnlightenmint.mjs";

const GOLDBLOOM_STATE_WAIT = 10;
const GOLDBLOOM_STATE_BLOOM = 11;
const GOLDBLOOM_CLIP_CANDIDATES = ["special", "attack", "bloom", "plant", "idle"];
const GOLDBLOOM_FALLBACK_DUR_SEC = 1.15;

function cppGoldbloomPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGoldbloomAction(p, tierProps) {
  const acts = (p && Array.isArray(p.actions) && p.actions.length ? p.actions : null) || (tierProps && Array.isArray(tierProps.Actions) ? tierProps.Actions : []);
  return acts[0] || {};
}

export class PlantGoldbloom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243b220",
    virtualSlotCount: 121,
    rttiChain: ["PlantGoldbloom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "PlantAnimRig_Goldbloom", "PowerPropsSunProducer"],
  });

  constructor(plantEntity, className = "PlantGoldbloom") {
    super(plantEntity, className);
    this.i32_10 = GOLDBLOOM_STATE_WAIT;
  }

  canReceivePlantFood() { return false; }

  // PlantGoldbloom::vfunc_7 @ 0xe57940 (state 10) + vfunc_9 @ 0xe57b28 (first wait = CooldownTimeMin..Max)
  initPlantFramework(board = null, prof = null, tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    this.i32_10 = GOLDBLOOM_STATE_WAIT;
    const p = cppGoldbloomPlant(this);
    if (!p || !board) return 0;
    const tp = tierProps || (prof && prof.tierProps) || {};
    const action=selectPlantCooldownAction(p.actions??tp.Actions??[]);
    const [lo,hi]=nativePlantRegularCooldownBounds(action);
    const sample=()=>nativePlantResampleLaunch(board,p,lo,hi);
    const wait=sample();
    p.fireTimer = Infinity;
    p.invulnerable = true;
    // Only the authored state11 clip expires after the WAIT timestamp.
    p.instantFuse = Infinity;
    p.attackAnimTimer=0;
    p.instantElapsed = 0;
    if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
    const tryBloom = () => {
      if (!Array.isArray(board.plants) || !board.plants.includes(p)||this.i32_10!==GOLDBLOOM_STATE_WAIT) return;
      const playing = board.mode !== "setup" && !board.paused && (board.battlePhase === undefined || board.battlePhase === "playing");
      if(playing)this.cppStartBloom(board,prof,tp);
      // Native 0xe57b9c strict >; 0xe57bcc re-arms regular cooldown
      // even if gameplay gate rejects, and after a successful start.
      const next=sample();
      if(!playing)board.pendingAmbushActions.push({rem:next,strictDeadline:true,fn:tryBloom});
    };
    board.pendingAmbushActions.push({rem:wait,strictDeadline:true,fn:tryBloom});
    return 1;
  }

  // sub_e5794c (0xe5794c) with 11, then sub_12714fc (0x12714fc) -> vfunc_69
  cppStartBloom(board, prof, tierProps) {
    const p = cppGoldbloomPlant(this);
    if (!p || this.i32_10 !== GOLDBLOOM_STATE_WAIT) return 0;
    this.i32_10 = GOLDBLOOM_STATE_BLOOM;
    const { clip, dur } = this.cppResolveBloomClip(board);
    if (clip) p.attackClipKey = clip;
    p.attackAnimTimer = dur;
    p.attackAnimElapsed = 0;
    p.instantFuse=dur;
    p.instantElapsed=0;
    this.cppProduceSun(board, prof, tierProps);
    return 1;
  }

  cppResolveBloomClip(board) {
    const p = cppGoldbloomPlant(this);
    let clip = "";
    let dur = GOLDBLOOM_FALLBACK_DUR_SEC;
    const pam = p && board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (pam && pam.clips) {
      for (const c of GOLDBLOOM_CLIP_CANDIDATES) {
        if (!pam.clips[c]) continue;
        clip = c;
        if (rigApi && typeof rigApi.getClipDuration === "function") dur = rigApi.getClipDuration(pam, c, GOLDBLOOM_FALLBACK_DUR_SEC);
        break;
      }
    }
    return { clip, dur };
  }

  // PlantGoldbloom::vfunc_69 @ 0xe57e2c: SunProducer (sub_a431cc / sub_a4329c) for PowerPropsSunProducer.Amount,
  // offset by the action's SpawnOffset (+0x70 / +0x74)
  cppProduceSun(board, prof, tierProps) {
    const p = cppGoldbloomPlant(this);
    if (!p || !board) return 0;
    const amount = cppResolveEnlightenmintSunAmount(board, p, prof, tierProps);
    if (!(amount > 0)) return 0;
    const act = cppGoldbloomAction(p, tierProps);
    const off = act.SpawnOffset || null;
    const spawnOffset = off ? { x: Number(off.x ?? off.mX ?? 0), y: -Number(off.y ?? off.mY ?? 52) } : { x: 0, y: -52 };
    return cppEmitSplitSunOrbs(board, p, amount, spawnOffset);
  }

  // PlantGoldbloom::vfunc_40 @ 0xe5800c
  canBeShovelled() {
    return 0;
  }

  // PlantGoldbloom::vfunc_60 @ 0x1015400
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantGoldbloom::vfunc_76 @ 0xe57e24
  canFireWeaponAction() {
    return 1;
  }

  // PlantGoldbloom::vfunc_87 @ 0x1015414
  isPlantUntargetableLow() {
    return 1;
  }

  // PlantGoldbloom::vfunc_96 @ 0xe57df4: in state 11, the clip stopping removes the plant (sub_1273244)
  syncPlantAnimRigClips(_clipName = "", board = null) {
    const p = cppGoldbloomPlant(this);
    if (!p || this.i32_10 !== GOLDBLOOM_STATE_BLOOM) return 0;
    const b = board || p.m_board;
    p.isDead = true;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGoldbloom } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
