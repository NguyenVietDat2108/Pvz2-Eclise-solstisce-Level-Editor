/**
 * ZombiePirateBarrelPusher.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateBarrelPusher (204 virtual slots).
 * RTTI Inheritance: ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: barrelroller, hero_barrelroller, barrelroller_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

// sub_bc4738: 7 embedded barrel layers hidden on ZombieAnimRig_PirateBarrelPusher when a separate ZombiePirateBarrel entity is spawned
const BARREL_PUSHER_EMBEDDED_BARREL_LAYERS = Object.freeze([
  "barrel_eyes",
  "barrel_front",
  "barrel_front_shad",
  "barrel_side",
  "barrel_side_strap",
  "barrel_slat_01",
  "barrel_slat_02",
]);

export class ZombiePirateBarrelPusher extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f79b8",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombiePirateBarrelPusher",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "barrelroller",
      "hero_barrelroller",
      "barrelroller_template",
    ],
    referencedClipsAndEvents: [
      "walk",
      "idle",
      "eat",
      "die",
      "particles",
      "walk2",
      "idle2",
      "eat2",
      "die2",
      "ZombiePirateBarrel",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateBarrelPusher" });
    this.m_myOldBarrel = null;
  }

  // sub_c419d4: true when the pusher is immobilized by freeze, butter, stun, or iceblock
  cppIsImmobilized() {
    return Boolean(
      (this.freezeTimer || 0) > 0 ||
      (this.butterTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0 ||
      (this.iceBlockTimer || 0) > 0 ||
      this.cppHasCondition(1) ||
      this.cppHasCondition(2) ||
      this.cppHasCondition(3) ||
      this.cppHasCondition(31) ||
      this.cppHasCondition(57)
    );
  }

  // sub_5d8abc + !sub_c3e204: true when m_myBarrel (+1096) resolves to a live barrel on the board
  cppHasLiveBarrel(board) {
    const b = board || this.m_board;
    const br = this._pushedBarrel;
    if (!br || !(br.hp > 0) || br.bleedingOut || br.dyingHeadless) {
      return false;
    }
    if (b && Array.isArray(b.zombies) && !b.zombies.includes(br)) {
      return false;
    }
    return true;
  }

  // sub_bc4738: hide embedded barrel sprite layers on ZombieAnimRig_PirateBarrelPusher
  cppHideEmbeddedBarrelLayers() {
    // read by buildZombieLayerFilter (anim/PopAnimRig.mjs), also on the copies drawn while dying or mowed down
    this.m_hiddenRigLayers = BARREL_PUSHER_EMBEDDED_BARREL_LAYERS;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig.m_hasShield = !this.barrelBroken;
  }

  // sub_bc4a9c: look up ZombieBarrelPusherProps::BarrelType (+568) and spawn linked ZombiePirateBarrel
  cppSpawnPushedBarrel(board) {
    const b = board || this.m_board;
    if (!b || typeof b.spawnZombie !== "function") return null;
    if (this._pushedBarrel && this.cppHasLiveBarrel(b)) {
      return this._pushedBarrel;
    }
    const props = this.cppProps();
    let bTypeRaw = String(props.BarrelType || this.barrelType || "").toLowerCase();
    if (!bTypeRaw && String(this.id || "").toLowerCase() === "barrelroller_template") {
      bTypeRaw = "pirate_barrel";
    }
    if (!bTypeRaw || !b.zombieMap || !b.zombieMap.has(bTypeRaw)) {
      return null;
    }
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const b2p = Number(b.BOARD_TO_PX || S.BOARD_TO_PX) || (98.304 / 64.0);
    const dirBp = (this.hypnotized || this.walkingRight) ? 1 : -1;
    const r = Math.round(Number(this.row) || 0);
    const barrelEnt = b.spawnZombie(bTypeRaw, r, Number(this.x || 0) + dirBp * 39.0 * b2p, false, {
      _barrelPushed: true,
      _barrelPusher: this,
    });
    if (barrelEnt) {
      barrelEnt._barrelPusher = this;
      barrelEnt._barrelPushed = true;
      this._pushedBarrel = barrelEnt;
      this.barrelBroken = false;
      this._barrelPusherWaiting = false;
    }
    return barrelEnt;
  }

  // sub_bc4dc0: keep pushed barrel locked at pusher position + (-39, 0, 0) BU along facing direction
  cppSyncBarrelPosition(board) {
    const b = board || this.m_board;
    if (!this.cppHasLiveBarrel(b)) return;
    const br = this._pushedBarrel;
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const b2p = Number((b && b.BOARD_TO_PX) || S.BOARD_TO_PX) || (98.304 / 64.0);
    const dirBp = (this.hypnotized || this.walkingRight) ? 1 : -1;
    br.x = Number(this.x || 0) + dirBp * 39.0 * b2p;
    br.row = this.row;
    br.visualRow = this.visualRow;
    br._barrelPushed = !this.cppIsImmobilized();
  }

  // sub_bc5100: detach m_myBarrel (+1096) into m_myOldBarrel (+1104), start barrel BurstDelay, clear rig m_hasShield (+0x298 = 0) -> walk2/eat2/idle2
  cppReleaseBarrel(board) {
    const b = board || this.m_board;
    const br = this._pushedBarrel;
    if (br) {
      if (br._barrelPusher === this) {
        br._barrelPusher = null;
      }
      br._barrelPushed = false;
      br._barrelGrindingPlant = false;
      if (br.hp > 0 && (!b || !Array.isArray(b.zombies) || b.zombies.includes(br))) {
        const brMeta = (b && typeof b._h4_getZombieMeta === "function") ? b._h4_getZombieMeta(br) : null;
        const brProps = (brMeta && brMeta.props) || (br.obb && br.obb.props && br.obb.props.objdata) || {};
        br._barrelBurstRem = Number(brProps.BurstDelay ?? 10.0);
      }
      this.m_myOldBarrel = br;
    }
    this._pushedBarrel = null;
    this.barrelBroken = true;
    this._barrelPusherWaiting = false;
    if (this.m_animRig) {
      this.m_animRig.m_hasShield = false;
    }
    if (this.m_cppState === ZOMBIE_STATE.IDLE && !this.isStreetPreview) {
      this.m_cppState = ZOMBIE_STATE.WALK;
    }
  }

  // ZombiePirateBarrelPusher::vfunc_7 @ 0xbc452c
  initObject(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._barrelListenerRegistered = true;
    if (this.m_myOldBarrel === undefined) {
      this.m_myOldBarrel = null;
    }
  }

  // ZombiePirateBarrelPusher::vfunc_12 @ 0xbc5c10
  onRemovedFromBoardForGameObject(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.cppReleaseBarrel(board || this.m_board);
    this._barrelListenerRegistered = false;
  }

  // ZombiePirateBarrelPusher::vfunc_49 @ 0xbc49b4
  onSpawned(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.cppSpawnPushedBarrel(board || this.m_board);
    this.cppSyncBarrelPosition(board || this.m_board);
  }

  // ZombiePirateBarrelPusher::vfunc_71 @ 0xbc5904. The board passes (board, id, duration, name), cppTrackConditions
  // (id, board, name).
  onConditionApplied(a, b2, c, d) {
    const boardFirst = Boolean(a && typeof a === "object");
    const condEnumVal = boardFirst ? b2 : a;
    const board = boardFirst ? a : b2;
    const condName = boardFirst ? d : c;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const b = board || this.m_board;
    if (!this.cppHasLiveBarrel(b)) {
      return true;
    }
    const cLow = typeof condName === "string" ? condName.toLowerCase() : "";
    let cond = typeof condEnumVal === "number" ? condEnumVal : -1;
    if (cond < 0) {
      if (cLow === "hypnotized") cond = 23;
      else if (cLow === "shrinking") cond = 43;
      else if (cLow === "shrunken") cond = 44;
      else if (cLow === "chill" || cLow === "chilled") cond = 0;
      else if (cLow === "freeze") cond = 1;
      else if (cLow === "butter") cond = 3;
    }
    const br = this._pushedBarrel;
    br._barrelPushed = !this.cppIsImmobilized();
    // Conditions 23 (hypnotized), 43 (shrinking), and 44 (shrunken) release the pushed barrel via sub_bc5100
    if (cond === 23 || cond === 43 || cond === 44 || cLow === "hypnotized" || cLow === "shrinking" || cLow === "shrunken") {
      this.cppReleaseBarrel(b);
    }
    return true;
  }

  // ZombiePirateBarrelPusher::vfunc_72 @ 0xbc5a84
  onConditionRemoved(_condEnumVal, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const b = board || this.m_board;
    if (this.cppHasLiveBarrel(b)) {
      this._pushedBarrel._barrelPushed = !this.cppIsImmobilized();
    }
  }

  // ZombiePirateBarrelPusher::vfunc_108 @ 0xbc546c
  hasEatTargetInFront(board, candidateTarget) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const hit = candidateTarget !== undefined ? candidateTarget : this.cppEatTarget();
    if (!hit) return null;
    if (hit === this.m_myOldBarrel || hit === this._pushedBarrel) {
      return null;
    }
    return hit;
  }

  // ZombiePirateBarrelPusher::vfunc_121 @ 0xbc5534
  updateStateIdle(board) {
    if (this.isStreetPreview || Number(this.row) === -2) {
      return;
    }
    const b = board || this.m_board;
    if (this.cppHasLiveBarrel(b)) {
      const br = this._pushedBarrel;
      if ((br._barrelPushed && br._barrelGrindingPlant) || this.cppIsImmobilized()) {
        this._barrelPusherWaiting = true;
        this.m_cppState = ZOMBIE_STATE.IDLE;
        return;
      }
    } else if (this._pushedBarrel) {
      this.cppReleaseBarrel(b);
    }
    this._barrelPusherWaiting = false;
    this.m_cppState = ZOMBIE_STATE.WALK;
  }

  // ZombiePirateBarrelPusher::vfunc_124 @ 0xbc5714
  updateStateWalk(board) {
    const b = board || this.m_board;
    if (!this.cppHasLiveBarrel(b)) {
      if (this._pushedBarrel) {
        this.cppReleaseBarrel(b);
      }
      this._barrelPusherWaiting = false;
      return;
    }
    this.cppSyncBarrelPosition(b);
    const br = this._pushedBarrel;
    if ((br._barrelPushed && br._barrelGrindingPlant) || this.cppIsImmobilized()) {
      this._barrelPusherWaiting = true;
      this.m_cppState = ZOMBIE_STATE.IDLE;
      return;
    }
    this._barrelPusherWaiting = false;
  }

  // ZombiePirateBarrelPusher::vfunc_129 @ 0xbc5bd4
  enterStateBleedingOut(_prevState, board) {
    const b = board || this.m_board;
    if (this._pushedBarrel) {
      this.cppReleaseBarrel(b);
    }
  }

  // ZombiePirateBarrelPusher::vfunc_168 @ 0xbc4ec4
  getWalkSpeed(board) {
    const b = board || this.m_board;
    if (this.isStreetPreview && !this._pushedBarrel && !this.barrelBroken) {
      this.cppSpawnPushedBarrel(b);
    }
    this.cppSyncBarrelPosition(b);
    const props = this.cppProps();
    return Number(this.speed ?? props.Speed ?? 0.2);
  }

  // ZombiePirateBarrelPusher::vfunc_169 @ 0xbc46a4
  setupFromProps(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._pushedBarrel === undefined) {
      this._pushedBarrel = null;
    }
    this.cppHideEmbeddedBarrelLayers();
    this.m_cppPropsConfigured = true;
  }

  // ZombiePirateBarrelPusher::vfunc_185 @ 0xbc50fc
  onDeathCleanup(_damageInfo, board) {
    this.cppReleaseBarrel(board || this.m_board);
  }

  cppTrackConditions(board) {
    const b = board || this.m_board;
    const hasChill = Boolean((this.chillTimer || 0) > 0 || this.cppHasCondition(0));
    const hasImmobilize = this.cppIsImmobilized();
    const hasShrink = Boolean(this.shrunk || this.cppHasCondition(43) || this.cppHasCondition(44));
    const hasHypno = Boolean(this.hypnotized || this.cppHasCondition(23));

    if (hasHypno && !this._prevCondHypno) {
      this.onConditionApplied(23, b, "hypnotized");
    }
    if (hasShrink && !this._prevCondShrink) {
      this.onConditionApplied(43, b, "shrinking");
    }
    if (hasImmobilize && !this._prevCondImmobilize) {
      this.onConditionApplied(1, b, "freeze");
    } else if (!hasImmobilize && this._prevCondImmobilize) {
      this.onConditionRemoved(1, b);
    }
    if (hasChill && !this._prevCondChill) {
      this.onConditionApplied(0, b, "chill");
    } else if (!hasChill && this._prevCondChill) {
      this.onConditionRemoved(0, b);
    }

    this._prevCondHypno = hasHypno;
    this._prevCondShrink = hasShrink;
    this._prevCondImmobilize = hasImmobilize;
    this._prevCondChill = hasChill;
  }

  cppStepBarrelPusherPreMove(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._barrelListenerRegistered) {
      this.initObject(board);
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(board);
    }
    this.cppTrackConditions(board);
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && this.cppIsCoreClass("ZombiePirateBarrelPusher")) {
      return Boolean(this._barrelPusherWaiting);
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this._barrelPusherWaiting ? ZOMBIE_STATE.IDLE : ZOMBIE_STATE.WALK;
    }
    if (this._barrelPusherWaiting || this.m_cppState === ZOMBIE_STATE.IDLE) {
      this.updateStateIdle(board);
    } else {
      this.getWalkSpeed(board);
      this.updateStateWalk(board);
    }
    return Boolean(this._barrelPusherWaiting);
  }

  cppOwnsFrame() {
    return false;
  }

  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._barrelListenerRegistered) {
      this.initObject(board || this.m_board);
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(board || this.m_board);
    }
    this.cppTrackConditions(board || this.m_board);
    this._cppLiveEatTarget = this.hasEatTargetInFront(board || this.m_board);
    this.getWalkSpeed(board || this.m_board);
    return Zombie.prototype.cppStep.call(this, dt, spdFactor, board);
  }
}
