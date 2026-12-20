/**
 * ZombieAnimRig_GeneralZmech extends ZombieAnimRig_GeneralBase
 * Hierarchy: ZombieAnimRig_GeneralZmech -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_GeneralZmech extends ZombieAnimRig_GeneralBase {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_GeneralBase._cachedRtClass) {
            ZombieAnimRig_GeneralBase._cachedRtClass = RtClass.create("ZombieAnimRig_GeneralBase", ZombieAnimRig_GeneralBase.getStaticClass());
            ZombieAnimRig_GeneralBase.registerReflection();
        }
        return ZombieAnimRig_GeneralBase._cachedRtClass;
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

    playHeadDropVisuals() {
        return 0;
    }

    playArmDropVisuals() {
        return 0;
    }

    getEatClipName(outResult) {
        Memory.writeUint8(outResult, 44);
        Memory.writeInt64(outResult, 15, Memory.readInt64("end_phase_timeout_walk" + 14));
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("end_phase_timeout_walk"));
        Memory.writeUint8(outResult, 23, 0);
        return;
    }

}
