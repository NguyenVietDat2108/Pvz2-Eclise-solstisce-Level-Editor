/**
 * ExplodeOVineProps extends PlantPropertySheet
 * Hierarchy: ExplodeOVineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ExplodeOVineProps extends PlantPropertySheet {
    constructor() {
        super();
        this.InitialExplosionDamage = 900.0;
        this.RegularExplosionDamage = 1800.0;
        this.PFExplosionDamage = 1800.0;
        this.KnockbackRadius = 10.0;
        this.KnockbackDistance = 50.0;
        this.KnockbackTime = 0.2;
        this.KnockbackHeight = 10.0;
    }

    getRtClass() {
        if (!ExplodeOVineProps._cachedRtClass) {
            ExplodeOVineProps._cachedRtClass = RtClass.create("ExplodeOVineProps", PlantPropertySheet.getStaticClass());
            ExplodeOVineProps.registerReflection();
        }
        return ExplodeOVineProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ExplodeOVineProps", 0);
        }
    }

}
