/**
 * ZombieBarrelPusherProps extends ZombiePropertySheet
 * Hierarchy: ZombieBarrelPusherProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBarrelPusherProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.BarrelType = "pirate_barrel";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieBarrelPusherProps._cachedRtClass) {
            ZombieBarrelPusherProps._cachedRtClass = RtClass.create("ZombieBarrelPusherProps", ZombiePropertySheet.getStaticClass());
            ZombieBarrelPusherProps.registerReflection();
        }
        return ZombieBarrelPusherProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieBarrelPusherProps.ClassDescriptor;
        if ((this.BarrelType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieBarrelPusherProps.ClassDescriptor;
        if ((this.BarrelType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBarrelPusherProps", 592);
        }
    }

}
