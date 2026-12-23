// PlantEmpowermint.mjs
// Pure ES6 implementation of libPVZ2.so PlantEmpowermint.
// RTTI Inheritance: PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2440f18 (127 virtual slots)
// Bound Solstice Entities: (base / dynamic class)

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const EMPOWERMINT_FLT_MAX = 3.402823466e38;

export function cppResolveEmpowermintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetEmpowermintBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0.0;
}

export function cppResolveEmpowermintProps(board, p, prof = null, tierProps = null) {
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
  return { prof: resolvedProf, tierProps: props };
}

function cppResolveMintClipDurations(board, p, tierProps) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const introDur = (rig && pam && pam.clips && pam.clips.intro && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, "intro", 13.0 / 30.0)
    : (13.0 / 30.0);
  const loopDur = Math.max(0.1, Number(tierProps.PlantLifetime ?? (p && p.mintLoopDur) ?? 1.75));
  const outroDur = (rig && pam && pam.clips && pam.clips.outro && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, "outro", 117.0 / 30.0)
    : (117.0 / 30.0);
  const actionSec = (rig && pam && pam.clips && pam.clips.intro && typeof rig.getClipEventTime === "function")
    ? (rig.getClipEventTime(pam, "intro", ["use_action", "use_special"], 9.0 / 30.0) || (9.0 / 30.0))
    : (9.0 / 30.0);
  return { introDur, loopDur, outroDur, actionSec };
}

function cppSyncMintPredicateFlags(self, p) {
  if (!p) return;
  const singleUse = Boolean(self.isInstantOrSingleUsePlant());
  const canEat = Boolean(self.canBeTargetedByZombieEat());
  const canDmg = Boolean(self.canBeDamagedByZombies());
  const canFire = Boolean(self.canFireWeaponAction());
  const incap = Boolean(self.isPlantIncapacitated());
  const lowUntarget = Boolean(self.isPlantUntargetableLow());
  const familyMember = Boolean(self.isEmpowermintFamilyPlant());
  p.invulnerable = !canDmg;
  p._mintCanBeEaten = canEat;
  p._mintCanFireAction = canFire && !incap;
  p._mintUntargetableLow = lowUntarget;
  p._mintSingleUseFlag = singleUse;
  p._mintIsFamilyMember = familyMember;
}

function cppPlantMatchesEmpowermintRegion(board, mintPlant, otherPlant) {
  // sub_14658c0 (0x14658c0): checks if board plant belongs to active BoardRegionPowerUp family
  if (!board || !mintPlant || !otherPlant || otherPlant === mintPlant || otherPlant.isMint) return false;
  if (typeof board._h2_plantMatchesMintFamily === "function") {
    return Boolean(board._h2_plantMatchesMintFamily(otherPlant, mintPlant));
  }
  const fam = String(mintPlant.mintFamily || "").toLowerCase();
  if (!fam) return false;
  const pFams = Array.isArray(otherPlant.families) ? otherPlant.families : [];
  return pFams.some((f) => String(f || "").toLowerCase() === fam);
}

