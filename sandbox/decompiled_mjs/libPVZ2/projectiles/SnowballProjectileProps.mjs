/**
 * SnowballProjectileProps extends ProjectilePropertySheet
 * Hierarchy: SnowballProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SnowballProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.MinZombieDamagePct = 0.0;
        this.MaxDamage = 0.0;
    }

    getRtClass() {
        if (!SnowballProjectileProps._cachedRtClass) {
            SnowballProjectileProps._cachedRtClass = RtClass.create("SnowballProjectileProps", ProjectilePropertySheet.getStaticClass());
            SnowballProjectileProps.registerReflection();
        }
        return SnowballProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("SnowballProjectileProps", 648);
        }
    }

}
