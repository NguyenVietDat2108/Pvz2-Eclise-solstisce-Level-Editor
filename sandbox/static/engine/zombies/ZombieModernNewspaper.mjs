/**
 * ZombieModernNewspaper.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernNewspaper.
 * RTTI Inheritance: ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f47c8 (207 virtual slots)
 * Bound Solstice Entities: modern_newspaper, modern_newspaper_armor1, modern_newspaper_armor2, iz_newspaper, beghoulednt_newspaper, newspaper_veteran, modern_newspaper_template, modern_newspaper_armor1_template, modern_newspaper_armor2_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieModernNewspaper extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f47c8",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieModernNewspaper",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "modern_newspaper",
      "modern_newspaper_armor1",
      "modern_newspaper_armor2",
      "iz_newspaper",
      "beghoulednt_newspaper",
      "newspaper_veteran",
      "modern_newspaper_template",
      "modern_newspaper_armor1_template",
      "modern_newspaper_armor2_template",
    ],
    referencedClipsAndEvents: ["Newspaper", "onDiscardNewspaperComplete"],
  });

  constructor(...args) {
    super(...args);
    this.m_enraged = false;
  }

  // sub_c3c6d8 @ 0xc3c6d8
  invokeZombieModernNewspaperBaseInitEntity(board = null) {
    if (typeof super.initEntity === "function") {
      return super.initEntity(board);
    }
    return this;
  }

  // sub_c3fd1c @ 0xc3fd1c
  resolveInternalStateHelper() {
    if (Array.isArray(this.m_armorList)) {
      let sum = 0.0;
      for (const arm of this.m_armorList) {
        if (arm && !arm.ignoreInTotalHp) {
          sum += Number(arm.hp || 0);
        }
      }
      return sum;
    }
    return Number(this.armorHp || 0);
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(nextState, forceFlag = 0) {
    void forceFlag;
    this.m_state = nextState;
    if (nextState === 16) {
      this.enterStateMnzsNewspaperBecomeEnraged();
    }
    return nextState;
  }

  // sub_bbe458 @ 0xbbe458
  getZombieModernNewspaperProps() {
    return this.m_propertySheet || this.props || {
      Speed: 0.23,
      EatDPS: 100.0,
      EnragedSpeedScale: 4.0,
      EnragedDpsScale: 4.0,
    };
  }

  // sub_c3c270 @ 0xc3c270
  resolveInternalStateHelperCheck(walkState, baseSpeed) {
    this.m_walkState = walkState;
    this.m_currentSpeed = baseSpeed;
    this.m_baseWalkSpeed = baseSpeed;
    this.m_enraged = true;
    return baseSpeed;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(targetRef) {
    return targetRef || null;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakTarget, callbackName) {
    return { target: weakTarget, callback: callbackName };
  }

  // sub_bbe720 @ 0xbbe720
  updateModernNewspaperInternal(animRig, delegateObj) {
    if (animRig && typeof animRig.playClip === "function") {
      return animRig.playClip("newspaper_defeat", { loop: false, delegate: delegateObj });
    }
    this.m_pendingAnimClip = "newspaper_defeat";
    this.m_pendingAnimCallback = delegateObj && delegateObj.callback;
    return 1;
  }

  // vfunc_7 @ 0xbbe414
  initEntity(board = null) {
    return this.invokeZombieModernNewspaperBaseInitEntity(board);
  }

  // vfunc_54 @ 0xbbea44
  getArmorDamageMultiplier() {
    const armorTotal = this.resolveInternalStateHelper();
    const bodyHp = Number(this.m_health ?? this.hp ?? 0);
    return Math.trunc(bodyHp + armorTotal);
  }

  // vfunc_115 @ 0xbbe3a4
  onArmorDropped(armorObj = null, armorTypeName = "") {
    const clsName = typeof armorTypeName === "string" && armorTypeName
      ? armorTypeName
      : String((armorObj && (armorObj.className || armorObj.armorType)) || "");
    if (clsName === "Newspaper") {
      return this.transitionZombieState(16, 0);
    }
    return this;
  }

  // vfunc_169 @ 0xbbe418
  setupFromProps() {
    const props = this.getZombieModernNewspaperProps();
    const baseSpeed = Number(props.Speed ?? 0.23);
    const speedScale = Number(props.EnragedSpeedScale ?? 4.0);
    const dpsScale = Number(props.EnragedDpsScale ?? 4.0);
    this.resolveInternalStateHelperCheck(14, baseSpeed * speedScale);
    this.enragedSpeedMult = speedScale;
    this.enragedDpsMult = dpsScale;
    if (this.m_animRig && typeof this.m_animRig.playWalk === "function") {
      return this.m_animRig.playWalk();
    }
    return 1;
  }

  // vfunc_204 @ 0xbbe5b4
  enterStateMnzsNewspaperBecomeEnraged() {
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onDiscardNewspaperComplete");
    return this.updateModernNewspaperInternal(this.m_animRig || null, delegate);
  }

  // vfunc_205 @ 0xbbe904
  updateStateMnzsNewspaperBecomeEnraged() {}

  // vfunc_206 @ 0xbbe908
  exitStateMnzsNewspaperBecomeEnraged() {}
}

RtClassRegistry.registerOopClass("ZombieModernNewspaper", ZombieModernNewspaper, "Zombie", ZombieModernNewspaper.binaryMetadata);
export default ZombieModernNewspaper;
