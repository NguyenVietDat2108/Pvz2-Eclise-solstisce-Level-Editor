/**
 * ElectricPeashooterProps extends PlantPropertySheet
 * Hierarchy: ElectricPeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ElectricPeashooterProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BoltFrequency = 2.0;
        this.BoltCount = 3;
        this.BoltRange = 2.0;
        this.BoltDamage = 1.0;
        this.PFProjectileSpawnCount = 4;
        this.PFSubProjectileSpawnCount = 4;
    }

    getRtClass() {
        if (!ElectricPeashooterProps._cachedRtClass) {
            ElectricPeashooterProps._cachedRtClass = RtClass.create("ElectricPeashooterProps", PlantPropertySheet.getStaticClass());
            ElectricPeashooterProps.registerReflection();
        }
        return ElectricPeashooterProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ElectricPeashooterProps", 0);
        }
    }

}
