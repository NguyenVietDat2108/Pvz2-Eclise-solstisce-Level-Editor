/**
 * ZombieAnimRig_Chicken extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Chicken -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Chicken extends ZombieAnimRig {
    constructor() {
        super();
        this.color = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Chicken._cachedRtClass) {
            ZombieAnimRig_Chicken._cachedRtClass = RtClass.create("ZombieAnimRig_Chicken", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Chicken.registerReflection();
        }
        return ZombieAnimRig_Chicken._cachedRtClass;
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

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Chicken", 680);
        }
    }

}
