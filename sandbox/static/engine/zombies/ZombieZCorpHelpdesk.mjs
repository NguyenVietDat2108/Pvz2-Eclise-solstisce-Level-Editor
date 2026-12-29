/**
 * ZombieZCorpHelpdesk.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpHelpdesk.
 * RTTI Inheritance: ZombieZCorpHelpdesk -> ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: zcorp_helpdesk
 */
import { ZombieLostCityLostPilot } from "./ZombieLostCityLostPilot.mjs";

export class ZombieZCorpHelpdesk extends ZombieLostCityLostPilot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413ea8",
    virtualSlotCount: 233,
    rttiChain: ["ZombieZCorpHelpdesk", "ZombieLostCityLostPilot", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_helpdesk"],
    referencedClipsAndEvents: ["Laptop", "use_action", "THROW", "zombie_laptop_dmg2", "onDiscardLaptopComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpHelpdesk" });
  }

  // Zombie::vfunc_49 (0xc3d1f0) & ParachuteRainZombieSpawner::vfunc_22 (0x110bd94) -> sub_baeed8 (0xbaeed8):
  // zcorp_helpdesk spawns grounded in ZS_Walk (600 LaptopDefault armor + 600 body Hitpoints = 1200 total)
  // and only enters parachute hang when explicitly spawned by a ParachuteRain wave event (WaveManagerModule),
  // never via the sandbox editor's _needsParachuteDropStart mid-lawn auto-drop for LostCityLostPilot.
  cppGuardGroundedHelpdeskSpawn(board = null) {
    if (!this._helpdeskPropsLoaded) {
      this.setupFromProps(board || this.m_board || null);
    }
    if (this._helpdeskSpawnParachuteGuarded) return;
    Object.defineProperty(this, "_helpdeskSpawnParachuteGuarded", {
      value: true,
      writable: true,
      enumerable: false,
      configurable: true,
    });
    let _suppressAutoDrop = false;
    let _needsDrop = Boolean(this._needsParachuteDropStart);
    let _phase = this.parachutePhase || "";
    let _zHeight = Number(this.zHeightBoard || 0);
    Object.defineProperty(this, "_needsParachuteDropStart", {
      enumerable: true,
      configurable: true,
      get() {
        return _needsDrop;
      },
      set(v) {
        // Written exclusively by ZombieRuntime spawnZombie's generic isLostPilot mid-lawn block
        _suppressAutoDrop = true;
        _needsDrop = false;
        void v;
      },
    });
    Object.defineProperty(this, "parachutePhase", {
      enumerable: true,
      configurable: true,
      get() {
        return _phase;
      },
      set(v) {
        if (_suppressAutoDrop) {
          _phase = "";
          return;
        }
        _phase = v;
      },
    });
    Object.defineProperty(this, "zHeightBoard", {
      enumerable: true,
      configurable: true,
      get() {
        return _zHeight;
      },
      set(v) {
        if (_suppressAutoDrop) {
          _zHeight = 0;
          _suppressAutoDrop = false;
          return;
        }
        _zHeight = v;
      },
    });
  }

  // ZombieZCorpHelpdesk::vfunc_54 @ 0xbedd38
  getArmorDamageMultiplier() {
    // sub_bedd38 (0xbedd38) + sub_c3fd1c (0xc3fd1c) + sub_c3fea4 (0xc3fea4):
    // returns int32_t(this->f32_178 + activeArmorHp), skipping armors with pass-damage flag bit 3.
    const bodyHp = Math.max(0, Number(this.hp || 0));
    let activeArmorHp = 0;
    if (Array.isArray(this.armors)) {
      for (const ar of this.armors) {
        if (!ar || ar.broken || ar.dropped || ar.isPassDamageCover) continue;
        const hp = Number(ar.hp || 0);
        if (hp > 0) activeArmorHp += hp;
      }
    } else if (Number(this.armorHp || 0) > 0) {
      activeArmorHp += Number(this.armorHp || 0);
    }
    return Math.trunc(bodyHp + activeArmorHp);
  }

  // ZombieZCorpHelpdesk::vfunc_115 @ 0xbecd7c
  onArmorDropped(source = null, armorType = "Laptop", board = null) {
    // C++ slot 115 (0xbecd7c): checks armorType == "Laptop" (length 6).
    if (String(armorType || "") !== "Laptop") return 0;
    const b = board || this.m_board || null;
    this.cppGuardGroundedHelpdeskSpawn(b);
    if (!this._helpdeskPropsLoaded) this.setupFromProps(b);
    this.getArmorDamageMultiplier();

    // rig + 0x298 is m_isHanging (ZombieAnimRig_LostCityLostPilot, cleared on landing at 0xbaed64);
    // sub_c3e44c(this, 23) is hypnotized; f32_178 != 0.0f && !sub_c3e204(this) checks living non-dying body HP.
    const isHanging = Boolean(
      (this.parachutePhase && this.parachutePhase !== "done" && !this._parachuteLanded) ||
      (this.m_animRig && this.m_animRig.m_isHanging)
    );
    const isHypnotized = Boolean(
      this.hypnotized ||
      (typeof this.cppHasCondition === "function" && this.cppHasCondition(23))
    );
    const isBodyAlive = Number(this.hp || 0) > 0 && !this._isDyingZombie && !this.bleedingOut && !this.dyingHeadless;

    if (!isHanging && !isHypnotized && isBodyAlive) {
      // loc_bece54 -> sub_c3d428(this, 24, 0): enter State 24 (ZS_HELPDESK_BecomeEnraged).
      this.enterStateHelpdeskBecomeEnraged(b);
      return 24;
    }

    // Otherwise (hanging, hypnotized, or killed simultaneously): sub_beceb4 (0xbeceb4) explodes the laptop in place!
    this.cppExplodeLaptop(b, source, isHanging);
    return isHanging ? 4 : 6;
  }

  // ZombieZCorpHelpdesk::vfunc_169 @ 0xbed360
  setupFromProps(board = null) {
    // C++ slot 169 (0xbed360): ZombieWithActions vfunc_169 (0x107ac44), sub_bed3a8 (0xbed3a8),
    // sub_c3c270 (0xc3c270), and rig->vfunc_53() + ZombieAnimRig_ZCorpHelpdesk vfunc_21 (0xbee428) u8_299 = 1.
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (typeof super.setupFromProps === "function") super.setupFromProps();

    // Resolve ZombieZCorpHelpdeskDefault@ZombieProperties (ZOMBIEPROPERTIES.json) via sub_bed3a8 (0xbed3a8)
    const metaProps = (b && typeof b._h4_getZombieMeta === "function" && b._h4_getZombieMeta(this)?.props) || this.rawProps || {};
    const readProp = (k, defVal) => {
      if (typeof this.getProp === "function") {
        const v = this.getProp(k);
        if (v !== undefined && v !== null) return v;
      }
      if (metaProps && metaProps[k] !== undefined && metaProps[k] !== null) return metaProps[k];
      return defVal;
    };

    this._helpdeskLaptopProjectile = String(readProp("LaptopProjectile", "RTID(HelpdeskLaptop@ProjectileTypes)"));
    this._helpdeskLaptopSpawnOffset = readProp("LaptopSpawnOffset", { x: 0, y: 0, z: 50 }) || { x: 0, y: 0, z: 50 };
    this._helpdeskApexHeight = Number(readProp("ApexHeight", 300));
    this._helpdeskTimeUntilHit = Number(readProp("TimeUntilHit", 1));
    this._helpdeskMaxTossGridDistance = Number(readProp("MaxTossGridDistance", 3));
    this._helpdeskDeathExplosionRadius = Number(readProp("DeathExplosionRadius", 2));
    this._helpdeskDeathExplosionDamage = Number(readProp("DeathExplosionDamage", 800));
    this._helpdeskDeathExplosionOffsetX = Number(readProp("DeathExplosionOffsetX", 0));
    this._helpdeskDeathExplosionOffsetY = Number(readProp("DeathExplosionOffsetY", 0));
    this._helpdeskDeathExplosionPAM = String(readProp("DeathExplosionPAM", "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE"));
    this._helpdeskDeathExplosionAnim = String(readProp("DeathExplosionAnim", "animation"));
    this._helpdeskEnragedDpsScale = Number(readProp("EnragedDpsScale", 2));
    this._helpdeskEnragedSpeedScale = Number(readProp("EnragedSpeedScale", 2));

    this._helpdeskHasLaptop = !this.laptopLost && !this.laptopThrown;
    if (this.m_animRig) this.m_animRig.m_hasLaptop = this._helpdeskHasLaptop;
    this._helpdeskPropsLoaded = true;

    // Hook hp transition to <= 0 so Zombie::vfunc_185 -> ZombieZCorpHelpdesk::onDeathCleanup (0xbed2f0) fires on fatal damage.
    if (!this._helpdeskHpHooked && Object.prototype.hasOwnProperty.call(this, "hp")) {
      let _hpVal = Number(this.hp);
      const self = this;
      Object.defineProperty(this, "_helpdeskHpHooked", { value: true, enumerable: false, configurable: true });
      Object.defineProperty(this, "hp", {
        enumerable: true,
        configurable: true,
        get() { return _hpVal; },
        set(v) {
          const prev = _hpVal;
          _hpVal = v;
          if (prev > 0 && !(v > 0) && !self._helpdeskDeathCleanupRan) {
            self._helpdeskDeathCleanupRan = true;
            self.onDeathCleanup(self.m_board || b);
          }
        },
      });
    }
    return this._helpdeskHasLaptop;
  }

  // ZombieZCorpHelpdesk::vfunc_170 @ 0xbed868
  onPopAnimEvent(arg1, arg2 = "", _frame = 30, board = null) {
    // C++ slot 170 (0xbed868): when event == "use_action" during clip "THROW",
    // runs sub_bed9a4 (0xbed9a4) -> sub_bede4c (0xbede4c) and hides "zombie_laptop_dmg2" via sub_9db8d0 (0x9db8d0).
    let animName = String(arg1 || "");
    let eventName = String(arg2 || "");
    if (animName === "use_action") {
      eventName = "use_action";
      animName = String((this._cppAnim && this._cppAnim.clip) || this.smashClip || arg2 || "THROW");
    }
    if (eventName !== "use_action" || animName.toUpperCase() !== "THROW") return 0;

    const b = board || this.m_board || null;
    if (!this._helpdeskPropsLoaded) this.setupFromProps(b);

    // sub_9db8d0(rig, "zombie_laptop_dmg2", 0): hide damaged laptop layer at release frame 30
    this._showDamagedLaptopInThrow = false;
    this.laptopThrown = true;
    if (this.m_animRig) this.m_animRig.m_showLaptopDmg2 = false;

    // sub_bed9a4 (0xbed9a4): targetCol = max(0, int32_t(curCol - MaxTossGridDistance)), targetBoardX = (targetCol << 6) + 232
    const lawnX = Number((b && b.LAWN_X) || 200);
    const cellW = Number((b && b.CELL_W) || 64);
    const curX = Number(this.x ?? this.boardX ?? (lawnX + 8 * cellW));
    const curCol = Math.floor((curX - lawnX) / Math.max(1, cellW));
    const maxDist = Number.isFinite(this._helpdeskMaxTossGridDistance) ? this._helpdeskMaxTossGridDistance : 3;
    const targetCol = Math.max(0, Math.trunc(curCol - maxDist));
    this._helpdeskTossTargetCol = targetCol;
    this._helpdeskTossTargetBoardX = (targetCol << 6) + 232;
    return 1;
  }

  // ZombieZCorpHelpdesk::vfunc_185 @ 0xbed2f0
  onDeathCleanup(board = null) {
    board = this.cppBoardArg(board);
    // C++ slot 185 (0xbed2f0): if dying while in State 24 (ZS_HELPDESK_BecomeEnraged, sub_c3e43c(this, 24))
    // before the laptop projectile has left his hands, trigger sub_beceb4 (0xbeceb4) laptop explosion!
    const b = board || this.m_board || null;
    if (this._helpdeskInEnrageState && !this.laptopThrown && !this._helpdeskLaptopExploded) {
      const isHanging = Boolean(
        (this.parachutePhase && this.parachutePhase !== "done" && !this._parachuteLanded) ||
        (this.m_animRig && this.m_animRig.m_isHanging)
      );
      const isHypnotized = Boolean(
        this.hypnotized ||
        (typeof this.cppHasCondition === "function" && this.cppHasCondition(23))
      );
      const isDeadOrDying = !(Number(this.hp || 0) > 0) || Boolean(this._isDyingZombie || this.bleedingOut || this.dyingHeadless);
      if (isHanging || isHypnotized || isDeadOrDying) {
        this.cppExplodeLaptop(b, null, isHanging);
        return 1;
      }
    }
    return 0;
  }

  // ZombieZCorpHelpdesk::vfunc_230 @ 0xbed4bc
  enterStateHelpdeskBecomeEnraged(board = null) {
    board = this.cppBoardArg(board);
    // C++ slot 230 (0xbed4bc) -> sub_bed628 (0xbed628):
    // sets rig->u8_299 = 0 (m_hasLaptop = false), plays "THROW" with callback "onDiscardLaptopComplete",
    // and sets sub_9db8d0(rig, "zombie_laptop_dmg2", 1) until frame 30 use_action.
    const b = board || this.m_board || null;
    if (!this._helpdeskPropsLoaded) this.setupFromProps(b);
    if (this.enraged || this._helpdeskThrowingLaptop) return 0;

    this._helpdeskThrowingLaptop = true;
    this._helpdeskInEnrageState = true;
    this._helpdeskThrowEventFired = false;
    this._helpdeskHasLaptop = false;
    this._showDamagedLaptopInThrow = true;
    this.laptopLost = true;
    this.eating = false;
    this._gsActive = false;
    if (this.m_animRig) {
      this.m_animRig.m_hasLaptop = false;
      this.m_animRig.m_showLaptopDmg2 = true;
    }

    // POPANIM_ZOMBIE_ZOMBIE_CORPORATE_HELPDESK.json clip "throw": 54 frames (1.800s @ 30fps),
    // f0 PlaySample(Play_Zomb_ZCorp_HelpDesk_Laptop_Throw), f30 use_action().
    const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const thDur = (rigApi && zpam && rigApi.getClipDuration) ? rigApi.getClipDuration(zpam, "throw", 54.0 / 30.0) : (54.0 / 30.0);
    const thEvt = (rigApi && zpam && rigApi.getClipEventTime) ? rigApi.getClipEventTime(zpam, "throw", ["use_action"], 30.0 / 30.0) : (30.0 / 30.0);
    const fireSec = thEvt > 0.05 ? thEvt : (30.0 / 30.0);

    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_ZCorp_HelpDesk_Laptop_Throw");
    }

    this.smashClip = "throw";
    this.smashClipOffset = 0;
    this.smashTimer = thDur;

    // Install State 24 lifecycle watcher on smashElapsed so updateStateHelpdeskBecomeEnraged (0xbed860),
    // frame-30 onPopAnimEvent("THROW", "use_action") (0xbed868), and onDiscardLaptopComplete ->
    // exitStateHelpdeskBecomeEnraged (0xbed864) execute deterministically in lockstep with BoardUpdate.
    let _elapsed = 0;
    const self = this;
    Object.defineProperty(this, "smashElapsed", {
      enumerable: true,
      configurable: true,
      get() { return _elapsed; },
      set(v) {
        _elapsed = v;
        if (!self._helpdeskInEnrageState) return;
        if (v > 0) {
          self.updateStateHelpdeskBecomeEnraged(b);
        }
        if (!self._helpdeskThrowEventFired && v + 1e-6 >= fireSec) {
          self._helpdeskThrowEventFired = true;
          self.onPopAnimEvent("THROW", "use_action", 30, b);
        }
        if (v + 1e-6 >= thDur || Number(self.smashTimer || 0) <= 0) {
          self._helpdeskInEnrageState = false;
          self.exitStateHelpdeskBecomeEnraged(1, b);
        }
      },
    });
    this.smashElapsed = 0;

    this._pendingWindupAction = {
      kind: "helpdesk_laptop_throw",
      fireSec,
      fired: false,
    };
    return 1;
  }

  // ZombieZCorpHelpdesk::vfunc_231 @ 0xbed860
  updateStateHelpdeskBecomeEnraged(_board = null) {
    // C++ slot 231 (0xbed860): 1-instruction ret; animation & use_action frame event drive state 24.
    return;
  }

  // ZombieZCorpHelpdesk::vfunc_232 @ 0xbed864
  exitStateHelpdeskBecomeEnraged(_nextState = 1, _board = null) {
    // C++ slot 232 (0xbed864): 1-instruction ret on leaving State 24 (onDiscardLaptopComplete -> walk/enraged).
    this._helpdeskInEnrageState = false;
    this._showDamagedLaptopInThrow = false;
    return;
  }

  // sub_beceb4 @ 0xbeceb4 + sub_bedd60 @ 0xbedd60 + sub_c488fc @ 0xc488fc:
  // Laptop explodes when destroyed while hanging, hypnotized, or dying (including mid-throw death via vfunc_185).
  cppExplodeLaptop(board = null, _source = null, isHanging = false) {
    if (this._helpdeskLaptopExploded) return;
    this._helpdeskLaptopExploded = true;
    this._helpdeskInEnrageState = false;
    this._helpdeskThrowingLaptop = false;
    this._pendingWindupAction = null;
    this.laptopLost = true;
    this._helpdeskHasLaptop = false;

    const b = board || this.m_board || null;
    if (!b) return;

    const radius = Number.isFinite(this._helpdeskDeathExplosionRadius) ? this._helpdeskDeathExplosionRadius : 2;
    const damage = Number.isFinite(this._helpdeskDeathExplosionDamage) ? this._helpdeskDeathExplosionDamage : 800;
    const halfRows = Math.trunc(radius) >> 1; // v2_1 >> 1 = 1 for DeathExplosionRadius = 2 (0xbeceb4)
    const cellW = Number(b.CELL_W || 64);
    const maxDx = Math.sqrt(Math.max(0, radius)) * cellW; // s0 * 64.0f where s0 = sqrtf(DeathExplosionRadius) (0xbecef8)
    const myX = Number(this.x ?? this.boardX ?? 0);
    const myRow = Number(this.row ?? 0);

    // sub_bedd60 (0xbedd60): filters Board entities for other live Zombie instances without condition 41.
    if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
      for (const oz of b.zombies.slice()) {
        if (!oz || oz === this || !(oz.hp > 0) || oz._isDyingZombie || oz.dyingHeadless) continue;
        if (typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(oz, 41)) continue;
        if (Math.abs(Number(oz.row ?? 0) - myRow) > halfRows) continue;
        const ozX = Number(oz.x ?? oz.boardX ?? 0);
        if (Math.abs(ozX - myX) <= maxDx + 1e-3) {
          b._damageZombie(oz, damage, false, ["fire"]);
        }
      }
    }

    // sub_beceb4 (0xbeceb4): spawns DeathExplosionPAM centred on the zombie when grounded (!m_isHanging). 0xbed014..
    // 0xbed024 adds DeathExplosionOffsetX (+0x284) to both x and y - z; +0x288 is not read (both are 0 in the data).
    if (!isHanging && typeof b._spawnEffectPam === "function") {
      const off = this._helpdeskDeathExplosionOffsetX || 0;
      b._spawnEffectPam(
        this._helpdeskDeathExplosionPAM || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE",
        this._helpdeskDeathExplosionAnim || "animation",
        this, off, off, { centered: true }
      );
    }

    // sub_c488fc (0xc488fc): grounded (vfunc_192 == 1) -> state 6 (ash death); hanging (vfunc_192 == 0) -> state 4 (hang_die)
    if (Number(this.hp || 0) > 0 && typeof b._damageZombie === "function") {
      const flags = isHanging ? [] : ["fire", "ash"];
      b._damageZombie(this, Number(this.hp || 0) + 9999, false, flags);
    }
  }
}

