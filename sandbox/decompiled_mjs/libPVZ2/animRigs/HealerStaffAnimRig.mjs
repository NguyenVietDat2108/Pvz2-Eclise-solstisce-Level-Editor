/**
 * HealerStaffAnimRig extends PopAnimRig
 * Hierarchy: HealerStaffAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class HealerStaffAnimRig extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!HealerStaffAnimRig._cachedRtClass) {
            HealerStaffAnimRig._cachedRtClass = RtClass.create("HealerStaffAnimRig", PopAnimRig.getStaticClass());
            HealerStaffAnimRig.registerReflection();
        }
        return HealerStaffAnimRig._cachedRtClass;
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
            ReflectionRegistry.registerClass("HealerStaffAnimRig", 592);
        }
    }

}
