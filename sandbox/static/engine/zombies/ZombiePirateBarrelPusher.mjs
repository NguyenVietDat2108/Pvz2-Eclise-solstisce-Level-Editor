/**
 * ZombiePirateBarrelPusher.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateBarrelPusher.
 * RTTI Inheritance: ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f79b8 (204 virtual slots)
 * Bound Solstice Entities: barrelroller, hero_barrelroller, barrelroller_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const EMBEDDED_BARREL_RIG_LAYERS = Object.freeze([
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
    rttiChain: ["ZombiePirateBarrelPusher","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["barrelroller","hero_barrelroller","barrelroller_template"],
    referencedClipsAndEvents: ["ZombiePirateBarrel"],
  });

  constructor(...args) {
    super(...args);
    this.m_myBarrel = null; // +0x448
    this.m_myOldBarrel = null; // +0x450
    this._barrelDeathListener = null;
  }

  // sub_bc4fa0 @ 0xbc4fa0: resolve ZombieBarrelPusherProps property sheet (+1088)
  resolveResolveZombieBarrelPusherPropsProperty() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_c3c6d8 @ 0xc3c6d8: base Zombie::initEntity (vfunc_7)
  invokeZombiePirateBarrelPusherBaseInitEntity(board) {
    return typeof super.initEntity === "function" ? super.initEntity(board) : true;
  }

  // sub_96c4d8 @ 0x96c4d8: subscribe Zombie death/removal delegate (0x69e61c -> sub_bc45d0) on global EventBus
  invokeSubscribe(eventId, callback) {
    this._barrelDeathListener = { eventId, callback };
    return this._barrelDeathListener;
  }

  // sub_96cad4 @ 0x96cad4: unsubscribe all EventBus delegates owned by this pusher
  invokeUnsubscribe() {
    this._barrelDeathListener = null;
    return true;
  }

  // sub_c40854 @ 0xc40854: base Zombie::onRemovedFromBoard (vfunc_12)
  invokeZombiePirateBarrelPusherBaseOnRemovedFromBoard(board) {
    return typeof super.onRemovedFromBoard === "function" ? super.onRemovedFromBoard(board) : undefined;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr<Zombie> m_myBarrel (+1096)
  assignWeakPtr(barrelRef) {
    this.m_myBarrel = barrelRef || null;
    return this.m_myBarrel;
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr<Zombie> resolves to a live board entity
  resolveWeakPtr(barrelRef) {
    return Boolean(barrelRef && (barrelRef.hp === undefined || barrelRef.hp > 0));
  }

  // sub_c3e204 @ 0xc3e204: test whether Zombie is in a dying / defeated state
  isZombieDyingOrDead(zombie) {
    if (!zombie) return true;
    if (typeof zombie.hp === "number" && zombie.hp <= 0) return true;
    if (zombie.bleedingOut) return true;
    const st = Number(zombie.m_state ?? 1);
    return st >= 3 && st <= 14;
  }

  // sub_c419d4 @ 0xc419d4: check whether pusher is immobilized / stunned / frozen / buttered
  isimmobilized() {
    return Boolean(
      (this.freezeTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0 ||
      (this.butterTimer || 0) > 0 ||
      this._immobilized
    );
  }

  // sub_bc4738 @ 0xbc4738: hide embedded barrel sprite layers on pusher's own PopAnimRig
  resolveHideEmbeddedBarrel(animRig) {
    if (animRig) {
      animRig.m_hiddenLayers = EMBEDDED_BARREL_RIG_LAYERS;
      if (typeof animRig.setLayerVisible === "function") {
        for (const layer of EMBEDDED_BARREL_RIG_LAYERS) {
          animRig.setLayerVisible(layer, false);
        }
      }
    }
    return true;
  }

  // sub_bc4a9c @ 0xbc4a9c: spawn paired ZombiePirateBarrel and bind bidirectional pusher <-> barrel handles
  resolveSpawnPairedZombiePirateBarrel(board) {
    const b = board || this.m_board;
    if (this.resolveWeakPtr(this.m_myBarrel)) return this.m_myBarrel;
    if (this.pushedBarrel && this.resolveWeakPtr(this.pushedBarrel)) {
      this.assignWeakPtr(this.pushedBarrel);
      return this.m_myBarrel;
    }
    const props = this.resolveResolveZombieBarrelPusherPropsProperty();
    const barrelTypeName = String(props.BarrelZombieType || "barrel");
    let barrel = null;
    if (b && typeof b.spawnZombie === "function" && b._allowCppBarrelSpawn) {
      barrel = b.spawnZombie(barrelTypeName, this.row || 0, this.x, Boolean(this.hypnotized));
    } else {
      barrel = {
        id: barrelTypeName,
        classChain: ["ZombiePirateBarrel", "Zombie"],
        hp: 1100,
        row: this.row || 0,
        x: Number(this.x || 0),
        y: Number(this.y || 0),
        z: Number(this.z || 0),
        m_pusher: this,
        m_isBeingPushed: true,
        m_isGrindingPlant: false,
        m_pushReleaseRollDuration: 0.5,
        m_rollStopTime: 0,
      };
    }
    if (barrel) {
      barrel.m_pusher = this;
      barrel.m_isBeingPushed = true;
      this.assignWeakPtr(barrel);
    }
    return barrel;
  }

  // sub_628058 @ 0x628058: set entity position and trigger onSpawned
  setPositionAndInit(barrel, posSource) {
    if (!barrel || !posSource) return null;
    barrel.x = Number(posSource.x || 0);
    barrel.y = Number(posSource.y || 0);
    barrel.z = Number(posSource.z || 0);
    return barrel;
  }

  // sub_bc4dc0 @ 0xbc4dc0: synchronize pushed barrel 3D board coordinates ahead of pusher
  resolveSynchronizePushedBarrel() {
    if (!this.resolveWeakPtr(this.m_myBarrel)) return false;
    const { BOARD_TO_PX } = getApkShared();
    const bpx = BOARD_TO_PX || 1.0;
    const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;
    const leadOffsetBu = 36.0;
    this.m_myBarrel.x = Number(this.x || 0) + dir * leadOffsetBu * bpx;
    this.m_myBarrel.y = Number(this.y || 0);
    this.m_myBarrel.row = this.row;
    return true;
  }

  // sub_bc5100 @ 0xbc5100: detach and release pushed ZombiePirateBarrel on stun, shrink, hypnosis, bleedout, or removal
  resolveDetachReleasePushed() {
    if (this.resolveWeakPtr(this.m_myBarrel)) {
      const barrel = this.m_myBarrel;
      barrel.m_pusher = null;
      barrel.m_isBeingPushed = false;
      const now = Number((this.m_board && this.m_board.simTime) || 0);
      barrel.m_rollStopTime = now + Number(barrel.m_pushReleaseRollDuration ?? 0.5);
    }
    this.m_myOldBarrel = this.m_myBarrel;
    this.assignWeakPtr(null);
    if (this.m_animRig) {
      this.m_animRig.m_isPushingBarrel = false;
    }
    return true;
  }

  // sub_c3d1f0 @ 0xc3d1f0: base Zombie::onSpawned (vfunc_49)
  invokeZombiePirateBarrelPusherBaseOnSpawned(board) {
    return typeof super.onSpawned === "function" ? super.onSpawned(board) : true;
  }

  // sub_c41910 @ 0xc41910: base Zombie::hasEatTargetInFront (vfunc_108)
  invokeZombiePirateBarrelPusherBaseHasEatTargetInFront(board) {
    return typeof super.hasEatTargetInFront === "function" ? super.hasEatTargetInFront(board) : null;
  }

  // sub_c502cc @ 0xc502cc: base Zombie::updateStateIdle (vfunc_121)
  invokeZombiePirateBarrelPusherBaseUpdateStateIdle(board) {
    return typeof super.updateStateIdle === "function" ? super.updateStateIdle(board) : false;
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieState machine (0 = idle, 1 = walk)
  transitionZombieState(stateId, forceRestart = 0) {
    if (!forceRestart && this.m_state === stateId) return false;
    this.m_state = stateId;
    return true;
  }

  // sub_c506b4 @ 0xc506b4: base Zombie::updateWalking (vfunc_124)
  invokeZombiePirateBarrelPusherBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    if (dt !== undefined && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return false;
  }

  // sub_c51704 @ 0xc51704: base Zombie::enterStateBleedingOut (vfunc_129)
  invokeZombiePirateBarrelPusherBaseEnterStateBleedingOut(arg1) {
    return typeof super.enterStateBleedingOut === "function" ? super.enterStateBleedingOut(arg1) : true;
  }

  // sub_c3ccc8 @ 0xc3ccc8: place spawned zombie onto board at (x, y, z) and invoke its board-spawn hook
  resolvePlaceSpawnedZombie(barrel) {
    if (!barrel) return null;
    barrel.x = Number(this.x || 0);
    barrel.y = Number(this.y || 0);
    barrel.z = Number(this.z || 0);
    return barrel;
  }

  // sub_c3d644 @ 0xc3d644: base Zombie::getWalkSpeed (vfunc_168)
  invokeZombiePirateBarrelPusherBaseGetWalkSpeed(board) {
    return typeof super.getWalkSpeed === "function"
      ? super.getWalkSpeed(board)
      : Number(this.speed || 0.18);
  }

  _isPirateBarrelInstance(entity) {
    if (!entity) return false;
    const chain = (entity.constructor && entity.constructor.binaryMetadata && entity.constructor.binaryMetadata.rttiChain) || entity.classChain || [];
    return chain.length === 0 || chain.includes("ZombiePirateBarrel");
  }

  // vfunc_7 @ 0xbc452c
  initEntity(board) {
    if (board) this.m_board = board;
    this.invokeZombiePirateBarrelPusherBaseInitEntity(board);
    return this.invokeSubscribe(0x69e61c, (deadZombie) => {
      if (deadZombie === this || deadZombie === this.m_myBarrel) {
        this.resolveDetachReleasePushed();
      }
    });
  }

  // vfunc_12 @ 0xbc5c10
  onRemovedFromBoard(board) {
    this.resolveDetachReleasePushed();
    this.invokeUnsubscribe();
    return this.invokeZombiePirateBarrelPusherBaseOnRemovedFromBoard(board);
  }

  // vfunc_49 @ 0xbc49b4
  onSpawned(board) {
    if (board) this.m_board = board;
    this.resolveSpawnPairedZombiePirateBarrel(board);
    this.setPositionAndInit(this.m_myBarrel, this);
    this.resolveSynchronizePushedBarrel();
    return this.invokeZombiePirateBarrelPusherBaseOnSpawned(board);
  }

  // vfunc_71 @ 0xbc5904
  onConditionApplied(board, condEnumVal) {
    const cond = typeof board === "number" ? board : condEnumVal;
    if (this.resolveWeakPtr(this.m_myBarrel) && this._isPirateBarrelInstance(this.m_myBarrel)) {
      const immobilized = this.isimmobilized();
      this.m_myBarrel.m_isBeingPushed = !immobilized;
      if (cond === 23 || cond === 43 || cond === 44) {
        this.resolveDetachReleasePushed();
      }
    }
    return true;
  }

  // vfunc_72 @ 0xbc5a84
  onConditionRemoved(_board, _condEnumVal) {
    if (this.resolveWeakPtr(this.m_myBarrel) && this._isPirateBarrelInstance(this.m_myBarrel)) {
      const immobilized = this.isimmobilized();
      this.m_myBarrel.m_isBeingPushed = !immobilized;
      return immobilized;
    }
    return false;
  }

  // vfunc_108 @ 0xbc546c
  hasEatTargetInFront(board) {
    const target = this.invokeZombiePirateBarrelPusherBaseHasEatTargetInFront(board);
    if (target && target === this.m_myOldBarrel) {
      return null;
    }
    return target;
  }

  // vfunc_121 @ 0xbc5534
  updateStateIdle(board) {
    if (this.m_waveIndex === -2) {
      return this.invokeZombiePirateBarrelPusherBaseUpdateStateIdle(board);
    }
    if (this.resolveWeakPtr(this.m_myBarrel) && !this.isZombieDyingOrDead(this.m_myBarrel)) {
      if (this._isPirateBarrelInstance(this.m_myBarrel)) {
        if (this.m_myBarrel.m_isBeingPushed && this.m_myBarrel.m_isGrindingPlant) {
          return false;
        }
        if (this.isimmobilized()) {
          return false;
        }
      }
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_124 @ 0xbc5714
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (board) this.m_board = board;
    if (dt !== undefined) {
      const walked = this.invokeZombiePirateBarrelPusherBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
      if (this.resolveWeakPtr(this.m_myBarrel) && !this.isZombieDyingOrDead(this.m_myBarrel)) {
        this.resolveSynchronizePushedBarrel();
      }
      return walked;
    }
    if (this.resolveWeakPtr(this.m_myBarrel) && !this.isZombieDyingOrDead(this.m_myBarrel)) {
      this.resolveSynchronizePushedBarrel();
      if (this._isPirateBarrelInstance(this.m_myBarrel)) {
        if ((this.m_myBarrel.m_isBeingPushed && this.m_myBarrel.m_isGrindingPlant) || this.isimmobilized()) {
          return this.transitionZombieState(0, 0);
        }
      }
      return false;
    }
    return this.invokeZombiePirateBarrelPusherBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_129 @ 0xbc5bd4
  enterStateBleedingOut(arg1) {
    if (this.resolveWeakPtr(this.m_myBarrel)) {
      this.resolveDetachReleasePushed();
    }
    return this.invokeZombiePirateBarrelPusherBaseEnterStateBleedingOut(arg1);
  }

  // vfunc_168 @ 0xbc4ec4
  getWalkSpeed(board) {
    if (!this.m_myBarrel && !this.m_myOldBarrel && board && board._allowCppBarrelSpawn) {
      this.resolveSpawnPairedZombiePirateBarrel(board);
      this.resolvePlaceSpawnedZombie(this.m_myBarrel);
      this.resolveSynchronizePushedBarrel();
    }
    return this.invokeZombiePirateBarrelPusherBaseGetWalkSpeed(board);
  }

  // vfunc_169 @ 0xbc46a4
  setupFromProps(board = null, props = null) {
    if (board) this.m_board = board;
    if (props) this.m_props = props;
    this.assignWeakPtr(null);
    if (this.m_animRig) {
      this.m_animRig.m_isPushingBarrel = true;
    }
    return this.resolveHideEmbeddedBarrel(this.m_animRig);
  }

  // vfunc_185 @ 0xbc50fc
  onDeathCleanup(_board = null) {
    return this.resolveDetachReleasePushed();
  }
}

RtClassRegistry.registerOopClass("ZombiePirateBarrelPusher", ZombiePirateBarrelPusher, "Zombie", ZombiePirateBarrelPusher.binaryMetadata);
export default ZombiePirateBarrelPusher;
