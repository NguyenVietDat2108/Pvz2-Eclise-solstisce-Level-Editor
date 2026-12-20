/**
 * MissileToeProps extends PlantPropertySheet
 * Hierarchy: MissileToeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MissileToeProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NumPlantfoodRockets = 3;
        this.FireTime = 1.0;
        this.PlantfoodFireTime = 0.5;
        this.TargetOffset = {"x": 0.0, "y": 0.0};
        this.ChillDuration = 10.0;
        this.FreezeDuration = 0.0;
    }

    getRtClass() {
        if (!MissileToeProps._cachedRtClass) {
            MissileToeProps._cachedRtClass = RtClass.create("MissileToeProps", PlantPropertySheet.getStaticClass());
            MissileToeProps.registerReflection();
        }
        return MissileToeProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("MissileToeProps", 0);
        }
    }

}
