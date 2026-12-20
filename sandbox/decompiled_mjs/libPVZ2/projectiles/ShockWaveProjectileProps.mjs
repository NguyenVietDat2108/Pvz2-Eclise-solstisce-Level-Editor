/**
 * ShockWaveProjectileProps extends ProjectilePropertySheet
 * Hierarchy: ShockWaveProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ShockWaveProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ShockWaveProjectileProps._cachedRtClass) {
            ShockWaveProjectileProps._cachedRtClass = RtClass.create("ShockWaveProjectileProps", ProjectilePropertySheet.getStaticClass());
            ShockWaveProjectileProps.registerReflection();
        }
        return ShockWaveProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ShockWaveProjectileProps", 640);
        }
    }

}
