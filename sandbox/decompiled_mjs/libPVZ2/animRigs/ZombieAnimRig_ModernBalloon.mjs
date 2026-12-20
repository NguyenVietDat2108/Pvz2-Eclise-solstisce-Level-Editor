/**
 * ZombieAnimRig_ModernBalloon extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_ModernBalloon -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ModernBalloon extends ZombieAnimRig {
    constructor() {
        super();
        this.hasBalloon = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ModernBalloon._cachedRtClass) {
            ZombieAnimRig_ModernBalloon._cachedRtClass = RtClass.create("ZombieAnimRig_ModernBalloon", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_ModernBalloon.registerReflection();
        }
        return ZombieAnimRig_ModernBalloon._cachedRtClass;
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
        return ["zombie_skull", "zombie_jaw", "propeller_main", "propeller1"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasBalloon == 0) ? 4 : 8) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasBalloon == 0) ? "idle" : "idle_fly"), ((this.hasBalloon == 0) ? 4 : 8));
        Memory.writeUint8((outResult + 1) + ((this.hasBalloon == 0) ? 4 : 8), 0);
        return queryResult;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasBalloon == 0) ? 4 : 8) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasBalloon == 0) ? "walk" : "walk_fly"), ((this.hasBalloon == 0) ? 4 : 8));
        Memory.writeUint8((outResult + 1) + ((this.hasBalloon == 0) ? 4 : 8), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasBalloon == 0) ? 3 : 7) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasBalloon == 0) ? "eat" : "eat_fly"), ((this.hasBalloon == 0) ? 3 : 7));
        Memory.writeUint8((outResult + 1) + ((this.hasBalloon == 0) ? 3 : 7), 0);
        return queryResult;
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasBalloon == 0) ? 3 : 18) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasBalloon == 0) ? "die" : "die_balloon_zombie"), ((this.hasBalloon == 0) ? 3 : 18));
        Memory.writeUint8((outResult + 1) + ((this.hasBalloon == 0) ? 3 : 18), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ModernBalloon", 672);
        }
    }

}
