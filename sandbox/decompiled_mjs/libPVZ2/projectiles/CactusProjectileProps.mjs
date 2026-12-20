/**
 * CactusProjectileProps extends ProjectilePropertySheet
 * Hierarchy: CactusProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CactusProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.InitialPierceChance = 90;
        this.PierceChanceReductionPerHit = 10;
    }

    getRtClass() {
        if (!CactusProjectileProps._cachedRtClass) {
            CactusProjectileProps._cachedRtClass = RtClass.create("CactusProjectileProps", ProjectilePropertySheet.getStaticClass());
            CactusProjectileProps.registerReflection();
        }
        return CactusProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("CactusProjectileProps", 648);
        }
    }

}
