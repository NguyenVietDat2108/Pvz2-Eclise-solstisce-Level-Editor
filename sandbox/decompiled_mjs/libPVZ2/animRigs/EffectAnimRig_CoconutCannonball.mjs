/**
 * EffectAnimRig_CoconutCannonball extends PopAnimRig
 * Hierarchy: EffectAnimRig_CoconutCannonball -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_CoconutCannonball extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_CoconutCannonball._cachedRtClass) {
            EffectAnimRig_CoconutCannonball._cachedRtClass = RtClass.create("EffectAnimRig_CoconutCannonball", PopAnimRig.getStaticClass());
            EffectAnimRig_CoconutCannonball.registerReflection();
        }
        return EffectAnimRig_CoconutCannonball._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
