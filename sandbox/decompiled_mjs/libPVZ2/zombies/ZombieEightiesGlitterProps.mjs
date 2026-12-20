/**
 * ZombieEightiesGlitterProps extends ZombiePropertySheet
 * Hierarchy: ZombieEightiesGlitterProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesGlitterProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.JamStyle = "jam_pop";
        this.RainbowTrailLength = 200;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieEightiesGlitterProps._cachedRtClass) {
            ZombieEightiesGlitterProps._cachedRtClass = RtClass.create("ZombieEightiesGlitterProps", ZombiePropertySheet.getStaticClass());
            ZombieEightiesGlitterProps.registerReflection();
        }
        return ZombieEightiesGlitterProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieEightiesGlitterProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieEightiesGlitterProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesGlitterProps", 600);
        }
    }

}
