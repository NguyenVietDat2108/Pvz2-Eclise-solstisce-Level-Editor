/**
 * ZombieAnimRig_FutureJetpack extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_FutureJetpack -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_FutureJetpack extends ZombieAnimRig {
    constructor() {
        super();
        this.discoMode = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_FutureJetpack._cachedRtClass) {
            ZombieAnimRig_FutureJetpack._cachedRtClass = RtClass.create("ZombieAnimRig_FutureJetpack", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_FutureJetpack.registerReflection();
        }
        return ZombieAnimRig_FutureJetpack._cachedRtClass;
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

    setupVisualLayers() {
        this.discoMode = 0;
        return super.setupVisualLayers();
    }

    getHeadParticleLayerName(outResult) {
        let result = 0, workItem = 0;
        result = this;
        workItem = outResult;
        if (result.discoMode != 0) {
            Memory.writeInt64(workItem, 8, 0);
            Memory.writeInt64(workItem, 16, 0);
            Memory.writeInt64(workItem, 0);
            Memory.writeUint8(workItem, 38);
            Memory.writeUint8(workItem, 19, 111);
            Memory.writeUint16(workItem, 17, 25459);
            Memory.writeBlock128(workItem + 1, Memory.readBlock128("particle_head_disco"));
            Memory.writeUint8(workItem, 20, 0);
            return Memory.readBlock128("particle_head_disco");
        }
        return ZombieAnimRig.prototype.getHeadParticleLayerName.call();
    }

    getHeadDropHideLayers() {
        return ["_zombie_skull_jetpack", "zombie_skull", "zombie_jaw", "zombie_pupil", "jetpack_disco_glasses"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper2"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_FutureJetpack", 672);
        }
    }

}
