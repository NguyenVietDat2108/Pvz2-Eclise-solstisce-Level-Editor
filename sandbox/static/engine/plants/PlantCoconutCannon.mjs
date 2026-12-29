/**
 * PlantCoconutCannon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCoconutCannon.
 * RTTI Inheritance: PlantCoconutCannon -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245ce88 (121 virtual slots)
 * Bound Solstice Entities: coconutcannon, goldleaf, jackolantern
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import {nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";

export function nativeCoconutCooldown(p,fallbackProps=null){
  // eb6924..eb69bc dereferences Actions[0] and reads float +28 only.
  // PlantAction constructor 622c54 defaults that float to 1, not RNG.
  return Math.fround(Number(p?.actions?.[0]?.CooldownTimeMax??fallbackProps?.Actions?.[0]?.CooldownTimeMax??1));
}
const CC_PAM_STOP={coconutcannon:{attack:39,plantfood:49,recover:50,recover2:29},jackolantern:{attack:64,plantfood:111,recover:39,recover2:49},goldleaf:{attack:64,plantfood:111,recover:39,recover2:49}};
export function nativeCoconutClipDuration(board,p,clip){
  const pam=board?._getPam?.("plant",p.id);
  if(pam?.clips)return nativeRigStopSeconds(pam,clip)??0;
  const frames=CC_PAM_STOP[String(p.id).toLowerCase()]?.[clip];return Number.isFinite(frames)?frames/30:0;
}
export function beginNativeCoconutFiring(p){
  if(p?.m_framework)p.m_framework.m_state=10;
  if(p){p._nativeCoconutState=10;p.reloadTimer=0;p.reloadElapsed=0;}
}

function cppComputeCoconutReloadPulseByte(remSec,totalSec){
  // eb6730..eb67bc: raw float arithmetic; curve1 is linear.
  const f=Math.fround,u=f(1-f(f(remSec)/f(totalSec))),u2=f(u*u),u3=f(u*u2),u4=f(u*u3),pi=f(Math.PI);
  const phase=f(f(f(f(u4+u4)*pi)*20)+pi),wave=f(f(f(Math.cos(phase))+1)*.5);
  if(wave<=0)return 102;if(wave>=1)return 255;
  return Math.trunc(f(f(f(wave*f(.6))+f(.4))*255));
}

function cppPollCoconutRemovals(board) {
  if (!board || !Array.isArray(board._cppCoconutWatchList) || !Array.isArray(board.plants)) return;
  for (let i = board._cppCoconutWatchList.length - 1; i >= 0; i--) {
    const entry = board._cppCoconutWatchList[i];
    if (!entry || !entry.plant || !entry.fw) {
      board._cppCoconutWatchList.splice(i, 1);
      continue;
    }
    if (!board.plants.includes(entry.plant)) {
      board._cppCoconutWatchList.splice(i, 1);
      entry.fw.onAttackCycleComplete(board);
    }
  }
}

function cppEnterCoconutState(fw, nextState, board = null, fallbackProps = null) {
  // sub_eb5aa8 (0xeb5aa8): transitions Plant::m_state (+0x9c) between 1 (armed idle), 10 (attack), 11 (recover cooldown), 12 (recover2 wake-up)
  const p = fw.plant || fw.m_plant;
  if (!p) return 0;
  if (fw.m_state === nextState) return nextState;
  fw.m_state = nextState;
  p._nativeCoconutState=nextState;

  if (nextState === 1) {
    // 0xeb5be4: PlantAnimRig::vfunc_33 + clear shader override color (sub_9e06dc -> 255)
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    p._cppCoconutShaderByte = 255;
    return 1;
  }

  if (nextState === 11) {
    // 0xeb5b00: plays "recover" (sub_9dbedc) and arms reload cooldown timer from sub_eb6924
    const cd = nativeCoconutCooldown(p,fallbackProps);
    const now = Math.fround((board && board.time)||0);
    p.reloadTimer = cd;
    p.reloadDuration = cd;
    p.reloadElapsed = 0;
    p.isAiming = false;
    p._ccArmedClip = null;
    p._ccSkipBlendOnce = true;
    p._cppCoconutShaderByte = 102;
    fw.m_reloadEndTime = Math.fround(now+cd);
    return 11;
  }

  if (nextState === 12) {
    // 0xeb5b78: plays "recover2" wake-up animation (sub_eb6b08) before returning to armed state 1
    p._ccSkipBlendOnce = true;
    p._nativeCoconutRecover2Elapsed=0;
    p._nativeCoconutRecover2Duration=nativeCoconutClipDuration(board,p,"recover2");
    p.reloadTimer=p._nativeCoconutRecover2Duration;p.reloadElapsed=0;
    p._cppCoconutShaderByte=255;
    return 12;
  }

  return nextState;
}

export class PlantCoconutCannon extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ce88",
    virtualSlotCount: 121,
    rttiChain: ["PlantCoconutCannon", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["coconutcannon", "goldleaf", "jackolantern"],
    referencedClipsAndEvents: ["Play_CoconutCannon_PF_Fire"],
  });

  constructor(plantEntity, className = "PlantCoconutCannon") {
    super(plantEntity, className);
    this.m_state = 0;
    this.u8_11 = 1;
    this.m_reloadEndTime = 0;
    this.m_rigDelegatesBound = false;
  }

  // PlantCoconutCannon::vfunc_7 @ 0xeb5a18
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xeb5a18: sets Plant::m_state = 1 (armed idle), resets shader tint to white (sub_153bc90, sub_9e06dc)
    const p = this.plant || this.m_plant;
    if (p) {
      p.reloadTimer = 0;
      p.reloadElapsed = 0;
      p._cppCoconutShaderByte = 255;
    }
    this.m_state = 1;
    if(p)p._nativeCoconutState=1;
    this.u8_11 = 1;
    this.cleanupPlantEffects(board);
    this.onAttackCycleStart(board);
    return 1;
  }

  // PlantCoconutCannon::vfunc_14 @ 0xeb5df4
  cleanupPlantEffects(_board = null) {
    // 0xeb5df4: calls PlantFramework base (0x7c9588) and binds PlantAnimRig_CoconutCannon speed delegates (sub_5c70e8)
    const p = this.plant || this.m_plant;
    this.m_rigDelegatesBound = true;
    if (p) {
      p._coconutRigBound = true;
    }
    return 1;
  }

  // PlantCoconutCannon::vfunc_36 @ 0xeb6540
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xeb6540: drives states 10 (attack -> 11), 11 (recover cooldown + cosine darken pulse -> 12), and 12 (recover2 -> 1 armed idle)
    cppPollCoconutRemovals(board);
    const p = this.plant || this.m_plant;
    if (!p) return false;

    const state=this.m_state,now=Math.fround(board?.time??0),f=Math.fround;
    if(state===10){
      // eb665c: only animation STOP changes attack->reload.
      if((p.attackAnimTimer||0)<=0)cppEnterCoconutState(this,11,board,pProps);
    }else if(state===11){
      // eb65c4: strict now>absolute deadline, then recover2 (not
      // start recover2 before the reload deadline).
      const rem=f(this.m_reloadEndTime-now),total=nativeCoconutCooldown(p,pProps);
      p.reloadTimer=Math.max(0,rem);p.reloadDuration=total;p.reloadElapsed=Math.max(0,f(total-rem));
      if(now>this.m_reloadEndTime)cppEnterCoconutState(this,12,board,pProps);
      else if(total!==0)p._cppCoconutShaderByte=cppComputeCoconutReloadPulseByte(rem,total);
    }else if(state===12){
      // eb6600 polls recover2 animation until it is not playing.
      p._nativeCoconutRecover2Elapsed=f(f(p._nativeCoconutRecover2Elapsed??0)+f(f(_dt)*f(_chillRate)));
      p.reloadElapsed=p._nativeCoconutRecover2Elapsed;p.reloadTimer=Math.max(0,f(p._nativeCoconutRecover2Duration-p.reloadElapsed));
      if(p.reloadElapsed>=f(p._nativeCoconutRecover2Duration))cppEnterCoconutState(this,1,board,pProps);
    }

    return false;
  }

  // PlantCoconutCannon::vfunc_40 @ 0xeb6f3c
  isInstantOrSingleUsePlant() {
    // 0xeb6f3c: returns 1 (PlantCoconutCannon is always eligible for Plant Food when active on the board)
    return 1;
  }

  // PlantCoconutCannon::vfunc_41 @ 0xeb6f44
  activatePlantFood(board = null) {
    // 0xeb6f44: calls base PF start (0x7c8834), plays "Play_CoconutCannon_PF_Fire" via sub_10b0608 (or stream SFX for Jack O' Lantern), and sets state = 5
    const p = this.plant || this.m_plant;
    if (!p || !board) return 0;
    this.m_state = 5;p._nativeCoconutState=5;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    p._cppCoconutShaderByte = 255;

    const cSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const isStreamFlame = Boolean(cSpec && cSpec.diesOnImpact === false && cSpec.className === "GuacodileProjectile");
    if (!isStreamFlame && typeof board._playSfx === "function") {
      board._playSfx("Play_CoconutCannon_PF_Fire", p.col);
      p._cppCoconutPfSfxPlayed = true;
    }
    if (typeof board._fireCoconutCannon === "function") {
      board._fireCoconutCannon(p, true);
    }
    p._cppCoconutPfSfxPlayed = false;
    return 1;
  }

  // PlantCoconutCannon::vfunc_42 @ 0xeb7020
  onPlantFoodEnded(board = null) {
    // 0xeb7020: calls base PF end (0x7c8cc4) and transitions to resting reload state 11 via sub_eb5aa8(this, 11)
    return cppEnterCoconutState(this, 11, board);
  }

  // PlantCoconutCannon::vfunc_107 @ 0xeb5380
  onAttackCycleStart(board = null) {
    // 0xeb5380: registers message listener (sub_96c3ec) and Board touch handler (sub_a9adb0) while u8_11 != 0
    const p = this.plant || this.m_plant;
    if (!p) return 0;
    if (this.u8_11 !== 0) {
      p._cppCoconutTouchRegistered = true;
      if (board) {
        if (!Array.isArray(board._cppCoconutWatchList)) {
          board._cppCoconutWatchList = [];
        }
        if (!board._cppCoconutWatchList.some((e) => e && e.plant === p)) {
          board._cppCoconutWatchList.push({ fw: this, plant: p });
        }
      }
    }
    return 1;
  }

  // PlantCoconutCannon::vfunc_108 @ 0xeb5974
  onAttackCycleComplete(_board = null) {
    // 0xeb5974: unregisters message listener (sub_96cad4) and Board touch handler (sub_ab20e8), clearing u8_11 = 0
    const p = this.plant || this.m_plant;
    if (this.u8_11 !== 0) {
      this.u8_11 = 0;
      if (p) {
        p._cppCoconutTouchRegistered = false;
      }
    }
    return 0;
  }

  // PlantCoconutCannon::vfunc_116 @ 0xeb684c
  resetAttackAndReloadState(board = null, fallbackProps = null) {
    // 0xeb684c: while in state 11, clamps remaining reload time (m_reloadEndTime - curTime) to sub_eb6924 cooldown
    const p = this.plant || this.m_plant;
    if (!p || this.m_state !== 11) return 0;
    const maxCd=nativeCoconutCooldown(p,fallbackProps),now=Math.fround(board?.time??0);
    if(Math.fround(this.m_reloadEndTime-now)>maxCd)this.m_reloadEndTime=Math.fround(now+maxCd);
    p.reloadTimer=Math.max(0,Math.fround(this.m_reloadEndTime-now));p.reloadDuration=maxCd;

    return maxCd;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCoconutCannon } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
