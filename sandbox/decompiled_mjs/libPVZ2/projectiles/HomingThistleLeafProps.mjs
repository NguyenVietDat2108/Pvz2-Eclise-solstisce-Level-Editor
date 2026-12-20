/**
 * HomingThistleLeafProps extends ProjectilePropertySheet
 * Hierarchy: HomingThistleLeafProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HomingThistleLeafProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.MaxRotationsPerSecond = 1.0;
        this.Lifetime = 5.0;
    }

    getRtClass() {
        if (!HomingThistleLeafProps._cachedRtClass) {
            HomingThistleLeafProps._cachedRtClass = RtClass.create("HomingThistleLeafProps", ProjectilePropertySheet.getStaticClass());
            HomingThistleLeafProps.registerReflection();
        }
        return HomingThistleLeafProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HomingThistleLeafProps", 648);
        }
    }

}
