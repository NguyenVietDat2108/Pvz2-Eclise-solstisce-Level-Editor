/**
 * ElectriciteaProps extends PlantPropertySheet
 * Hierarchy: ElectriciteaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ElectriciteaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BoltCount = 3;
        this.BoltRange = 2.0;
        this.ElectricBurstBoltCount = 3;
        this.ElectricBurstBoltRange = 5.0;
        this.ElectricBurstNumBounces = 2;
        this.ElectricBurstBounceDamagePercent = 0.5;
        this.ElectricBurstDecayDelay = 0.45;
        this.ElectricBurstBounceDelay = 0.15;
    }

    getRtClass() {
        if (!ElectriciteaProps._cachedRtClass) {
            ElectriciteaProps._cachedRtClass = RtClass.create("ElectriciteaProps", PlantPropertySheet.getStaticClass());
            ElectriciteaProps.registerReflection();
        }
        return ElectriciteaProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ElectriciteaProps", 488);
        }
    }

}
