/**
 * AilmintProps extends EmpowermintProps
 * Hierarchy: AilmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class AilmintProps extends EmpowermintProps {
    constructor() {
        super();
        this.PoisonDuration = 10.0;
        this.PoisonDamage = 10.0;
    }

    getRtClass() {
        if (!AilmintProps._cachedRtClass) {
            AilmintProps._cachedRtClass = RtClass.create("AilmintProps", EmpowermintProps.getStaticClass());
            AilmintProps.registerReflection();
        }
        return AilmintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("AilmintProps", 520);
        }
    }

}
