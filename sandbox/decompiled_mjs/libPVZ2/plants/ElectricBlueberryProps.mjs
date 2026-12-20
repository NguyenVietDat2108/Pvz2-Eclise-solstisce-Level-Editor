/**
 * ElectricBlueberryProps extends PlantPropertySheet
 * Hierarchy: ElectricBlueberryProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ElectricBlueberryProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodLightningTargets = 3;
        this.PlantFoodCloudSpeed = 15.0;
        this.PlantFoodLightningBoltDamage = 20.0;
        this.PlantFoodResistantLightningBoltDamage = 20.0;
        this.PlantFoodAttackCooldown = 2.0;
        this.NormalLightningTargets = 1;
        this.NormalCloudSpeed = 15.0;
        this.NormalLightningBoltDamage = 20.0;
        this.NormalResistantLightningBoltDamage = 20.0;
        this.NormalAttackCooldown = 2.0;
        this.WeightTargetNormalZombie = 1;
        this.WeightTargetGargantuarZombie = 1;
        this.WeightTargetOtherZombie = 1;
    }

    getRtClass() {
        if (!ElectricBlueberryProps._cachedRtClass) {
            ElectricBlueberryProps._cachedRtClass = RtClass.create("ElectricBlueberryProps", PlantPropertySheet.getStaticClass());
            ElectricBlueberryProps.registerReflection();
        }
        return ElectricBlueberryProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ElectricBlueberryProps", 0);
        }
    }

}
