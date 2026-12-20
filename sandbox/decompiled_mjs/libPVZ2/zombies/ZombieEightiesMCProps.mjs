/**
 * ZombieEightiesMCProps extends ZombiePropertySheet
 * Hierarchy: ZombieEightiesMCProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesMCProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.JamStyle = "";
        this.JamAttackRadius = 0.0;
        this.JamAttackDamage = 0.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieEightiesMCProps._cachedRtClass) {
            ZombieEightiesMCProps._cachedRtClass = RtClass.create("ZombieEightiesMCProps", ZombiePropertySheet.getStaticClass());
            ZombieEightiesMCProps.registerReflection();
        }
        return ZombieEightiesMCProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieEightiesMCProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieEightiesMCProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesMCProps", 600);
        }
    }

}
