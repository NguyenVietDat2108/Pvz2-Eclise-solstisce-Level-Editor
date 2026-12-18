/**
 * BlueberryZapCloud.mjs
 * Pure ES6 implementation of libPVZ2.so BlueberryZapCloud.
 * RTTI Inheritance: BlueberryZapCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243f790 (58 virtual slots)
 * Bound Solstice Entities: (Electric Blueberry zap cloud entity)
 */
import { CloudBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLOAT_MAX_SENTINEL = 3.4028235e38;
const ALLOWED_CONDITION_TARGET_GRID_ITEMS = Object.freeze([
  "zombietarget_birthday_present",
  "zombietarget_iceblock",
  "zombietarget_stoneblock",
]);

export class BlueberryZapCloud extends CloudBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f790",
    virtualSlotCount: 58,
    rttiChain: [
      "BlueberryZapCloud",
      "CloudBase",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "Play_Plant_LightningReed_Nitro_Storm",
      "onAttackFinished",
      "onDieFinished",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_b8 = 0; // +0xb8: current cloud attack phase
    this.f32_d8 = FLOAT_MAX_SENTINEL; // +0xd8: cloud active dissipate deadline
    this.u8_dc = 0; // +0xdc: cloud active movement/attack gate
    this.m_rigHandle = null;
  }

  // vfunc_9 @ 0xf0c488
  onAddedToBoard(board) {
    if (super.onAddedToBoard) {
      super.onAddedToBoard(board);
    }
    const pamRes = this.lookupZapCloudPopAnimResource();
    const rigInstance = this.instantiateZapCloudPopAnimRig(pamRes, "PopAnimRig");
    const weakRig = this.wrapWeakPtr(rigInstance);
    this.m_rigHandle = this.assignWeakPtr(this, weakRig);
    this.m_animRig = rigInstance;
    this.enterInitialCloudAttackPhase(4);
    this.u8_dc = 0;
  }

  // vfunc_27 @ 0xf0ce7c
  drawBody(graphics) {
    this.pushGraphicsState(graphics);
    const drawOffset = this.initBoardQueryRect(95.0, 170.0, 0, 0);
    const xform = this.initSexyTransform2D();
    this.setIdentityTransform2D(xform);
    const rig = this.resolveWeakPtr(this.m_rigHandle) || this.m_animRig;
    this.renderZapCloudPopAnimRig(graphics, rig, xform, drawOffset);
    this.popGraphicsState(graphics);
  }

  // vfunc_50 @ 0xf0d040
  canTargetEntity(entity) {
    if (!entity) return false;
    if (this.hasZombieConditionFlag(entity, 31)) return false;
    if (this.hasZombieConditionFlag(entity, 34)) return false;
    if (this.hasZombieConditionFlag(entity, 60)) return false;
    if (!this.isZapTargetNotSuspended(entity)) return false;
    if (!this.isZapTargetConditionEligible(entity)) return false;
    return true;
  }

  // vfunc_51 @ 0xf0d0ac
  selectBestCloudTarget(candidates = null) {
    const board = this.m_board || this.board || null;
    const pool = Array.isArray(candidates)
      ? candidates
      : [
          ...(Array.isArray(board?.zombies) ? board.zombies : []),
          ...(Array.isArray(board?.gridItems) ? board.gridItems : []),
        ];

    const props = this.m_props || {};
    const basicBucket = this.createCloudTargetBucket(Number(props.BasicZombieWeight ?? 40));
    const specialBucket = this.createCloudTargetBucket(Number(props.SpecialZombieWeight ?? 40));
    const gargBucket = this.createCloudTargetBucket(Number(props.GargantuarWeight ?? 20));
    const dmgInfo = this.buildLightningDamageInfo();

    for (let i = 0; i < pool.length; i++) {
      const ent = pool[i];
      if (!ent || (Number.isFinite(ent.hp) && ent.hp <= 0)) continue;
      if (((ent.m_cloudLockFlags | 0) & 0x2000000) !== 0) continue;

      const rtName = String(ent.m_rtClass || ent.constructor?.name || "");
      const isCondGridItem =
        (typeof ent.isKindOf === "function" && ent.isKindOf("GridItemZombieConditionTarget")) ||
        rtName === "GridItemZombieConditionTarget" ||
        Boolean(ent.isZombieCondTarget);

      if (isCondGridItem) {
        if (this.matchesConditionTargetGridItemType(ent, ALLOWED_CONDITION_TARGET_GRID_ITEMS)) {
          this.appendEntityListItem(specialBucket.items, ent);
        }
        continue;
      }

      const zRtClass = this.getZombieRtClass(ent) || rtName;
      if (
        zRtClass === "ZombieZombossMech" ||
        zRtClass === "ZombieGeneralBase" ||
        (typeof ent.isKindOf === "function" &&
          (ent.isKindOf("ZombieZombossMech") || ent.isKindOf("ZombieGeneralBase"))) ||
        ent.isBoss ||
        ent.isZomboss ||
        ent.isGeneral
      ) {
        continue;
      }

      if (!this.canTargetEntity(ent)) continue;
      if (!this.canTargetReceiveLightningDamage(ent, dmgInfo)) continue;

      const isGarg =
        zRtClass === "ZombieGargantuar" ||
        (typeof ent.isKindOf === "function" && ent.isKindOf("ZombieGargantuar")) ||
        Boolean(ent.isGargantuar);

      if (isGarg) {
        this.appendEntityListItem(gargBucket.items, ent);
      } else if (ent.isBasic) {
        this.appendEntityListItem(basicBucket.items, ent);
      } else {
        this.appendEntityListItem(specialBucket.items, ent);
      }
    }

    const activeBuckets = [basicBucket, specialBucket, gargBucket].filter((b) => b.items.length > 0);
    if (activeBuckets.length === 0) {
      return null;
    }

    const totalWeight = this.computeWeightedTargetPoolTotal(activeBuckets);
    const rngState = this.getMt19937RngState();
    // MT19937 uniform [Min..Max] weighted bucket & target index selection (0x5ccfd0 / 0x1557fc0)
    let roll = this.drawUniformFloatFromRng(rngState, totalWeight);
    let chosenBucket = activeBuckets[activeBuckets.length - 1];
    for (let i = 0; i < activeBuckets.length; i++) {
      roll -= activeBuckets[i].weight;
      if (roll <= 0) {
        chosenBucket = activeBuckets[i];
        break;
      }
    }

    const pickIdx = this.drawUniformIndexFromRng(rngState, chosenBucket.items.length);
    const chosenTarget = chosenBucket.items[pickIdx] || null;
    if (chosenTarget) {
      chosenTarget.m_cloudLockFlags = (chosenTarget.m_cloudLockFlags | 0) | 0x2000000;
    }
    return chosenTarget;
  }

  // vfunc_53 @ 0xf0c81c
  updateCloudActive(dt = 1 / 60) {
    if (this.u8_dc !== 0) {
      return super.updateCloudActive ? super.updateCloudActive(dt) : undefined;
    }
    return undefined;
  }

  // vfunc_54 @ 0xf0c56c
  executeCloudAttackPhase(phase) {
    const p = phase | 0;
    this.i32_b8 = p;
    const rig = this.resolveWeakPtr(this.m_rigHandle) || this.m_animRig;
    if (p === 2) {
      this.playAnimRigClipOnce(rig, "idle");
    } else if (p === 3) {
      this.playSoundEvent("Play_Plant_LightningReed_Nitro_Storm");
    } else if (p === 4) {
      this.playAnimRigClip(rig, "start");
    }
    return p;
  }

  // vfunc_55 @ 0xf0c82c
  beginCloudAttackAnim() {
    this.u8_dc = 0;
    const rig = this.resolveWeakPtr(this.m_rigHandle) || this.m_animRig;
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate("onAttackFinished", weakSelf);
    return this.playZapCloudCallbackRigClip(rig, "attack", delegate);
  }

  // vfunc_56 @ 0x101d81c
  getCloudTargetQueryMask() {
    return 4160;
  }

  // vfunc_57 @ 0xf0cc5c
  beginCloudDissipateAnim() {
    this.u8_dc = 0;
    this.f32_d8 = FLOAT_MAX_SENTINEL;
    const rig = this.resolveWeakPtr(this.m_rigHandle) || this.m_animRig;
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate("onDieFinished", weakSelf);
    return this.playZapCloudCallbackRigClip(rig, "die", delegate);
  }

  // sub_5ec290 @ 0x5ec290
  lookupZapCloudPopAnimResource() {
    const props = this.m_props || {};
    return props.CloudPopAnim || "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_GENERAL";
  }

  // sub_9da144 @ 0x9da144
  instantiateZapCloudPopAnimRig(pamRes, rigClassName) {
    const ctor = RtClassRegistry.get(rigClassName);
    if (typeof ctor === "function") {
      const rig = new ctor(this);
      rig.m_resourceId = pamRes;
      return rig;
    }
    return { m_rtClass: rigClassName, m_resourceId: pamRes, play(clip) { this.currentClip = clip; } };
  }

  // sub_a48008 @ 0xa48008
  enterInitialCloudAttackPhase(initialPhase) {
    this.i32_b8 = initialPhase | 0;
    return this.executeCloudAttackPhase(this.i32_b8);
  }

  // sub_9dd6b0 @ 0x9dd6b0
  renderZapCloudPopAnimRig(graphics, rig, transform, offsetRect) {
    if (rig && typeof rig.draw === "function") {
      rig.draw(graphics, transform, offsetRect);
      return true;
    }
    return Boolean(rig);
  }

  // sub_c4ce38 @ 0xc4ce38
  isZapTargetNotSuspended(entity) {
    const flags = entity?.u8_172 | 0;
    return !(((flags >> 2) & 1) || entity?.banished || entity?.untargetable);
  }

  // sub_c4cdf4 @ 0xc4cdf4
  isZapTargetConditionEligible(entity) {
    return !(entity?.hypnotized || entity?.iceCubed || entity?.sapped || entity?.gummed);
  }

  // sub_8724e8 @ 0x8724e8
  matchesConditionTargetGridItemType(entity, allowedList) {
    const typeId = String(entity?.typeName || entity?.id || entity?.gridItemType || "").toLowerCase();
    for (let i = 0; i < allowedList.length; i++) {
      if (typeId === allowedList[i]) {
        return true;
      }
    }
    return false;
  }

  // sub_1039ecc @ 0x1039ecc
  createCloudTargetBucket(weight) {
    const safeWeight = Number.isFinite(weight) && weight > 0 ? weight : 1.0;
    return { weight: safeWeight, items: [] };
  }

  // sub_70b01c @ 0x70b01c
  computeWeightedTargetPoolTotal(buckets) {
    let sum = 0.0;
    for (let i = 0; i < buckets.length; i++) {
      if (buckets[i].items.length > 0) {
        sum += buckets[i].weight;
      }
    }
    return sum > 0 ? sum : 1.0;
  }

  // sub_5ccfd0 @ 0x5ccfd0
  drawUniformFloatFromRng(rngState, maxVal) {
    // MT19937 uniform [Min..Max] float draw in [0, maxVal)
    const upper = Number.isFinite(maxVal) && maxVal > 0 ? maxVal : 1.0;
    if (rngState && typeof rngState.nextFloat === "function") {
      return rngState.nextFloat() * upper;
    }
    return Math.random() * upper;
  }

  // sub_1557fc0 @ 0x1557fc0
  drawUniformIndexFromRng(rngState, count) {
    // MT19937 uniform [Min..Max] integer draw in [0, count - 1]
    const n = Math.max(1, count | 0);
    if (rngState && typeof rngState.nextInt === "function") {
      return Math.abs(rngState.nextInt(n)) % n;
    }
    return Math.floor(Math.random() * n);
  }

  // sub_603560 @ 0x603560
  buildLightningDamageInfo() {
    const props = this.m_props || {};
    const damage = Number(props.ZapDamage ?? 50000);
    return { amount: damage, flags: 32, element: "lightning" };
  }

  // sub_c46588 @ 0xc46588
  canTargetReceiveLightningDamage(target, dmgInfo) {
    if (!target || !dmgInfo) return false;
    if (target.immuneToLightning) return false;
    return true;
  }

  // sub_9dbdb8 @ 0x9dbdb8
  playZapCloudCallbackRigClip(rig, clipName, delegate) {
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  onAttackFinished() {
    this.u8_dc = 1;
    this.executeCloudAttackPhase(2);
  }

  onDieFinished() {
    this.m_dead = true;
  }
}

RtClassRegistry.registerOopClass(
  "BlueberryZapCloud",
  BlueberryZapCloud,
  "CloudBase",
  BlueberryZapCloud.binaryMetadata
);
export default BlueberryZapCloud;
