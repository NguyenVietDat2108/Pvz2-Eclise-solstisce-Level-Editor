/**
 * ZombieAnimRig_TutorialBirthday extends ZombieAnimRig_Tutorial
 * Hierarchy: ZombieAnimRig_TutorialBirthday -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_TutorialBirthday extends ZombieAnimRig_Tutorial {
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
        return ["zombie_skull", "zombie_jaw", "Birthday_Hat"];
    }

    getAltEatClipName(outResult) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        localData = 16;
        let queryResult = RandomGenerator.getGlobal(this);
        let computedMetric = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
        let workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItem >> 1)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)));
        result = queryResult;
        if ((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0) < 0.05) {
            Memory.writeInt64(outResult, 16, localDataNext);
            Memory.writeBlock128(outResult, Memory.readBlock128(localData));
        } else {
            queryResultNext = super.getAltEatClipName(outResult);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Tutorial", 680);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_TutorialBirthday.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_TutorialBirthday.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_TutorialBirthday.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 768, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Tutorial", rtClassAlt, ZombieAnimRig_Tutorial.createInstance);
                ZombieAnimRig_TutorialBirthday.registerReflection();
                workItem = Memory.readInt64(workItemAux, 768);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_TutorialBirthday", workItem, ZombieAnimRig_TutorialBirthday.createInstance);
            ZombieAnimRig_TutorialBirthday.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_TutorialBirthday.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_TutorialBirthday", 680);
        }
    }

}
