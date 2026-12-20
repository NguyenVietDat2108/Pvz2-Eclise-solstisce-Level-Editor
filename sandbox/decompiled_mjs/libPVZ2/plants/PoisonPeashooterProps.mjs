/**
 * PoisonPeashooterProps extends PlantPropertySheet
 * Hierarchy: PoisonPeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PoisonPeashooterProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MaxStacks = 0;
        this.PoisonDPSPerStack = 0.0;
        this.SpeedPercentDecreasePerStack = 0.0;
        this.PoisonAndSlowDuration = 0.0;
        this.PlantfoodPoisonDPS = 0.0;
        this.PlantfoodSpeedPercentDecrease = 0.0;
        this.PlantfoodPoisonAndSlowDuration = 0.0;
        this.PlantfoodKnockBackDistance = 0.0;
        this.PlantfoodKnockBackTime = 0.0;
        this.PlantfoodKnockBackHeight = 0.0;
        this.GridItemLifetime = 0.0;
        this.GridItemPoisonAndSlowDuration = 0.0;
        this.GridItemSpeedPercentDebuff = 0.0;
        this.GridItemPoisonDPS = 0.0;
    }

    getRtClass() {
        return this.getStaticClass();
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
            ReflectionRegistry.registerClass("PoisonPeashooterProps", 0);
        }
    }

}
