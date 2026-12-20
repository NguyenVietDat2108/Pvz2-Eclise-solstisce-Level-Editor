/**
 * ZombieModernNewspaperProps extends ZombiePropertySheet
 * Hierarchy: ZombieModernNewspaperProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieModernNewspaperProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.EnragedSpeedScale = 4.0;
        this.EnragedDpsScale = 4.0;
    }

    getRtClass() {
        if (!ZombieModernNewspaperProps._cachedRtClass) {
            ZombieModernNewspaperProps._cachedRtClass = RtClass.create("ZombieModernNewspaperProps", ZombiePropertySheet.getStaticClass());
            ZombieModernNewspaperProps.registerReflection();
        }
        return ZombieModernNewspaperProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieModernNewspaperProps", 576);
        }
    }

}
