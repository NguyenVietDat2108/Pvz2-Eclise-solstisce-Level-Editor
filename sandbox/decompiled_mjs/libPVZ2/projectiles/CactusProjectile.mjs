/**
 * CactusProjectile extends Projectile
 * Hierarchy: CactusProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CactusProjectile extends Projectile {
    constructor() {
        super();
        this.currentPierceChance = null;
        this.targetsAlreadyHit = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!CactusProjectile._cachedRtClass) {
            CactusProjectile._cachedRtClass = RtClass.create("CactusProjectile", Projectile.getStaticClass());
            CactusProjectile.registerReflection();
        }
        return CactusProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = CactusProjectile.ClassDescriptor;
        this.secondaryInterface = CactusProjectile.ClassDescriptor + 456;
        workItem = this.targetsAlreadyHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyHit;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = CactusProjectile.ClassDescriptor;
        this.secondaryInterface = CactusProjectile.ClassDescriptor + 456;
        workItem = this.targetsAlreadyHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyHit;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let isMatch = 0, randomRoll = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, props = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItem = target + 8;
        workItemNext = this.targetsAlreadyHit;
        workItemAlt = this.cachedHandle;
        do {
            shouldJumpSecond = false;
            if (workItemAlt != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        if (workItemAlt != workItemNext) {
            result = 0;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            result = this.cachedHandle;
            if (result < this.cachedHandleSecondary) {
                WeakRef.copyHandle(result, entityWeakRef);
                this.cachedHandle = this.cachedHandle + 8;
            } else {
                Engine.executeHelperVariant169(this.targetsAlreadyHit, entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(CactusProjectile.staticDescriptorPrimary));
            queryResult = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(entityWeakRef, queryResult, entityWeakRef);
            super.onImpactTarget(target);
            if (this.currentPierceChance > randomRoll) {
                props = Projectile.getPropertySheet(this);
                computedMetric = simd_scvtf(Memory.readFloat32(props, 644));
                this.currentPierceChance = this.currentPierceChance - computedMetric;
                result = 0;
            } else {
                Board.attachEffectToEntity(this);
                result = 1;
            }
        }
        return result;
    }

    onReachedApex() {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let computedMetric = 0.0;
        let props = Projectile.getPropertySheet(this);
        computedMetric = simd_scvtf(Memory.readFloat32(props, 640));
        this.currentPierceChance = computedMetric;
        result = props;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetsAlreadyHit;
        if (entityWeakRef != workItem) {
            do {
                queryResult = WeakRef.clear(entityWeakRef - 8);
                result = queryResult;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CactusProjectile", 400);
        }
    }

}
