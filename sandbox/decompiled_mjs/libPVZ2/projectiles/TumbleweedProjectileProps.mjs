/**
 * TumbleweedProjectileProps extends BouncingAndRollingProjectileProps
 * Hierarchy: TumbleweedProjectileProps -> BouncingAndRollingProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TumbleweedProjectileProps extends BouncingAndRollingProjectileProps {
    constructor() {
        super();
        this.KnockbackTime = 0.0;
        this.KnockbackHeight = 0.0;
        this.TossChanceBuckets = {"Buckets": []};
        this.TossChance = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!TumbleweedProjectileProps._cachedRtClass) {
            TumbleweedProjectileProps._cachedRtClass = RtClass.create("TumbleweedProjectileProps", BouncingAndRollingProjectileProps.getStaticClass());
            TumbleweedProjectileProps.registerReflection();
        }
        return TumbleweedProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = TumbleweedProjectileProps.ClassDescriptor;
        result = this.TossChance;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.TossChanceBuckets = ClassBucketFilter.ClassDescriptor;
        workItem = this.TossChanceBuckets;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 40).destroy();
                    workItemNext = workItemNext - 40;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = TumbleweedProjectileProps.ClassDescriptor;
        result = this.TossChance;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.TossChanceBuckets = ClassBucketFilter.ClassDescriptor;
        workItem = this.TossChanceBuckets;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 40).destroy();
                    workItemNext = workItemNext - 40;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        if (!BouncingAndRollingProjectileProps._cachedRtClass) {
            BouncingAndRollingProjectileProps._cachedRtClass = RtClass.create("BouncingAndRollingProjectileProps", BouncingAndRollingProjectileProps.getStaticClass());
            BouncingAndRollingProjectileProps.registerReflection();
        }
        return BouncingAndRollingProjectileProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TumbleweedProjectileProps", 712);
        }
    }

}
