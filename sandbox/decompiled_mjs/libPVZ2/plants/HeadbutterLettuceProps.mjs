/**
 * HeadbutterLettuceProps extends PlantPropertySheet
 * Hierarchy: HeadbutterLettuceProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HeadbutterLettuceProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ButterChance = 0.3;
        this.MinButterQuantity = 1;
        this.MaxButterQuantity = 3;
        this.PFButterQuantity = 3;
        this.ButterDuration = 8.0;
        this.ButterTimeOfFlight = 1.2;
        this.ButterLobHeight = 350.0;
    }

    getRtClass() {
        if (!HeadbutterLettuceProps._cachedRtClass) {
            HeadbutterLettuceProps._cachedRtClass = RtClass.create("HeadbutterLettuceProps", PlantPropertySheet.getStaticClass());
            HeadbutterLettuceProps.registerReflection();
        }
        return HeadbutterLettuceProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HeadbutterLettuceProps", 0);
        }
    }

}
