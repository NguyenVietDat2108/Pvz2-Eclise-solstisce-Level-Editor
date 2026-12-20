/**
 * PoisonPeashooterPlantFoodProjectileProps extends ProjectilePropertySheet
 * Hierarchy: PoisonPeashooterPlantFoodProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PoisonPeashooterPlantFoodProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PoisonPeashooterPlantFoodProjectileProps._cachedRtClass) {
            PoisonPeashooterPlantFoodProjectileProps._cachedRtClass = RtClass.create("PoisonPeashooterPlantFoodProjectileProps", ProjectilePropertySheet.getStaticClass());
            PoisonPeashooterPlantFoodProjectileProps.registerReflection();
        }
        return PoisonPeashooterPlantFoodProjectileProps._cachedRtClass;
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
