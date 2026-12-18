/**
 * PlantNoctarine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantNoctarine.
 * RTTI Inheritance: PlantNoctarine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2484228 (121 virtual slots)
 * Bound Solstice Entities: noctarine
 */
import { RtClassRegistry, PropertySheetBase } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class NoctarineProps extends PropertySheetBase {
  constructor() {
    super();
    this.ExplosionPAMOffset = { x: 0.0, y: 0.0 };
    this.PoweredActionDamage = 30.0;
    this.ActionDamageCloud = 10.0;
    this.PoweredActionDamageCloud = 10.0;
    this.GasDamageBonus = 1.0;
    this.PoweredGasDamageBonus = 1.0;
    this.GasDuration = 5.0;
    this.PoweredGasDuration = 10.0;
    this.PoweredSlowDuration = 0.5;
    this.PoweredExplosionChance = 25.0;
    this.CorpseExplosionDamage = 500.0;
    this.ZombieExcludeList = { ListType: "excludelist", List: [] };
    this.CorpseExplosionGridSquareHeight = 1.0;
    this.CorpseExplosionGridSquareWidth = 1.0;
  }
}

export class PlantNoctarine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484228",
    virtualSlotCount: 121,
    rttiChain: ["PlantNoctarine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["noctarine"],
    referencedClipsAndEvents: ["PlantAnimRig_Noctarine", "onAnimStoppedCallback"],
  });

  constructor(plant) {
    super(plant);
    this.m_isPowered = false; // +0x10 (u8_10)
  }

  // sub_127323c @ 0x127323c: check Plant on-board active state (m_plant + 0xc0)
  isOwningPlantOnBoard() {
    const p = this.m_plant;
    return Boolean(p && !p.dead && p.hp > 0);
  }

  // sub_127bbdc @ 0x127bbdc: check shadow-powered flags on Plant (+0x198 -> +0xb / +0xc)
  updateDusklobberInternal(board = null) {
    const p = this.m_plant;
    if (!p) return false;
    return Boolean(
      p.shadowPowered ||
      p.isShadowPowered ||
      (board && board._w4bActiveConcealmint)
    );
  }

  // sub_ff0d14 @ 0xff0d14: resolve NoctarineProps from m_plant->m_propertySheet
  resolveResolveNoctarinePropsPlant(board = null, prof = null, tierProps = null) {
    const p = this.m_plant;
    if (tierProps && typeof tierProps === "object") return tierProps;
    if (prof && prof.tierProps) return prof.tierProps;
    if (board && p && typeof board._h4_getPlantTierProps === "function") {
      const tp = board._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && p.props) || new NoctarineProps();
  }

  // sub_ff11bc @ 0xff11bc: spawn "POPANIM_EFFECTS_NOCTARINE_EFFECT", trigger shake, and kill instant plant
  resolveSpawnPOPANIMEFFECTS(board = null) {
    const props = this.resolveResolveNoctarinePropsPlant(board);
    const off = props.ExplosionPAMOffset || { x: 0.0, y: 0.0 };
    this._lastExplosionEffect = {
      pamId: "POPANIM_EFFECTS_NOCTARINE_EFFECT",
      powered: this.m_isPowered,
      scale: 1.5,
      renderOrder: 500000,
      offsetX: Number(off.x ?? off.mX ?? 0),
      offsetY: Number(off.y ?? off.mY ?? 0),
    };
    return this._lastExplosionEffect;
  }

  // sub_ff14d0 @ 0xff14d0: spawn or refresh "noctarinecloud" on current grid cell (sub_9bb46c / sub_ff16a0 / sub_ff1884)
  resolveSpawnRefreshNoctarinecloud(board = null) {
    const p = this.m_plant;
    const props = this.resolveResolveNoctarinePropsPlant(board);
    const dur = this.m_isPowered
      ? Number(props.PoweredGasDuration ?? 10.0)
      : Number(props.GasDuration ?? 5.0);
    const cloudInfo = {
      plantType: "noctarinecloud",
      col: p ? p.col : 0,
      row: p ? p.row : 0,
      tier: p ? (p.tier || 1) : 1,
      powered: this.m_isPowered,
      duration: dur,
    };
    this._lastSpawnedCloud = cloudInfo;
    return cloudInfo;
  }

  // sub_1366d8c @ 0x1366d8c: evaluate ClassRestrictionSet (ZombieExcludeList) against target zombie
  checkIfZombieMatches(restrictionSet, zombie) {
    if (!zombie) return false;
    const spec = restrictionSet || {};
    const list = Array.isArray(spec.List) ? spec.List : [];
    const listType = String(spec.ListType || "excludelist").toLowerCase();
    if (!list.length) return listType === "excludelist";
    const chain = Array.isArray(zombie.classChain) ? zombie.classChain : [];
    const zTokens = new Set([
      String(zombie.id || "").toLowerCase(),
      String(zombie.typeName || "").toLowerCase(),
      ...chain.map((c) => String(c || "").toLowerCase()),
    ]);
    const matched = list.some((item) => {
      const low = String(item || "").toLowerCase();
      return zTokens.has(low) || (typeof zombie.isKindOf === "function" && zombie.isKindOf(item));
    });
    return listType === "includelist" ? matched : !matched;
  }

  // vfunc_7 @ 0xff0c84
  initPlantFramework(board, prof, tierProps) {
    if (this.isOwningPlantOnBoard()) {
      const props = this.resolveResolveNoctarinePropsPlant(board, prof, tierProps);
      const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
      const p = this.m_plant;
      const cooldown = Number((p && p.actions && p.actions[0] && p.actions[0].CooldownTimeMin) || 1.0);
      if (p) {
        p._noctarineExpireAt = curTime + cooldown;
      }
      return props;
    }
    return null;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_6fdddc @ 0x6fdddc: bind animation stopped delegate on rig
  bindAnimCallbackDelegate(delegateObj, target, callbackName) {
    const ref = { ptr: null };
    this.wrapWeakPtr(ref, target);
    if (delegateObj && typeof delegateObj === "object") {
      delegateObj.target = ref.ptr;
      delegateObj.callbackName = String(callbackName ?? "");
    }
    return delegateObj;
  }

  // sub_c56b90 @ 0xc56b90: zombie state/target mask check (mask 524)
  resolveZombieStateTarget(zombie, mask = 524) {
    if (!zombie || zombie.hp <= 0) return false;
    const flags = Number(zombie.m_zombieFlags ?? 0) | 0;
    if ((flags & mask) !== 0 && !zombie.targetable) return false;
    return !zombie.mowedDown && !zombie.bleedingOut && !zombie.isUnderDancerPiano;
  }

  // sub_c3e258 @ 0xc3e258: zombie untargetable check
  resolveZombieUntargetableCheck(zombie) {
    if (!zombie) return false;
    return Boolean(zombie.dead || zombie.dying || zombie.untargetable || zombie.hp <= 0);
  }

  // sub_c3e44c @ 0xc3e44c: zombie condition flag check (condId 23 = hypnotized)
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie) return false;
    if (condId === 23) return Boolean(zombie.hypnotized);
    return Boolean(zombie.conditions && zombie.conditions[condId]);
  }

  // vfunc_16 @ 0xff0f2c
  // Configures PlantAnimRig_Noctarine shadow flag (sub_127bbdc) and binds "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc)
  setupPlantAnimRig(board) {
    if (!this.isOwningPlantOnBoard()) return null;
    const powered = this.updateDusklobberInternal(board);
    this.m_isPowered = powered;
    const p = this.m_plant;
    const rig = (p && typeof p.ensureAnimRig === "function") ? p.ensureAnimRig() : null;
    const delegate = { target: null, callbackName: "" };
    this.bindAnimCallbackDelegate(delegate, this, "onAnimStoppedCallback");
    if (rig) {
      rig._rigClass = "PlantAnimRig_Noctarine";
      rig._isShadowPowered = powered;
      rig._animStoppedCallback = "onAnimStoppedCallback";
      rig._animStoppedDelegate = delegate;
    }
    const props = this.resolveResolveNoctarinePropsPlant(board);
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    const cooldown = Number((p && p.actions && p.actions[0] && p.actions[0].CooldownTimeMin) || 1.0);
    if (p) {
      p._noctarineExpireAt = curTime + cooldown;
    }
    return props;
  }

  // vfunc_31 @ 0xff14cc
  stopPlantLoopingAudio(board) {
    return this.resolveSpawnRefreshNoctarinecloud(board);
  }

  // vfunc_36 @ 0xff0e70
  updatePlantAbility(board, _dt, _pProps, _chillRate) {
    const powered = this.updateDusklobberInternal(board);
    if (this.m_isPowered !== powered) {
      this.m_isPowered = powered;
      const p = this.m_plant;
      const rig = p && p.m_animRig;
      if (rig) {
        rig._rigClass = "PlantAnimRig_Noctarine";
        rig._isShadowPowered = powered;
      }
    }
    return false;
  }

  // vfunc_60 @ 0x1026a8c
  canBeTargetedByZombieEat() {
    return false;
  }

  // vfunc_61 @ 0x1026a94
  canBeDamagedByZombies() {
    return false;
  }

  // vfunc_81 @ 0x1026a9c
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1026aa0
  isPlantUntargetableLow() {
    return true;
  }

  // vfunc_96 @ 0xff1184
  syncPlantAnimRigClips(board) {
    if (this.isOwningPlantOnBoard()) {
      return this.resolveSpawnPOPANIMEFFECTS(board);
    }
    return false;
  }

  // vfunc_110 @ 0xff145c
  // Filters target zombie against sub_c56b90 (mask 524), sub_c3e258 (untargetable), sub_c3e44c (cond 23 hypnotized), and sub_1366d8c
  canTriggerAbilityNow(zombie) {
    if (!this.resolveZombieStateTarget(zombie, 524) || this.resolveZombieUntargetableCheck(zombie) || this.hasZombieConditionFlag(zombie, 23)) {
      return false;
    }
    if (typeof zombie.isImmuneToPlantEffect === "function" && zombie.isImmuneToPlantEffect(this.m_plant)) {
      return false;
    }
    const props = this.resolveResolveNoctarinePropsPlant(null);
    return this.checkIfZombieMatches(props.ZombieExcludeList, zombie);
  }

  // vfunc_114 @ 0xff142c
  vfunc_114(_actionIdx, damageInfo) {
    if (this.m_isPowered) {
      const props = this.resolveResolveNoctarinePropsPlant(null);
      const poweredDmg = Math.trunc(Number(props.PoweredActionDamage ?? 30));
      if (damageInfo && typeof damageInfo === "object") {
        damageInfo.damage = poweredDmg;
      }
      return props;
    }
    return this;
  }
}

RtClassRegistry.registerOopClass("NoctarineProps", NoctarineProps, "PropertySheetBase", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantNoctarine", PlantNoctarine, "PlantFramework", PlantNoctarine.binaryMetadata);
export default PlantNoctarine;
