/**
 * ZombieTurkeypultBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTurkeypultBasic.
 * RTTI Inheritance: ZombieTurkeypultBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ff8d8 (204 virtual slots)
 * Bound Solstice Entities: turkeypult_basic, turkeypult_turkzilla
 */
import { Zombie, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

export class ZombieTurkeypultBasic extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ff8d8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieTurkeypultBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["turkeypult_basic", "turkeypult_turkzilla"],
    referencedClipsAndEvents: ["born", "idle", "walk", "eat", "die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTurkeypultBasic" });
    this.m_plantFamilies = [];
    this.m_resistancePiercingOverride = 0;
    this._turkeyRootMotionFlag = false;
    this._turkeyWasEating = false;
    this._lastWalkStep600p = 0;
    this._lastEatDamageInfo = null;
  }

  // Resolves OBB ZombiePropertySheet (ZombieTurkeypultBasicDefault or ZombieTurkeypultTurkzillaDefault)
  cppTurkeyProps() {
    const p = typeof this.cppProps === "function" ? this.cppProps() : null;
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // Attaches runtime state transitions and eat-tick hooks on spawn so all 6 slots run in default and ?engine=cpp builds
  cppAttachTurkeyHooks(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._turkeyHooksAttached) return;
    this._turkeyHooksAttached = true;

    if (!Array.isArray(this.m_plantFamilies)) this.m_plantFamilies = [];
    if (typeof this.m_resistancePiercingOverride !== "number") this.m_resistancePiercingOverride = 0;

    this.isPlantTeamZomboid();
    this.noShadow = !this.isGroundedForShadow();
    this._turkeyWasEating = Boolean(this.eating);
    this.enterStateWalk(ZOMBIE_STATE.IDLE);

    let wrVal = this.walkingRight !== false;
    const self = this;
    Object.defineProperty(this, "walkingRight", {
      configurable: true,
      enumerable: true,
      get() {
        return wrVal;
      },
      set(v) {
        wrVal = Boolean(v);
        if (!(self.hp > 0) || self.bleedingOut || self.dyingHeadless) return;
        const nowEating = Boolean(self.eating);
        if (nowEating && !self._turkeyWasEating) {
          self._turkeyWasEating = true;
          self.exitStateWalk(ZOMBIE_STATE.EAT);
        } else if (!nowEating && self._turkeyWasEating) {
          self._turkeyWasEating = false;
          self.enterStateWalk(ZOMBIE_STATE.EAT);
        }
        if (!nowEating) {
          const b = self.m_board;
          const spdMul = b && typeof b._getZombieConditionSpeedFactor === "function" ? b._getZombieConditionSpeedFactor(self) : 1;
          self.updateStateWalk(1 / 60, spdMul);
        }
      },
    });

    let baseEat = Number(this.eatDps ?? this.cppTurkeyProps().EatDPS ?? 65); // ZOMBIEPROPERTIES.json ZombieTurkeypultBasicDefault EatDPS = 65 (Turkzilla = 85)
    Object.defineProperty(this, "eatDps", {
      configurable: true,
      enumerable: true,
      get() {
        if (!self._turkeyWasEating && self.hp > 0) {
          self._turkeyWasEating = true;
          self.exitStateWalk(ZOMBIE_STATE.EAT);
        }
        return self.applyEatDamageTick(baseEat);
      },
      set(v) {
        baseEat = Number(v) || 0;
      },
    });
  }

  // ZombieTurkeypultBasic::vfunc_67 @ 0xc09f98
  isPlantTeamZomboid(plantFamilies = null, resistancePiercingOverride = null) {
    // 0xc09f98..0xc09fdc: copies m_plantFamilies vector (+1096, sub_644574) and stores f32_460 (m_resistancePiercingOverride), returning truthy plant-team status
    if (Array.isArray(plantFamilies)) {
      this.m_plantFamilies = plantFamilies.map((f) => String(f));
    } else if (!Array.isArray(this.m_plantFamilies)) {
      this.m_plantFamilies = [];
    }
    if (typeof resistancePiercingOverride === "number" && Number.isFinite(resistancePiercingOverride)) {
      this.m_resistancePiercingOverride = resistancePiercingOverride;
    } else if (typeof this.m_resistancePiercingOverride !== "number") {
      this.m_resistancePiercingOverride = 0;
    }
    return true;
  }

  // ZombieTurkeypultBasic::vfunc_123 @ 0xb81bb4
  enterStateWalk(_prevState = ZOMBIE_STATE.IDLE) {
    // 0xb81bb4..0xb81c94: calls sub_c4c7b8(this, 0) clearing +0x170 bit 0 (GroundTrackName="none") and starts ZombieAnimRig_Chicken walk loop (0x6de754 -> slot 33)
    this._turkeyRootMotionFlag = false;
    return 0;
  }

  // ZombieTurkeypultBasic::vfunc_124 @ 0xb81c94
  updateStateWalk(dt = 1 / 60, spdFactor = 1) {
    // 0xb81c94..0xb81e6c: calls base walk target check (0xc506b4); if not immobilized (slot 76 == 0), advances x by Speed (+0x40) * speedScale * 64.0f * dir (sub_c3e418) * dt
    const immobilized = !(spdFactor > 0) || Number(this.freezeTimer || 0) > 0 || Number(this.stunTimer || 0) > 0;
    if (immobilized) {
      this._lastWalkStep600p = 0;
      return 0;
    }
    const props = this.cppTurkeyProps();
    const speedCellsPerSec = Number(props.Speed ?? this.speed ?? 2.0); // ZOMBIEPROPERTIES.json ZombieTurkeypultBasicDefault Speed = 2 (Turkzilla = 1.25)
    const dir = this.walkingRight === false && !this.hypnotized ? -1.0 : 1.0; // sub_c3e418 (0xc3e418)
    const step600p = speedCellsPerSec * Number(spdFactor || 1) * 64.0 * dir * Number(dt || 0);
    this._lastWalkStep600p = step600p;
    return step600p;
  }

  // ZombieTurkeypultBasic::vfunc_125 @ 0xb81e6c
  exitStateWalk(_nextState = ZOMBIE_STATE.EAT) {
    // 0xb81e6c..0xb81e70: 1-instruction ret
  }

  // ZombieTurkeypultBasic::vfunc_192 @ 0xb81e70
  isGroundedForShadow() {
    // 0xb81e70..0xb81e78: returns 0 (suppresses standard zombie ground shadow)
    return false;
  }

  // ZombieTurkeypultBasic::vfunc_196 @ 0xb81e78
  applyEatDamageTick(damageOrInfo = null) {
    // 0xb81e78..0xb81f64: builds base eat DamageInfo (0xc50e60), copies m_plantFamilies (+1096, sub_644574) into +96, and writes m_resistancePiercingOverride (+0x460) into +0x78
    const families = Array.isArray(this.m_plantFamilies) ? this.m_plantFamilies.slice() : [];
    const piercing = typeof this.m_resistancePiercingOverride === "number" ? this.m_resistancePiercingOverride : 0;
    if (damageOrInfo && typeof damageOrInfo === "object") {
      damageOrInfo.plantFamilies = families;
      damageOrInfo.resistancePiercingOverride = piercing;
      this._lastEatDamageInfo = damageOrInfo;
      return damageOrInfo;
    }
    const props = this.cppTurkeyProps();
    const dps = typeof damageOrInfo === "number" && Number.isFinite(damageOrInfo)
      ? damageOrInfo
      : Number(props.EatDPS ?? 65); // ZOMBIEPROPERTIES.json ZombieTurkeypultBasicDefault EatDPS = 65 (Turkzilla = 85)
    this._lastEatDamageInfo = { amount: dps, plantFamilies: families, resistancePiercingOverride: piercing };
    return dps;
  }
}
