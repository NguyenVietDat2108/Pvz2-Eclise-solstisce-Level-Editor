/**
 * BoulderProjectileProps extends ProjectilePropertySheet
 * Hierarchy: BoulderProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoulderProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.RollingVelocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.BounceElasticity = 0.3;
        this.BounceThreshold = 0.005;
    }

    getRtClass() {
        if (!BoulderProjectileProps._cachedRtClass) {
            BoulderProjectileProps._cachedRtClass = RtClass.create("BoulderProjectileProps", ProjectilePropertySheet.getStaticClass());
            BoulderProjectileProps.registerReflection();
        }
        return BoulderProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BoulderProjectileProps", 664);
        }
    }

}
