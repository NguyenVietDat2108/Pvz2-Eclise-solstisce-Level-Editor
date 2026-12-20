/**
 * ChardGuardProps extends PlantPropertySheet
 * Hierarchy: ChardGuardProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ChardGuardProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PushesPerLeaf = 1;
        this.KnockbackTime = 1.0;
        this.KnockbackHeight = 0.0;
        this.KnockbackOffset = 96.0;
        this.PFKnockbackTime = 1.0;
        this.PFKnockbackHeight = 0.0;
        this.PFKnockbackOffset = 96.0;
        this.RectZombieProximity = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
    }

    getRtClass() {
        if (!ChardGuardProps._cachedRtClass) {
            ChardGuardProps._cachedRtClass = RtClass.create("ChardGuardProps", PlantPropertySheet.getStaticClass());
            ChardGuardProps.registerReflection();
        }
        return ChardGuardProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ChardGuardProps", 0);
        }
    }

}
