/**
 * FishHookProjectileProps extends ProjectilePropertySheet
 * Hierarchy: FishHookProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class FishHookProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!FishHookProjectileProps._cachedRtClass) {
            FishHookProjectileProps._cachedRtClass = RtClass.create("FishHookProjectileProps", ProjectilePropertySheet.getStaticClass());
            FishHookProjectileProps.registerReflection();
        }
        return FishHookProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("FishHookProjectileProps", 640);
        }
    }

}
