/**
 * BoomFlowerPlantfoodProjectileProps extends ProjectilePropertySheet
 * Hierarchy: BoomFlowerPlantfoodProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoomFlowerPlantfoodProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BoomFlowerPlantfoodProjectileProps._cachedRtClass) {
            BoomFlowerPlantfoodProjectileProps._cachedRtClass = RtClass.create("BoomFlowerPlantfoodProjectileProps", ProjectilePropertySheet.getStaticClass());
            BoomFlowerPlantfoodProjectileProps.registerReflection();
        }
        return BoomFlowerPlantfoodProjectileProps._cachedRtClass;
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
