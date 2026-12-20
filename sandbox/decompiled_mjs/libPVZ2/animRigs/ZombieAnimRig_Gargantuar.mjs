/**
 * ZombieAnimRig_Gargantuar extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Gargantuar extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Gargantuar._cachedRtClass) {
            ZombieAnimRig_Gargantuar._cachedRtClass = RtClass.create("ZombieAnimRig_Gargantuar", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Gargantuar.registerReflection();
        }
        return ZombieAnimRig_Gargantuar._cachedRtClass;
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

    getHeadParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "Gargantuar_Head_Particle";
    }

    getHeadDropHideLayers() {
        return ["Zombie_gargantuar_head"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Gargantuar", 664);
        }
    }

}