const _installHelpdeskGroundedHook = () => {
  const g = typeof window !== "undefined" ? window : globalThis;
  const Reg = g && g.PvZ2Apk && g.PvZ2Apk.RtClassRegistry;
  if (!Reg || typeof Reg.getConstructor !== "function") return false;
  const RtCtor = Reg.getConstructor("ZombieZCorpHelpdesk");
  if (!RtCtor || !RtCtor.prototype) return false;
  if (RtCtor.prototype._helpdeskEnsureRigHooked) return true;
  const baseEnsureRig = RtCtor.prototype.ensureAnimRig;
  Object.defineProperty(RtCtor.prototype, "_helpdeskEnsureRigHooked", {
    value: true,
    enumerable: false,
    configurable: true,
  });
  RtCtor.prototype.ensureAnimRig = function (...args) {
    const rig = typeof baseEnsureRig === "function" ? baseEnsureRig.apply(this, args) : this.m_animRig;
    if (typeof this.cppGuardGroundedHelpdeskSpawn === "function") {
      this.cppGuardGroundedHelpdeskSpawn(this.m_board || null);
    }
    return rig;
  };
  return true;
};

if (!_installHelpdeskGroundedHook() && typeof queueMicrotask === "function") {
  queueMicrotask(_installHelpdeskGroundedHook);
}
