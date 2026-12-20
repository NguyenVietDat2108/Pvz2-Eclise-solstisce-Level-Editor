/**
 * ElectricPeaPlantfoodSubProjectile extends Projectile
 * Hierarchy: ElectricPeaPlantfoodSubProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ElectricPeaPlantfoodSubProjectile extends Projectile {
    constructor() {
        super();
        this.ignoreTarget = null;
        this.initialVelocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.finalVelocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.tweenAmount = null;
    }

    getRtClass() {
        if (!ElectricPeaPlantfoodSubProjectile._cachedRtClass) {
            ElectricPeaPlantfoodSubProjectile._cachedRtClass = RtClass.create("ElectricPeaPlantfoodSubProjectile", Projectile.getStaticClass());
            ElectricPeaPlantfoodSubProjectile.registerReflection();
        }
        return ElectricPeaPlantfoodSubProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ElectricPeaPlantfoodSubProjectile.ClassDescriptor;
        this.secondaryInterface = ElectricPeaPlantfoodSubProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.ignoreTarget);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ElectricPeaPlantfoodSubProjectile.ClassDescriptor;
        this.secondaryInterface = ElectricPeaPlantfoodSubProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.ignoreTarget);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let computedMetricAux = 0, computedMetricExtra = 0, vl5_3_x = 0, vl5_4_y = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let props = Projectile.getPropertySheet(this);
        timeMgr = props;
        let workItem = rt_dynamic_cast<ElectricPeaPlantfoodSubProps>timeMgr;
        result = workItem != null;
        computedMetricNext = Memory.readFloat32(workItem, 644);
        computedMetricAlt = this.tweenAmount;
        if (computedMetricAlt < Memory.readFloat32((((result & 1) != 0) ? timeMgr : 0) + 644)) {
            timeMgr = TimeManager.getInstance();
            computedMetric = ((computedMetricAlt + timeMgr.deltaTime) > computedMetricNext) ? computedMetricNext : (computedMetricAlt + timeMgr.deltaTime);
            this.tweenAmount = computedMetric;
            computedMetricAux = simd_pack_f32x2((Memory.readFloat32(this.finalVelocity) - this.initialVelocityX), (Memory.readFloat32(this.finalVelocity + 4) - this.initialVelocityY));
            computedMetricExtra = simd_pack_f32x2(((Memory.readFloat32(this.finalVelocity) - this.initialVelocityX) * (computedMetric / computedMetricNext)), ((Memory.readFloat32(this.finalVelocity + 4) - this.initialVelocityY) * (computedMetric / computedMetricNext)));
            vl5_3_x = this.initialVelocityX + ((Memory.readFloat32(this.finalVelocity) - this.initialVelocityX) * (computedMetric / computedMetricNext));
            vl5_4_y = this.initialVelocityY + ((Memory.readFloat32(this.finalVelocity + 4) - this.initialVelocityY) * (computedMetric / computedMetricNext));
            this.velocityX = vl5_3_x;
            this.velocityY = vl5_4_y;
            this.velocityZ = this.initialVelocityZ + ((computedMetric / computedMetricNext) * (this.finalVelocityZ - this.initialVelocityZ));
        }
        return result;
    }

    onImpactTarget(target) {
        let queryResult = 0, entityWeakRef = 0;
        let result = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let isMatch = WeakRef.areEqual(entityWeakRef, this.ignoreTarget);
        WeakRef.clear(entityWeakRef);
        if ((isMatch & 1) != 0) {
            result = 0;
        } else {
            queryResult = super.onImpactTarget(target);
            result = queryResult;
        }
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricPeaPlantfoodSubProps", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 416);
        }
    }

}
