/**
 * FilamintProps extends EmpowermintProps
 * Hierarchy: FilamintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class FilamintProps extends EmpowermintProps {
    constructor() {
        super();
        this.NumShotBounces = 3;
        this.BounceDamagePercent = 0.5;
        this.BounceDelay = 0.15;
        this.DecayDelay = 0.45;
    }

    getRtClass() {
        if (!FilamintProps._cachedRtClass) {
            FilamintProps._cachedRtClass = RtClass.create("FilamintProps", EmpowermintProps.getStaticClass());
            FilamintProps.registerReflection();
        }
        return FilamintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("FilamintProps", 528);
        }
    }

}
