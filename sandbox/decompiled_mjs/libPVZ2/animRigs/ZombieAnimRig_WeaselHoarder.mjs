/**
 * ZombieAnimRig_WeaselHoarder extends ZombieAnimRig_ChickenFarmer
 * Hierarchy: ZombieAnimRig_WeaselHoarder -> ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_WeaselHoarder extends ZombieAnimRig_ChickenFarmer {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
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
        return ["zombie_skull", "zombie_skull_tree", "zombie_jaw", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_farmer_arm_outer_upper_bone"];
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isStateFlagActive == 0) ? 4 : 9) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isStateFlagActive == 0) ? "idle" : "tree_idle"), ((this.isStateFlagActive == 0) ? 4 : 9));
        Memory.writeUint8((outResult + 1) + ((this.isStateFlagActive == 0) ? 4 : 9), 0);
        return queryResult;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isStateFlagActive == 0) ? 4 : 9) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isStateFlagActive == 0) ? "walk" : "tree_walk"), ((this.isStateFlagActive == 0) ? 4 : 9));
        Memory.writeUint8((outResult + 1) + ((this.isStateFlagActive == 0) ? 4 : 9), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isStateFlagActive == 0) ? 3 : 8) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isStateFlagActive == 0) ? "eat" : "tree_eat"), ((this.isStateFlagActive == 0) ? 3 : 8));
        Memory.writeUint8((outResult + 1) + ((this.isStateFlagActive == 0) ? 3 : 8), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ChickenFarmer", 672);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_WeaselHoarder.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_WeaselHoarder.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_WeaselHoarder.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3648, rtClassNext);
                rtClassAlt = ZombieAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_ChickenFarmer", rtClassAlt, ZombieAnimRig_ChickenFarmer.createInstance);
                ZombieAnimRig_WeaselHoarder.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3648);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_WeaselHoarder", workItem, ZombieAnimRig_WeaselHoarder.createInstance);
            ZombieAnimRig_WeaselHoarder.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_WeaselHoarder.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_WeaselHoarder", 672);
        }
    }

}
