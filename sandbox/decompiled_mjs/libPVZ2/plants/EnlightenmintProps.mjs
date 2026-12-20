/**
 * EnlightenmintProps extends EmpowermintProps
 * Hierarchy: EnlightenmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EnlightenmintProps extends EmpowermintProps {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EnlightenmintProps._cachedRtClass) {
            EnlightenmintProps._cachedRtClass = RtClass.create("EnlightenmintProps", EmpowermintProps.getStaticClass());
            EnlightenmintProps.registerReflection();
        }
        return EnlightenmintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("EnlightenmintProps", 0);
        }
    }

}
