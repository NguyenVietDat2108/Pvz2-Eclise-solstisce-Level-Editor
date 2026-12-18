// ZombieFutureJetpack.mjs
// Pure ES6 implementation of libPVZ2.so ZombieFutureJetpack (vtable 0x23eff98, 210 virtual slots).
// RTTI Inheritance: ZombieFutureJetpack -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: seagull, future_jetpack, future_jetpack_veteran, future_jetpack_disco, modern_balloon,
// birthday_jetpack, hero_rustbolt, future_jetpack_template, future_jetpack_veteran_template,
// future_jetpack_disco_template, modern_balloon_template
//
// State machine registration (sub_b43300, 0xb43300):
// - State 16 ZS_JP_DroppingFromSky (slots 204/205/206): plays "enter" once (sub_b444b0) -> onDropAnimDone -> ZS_Walk.
// - State 17 ZS_JP_JumpingOverEntity (slots 207/208/209): plays "fly_up" once (sub_b447e8) -> onFlyUpAnimDone sets
// m_jumpMovement (+0x448 = 1) and loops "up_idle"; slot 208 advances m_position.x by -(facing * Speed * scale * 64 * dt)
// while vfunc_108 returns a non-tall non-Zombie entity (and slot 20 expands HitRect upward by 80 BU), then clears
// m_jumpMovement and plays "fly_down" once (sub_b44cdc) -> onFlyDownAnimDone -> ZS_Walk.
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const DISCO_MODE_LAYERS = Object.freeze([
  "disco_zombie_arm_inner_lower",
  "disco_zombie_arm_inner_upper",
  "disco_zombie_arm_outer_lower",
  "disco_zombie_arm_outer_upper",
  "disco_zombie_arm_outer_upper_bone",
  "disco_zombie_foot_inner_heel",
  "disco_zombie_foot_inner_toe",
  "disco_zombie_foot_outer_heel",
  "disco_zombie_foot_outer_toe",
  "disco_zombie_leg_inner_upper",
  "disco_zombie_leg_inner_lower",
  "disco_zombie_leg_outer_lower",
  "disco_zombie_leg_upper_outer",
  "disco_zombie_torso",
  "disco_zombie_waist",
  "jetpack_disco_glasses",
  "particle_head_disco",
]);

