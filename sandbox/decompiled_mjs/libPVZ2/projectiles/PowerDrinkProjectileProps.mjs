/**
 * PowerDrinkProjectileProps extends ProjectilePropertySheet
 * Hierarchy: PowerDrinkProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PowerDrinkProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ConditionToApply = "none";
    }

    getRtClass() {
        if (!PowerDrinkProjectileProps._cachedRtClass) {
            PowerDrinkProjectileProps._cachedRtClass = RtClass.create("PowerDrinkProjectileProps", ProjectilePropertySheet.getStaticClass());
            PowerDrinkProjectileProps.registerReflection();
        }
        return PowerDrinkProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PowerDrinkProjectileProps", 648);
        }
    }

}
