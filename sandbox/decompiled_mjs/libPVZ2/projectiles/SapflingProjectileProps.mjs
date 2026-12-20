/**
 * SapflingProjectileProps extends ProjectilePropertySheet
 * Hierarchy: SapflingProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SapflingProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.SapItemName = "sap";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SapflingProjectileProps._cachedRtClass) {
            SapflingProjectileProps._cachedRtClass = RtClass.create("SapflingProjectileProps", ProjectilePropertySheet.getStaticClass());
            SapflingProjectileProps.registerReflection();
        }
        return SapflingProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = SapflingProjectileProps.ClassDescriptor;
        if ((this.SapItemName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = SapflingProjectileProps.ClassDescriptor;
        if ((this.SapItemName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SapflingProjectileProps", 664);
        }
    }

}
