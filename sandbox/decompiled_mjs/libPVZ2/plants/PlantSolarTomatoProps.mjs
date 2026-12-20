/**
 * PlantSolarTomatoProps extends PlantPropertySheet
 * Hierarchy: PlantSolarTomatoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantSolarTomatoProps extends PlantPropertySheet {
    constructor() {
        super();
        this.SolarFlareStunDuration = 2.0;
        this.SolarFlareDamage = 100.0;
        this.ExplosionWidth = 3;
        this.ExplosionHeight = 3;
    }

    getRtClass() {
        if (!PlantSolarTomatoProps._cachedRtClass) {
            PlantSolarTomatoProps._cachedRtClass = RtClass.create("PlantSolarTomatoProps", PlantPropertySheet.getStaticClass());
            PlantSolarTomatoProps.registerReflection();
        }
        return PlantSolarTomatoProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantSolarTomatoProps", 472);
        }
    }

}
