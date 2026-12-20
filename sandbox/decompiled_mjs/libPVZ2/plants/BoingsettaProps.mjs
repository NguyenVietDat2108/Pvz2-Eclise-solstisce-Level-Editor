/**
 * BoingsettaProps extends PlantPropertySheet
 * Hierarchy: BoingsettaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BoingsettaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ZombiePlantfoodDamage = 0.0;
        this.KnockbackTime = 0.0;
        this.KnockbackHeight = 0.0;
        this.KnockbackOffset = 0.0;
        this.PlantfoodKnockbackTime = 0.0;
        this.PlantfoodKnockbackHeight = 0.0;
        this.PlantfoodKnockbackOffset = 0.0;
    }

    getRtClass() {
        if (!BoingsettaProps._cachedRtClass) {
            BoingsettaProps._cachedRtClass = RtClass.create("BoingsettaProps", PlantPropertySheet.getStaticClass());
            BoingsettaProps.registerReflection();
        }
        return BoingsettaProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BoingsettaProps", 0);
        }
    }

}
