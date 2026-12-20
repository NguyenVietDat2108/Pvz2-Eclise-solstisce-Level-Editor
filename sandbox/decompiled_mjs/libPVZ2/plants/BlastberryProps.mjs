/**
 * BlastberryProps extends PlantPropertySheet
 * Hierarchy: BlastberryProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BlastberryProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.PlantfoodProjectilesToFire = 4;
        this.ChildProjectileNum = 1;
        this.ChildDamage = 20.0;
        this.ChildSplashRadius = 0.75;
        this.PFChildProjectileNum = 1;
        this.PFChildDamage = 20.0;
        this.PFChildSplashRadius = 0.75;
    }

    getRtClass() {
        if (!BlastberryProps._cachedRtClass) {
            BlastberryProps._cachedRtClass = RtClass.create("BlastberryProps", PlantPropertySheet.getStaticClass());
            BlastberryProps.registerReflection();
        }
        return BlastberryProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BlastberryProps", 488);
        }
    }

}
