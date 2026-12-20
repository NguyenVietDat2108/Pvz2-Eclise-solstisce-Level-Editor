/**
 * StrawburstProjectile extends Projectile
 * Hierarchy: StrawburstProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class StrawburstProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!StrawburstProjectile._cachedRtClass) {
            StrawburstProjectile._cachedRtClass = RtClass.create("StrawburstProjectile", Projectile.getStaticClass());
            StrawburstProjectile.registerReflection();
        }
        return StrawburstProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget() {
        return 0;
    }

    applySplashDamage() {
        return this.checkCollisions(0);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StrawburstProjectile", 376);
        }
    }

}
