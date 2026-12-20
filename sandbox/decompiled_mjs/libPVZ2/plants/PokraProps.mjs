/**
 * PokraProps extends PlantPropertySheet
 * Hierarchy: PokraProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PokraProps extends PlantPropertySheet {
    constructor() {
        super();
        this.RecoveryTime = 1.0;
        this.SlowDuration = 0.5;
        this.SlowDurationFinal = 1.5;
        this.SlowDurationPF = 1.0;
        this.TimeBetweenAttacks = 0.0;
        this.PhaseOneAttackRateOverrideValue = 1.0;
        this.PhaseTwoAttackRateOverrideValue = 1.0;
        this.PhaseThreeAttackRateOverrideValue = 1.0;
        this.PhaseFourAttackRateOverrideValue = 1.0;
        this.BasicProjectileAttackRateOverrideValue = 1.0;
        this.PlantfoodProjectileAttackRateOverrideValue = 1.0;
    }

    getRtClass() {
        if (!PokraProps._cachedRtClass) {
            PokraProps._cachedRtClass = RtClass.create("PokraProps", PlantPropertySheet.getStaticClass());
            PokraProps.registerReflection();
        }
        return PokraProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PokraProps", 0);
        }
    }

}
