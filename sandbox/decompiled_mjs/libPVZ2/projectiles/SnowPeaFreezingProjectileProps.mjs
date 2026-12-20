/**
 * SnowPeaFreezingProjectileProps extends ProjectilePropertySheet
 * Hierarchy: SnowPeaFreezingProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SnowPeaFreezingProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.LinearAOE = 1.0;
    }

    getRtClass() {
        if (!SnowPeaFreezingProjectileProps._cachedRtClass) {
            SnowPeaFreezingProjectileProps._cachedRtClass = RtClass.create("SnowPeaFreezingProjectileProps", ProjectilePropertySheet.getStaticClass());
            SnowPeaFreezingProjectileProps.registerReflection();
        }
        return SnowPeaFreezingProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("SnowPeaFreezingProjectileProps", 648);
        }
    }

}
