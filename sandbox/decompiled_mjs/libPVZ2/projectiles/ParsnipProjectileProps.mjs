/**
 * ParsnipProjectileProps extends ProjectilePropertySheet
 * Hierarchy: ParsnipProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ParsnipProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ChompsPerSecond = 1.0;
        this.DamagePerChomp = 100.0;
    }

    getRtClass() {
        if (!ParsnipProjectileProps._cachedRtClass) {
            ParsnipProjectileProps._cachedRtClass = RtClass.create("ParsnipProjectileProps", ProjectilePropertySheet.getStaticClass());
            ParsnipProjectileProps.registerReflection();
        }
        return ParsnipProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ParsnipProjectileProps", 648);
        }
    }

}
