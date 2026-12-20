/**
 * ZombieAnimRig_ZombossMech_Circus extends ZombieAnimRig_ZombossMech_Pirate
 * Hierarchy: ZombieAnimRig_ZombossMech_Circus -> ZombieAnimRig_ZombossMech_Pirate -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_Circus extends ZombieAnimRig_ZombossMech_Pirate {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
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

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_ZombossMech_Circus.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_ZombossMech_Circus.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_ZombossMech_Circus.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 16, rtClassNext);
                queryResult = ZombieAnimRig_ZombossMech_Circus.getStaticClassVariant2();
                rtClassNext.initializeRtClass("ZombieAnimRig_ZombossMech_Pirate", queryResult, ZombieAnimRig_ZombossMech_Pirate.createInstance);
                ZombieAnimRig_ZombossMech_Circus.registerReflection();
                workItem = Memory.readInt64(workItemAux, 16);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_ZombossMech_Circus", workItem, ZombieAnimRig_ZombossMech_Circus.createInstance);
            ZombieAnimRig_ZombossMech_Circus.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_ZombossMech_Circus.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 664);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieAnimRig_ZombossMech._cachedRtClass) {
            ZombieAnimRig_ZombossMech._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech", ZombieAnimRig_ZombossMech_Pirate.getStaticClass());
            ZombieAnimRig_ZombossMech.registerReflection();
        }
        return ZombieAnimRig_ZombossMech._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZombossMech", 664);
        }
    }

}
