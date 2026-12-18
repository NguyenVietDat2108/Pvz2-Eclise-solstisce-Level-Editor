/**
 * ZombieLostCityGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityGargantuar.
 * RTTI Inheritance: ZombieLostCityGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2406458 (212 virtual slots)
 * Bound Solstice Entities: lostcity_gargantuar, lostcity_gargantuar_template
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

const ZCOND_CHILL = 0; // slot 71 (0xba3c04): (uint32_t)cond <= 1 -> chill (0)
const ZCOND_FREEZE = 1; // slot 71 (0xba3c04): (uint32_t)cond <= 1 -> freeze (1)
const ZCOND_SHRINKING = 43; // slot 71 (0xba3c04): (uint32_t)(cond - 43) <= 1 -> shrinking (43)
const ZCOND_SHRUNKEN = 44; // slot 71 (0xba3c04): (uint32_t)(cond - 43) <= 1 -> shrunken (44)

const DMG_FLAG_FIRE = 0x200; // slot 184 (0xba3f58): (*(uint8_t*)(dmgInfo + 0x11) & 2) != 0
const DMG_FLAGS_SKIP_LIMB_DEATH = 0x840; // slot 185 (0xba3fac): low bits of 0x20000000840 (ash/electrocute)

// sub_ba3d04 (0xba3d04): torch flame layers toggled on ZombieAnimRig_LostCityGargantuar (+0x298 m_hasTorch)
const TORCH_LAYERS = Object.freeze([
  "torch_end_lit",
  "torch_fire_frame_01",
  "torch_fire_fire_frame_01",
  "torch_fire_frame_02",
  "torch_fire_frame_03",
  "torch_fire_frame_04",
]);

export class ZombieLostCityGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2406458",
    virtualSlotCount: 212,
    rttiChain: [
      "ZombieLostCityGargantuar",
      "ZombieGargantuar",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_gargantuar", "lostcity_gargantuar_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityGargantuar" });
    this._hasTorch = true; // ZombieAnimRig_LostCityGargantuar::m_hasTorch (+0x298)
    this._impAmmoLayersHidden = false;
    this._deathCleanedUp = false;
  }

  // sub_9db8d0 (0x9db8d0) bridge: sets PopAnim layer visibility on m_animRig when present
  cppSetRigLayersVisible(layerNames, visible) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (!Array.isArray(layerNames)) return;
    for (const layer of layerNames) {
      if (!layer) continue;
      if (rig) {
        if (typeof rig.setLayerVisible === "function") {
          rig.setLayerVisible(layer, Boolean(visible));
        } else {
          if (!(rig.m_hiddenLayers instanceof Set)) rig.m_hiddenLayers = new Set();
          if (visible) rig.m_hiddenLayers.delete(layer);
          else rig.m_hiddenLayers.add(layer);
        }
      }
    }
  }

  // sub_ba3d04 (0xba3d04): updates ZombieAnimRig_LostCityGargantuar::m_hasTorch (+0x298) and toggles torch flame layers
  cppSetTorchLit(hasTorch) {
    const nextLit = Boolean(hasTorch);
    if (this._hasTorch === undefined) {
      this._hasTorch = true;
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (nextLit !== Boolean(this._hasTorch) || (rig && rig.m_hasTorch !== nextLit)) {
      this._hasTorch = nextLit;
      if (rig) {
        rig.m_hasTorch = nextLit;
      }
      this.cppSetRigLayersVisible(TORCH_LAYERS, nextLit);
    }
    return nextLit;
  }

  // sub_b549c8 (0xb549c8): hides ProjectileLayersToHide across ZombieGargantuarProps::HealthThresholdToImpAmmoLayers (+0x238)
  cppHideImpAmmoLayers() {
    const props = this.cppProps();
    const pairs = Array.isArray(props.HealthThresholdToImpAmmoLayers) ? props.HealthThresholdToImpAmmoLayers : [];
    if (!Array.isArray(this.hiddenImpProjectileLayers)) {
      this.hiddenImpProjectileLayers = [];
    }
    for (const pair of pairs) {
      if (pair && Array.isArray(pair.ProjectileLayersToHide)) {
        this.cppSetRigLayersVisible(pair.ProjectileLayersToHide, false);
        for (const layer of pair.ProjectileLayersToHide) {
          if (layer && !this.hiddenImpProjectileLayers.includes(layer)) {
            this.hiddenImpProjectileLayers.push(layer);
          }
        }
      }
    }
    this._impAmmoLayersHidden = true;
    return pairs.length;
  }

  // Installs synchronous HP damage/death forwarding so slots 184, 185, 171 execute inside _damageZombie
  cppInstallDamageHooks() {
    if (this._cppGargHooksInstalled) return;
    this._cppGargHooksInstalled = true;
    if (this._hasTorch === undefined) this._hasTorch = true;
    this._prevChillTimer = Number(this.chillTimer || 0);
    this._prevFreezeTimer = Number(this.freezeTimer || 0);
    this._prevShrunkState = Boolean(this.shrunk || this.shrunken);

    let liveHp = Number(this.hp || 0);
    const self = this;
    Object.defineProperty(this, "hp", {
      enumerable: true,
      configurable: true,
      get() {
        return liveHp;
      },
      set(nextVal) {
        const prevHp = liveHp;
        const numVal = Number(nextVal);
        liveHp = numVal;
        if (!(typeof self.cppIsCoreClass === "function" && self.cppIsCoreClass("ZombieLostCityGargantuar"))) {
          return;
        }
        if (numVal < prevHp) {
          const dmgAmount = prevHp - numVal;
          const thawedByFire = (self._prevChillTimer > 0 && Number(self.chillTimer || 0) === 0) || self.hitFlashKind === "fire";
          const flags = thawedByFire ? DMG_FLAG_FIRE : 0;
          self.onFatalDeath({ amount: dmgAmount, flags });
          if (numVal <= 0 && prevHp > 0 && !self._deathCleanedUp) {
            self._deathCleanedUp = true;
            self.onDeathCleanup({ amount: dmgAmount, flags });
          }
        }
      },
    });
  }

  cppStep(dt, spdFactor, board) {
    if (!this.cppHasCore()) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._gargBoardAdded && typeof this.onAddedToBoard === "function") {
      this._gargBoardAdded = true;
      this.onAddedToBoard(board);
    }
    this.cppInstallDamageHooks();

    // When C++ cores are active, ZombieGargantuar::updateStateWalk (0xb4c934) -> enterStateGargantuarThrowImp (0xb544e0)
    // owns ZS_Gargantuar_ThrowImp (state 17) exclusively; suppress BoardUpdate's pre-step garg_imp_throw windup so the imp
    // is never thrown twice.
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      if (this._pendingWindupAction && this._pendingWindupAction.kind === "garg_imp_throw") {
        this._pendingWindupAction = null;
        this.smashTimer = 0;
        this.smashElapsed = 0;
        this.smashClip = "";
      }
      this._gargThrowingImp = true;
    }

    const curChill = Number(this.chillTimer || 0);
    const curFreeze = Number(this.freezeTimer || 0);
    const curShrunk = Boolean(this.shrunk || this.shrunken);

    if (curChill > (this._prevChillTimer || 0) + 1e-6) {
      this.onConditionApplied(ZCOND_CHILL);
    }
    if (curFreeze > (this._prevFreezeTimer || 0) + 1e-6) {
      this.onConditionApplied(ZCOND_FREEZE);
    }
    if (curShrunk && !this._prevShrunkState) {
      this.onConditionApplied(ZCOND_SHRINKING);
    }

    this._prevChillTimer = curChill;
    this._prevFreezeTimer = curFreeze;
    this._prevShrunkState = curShrunk;

    const owned = super.cppStep(dt, spdFactor, board);
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && this.hp > 0) {
      this._gargThrowingImp = true;
    }
    return owned;
  }

  // ZombieLostCityGargantuar::vfunc_71 @ 0xba3c04
  onConditionApplied(condOrBoard = null, maybeCondEnum = null, _dur = 0, maybeLow = "") {
    const condNum = typeof condOrBoard === "number" ? condOrBoard : Number(maybeCondEnum);
    const cLow = String(typeof condOrBoard === "string" ? condOrBoard : (maybeLow || "")).toLowerCase();
    // 0xba3c04: (uint32_t)cond <= 1 (chill=0, freeze=1) extinguishes torch
    if (condNum === ZCOND_CHILL || condNum === ZCOND_FREEZE || cLow === "chill" || cLow === "chilled" || cLow === "freeze" || cLow === "frozen") {
      this.cppSetTorchLit(false);
    }
    // 0xba3c04: (uint32_t)(cond - 43) <= 1 (shrinking=43, shrunken=44) hides HealthThresholdToImpAmmoLayers
    if (condNum === ZCOND_SHRINKING || condNum === ZCOND_SHRUNKEN || cLow === "shrunk" || cLow === "shrinking" || cLow === "shrunken") {
      this.cppHideImpAmmoLayers();
    }
    return true;
  }

  // ZombieLostCityGargantuar::vfunc_171 @ 0xba4068
  onElementalDamage() {
    return this.cppSetTorchLit(false);
  }

  // ZombieLostCityGargantuar::vfunc_184 @ 0xba3f58
  onFatalDeath(damageInfo = null) {
    // sub_c49068 (0xc49068): only while not yet in dying/bleed-out state (!(flags_170 & 4))
    const notDying = !this.bleedingOut && !this.dyingHeadless && !this._deathCleanedUp;
    if (!notDying || !damageInfo) return false;
    const amount = Number(damageInfo.amount || 0);
    const flags = Number(damageInfo.flags || 0);
    if (amount > 0.0 && (flags & DMG_FLAG_FIRE) !== 0) {
      return this.cppSetTorchLit(true);
    }
    return true;
  }

  // ZombieLostCityGargantuar::vfunc_185 @ 0xba3fac
  onDeathCleanup(damageInfo = null) {
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    // 0xba3fac: if not ash/electrocute/disintegrated, sub_c47e24 (0xc47e24) invokes slot 171 before final torch clear
    if ((flags & DMG_FLAGS_SKIP_LIMB_DEATH) === 0) {
      this.onElementalDamage();
    }
    return this.cppSetTorchLit(false);
  }
}
