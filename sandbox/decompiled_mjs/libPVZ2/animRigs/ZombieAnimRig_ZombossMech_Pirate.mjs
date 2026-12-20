/**
 * ZombieAnimRig_ZombossMech_Pirate extends ZombieAnimRig_ZombossMech
 * Hierarchy: ZombieAnimRig_ZombossMech_Pirate -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_Pirate extends ZombieAnimRig_ZombossMech {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech_Pirate._cachedRtClass) {
            ZombieAnimRig_ZombossMech_Pirate._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech_Pirate", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech_Pirate.registerReflection();
        }
        return ZombieAnimRig_ZombossMech_Pirate._cachedRtClass;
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

    playSpecialLoopAnim() {
        return ["Zomboss_Cockpit_Head_Damage_1", "Zomboss_Jaw_Damage_1", "Zomboss_Leg_Front_Damage_1", "Zomboss_Cockpit_Head_Damage_5", "Zomboss_Jaw_Damage_5", "Zomboss_Leg_Front_Damage_5", "Zomboss_Cockpit_Head_Damage_3", "Zomboss_Jaw_Damage_3", "Zomboss_Leg_Front_Damage_3", "Zomboss_Cockpit_Head_Damage_4", "Zomboss_Jaw_Damage_4", "Zomboss_Leg_Front_Damage_4", "Zomboss_Cockpit_Head_Damage_2", "Zomboss_Jaw_Damage_2", "Zomboss_Leg_Front_Damage_2", "Zomboss_Cockpit_Head_Damage_6", "Zomboss_Jaw_Damage_6", "Zomboss_Leg_Front_Damage_6"];
    }

    handleVirtualRocketLaunch() {
        return "rocket_launch_start";
    }

    handleVirtualRocketLaunchLoop() {
        return "rocket_launch_loop";
    }

    handleVirtualRocketLaunchFire() {
        return "rocket_launch_fire";
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 664);
        }
    }

    static getStaticClass() {
        if (!ZombieAnimRig_ZombossMech._cachedRtClass) {
            ZombieAnimRig_ZombossMech._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech", ZombieAnimRig_ZombossMech_Pirate.getStaticClass());
            ZombieAnimRig_ZombossMech.registerReflection();
        }
        return ZombieAnimRig_ZombossMech._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZombossMech", 664);
        }
    }

}
