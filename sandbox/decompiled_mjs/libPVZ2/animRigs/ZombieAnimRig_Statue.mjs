/**
 * ZombieAnimRig_Statue extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Statue -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Statue extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Statue._cachedRtClass) {
            ZombieAnimRig_Statue._cachedRtClass = RtClass.create("ZombieAnimRig_Statue", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Statue.registerReflection();
        }
        return ZombieAnimRig_Statue._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieAnimRig_Statue", 664);
        }
    }

}
