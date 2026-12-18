/**
 * GridItemGravestone.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestone.
 * RTTI Inheritance: GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b5308 (70 virtual slots)
 */
import { GridItemAnimation, RtClassRegistry } from "../core/SexyRtObject.mjs";

const GRAVE_STATE_INACTIVE = 0;
const GRAVE_STATE_RISING = 1;
const GRAVE_STATE_SETTLING = 2;
const GRAVE_STATE_ACTIVE = 3;

export class GridItemGravestone extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b5308",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "gravestone_egypt",
      "gravestone_tutorial",
      "gravestone_tutorial_iz",
      "gravestone_pirate",
      "gravestone_cowboy",
      "gravestone_future",
      "plasman_wall",
      "gravestone_dark",
      "eggOld",
      "gravestone_dino",
      "gravestone_iceage",
      "gravestone_eighties",
      "gravestone_lostcity",
      "sheepforce",
      "gravestone_1",
      "gravestone_2",
      "gravestone_3",
      "spend_100",
      "spend_250",
      "spend_500",
      "spend_1000",
      "spend_1500",
      "spend_2000",
      "spend_2500",
      "spend_3000",
      "spend_4000",
      "spend_5000",
    ],
    referencedClipsAndEvents: ["gravebuster"],
  });

  constructor(...args) {
    super(...args);
    this.i32_140 = this.i32_140 ?? GRAVE_STATE_ACTIVE;
    this.f32_160 = this.f32_160 ?? 0;
    this.damageStage = this.damageStage ?? 0;
    this.groundEffectRef = null;
  }

  // sub_8050d4 @ 0x8050d4
  _resolveGravestoneProps() {
    return this.props || {};
  }

  // sub_13ef0ac @ 0x13ef0ac
  _releaseGroundEffectComponent() {
    const prev = this.groundEffectRef;
    this.groundEffectRef = null;
    return prev === null;
  }

  // sub_1267240 @ 0x1267240
  _advanceGravestoneRiseAnimation(dt = 1 / 60) {
    const state = this.i32_140 | 0;
    if (state === GRAVE_STATE_INACTIVE || state === GRAVE_STATE_ACTIVE) {
      return state;
    }
    const props = this._resolveGravestoneProps();
    const riseDuration = Math.max(0.05, Number(props.SpawnEffectTime ?? 0.75));
    this.f32_160 = Number(this.f32_160 ?? 0) + Number(dt || 0);
    if (state === GRAVE_STATE_RISING && this.f32_160 >= riseDuration * 0.5) {
      this._setGravestoneLifecycleState(GRAVE_STATE_SETTLING);
    }
    if (this.f32_160 >= riseDuration) {
      this._setGravestoneLifecycleState(GRAVE_STATE_ACTIVE);
    }
    return this.i32_140;
  }

  // sub_1266cac @ 0x1266cac
  _playGravestoneAnimAndSyncDamageStage() {
    this.playGridItemDefaultAnim?.();
    const maxHp = Math.max(1, Number(this.maxHp ?? this._resolveGravestoneProps().Hitpoints ?? 700));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    const ratio = curHp / maxHp;
    this.damageStage = ratio <= 0.33 ? 2 : (ratio <= 0.66 ? 1 : 0);
    return this.damageStage;
  }

  // sub_1266de4 @ 0x1266de4
  _setGravestoneLifecycleState(nextState) {
    this.i32_140 = nextState | 0;
    if (this.i32_140 === GRAVE_STATE_ACTIVE) {
      this.emergeComplete = true;
    }
    return this.i32_140;
  }

  // sub_12676ac @ 0x12676ac
  _triggerGravestoneDamageFeedback(isDestroyed = false) {
    const props = this._resolveGravestoneProps();
    this.lastHitEffectPam = isDestroyed
      ? (props.DestroyedEffect ?? null)
      : (props.HitEffect ?? null);
    return Boolean(this.lastHitEffectPam || isDestroyed);
  }

  // vfunc_7 @ 0x1266af8
  initEntity(...args) {
    super.initEntity(...args);
    this.subscribeMessageEvent("GravestoneSpawnReady", () => {
      this._setGravestoneLifecycleState(GRAVE_STATE_ACTIVE);
    });
  }

  // vfunc_12 @ 0x1266fe4
  onRemovedFromBoard(...args) {
    this._releaseGroundEffectComponent();
    this.unsubscribeAllMessages();
    super.onRemovedFromBoard(...args);
  }

  // vfunc_20 @ 0x1267c24
  getCollisionRect(outRect = null) {
    const props = this._resolveGravestoneProps();
    const gridW = Math.max(1, Number(props.GridWidth ?? this.gridW ?? 1));
    const gridH = Math.max(1, Number(props.GridHeight ?? this.gridH ?? 1));
    const col = Number(this.col ?? this.gridX ?? 0);
    const row = Number(this.row ?? this.gridY ?? 0);
    const offsetX = Number(props.CollisionOffsetX ?? 0);
    const offsetY = Number(props.CollisionOffsetY ?? 0);
    const rect = outRect && typeof outRect === "object" ? outRect : {};
    rect.mX = 200 + col * 64 + offsetX;
    rect.mY = 160 + row * 76 + offsetY;
    rect.mWidth = gridW * 64;
    rect.mHeight = gridH * 76;
    return rect;
  }

  // vfunc_21 @ 0x804e58
  hasBoardCollision() {
    const activeState = this.i32_140 ?? GRAVE_STATE_ACTIVE;
    return (activeState | 0) !== GRAVE_STATE_INACTIVE;
  }

  // vfunc_24 @ 0x1267bfc
  getGridExtents(outExtents = null) {
    const props = this._resolveGravestoneProps();
    const width = Math.max(1, Number(props.GridWidth ?? this.gridW ?? 1));
    const height = Math.max(1, Number(props.GridHeight ?? this.gridH ?? 1));
    if (outExtents && typeof outExtents === "object") {
      outExtents.width = width;
      outExtents.height = height;
      return outExtents;
    }
    return { width, height };
  }

  // vfunc_29 @ 0x12671cc
  updateEntity(dt = 1 / 60) {
    this._advanceGravestoneRiseAnimation(dt);
    super.updateEntity(dt);
  }

  // vfunc_42 @ 0x804e68
  blocksPlantPlacement() {
    return true;
  }

  // vfunc_44 @ 0x1267bd4
  getRenderOrder() {
    const row = Number(this.row ?? this.gridY ?? 0);
    return this.computeRowLayerRenderOrder(401000, row, 0);
  }

  // vfunc_50 @ 0x804e70
  isDestroyableObstacle() {
    const activeState = this.i32_140 ?? GRAVE_STATE_ACTIVE;
    return (activeState | 0) !== GRAVE_STATE_INACTIVE;
  }

  // vfunc_52 @ 0x804e80
  isCrushableOrActiveObstacle() {
    const activeState = this.i32_140 ?? GRAVE_STATE_ACTIVE;
    return (activeState | 0) !== GRAVE_STATE_INACTIVE;
  }

  // vfunc_55 @ 0x1267098
  evaluatePlantingRestrictions(plantType, restrictionsOut = []) {
    super.evaluatePlantingRestrictions(plantType, restrictionsOut);
    const normalized = String(plantType || "").trim().toLowerCase();
    if (normalized === "gravebuster") {
      if ((this.i32_140 | 0) === GRAVE_STATE_ACTIVE && this.vfunc_69(plantType)) {
        return restrictionsOut;
      }
      this.appendEntityListItem(restrictionsOut, this.vfunc_68());
      return restrictionsOut;
    }
    this.appendEntityListItem(restrictionsOut, 6);
    return restrictionsOut;
  }

  // vfunc_61 @ 0x1266bb0
  updateGridItemSpecial() {
    const props = this._resolveGravestoneProps();
    const board = this.getActiveBoard();
    this._playGravestoneAnimAndSyncDamageStage();
    const immediateActive = !board || !props.SpawnEffectAnim;
    this._setGravestoneLifecycleState(immediateActive ? GRAVE_STATE_ACTIVE : GRAVE_STATE_RISING);
    this.setEntityStateFlags(2);
    if (immediateActive) {
      this.unsubscribeAllMessages();
    }
  }

  // vfunc_62 @ 0x1267934
  onDamaged(damageAmount = 0, damageFlags = 0) {
    const props = this._resolveGravestoneProps();
    const maxHp = Math.max(1, Number(this.maxHp ?? props.Hitpoints ?? 700));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    const rigClass = this.animRig?.rtClass || "GravestoneAnimRig";
    if (rigClass) {
      const ratio = curHp / maxHp;
      this.damageStage = ratio <= 0.33 ? 2 : (ratio <= 0.66 ? 1 : 0);
    }
    const destroyed = curHp <= 0 || Boolean(this.dead);
    this._triggerGravestoneDamageFeedback(destroyed, damageAmount, damageFlags);
    if (destroyed) {
      this.unsubscribeAllMessages();
      this._setGravestoneLifecycleState(GRAVE_STATE_INACTIVE);
    }
    return this.damageStage;
  }

  // vfunc_65 @ 0x804e90
  getGridSpan() {
    const props = this._resolveGravestoneProps();
    const cols = Math.max(1, Number(props.GridWidth ?? this.gridW ?? 1));
    const rows = Math.max(1, Number(props.GridHeight ?? this.gridH ?? 1));
    return { cols, rows };
  }

  // vfunc_66 @ 0x804eb8
  getMainPopAnimRig() {
    const props = this._resolveGravestoneProps();
    return this.animRig || props.PopAnim || null;
  }

  // vfunc_68 @ 0x1267090
  vfunc_68() {
    return 14;
  }

  // vfunc_69 @ 0x1267b80
  vfunc_69() {
    const props = this._resolveGravestoneProps();
    return props.CanBeBusted !== false;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemGravestone",
  GridItemGravestone,
  "GridItemAnimation",
  GridItemGravestone.binaryMetadata
);
export default GridItemGravestone;
