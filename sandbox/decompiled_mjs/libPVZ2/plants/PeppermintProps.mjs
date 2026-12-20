/**
 * PeppermintProps extends EmpowermintProps
 * Hierarchy: PeppermintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PeppermintProps extends EmpowermintProps {
    constructor() {
        super();
        this.FireDuration = 5.0;
        this.FireDamageTick = 1.0;
        this.FireDamagePerTick = 50.0;
    }

    getRtClass() {
        if (!PeppermintProps._cachedRtClass) {
            PeppermintProps._cachedRtClass = RtClass.create("PeppermintProps", EmpowermintProps.getStaticClass());
            PeppermintProps.registerReflection();
        }
        return PeppermintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PeppermintProps", 520);
        }
    }

}
