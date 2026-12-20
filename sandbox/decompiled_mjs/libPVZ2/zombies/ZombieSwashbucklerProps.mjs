/**
 * ZombieSwashbucklerProps extends ZombiePropertySheet
 * Hierarchy: ZombieSwashbucklerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieSwashbucklerProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.MinLandingColumn = 5;
        this.MaxLandingColumn = 5;
        this.FallIntoDrinkChance = 0.05;
    }

    getRtClass() {
        if (!ZombieSwashbucklerProps._cachedRtClass) {
            ZombieSwashbucklerProps._cachedRtClass = RtClass.create("ZombieSwashbucklerProps", ZombiePropertySheet.getStaticClass());
            ZombieSwashbucklerProps.registerReflection();
        }
        return ZombieSwashbucklerProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieSwashbucklerProps", 576);
        }
    }

}
