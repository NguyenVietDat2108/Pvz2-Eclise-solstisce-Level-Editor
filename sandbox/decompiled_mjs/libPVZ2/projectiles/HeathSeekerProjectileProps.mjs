/**
 * HeathSeekerProjectileProps extends ProjectilePropertySheet
 * Hierarchy: HeathSeekerProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HeathSeekerProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.MaxRotationsPerSecond = 2.5;
        this.Lifetime = 5.0;
    }

    getRtClass() {
        if (!HeathSeekerProjectileProps._cachedRtClass) {
            HeathSeekerProjectileProps._cachedRtClass = RtClass.create("HeathSeekerProjectileProps", ProjectilePropertySheet.getStaticClass());
            HeathSeekerProjectileProps.registerReflection();
        }
        return HeathSeekerProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HeathSeekerProjectileProps", 648);
        }
    }

}
