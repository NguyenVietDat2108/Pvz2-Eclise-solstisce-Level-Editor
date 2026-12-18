/**
 * PlantCoconutCannon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCoconutCannon.
 * RTTI Inheritance: PlantCoconutCannon -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245ce88 (121 virtual slots)
 * Bound Solstice Entities: coconutcannon, goldleaf, jackolantern
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveCoconutCooldown(fw, board, fallbackProps = null) {
  // sub_eb6924 (0xeb6924): reads Actions[0].CooldownTimeMin / CooldownTimeMax (15.0s for CoconutCannonDefault & JackOLanternDefault)
  const p = fw.plant || fw.m_plant;
  if (!p) return 15.0;
  const act0 = (Array.isArray(p.actions) && p.actions[0]) || null;
  const cMin = Number(
    (act0 && act0.CooldownTimeMin) ??
    (fallbackProps && fallbackProps.CooldownTimeMin) ??
    p.fireIntervalMin ??
    p.fireInterval ??
    15.0
  );
  const cMax = Math.max(cMin, Number((act0 && act0.CooldownTimeMax) ?? p.fireIntervalMax ?? cMin));
  return Math.max(8.0, (cMin + cMax) * 0.5);
}

function cppResolveRecover2Duration(board, p) {
  const pam = (board && typeof board._getPam === "function" && p) ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && typeof rigApi.getClipDuration === "function") {
    return Math.max(0.4, Number(rigApi.getClipDuration(pam, "recover2", 0.65) || 0.65));
  }
  return 0.65;
}

function cppComputeCoconutReloadPulseByte(remSec, totalSec) {
  // PlantCoconutCannon::vfunc_36 (0xeb6540..0xeb67d0): u = 1.0 - rem / total;
  // wave = 0.5 * (cosf(2 * pi * 20 * u^4 + pi) + 1.0); maps [0, 1] -> [102, 255] via ((sub_7ca638 * 0.6) + 0.4) * 255.0
  if (!(totalSec > 0) || remSec <= 0) return 255;
  const u = Math.max(0.0, Math.min(1.0, 1.0 - remSec / totalSec));
  const u2 = u * u;
  const u4 = u2 * u2;
  const s0 = (Math.cos(2.0 * Math.PI * 20.0 * u4 + Math.PI) + 1.0) * 0.5;
  if (s0 <= 0.0) return 102;
  if (s0 >= 1.0) return 255;
  return Math.max(102, Math.min(255, Math.trunc(((s0 * 0.6) + 0.4) * 255.0)));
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
  if (fw.m_state === nextState && nextState !== 11) return nextState;
  fw.m_state = nextState;

  if (nextState === 1) {
    // 0xeb5be4: PlantAnimRig::vfunc_33 + clear shader override color (sub_9e06dc -> 255)
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    p._cppCoconutShaderByte = 255;
    return 1;
  }

  if (nextState === 11) {
    // 0xeb5b00: plays "recover" (sub_9dbedc) and arms reload cooldown timer from sub_eb6924
    const cd = cppResolveCoconutCooldown(fw, board, fallbackProps);
    const now = Number((board && board.time) || 0);
    p.reloadTimer = cd;
    p.reloadDuration = cd;
    p.reloadElapsed = 0;
    p.isAiming = false;
    p._ccArmedClip = null;
    p._ccSkipBlendOnce = true;
    p._cppCoconutShaderByte = 102;
    fw.m_reloadEndTime = now + cd;
    return 11;
  }

  if (nextState === 12) {
    // 0xeb5b78: plays "recover2" wake-up animation (sub_eb6b08) before returning to armed state 1
    p._ccSkipBlendOnce = true;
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

    if ((p.pfTimer || 0) > 0) {
      this.m_state = 5;
      return false;
    }

    if ((p.attackAnimTimer || 0) > 0) {
      this.m_state = 10;
      return false;
    }

    const rem = Number(p.reloadTimer || 0);
    if (rem > 0) {
      if (this.m_state !== 11 && this.m_state !== 12) {
        this.m_state = 11;
      }
      if (this.m_state === 11) {
        this.resetAttackAndReloadState(board, pProps);
      }
      const totalDur = Math.max(rem, Number(p.reloadDuration || p.fireInterval || 15.0));
      p._cppCoconutShaderByte = cppComputeCoconutReloadPulseByte(rem, totalDur);
      const wakeDur = cppResolveRecover2Duration(board, p);
      if (this.m_state === 11 && rem <= wakeDur) {
        cppEnterCoconutState(this, 12, board, pProps);
      }
      return false;
    }

    if (this.m_state === 10) {
      cppEnterCoconutState(this, 11, board, pProps);
      return false;
    }

    if (this.m_state !== 1) {
      cppEnterCoconutState(this, 1, board, pProps);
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
    this.m_state = 5;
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
    const maxCd = cppResolveCoconutCooldown(this, board, fallbackProps);
    if (Number(p.reloadTimer || 0) > maxCd) {
      p.reloadTimer = maxCd;
      p.reloadDuration = maxCd;
    }
    const now = Number((board && board.time) || 0);
    this.m_reloadEndTime = now + Number(p.reloadTimer || 0);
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
