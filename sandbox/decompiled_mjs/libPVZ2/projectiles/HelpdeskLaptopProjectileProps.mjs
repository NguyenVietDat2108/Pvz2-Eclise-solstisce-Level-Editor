/**
 * HelpdeskLaptopProjectileProps extends ProjectilePropertySheet
 * Hierarchy: HelpdeskLaptopProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HelpdeskLaptopProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!HelpdeskLaptopProjectileProps._cachedRtClass) {
            HelpdeskLaptopProjectileProps._cachedRtClass = RtClass.create("HelpdeskLaptopProjectileProps", ProjectilePropertySheet.getStaticClass());
            HelpdeskLaptopProjectileProps.registerReflection();
        }
        return HelpdeskLaptopProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HelpdeskLaptopProjectileProps", 640);
        }
    }

}
