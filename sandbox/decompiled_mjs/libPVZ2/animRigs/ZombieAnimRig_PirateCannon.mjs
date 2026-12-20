/**
 * ZombieAnimRig_PirateCannon extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_PirateCannon -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_PirateCannon extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_PirateCannon._cachedRtClass) {
            ZombieAnimRig_PirateCannon._cachedRtClass = RtClass.create("ZombieAnimRig_PirateCannon", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_PirateCannon.registerReflection();
        }
        return ZombieAnimRig_PirateCannon._cachedRtClass;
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

    getHeadDropHideLayers() {
        return ["zombie_imp_skull", "zombie_imp_jaw"];
    }

}
