/**
 * ButtercupProjectileProps extends ProjectilePropertySheet
 * Hierarchy: ButtercupProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ButtercupProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ButterItemName = "butter";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ButtercupProjectileProps._cachedRtClass) {
            ButtercupProjectileProps._cachedRtClass = RtClass.create("ButtercupProjectileProps", ProjectilePropertySheet.getStaticClass());
            ButtercupProjectileProps.registerReflection();
        }
        return ButtercupProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ButtercupProjectileProps.ClassDescriptor;
        if ((this.ButterItemName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ButtercupProjectileProps.ClassDescriptor;
        if ((this.ButterItemName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ButtercupProjectileProps", 664);
        }
    }

}
