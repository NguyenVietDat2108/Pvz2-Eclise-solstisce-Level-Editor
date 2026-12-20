/**
 * ZombieAnimRig_DarkJuggler extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_DarkJuggler -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DarkJuggler extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_DarkJuggler._cachedRtClass) {
            ZombieAnimRig_DarkJuggler._cachedRtClass = RtClass.create("ZombieAnimRig_DarkJuggler", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_DarkJuggler.registerReflection();
        }
        return ZombieAnimRig_DarkJuggler._cachedRtClass;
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
        return ["Dark_Jester_skull_01", "zombie_pros_skull_01", "zombie_pros_jaw", "zombie_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_pros_arm_outer_lower", "zombie_pros_hand_outer_01", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03", "zombie_pros_hand_plate", "Turkey_dinner", "Cake_Layer_1_top"];
    }

    getArmDropShowLayers() {
        return ["zombie_pros_arm_outer_upper_01", "zombie_pros_arm_outer_upper_02"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_DarkJuggler", 664);
        }
    }

}
