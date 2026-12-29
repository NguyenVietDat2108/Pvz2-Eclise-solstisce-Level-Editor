/**
 * ZombieRa.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRa.
 * RTTI Inheritance: ZombieRa -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e90f8 (210 virtual slots)
 * Bound Solstice Entities: ra_magicless, ra_cleo, ra_magicless_template, ra_cleo_template
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { Zombie } from "./Zombie.mjs";

const ZS_RA_CLAIMING = 16; // sub_b1f868 @ 0xb1f868: "ZS_RA_Claiming"
const ZS_RA_POWERING_DOWN = 17; // sub_b1f868 @ 0xb1f868: "ZS_RA_PoweringDown"

export class ZombieRa extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e90f8",
    virtualSlotCount: 210,
    rttiChain: ["ZombieRa", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ra_magicless", "ra_cleo", "ra_magicless_template", "ra_cleo_template"],
    referencedClipsAndEvents: ["onAnimationDone", "Play_RaZombie_WandActivate", "Play_RaZombie_SunSuck", "Play_RaZombie_Death"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRa" });
    this.m_teamFlags = 0; // +0x24 bit 0: plant/hypnotized team flag
    this.m_sunCurrencyCollected = 0; // +0x448 (int32_t)
    this.m_sunCurrencyClaimed = 0; // +0x44c (int32_t)
    this.m_sunsClaimed = 0; // +0x450 (int32_t)
  }

  // Resolve 600p Board Space X coordinate (+0x18 f32_18) across runtime and C++ core modes
  cppResolveBoardX(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._screenToBoardX === "function" && Number.isFinite(this.x)) {
      return Number(b._screenToBoardX(this.x));
    }
    if (Number.isFinite(this.boardX)) {
      return Number(this.boardX);
    }
    if (this.m_position && Number.isFinite(this.m_position.x)) {
      return Number(this.m_position.x);
    }
    return 0.0;
  }

  // sub_b2097c @ 0xb2097c -> ZombieRaProps (+0x234 MaxClaimedSunCurrency, sub_dac308 / sub_dac414)
  cppGetMaxClaimedSunCurrency(board = null) {
    if (Number.isFinite(this.maxClaimedSun)) {
      return Number(this.maxClaimedSun) | 0;
    }
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props && zm.props.MaxClaimedSunCurrency != null) {
      return Number(zm.props.MaxClaimedSunCurrency) | 0;
    }
    const raw = (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    return Number(raw.MaxClaimedSunCurrency ?? 250) | 0;
  }

  // sub_b2035c @ 0xb2035c -> sub_aacd9c @ 0xaacd9c -> sub_aaca2c @ 0xaaca2c / sub_aa3e9c @ 0xaa3e9c
  cppRefundCollectedSun(autoCollectFlag = 0, board = null) {
    const b = board || this.m_board;
    const collected = Math.max(
      Number(this.m_sunCurrencyCollected || 0) | 0,
      Number(this.stolenSun || 0) | 0
    );
    if (collected >= 1) {
      if (b && typeof b._spawnSunOrb === "function") {
        // sub_aaca2c @ 0xaaca2c: split collected sun into normal ("sun" = 50) and small ("sun_small" = 25) collectables
        const normalVal = 50;
        const smallVal = 25;
        const normalCount = Math.trunc(collected / normalVal);
        const rem1 = collected - normalCount * normalVal;
        const smallCount = Math.trunc(rem1 / smallVal);
        const rem2 = rem1 - smallCount * smallVal;
        const orbs = [];
        for (let i = 0; i < normalCount; i++) orbs.push(normalVal);
        for (let i = 0; i < smallCount; i++) orbs.push(smallVal);
        if (rem2 > 0) orbs.push(rem2);

        const baseX = Number.isFinite(this.x)
          ? Number(this.x)
          : Number(b.LAWN_X || 200) + ((this.cppResolveBoardX(b) - 200.0) / 64.0) * Number(b.CELL_W || 64);
        const baseY = Number.isFinite(this.y)
          ? Number(this.y)
          : Number(b.LAWN_Y || 80) + (Number(this.row || 0) + 0.5) * Number(b.CELL_H || 85);

        // sub_aa3e9c @ 0xaa3e9c: semicircle fan angle = ((k + 1) * PI) / (N + 1) + PI / 2, radius = 100.0f
        const count = orbs.length;
        for (let k = 0; k < count; k++) {
          const angle = (((k + 1) * 3.1415927) / (count + 1)) + 1.5707964;
          const dx = Math.sin(angle) * 100.0;
          const dz = -Math.cos(angle) * 100.0;
          b._spawnSunOrb(baseX + dx, baseY - Math.max(24.0, dz * 0.5), orbs[k], baseY, false);
          if ((autoCollectFlag & 1) !== 0 && Array.isArray(b.suns) && b.suns.length > 0) {
            // sub_6506f4 @ 0x6506f4: collectable flags |= 1 (auto-collect on team change)
            const spawned = b.suns[b.suns.length - 1];
            if (spawned && !spawned.isBomb) spawned.collecting = true;
          }
        }
      }
      this.m_sunCurrencyCollected = 0;
      this.stolenSun = 0;
      this._lastRuntimeStolenSun = 0;
    }
    return collected;
  }

  // ZombieRa::vfunc_7 @ 0xb20198
  initObject(board = null) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._claimedOrbs) {
      Object.defineProperty(this, "_claimedOrbs", { value: new Map(), writable: true, enumerable: false, configurable: true });
    }
    // ZombieRa slot 7 (0xb20198): Zombie slot 7 (0xc3c6d8) + register zombie event delegate on 0x13c3394 (sub_96c4d8)
    this._raEventListenerId = 0x13c3394;
    this._raObjectInited = true;

    if (Object.prototype.hasOwnProperty.call(this, "hp")) {
      const hpDesc = Object.getOwnPropertyDescriptor(this, "hp");
      if (hpDesc && hpDesc.configurable !== false && Object.prototype.hasOwnProperty.call(hpDesc, "value")) {
        let hpVal = hpDesc.value;
        Object.defineProperty(this, "hp", {
          enumerable: true,
          configurable: true,
          get() {
            return hpVal;
          },
          set(v) {
            hpVal = v;
            if (Number(v) <= 0 && !this._raDeathCleanedUp && this._raObjectInited) {
              this.onDeathCleanup(this.m_board);
            }
          },
        });
      }
    }

    if (Object.prototype.hasOwnProperty.call(this, "hypnotized")) {
      const hypDesc = Object.getOwnPropertyDescriptor(this, "hypnotized");
      if (hypDesc && hypDesc.configurable !== false && Object.prototype.hasOwnProperty.call(hypDesc, "value")) {
        let hypVal = Boolean(hypDesc.value);
        Object.defineProperty(this, "hypnotized", {
          enumerable: true,
          configurable: true,
          get() {
            return hypVal;
          },
          set(v) {
            const next = Boolean(v);
            const prev = hypVal;
            hypVal = next;
            if (next && !prev && !this._raHypnoHandled && this._raObjectInited) {
              this._raHypnoHandled = true;
              this.m_teamFlags = (Number(this.m_teamFlags || 0) | 1);
              this.onTeamFlagsChanged(this.m_board);
              this.onHypnotized(this.m_board);
            }
          },
        });
      }
    }
    return this._raEventListenerId;
  }

  // ZombieRa::vfunc_25 @ 0xb207ec
  onTeamFlagsChanged(board = null) {
    const onPlantTeam = Boolean(this.hypnotized || this.isHypnotized || ((Number(this.m_teamFlags || 0) & 1) !== 0));
    if (!onPlantTeam) {
      return this;
    }
    this.m_teamFlags = (Number(this.m_teamFlags || 0) | 1);
    if (this.cppState() === ZS_RA_CLAIMING) {
      this.onElementalDamage(board);
    }
    return this.cppRefundCollectedSun(1, board);
  }

  // ZombieRa::vfunc_109 @ 0xb20850
  canStealResource(board = null) {
    // 1. ZombieRa slot 110 (0xb20800) check (powering down, dying/dead, or boardX >= 770.0f)
    if (this.canAbsorbSunBeam(board)) {
      return false;
    }
    // 2. sub_c419d4 @ 0xc419d4: incapacitated / immobilized condition check
    if (
      Number(this.freezeTimer || 0) > 0 ||
      Number(this.stunTimer || 0) > 0 ||
      Number(this.butterTimer || 0) > 0
    ) {
      return false;
    }
    // 3. u8_24 & 1: hypnotized / plant-team check
    if (this.hypnotized || this.isHypnotized || ((Number(this.m_teamFlags || 0) & 1) !== 0)) {
      return false;
    }
    // 4. (i32_44c + i32_448) < props->MaxClaimedSunCurrency (+0x234)
    const maxCurrency = this.cppGetMaxClaimedSunCurrency(board);
    const totalClaimedAndCollected = (Number(this.m_sunCurrencyClaimed || 0) | 0) + (Number(this.m_sunCurrencyCollected || 0) | 0);
    if (totalClaimedAndCollected >= maxCurrency) {
      return false;
    }
    // 5. 0xb208e0..0xb20904: 262.0f <= f32_18 <= 774.0f
    const bx = this.cppResolveBoardX(board);
    return bx >= 262.0 && bx <= 774.0;
  }

  // ZombieRa::vfunc_110 @ 0xb20800
  canAbsorbSunBeam(board = null) {
    // sub_c3e43c(this, 17): true while in ZS_RA_PoweringDown
    if (this.cppState() === ZS_RA_POWERING_DOWN) {
      return true;
    }
    // sub_c3e204(this): true when dead, dying, or bleeding out
    if (!(Number(this.hp) > 0) || this.bleedingOut || this.dying || this.dyingHeadless || this.isDying) {
      return true;
    }
    // f32_18 >= 770.0f
    const bx = this.cppResolveBoardX(board);
    return bx >= 770.0;
  }

  // ZombieRa::vfunc_111 @ 0xb20654
  releaseCapturedSunOrbs(sunCurrency = 0, board = null) {
    const b = board || this.m_board;
    this.m_sunsClaimed = ((Number(this.m_sunsClaimed || 0) | 0) - 1);
    this.m_sunCurrencyClaimed = Math.max(0, (Number(this.m_sunCurrencyClaimed || 0) | 0) - (Number(sunCurrency || 0) | 0));
    if (this.m_sunsClaimed <= 0) {
      this.m_sunsClaimed = 0;
      if (this.cppState() === ZS_RA_CLAIMING) {
        // sub_c3d428(this, 17, 0) -> ZS_RA_PoweringDown + ZombieAnimRig_Ra slot 68("power_down", "onAnimationDone")
        this.cppSetState(ZS_RA_POWERING_DOWN);
        const pam = typeof this.cppPam === "function"
          ? this.cppPam()
          : (b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null);
        if (pam && pam.clips && pam.clips.power_down && typeof this.cppPlayAnim === "function") {
          this._raPowerDownPendingFinish = false;
          this.cppPlayAnim("power_down", "once", () => {
            if (this.cppState() === ZS_RA_POWERING_DOWN) {
              this.cppSetState(this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK);
            }
          });
        } else {
          // ZombieAnimRig_Ra slot 68 at 0xb20cfc returns 0 when "power_down" is absent from POPANIM_ZOMBIE_ZOMBIE_EGYPT_RA
          this._raPowerDownPendingFinish = true;
        }
      }
    }
    return this.m_sunsClaimed;
  }

  // ZombieRa::vfunc_112 @ 0xb204f8
  startResourceSteal(sunCurrency = 0, board = null) {
    const b = board || this.m_board;
    this.m_sunsClaimed = (Number(this.m_sunsClaimed || 0) | 0) + 1;
    this.m_sunCurrencyClaimed = (Number(this.m_sunCurrencyClaimed || 0) | 0) + (Number(sunCurrency || 0) | 0);
    const curState = this.cppState();
    if (curState === ZOMBIE_STATE.WALK || curState === ZOMBIE_STATE.EAT) {
      // sub_c3d428(this, 16, 0) -> ZS_RA_Claiming + ZombieAnimRig_Ra slot 67 at 0xb20c0c
      this.cppSetState(ZS_RA_CLAIMING);
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_RaZombie_WandActivate");
        b._playSfx("Play_RaZombie_SunSuck");
      }
    }
    return this.m_sunsClaimed;
  }

  // ZombieRa::vfunc_113 @ 0xc03100
  stopResourceSteal(sunCurrency = 0) {
    // ZombieRa slot 113 (0xc03100): this->i32_448 += (int32_t)arg1
    this.m_sunCurrencyCollected = (Number(this.m_sunCurrencyCollected || 0) | 0) + (Number(sunCurrency || 0) | 0);
  }

  // ZombieRa::vfunc_169 @ 0xb200ac
  setupFromProps(board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    // ZombieRa slot 169 (0xb200ac): zero +0x448/+0x44c/+0x450 and register self with ZombieRaSubSystem (sub_108aae8)
    this.m_sunsClaimed = 0;
    this.m_sunCurrencyCollected = Number(this.stolenSun || 0) | 0;
    this.m_sunCurrencyClaimed = 0;
    this._lastRuntimeStolenSun = this.m_sunCurrencyCollected;
    this.maxClaimedSun = this.cppGetMaxClaimedSunCurrency(b);
    if (typeof this.m_cppState !== "number") {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    this._raPropsInited = true;
    if (b) {
      if (!b._raSubsystemTracked) {
        Object.defineProperty(b, "_raSubsystemTracked", { value: new Set(), writable: true, enumerable: false, configurable: true });
      }
      b._raSubsystemTracked.add(this);
    }
    return this.maxClaimedSun;
  }

  // ZombieRa::vfunc_171 @ 0xb20250
  onElementalDamage(board = null) {
    if (this.cppState() === ZS_RA_CLAIMING) {
      if ((Number(this.m_sunsClaimed || 0) | 0) >= 1) {
        do {
          this.releaseCapturedSunOrbs(5, board);
        } while ((Number(this.m_sunsClaimed || 0) | 0) > 0);
      } else {
        this.cppSetState(ZS_RA_POWERING_DOWN);
        this._raPowerDownPendingFinish = true;
      }
      this.m_sunCurrencyClaimed = 0;
      if (this._claimedOrbs) {
        for (const s of this._claimedOrbs.keys()) {
          if (s && s._raClaimOwner === this) s._raClaimOwner = null;
        }
        this._claimedOrbs.clear();
      }
    }
    return this.m_sunsClaimed;
  }

  // ZombieRa::vfunc_176 @ 0xb204f0
  onHypnotized(board = null) {
    return this.cppRefundCollectedSun(0, board);
  }

  // ZombieRa::vfunc_185 @ 0xb202a8
  onDeathCleanup(board = null) {
    board = this.cppBoardArg(board);
    if (this._raDeathCleanedUp) return 0;
    this._raDeathCleanedUp = true;
    const b = board || this.m_board;
    if (this._claimedOrbs && this._claimedOrbs.size > 0) {
      for (const s of this._claimedOrbs.keys()) {
        if (s && s._raClaimOwner === this) s._raClaimOwner = null;
      }
      this._claimedOrbs.clear();
    }
    this.m_sunsClaimed = 0;
    this.m_sunCurrencyClaimed = 0;
    this.cppRefundCollectedSun(0, b);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_RaZombie_Death");
    }
    return 1;
  }

  // ZombieRa::vfunc_204 @ 0xc03110
  enterStateClaiming() {
    this._raClaimingActive = true;
  }

  // ZombieRa::vfunc_205 @ 0xc03114
  updateStateClaiming() {
    return;
  }

  // ZombieRa::vfunc_206 @ 0xc03118
  exitStateClaiming() {
    this._raClaimingActive = false;
  }

  // ZombieRa::vfunc_207 @ 0xc0311c
  enterStatePoweringDown() {
    this._raPoweringDownActive = true;
  }

  // ZombieRa::vfunc_208 @ 0xc03120
  updateStatePoweringDown() {
    if (this._raPowerDownPendingFinish) {
      this._raPowerDownPendingFinish = false;
      if (this.cppState() === ZS_RA_POWERING_DOWN) {
        this.cppSetState(this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK);
      }
    }
  }

  // ZombieRa::vfunc_209 @ 0xc03124
  exitStatePoweringDown() {
    this._raPoweringDownActive = false;
  }

  // True when ZombieRa can either initiate a new sun claim or continue pulling its already-claimed in-flight sun orb(s)
  cppCanPullOrClaimSun(board = null) {
    if (this.canStealResource(board)) {
      return true;
    }
    if (
      this.cppState() === ZS_RA_CLAIMING &&
      (Number(this.m_sunsClaimed || 0) | 0) > 0 &&
      !this.canAbsorbSunBeam(board) &&
      !this.hypnotized &&
      !this.isHypnotized &&
      !(Number(this.freezeTimer || 0) > 0 || Number(this.stunTimer || 0) > 0 || Number(this.butterTimer || 0) > 0)
    ) {
      const bx = this.cppResolveBoardX(board);
      return bx >= 262.0 && bx <= 774.0;
    }
    return false;
  }

  // ZombieRaSubSystem claim scan over unclaimed sun collectables on the board
  cppClaimAvailableSuns(board) {
    if (!board || !Array.isArray(board.suns)) return 0;
    if (!this._claimedOrbs) {
      Object.defineProperty(this, "_claimedOrbs", { value: new Map(), writable: true, enumerable: false, configurable: true });
    }
    let newlyClaimed = 0;
    for (let i = 0; i < board.suns.length; i++) {
      const s = board.suns[i];
      if (!s || s.collecting || s.isBomb || s._raClaimOwner) continue;
      if (!this.canStealResource(board)) break;
      if (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT) {
        this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      }
      const val = Number(s.val || 50) | 0;
      s._raClaimOwner = this;
      this._claimedOrbs.set(s, val);
      this.startResourceSteal(val, board);
      newlyClaimed += 1;
    }
    return newlyClaimed;
  }

  // ZombieRaSubSystem per-tick lifecycle and sun-link reconciliation
  cppStepRaSubsystem(dt, board) {
    if (!this._raObjectInited) {
      this.initObject(board);
    }
    if (!this._raPropsInited) {
      this.setupFromProps(board);
    } else if (board && board._raSubsystemTracked && !board._raSubsystemTracked.has(this)) {
      board._raSubsystemTracked.add(this);
    }

    const onBoard = Boolean(board && Array.isArray(board.zombies) && board.zombies.includes(this));
    if ((!onBoard || !(Number(this.hp) > 0) || this.bleedingOut || this.dying || this.dyingHeadless) && !this._raDeathCleanedUp) {
      this.onDeathCleanup(board);
    }
    if (!onBoard && board && board._raSubsystemTracked) {
      board._raSubsystemTracked.delete(this);
      return;
    }
    if (this._raDeathCleanedUp) {
      return;
    }

    if ((this.hypnotized || this.isHypnotized) && !this._raHypnoHandled) {
      this._raHypnoHandled = true;
      this.m_teamFlags = (Number(this.m_teamFlags || 0) | 1);
      this.onTeamFlagsChanged(board);
      this.onHypnotized(board);
    }

    // Reconcile claimed sun orbs that either arrived at Ra (increasing stolenSun) or were snatched by the player
    const curStolen = Number(this.stolenSun || 0) | 0;
    let deltaAbsorbed = Math.max(0, curStolen - (Number(this._lastRuntimeStolenSun || 0) | 0));
    this._lastRuntimeStolenSun = curStolen;

    if (this._claimedOrbs && this._claimedOrbs.size > 0) {
      const liveSuns = (board && Array.isArray(board.suns)) ? board.suns : [];
      for (const [orb, val] of Array.from(this._claimedOrbs.entries())) {
        const stillUncollected = liveSuns.includes(orb) && !orb.collecting;
        if (!stillUncollected) {
          this._claimedOrbs.delete(orb);
          if (orb && orb._raClaimOwner === this) orb._raClaimOwner = null;
          if (deltaAbsorbed >= val) {
            deltaAbsorbed -= val;
            this.stopResourceSteal(val);
            this.releaseCapturedSunOrbs(val, board);
          } else {
            this.releaseCapturedSunOrbs(val, board);
          }
        }
      }
    }
    if (deltaAbsorbed > 0) {
      this.stopResourceSteal(deltaAbsorbed);
      if ((Number(this.m_sunsClaimed || 0) | 0) > 0) {
        this.releaseCapturedSunOrbs(deltaAbsorbed, board);
      }
    }

    // Elemental / immobilizing condition check (ZombieRa slot 171 (0xb20250))
    const hasElemCond = Boolean(
      Number(this.freezeTimer || 0) > 0 ||
      Number(this.chillTimer || 0) > 0 ||
      Number(this.stunTimer || 0) > 0 ||
      Number(this.butterTimer || 0) > 0
    );
    if (hasElemCond && (!this._raPrevElemCond || this.cppState() === ZS_RA_CLAIMING)) {
      this.onElementalDamage(board);
    }
    this._raPrevElemCond = hasElemCond;

    // Step state callbacks in default runtime mode (in ?engine=cpp mode, Zombie.prototype.cppStep dispatches state update)
    const cppActive = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (!cppActive) {
      if (this.cppState() === ZS_RA_CLAIMING) {
        this.updateStateClaiming(dt);
      } else if (this.cppState() === ZS_RA_POWERING_DOWN) {
        this.updateStatePoweringDown(dt);
      }
    }
  }
}
