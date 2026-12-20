/**
 * GiantPlasmaProjectileProps extends ProjectilePropertySheet
 * Hierarchy: GiantPlasmaProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GiantPlasmaProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.MinTossAngle = 25.0;
        this.MaxTossAngle = 55.0;
        this.TossSpeed = 600.0;
        this.TossSpinRadiansPerSecond = -500.0;
    }

    getRtClass() {
        if (!GiantPlasmaProjectileProps._cachedRtClass) {
            GiantPlasmaProjectileProps._cachedRtClass = RtClass.create("GiantPlasmaProjectileProps", ProjectilePropertySheet.getStaticClass());
            GiantPlasmaProjectileProps.registerReflection();
        }
        return GiantPlasmaProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("GiantPlasmaProjectileProps", 656);
        }
    }

}
