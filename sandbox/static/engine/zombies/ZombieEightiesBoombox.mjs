/**
 * ZombieEightiesBoombox.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBoombox.
 * RTTI Inheritance: ZombieEightiesBoombox -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cfd98 (210 virtual slots)
 * Bound Solstice Entities: eighties_boombox, eighties_boombox_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieEightiesBoombox extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cfd98",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesBoombox","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_boombox","eighties_boombox_template"],
    referencedClipsAndEvents: ["onBoomboxRaised","onBoomboxLowered"],
  });

  constructor(...args) {
    super(...args);
    this.m_hasBoomed = false;
    this.m_boomTimeEnd = 0.0;
    this.m_nextStunPulseTime = 0.0;
    this.m_frozenPlants = [];
  }

  // sub_b2ac84 @ 0xb2ac84: resolve ZombieEightiesBoomboxProps property sheet
  resolveResolveZombieEightiesBoomboxPropsProperty() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_c40854 @ 0xc40854: base Zombie::onRemovedFromBoard (vfunc_12)
  invokeBaseOnRemovedFromBoard(board) {
    return typeof super.onRemovedFromBoard === "function" ? super.onRemovedFromBoard(board) : undefined;
  }

  // sub_96c79c @ 0x96c79c: broadcast Boombox ballad jam-release message on EventBus
  resolveBroadcastBoomboxBallad(board) {
    const b = board || this.m_board;
    if (b && typeof b._h3_releaseBoomboxBalladIfHolding === "function") {
      b._h3_releaseBoomboxBalladIfHolding(this);
    }
    return true;
  }

  // sub_c3e43c @ 0xc3e43c: check active ZombieState ID (+0xb0)
  resolveCheckActiveZombieState(stateId) {
    return this.m_state === stateId;
  }

  // sub_133566c @ 0x133566c: check if front contact entity is a PlantGroup / melee target
  resolvePlantGroupRTTICheck(target) {
    return Boolean(target && (target.isPlantGroup || target.hp > 0));
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieState machine
  transitionZombieState(stateId, forceRestart = 0) {
    if (!forceRestart && this.m_state === stateId) return false;
    if (this.m_state === 17 && stateId !== 17) {
      this.exitStateBoomboxBoomBox();
    }
    this.m_state = stateId;
    if (stateId === 16) this.enterStateBoomboxBoomBoxUp();
    else if (stateId === 17) this.enterStateBoomboxBoomBox();
    return true;
  }

  // sub_c506b4 @ 0xc506b4: base Zombie::updateWalking (vfunc_124)
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    if (dt !== undefined && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return false;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr self reference
  wrapWeakPtr(target) {
    return target || this;
  }

  // sub_6fdddc @ 0x6fdddc: build reflected RMethod completion callback
  bindAnimCallbackDelegate(selfRef, methodName) {
    return {
      target: selfRef,
      methodName,
      invoke: () => (selfRef && typeof selfRef[methodName] === "function" ? selfRef[methodName]() : null),
    };
  }

  // sub_b2af30 @ 0xb2af30: play one-shot "power_up" clip on ZombieAnimRig
  resolvePlayOneShot(delegate) {
    this._activeClip = "power_up";
    this._boomboxUpDelegate = delegate;
    if (this.m_animRig && typeof this.m_animRig.playOneShotWithCallback === "function") {
      return this.m_animRig.playOneShotWithCallback("power_up", 6, delegate);
    }
    return true;
  }

  // sub_b2bb6c @ 0xb2bb6c: play one-shot "power_down" clip on ZombieAnimRig
  resolvePlayOneShotCheck(delegate) {
    this._activeClip = "power_down";
    this._boomboxDownDelegate = delegate;
    if (this.m_animRig && typeof this.m_animRig.playOneShotWithCallback === "function") {
      return this.m_animRig.playOneShotWithCallback("power_down", 6, delegate);
    }
    return true;
  }

  // sub_9dbedc @ 0x9dbedc: play looping "power" clip on ZombieAnimRig
  invokePlayLooping(clipName) {
    this._activeClip = clipName;
    if (this.m_animRig && typeof this.m_animRig.playClipLabel === "function") {
      return this.m_animRig.playClipLabel(clipName);
    }
    return true;
  }

  // sub_b2b2a4 @ 0xb2b2a4: push Boombox JamStyle override ("jam_ballad") onto active Board
  resolvePushBoomboxJamStyle(jamStyle) {
    const b = this.m_board;
    if (!b) return false;
    if (typeof b._r4_pushBoomboxJamOverride === "function") {
      this._holdingBoomboxJamOverride = true;
      b._r4_pushBoomboxJamOverride(jamStyle);
      return true;
    }
    if (typeof b._r4_applyMusicalJam === "function") {
      b._r4_applyMusicalJam(jamStyle);
      return true;
    }
    return false;
  }

  // sub_b2b4ac @ 0xb2b4ac: collect plants within PlantFreezeRadius eligible for PlantBoomRestrictionSet
  resolveCollectPlantsWithin(radiusBu) {
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return [];
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const radPx = Math.max(CELL_W * 2, Number(radiusBu || 800) * (BOARD_TO_PX || (CELL_W / 64.0)));
    const props = this.resolveResolveZombieEightiesBoomboxPropsProperty();
    const exclSet = props.PlantBoomRestrictionSet || null;
    const zy = LAWN_Y + (Number(this.row || 0) + 0.5) * CELL_H;
    const matched = [];
    for (const p of b.plants) {
      if (!p || p.hp <= 0 || p.isPad || p.isMint || p.invulnerable) continue;
      if (exclSet && typeof b._h3_checkStringRestrictionSet === "function" && !b._h3_checkStringRestrictionSet(exclSet, p.id)) {
        continue;
      }
      const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const py = LAWN_Y + (p.row + 0.5) * CELL_H;
      if (Math.hypot(px - Number(this.x || 0), py - zy) <= radPx) {
        matched.push(p);
      }
    }
    this.m_frozenPlants = matched;
    return matched;
  }

  // sub_b2b664 @ 0xb2b664: apply / refresh Boombox ballad stun pulse on gathered plants
  resolveApplyRefreshBoombox(durationSec) {
    const dur = Math.max(0.2, Number(durationSec || 0.25));
    for (const p of this.m_frozenPlants) {
      if (!p || p.hp <= 0) continue;
      p.stunTimer = Math.max(p.stunTimer || 0, dur);
      p._boomboxStunTimer = Math.max(p._boomboxStunTimer || 0, dur);
      p._boomboxOwner = this;
    }
  }

  // Reflected RMethod onBoomboxRaised @ 0xb2bd84
  onBoomboxRaised() {
    this.transitionZombieState(17, 0);
  }

  // Reflected RMethod onBoomboxLowered @ 0xb2bdc0
  onBoomboxLowered() {
    this.transitionZombieState(1, 0);
  }

  // vfunc_12 @ 0xb2ab90
  onRemovedFromBoard(board) {
    this.resolveBroadcastBoomboxBallad(board);
    return this.invokeBaseOnRemovedFromBoard(board);
  }

  // vfunc_66 @ 0xb2abd0
  onJamChanged() {
    const props = this.resolveResolveZombieEightiesBoomboxPropsProperty();
    return String(this.jamStyle || props.JamStyle || "jam_ballad");
  }

  // vfunc_124 @ 0xb2a9f0
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (board) this.m_board = board;
    const res = this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    if (dt === undefined && !this.resolveCheckActiveZombieState(3) && !this.m_hasBoomed && !this.hypnotized) {
      const target = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : null;
      if (!this.resolvePlantGroupRTTICheck(target)) {
        const props = zProps || this.resolveResolveZombieEightiesBoomboxPropsProperty();
        const trigCol = Number(props.BoomBoxColumn ?? 5);
        const { LAWN_X, CELL_W } = getApkShared();
        const boardX = board && typeof board._screenToBoardX === "function"
          ? board._screenToBoardX(this.x)
          : (200.0 + (((Number(this.x || 0) - LAWN_X) / CELL_W) * 64.0));
        const curCol = Math.floor((boardX - 200.0) * 0.015625);
        if (trigCol >= curCol) {
          this.transitionZombieState(16, 0);
        }
      }
    }
    return res;
  }

  // vfunc_169 @ 0xb2a9d4
  setupFromProps(board = null, props = null) {
    if (props) this.m_props = props;
    const b = board || this.m_board;
    if (b) {
      b.m_hasBoomboxZombie = true;
    }
  }

  // vfunc_204 @ 0xb2ade0
  enterStateBoomboxBoomBoxUp() {
    const selfRef = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfRef, "onBoomboxRaised");
    return this.resolvePlayOneShot(delegate);
  }

  // vfunc_205 @ 0xb2b12c
  updateStateBoomboxBoomBoxUp() {}

  // vfunc_206 @ 0xb2b130
  exitStateBoomboxBoomBoxUp() {}

  // vfunc_207 @ 0xb2b134
  enterStateBoomboxBoomBox() {
    const props = this.resolveResolveZombieEightiesBoomboxPropsProperty();
    const b = this.m_board;
    if (b) b.m_boomboxActive = true;
    const jamStyle = String(this.jamStyle || props.JamStyle || "jam_ballad");
    this.resolvePushBoomboxJamStyle(jamStyle);
    this.invokePlayLooping("power");
    this.m_hasBoomed = true;
    const dur = Math.max(2.0, Number(props.BoomBoxDuration ?? 8.0));
    const now = Number((b && b.simTime) || 0);
    this.m_boomTimeEnd = now + dur;
    this.m_nextStunPulseTime = now + 0.16666667;
    this.resolveCollectPlantsWithin(Number(props.PlantFreezeRadius ?? 800));
    this.resolveApplyRefreshBoombox(dur);
    return true;
  }

  // vfunc_208 @ 0xb2b988
  updateStateBoomboxBoomBox(board = null, dt = 0.01666667) {
    const b = board || this.m_board;
    const now = b && typeof b.simTime === "number" ? b.simTime : (this.m_nextStunPulseTime + dt);
    if (now >= this.m_nextStunPulseTime) {
      this.resolveCollectPlantsWithin(Number(this.resolveResolveZombieEightiesBoomboxPropsProperty().PlantFreezeRadius ?? 800));
      this.resolveApplyRefreshBoombox(Math.max(0.25, this.m_boomTimeEnd - now));
      this.m_nextStunPulseTime = now + 0.16666667;
    }
    if (now >= this.m_boomTimeEnd && !this._loweringBoombox) {
      this._loweringBoombox = true;
      const selfRef = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(selfRef, "onBoomboxLowered");
      return this.resolvePlayOneShotCheck(delegate);
    }
    return false;
  }

  // vfunc_209 @ 0xb2bd6c
  exitStateBoomboxBoomBox() {
    this._loweringBoombox = false;
    return this.resolveBroadcastBoomboxBallad(this.m_board);
  }

  vfunc_71_OnConditionApplied(board, condEnumVal) {
    if (condEnumVal === 1 || condEnumVal === 2 || condEnumVal === 3 || condEnumVal === 23 || condEnumVal === 29 || condEnumVal === 31 || condEnumVal === 56 || condEnumVal === 57 || condEnumVal === 61 || condEnumVal === 67 || condEnumVal === 68) {
      board._h3_releaseBoomboxBalladIfHolding(this);
    }
    return true;
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieEightiesBoombox"]);
    if (chainSet.has("ZombieEightiesBoombox") && z._holdingBoomboxJamOverride && (z.hp <= 0 || z.hypnotized || (z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0)) {
      if (typeof board._h3_releaseBoomboxBalladIfHolding === "function") {
        board._h3_releaseBoomboxBalladIfHolding(z);
      }
    }
    const boomboxHasMeleePlant = chainSet.has("ZombieEightiesBoombox") && (
      z.eating ||
      (Array.isArray(board.plants) && board.plants.some((mp) => {
        if (!mp || mp.hp <= 0 || mp.row !== z.row || mp.isPad || !board._isPlantTargetable(mp)) return false;
        if (typeof board._getZombieAttackRectBoard === "function" && typeof board._getPlantCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
          return board._rectsOverlapStrictBoard(board._getZombieAttackRectBoard(z), board._getPlantCollisionRectBoard(mp));
        }
        const mpx = mp.worldX ?? (LAWN_X + (mp.col + 0.5) * CELL_W);
        return Math.abs(z.x - mpx) <= 0.62 * CELL_W;
      }))
    );
    if (chainSet.has("ZombieEightiesBoombox") && !z._hasBoomed && !z.hypnotized && !boomboxHasMeleePlant) {
      const trigCol = Number(zProps.BoomBoxColumn ?? 5);
      const curTileColBb = Math.floor(((typeof board._screenToBoardX === "function" ? board._screenToBoardX(z.x) : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0)) - 200.0) / 64.0);
      if (curTileColBb <= trigCol) {
        z._hasBoomed = true;
        const stunDur = Math.max(2.0, Number(zProps.BoomBoxDuration ?? 8.0));
        const radPx = Math.max(CELL_W * 2, Number(zProps.PlantFreezeRadius ?? 800) * BOARD_TO_PX);
        const exclSet = zProps.PlantBoomRestrictionSet || null;
        const bbPam = board._getPam("zombie", z.assetId || z.id);
        const rigApiBb = window.SolsticeAnimRig;
        const upDur = (rigApiBb && bbPam && rigApiBb.getClipDuration) ? rigApiBb.getClipDuration(bbPam, "power_up", 20.0 / 30.0) : (20.0 / 30.0);
        const downDur = (rigApiBb && bbPam && rigApiBb.getClipDuration) ? rigApiBb.getClipDuration(bbPam, "power_down", 38.0 / 30.0) : (38.0 / 30.0);
        const prevJamBeforeBoom = board.activeJam || "";
        z.eating = false;
        z._gsActive = false;
        z.smashClip = "power_up";
        z.smashClipOffset = 0;
        z.smashElapsed = 0;
        z.smashTimer = upDur + stunDur + downDur;
        z._pendingWindupAction = {
          kind: "boombox_power_loop",
          fireSec: upDur,
          fired: false,
          nextClip: "power",
          holdDur: stunDur,
          powerDownDur: downDur,
          prevJam: prevJamBeforeBoom,
        };
        if (typeof board._playSfx === "function") board._playSfx("Play_Zomb_Eighties_Boombox_Powerup");
        board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
        const jamTarget = z.jamStyle || zProps.JamStyle || "jam_ballad";
        if (typeof board._r4_pushBoomboxJamOverride === "function") {
          z._holdingBoomboxJamOverride = true;
          board._r4_pushBoomboxJamOverride(jamTarget);
        } else if (typeof board._r4_applyMusicalJam === "function") {
          board._r4_applyMusicalJam(jamTarget);
        }
        for (let pi = 0; pi < board.plants.length; pi++) {
          const p = board.plants[pi];
          if (!p || p.hp <= 0 || p.isPad || p.isMint || p.invulnerable) continue;
          if (exclSet && !board._h3_checkStringRestrictionSet(exclSet, p.id)) continue;
          const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const py = LAWN_Y + (p.row + 0.5) * CELL_H;
          const zy = LAWN_Y + (z.row + 0.5) * CELL_H;
          if (Math.hypot(px - z.x, py - zy) <= radPx) {
            p.stunTimer = Math.max(p.stunTimer || 0, stunDur);
            p._boomboxStunTimer = Math.max(p._boomboxStunTimer || 0, stunDur);
            p._boomboxOwner = z;
          }
        }
        return true;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieEightiesBoombox", ZombieEightiesBoombox, "Zombie", ZombieEightiesBoombox.binaryMetadata);
export default ZombieEightiesBoombox;
