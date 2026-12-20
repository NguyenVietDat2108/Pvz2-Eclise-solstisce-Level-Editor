/**
 * ArmamintProps extends EmpowermintProps
 * Hierarchy: ArmamintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ArmamintProps extends EmpowermintProps {
    constructor() {
        super();
        this.TargetOffset = {"x": 0.0, "y": 0.0};
        this.StunDuration = 10.0;
        this.FireTime = 0.5;
        this.NumProjectiles = 5;
    }

    getRtClass() {
        if (!ArmamintProps._cachedRtClass) {
            ArmamintProps._cachedRtClass = RtClass.create("ArmamintProps", EmpowermintProps.getStaticClass());
            ArmamintProps.registerReflection();
        }
        return ArmamintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ArmamintProps", 528);
        }
    }

}
