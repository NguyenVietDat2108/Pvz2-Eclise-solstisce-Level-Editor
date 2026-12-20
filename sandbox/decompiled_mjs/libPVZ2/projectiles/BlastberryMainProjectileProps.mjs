/**
 * BlastberryMainProjectileProps extends ProjectilePropertySheet
 * Hierarchy: BlastberryMainProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BlastberryMainProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ChildProjectileType = "";
        this.ChildProjectileXStart = 0.0;
        this.ChildProjectileXSpacing = 0.2;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!BlastberryMainProjectileProps._cachedRtClass) {
            BlastberryMainProjectileProps._cachedRtClass = RtClass.create("BlastberryMainProjectileProps", ProjectilePropertySheet.getStaticClass());
            BlastberryMainProjectileProps.registerReflection();
        }
        return BlastberryMainProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = BlastberryMainProjectileProps.ClassDescriptor;
        if ((this.ChildProjectileType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = BlastberryMainProjectileProps.ClassDescriptor;
        if ((this.ChildProjectileType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlastberryMainProjectileProps", 672);
        }
    }

}
