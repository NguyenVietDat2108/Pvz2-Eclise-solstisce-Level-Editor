/**
 * LightningReedProps extends PlantPropertySheet
 * Hierarchy: LightningReedProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LightningReedProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NumShotBounces = 3;
        this.BounceDamagePercent = 0.5;
        this.BounceDelay = 0.15;
        this.DecayDelay = 0.45;
        this.PlantFoodCloudSpeed = 15.0;
        this.PlantFoodLightningBoltDamage = 20.0;
        this.PlantFoodAttackCooldown = 2.0;
        this.PlantFoodCloudDuration = 10.0;
    }

    getRtClass() {
        if (!LightningReedProps._cachedRtClass) {
            LightningReedProps._cachedRtClass = RtClass.create("LightningReedProps", PlantPropertySheet.getStaticClass());
            LightningReedProps.registerReflection();
        }
        return LightningReedProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("LightningReedProps", 488);
        }
    }

}
