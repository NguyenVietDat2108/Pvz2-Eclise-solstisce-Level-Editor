/**
 * BouncingAndRollingProjectileProps extends ProjectilePropertySheet
 * Hierarchy: BouncingAndRollingProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BouncingAndRollingProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.BounceAngleInRadians = 0.7853982;
        this.BounceOutwardTendency = 0.5;
    }

    getRtClass() {
        if (!BouncingAndRollingProjectileProps._cachedRtClass) {
            BouncingAndRollingProjectileProps._cachedRtClass = RtClass.create("BouncingAndRollingProjectileProps", ProjectilePropertySheet.getStaticClass());
            BouncingAndRollingProjectileProps.registerReflection();
        }
        return BouncingAndRollingProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("1", 648);
        }
    }

}
