/**
 * ZombieAnimRig_ZombossMech_Cowboy extends ZombieAnimRig_ZombossMech
 * Hierarchy: ZombieAnimRig_ZombossMech_Cowboy -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_Cowboy extends ZombieAnimRig_ZombossMech {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech_Cowboy._cachedRtClass) {
            ZombieAnimRig_ZombossMech_Cowboy._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech_Cowboy", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech_Cowboy.registerReflection();
        }
        return ZombieAnimRig_ZombossMech_Cowboy._cachedRtClass;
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
        return ["Zomboss_Damage_State_1_Foot", "Zomboss_Damage_State_1_Foot_Back", "Zomboss_Damage_State_1_Head_Layer", "Zomboss_Damage_State_1_Jaw", "Zomboss_Damage_State_5_Foot", "Zomboss_Damage_State_5_Foot_Back", "Zomboss_Damage_State_5_Head_Layer", "Zomboss_Damage_State_5_Jaw", "Zomboss_Damage_State_3_Foot", "Zomboss_Damage_State_3_Foot_Back", "Zomboss_Damage_State_3_Head_Layer", "Zomboss_Damage_State_3_Jaw", "Zomboss_Damage_State_4_Foot", "Zomboss_Damage_State_4_Foot_Back", "Zomboss_Damage_State_4_Head_Layer", "Zomboss_Damage_State_4_Jaw", "Zomboss_Damage_State_2_Foot", "Zomboss_Damage_State_2_Foot_Back", "Zomboss_Damage_State_2_Head_Layer", "Zomboss_Damage_State_2_Jaw", "Zomboss_Damage_State_6_Foot", "Zomboss_Damage_State_6_Foot_Back", "Zomboss_Damage_State_6_Head_Layer", "Zomboss_Damage_State_6_Jaw"];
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
