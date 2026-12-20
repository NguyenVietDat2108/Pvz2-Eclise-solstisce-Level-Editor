/**
 * PennyPerkShockwaveProjectileProperties extends ProjectilePropertySheet
 * Hierarchy: PennyPerkShockwaveProjectileProperties -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PennyPerkShockwaveProjectileProperties extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PennyPerkShockwaveProjectileProperties._cachedRtClass) {
            PennyPerkShockwaveProjectileProperties._cachedRtClass = RtClass.create("PennyPerkShockwaveProjectileProperties", ProjectilePropertySheet.getStaticClass());
            PennyPerkShockwaveProjectileProperties.registerReflection();
        }
        return PennyPerkShockwaveProjectileProperties._cachedRtClass;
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
            ReflectionRegistry.registerClass("1", 640);
        }
    }

}
