/**
 * PokraProjectile extends Projectile
 * Hierarchy: PokraProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PokraProjectile extends Projectile {
    constructor() {
        super();
        this.targetsAlreadyHit = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PokraProjectile._cachedRtClass) {
            PokraProjectile._cachedRtClass = RtClass.create("PokraProjectile", Projectile.getStaticClass());
            PokraProjectile.registerReflection();
        }
        return PokraProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PokraProjectile.ClassDescriptor;
        this.secondaryInterface = PokraProjectile.ClassDescriptor + 456;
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
        this.classDescriptor = PokraProjectile.ClassDescriptor;
        this.secondaryInterface = PokraProjectile.ClassDescriptor + 456;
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
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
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
        if (this.cachedHandle == workItemNext) {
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
            super.onImpactTarget(target);
        }
        return 0;
    }

    onReachedApex() {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = this;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetsAlreadyHit;
        if (result.cachedHandle != result.targetsAlreadyHit) {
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
            ReflectionRegistry.registerClass("PokraProjectile", 400);
        }
    }

}
