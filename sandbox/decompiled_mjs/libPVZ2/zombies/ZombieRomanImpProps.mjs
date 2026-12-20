/**
 * ZombieRomanImpProps extends ZombiePropertySheet
 * Hierarchy: ZombieRomanImpProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanImpProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.NetSuspendSeconds = 10;
    }

    getRtClass() {
        if (!ZombieRomanImpProps._cachedRtClass) {
            ZombieRomanImpProps._cachedRtClass = RtClass.create("ZombieRomanImpProps", ZombiePropertySheet.getStaticClass());
            ZombieRomanImpProps.registerReflection();
        }
        return ZombieRomanImpProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieRomanImpProps", 568);
        }
    }

}
