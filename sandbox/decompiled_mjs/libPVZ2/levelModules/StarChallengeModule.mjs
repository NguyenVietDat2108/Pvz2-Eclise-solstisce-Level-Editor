/**
 * StarChallengeModule extends BaseChallengeModule
 * Hierarchy: StarChallengeModule -> BaseChallengeModule -> ChallengeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeModule extends BaseChallengeModule {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        if (!ChallengeModule._cachedRtClass) {
            ChallengeModule._cachedRtClass = RtClass.create("ChallengeModule", BaseChallengeModule.getStaticClass());
            ChallengeModule.registerReflection();
        }
        return ChallengeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeModule", 32);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModule", 32);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(StarChallengeModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(StarChallengeModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(StarChallengeModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3632, rtClassNext);
                rtClassAlt = StarChallengeModule.getStaticClass();
                rtClassNext.initializeRtClass("BaseChallengeModule", rtClassAlt, BaseChallengeModule.createInstance);
                StarChallengeModule.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3632);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "StarChallengeModule", workItem, StarChallengeModule.createInstance);
            StarChallengeModule.registerReflectionVariant3();
            result = Memory.readInt64(StarChallengeModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeModule", 32);
        }
    }

}
