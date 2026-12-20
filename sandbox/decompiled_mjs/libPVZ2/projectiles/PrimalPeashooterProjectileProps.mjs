/**
 * PrimalPeashooterProjectileProps extends ProjectilePropertySheet
 * Hierarchy: PrimalPeashooterProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PrimalPeashooterProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.StunDuration = 0.0;
        this.KnockbackChance = 0.0;
        this.KnockbackDistance = 0.0;
        this.KnockbackTime = 0.0;
        this.KnockbackHeight = 0.0;
    }

    getRtClass() {
        if (!PrimalPeashooterProjectileProps._cachedRtClass) {
            PrimalPeashooterProjectileProps._cachedRtClass = RtClass.create("PrimalPeashooterProjectileProps", ProjectilePropertySheet.getStaticClass());
            PrimalPeashooterProjectileProps.registerReflection();
        }
        return PrimalPeashooterProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PrimalPeashooterProjectileProps", 664);
        }
    }

}
