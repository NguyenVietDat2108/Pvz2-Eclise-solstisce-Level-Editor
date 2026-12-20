/**
 * ZombieAnimRig_Seagull extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Seagull -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Seagull extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Seagull._cachedRtClass) {
            ZombieAnimRig_Seagull._cachedRtClass = RtClass.create("ZombieAnimRig_Seagull", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Seagull.registerReflection();
        }
        return ZombieAnimRig_Seagull._cachedRtClass;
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

    resetCustomRigState() {
        return this.processCowboyBasicStep();
    }

    getHeadDropHideLayers() {
        return ["zombie_pirate_gull_skull", "zombie_pirate_gull_jaw"];
    }

    static processCowboyBasicStep(zombie) {
        let result = 0;
        result = zombie;
        if (Memory.readFloat32(result, 628) < Number.MAX_VALUE) {
            Memory.writeUint8(result, 632, 1);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Seagull", 664);
        }
    }

}
