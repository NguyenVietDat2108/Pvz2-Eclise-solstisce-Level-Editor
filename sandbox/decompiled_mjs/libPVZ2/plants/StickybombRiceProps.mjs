/**
 * StickybombRiceProps extends PlantPropertySheet
 * Hierarchy: StickybombRiceProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StickybombRiceProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.ProjectileCount = 3;
        this.CreatedBombTimer = 5.0;
        this.CreatedBombExplodeRadius = 1.0;
        this.CreatedBombBaseDamage = 20.0;
        this.CreatedBombPropagationMultiplier = 0.1;
        this.PlantfoodCreatedBombTimer = 5.0;
        this.PlantfoodCreatedBombExplodeRadius = 1.0;
        this.PlantfoodCreatedBombBaseDamage = 50.0;
        this.PlantfoodCreatedBombPropagationMultiplier = 0.1;
    }

    getRtClass() {
        if (!StickybombRiceProps._cachedRtClass) {
            StickybombRiceProps._cachedRtClass = RtClass.create("StickybombRiceProps", PlantPropertySheet.getStaticClass());
            StickybombRiceProps.registerReflection();
        }
        return StickybombRiceProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("StickybombRiceProps", 0);
        }
    }

}
