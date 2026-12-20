/**
 * SandbagProjectileProps extends ProjectilePropertySheet
 * Hierarchy: SandbagProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SandbagProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ImpactRadiusX = 0;
        this.ImpactRadiusY = 0;
    }

    getRtClass() {
        if (!SandbagProjectileProps._cachedRtClass) {
            SandbagProjectileProps._cachedRtClass = RtClass.create("SandbagProjectileProps", ProjectilePropertySheet.getStaticClass());
            SandbagProjectileProps.registerReflection();
        }
        return SandbagProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("SandbagProjectileProps", 648);
        }
    }

}
