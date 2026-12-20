/**
 * PepperpultProjectile extends Projectile
 * Hierarchy: PepperpultProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PepperpultProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PepperpultProjectile._cachedRtClass) {
            PepperpultProjectile._cachedRtClass = RtClass.create("PepperpultProjectile", Projectile.getStaticClass());
            PepperpultProjectile.registerReflection();
        }
        return PepperpultProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
