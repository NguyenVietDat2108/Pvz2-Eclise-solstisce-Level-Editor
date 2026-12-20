/**
 * ZombieAnimRig_DarkKing extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_DarkKing -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DarkKing extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_DarkKing._cachedRtClass) {
            ZombieAnimRig_DarkKing._cachedRtClass = RtClass.create("ZombieAnimRig_DarkKing", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_DarkKing.registerReflection();
        }
        return ZombieAnimRig_DarkKing._cachedRtClass;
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

    getArmDropHideLayers() {
        return ["king_arm_front_lower", "king_hand_front"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_DarkKing", 664);
        }
    }

}
