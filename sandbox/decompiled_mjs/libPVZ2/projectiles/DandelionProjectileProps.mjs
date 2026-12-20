/**
 * DandelionProjectileProps extends ProjectilePropertySheet
 * Hierarchy: DandelionProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DandelionProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.ResistancePerSecond = 0.0;
        this.LaneChangeStartOffsetY = 0.0;
        this.LaneChangeStartVelocityY = 0.0;
        this.DriftDecayZPeriod = 0.0;
        this.DriftDecayZTargetVelocity = 0.0;
        this.DriftDecayXPeriod = 0.0;
        this.DriftDecayXTargetVelocity = 0.0;
    }

    getRtClass() {
        if (!DandelionProjectileProps._cachedRtClass) {
            DandelionProjectileProps._cachedRtClass = RtClass.create("DandelionProjectileProps", ProjectilePropertySheet.getStaticClass());
            DandelionProjectileProps.registerReflection();
        }
        return DandelionProjectileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("DandelionProjectileProps", 672);
        }
    }

}
