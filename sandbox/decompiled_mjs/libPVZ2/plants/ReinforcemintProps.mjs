/**
 * ReinforcemintProps extends EmpowermintProps
 * Hierarchy: ReinforcemintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ReinforcemintProps extends EmpowermintProps {
    constructor() {
        super();
        this.KnockbackTime = 0.5;
        this.KnockbackDistance = 64.0;
        this.KnockbackHeight = 5.0;
    }

    getRtClass() {
        if (!ReinforcemintProps._cachedRtClass) {
            ReinforcemintProps._cachedRtClass = RtClass.create("ReinforcemintProps", EmpowermintProps.getStaticClass());
            ReinforcemintProps.registerReflection();
        }
        return ReinforcemintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ReinforcemintProps", 520);
        }
    }

}
