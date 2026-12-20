/**
 * ThreepeaterProjectile extends Projectile
 * Hierarchy: ThreepeaterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ThreepeaterProjectile extends Projectile {
    constructor() {
        super();
        this.normalMotion = null;
    }

    getRtClass() {
        if (!ThreepeaterProjectile._cachedRtClass) {
            ThreepeaterProjectile._cachedRtClass = RtClass.create("ThreepeaterProjectile", Projectile.getStaticClass());
            ThreepeaterProjectile.registerReflection();
        }
        return ThreepeaterProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        this.normalMotion = 0;
        return;
    }

    initializeTrajectory(duration) {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = this;
        computedMetric = duration;
        if (result.normalMotion != 0) {
            return Projectile.prototype.initializeTrajectory.call();
        }
        workItem = Memory.readInt32(result, 144);
        computedMetricNext = Memory.readFloat32(result, 148);
        if (computedMetricNext < 0.0) {
            if ((workItemNext & 8) == 0) {
                Memory.writeInt32(result, 144, (workItem));
                Memory.writeInt32(result, 148, (BitUtils.toUint32Bits(computedMetricNext)));
                return Projectile.prototype.initializeTrajectory.call(result);
            }
            computedMetricNext = (computedMetric * 850.0) + computedMetricNext;
            if (computedMetricNext >= 0.0) {
                Memory.writeInt32(result, 144, (workItem));
                Memory.writeInt32(result, 148, 0);
                return Projectile.prototype.initializeTrajectory.call(result);
            }
            Memory.writeInt32(result, 144, (workItem));
            Memory.writeInt32(result, 148, (BitUtils.toUint32Bits(computedMetricNext)));
            return Projectile.prototype.initializeTrajectory.call(result);
        }
        computedMetricNext = computedMetricNext + (computedMetric * -850.0);
        if (computedMetricNext > 0.0) {
            Memory.writeInt32(result, 144, (workItem));
            Memory.writeInt32(result, 148, (BitUtils.toUint32Bits(computedMetricNext)));
            return Projectile.prototype.initializeTrajectory.call(result);
        }
        Memory.writeInt32(result, 144, (workItem));
        Memory.writeInt32(result, 148, 0);
        return Projectile.prototype.initializeTrajectory.call(result);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ThreepeaterProjectile", 376);
        }
    }

}
