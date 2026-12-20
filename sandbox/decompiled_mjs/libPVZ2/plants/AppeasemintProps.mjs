/**
 * AppeasemintProps extends EmpowermintProps
 * Hierarchy: AppeasemintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class AppeasemintProps extends EmpowermintProps {
    constructor() {
        super();
        this.NumberOfProjectiles = 3;
        this.NumberOfChildProjectiles = 6;
        this.TimeBetweenShots = 0.25;
    }

    getRtClass() {
        if (!AppeasemintProps._cachedRtClass) {
            AppeasemintProps._cachedRtClass = RtClass.create("AppeasemintProps", EmpowermintProps.getStaticClass());
            AppeasemintProps.registerReflection();
        }
        return AppeasemintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("AppeasemintProps", 520);
        }
    }

}
