/**
 * ZombieEightiesPunk.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesPunk.
 * RTTI Inheritance: ZombieEightiesPunk -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed678 (210 virtual slots)
 * Bound Solstice Entities: eighties_punk, eighties_punk_8bit, eighties_punk_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieEightiesPunk extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed678",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesPunk","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_punk","eighties_punk_8bit","eighties_punk_template"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_curIsMyJam = false;
    this.m_nextPushTime = 0.0;
    this.m_isAStreetZombie = false;
  }

  // sub_b38074 (0xb38074): resolve ZombieEightiesPunkProps
  resolveResolveZombieEightiesPunkProps(board, zProps = null) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const raw = zProps || (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return {
      JamStyle: String(raw.JamStyle ?? "jam_punk"),
      PushCooldown: Number(raw.PushCooldown ?? 2.0),
      PushDamageToZombies: Number(raw.PushDamageToZombies ?? 100.0),
      KickFallbackDPS: Number(raw.KickFallbackDPS ?? 100.0),
      PlantsToKickInsteadOfPush: raw.PlantsToKickInsteadOfPush || null,
    };
  }

  // sub_c4fdc8 (0xc4fdc8): sync ZombieAnimRig jam active flag & refresh locomotion speed
  resolveSyncZombieAnimRigJam(active) {
    this.m_curIsMyJam = Boolean(active);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig._jamActive = this.m_curIsMyJam;
    return this.m_curIsMyJam;
  }

  // sub_c3e43c (0xc3e43c): check zombie immobilizing condition (1 = frozen/stunned, 3 = hypnotized/disabled)
  resolveCheckZombieImmobilizing(flagKind = 3) {
    if (flagKind === 3) {
      return Boolean(this.hypnotized || (this.stunTimer && this.stunTimer > 0) || (this.butterTimer && this.butterTimer > 0));
    }
    return Boolean((this.stunTimer && this.stunTimer > 0) || (this.freezeTimer && this.freezeTimer > 0));
  }

  // sub_b37da0 (0xb37da0): check if front plant can be headbanged/pushed right now
  resolveCheckFrontPlant(board, targetEntity) {
    if (!targetEntity || !this.m_curIsMyJam || this.resolveCheckZombieImmobilizing(3)) return false;
    const isPlant = typeof targetEntity.col === "number" && !targetEntity.destructible;
    if (!isPlant) return false;
    const pProps = this.resolveResolveZombieEightiesPunkProps(board);
    if (pProps.PlantsToKickInsteadOfPush && board && typeof board._h2_evalListSpec === "function") {
      if (board._h2_evalListSpec(pProps.PlantsToKickInsteadOfPush, [targetEntity.id], targetEntity.frameworkChain)) {
        return false;
      }
    }
    const curTime = Number((board && board.simTime) || 0);
    return curTime >= this.m_nextPushTime;
  }

  // sub_b37e84 (0xb37e84): check if front target should receive KickFallbackDPS (GridItem or PlantsToKickInsteadOfPush)
  resolveCheckFrontTarget(board, targetEntity) {
    if (!targetEntity || !this.m_curIsMyJam || this.resolveCheckZombieImmobilizing(3)) return false;
    if (targetEntity.destructible) return true;
    const pProps = this.resolveResolveZombieEightiesPunkProps(board);
    if (pProps.PlantsToKickInsteadOfPush && board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(pProps.PlantsToKickInsteadOfPush, [targetEntity.id], targetEntity.frameworkChain));
    }
    return false;
  }

  // sub_b37c84 (0xb37c84): Punk jam state arbiter between Push (16), Kick_Damage_Target (17), Idle (2), and Walk
  resolvePunkJamState(board, targetEntity = null) {
    if (this.resolveCheckFrontPlant(board, targetEntity)) {
      return this.enterState(board, 16);
    }
    if (this.resolveCheckFrontTarget(board, targetEntity)) {
      return this.enterState(board, 17);
    }
    if (targetEntity) {
      return this.enterState(board, 2);
    }
    if (this.resolveCheckZombieImmobilizing(1)) return false;
    return false;
  }

  // sub_b38254 (0xb38254) & sub_b38454 (0xb38454): fling plant 1 tile right (or off board) + deal PushDamageToZombies if target is a zombie
  resolveFlingPlantTile(board, targetPlant) {
    if (!board || !targetPlant) return 0;
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Future_Football_Mvmt_Fling");
    }
    const { COLS } = getApkShared();
    if (typeof targetPlant.col === "number") {
      const nextCol = targetPlant.col + 1;
      const blocked = Array.isArray(board.plants) && board.plants.some((op) => op && op !== targetPlant && op.hp > 0 && op.row === targetPlant.row && op.col === nextCol);
      if (nextCol >= COLS || blocked) {
        const idx = Array.isArray(board.plants) ? board.plants.indexOf(targetPlant) : -1;
        if (idx !== -1) board.plants.splice(idx, 1);
      } else {
        targetPlant.col = nextCol;
        delete targetPlant.worldX;
      }
    }
    return 1;
  }

  // sub_b38454 @ 0xb38454
  applyEightiesPunkDamage(board, targetEntity) {
    if (!board || !targetEntity) return 0;
    const isZombie = typeof targetEntity.isKindOf === "function" ? targetEntity.isKindOf("Zombie") : false;
    if (isZombie && typeof board._damageZombie === "function") {
      const pProps = this.resolveResolveZombieEightiesPunkProps(board);
      board._damageZombie(targetEntity, pProps.PushDamageToZombies, true, [], false);
    }
    return 1;
  }

  // sub_c3d1f0 (0xc3d1f0): base Zombie::vfunc_49 (onSpawned)
  invokeBaseOnSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    return typeof super.onSpawned === "function" ? super.onSpawned(board, zSpec, fromStreet, customX, specOverrides) : this;
  }

  // sub_c502cc (0xc502cc): base Zombie::vfunc_121 (updateStateIdle)
  invokeBaseUpdateStateIdle(board) {
    return typeof super.updateStateIdle === "function" ? super.updateStateIdle(board) : 0;
  }

  // sub_c506b4 (0xc506b4): base Zombie::vfunc_124 (updateWalking)
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c3d428 (0xc3d428): Zombie::SetState transition
  transitionZombieState(board, nextState) {
    return this.enterState(board, nextState);
  }

  // sub_c5082c (0xc5082c): base Zombie::vfunc_127 (updateEating)
  invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    return typeof super.updateEating === "function" ? super.updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) : false;
  }

  // sub_c3d644 (0xc3d644): base Zombie::vfunc_168 (getWalkSpeed)
  invokeBaseGetWalkSpeed(board) {
    return typeof super.getWalkSpeed === "function" ? super.getWalkSpeed(board) : Number(this.speed || 0.22);
  }

  // sub_c484b4 (0xc484b4): base Zombie::vfunc_179
  resolveBaseZombieVfunc(board) {
    return typeof super.vfunc_179 === "function" ? super.vfunc_179(board) : 0;
  }

  // sub_c40cb8 (0xc40cb8): query ZombieConditionTracker speed multiplier (+0x3c)
  getZombieConditionTracker() {
    return { speedMult: (this.chillTimer && this.chillTimer > 0) ? 0.5 : 1.0 };
  }

  // sub_c50cec (0xc50cec): Zombie::DamageTarget
  invokeDamageTarget(targetEntity, dmgAmount) {
    if (targetEntity && typeof targetEntity.hp === "number") {
      targetEntity.hp -= dmgAmount;
    }
    return dmgAmount;
  }

  // vfunc_49 @ 0xb37bfc
  onSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    this.invokeBaseOnSpawned(board, zSpec, fromStreet, customX, specOverrides);
    this.m_isAStreetZombie = Boolean(fromStreet);
    return this;
  }

  // vfunc_64 @ 0xb37f50
  isJamActive(_board) {
    return this.resolveSyncZombieAnimRigJam(true);
  }

  // vfunc_65 @ 0xb37f8c
  getJamSpeedMultiplier(_board) {
    this.resolveSyncZombieAnimRigJam(false);
    return 1.0;
  }

  // vfunc_66 @ 0xb37fc0
  onJamChanged(board) {
    const pProps = this.resolveResolveZombieEightiesPunkProps(board);
    return pProps.JamStyle;
  }

  // vfunc_121 @ 0xb38994
  updateStateIdle(board) {
    if (this.m_isAStreetZombie) {
      return this.invokeBaseUpdateStateIdle(board);
    }
    return this.resolvePunkJamState(board, null);
  }

  // vfunc_124 @ 0xb37c74
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    this.m_curIsMyJam = Boolean(this.m_curIsMyJam || (board && board.activeJam === "punk"));
    if (this.m_curIsMyJam && dt === undefined) {
      return this.resolvePunkJamState(board, null);
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xb37d24
  updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    if (tpFw !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate executes native Punk chain-push & KickFallbackDPS
      return false;
    }
    if (this.m_curIsMyJam) {
      if (this.resolveCheckFrontPlant(board, targetPlant)) {
        this.transitionZombieState(board, 16);
        return true;
      }
      if (this.resolveCheckFrontTarget(board, targetPlant)) {
        this.transitionZombieState(board, 17);
        return true;
      }
    }
    return this.invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // vfunc_168 @ 0xb37c20
  getWalkSpeed(board) {
    this.m_isAStreetZombie = true;
    return this.invokeBaseGetWalkSpeed(board);
  }

  // vfunc_169 @ 0xb37bf0
  setupFromProps(_board, _zProps) {
    this.m_curIsMyJam = false;
    this.m_nextPushTime = 0.0;
  }

  // vfunc_179 @ 0xb37c48
  vfunc_179(board) {
    this.getJamSpeedMultiplier(board);
    return this.resolveBaseZombieVfunc(board);
  }

  // vfunc_204 @ 0xb3861c
  enterStatePunkPush(board, targetPlant = null) {
    const pProps = this.resolveResolveZombieEightiesPunkProps(board);
    this.m_nextPushTime = Number((board && board.simTime) || 0) + pProps.PushCooldown;
    if (this.resolveCheckZombieImmobilizing(3)) return 0;
    const tgt = targetPlant || this._eatTarget || null;
    this.resolveFlingPlantTile(board, tgt);
    return this.applyEightiesPunkDamage(board, tgt);
  }

  // vfunc_205 @ 0xb386e4
  updateStatePunkPush(board) {
    return this.enterState(board, 1);
  }

  // vfunc_206 @ 0xb386f0
  exitStatePunkPush() {}

  // vfunc_207 @ 0xb386f4
  enterStatePunkKickDamageTarget() {}

  // vfunc_208 @ 0xb386f8
  updateStatePunkKickDamageTarget(board, dt = 1 / 60, targetEntity = null) {
    const tgt = targetEntity || this._eatTarget || null;
    if (this.resolveCheckFrontPlant(board, tgt)) {
      return this.transitionZombieState(board, 16);
    }
    if (this.resolveCheckFrontTarget(board, tgt)) {
      const pProps = this.resolveResolveZombieEightiesPunkProps(board);
      const condTracker = this.getZombieConditionTracker();
      const dmg = Math.max(0, pProps.KickFallbackDPS * condTracker.speedMult * dt);
      return this.invokeDamageTarget(tgt, dmg);
    }
    return this.enterState(board, 1);
  }

  // vfunc_209 @ 0xb38990
  exitStatePunkKickDamageTarget() {}
}

RtClassRegistry.registerOopClass("ZombieEightiesPunk", ZombieEightiesPunk, "Zombie", ZombieEightiesPunk.binaryMetadata);
export default ZombieEightiesPunk;
