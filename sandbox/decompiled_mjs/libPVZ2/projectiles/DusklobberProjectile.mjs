/**
 * DusklobberProjectile extends Projectile
 * Hierarchy: DusklobberProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DusklobberProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!DusklobberProjectile._cachedRtClass) {
            DusklobberProjectile._cachedRtClass = RtClass.create("DusklobberProjectile", Projectile.getStaticClass());
            DusklobberProjectile.registerReflection();
        }
        return DusklobberProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
