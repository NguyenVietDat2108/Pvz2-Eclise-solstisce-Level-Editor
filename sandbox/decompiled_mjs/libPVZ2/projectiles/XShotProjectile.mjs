/**
 * XShotProjectile extends Projectile
 * Hierarchy: XShotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class XShotProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!XShotProjectile._cachedRtClass) {
            XShotProjectile._cachedRtClass = RtClass.create("XShotProjectile", Projectile.getStaticClass());
            XShotProjectile.registerReflection();
        }
        return XShotProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onProjectileExpired() {
        this.rotation = 0;
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("XShotProjectile", 376);
        }
    }

}
