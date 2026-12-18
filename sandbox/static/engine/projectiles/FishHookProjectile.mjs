/**
 * FishHookProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so FishHookProjectile.
 * RTTI Inheritance: FishHookProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242cef8 (53 virtual slots)
 * Bound Solstice Entities: FishHookDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class FishHookProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242cef8",
    virtualSlotCount: 53,
    rttiChain: [
      "FishHookProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["FishHookDefault"],
    referencedClipsAndEvents: ["Play_Zomb_Beach_Fisher_Hook_Impact"],
  });

  constructor(...args) {
    super(...args);
    this.i32_174 = 0; // +0x174: hook state (0=flying, 1=latched, 2=pulling, 3=bouncing back)
    this.f32_178 = 0.0; // +0x178: pull/bounce start X
    this.f32_17c = 0.0; // +0x17c: pull/bounce start Y
    this.f32_180 = 0.0; // +0x180: pull/bounce target X
    this.f32_184 = 0.0; // +0x184: pull/bounce target Y
    this.f32_188 = 0.0; // +0x188: pull/bounce elapsed time
    this.f32_18c = 0.5; // +0x18c: pull/bounce duration
    this.m_hookedPlants = [];
    this.m_hookDelegate = null;
  }

  // vfunc_12 @ 0xd539d4
  onRemovedFromBoard(board) {
    if (this.isHookDelegateBound(this.m_hookDelegate)) {
      const owner = this.resolveHookDelegateOwner(this.m_hookDelegate);
      if (owner && typeof owner.onFishHookComplete === "function") {
        owner.onFishHookComplete(this);
      }
      const emptyHandle = this.createWeakPtrHandle();
      this.assignWeakPtr(this, emptyHandle);
      this.clearHookDelegateMethodBuffer(this.m_hookDelegate);
    }
    for (let i = 0; i < this.m_hookedPlants.length; i++) {
      const plant = this.resolveWeakPtr(this.m_hookedPlants[i]) || this.m_hookedPlants[i];
      if (plant && typeof plant === "object") {
        plant.u8_129 = 0;
        plant.beingHooked = false;
      }
    }
    this.m_hookedPlants.length = 0;
    return super.onRemovedFromBoard ? super.onRemovedFromBoard(board) : undefined;
  }

  // vfunc_29 @ 0xd532f4
  updateEntity(dt = 1 / 60) {
    const step = Number.isFinite(dt) && dt > 0 ? dt : 1 / 60;
    if (this.i32_174 === 2 || this.i32_174 === 3) {
      this.f32_188 += step;
      const duration = this.f32_18c > 0 ? this.f32_18c : 0.5;
      const t = Math.max(0.0, Math.min(1.0, this.f32_188 / duration));
      const curX = this.evaluateEasingCurve(this.f32_178, this.f32_180, t, 3);
      const curY = this.evaluateEasingCurve(this.f32_17c, this.f32_184, t, 3);
      this.posX = curX;
      this.posY = curY;
      this.m_position.x = curX;
      this.m_position.y = curY;

      if (this.i32_174 === 2) {
        for (let i = 0; i < this.m_hookedPlants.length; i++) {
          const plant = this.resolveWeakPtr(this.m_hookedPlants[i]) || this.m_hookedPlants[i];
          if (plant && typeof plant === "object") {
            const pullAnchor = this.computeHookedPlantPullTarget(plant);
            plant.posX = curX + pullAnchor.offsetX;
            plant.posY = curY + pullAnchor.offsetY;
          }
        }
      }

      if (t >= 1.0) {
        if (this.isHookDelegateBound(this.m_hookDelegate)) {
          const owner = this.resolveHookDelegateOwner(this.m_hookDelegate);
          if (owner && typeof owner.onFishHookComplete === "function") {
            owner.onFishHookComplete(this);
          }
          const emptyHandle = this.createWeakPtrHandle();
          this.assignWeakPtr(this, emptyHandle);
          this.clearHookDelegateMethodBuffer(this.m_hookDelegate);
        }
        this.m_dead = true;
      }
      return undefined;
    }
    return super.updateEntity ? super.updateEntity(step) : undefined;
  }

  // vfunc_35 @ 0xd52e70
  onTargetImpact(target) {
    this.haltFishHookFlightVelocity();
    const isPlantGroupTarget =
      Boolean(target) &&
      ((typeof target.isKindOf === "function" && target.isKindOf("PlantGroup")) ||
        target.m_rtClass === "PlantGroup" ||
        Array.isArray(target.plants) ||
        target.col != null);

    if (!isPlantGroupTarget || this.isPlantGroupImmuneToFishHook(target)) {
      const startX = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 0);
      const startY = Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? 0);
      this.i32_174 = 3;
      this.f32_178 = startX;
      this.f32_17c = startY;
      this.f32_180 = startX + 10.0;
      this.f32_184 = startY + 30.0;
      this.f32_188 = 0.0;
      this.f32_18c = 0.5;
      this.playFisherHookImpactAudio("Play_Zomb_Beach_Fisher_Hook_Impact");
      return true;
    }

    const captured = this.captureHookedPlantsFromTarget(target);
    if (captured.length > 0) {
      this.relocateHookedPlantOneCellRight(target, captured);
    }

    if (this.isHookDelegateBound(this.m_hookDelegate)) {
      const owner = this.resolveHookDelegateOwner(this.m_hookDelegate);
      if (owner && typeof owner.onFishHookLatched === "function") {
        owner.onFishHookLatched(this, captured);
      }
      const emptyHandle = this.createWeakPtrHandle();
      this.assignWeakPtr(this, emptyHandle);
      this.clearHookDelegateMethodBuffer(this.m_hookDelegate);
    }
    return true;
  }

  // sub_5c767c @ 0x5c767c
  isHookDelegateBound(delegate) {
    return Boolean(delegate && (delegate.target || delegate.methodName));
  }

  // sub_5c967c @ 0x5c967c
  resolveHookDelegateOwner(delegate) {
    if (!delegate) return null;
    return this.resolveWeakPtr(delegate.target) || delegate.target || null;
  }

  // sub_5c4644 @ 0x5c4644
  clearHookDelegateMethodBuffer(delegate) {
    if (delegate && typeof delegate === "object") {
      delegate.methodName = "";
      delegate.target = null;
    }
    return true;
  }

  // sub_d52c08 @ 0xd52c08
  computeHookedPlantPullTarget(plant) {
    const { CELL_W = 64 } = getApkShared() || {};
    const targetCol = Math.min(8, (plant?.col ?? 0) + 1);
    return { targetCol, offsetX: 0.0, offsetY: 0.0, stepWidth: CELL_W };
  }

  // sub_c9f150 @ 0xc9f150
  haltFishHookFlightVelocity() {
    this.i32_118 = 0;
    if (this.m_velocity) {
      this.m_velocity.x = 0.0;
      this.m_velocity.y = 0.0;
      this.m_velocity.z = 0.0;
    }
    return true;
  }

  // sub_1338604 @ 0x1338604
  isPlantGroupImmuneToFishHook(target) {
    if (!target) return true;
    const pid = String(target.id || target.typeName || "").toLowerCase();
    if (pid === "infinut" && target.plantFoodShieldActive) {
      return true;
    }
    return Boolean(target.unhookable || target.immuneToFishHook);
  }

  // sub_a38d18 @ 0xa38d18
  playFisherHookImpactAudio(soundEvent) {
    if (typeof this.playSoundEvent === "function") {
      return this.playSoundEvent(soundEvent);
    }
    this.m_lastSoundEvent = soundEvent;
    return soundEvent;
  }

  // sub_d541fc @ 0xd541fc
  captureHookedPlantsFromTarget(target) {
    const list = Array.isArray(target?.plants) ? target.plants : [target];
    const { CELL_W = 64 } = getApkShared() || {};
    const startX = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 0);
    const startY = Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? 0);
    this.i32_174 = 2;
    this.f32_178 = startX;
    this.f32_17c = startY;
    this.f32_180 = startX + CELL_W;
    this.f32_184 = startY;
    this.f32_188 = 0.0;
    this.f32_18c = 0.35;
    this.m_hookedPlants = [];
    for (let i = 0; i < list.length; i++) {
      const p = list[i];
      if (!p) continue;
      p.u8_129 = 1;
      p.beingHooked = true;
      this.m_hookedPlants.push(p);
    }
    return this.m_hookedPlants;
  }

  // sub_13392c4 @ 0x13392c4
  relocateHookedPlantOneCellRight(_group, plants) {
    const { COLS = 9 } = getApkShared() || {};
    for (let i = 0; i < plants.length; i++) {
      const p = plants[i];
      if (!p || !Number.isFinite(p.col)) continue;
      p.col += 1;
      if (p.col >= COLS) {
        p.hp = 0;
        p.dead = true;
      }
    }
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "FishHookProjectile",
  FishHookProjectile,
  "Projectile",
  FishHookProjectile.binaryMetadata
);
export default FishHookProjectile;
