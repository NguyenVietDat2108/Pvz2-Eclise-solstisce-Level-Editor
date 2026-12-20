/**
 * EffectAnimRig_StarGate extends PopAnimRig
 * Hierarchy: EffectAnimRig_StarGate -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_StarGate extends PopAnimRig {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!EffectAnimRig_StarGate._cachedRtClass) {
            EffectAnimRig_StarGate._cachedRtClass = RtClass.create("EffectAnimRig_StarGate", PopAnimRig.getStaticClass());
            EffectAnimRig_StarGate.registerReflection();
        }
        return EffectAnimRig_StarGate._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_StarGate.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_StarGate.ClassDescriptor + 288;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_StarGate.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_StarGate.ClassDescriptor + 288;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_StarGate", 664);
        }
    }

}
