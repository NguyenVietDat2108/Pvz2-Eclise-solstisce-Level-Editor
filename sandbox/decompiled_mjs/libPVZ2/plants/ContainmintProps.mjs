/**
 * ContainmintProps extends EmpowermintProps
 * Hierarchy: ContainmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ContainmintProps extends EmpowermintProps {
    constructor() {
        super();
        this.StunDuration = 1.0;
    }

    getRtClass() {
        if (!ContainmintProps._cachedRtClass) {
            ContainmintProps._cachedRtClass = RtClass.create("ContainmintProps", EmpowermintProps.getStaticClass());
            ContainmintProps.registerReflection();
        }
        return ContainmintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ContainmintProps", 0);
        }
    }

}
