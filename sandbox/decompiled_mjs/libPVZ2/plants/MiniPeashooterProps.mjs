/**
 * MiniPeashooterProps extends PlantPropertySheet
 * Hierarchy: MiniPeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MiniPeashooterProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MiniPeasNeededBetweenTiers = 5;
        this.MaxDamageTier = 3;
        this.BaseDamageMultiplier = 0.0;
        this.DamageTierMultiplier = 0.5;
    }

    getRtClass() {
        if (!MiniPeashooterProps._cachedRtClass) {
            MiniPeashooterProps._cachedRtClass = RtClass.create("MiniPeashooterProps", PlantPropertySheet.getStaticClass());
            MiniPeashooterProps.registerReflection();
        }
        return MiniPeashooterProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("MiniPeashooterProps", 472);
        }
    }

}
