/**
 * HollyKnightLeafProps extends ProjectilePropertySheet
 * Hierarchy: HollyKnightLeafProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HollyKnightLeafProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.KnockbackChance = 0.0;
        this.KnockbackTime = 0.0;
        this.KnockbackHeight = 0.0;
        this.ShieldType = "";
        this.IsFromPlantFood = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!HollyKnightLeafProps._cachedRtClass) {
            HollyKnightLeafProps._cachedRtClass = RtClass.create("HollyKnightLeafProps", ProjectilePropertySheet.getStaticClass());
            HollyKnightLeafProps.registerReflection();
        }
        return HollyKnightLeafProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = HollyKnightLeafProps.ClassDescriptor;
        if ((this.ShieldType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = HollyKnightLeafProps.ClassDescriptor;
        if ((this.ShieldType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyKnightLeafProps", 688);
        }
    }

}
