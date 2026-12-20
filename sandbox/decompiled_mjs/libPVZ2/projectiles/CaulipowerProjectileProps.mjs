/**
 * CaulipowerProjectileProps extends ProjectilePropertySheet
 * Hierarchy: CaulipowerProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CaulipowerProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.InitialPositionOffset = {"x": 0.0, "y": 0.0};
    }

    getRtClass() {
        if (!CaulipowerProjectileProps._cachedRtClass) {
            CaulipowerProjectileProps._cachedRtClass = RtClass.create("CaulipowerProjectileProps", ProjectilePropertySheet.getStaticClass());
            CaulipowerProjectileProps.registerReflection();
        }
        return CaulipowerProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("CaulipowerProjectileProps", 648);
        }
    }

}
