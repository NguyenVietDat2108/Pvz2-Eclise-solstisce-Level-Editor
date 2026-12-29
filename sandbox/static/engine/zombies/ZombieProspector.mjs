/**
 * ZombieProspector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProspector.
 * RTTI Inheritance: ZombieProspector -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e06f8 (216 virtual slots)
 * Bound Solstice Entities: prospector, iz_prospector, prospector_template
 */
import { Zombie } from "./Zombie.mjs";

const PROSPECTOR_STATE_WALK = 1;
const PROSPECTOR_STATE_BLASTOFF = 16; // ZS_Prospector_Blastoff (0xaefad0)
const PROSPECTOR_STATE_FLYING = 17;   // ZS_Prospector_Flying (0xaefad0)
const PROSPECTOR_STATE_LANDING = 18;  // ZS_Prospector_Landing (0xaefad0)
const PROSPECTOR_STATE_STUNNED = 19;  // ZS_Prospector_Stunned (0xaefad0)

export class ZombieProspector extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e06f8",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieProspector",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "prospector",
      "iz_prospector",
      "prospector_template",
    ],
    referencedClipsAndEvents: [
      "ZombieProspectorProps",
      "POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR",
      "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
      "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC",
      "Play_Prospector_Sizzle",
      "Play_Prospector_TakeOff",
      "Play_Prospector_Land",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieProspector" });
    this.m_dynamiteLit = true;             // u8_448 (+0x448)
    this.m_fuseStarted = false;            // u8_449 (+0x449)
    this.m_prospectorTimer = 3.4028235e38; // f32_44c (+0x44c = 0x7f7fffff)
    this.m_airborneDamageDeferred = false; // u8_450 (+0x450)
    this.m_deferredAirborneDamage = 0;     // f32_454 (+0x454)
    this.m_lastSmokeBoardX = 0;            // f32_458 (+0x458)
    this.m_lastSmokeBoardY = 0;            // f32_45c (+0x45c)
    this.m_prospectorState = PROSPECTOR_STATE_WALK;
    this.m_fuseStage = 1;
    this._prospectorPropsInit = false;
    this._prosHypnoSynced = false;
    this._airborneSavedHp = 0;
  }

  cppResolveProspectorProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return zProps;
    }
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || this.rawProps || {};
  }

  cppResolveLayout() {
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    return {
      LAWN_X: Number(L.LAWN_X ?? 200),
      LAWN_Y: Number(L.LAWN_Y ?? 160),
      CELL_W: Number(L.CELL_W ?? 64),
      CELL_H: Number(L.CELL_H ?? 76),
      COLS: Number(L.COLS ?? 9),
      BOARD_TO_PX: Number(L.BOARD_TO_PX ?? 1),
      PAM_SCALE: Number(L.PAM_SCALE ?? 0.64),
      ZOMBIE_CELL_Y: Number(L.ZOMBIE_CELL_Y ?? 0.815),
    };
  }

  // ZombieProspector::vfunc_29 (0xaf0974) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0);
  // the class part below is already run once per frame by the old runtime, on both engines.
  vfunc_29(dt) {
    return super.updateEntity(dt);
  }

  // ZombieProspector::vfunc_29 @ 0xaf0974
  updateObject(board = null, dt = 1 / 60, spdFactor = 1.0, zProps = null) {
    // 0xaf0974: runs Zombie::vfunc_29 (0xc3d7a0), starts fuse + "Play_Prospector_Sizzle" when entering lawn
    // (sub_6285b4 @ 0x6285b4), ticks LaunchCountdown (+0x234) by TimeMgr::m_deltaTime while lit (u8_448 != 0)
    // and unimmobilized, updates fuse stage (0.5 / 0.8 via sub_af326c @ 0xaf326c), enters state 16 Blastoff
    // on expiry, and destroys right-walking Prospector once past 826.0 BU (sub_62867c @ 0x62867c).
    const b = board || this.m_board || null;
    const props = this.cppResolveProspectorProps(b, zProps);
    if (!this._prospectorPropsInit) {
      this.setupFromProps(b, props);
    }
    if (this.hypnotized && !this._prosHypnoSynced) {
      this._prosHypnoSynced = true;
      this.onHypnotized(b);
    }

    const L = this.cppResolveLayout();

    // Intercept any HP loss received while u8_450 != 0 (0xaf1a7c) so Prospector cannot die mid-air
    if (this.m_airborneDamageDeferred && this._airborneSavedHp > 0 && this.hp < this._airborneSavedHp) {
      const lost = this._airborneSavedHp - this.hp;
      this.getDeathDropOffset({ damage: lost }, b);
      this.hp = this._airborneSavedHp;
      this.bleedingOut = false;
      this.dying = false;
    }

    // Active Prospector states 16..19 (registered in sub_aefad0 @ 0xaefad0)
    if (this.m_prospectorState === PROSPECTOR_STATE_BLASTOFF) {
      this.updateStateProspectorBlastoff(b, dt, spdFactor, props);
      this.prospectorElapsed = (this.prospectorElapsed || 0) + dt * spdFactor;
      // POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR blastoff frame 4 (4/30s): event "explode" -> vfunc_170 (0xaf23a0)
      if (!this._prosBlastFx && this.prospectorElapsed >= (4.0 / 30.0)) {
        this.onPopAnimEvent("explode", b);
      }
      // POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR blastoff length 8 frames (8/30s) -> onBlastoffEnd (sub_af1064 @ 0xaf1064)
      if (this.prospectorElapsed >= (8.0 / 30.0)) {
        this.exitStateProspectorBlastoff(b);
        this.enterStateProspectorFlying(b, props);
      }
      return true;
    }

    if (this.m_prospectorState === PROSPECTOR_STATE_FLYING) {
      this.prospectorElapsed = (this.prospectorElapsed || 0) + dt * spdFactor;
      const travelTime = Math.max(0.05, Number(props.TimeToTravel ?? 1.5)); // ZombieProspectorProps +0x238
      const uF = Math.min(1.0, Math.max(0.0, this.prospectorElapsed / travelTime));
      this.updateStateProspectorFlying(b, dt, spdFactor, props);
      if (uF >= 1.0) {
        this.exitStateProspectorFlying(b);
        this.enterStateProspectorLanding(b, props);
      }
      return true;
    }

    if (this.m_prospectorState === PROSPECTOR_STATE_LANDING) {
      this.prospectorElapsed = (this.prospectorElapsed || 0) + dt * spdFactor;
      this.updateStateProspectorLanding(b, dt, spdFactor, props);
      if (this.hp <= 0 || this.bleedingOut || this.dying) {
        this.m_prospectorState = PROSPECTOR_STATE_WALK;
        this.prospectorPhase = null;
        return false;
      }
      // POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR land length 10 frames (10/30s) -> onLandingEnd (sub_af1e64 @ 0xaf1e64)
      if (this.prospectorElapsed >= (10.0 / 30.0)) {
        this.exitStateProspectorLanding(b);
        this.enterStateProspectorStunned(b, props);
      }
      return true;
    }

    if (this.m_prospectorState === PROSPECTOR_STATE_STUNNED) {
      this.updateStateProspectorStunned(b, dt, spdFactor, props);
      return this.m_prospectorState === PROSPECTOR_STATE_STUNNED;
    }

    // Only chill, freeze and gum put the fuse out (vfunc_71 0xaf0e40). The fuse tick in vfunc_29 (0xaf0974) has no
    // water test, so a Prospector standing in the tide still blasts off.
    if (!this.walkingRight && this.m_dynamiteLit && !this.dynamiteOut) {
      if ((this.chillTimer || 0) > 0 || (this.freezeTimer || 0) > 0) {
        this.onConditionApplied(b, 0, 0);
      }
    }

    // 0xaf0974: u8_449 == 0 -> check sub_6285b4 (enters lawn board rect <= 776 BU / col 8.65)
    if (!this.m_fuseStarted && !this.walkingRight && !this.hypnotized) {
      const boardX = b && typeof b._screenToBoardX === "function"
        ? b._screenToBoardX(this.x)
        : (200.0 + ((this.x - L.LAWN_X) / Math.max(1, L.CELL_W)) * 64.0);
      if (boardX <= 776.0 || this.x <= L.LAWN_X + 8.65 * L.CELL_W) {
        this.m_fuseStarted = true;
        const launchCountdown = Math.max(0, Number(props.LaunchCountdown ?? 10.0)); // +0x234
        this.m_prospectorTimer = launchCountdown;
        this.prospectorFuse = launchCountdown;
        if (b && typeof b._playSfx === "function") {
          b._playSfx("Play_Prospector_Sizzle", (this.x - L.LAWN_X) / Math.max(1, L.CELL_W));
        }
      }
    }

    // 0xaf09a4..0xaf0b44: tick fuse while lit (u8_448 != 0) and not frozen/stunned/dead
    if (this.m_fuseStarted && this.m_dynamiteLit && !this.dynamiteOut && !this.walkingRight && !this.hypnotized) {
      const immobilized = (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0;
      const alive = this.hp > 0 && !this.bleedingOut && !this.dying;
      if (!immobilized && alive) {
        this.m_prospectorTimer -= dt; // 0xaf0a9c: TimeMgr::GetInstance()->m_deltaTime
        this.prospectorFuse = this.m_prospectorTimer;
        const totalCd = Math.max(0.001, Number(props.LaunchCountdown ?? 10.0));
        if (this.m_prospectorTimer > 0) {
          const progress = 1.0 - (this.m_prospectorTimer / totalCd);
          // 0xaf0ad4..0xaf0ae4 -> sub_af326c (0xaf326c): <=0.5 stage 1, <=0.8 stage 2, >0.8 stage 3
          this.m_fuseStage = progress <= 0.5 ? 1 : (progress <= 0.8 ? 2 : 3);
        } else {
          // 0xaf0af0..0xaf0b24: sub_c420d0 removes conditions 3 (butter), 1 (freeze), 0 (chill), 32 (stun)
          this.butterTimer = 0;
          this.freezeTimer = 0;
          this.chillTimer = 0;
          this.stunTimer = 0;
          this.eating = false;
          this.enterStateProspectorBlastoff(b, props);
          return true;
        }
      }
    }

    // 0xaf0b4c..0xaf0b78: if facing == 1 (walkingRight && !hypnotized) and !sub_62867c (x >= 826.0 BU), destroy
    if (this.walkingRight && !this.hypnotized && b && Array.isArray(b.zombies)) {
      const prosExitX = typeof b._boardToScreenX === "function"
        ? b._boardToScreenX(826.0)
        : (L.LAWN_X + (L.COLS + 0.78) * L.CELL_W);
      if (this.x >= prosExitX) {
        const idx = b.zombies.indexOf(this);
        if (idx >= 0) b.zombies.splice(idx, 1);
        return true;
      }
    }

    return false;
  }

  // ZombieProspector::vfunc_71 @ 0xaf0e40
  onConditionApplied(_board = null, condEnumVal = -1, _dur = 0) {
    // 0xaf0e40: for cond <= 58 matching bitmask 0x400000000000003 (0=chill, 1=freeze, 58=gum; plus sandbox
    // iceblock freeze enums 31 and 57), sets u8_448 = 0 and rig fuse state 5 (_dynamite_extinguished, sub_af326c).
    const c = Number(condEnumVal);
    if (c === 0 || c === 1 || c === 31 || c === 57 || c === 58) {
      if (this.m_prospectorState < PROSPECTOR_STATE_BLASTOFF && !this.prospectorBlasted) {
        this.m_dynamiteLit = false;
        this.dynamiteOut = true;
        this.dynamiteExtinguished = true;
        this.m_fuseStage = 5;
      }
    }
    return true;
  }

  // ZombieProspector::vfunc_75 @ 0xaf2904
  canEnterBleedOut() {
    // 0xaf2904: returns 0 (false)
    return false;
  }

  // ZombieProspector::vfunc_169 @ 0xaf0928
  setupFromProps(board = null, zProps = null) {
    // 0xaf0928: u8_450 = 0, i32_454 = 0, u16_448 = 1 (u8_448 = 1, u8_449 = 0), i32_44c = 0x7f7fffff,
    // and registers with ZombieSurrenderSubsystem (sub_67e894 @ 0x67e894 -> sub_aab864 @ 0xaab864).
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppResolveProspectorProps(board, zProps);
    this.m_airborneDamageDeferred = false;
    this.m_deferredAirborneDamage = 0;
    this.m_dynamiteLit = !this.dynamiteOut;
    this.m_fuseStarted = false;
    this.m_prospectorTimer = 3.4028235e38;
    this.m_prospectorState = PROSPECTOR_STATE_WALK;
    this.m_fuseStage = this.dynamiteOut ? 5 : 1;
    this.prospectorFuse = Number(props.LaunchCountdown ?? 10.0);
    this._prospectorPropsInit = true;
    return this;
  }

  // ZombieProspector::vfunc_170 @ 0xaf23a0
  onPopAnimEvent(label, board = null) {
    // 0xaf23a0: when label == "explode" (frame 4 of blastoff), spawns Effect_PopAnim
    // POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF clip "animation" at (x - 20, y - 20) with mOrigin (0.5, 0.5)
    // (sub_12325f8 @ 0x12325f8) and renderOrder + 1, sets rig fuse state 4 (dynamite_burnt, sub_af326c @ 0xaf326c)
    // and charred damage layers (sub_af2628 @ 0xaf2628), sets u8_448 = 0, i32_454 = 0, u8_450 = 1.
    if (String(label) !== "explode") {
      return;
    }
    const b = board || this.m_board || null;
    const L = this.cppResolveLayout();
    this._prosBlastFx = true;
    this.prospectorBlasted = true;
    this.m_fuseStage = 4;
    this.m_dynamiteLit = false;
    this.dynamiteOut = true;
    this.m_deferredAirborneDamage = 0;
    this.m_airborneDamageDeferred = true;
    this._airborneSavedHp = this.hp;
    if (b && Array.isArray(b.splats)) {
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
      }
      b.splats.push({
        pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
        clip: "animation",
        x: this.x - 20.0 * L.BOARD_TO_PX,
        y: L.LAWN_Y + (this.row + L.ZOMBIE_CELL_Y) * L.CELL_H - 20.0 * (L.CELL_H / 76.0),
        pamAnchor: [195.0, 195.0],
        pamAnchorInPamUnits: true,
        scale: (L.CELL_H / 152.0) / L.PAM_SCALE,
        elapsed: 0,
        dur: 50.0 / 30.0,
      });
    }
  }

  // ZombieProspector::vfunc_176 @ 0xaf0e8c
  onHypnotized(_board = null) {
    // 0xaf0e8c: calls sub_c41290(this, 0) (resets Prospector custom right-facing override so standard
    // hypnotized facing walks right toward enemy zombies, and cancels any unlaunched enemy fuse).
    this.walkingRight = true;
    this._gsActive = false;
    if (this.m_prospectorState < PROSPECTOR_STATE_BLASTOFF) {
      this.m_dynamiteLit = false;
      this.dynamiteOut = true;
    }
    return this;
  }

  // ZombieProspector::vfunc_182 @ 0xaf1a7c
  getDeathDropOffset(damageInfo = null, _board = null) {
    // 0xaf1a7c: while u8_450 != 0 (airborne between "explode" and landing), accumulates incoming damage
    // into f32_454 (+0x454) and zeroes the immediate DamageInfo so Prospector cannot die mid-flight.
    const incoming = Number(
      (damageInfo && (damageInfo.damage ?? damageInfo.amount)) ?? (typeof damageInfo === "number" ? damageInfo : 0)
    ) || 0;
    if (this.m_airborneDamageDeferred) {
      this.m_deferredAirborneDamage += Math.max(0, incoming);
      return { damage: 0, deferred: true, accumulated: this.m_deferredAirborneDamage };
    }
    return { damage: incoming, deferred: false, accumulated: this.m_deferredAirborneDamage };
  }

  // ZombieProspector::vfunc_204 @ 0xaf0e94
  enterStateProspectorBlastoff(board = null, _zProps = null) {
    board = this.cppBoardArg(board);
    // 0xaf0e94: plays "blastoff" one-shot with "onBlastoffEnd" delegate (sub_af1064 @ 0xaf1064),
    // sets airborne untargetable flag sub_c4bbb4(this, 1) (0xc4bbb4), and plays "Play_Prospector_TakeOff" (0x10b0608).
    const b = board || this.m_board || null;
    const L = this.cppResolveLayout();
    this.m_prospectorState = PROSPECTOR_STATE_BLASTOFF;
    this.prospectorPhase = "blastoff";
    this.prospectorElapsed = 0;
    this._prosBlastFx = false;
    this.m_untargetableAir = true;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Prospector_TakeOff", (this.x - L.LAWN_X) / Math.max(1, L.CELL_W));
    }
  }

  // ZombieProspector::vfunc_205 @ 0xaf1248
  updateStateProspectorBlastoff(_board = null, _dt = 1 / 60, _spdFactor = 1.0, _zProps = null) {
    // 0xaf1248: 1-instruction ret (blastoff advances via rig clip callback "onBlastoffEnd" & frame-4 "explode").
  }

  // ZombieProspector::vfunc_206 @ 0xaf124c
  exitStateProspectorBlastoff(_board = null) {
    // 0xaf124c: 1-instruction ret.
  }

  // ZombieProspector::vfunc_207 @ 0xaf128c
  enterStateProspectorFlying(board = null, _zProps = null) {
    board = this.cppBoardArg(board);
    // 0xaf128c: loops "fly" (sub_9dbedc @ 0x9dbedc), launches ZombieTosserSubSystem arc (sub_69f640 @ 0x69f640)
    // to target (227.0f, row * 76 + 222) with Apex (+0x23c) over TimeToTravel (+0x238) and "onFlyingEnd"
    // callback (sub_a32f4c @ 0xa32f4c), and records f32_458 = posX, f32_45c = posY - posZ.
    const b = board || this.m_board || null;
    const L = this.cppResolveLayout();
    this.m_prospectorState = PROSPECTOR_STATE_FLYING;
    this.prospectorPhase = "fly";
    this.prospectorElapsed = 0;
    this.prospectorStartX = this.x;
    this.flying = true;
    this._prosSmokeIdx = 0;
    const curBoardX = b && typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - L.LAWN_X) / Math.max(1, L.CELL_W)) * 64.0);
    const curBoardY = (Number(this.row) || 0) * 76.0 + 222.0;
    this.m_lastSmokeBoardX = curBoardX;
    this.m_lastSmokeBoardY = curBoardY - (Number(this.zHeightBoard) || 0);
  }

  // ZombieProspector::vfunc_208 @ 0xaf1598
  updateStateProspectorFlying(board = null, _dt = 1 / 60, _spdFactor = 1.0, zProps = null) {
    // 0xaf1598: steps arc motion (sub_69f8b4 @ 0x69f8b4) to boardX = 227.0f over TimeToTravel (+0x238) with
    // Apex (+0x23c) and spawns POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC ("animation", "animation2", "animation3")
    // every 10.0 BU along the flight segment at y - 30.0 BU with jitter [-10.0, 10.0] (sub_14a4210 @ 0x14a4210).
    const b = board || this.m_board || null;
    const props = this.cppResolveProspectorProps(b, zProps);
    const L = this.cppResolveLayout();
    const travelTime = Math.max(0.05, Number(props.TimeToTravel ?? 1.5));
    const apexBoard = Math.max(0, Number(props.Apex ?? 250.0));
    const tF = Math.min(travelTime, Math.max(0, this.prospectorElapsed || 0));
    const uF = Math.min(1.0, Math.max(0.0, tF / travelTime));
    const prosLandX = b && typeof b._boardToScreenX === "function"
      ? b._boardToScreenX(227.0)
      : (L.LAWN_X + 0.421875 * L.CELL_W);

    this.x = this.prospectorStartX + (prosLandX - this.prospectorStartX) * uF;
    // sub_69f8b4 @ 0x69f8b4: parabolic arc peaking at Apex (250 BU) at t = 0.5 * TimeToTravel
    const zBuP = Math.max(0, 4.0 * apexBoard * uF * (1.0 - uF));
    this.zHeightBoard = zBuP;
    this.launchLiftY = zBuP * (L.CELL_H / 76.0);

    const curBoardX = b && typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - L.LAWN_X) / Math.max(1, L.CELL_W)) * 64.0);
    const curBoardY = ((Number(this.row) || 0) * 76.0 + 222.0) - zBuP;
    const dx = curBoardX - this.m_lastSmokeBoardX;
    const dy = curBoardY - this.m_lastSmokeBoardY;
    const dist = Math.hypot(dx, dy);
    // One puff every 10 BU of flight, each puff its own separate cloud: the last puff point is advanced 10 BU at a
    // time along the path (the leftover distance carries to the next frame). The old loop re-stamped the previous
    // frame's end point and the current position every frame, which merged the puffs into one solid smoke line.
    const SMOKE_STEP_BU = 10.0;
    if (dist >= SMOKE_STEP_BU && b && Array.isArray(b.splats)) {
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC");
      }
      const nx = dx / dist;
      const ny = dy / dist;
      const smokeClips = ["animation", "animation2", "animation3"];
      const steps = Math.floor(dist / SMOKE_STEP_BU);
      for (let k = 1; k <= steps; k++) {
        const along = k * SMOKE_STEP_BU;
        // sub_14a4210 @ 0x14a4210: Sexy::RandRangeFloat(-10.0f, 10.0f) in ZombieProspector::vfunc_208 (0xaf1598)
        const jitter = (Math.random() * 20.0) - 10.0;
        const bx = (this.m_lastSmokeBoardX + nx * along) - ny * jitter;
        const by = (this.m_lastSmokeBoardY - 30.0 + ny * along) + nx * jitter;
        const sClip = smokeClips[(this._prosSmokeIdx || 0) % smokeClips.length];
        this._prosSmokeIdx = (this._prosSmokeIdx || 0) + 1;
        const sx = typeof b._boardToScreenX === "function"
          ? b._boardToScreenX(bx)
          : (L.LAWN_X + ((bx - 200.0) / 64.0) * L.CELL_W);
        const sy = L.LAWN_Y + ((by - 160.0) / 76.0) * L.CELL_H;
        b.splats.push({
          pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC",
          clip: sClip,
          x: sx,
          y: sy,
          pamAnchor: [195.0, 195.0],
          pamAnchorInPamUnits: true,
          scale: (L.CELL_H / 152.0) / L.PAM_SCALE,
          elapsed: 0,
          dur: 0.35,
        });
      }
      this.m_lastSmokeBoardX += nx * steps * SMOKE_STEP_BU;
      this.m_lastSmokeBoardY += ny * steps * SMOKE_STEP_BU;
    }
  }

  // ZombieProspector::vfunc_209 @ 0xaf1ab8
  exitStateProspectorFlying(_board = null) {
    // 0xaf1ab8: 1-instruction ret.
  }

  // ZombieProspector::vfunc_210 @ 0xaf1abc
  enterStateProspectorLanding(board = null, _zProps = null) {
    board = this.cppBoardArg(board);
    // 0xaf1abc: sets facing = 1 (sub_c41290 @ 0xc41290 -> walks right), plays "land" one-shot with "onLandingEnd"
    // callback (sub_af1e64 @ 0xaf1e64), spawns POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF "animation2" at
    // (x - 5, y - 10) with mOrigin (0.5, 0.5) (sub_12325f8 @ 0x12325f8), clears u8_450 = 0 and sub_c4bbb4(this, 0),
    // and plays "Play_Prospector_Land" (sub_10b0608 @ 0x10b0608).
    const b = board || this.m_board || null;
    const L = this.cppResolveLayout();
    this.m_prospectorState = PROSPECTOR_STATE_LANDING;
    this.prospectorPhase = "land";
    this.prospectorElapsed = 0;
    this.flying = false;
    this.launchLiftY = 0;
    this.zHeightBoard = 0;
    this.walkingRight = true;
    this._gsActive = false;
    this.m_airborneDamageDeferred = false;
    this.m_untargetableAir = false;
    this._airborneSavedHp = 0;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Prospector_Land", (this.x - L.LAWN_X) / Math.max(1, L.CELL_W));
    }
    if (b && Array.isArray(b.splats)) {
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
      }
      b.splats.push({
        pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
        clip: "animation2",
        x: this.x - 5.0 * L.BOARD_TO_PX,
        y: L.LAWN_Y + (this.row + L.ZOMBIE_CELL_Y) * L.CELL_H - 10.0 * (L.CELL_H / 76.0),
        pamAnchor: [195.0, 195.0],
        pamAnchorInPamUnits: true,
        scale: (L.CELL_H / 152.0) / L.PAM_SCALE,
        elapsed: 0,
        dur: 28.0 / 30.0,
      });
    }
  }

  // ZombieProspector::vfunc_211 @ 0xaf2040
  updateStateProspectorLanding(board = null, _dt = 1 / 60, _spdFactor = 1.0, _zProps = null) {
    // 0xaf2040: if f32_454 != 0.0f, applies accumulated mid-air damage via Zombie::vfunc_35 and resets i32_454 = 0.
    if (this.m_deferredAirborneDamage > 0) {
      const b = board || this.m_board || null;
      const deferred = this.m_deferredAirborneDamage;
      this.m_deferredAirborneDamage = 0;
      if (b && typeof b._damageZombie === "function") {
        b._damageZombie(this, deferred, false, []);
      } else {
        this.hp = Math.max(0, this.hp - deferred);
      }
    }
  }

  // ZombieProspector::vfunc_212 @ 0xaf21e8
  exitStateProspectorLanding(_board = null) {
    // 0xaf21e8: 1-instruction ret.
  }

  // ZombieProspector::vfunc_213 @ 0xaf2228
  enterStateProspectorStunned(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    // 0xaf2228: sets f32_44c = props->StunTime (+0x240; 2.5s on prospector, 0.0s on iz_prospector)
    // and plays "idle" on ZombieAnimRig (rig->vfunc_32).
    const b = board || this.m_board || null;
    const props = this.cppResolveProspectorProps(b, zProps);
    const stunTime = Math.max(0, Number(props.StunTime ?? 2.5));
    this.m_prospectorState = PROSPECTOR_STATE_STUNNED;
    this.m_prospectorTimer = stunTime;
    if (stunTime > 0) {
      this.prospectorPhase = "idle";
      this.prospectorElapsed = 0;
    } else {
      this.updateStateProspectorStunned(b, 0, 1.0, props);
    }
  }

  // ZombieProspector::vfunc_214 @ 0xaf230c
  updateStateProspectorStunned(board = null, dt = 1 / 60, spdFactor = 1.0, _zProps = null) {
    // 0xaf230c: decrements f32_44c by TimeMgr::m_deltaTime; once <= 0.0f, enters state 1 (ZS_Walk, sub_c3d428 @ 0xc3d428).
    this.m_prospectorTimer -= dt;
    // POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR idle clip is 71 frames (71/30s = 2.367s); wrap elapsed while stunned
    this.prospectorElapsed = ((this.prospectorElapsed || 0) + dt * spdFactor) % (71.0 / 30.0);
    if (this.m_prospectorTimer <= 0) {
      this.exitStateProspectorStunned(board);
      this.m_prospectorState = PROSPECTOR_STATE_WALK;
      this.prospectorPhase = null;
      this.prospectorElapsed = 0;
      this._gsActive = false;
    }
  }

  // ZombieProspector::vfunc_215 @ 0xaf239c
  exitStateProspectorStunned(_board = null) {
    // 0xaf239c: 1-instruction ret.
  }
}

Promise.resolve().then(() => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  const methods = {};
  for (const k of Object.getOwnPropertyNames(ZombieProspector.prototype)) {
    if (k !== "constructor" && typeof ZombieProspector.prototype[k] === "function") {
      methods[k] = ZombieProspector.prototype[k];
    }
  }
  Reg.defineVirtualMethods("ZombieProspector", "Zombie", methods);
});
