/**
 * ElectricPeaPlantfoodSubProps extends ProjectilePropertySheet
 * Hierarchy: ElectricPeaPlantfoodSubProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ElectricPeaPlantfoodSubProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.SlowDownPercentage = 0.2;
        this.SlowDownTime = 0.5;
    }

    getRtClass() {
        if (!ElectricPeaPlantfoodSubProps._cachedRtClass) {
            ElectricPeaPlantfoodSubProps._cachedRtClass = RtClass.create("ElectricPeaPlantfoodSubProps", ProjectilePropertySheet.getStaticClass());
            ElectricPeaPlantfoodSubProps.registerReflection();
        }
        return ElectricPeaPlantfoodSubProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ElectricPeaPlantfoodSubProps", 648);
        }
    }

}
