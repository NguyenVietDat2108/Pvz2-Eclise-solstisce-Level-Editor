/**
 * GuacodileProjectileProps extends ProjectilePropertySheet
 * Hierarchy: GuacodileProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GuacodileProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ChompsPerSecond = 1.0;
        this.DamagePerChomp = 100.0;
    }

    getRtClass() {
        if (!GuacodileProjectileProps._cachedRtClass) {
            GuacodileProjectileProps._cachedRtClass = RtClass.create("GuacodileProjectileProps", ProjectilePropertySheet.getStaticClass());
            GuacodileProjectileProps.registerReflection();
        }
        return GuacodileProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("GuacodileProjectileProps", 648);
        }
    }

}
