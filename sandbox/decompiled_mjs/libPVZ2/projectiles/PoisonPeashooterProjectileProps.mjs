/**
 * PoisonPeashooterProjectileProps extends ProjectilePropertySheet
 * Hierarchy: PoisonPeashooterProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PoisonPeashooterProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PoisonPeashooterProjectileProps._cachedRtClass) {
            PoisonPeashooterProjectileProps._cachedRtClass = RtClass.create("PoisonPeashooterProjectileProps", ProjectilePropertySheet.getStaticClass());
            PoisonPeashooterProjectileProps.registerReflection();
        }
        return PoisonPeashooterProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PoisonPeashooterProjectileProps", 640);
        }
    }

}
