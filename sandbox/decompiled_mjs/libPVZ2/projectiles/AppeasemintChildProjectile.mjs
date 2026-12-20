/**
 * AppeasemintChildProjectile extends Projectile
 * Hierarchy: AppeasemintChildProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class AppeasemintChildProjectile extends Projectile {
    constructor() {
        super();
        this.targetToIgnore = null;
    }

    getRtClass() {
        if (!AppeasemintChildProjectile._cachedRtClass) {
            AppeasemintChildProjectile._cachedRtClass = RtClass.create("AppeasemintChildProjectile", Projectile.getStaticClass());
            AppeasemintChildProjectile.registerReflection();
        }
        return AppeasemintChildProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = AppeasemintChildProjectile.ClassDescriptor;
        this.secondaryInterface = AppeasemintChildProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.targetToIgnore);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = AppeasemintChildProjectile.ClassDescriptor;
        this.secondaryInterface = AppeasemintChildProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.targetToIgnore);
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let queryResult = 0, entityWeakRef = 0;
        let result = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let isMatch = WeakRef.areEqual(entityWeakRef, this.targetToIgnore);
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
            ReflectionRegistry.registerClass("AppeasemintChildProjectile", 0);
        }
    }

}
