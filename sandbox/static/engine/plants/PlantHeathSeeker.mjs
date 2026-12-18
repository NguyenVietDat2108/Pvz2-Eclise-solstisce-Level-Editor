/**
 * PlantHeathSeeker.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHeathSeeker.
 * RTTI Inheritance: PlantHeathSeeker -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2443bf0 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { SexyRtObject, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHeathSeeker extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443bf0",
    virtualSlotCount: 121,
    rttiChain: ["PlantHeathSeeker", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "attack_start",
      "attack_loop",
      "onAnimStoppedCallback",
      "attack_end",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_pfTargets = []; // +0x10..+0x20: std::vector<RtWeakPtr<BoardEntity>>
    this.u8_28 = 0; // +0x28: m_projectileStarted
    this.f32_2c = 0.0; // +0x2c: m_nextProjectileTime
    this.i32_30 = 0; // +0x30: m_pfShotIndex
  }

  _getBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  _getProps(board = null) {
    const p = this.m_plant;
    const b = this._getBoard(board);
    const raw = (b && p && typeof b._h4_getPlantTierProps === "function" && b._h4_getPlantTierProps(p))
      || (p && p.obb && p.obb.props && p.obb.props.objdata)
      || {};
    return raw instanceof HeathSeekerProps ? raw : new HeathSeekerProps(raw);
  }

  _getCurTime(board = null) {
    const b = this._getBoard(board);
    return b && typeof b.time === "number" ? b.time : Number(this._localClock || 0);
  }

  // sub_127323c @ 0x127323c: return true when Plant is active on lawn (+0xc0 != 0)
  isOwningPlantOnBoard(plant) {
    if (!plant) return false;
    return !plant.isPreview && plant.hp !== 0;
  }

  // sub_7c7d94 @ 0x7c7d94: std::random_shuffle / MT19937 uniform permutation of target list
  resolveMTUniformFisher(arr) {
    if (!Array.isArray(arr) || arr.length <= 1) return arr;
    for (let i = 0; i < arr.length - 1; i++) {
      // MT19937 uniform index swap [0, rem]
      const j = i + Math.floor(Math.random() * (arr.length - i));
      if (j !== i) {
        const tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
      }
    }
    return arr;
  }

  // sub_14d90fc @ 0x14d90fc: copy Plant RtWeakPtr handle
  wrapWeakPtr() {
    return this.m_plant || this;
  }

  // sub_6fdddc @ 0x6fdddc: construct RMethod completion callback delegate
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: targetRef, rmethod: methodName };
  }

  // sub_ff6028 @ 0xff6028: play "attack_loop" clip on PlantAnimRig with onAnimStoppedCallback
  resolvePlayAttackLoop(rig, delegate) {
    if (rig) {
      rig.m_clipName = "attack_loop";
      rig.m_completionDelegate = delegate;
    }
    if (this.m_plant) {
      this.m_plant._hsClip = "attack_loop";
    }
    return 1;
  }

  // sub_ff54a8 @ 0xff54a8: transition PlantHeathSeeker state (10="attack_start", 11="attack_loop" + screen shake + start darts, 12="attack_end")
  resolveTransitionPlantHeathSeekerState(nextState, board = null) {
    const st = Number(nextState) | 0;
    const p = this.m_plant;
    const b = this._getBoard(board);
    if (p) p.m_state_9c = st;
    const rig = (p && typeof p.ensureAnimRig === "function") ? p.ensureAnimRig() : {};
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");

    if (st === 10) {
      if (rig) {
        rig.m_clipName = "attack_start";
        rig.m_completionDelegate = delegate;
      }
      if (p) p._hsClip = "attack_start";
      return 1;
    }
    if (st === 11) {
      this.resolvePlayAttackLoop(rig, delegate);
      this.u8_28 = 1;
      this.f32_2c = this._getCurTime(b);
      return 1;
    }
    if (st === 12) {
      if (rig) {
        rig.m_clipName = "attack_end";
        rig.m_completionDelegate = delegate;
      }
      if (p) p._hsClip = "attack_end";
      return 1;
    }
    return 0;
  }

  // sub_ff5a68 @ 0xff5a68 & sub_ff5cdc @ 0xff5cdc: spawn homing piercing dart #shotIdx at angle (DartStartOffset + DartSlotDegree * shotIdx) deg
  resolveSpawnHomingPiercing(shotIdx, props, board = null) {
    const p = this.m_plant;
    const b = this._getBoard(board);
    const deg = (Number(props.DartStartOffset ?? 40) | 0) + ((Number(props.DartSlotDegree ?? 25) | 0) * (shotIdx | 0));
    const rad = (deg * 3.1415927) / 180.0;
    const tgtCount = Array.isArray(this.m_pfTargets) ? this.m_pfTargets.length : 0;
    const assignedTarget = tgtCount > 0 ? this.m_pfTargets[(this.i32_30 >>> 0) % tgtCount] : null;

    if (!b || !p || typeof b._makeProjectileFromPlant !== "function") {
      return { angleRad: rad, target: assignedTarget };
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const spec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec || null;
    const spdPx = Number((spec && spec.speed) || 700) * BOARD_TO_PX;
    const cx = LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W;
    const groundY = LAWN_Y + (Number(p.row || 0) + PLANT_CELL_Y) * CELL_H;
    const vx = Math.cos(rad) * spdPx;
    const vy = -Math.sin(rad) * spdPx;
    const pr = b._makeProjectileFromPlant(p, cx, groundY - 24, p.row, vx, vy, 1.0, spec);
    if (pr) {
      pr.dmg = Number(props.PiercingDamage ?? 40);
      pr.finalHitDamage = Number(props.FinalDamage ?? 300);
      pr.maxPierceHits = Math.max(1, Number(props.MaxTargets ?? 3));
      pr.pierce = true;
      pr.isHomingLeaf = true;
      pr.homingAngle = Math.atan2(vy, vx);
      pr.homingSpeed = spdPx;
      pr.homingBoardSpeed = Number((spec && spec.speed) || 700);
      pr.groundY = groundY;
      pr.zHeight = 24;
      pr.zHeightPx = 24;
      pr.homingTarget = (assignedTarget && assignedTarget.hp > 0 && !assignedTarget.hypnotized) ? assignedTarget : null;
      if (Array.isArray(b.projectiles)) b.projectiles.push(pr);
    }
    return pr;
  }

  // sub_1273244 @ 0x1273244: despawn instant Heath Seeker plant after attack_end finishes
  destroyOwningPlant(plant, _deathFlags = 0, board = null) {
    if (!plant) return 0;
    const b = this._getBoard(board);
    plant.hp = 0;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xff53b4 — InitPlantFramework
  // Verifies on-board state (sub_127323c), gathers valid targets, shuffles via MT19937 uniform sub_7c7d94, and enters state 10 ("attack_start") via sub_ff54a8.
  initPlantFramework(board = null) {
    if (!this.isOwningPlantOnBoard(this.m_plant)) return 0;
    const b = this._getBoard(board);
    const candidates = (b && Array.isArray(b.zombies))
      ? b.zombies.filter((z) => z && !z.hypnotized && !z.bleedingOut && !z.isUnderDancerPiano && z.hp > 0)
      : [];
    this.m_pfTargets = this.resolveMTUniformFisher(candidates.slice());
    this.u8_28 = 0;
    this.i32_30 = 0;
    return this.resolveTransitionPlantHeathSeekerState(10, b);
  }

  // vfunc_18 @ 0xff5cd4 — OnPlantDying / FireActionStub
  onPlantDying() {
    return 0;
  }

  // vfunc_36 @ 0xff5894 — UpdatePlantAbility
  // While m_projectileStarted (u8_28) is active, fires DartCount (+0x1c4) staggered darts every DartsDiffTime (+0x1dc) via sub_ff5a68, then enters state 12 via sub_ff54a8.
  updatePlantAbility(board = null) {
    if (!this.isOwningPlantOnBoard(this.m_plant) || this.u8_28 === 0) return 0;
    const b = this._getBoard(board);
    const props = this._getProps(b);
    const curTime = this._getCurTime(b);
    const dartCount = Math.max(1, Number(props.DartCount ?? 5) | 0);
    if (curTime >= this.f32_2c && this.i32_30 < dartCount) {
      this.f32_2c = curTime + Number(props.DartsDiffTime ?? 0.2);
      const shotRes = this.resolveSpawnHomingPiercing(this.i32_30, props, b);
      this.i32_30 += 1;
      if (this.i32_30 + 1 === dartCount || this.i32_30 >= dartCount) {
        this.resolveTransitionPlantHeathSeekerState(12, b);
      }
      return shotRes;
    }
    return 0;
  }

  // vfunc_57 @ 0xff5e20 — GetRenderSortOffset
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0x1026ec0 — CanBeTargetedByZombieEat
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x1026ec8 — CanBeDamagedByZombies
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x1026ed0 — IsPlantIncapacitated
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1026ed4 — IsPlantUntargetableLow
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xff6420 — SyncPlantAnimRigClips / OnAnimStoppedCallback
  // Routes "attack_start" -> sub_ff54a8(11), "attack_loop" -> replay via sub_ff6028("onAnimStoppedCallback"), and "attack_end" -> destroy via sub_1273244.
  syncPlantAnimRigClips(stoppedClipName = "", board = null) {
    const clip = String(stoppedClipName || "");
    const b = this._getBoard(board);
    if (clip.includes("attack_start")) {
      return this.resolveTransitionPlantHeathSeekerState(11, b);
    }
    if (clip.includes("attack_loop")) {
      const rig = (this.m_plant && typeof this.m_plant.ensureAnimRig === "function") ? this.m_plant.ensureAnimRig() : {};
      const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");
      return this.resolvePlayAttackLoop(rig, delegate);
    }
    if (clip.includes("attack_end")) {
      return this.destroyOwningPlant(this.m_plant, 0, b);
    }
    return this;
  }
}

export class HeathSeekerProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.DartCount = Number(objdata.DartCount ?? 5) | 0; // +0x1c4
    this.DartStartOffset = Number(objdata.DartStartOffset ?? 40) | 0; // +0x1c8
    this.DartSlotDegree = Number(objdata.DartSlotDegree ?? 25) | 0; // +0x1cc
    this.PiercingDamage = Number(objdata.PiercingDamage ?? 40) | 0; // +0x1d0
    this.FinalDamage = Number(objdata.FinalDamage ?? 300) | 0; // +0x1d4
    this.MaxTargets = Number(objdata.MaxTargets ?? 3) | 0; // +0x1d8
    this.DartsDiffTime = Number(objdata.DartsDiffTime ?? 0.2); // +0x1dc
  }
}

RtClassRegistry.registerOopClass("HeathSeekerProps", HeathSeekerProps, "PlantPropertySheet");
RtClassRegistry.registerOopClass("PlantHeathSeeker", PlantHeathSeeker, "PlantFramework", PlantHeathSeeker.binaryMetadata);
export default PlantHeathSeeker;
