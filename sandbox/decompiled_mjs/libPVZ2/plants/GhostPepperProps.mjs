/**
 * GhostPepperProps extends PlantPropertySheet
 * Hierarchy: GhostPepperProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GhostPepperProps extends PlantPropertySheet {
    constructor() {
        super();
        this.DamagePerPulse = 50.0;
        this.RateOfDamagePulsing = 3.0;
        this.ChainDamage = 20.0;
        this.NumChainJumps = 1;
        this.Lifetime = 200.0;
        this.DeathExplosionDamage = 200.0;
        this.DeathExplosionRadius = 200.0;
        this.PlantfoodDamageMult = 3.0;
        this.PlantfoodDamageRadiusMult = 3.0;
    }

    getRtClass() {
        if (!GhostPepperProps._cachedRtClass) {
            GhostPepperProps._cachedRtClass = RtClass.create("GhostPepperProps", PlantPropertySheet.getStaticClass());
            GhostPepperProps.registerReflection();
        }
        return GhostPepperProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("GhostPepperProps", 488);
        }
    }

}
