/**
 * AkeeProjectileProps extends ProjectilePropertySheet
 * Hierarchy: AkeeProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class AkeeProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ProjectileRetargetingRadius = 200.0;
        this.PropertyReductionMultiplierPerBounce = 0.75;
        this.DamageReductionAmountPerBounce = 5.0;
    }

    getRtClass() {
        if (!AkeeProjectileProps._cachedRtClass) {
            AkeeProjectileProps._cachedRtClass = RtClass.create("AkeeProjectileProps", ProjectilePropertySheet.getStaticClass());
            AkeeProjectileProps.registerReflection();
        }
        return AkeeProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("AkeeProjectileProps", 656);
        }
    }

}
