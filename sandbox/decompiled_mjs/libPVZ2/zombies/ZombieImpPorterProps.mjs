/**
 * ZombieImpPorterProps extends ZombiePropertySheet
 * Hierarchy: ZombieImpPorterProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieImpPorterProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.TentTargetingOffsetX = 0.0;
    }

    getRtClass() {
        if (!ZombieImpPorterProps._cachedRtClass) {
            ZombieImpPorterProps._cachedRtClass = RtClass.create("ZombieImpPorterProps", ZombiePropertySheet.getStaticClass());
            ZombieImpPorterProps.registerReflection();
        }
        return ZombieImpPorterProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieImpPorterProps", 568);
        }
    }

}
