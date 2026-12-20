/**
 * BombardmintProps extends EmpowermintProps
 * Hierarchy: BombardmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BombardmintProps extends EmpowermintProps {
    constructor() {
        super();
        this.TimeBetweenExplosions = 1.0;
        this.NumExplosions = 4;
    }

    getRtClass() {
        if (!BombardmintProps._cachedRtClass) {
            BombardmintProps._cachedRtClass = RtClass.create("BombardmintProps", EmpowermintProps.getStaticClass());
            BombardmintProps.registerReflection();
        }
        return BombardmintProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BombardmintProps", 520);
        }
    }

}
