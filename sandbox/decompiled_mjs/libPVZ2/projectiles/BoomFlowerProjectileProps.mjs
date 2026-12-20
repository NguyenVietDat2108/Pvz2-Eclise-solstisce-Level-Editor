/**
 * BoomFlowerProjectileProps extends ProjectilePropertySheet
 * Hierarchy: BoomFlowerProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoomFlowerProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.BalloonLifetime = 60;
        this.BalloonMaxMerge = 1;
    }

    getRtClass() {
        if (!BoomFlowerProjectileProps._cachedRtClass) {
            BoomFlowerProjectileProps._cachedRtClass = RtClass.create("BoomFlowerProjectileProps", ProjectilePropertySheet.getStaticClass());
            BoomFlowerProjectileProps.registerReflection();
        }
        return BoomFlowerProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BoomFlowerProjectileProps", 648);
        }
    }

}
