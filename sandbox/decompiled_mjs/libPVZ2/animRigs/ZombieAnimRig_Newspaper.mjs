/**
 * ZombieAnimRig_Newspaper extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Newspaper -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Newspaper extends ZombieAnimRig {
    constructor() {
        super();
        this.hasNewspaper = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Newspaper._cachedRtClass) {
            ZombieAnimRig_Newspaper._cachedRtClass = RtClass.create("ZombieAnimRig_Newspaper", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Newspaper.registerReflection();
        }
        return ZombieAnimRig_Newspaper._cachedRtClass;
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
        this.hasNewspaper = 1;
        return super.setupVisualLayers();
    }

    getHeadDropHideLayers() {
        return ["zombie_skull", "zombie_jaw", "_zombie_glasses", "_zombie_hair", "zombie_brow"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03", "_zombie_newspaper_hand"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("idle_newspaper" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("idle_newspaper"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasNewspaper == 0) ? 4 : 14) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasNewspaper == 0) ? "walk" : "walk_newspaper"), ((this.hasNewspaper == 0) ? 4 : 14));
        Memory.writeUint8((outResult + 1) + ((this.hasNewspaper == 0) ? 4 : 14), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasNewspaper == 0) ? 3 : 13) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasNewspaper == 0) ? "eat" : "eat_newspaper"), ((this.hasNewspaper == 0) ? 3 : 13));
        Memory.writeUint8((outResult + 1) + ((this.hasNewspaper == 0) ? 3 : 13), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Newspaper", 672);
        }
    }

}