export class ZombieFutureJetpack extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eff98",
    virtualSlotCount: 210,
    rttiChain: ["ZombieFutureJetpack", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "seagull",
      "future_jetpack",
      "future_jetpack_veteran",
      "future_jetpack_disco",
      "modern_balloon",
      "birthday_jetpack",
      "hero_rustbolt",
      "future_jetpack_template",
      "future_jetpack_veteran_template",
      "future_jetpack_disco_template",
      "modern_balloon_template",
    ],
    referencedClipsAndEvents: [
      "enter",
      "fly_up",
      "up_idle",
      "fly_down",
      "hit_ground",
      "onDropAnimDone",
      "onFlyUpAnimDone",
      "onFlyDownAnimDone",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieFutureJetpack" });
  }

  // sub_c3e8cc (0xc3e8cc): true when the zombie is grounded (flying flag cleared)
  cppIsGrounded() {
    return !this.flying;
  }

  cppHasPamClip(clipName) {
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = this.cppPam();
    if (!pam) return false;
    if (api && typeof api.hasClip === "function") return Boolean(api.hasClip(pam, clipName));
    return Boolean(pam.clips && pam.clips[clipName]);
  }

  // ZombieFutureJetpack::vfunc_20 @ 0xb44ec4
  getCollisionRect(board, baseRect) {
    let rect = baseRect;
    if (!rect) {
      const b = board || this.m_board;
      const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const lawnX = Number((b && b.LAWN_X) || S.LAWN_X) || 457;
      const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);
      const boardX = 200.0 + (Number(this.x || 0) - lawnX) / b2p;
      const boardY = 222.0 + Math.round(Number(this.row) || 0) * 76.0;
      const hr = (this.cppProps() && this.cppProps().HitRect) || this.hitRect || { mX: 3, mY: -35, mWidth: 38, mHeight: 80 };
      const facing = (this.walkingRight || this.hypnotized) ? -1 : 1;
      const mx = facing < 0 ? -(Number(hr.mX || 0) + Number(hr.mWidth || 38)) : Number(hr.mX || 0);
      rect = {
        mX: Math.trunc(boardX + mx),
        mY: Math.trunc(boardY + Number(hr.mY ?? -35)),
        mWidth: Math.trunc(Number(hr.mWidth ?? 38)),
        mHeight: Math.trunc(Number(hr.mHeight ?? 80)),
      };
    }
    // 0xb44eec..0xb44f14: when m_jumpMovement (u8_448) != 0, expand collision rect upward by 80 BU
    if (this.m_jumpMovement) {
      rect.mY = Math.trunc(Number(rect.mY) - 80);
      rect.mHeight = Math.trunc(Number(rect.mHeight) + 80);
    }
    return rect;
  }

  // ZombieFutureJetpack::vfunc_103 @ 0xb43ea4
  canTargetPlantHeight(plantHeight) {
    let hEnum = 2;
    if (typeof plantHeight === "number") {
      hEnum = plantHeight;
    } else if (typeof plantHeight === "string") {
      const low = plantHeight.toLowerCase();
      if (low === "ground") hEnum = 0;
      else if (low === "low") hEnum = 1;
      else if (low === "tall") hEnum = 3;
    }
    // 0xb43ebc..0xb43ee0: airborne jetpack ignores ground (0) and low (1) plants unless grounded (sub_c3e8cc)
    if (hEnum <= 1 && !this.cppIsGrounded()) {
      return false;
    }
    return true;
  }

  cppGetPlantHeightEnum(plant, board) {
    if (!plant) return 2;
    const b = board || this.m_board;
    const pm = (b && typeof b._h4_getPlantMeta === "function") ? b._h4_getPlantMeta(plant) : null;
    const fw = (pm && pm.frameworkChain) || plant.frameworkChain || [];
    const pProps = (b && typeof b._h4_getPlantTierProps === "function") ? b._h4_getPlantTierProps(plant) : {};
    const hName = (b && typeof b._h4_plantHeightName === "function")
      ? String(b._h4_plantHeightName(plant) || "").toLowerCase()
      : String(pProps.Height || "").toLowerCase();
    if (plant.blocksFlying || (pm && pm.isTall) || hName === "tall" || (Array.isArray(fw) && fw.includes("PlantTallnut"))) {
      return 3;
    }
    if (hName === "ground" || (Array.isArray(fw) && (fw.includes("PlantSpikeweed") || fw.includes("PlantSpikerock")))) {
      return 0;
    }
    if (hName === "low") {
      return 1;
    }
    return 2;
  }

  // Zombie::vfunc_88 (0xc4de78, paired with Zombie::vfunc_21 @ 0xc4d594): exact 600p Board-Space AttackRect
  // fv4_4 = (m_position.y - m_position.z) - mHeight; rect.mY = int(fv4_4 + AttackRect.mY);
  // fv4_5 = (m_position.x - (halfW)) + facingSign * AttackRect.mX.
  cppGetAttackRectBoard(board) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const useAr = props.AttackRect || { mX: -5, mY: -80, mWidth: 10, mHeight: 40 };
    const scale = Number(this.scale || 1.0);
    const rawW = Math.trunc(Number(useAr.mWidth || 0) * scale);
    const rawH = Math.trunc(Number(useAr.mHeight || 0) * scale);
    const rawMx = Number(useAr.mX || 0) * scale;
    const rawMy = Number(useAr.mY || 0) * scale;
    if (rawW <= 0 || rawH <= 0 || Math.abs(rawMx) >= 50000) {
      return null;
    }
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number((b && b.LAWN_X) || S.LAWN_X) || 457;
    const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);
    const boardX = 200.0 + (Number(this.x || 0) - lawnX) / b2p;
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Math.round(Number(this.row) || 0);
    const boardY = 222.0 + visRow * 76.0;
    const boardZ = Number(this.zHeightBoard || 0);
    const halfW = (rawW >= 0 ? rawW : (rawW + 1)) >> 1;
    const s2 = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
    return {
      mX: Math.trunc((boardX - halfW) + s2 * rawMx),
      mY: Math.trunc(((boardY - boardZ) - rawH) + rawMy),
      mWidth: rawW,
      mHeight: rawH,
    };
  }

  // Plant::vfunc_20 (0x1276dac) & sub_86f68c (0x86f68c): exact 600p Board-Space plant collision rect ({51, 64} + HitRectAdjust)
  cppGetPlantRectBoard(plant, isTall, board) {
    const b = board || this.m_board;
    if (b && typeof b._getPlantCollisionRectBoard === "function") {
      const r = b._getPlantCollisionRectBoard(plant);
      if (r) {
        const rect = { mX: r.mX, mY: r.mY, mWidth: r.mWidth, mHeight: r.mHeight };
        if (isTall) {
          const tallTop = Math.trunc(222.0 + Number(plant.row || 0) * 76.0 - 89.0);
          if (rect.mY > tallTop) {
            rect.mHeight += (rect.mY - tallTop);
            rect.mY = tallTop;
          }
        }
        return rect;
      }
    }
    const baseBoardY = 222.0 + Number(plant.row || 0) * 76.0;
    const col = Number(plant.col || 0);
    const adj = (plant && plant.hitRectAdjust) || {};
    const adjX = Number(adj.mX || 0) | 0;
    const adjY = Number(adj.mY ?? (isTall ? -35 : 0)) | 0;
    const adjW = Number(adj.mWidth || 0) | 0;
    const adjH = Number(adj.mHeight ?? (isTall ? 42 : 0)) | 0;
    return {
      mX: Math.trunc(232.0 + col * 64.0 - 25.0 + adjX),
      mY: Math.trunc(baseBoardY - 54.0 + adjY),
      mWidth: Math.max(0, 51 + adjW),
      mHeight: Math.max(0, 64 + adjH),
    };
  }

  cppRectsOverlap(a, b) {
    if (!a || !b || a.mWidth <= 0 || a.mHeight <= 0 || b.mWidth <= 0 || b.mHeight <= 0) return false;
    return a.mX < (b.mX + b.mWidth) && (a.mX + a.mWidth) > b.mX && a.mY < (b.mY + b.mHeight) && (a.mY + a.mHeight) > b.mY;
  }

  // Bridges Zombie::vfunc_108 (0xc41910) with AttackRect + canTargetPlantHeight (vfunc_103)
  cppFindEatTargetInFront(board) {
    const b = board || this.m_board;
    if (!b) return null;
    const atk = this.cppGetAttackRectBoard(b);
    if (!atk) return null;
    const zRow = Math.round(Number(this.row) || 0);

    if (this.hypnotized) {
      if (!Array.isArray(b.zombies)) return null;
      for (let i = 0; i < b.zombies.length; i++) {
        const oz = b.zombies[i];
        if (!oz || oz === this || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless || oz.hypnotized) continue;
        if (Math.round(Number(oz.row) || 0) !== zRow) continue;
        const ozRect = (typeof b._getZombieCollisionRectBoard === "function") ? b._getZombieCollisionRectBoard(oz) : null;
        if (ozRect && this.cppRectsOverlap(atk, ozRect)) {
          return { entity: oz, isZombie: true, heightEnum: 2 };
        }
      }
      return null;
    }

    if (!Array.isArray(b.plants)) return null;
    let best = null;
    let bestDist = Infinity;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || !(p.hp > 0) || Math.round(Number(p.row) || 0) !== zRow) continue;
      if (p.isPad || p.isMint || (p.instantFuse || 0) > 0) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      const pm = (typeof b._h4_getPlantMeta === "function") ? b._h4_getPlantMeta(p) : null;
      const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
      if (Array.isArray(fw) && (
        fw.includes("PlantHotPotato") ||
        fw.includes("PlantEmpowermint") ||
        fw.includes("PlantGoldLeaf") ||
        fw.includes("PlantPowerPlant") ||
        (fw.includes("PlantHolonut") && p.hp <= 1) ||
        (p.hiding && (fw.includes("PlantCeleryStalker") || fw.includes("PlantCactus")))
      )) {
        continue;
      }
      const hEnum = this.cppGetPlantHeightEnum(p, b);
      if (!this.canTargetPlantHeight(hEnum)) continue;
      const pRect = this.cppGetPlantRectBoard(p, hEnum === 3, b);
      if (!this.cppRectsOverlap(atk, pRect)) continue;
      const px = typeof p.worldX === "number" ? p.worldX : (Number(b.LAWN_X || 457) + (Number(p.col || 0) + 0.5) * Number(b.CELL_W || 98.304));
      const d = Math.abs(Number(this.x || 0) - px);
      if (d < bestDist) {
        bestDist = d;
        best = { entity: p, isZombie: false, heightEnum: hEnum };
      }
    }
    return best;
  }

  // ZombieFutureJetpack::vfunc_124 @ 0xb442d0
  updateStateWalk() {
    const hit = this.cppFindEatTargetInFront(this.m_board);
    if (!hit) return;
    // 0xb442f0..0xb44348: tall plants (vfunc_45 == 3) or Zombie targets enter ZS_Eat (2); non-tall plants enter State 17
    if (hit.heightEnum === 3 || hit.isZombie) {
      this.eating = true;
      this.cppSetState(ZOMBIE_STATE.EAT);
      return;
    }
    this.eating = false;
    this.cppSetState(17);
  }

  // ZombieFutureJetpack::vfunc_169 @ 0xb43cac
  setupFromProps(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    // sub_c4c770(this, 1): initialize airborne flag and clear m_jumpMovement (u8_448 = 0)
    const props = this.cppProps();
    if (props.IsSpawnedFlying !== false) {
      this.flying = true;
    }
    this.m_jumpMovement = false;
    const discoMode = Boolean(props.DiscoMode);
    this.m_discoMode = discoMode;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_discoMode = discoMode;
      // sub_b45358 (0xb45358) -> sub_9db8d0: toggle the 17 disco costume layers on ZombieAnimRig_FutureJetpack
      if (typeof rig.setLayerVisible === "function") {
        for (let i = 0; i < DISCO_MODE_LAYERS.length; i++) {
          rig.setLayerVisible(DISCO_MODE_LAYERS[i], discoMode);
        }
      }
    }
    this.m_cppPropsConfigured = true;
  }

  // ZombieFutureJetpack::vfunc_170 @ 0xb43ef8
  onPopAnimEvent(a, b, c) {
    const evName = typeof a === "string"
      ? a
      : (typeof b === "string" ? b : (a && typeof a.cmd === "string" ? a.cmd : ""));
    const evArg = typeof a === "string" ? (typeof b === "string" ? b : "") : "";
    const brd = (a && Array.isArray(a.zombies)) ? a : ((b && Array.isArray(b.zombies)) ? b : ((c && Array.isArray(c.zombies)) ? c : this.m_board));
    if (brd && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: brd, writable: true, enumerable: false, configurable: true });
    }

    if (evName === "hit_ground") {
      // 0xb43fb4..0xb43ff8: clear flying flag (sub_c4c770(this, 0)), skip water/pit (sub_aada00), drop head if not yet dropped (sub_c49068 -> sub_c47e24)
      this.flying = false;
      const board = this.m_board;
      const col = Math.floor(((Number(this.x || 0) - Number((board && board.LAWN_X) || 457)) / Number((board && board.CELL_W) || 98.304)));
      const row = Math.round(Number(this.row) || 0);
      const inPitOrWater = Boolean(board && typeof board.isWaterCell === "function" && board.isWaterCell(col, row));
      if (!inPitOrWater && !this.headDropped) {
        this.headDropped = true;
        if (board && typeof board._playSfx === "function") {
          board._playSfx("Play_limbs_pop");
        }
      }
      return;
    }

    if (evName === "play_anim") {
      const m = /Type\s*:\s*([A-Za-z0-9_]+)/i.exec(evArg);
      if (m && m[1] && this.cppHasPamClip(m[1])) {
        this.cppPlayAnim(m[1], "once", m[1] === "fly_up" ? () => this.cppOnFlyUpAnimDone() : null);
      }
    }
  }

  // ZombieFutureJetpack::vfunc_191 @ 0xc05994
  getSpawnedImpType() {
    return null;
  }

  // ZombieFutureJetpack::vfunc_192 @ 0xc0599c
  isGroundedForShadow() {
    return false;
  }

  cppEnterDroppingFromSky(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(this.m_board);
    }
    this._cppInited = true;
    this.m_cppState = 0;
    this.m_cppStateTime = 0;
    this.cppSetState(16);
  }

  cppOnDropAnimDone() {
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return;
    this.cppStopAnim();
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  cppOnFlyUpAnimDone() {
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return;
    this.m_jumpMovement = true;
    if (this.cppHasPamClip("up_idle")) {
      this.cppPlayAnim("up_idle", "loop");
    } else {
      this.cppStopAnim();
    }
  }

  cppOnFlyDownAnimDone() {
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return;
    this.m_jumpMovement = false;
    this.cppStopAnim();
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // ZombieFutureJetpack::vfunc_204 @ 0xb44360
  enterStateDroppingFromSky() {
    this.m_jumpMovement = false;
    this.eating = false;
    if (this.cppHasPamClip("enter")) {
      this.cppPlayAnim("enter", "once", () => this.cppOnDropAnimDone());
    } else {
      this.cppOnDropAnimDone();
    }
  }

  // ZombieFutureJetpack::vfunc_205 @ 0xb44690
  updateStateDroppingFromSky() {}

  // ZombieFutureJetpack::vfunc_206 @ 0xb44694
  exitStateDroppingFromSky() {}

  // ZombieFutureJetpack::vfunc_207 @ 0xb44698
  enterStateJumpingOverEntity() {
    this.m_jumpMovement = false;
    this.eating = false;
    const isSeagullRush = String(this.id || "").toLowerCase() === "seagull";
    if (isSeagullRush) {
      const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const pam = this.cppPam();
      const dur = (api && pam && typeof api.getClipDuration === "function") ? api.getClipDuration(pam, "fly_up", 69.0 / 30.0) : (69.0 / 30.0);
      this._jetpackRushedOnce = true;
      this._gsActive = false;
      this.smashClip = "fly_up";
      this.smashClipOffset = 0;
      this.smashTimer = dur;
      this.smashElapsed = 0;
      return;
    }
    if (this.cppHasPamClip("fly_up")) {
      this.cppPlayAnim("fly_up", "once", () => this.cppOnFlyUpAnimDone());
    } else {
      this.cppOnFlyUpAnimDone();
    }
  }

  // ZombieFutureJetpack::vfunc_208 @ 0xb449c8
  updateStateJumpingOverEntity() {
    if (!this.m_jumpMovement) return;
    const hit = this.cppFindEatTargetInFront(this.m_board);
    // 0xb449e4..0xb44a0c: continue cruising only while overlapping a non-tall (vfunc_45 != 3) non-Zombie entity
    if (hit && hit.heightEnum !== 3 && !hit.isZombie) {
      // loc_b44b18: advance m_position.x -= facing * (Speed * scale * 64.0f) * dt
      const dt = Number(this._cppFrameSdt || 0);
      if (dt > 0) {
        const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
        const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);
        const spd = Number(this.speed || this.cppProps().Speed || 0.26);
        const scale = Number(this.scale || 1.0);
        const facing = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
        const deltaBoardX = facing * (spd * scale * 64.0) * dt;
        this.x = Number(this.x || 0) - deltaBoardX * b2p;
      }
      return;
    }
    // 0xb44a10..0xb44a64: obstacle cleared (or tall barrier / Zombie encountered) -> stop cruising and play "fly_down"
    this.m_jumpMovement = false;
    if (this.cppHasPamClip("fly_down")) {
      this.cppPlayAnim("fly_down", "once", () => this.cppOnFlyDownAnimDone());
    } else {
      this.cppOnFlyDownAnimDone();
    }
  }

  // ZombieFutureJetpack::vfunc_209 @ 0xb44ec0
  exitStateJumpingOverEntity() {
    this.m_jumpMovement = false;
  }

  cppOwnsFrame() {
    if (String(this.id || "").toLowerCase() === "seagull" && (this.smashTimer || 0) > 0) {
      return false;
    }
    return Zombie.prototype.cppOwnsFrame.call(this);
  }

  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(board || this.m_board);
    }
    this._cppFrameSdt = dt * spdFactor;
    return Zombie.prototype.cppStep.call(this, dt, spdFactor, board);
  }

  cppStepDefaultRuntime(dt, spdFactor, board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(board);
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    if ((this.stunTimer || 0) > 0 || (this.freezeTimer || 0) > 0 || (this.butterTimer || 0) > 0 || spdFactor <= 0) {
      return this.cppOwnsFrame();
    }
    if (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    const sdt = dt * spdFactor;
    this._cppFrameSdt = sdt;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    const st = this.cppState();
    if (st === ZOMBIE_STATE.WALK) {
      this.updateStateWalk();
    } else if (st === 16) {
      this.updateStateDroppingFromSky();
    } else if (st === 17) {
      this.updateStateJumpingOverEntity();
    }
    return this.cppOwnsFrame();
  }
}
