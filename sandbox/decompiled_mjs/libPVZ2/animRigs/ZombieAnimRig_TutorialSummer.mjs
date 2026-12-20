/**
 * ZombieAnimRig_TutorialSummer extends ZombieAnimRig_Tutorial
 * Hierarchy: ZombieAnimRig_TutorialSummer -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_TutorialSummer extends ZombieAnimRig_Tutorial {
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

    onSpecialAnimFinished() {
        return ["flag_stick_base"];
    }

    syncRiderVisualState() {
        return ["sparkler_glow", "sparkle_circle"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Tutorial", 680);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_TutorialSummer.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_TutorialSummer.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_TutorialSummer.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 768, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Tutorial", rtClassAlt, ZombieAnimRig_Tutorial.createInstance);
                ZombieAnimRig_TutorialSummer.registerReflection();
                workItem = Memory.readInt64(workItemAux, 768);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_TutorialSummer", workItem, ZombieAnimRig_TutorialSummer.createInstance);
            ZombieAnimRig_TutorialSummer.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_TutorialSummer.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_TutorialSummer", 680);
        }
    }

}
