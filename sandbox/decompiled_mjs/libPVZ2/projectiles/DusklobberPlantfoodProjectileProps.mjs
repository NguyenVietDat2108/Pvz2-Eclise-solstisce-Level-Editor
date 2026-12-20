/**
 * DusklobberPlantfoodProjectileProps extends ProjectilePropertySheet
 * Hierarchy: DusklobberPlantfoodProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DusklobberPlantfoodProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ShrapnelDamage = 50.0;
        this.ShrapnelRadius = 2.0;
        this.PauseBeforeStartingFlower = 1.0;
    }

    getRtClass() {
        if (!DusklobberPlantfoodProjectileProps._cachedRtClass) {
            DusklobberPlantfoodProjectileProps._cachedRtClass = RtClass.create("DusklobberPlantfoodProjectileProps", ProjectilePropertySheet.getStaticClass());
            DusklobberPlantfoodProjectileProps.registerReflection();
        }
        return DusklobberPlantfoodProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("1", 656);
        }
    }

}
