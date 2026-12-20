/**
 * IntensiveCarrotProps extends PlantPropertySheet
 * Hierarchy: IntensiveCarrotProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class IntensiveCarrotProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PercentageOfHealthForRaisedPlant = 1.0;
        this.NewPlantFadeInTime = null;
    }

    getRtClass() {
        if (!IntensiveCarrotProps._cachedRtClass) {
            IntensiveCarrotProps._cachedRtClass = RtClass.create("IntensiveCarrotProps", PlantPropertySheet.getStaticClass());
            IntensiveCarrotProps.registerReflection();
        }
        return IntensiveCarrotProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("IntensiveCarrotProps", 464);
        }
    }

}
