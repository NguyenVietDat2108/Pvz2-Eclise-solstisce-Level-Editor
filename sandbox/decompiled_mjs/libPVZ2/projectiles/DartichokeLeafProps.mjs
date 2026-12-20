/**
 * DartichokeLeafProps extends ProjectilePropertySheet
 * Hierarchy: DartichokeLeafProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DartichokeLeafProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.MaxRotationsPerSecond = 1.0;
        this.Lifetime = 5.0;
    }

    getRtClass() {
        if (!DartichokeLeafProps._cachedRtClass) {
            DartichokeLeafProps._cachedRtClass = RtClass.create("DartichokeLeafProps", ProjectilePropertySheet.getStaticClass());
            DartichokeLeafProps.registerReflection();
        }
        return DartichokeLeafProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("DartichokeLeafProps", 648);
        }
    }

}
