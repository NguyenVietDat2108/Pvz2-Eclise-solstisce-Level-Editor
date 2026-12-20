/**
 * ZombieAnimRig_ZCorpGargantuar extends ZombieAnimRig_Gargantuar
 * Hierarchy: ZombieAnimRig_ZCorpGargantuar -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZCorpGargantuar extends ZombieAnimRig_Gargantuar {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZCorpGargantuar._cachedRtClass) {
            ZombieAnimRig_ZCorpGargantuar._cachedRtClass = RtClass.create("ZombieAnimRig_ZCorpGargantuar", ZombieAnimRig_Gargantuar.getStaticClass());
            ZombieAnimRig_ZCorpGargantuar.registerReflection();
        }
        return ZombieAnimRig_ZCorpGargantuar._cachedRtClass;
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
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("particle_head" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("particle_head"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    getHeadDropHideLayers() {
        return ["Zombie_Corporate_Gargantuar_Head"];
    }

    static getStaticClass() {
        if (!ZombieAnimRig_Gargantuar._cachedRtClass) {
            ZombieAnimRig_Gargantuar._cachedRtClass = RtClass.create("ZombieAnimRig_Gargantuar", ZombieAnimRig_Gargantuar.getStaticClass());
            ZombieAnimRig_Gargantuar.registerReflection();
        }
        return ZombieAnimRig_Gargantuar._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Gargantuar", 664);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZCorpGargantuar", 664);
        }
    }

}
