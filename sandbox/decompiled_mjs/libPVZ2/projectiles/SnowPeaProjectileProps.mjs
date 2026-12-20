/**
 * SnowPeaProjectileProps extends ProjectilePropertySheet
 * Hierarchy: SnowPeaProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SnowPeaProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.LinearAOE = 1.0;
    }

    getRtClass() {
        if (!SnowPeaProjectileProps._cachedRtClass) {
            SnowPeaProjectileProps._cachedRtClass = RtClass.create("SnowPeaProjectileProps", ProjectilePropertySheet.getStaticClass());
            SnowPeaProjectileProps.registerReflection();
        }
        return SnowPeaProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("SnowPeaProjectileProps", 648);
        }
    }

}
