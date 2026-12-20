/**
 * ZombieModernAllStarProps extends ZombiePropertySheet
 * Hierarchy: ZombieModernAllStarProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieModernAllStarProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.SmashDamage = 1000;
        this.RunningSpeedScale = 1.0;
    }

    getRtClass() {
        if (!ZombieModernAllStarProps._cachedRtClass) {
            ZombieModernAllStarProps._cachedRtClass = RtClass.create("ZombieModernAllStarProps", ZombiePropertySheet.getStaticClass());
            ZombieModernAllStarProps.registerReflection();
        }
        return ZombieModernAllStarProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieModernAllStarProps", 576);
        }
    }

}
