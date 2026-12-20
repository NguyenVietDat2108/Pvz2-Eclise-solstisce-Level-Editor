/**
 * TumbleweedProps extends PlantPropertySheet
 * Hierarchy: TumbleweedProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TumbleweedProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BonusTumblersChance = 0.0;
        this.BonusTumblersAmount = 0;
        this.BonusTumblersTimeBetween = 0.0;
        this.TumbleStunChance = 0.0;
        this.TumbleStunDuration = 0.0;
        this.KnockbackDistance = 0.0;
        this.KnockbackChance = null;
    }

    getRtClass() {
        if (!TumbleweedProps._cachedRtClass) {
            TumbleweedProps._cachedRtClass = RtClass.create("TumbleweedProps", PlantPropertySheet.getStaticClass());
            TumbleweedProps.registerReflection();
        }
        return TumbleweedProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("TumbleweedProps", 0);
        }
    }

}
