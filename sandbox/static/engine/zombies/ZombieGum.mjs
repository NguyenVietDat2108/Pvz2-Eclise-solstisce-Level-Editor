/**
 * ZombieGum.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGum.
 * RTTI Inheritance: ZombieGum -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d4bd0 (210 virtual slots)
 * Bound Solstice Entities: gum
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieGum extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d4bd0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieGum", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gum"],
    referencedClipsAndEvents: ["animation", "animation2"],
  });

  constructor(...args) {
    super(...args);
    this.m_owner = null; // +0x448 (+1096): RtWeakPtr<Zombie> trapped inside Gumnut gum
    this.i32_170 = 0; // +0x170: entity flags
    this.i32_450 = -1; // +0x450: current DamagePhases index
    this.u8_454 = 0; // +0x454: lock damage phase updates when dying
  }

  // sub_ce4d8c @ 0xce4d8c & sub_aab660 @ 0xaab660: check if Board is active and not tearing down
  resolveCheckBoardActive(board) {
    const b = board || this.m_board;
    return Boolean(b && b._tearingDown);
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr<Zombie> m_owner (+1096) resolves to a live zombie on board
  resolveWeakPtr(ownerRef, board = null) {
    if (!ownerRef) return false;
    if (ownerRef.hp !== undefined && ownerRef.hp <= 0) return false;
    const b = board || this.m_board;
    if (b && Array.isArray(b.zombies) && b.zombies.length > 0 && !b.zombies.includes(ownerRef)) {
      return false;
    }
    return true;
  }

  // sub_c420d0 @ 0xc420d0: remove ZombieCondition 58 (gummed) from m_owner when gum block is destroyed/removed
  removeZombieCondition(ownerZombie, condId = 58) {
    if (!ownerZombie) return false;
    if (condId === 58) {
      ownerZombie._gummed = false;
      ownerZombie.gumEntity = null;
    }
    return true;
  }

  // sub_c4bc40 @ 0xc4bc40: check whether ZombieGum is already in a dying / terminal state
  resolveCheckWhetherZombieGum() {
    return this.m_state === 17 || this.m_state === 6 || (typeof this.hp === "number" && this.hp <= 0);
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieGum state machine (16 = ZS_GUM_GumIntro, 17 = ZS_GUM_GumDeath)
  transitionZombieState(board, stateId, _force = 0) {
    this.m_state = stateId;
    if (stateId === 16) {
      this.enterStateGumGumIntro(board);
    } else if (stateId === 17) {
      this.enterStateGumGumDeath(board);
    }
    return true;
  }

  // sub_b7f648 @ 0xb7f648: resolve ZombieGumProps (+1088)
  resolveResolveZombieGumProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_13004bc @ 0x13004bc: evaluate DamageLifetime::Phases (+0x238 / +568) against hp / maxHp ratio
  invokePhases(props, prevPhaseIdx, curHp, maxHp) {
    const phases = props?.DamagePhases?.Phases;
    if (!Array.isArray(phases) || phases.length === 0 || !(maxHp > 0)) return -1;
    const ratio = Math.max(0, curHp) / maxHp;
    let idx = 0;
    while (idx < phases.length - 1) {
      const thresh = Number(phases[idx]?.HealthFraction ?? phases[idx] ?? 0);
      if (thresh <= ratio) break;
      idx++;
    }
    if (idx !== prevPhaseIdx) {
      this._gumDamagePhase = idx;
    }
    return idx;
  }

  // sub_c4bbb4 @ 0xc4bbb4 & sub_c56a0c @ 0xc56a0c: immobilize gum obstacle and clear walk flag bit 0x20 on +0x170
  updateSpikeweedInternal(flag) {
    this.isStationaryActor = Boolean(flag);
  }

  // sub_c56a0c @ 0xc56a0c
  updateGumInternal(enable) {
    if (enable & 1) {
      this.i32_170 &= ~32;
    } else {
      this.i32_170 |= 32;
    }
  }

  // sub_8dd980 @ 0x8dd980: hide ground_swatch / ground_swatch_plane layers on ZombieAnimRig
  resolveDdHideGround() {
    this._hideGroundSwatch = true;
    return true;
  }

  // sub_ce4d8c @ 0xce4d8c: active Board instance accessor (*(Board**)(g_app + 0x9a8))
  getActiveBoard(board = null) {
    return board || this.m_board || globalThis.__solsticeBoard || null;
  }

  // sub_c40854 @ 0xc40854: Zombie::vfunc_12 base removal cleanup
  invokeBaseOnRemovedFromBoard(board = null) {
    this.u8_43c = 1;
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return false;
  }

  // sub_c3d7a0 @ 0xc3d7a0: Zombie::vfunc_29 base entity update tick
  invokeBaseUpdateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    if (typeof super.vfunc_29_UpdateSpecial === "function") {
      return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
    }
    return false;
  }

  // sub_7ca164 @ 0x7ca164: DamageInfo deep copy constructor (cloning embedded vector at +0x18)
  clonePlantStateSnapshot(damageInfo) {
    if (!damageInfo || typeof damageInfo !== "object") {
      return { amount: Number(damageInfo || 0), flags: [] };
    }
    const copy = { ...damageInfo };
    if (Array.isArray(damageInfo.flags)) copy.flags = [...damageInfo.flags];
    return copy;
  }

  // sub_c43b90 @ 0xc43b90: Zombie::vfunc_35 base damage application
  invokeBaseApplyDamage(dmg, board = null) {
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(dmg, board);
    }
    if (typeof this.hp === "number" && dmg.amount > 0) {
      this.hp = Math.max(0, this.hp - dmg.amount);
    }
    return this.hp;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn setup
  invokeBaseOnSpawned(board, zSpec = null, fromStreet = false, customX = null, specOverrides = null) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board, zSpec, fromStreet, customX, specOverrides);
    }
    return false;
  }

  // vfunc_12 @ 0xb7fa40
  // Delegates Zombie_vfunc_12_0xc40854, checks Board (sub_ce4d8c / sub_aab660), and clears condition 58 on m_owner (sub_5d8abc, sub_c420d0).
  onRemovedFromBoard(board = null) {
    const b = this.getActiveBoard(board);
    this.invokeBaseOnRemovedFromBoard(b);
    if (!this.resolveCheckBoardActive(b) && this.resolveWeakPtr(this.m_owner, b)) {
      return this.removeZombieCondition(this.m_owner, 58);
    }
    return false;
  }

  // vfunc_16 @ 0xc09ac8
  getGroundBaselineOrVisible() {
    return false;
  }

  // vfunc_29 @ 0xb7f7a4
  // Steps Zombie_vfunc_29_0xc3d7a0; if m_owner (+1096) is gone (sub_5d8abc) and gum is still alive (!sub_c4bc40), enters ZS_GUM_GumDeath (sub_c3d428(17)).
  updateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    const b = this.getActiveBoard(board);
    const res = this.invokeBaseUpdateEntity(b, dt, spdFactor, zProps);
    if (this.m_owner !== null && !this.resolveWeakPtr(this.m_owner, b) && !this.resolveCheckWhetherZombieGum()) {
      return this.transitionZombieState(b, 17, 0);
    }
    return res;
  }

  // vfunc_35 @ 0xb7f46c
  // Copies DamageInfo (sub_7ca164), calls Zombie_vfunc_35_0xc43b90, and updates DamagePhases (sub_b7f648, sub_13004bc).
  applyDamage(damageInfo, board = null) {
    const b = this.getActiveBoard(board);
    const dmg = this.clonePlantStateSnapshot(damageInfo);
    dmg.gumFlag = true;
    this.invokeBaseApplyDamage(dmg, b);
    if (this.u8_454 === 0) {
      const props = this.resolveResolveZombieGumProps(b);
      const nextPhase = this.invokePhases(props, this.i32_450, Number(this.hp ?? 1), Number(this.maxHp ?? 1));
      if (nextPhase !== this.i32_450) {
        this.i32_450 = nextPhase;
      }
    }
    return this.i32_450;
  }

  // vfunc_49 @ 0xb7f7f4
  // Calls Zombie_vfunc_49_0xc3d1f0, enters state 16 (sub_c3d428), locks stationary flags (sub_c4bbb4, sub_c56a0c), and hides ground swatch (sub_8dd980).
  onSpawned(board, zSpec = null, fromStreet = false, customX = null, specOverrides = null) {
    const b = this.getActiveBoard(board);
    this.invokeBaseOnSpawned(b, zSpec, fromStreet, customX, specOverrides);
    if (specOverrides && specOverrides.ownerZombie) {
      this.m_owner = specOverrides.ownerZombie;
    }
    this.transitionZombieState(b, 16, 0);
    this.updateSpikeweedInternal(1);
    this.updateGumInternal(0);
    return this.resolveDdHideGround();
  }

  // vfunc_81 @ 0xc09ad0
  canBeFlicked() {
    return false;
  }

  // vfunc_82 @ 0xc09ad8
  canBeShrunk() {
    return false;
  }

  // vfunc_204 @ 0xb7f844
  enterStateGumGumIntro(_board = null) {
    this.m_state = 16;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("animation", "once", 0, true);
    }
    return "animation";
  }

  // vfunc_205 @ 0xb7f93c
  updateStateGumGumIntro() {}

  // vfunc_206 @ 0xb7f940
  exitStateGumGumIntro() {}

  // vfunc_207 @ 0xb7f944
  enterStateGumGumDeath(_board = null) {
    this.m_state = 17;
    this.u8_454 = 1;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("animation2", "once", 0, true);
    }
    return "animation2";
  }

  // vfunc_208 @ 0xb7fa38
  updateStateGumGumDeath() {}

  // vfunc_209 @ 0xb7fa3c
  exitStateGumGumDeath() {}
}

RtClassRegistry.registerOopClass("ZombieGum", ZombieGum, "Zombie", ZombieGum.binaryMetadata);
export default ZombieGum;
