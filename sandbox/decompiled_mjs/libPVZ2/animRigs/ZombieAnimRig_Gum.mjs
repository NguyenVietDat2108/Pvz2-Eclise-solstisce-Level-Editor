/**
 * ZombieAnimRig_Gum extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Gum -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Gum extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Gum._cachedRtClass) {
            ZombieAnimRig_Gum._cachedRtClass = RtClass.create("ZombieAnimRig_Gum", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Gum.registerReflection();
        }
        return ZombieAnimRig_Gum._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Gum", 664);
        }
    }

}
