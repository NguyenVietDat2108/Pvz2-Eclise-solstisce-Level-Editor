/**
 * BloomingHeartsProjectileProps extends ProjectilePropertySheet
 * Hierarchy: BloomingHeartsProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BloomingHeartsProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.MaximumStacks = 5.0;
        this.AdditionalDamagePerStack = 10.0;
        this.StacksToAdd = 1.0;
    }

    getRtClass() {
        if (!BloomingHeartsProjectileProps._cachedRtClass) {
            BloomingHeartsProjectileProps._cachedRtClass = RtClass.create("BloomingHeartsProjectileProps", ProjectilePropertySheet.getStaticClass());
            BloomingHeartsProjectileProps.registerReflection();
        }
        return BloomingHeartsProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BloomingHeartsProjectileProps", 656);
        }
    }

}