export class PlantEmpowermint extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440f18",
    virtualSlotCount: 127,
    rttiChain: ["PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "PlantAnimRig_Empowermint", "onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantEmpowermint") {
    super(plantEntity, className);
    this.i32_10 = 0;
    this.u8_24 = 1;
    this.i32_28 = 10;
    this.i32_2c = 0x7f7fffff;
    this.f32_2c = EMPOWERMINT_FLT_MAX;
    this.m_phaseElapsed = 0.0;
    this.m_regionActive = false;
    this.m_introSfxPlayed = false;
    this.m_outroSfxPlayed = false;
    this._lastStepBoardTime = -1;
  }

  // PlantEmpowermint::vfunc_7 @ 0xf58b90
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf58b90: enters phase 10 ("intro") via slot 124 and initializes expiry f32_2c = FLT_MAX
    this.u8_24 = 1;
    this.m_introSfxPlayed = false;
    this.m_outroSfxPlayed = false;
    this._lastStepBoardTime = -1;
    const res = this.setEmpowermintRigPhase(10, board, prof, tierProps);
    this.i32_2c = 0x7f7fffff;
    this.f32_2c = EMPOWERMINT_FLT_MAX;
    return res;
  }

  // PlantEmpowermint::vfunc_31 @ 0xf58bc4
  stopPlantLoopingAudio(_board = null) {
    // 0xf58bc4: ret (clears active looping audio state on mint teardown)
    return 0;
  }

  // PlantEmpowermint::vfunc_36 @ 0xf58bc8
  updatePlantAbility(board = null, dt = 1 / 60, pProps = null, _chillRate = 1.0) {
    // 0xf58bc8: checks TimeMgr::m_curTime > f32_2c in phase 11 -> transitions to phase 12 ("outro"), and drives intro/outro PopAnim rig callbacks
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const curT = cppGetEmpowermintBoardTime(board);
    if (this._lastStepBoardTime === curT && curT > 0) return 1;
    this._lastStepBoardTime = curT;

    const { prof, tierProps } = cppResolveEmpowermintProps(board, p, null, pProps);
    const { introDur, loopDur, outroDur, actionSec } = cppResolveMintClipDurations(board, p, tierProps);
    const stepDt = Math.max(0.0, Number(dt || 0));

    p.mintIntroDur = introDur;
    p.mintLoopDur = loopDur;
    p.mintOutroDur = outroDur;
    p.mintLifeElapsed = Number(p.mintLifeElapsed || 0) + stepDt;
    p.mintLifeRem = Math.max(0.001, introDur + loopDur + outroDur - p.mintLifeElapsed);
    this.m_phaseElapsed += stepDt;

    if (this.i32_28 === 10) {
      if (!this.m_introSfxPlayed && this.m_phaseElapsed >= 1.0 / 30.0) {
        this.m_introSfxPlayed = true;
        if (String(p.id || "").toLowerCase() === "bombardmint" && typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Bombardmint_intro");
        }
      }
      if (this.u8_24 !== 0 && this.m_phaseElapsed + 1e-6 >= actionSec) {
        this.onPlantAnimEvent("use_action", board, prof, tierProps);
      }
      if (this.m_phaseElapsed + 1e-6 >= introDur) {
        this.syncPlantAnimRigClips("intro", board, prof, tierProps);
      }
    } else if (this.i32_28 === 11) {
      if (curT > this.f32_2c || this.m_phaseElapsed >= loopDur) {
        this.setEmpowermintRigPhase(12, board, prof, tierProps);
      }
    } else if (this.i32_28 === 12) {
      if (!this.m_outroSfxPlayed && this.m_phaseElapsed >= 16.0 / 30.0) {
        this.m_outroSfxPlayed = true;
        if (String(p.id || "").toLowerCase() === "bombardmint" && typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Armamint_outro");
        }
      }
      if (this.m_phaseElapsed + 1e-6 >= outroDur) {
        this.syncPlantAnimRigClips("outro", board, prof, tierProps);
      }
    }
    return 1;
  }

  // PlantEmpowermint::vfunc_40 @ 0x1020468
  isInstantOrSingleUsePlant() {
    // 0x1020468: mov w0, #0; ret
    return 0;
  }

  // PlantEmpowermint::vfunc_60 @ 0x1020470
  canBeTargetedByZombieEat() {
    // 0x1020470: mov w0, #0; ret
    return 0;
  }

  // PlantEmpowermint::vfunc_61 @ 0x1020478
  canBeDamagedByZombies() {
    // 0x1020478: mov w0, #0; ret
    return 0;
  }

  // PlantEmpowermint::vfunc_76 @ 0x1020480
  canFireWeaponAction() {
    // 0x1020480: mov w0, #1; ret
    return 1;
  }

  // PlantEmpowermint::vfunc_81 @ 0x1020488
  isPlantIncapacitated() {
    // 0x1020488: ret (never incapacitated)
    return 0;
  }

  // PlantEmpowermint::vfunc_86 @ 0xf59884
  onPlantAnimEvent(eventName = "", board = null, prof = null, tierProps = null) {
    // libSnowie sub_89270 (0x89270, inline hook replacing libPVZ2 PlantEmpowermint::vfunc_86 @ 0xf59884):
    // 1) Reads LibProperties via libSnowie sub_7f28c (+0x1c = SpearmintUsesActionFrame, OBB PROPERTYSHEETS.json LibProps SpearmintUsesActionFrame = true).
    //    When SpearmintUsesActionFrame != 0 and eventName == "spawn_plants" (12 bytes), invokes orig_pvz2_0xf68600 (PlantSpearmint::vfunc_123 @ 0xf68600,
    //    paired with libSnowie sub_89240 suppressing immediate init spawn on PlantSpearmint).
    // 2) Delegates to orig_pvz2_0xf59884_PlantEmpowermint_vfunc_86: on "use_action" (10 bytes), flashes BoardFlashColor (+0x1dc) for 0.75s
    //    (sub_f5958c, sub_153bb9c, sub_ce4d8c, sub_aba7e8) while u8_24 != 0, invokes triggerEmpowermintWaveAction (vfunc_123), and clears u8_24 = 0.
    const ev = String(eventName || "");
    const libCfg = typeof window !== "undefined" && window.PvZ2Apk ? window.PvZ2Apk.LibPropertiesConfig : null;
    const spearmintUsesActionFrame = libCfg ? Boolean(libCfg.SpearmintUsesActionFrame) : true;
    if (spearmintUsesActionFrame && ev === "spawn_plants") {
      const spPlant = cppResolveEmpowermintPlant(this);
      const spProps = cppResolveEmpowermintProps(board, spPlant, prof, tierProps);
      if (
        this.className === "PlantSpearmint" ||
        (spPlant && Array.isArray(spPlant.frameworkChain) && spPlant.frameworkChain.includes("PlantSpearmint"))
      ) {
        this.triggerEmpowermintWaveAction(board, spProps.prof, spProps.tierProps);
      }
    }
    if (ev !== "use_action") return 0;
    const p = cppResolveEmpowermintPlant(this);
    const { prof: resolvedProf, tierProps: props } = cppResolveEmpowermintProps(board, p, prof, tierProps);
    if (this.u8_24 !== 0) {
      // PLANTPROPERTIES.json IceshroomDefault BoardFlashColor ({mRed: 115, mGreen: 225, mBlue: 240, mAlpha: 0})
      const flashCol = props.BoardFlashColor;
      if (board && flashCol) {
        if (Number(flashCol.mBlue || 0) > Number(flashCol.mRed || 0) && typeof board._getPam === "function") {
          board._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
        }
        // the flash fades from mAlpha, so mAlpha 0 (IceshroomDefault) flashes nothing
        if (Number(flashCol.mAlpha) > 0) board.screenFlash = { color: flashCol, rem: 0.75, dur: 0.75 };
      }
    }
    this.u8_24 = 0;
    this.triggerEmpowermintWaveAction(board, resolvedProf, props);
    return 1;
  }

  // PlantEmpowermint::vfunc_87 @ 0x102048c
  isPlantUntargetableLow() {
    // 0x102048c: mov w0, #1; ret
    return 1;
  }

  // PlantEmpowermint::vfunc_96 @ 0xf59d3c
  syncPlantAnimRigClips(_stoppedClip = "", board = null, prof = null, tierProps = null) {
    // 0xf59d3c: onAnimStoppedCallback -> phase 10 ("intro" end) advances to phase 11; phase 12 ("outro" end) removes mint via sub_1273244
    const p = cppResolveEmpowermintPlant(this);
    if (this.i32_28 === 10) {
      return this.setEmpowermintRigPhase(11, board, prof, tierProps);
    }
    if (this.i32_28 === 12) {
      if (typeof this.onPlantDying === "function") {
        this.onPlantDying(board);
      }
      if (board && p && Array.isArray(board.plants)) {
        p.mintLifeRem = 0;
        const idx = board.plants.indexOf(p);
        if (idx !== -1) board.plants.splice(idx, 1);
      }
      return 1;
    }
    return 0;
  }

  // PlantEmpowermint::vfunc_117 @ 0x1020494
  isEmpowermintFamilyPlant() {
    // 0x1020494: mov w0, #0; ret (Power Mints themselves do not receive Empowermint buffs)
    return 0;
  }

  // PlantEmpowermint::vfunc_121 @ 0x102049c
  onEmpowermintBoostStart(_board = null) {
    // 0x102049c: virtual hook invoked when phase 11 active board aura begins
    this.m_regionActive = true;
    return 0;
  }

  // PlantEmpowermint::vfunc_122 @ 0x10204a0
  onEmpowermintBoostTick(_board = null) {
    // 0x10204a0: virtual cleanup hook invoked when phase 12 / destructor tears down board aura
    this.m_regionActive = false;
    return 0;
  }

  // PlantEmpowermint::vfunc_123 @ 0x10204a4
  triggerEmpowermintWaveAction(_board = null, _prof = null, _tierProps = null) {
    // 0x10204a4: base virtual entry wave hook overridden by concrete Power Mints
    return 0;
  }

  // PlantEmpowermint::vfunc_124 @ 0xf58c68
  setEmpowermintRigPhase(phase = 10, board = null, prof = null, tierProps = null) {
    // 0xf58c68: transitions i32_28 across 10 ("intro", sub_f59164), 11 ("loop" + BoardRegionPowerUp sub_f59348 + PlantAnimRig_Empowermint::vfunc_46 @ 0xf5a114), 12 ("outro", sub_f596a0)
    const p = cppResolveEmpowermintPlant(this);
    const { prof: resolvedProf, tierProps: props } = cppResolveEmpowermintProps(board, p, prof, tierProps);
    const { introDur, loopDur, outroDur } = cppResolveMintClipDurations(board, p, props);

    this.i32_28 = Number(phase);
    this.m_phaseElapsed = 0.0;
    cppSyncMintPredicateFlags(this, p);

    if (p) {
      p.mintIntroDur = introDur;
      p.mintLoopDur = loopDur;
      p.mintOutroDur = outroDur;
    }

    if (this.i32_28 === 10) {
      this.u8_24 = 1;
      if (p) {
        p.mintLifeElapsed = 0.0;
        p.mintLifeRem = introDur + loopDur + outroDur;
      }
      return 10;
    }

    if (this.i32_28 === 11) {
      const curT = cppGetEmpowermintBoardTime(board);
      this.f32_2c = curT + loopDur;
      if (p) {
        p.mintLifeElapsed = introDur;
        p.mintLifeRem = loopDur + outroDur;
      }
      this.applyEmpowermintBoardBuff(board, resolvedProf, props);
      this.clearEmpowermintBoardBuff(board, resolvedProf, props);
      this.onEmpowermintBoostStart(board);
      return 11;
    }

    if (this.i32_28 === 12) {
      if (p) {
        p.mintLifeElapsed = introDur + loopDur;
        p.mintLifeRem = outroDur;
      }
      this.stopPlantLoopingAudio(board);
      this.onEmpowermintBoostTick(board);
      return 12;
    }
    return this.i32_28;
  }

  // PlantEmpowermint::vfunc_125 @ 0xf599e4
  applyEmpowermintBoardBuff(board = null, _prof = null, tierProps = null) {
    // 0xf599e4: healAffectedPlants — heals family plants inside BoardRegionPowerUp when EmpowermintProps::HealPlants (+0x1d8) is enabled
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const { tierProps: props } = cppResolveEmpowermintProps(board, p, null, tierProps);
    if (!props.HealPlants || !Array.isArray(board.plants)) return 0;
    let healed = 0;
    for (let i = 0; i < board.plants.length; i++) {
      const op = board.plants[i];
      if (!cppPlantMatchesEmpowermintRegion(board, p, op)) continue;
      if (Number(op.maxHp || 0) > 0 && Number(op.hp || 0) > 0 && op.hp < op.maxHp) {
        op.hp = op.maxHp;
        healed++;
      }
    }
    return healed;
  }

  // PlantEmpowermint::vfunc_126 @ 0xf59b90
  clearEmpowermintBoardBuff(board = null, _prof = null, tierProps = null) {
    // 0xf59b90: plantfoodAffectedPlants — triggers Plant Food on family plants inside BoardRegionPowerUp when EmpowermintProps::PlantfoodPlants (+0x1d9) is enabled
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const { tierProps: props } = cppResolveEmpowermintProps(board, p, null, tierProps);
    if (!props.PlantfoodPlants || !Array.isArray(board.plants)) return 0;
    let boosted = 0;
    for (let i = 0; i < board.plants.length; i++) {
      const op = board.plants[i];
      if (!cppPlantMatchesEmpowermintRegion(board, p, op)) continue;
      if (typeof board._activateSinglePlantPF === "function") {
        board._activateSinglePlantPF(op, false);
        boosted++;
      }
    }
    return boosted;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantEmpowermint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
