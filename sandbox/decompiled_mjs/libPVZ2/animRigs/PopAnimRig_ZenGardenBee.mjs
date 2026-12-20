/**
 * PopAnimRig_ZenGardenBee extends PopAnimRig
 * Hierarchy: PopAnimRig_ZenGardenBee -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PopAnimRig_ZenGardenBee extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PopAnimRig_ZenGardenBee._cachedRtClass) {
            PopAnimRig_ZenGardenBee._cachedRtClass = RtClass.create("PopAnimRig_ZenGardenBee", PopAnimRig.getStaticClass());
            PopAnimRig_ZenGardenBee.registerReflection();
        }
        return PopAnimRig_ZenGardenBee._cachedRtClass;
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
            ReflectionRegistry.registerClass("PopAnimRig_ZenGardenBee", 592);
        }
    }

}
