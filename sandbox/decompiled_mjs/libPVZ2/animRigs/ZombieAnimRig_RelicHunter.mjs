/**
 * ZombieAnimRig_RelicHunter extends ZombieAnimRig_Swashbuckler
 * Hierarchy: ZombieAnimRig_RelicHunter -> ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_RelicHunter extends ZombieAnimRig_Swashbuckler {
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

    getHeadDropHideLayers() {
        return ["zombie_relichunter_skull", "zombie_relichunter_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_relichunter_arm_outer_lower", "zombie_relichunter_hand_outer_01", "zombie_relichunter_hand_outer_02", "zombie_relichunter_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_relichunter_arm_outer_upper_01", "zombie_relichunter_arm_outer_upper_02"];
    }

    updateCustomVisualStage() {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        let queryResult = this.processMagnetShroomStepEighth("zombie_relichunter_waist", localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        computedMetric = Memory.readFloat64(localDataAlt);
        return result;
    }

    playSpecialActivateAnim() {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 101);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let queryResult = this.processMagnetShroomStepEighth("zombie_relichunter_foot_outer_toe", localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        computedMetric = Memory.readFloat64(localDataAlt);
        return result;
    }

    static processMagnetShroomStepEighth(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_RelicHunter.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_RelicHunter.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_RelicHunter.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2576, rtClassNext);
                rtClassAlt = ZombieAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Swashbuckler", rtClassAlt, ZombieAnimRig_Swashbuckler.createInstance);
                ZombieAnimRig_RelicHunter.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 2576);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_RelicHunter", workItem, ZombieAnimRig_RelicHunter.createInstance);
            ZombieAnimRig_RelicHunter.registerReflection();
            result = Memory.readInt64(ZombieAnimRig_RelicHunter.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_RelicHunter", 664);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Swashbuckler", 664);
        }
    }

}
