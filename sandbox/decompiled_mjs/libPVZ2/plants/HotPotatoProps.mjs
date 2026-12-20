/**
 * HotPotatoProps extends PlantPropertySheet
 * Hierarchy: HotPotatoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HotPotatoProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BlockMeltingDuration = null;
        this.ProximityDPS = null;
        this.CanRemoveOctopus = null;
    }

    getRtClass() {
        if (!HotPotatoProps._cachedRtClass) {
            HotPotatoProps._cachedRtClass = RtClass.create("HotPotatoProps", PlantPropertySheet.getStaticClass());
            HotPotatoProps.registerReflection();
        }
        return HotPotatoProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HotPotatoProps", 464);
        }
    }

}
