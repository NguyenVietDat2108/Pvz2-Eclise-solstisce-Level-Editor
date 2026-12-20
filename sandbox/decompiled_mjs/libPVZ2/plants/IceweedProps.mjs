/**
 * IceweedProps extends PlantPropertySheet
 * Hierarchy: IceweedProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class IceweedProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodDPS = 100;
        this.PFSpikeDamage = 40;
        this.PFSpikeOffset = {"x": 0.0, "y": 0.0};
        this.PFSpikes = 3;
        this.PFBladeDistance = 750.0;
        this.PFBladeKnockback = 100.0;
        this.HitPointsUpgraded = null;
    }

    getRtClass() {
        if (!IceweedProps._cachedRtClass) {
            IceweedProps._cachedRtClass = RtClass.create("IceweedProps", PlantPropertySheet.getStaticClass());
            IceweedProps.registerReflection();
        }
        return IceweedProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("IceweedProps", 0);
        }
    }

}
