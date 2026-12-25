//
// ZombieBullVeteran.mjs
// Pure ES6 implementation of libPVZ2.so ZombieBullVeteran.
// RTTI Inheritance: ZombieBullVeteran -> ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x23dbe28 (220 virtual slots)
// Bound Solstice Entities: west_bull_veteran
//
// Binary-verified own virtual slots:
// - ZombieBullVeteran::vfunc_124 (0xae6aa8) -> updateStateWalk (checks ZombieBullVeteranProps::BullRunAgainDelay +0x250 via sub_ae6994 / sub_c4ff3c -> enters state 17 ZS_BULL_Pawing via sub_c3d428)
// - ZombieBullVeteran::vfunc_204 (0xae67bc) -> canBullStartCharge (if target != null and !sub_c419d4 shrunk, applies BullRammingDamage +0x254 via BoardEntity::applyDamage; if !sub_c3e204 dying, enters state 20 ZS_BULL_Rearing via sub_c3d428)
import { ZombieBull } from "./ZombieBull.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBullVeteran extends ZombieBull {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dbe28",
    virtualSlotCount: 220,
    rttiChain: ["ZombieBullVeteran", "ZombieBull", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["west_bull_veteran"],
    referencedClipsAndEvents: [
      "bull idle",
      "bull walk",
      "bull run",
      "bull eat",
      "bull jump back",
      "bull stamp",
      "bull run lead in",
      "bull die",
      "launch",
      "Play_Zomb_WildWest_Bull_Snort",
      "Play_Zomb_WildWest_Bull_FS_Scuff",
      "Play_Zomb_WildWest_Imp_VO_Giggle",
      "Play_Zomb_WildWest_Bull_Death",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBullVeteran" });
    this._bullWalkElapsed = 0;
    this._bullPendingChargeAfterSmash = false;
    // Inherited parent ZombieBull::vfunc_197 (0xae3a64) plays Play_Zomb_WildWest_Bull_Death on death
    this.soundOnDeath = (this.rawProps && this.rawProps.SoundOnDeath) || "Play_Zomb_WildWest_Bull_Death";
  }

  // BuckRect target scan matching parent ZombieBull::vfunc_215 (0xae4818) & death cue sync from ZombieBull::vfunc_197 (0xae3a64)
  cppFindBuckTarget(board = null, zProps = null) {
    if (!this.soundOnDeath) {
      this.soundOnDeath = "Play_Zomb_WildWest_Bull_Death";
    }
    const b = board || this.m_board;
    if (!(this.hp > 0) || this.hypnotized || this.walkingRight) return null;
    if (!b || !Array.isArray(b.plants) || typeof b._screenToBoardX !== "function") return null;

    const props = zProps || this.cppProps() || this.rawProps || {};
    const buckSpec = props.BuckRect || { mX: -45, mY: 10, mWidth: 40, mHeight: 125 };
    const isShrunk = Boolean(
      this.shrunk || this.isShrunk
      || (typeof b._r4_hasZombieConditionEnum === "function" && (b._r4_hasZombieConditionEnum(this, 43) || b._r4_hasZombieConditionEnum(this, 44)))
    );
    const scale = isShrunk ? 0.5 : 1.0;
    const zBx = b._screenToBoardX(this.x);
    const minBx = zBx + Number(buckSpec.mX ?? -45) * scale;
    const maxBx = minBx + Math.max(1, Number(buckSpec.mWidth ?? 40)) * scale;
    const rectH = Math.max(16, Number(buckSpec.mHeight ?? 80)) * scale;
    const buckRectB = {
      mX: Math.trunc(minBx),
      mY: Math.trunc(222.0 + this.row * 76.0 - Number(buckSpec.mY ?? 10) - rectH),
      mWidth: Math.trunc(maxBx - minBx),
      mHeight: Math.trunc(rectH),
    };
    const hasExact = (arr, cls) => Boolean(
      typeof b._h4_hasExact === "function" ? b._h4_hasExact(arr, cls) : Array.isArray(arr) && arr.includes(cls)
    );

    for (const p of b.plants) {
      if (!p || !(p.hp > 0) || p.row !== this.row || p.invulnerable || p.isMint) continue;
      const pMeta = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(p) : null;
      const pChain = (pMeta && pMeta.fwChain)
        || (p.m_framework && p.m_framework.constructor && p.m_framework.constructor.binaryMetadata && p.m_framework.constructor.binaryMetadata.rttiChain)
        || [];
      const isBramble = hasExact(pChain, "PlantBrambleBush") || String(p.id || "").toLowerCase() === "bramblebush";
      const targetable = isBramble || (typeof b._isPlantTargetable === "function" ? b._isPlantTargetable(p) : true);
      if (!targetable) continue;
      // ZombieBull::vfunc_215 (0xae4818, inherited): only height >= 2 plants or PlantBrambleBush stop the charge
      const pHeight = !isBramble && typeof b._h4_plantHeightName === "function" ? b._h4_plantHeightName(p) : "";
      if (pHeight === "ground" || pHeight === "low") continue;
      if (b._rectsOverlapStrictBoard(buckRectB, b._getPlantCollisionRectBoard(p))) return p;
    }
    // the same query as the parent's: a zombie of the other side is hit too
    return this.cppFindBuckZombie(b, buckRectB);
  }

  // ZombieBullVeteran::vfunc_124 @ 0xae6aa8
  updateStateWalk(dt = 0, board = null, zProps = null) {
    if (!this.soundOnDeath) {
      this.soundOnDeath = "Play_Zomb_WildWest_Bull_Death";
    }
    const b = board || this.m_board;
    const props = zProps || this.cppProps() || this.rawProps || {};
    // ZombieBullVeteranProps + 0x250: BullRunAgainDelay (3.0s in ZombieBullVeteranDefault)
    const runAgainDelay = Number(props.BullRunAgainDelay ?? 3.0);
    this._bullRechargeRem = 999;

    if (runAgainDelay > 0) {
      const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
      const walkElapsed = this.cppIsCoreClass("ZombieBull")
        ? Number(this.m_cppStateTime || 0)
        : (Number(this._bullWalkElapsed || 0) + stepDt);
      this._bullWalkElapsed = walkElapsed;

      // sub_c4ff3c(this) > props->BullRunAgainDelay -> sub_c3d428(this, 17, 0) (ZS_BULL_Pawing)
      if (walkElapsed > runAgainDelay) {
        this._bullWalkElapsed = 0;
        if (this.cppIsCoreClass("ZombieBull")) {
          return this.cppSetState(17, false);
        }
        const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
        const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const stampDur = (rig && pam && typeof rig.hasClip === "function" && rig.hasClip(pam, "bull stamp"))
          ? rig.getClipDuration(pam, "bull stamp", 100.0 / 24.0)
          : (100.0 / 24.0);
        const leadDur = (rig && pam && typeof rig.getClipDuration === "function")
          ? rig.getClipDuration(pam, "bull run lead in", 13.0 / 24.0)
          : (13.0 / 24.0);

        // Enters ZS_BULL_Pawing via parent ZombieBull::vfunc_208 (0xae3e48): plays "bull stamp" + Snort + FS_Scuff
        if (b && typeof b._playSfx === "function") {
          b._playSfx("Play_Zomb_WildWest_Bull_Snort");
          b._playSfx("Play_Zomb_WildWest_Bull_FS_Scuff");
        }
        this._bullCharging = false;
        this._bullRechargeRem = 0;
        this._bullPendingChargeAfterSmash = true;
        this.eating = false;
        this._gsActive = false;
        this.smashClipOffset = 0;
        this.smashElapsed = 0;
        if (stampDur > 0) {
          this.smashClip = "bull stamp";
          this.smashTimer = stampDur + leadDur;
          this._pendingWindupAction = {
            kind: "bull_stamp_done",
            fireSec: stampDur,
            fired: false,
            nextClip: "bull run lead in",
          };
        } else {
          this.smashClip = "bull run lead in";
          this.smashTimer = leadDur;
          this._pendingWindupAction = null;
        }
        return true;
      }
    }

    if (typeof super.updateStateWalk === "function") {
      super.updateStateWalk(dt, b, props);
    }
    return false;
  }

  // ZombieBullVeteran::vfunc_204 @ 0xae67bc
  canBullStartCharge(targetEntity = null, board = null, zProps = null) {
    if (!this.soundOnDeath) {
      this.soundOnDeath = "Play_Zomb_WildWest_Bull_Death";
    }
    const b = board || this.m_board;
    const props = zProps || this.cppProps() || this.rawProps || {};
    // sub_c419d4(this): shrunk/shrinking condition check (ZombieCondition 43 / 44) suppresses ramming crush
    const isShrunk = Boolean(
      this.shrunk || this.isShrunk
      || (b && typeof b._r4_hasZombieConditionEnum === "function" && (b._r4_hasZombieConditionEnum(this, 43) || b._r4_hasZombieConditionEnum(this, 44)))
    );

    if (targetEntity && !isShrunk) {
      // ZombieBullVeteranProps + 0x254: BullRammingDamage (2000.0 in ZombieBullVeteranDefault)
      const ramDmg = Number(props.BullRammingDamage ?? 2000);
      if (ramDmg > 0 && b && Array.isArray(b.zombies) && b.zombies.includes(targetEntity)) {
        // vfunc_204 (0xae67bc) sends the same crushing DamageInfo to whatever was hit
        b._damageZombie(targetEntity, ramDmg, false, [], false, { damageFlags: ["crushing"] });
      } else if (ramDmg > 0) {
        const pMeta = b && typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(targetEntity) : null;
        const pProps = (pMeta && pMeta.props) || targetEntity.rawProps || targetEntity.props || {};
        const pChain = (pMeta && pMeta.fwChain)
          || (targetEntity.m_framework && targetEntity.m_framework.constructor && targetEntity.m_framework.constructor.binaryMetadata && targetEntity.m_framework.constructor.binaryMetadata.rttiChain)
          || [];
        const hasExact = (arr, cls) => Boolean(
          b && typeof b._h4_hasExact === "function" ? b._h4_hasExact(arr, cls) : Array.isArray(arr) && arr.includes(cls)
        );
        const hasRamCap = Number(targetEntity.maxInstantCrushDamage || targetEntity.plantSmashDamage || pProps.SmashDamage || 0) > 0
          || hasExact(pChain, "PlantSpikerock")
          || hasExact(pChain, "PlantEscapeRoot");
        if (b && hasRamCap && typeof b._squishPlant === "function") {
          b._squishPlant(targetEntity, this, ramDmg);
        } else if (b && typeof b._damagePlantFromEat === "function") {
          b._damagePlantFromEat(this, targetEntity, ramDmg);
        } else if (typeof targetEntity.applyDamage === "function") {
          targetEntity.applyDamage(new DamageInfo({ amount: ramDmg, flags: DamageFlags.CRUSHING, attacker: this }));
        }
      }
    }

    // sub_c3e204(this): if not dying/dead, sub_c3d428(this, 20, 0) transitions to state 20 (ZS_BULL_Rearing)
    const isDying = !(this.hp > 0) || Boolean(this.isDying || this.isDead || this.bleedingOut || this.dyingHeadless);
    if (!isDying) {
      this._bullCharging = false;
      this._bullPendingChargeAfterSmash = false;
      this._bullWalkElapsed = 0;
      this._bullRechargeRem = 999;

      if (this.cppIsCoreClass("ZombieBull")) {
        return this.cppSetState(20, false);
      }

      const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
      const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const buckDur = (rig && pam && typeof rig.getClipDuration === "function")
        ? rig.getClipDuration(pam, "bull jump back", 115.0 / 24.0)
        : (115.0 / 24.0);

      // Enters ZS_BULL_Rearing via parent ZombieBull::vfunc_217 (0xae4b7c): plays "bull jump back" + Imp_VO_Giggle
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_WildWest_Imp_VO_Giggle");
      }

      this.eating = false;
      this._gsActive = false;
      this.smashClip = "bull jump back";
      this.smashClipOffset = 0;
      this.smashTimer = buckDur;
      this.smashElapsed = 0;
      // Frame 65 "launch" event via parent ZombieBull::vfunc_170 (0xae4f64) -> sub_ae4ff8 (0xae4ff8) throws "west_bullrider" once when u8_448 == 0 and not shrunk
      if (!this.thrownRider && !isShrunk) {
        this._pendingWindupAction = {
          kind: "bull_buck",
          fireSec: 65.0 / 24.0,
          fired: false,
          riderId: "west_bullrider",
        };
      } else {
        this._pendingWindupAction = null;
      }
      return true;
    }
    return false;
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
