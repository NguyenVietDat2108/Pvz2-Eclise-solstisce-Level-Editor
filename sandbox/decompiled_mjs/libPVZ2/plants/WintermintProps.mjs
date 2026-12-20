/**
 * WintermintProps extends EmpowermintProps
 * Hierarchy: WintermintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class WintermintProps extends EmpowermintProps {
    constructor() {
        super();
        this.ChillDuration = 5.0;
    }

    getRtClass() {
        if (!WintermintProps._cachedRtClass) {
            WintermintProps._cachedRtClass = RtClass.create("WintermintProps", EmpowermintProps.getStaticClass());
            WintermintProps.registerReflection();
        }
        return WintermintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("WintermintProps", 0);
        }
    }

}
