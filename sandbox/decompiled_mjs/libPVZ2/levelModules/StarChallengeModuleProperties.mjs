/**
 * StarChallengeModuleProperties extends BaseChallengeModuleProperties
 * Hierarchy: StarChallengeModuleProperties -> BaseChallengeModuleProperties -> ChallengeModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeModuleProperties extends BaseChallengeModuleProperties {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant4();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let workItemExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ChallengeModuleProperties.ClassDescriptor;
        result = this.Difficulties;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.Challenges;
        if (workItem != 0) {
            workItemAlt = this.cachedHandle;
            if (workItemAlt != workItem) {
                workItemNext = workItemAlt;
                do {
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext - 24;
                    workItemAux = Memory.readInt64(workItemExtra - 24);
                    if (Memory.readInt64(workItemNext) != 0) {
                        entityWeakRef = Memory.readInt64(workItemAlt - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemAlt - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemAlt = workItemNext;
                } while (workItemAlt != workItem);
                result = this.Challenges;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        return this.getStaticClassVariant3();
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

    static getStaticClassVariant2() {
        if (!ChallengeModuleProperties._cachedRtClass) {
            ChallengeModuleProperties._cachedRtClass = RtClass.create("ChallengeModuleProperties", BaseChallengeModuleProperties.getStaticClass());
            ChallengeModuleProperties.registerReflection();
        }
        return ChallengeModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeModuleProperties", 176);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModule", 32);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModuleProperties", 184);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(StarChallengeModuleProperties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(StarChallengeModuleProperties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(StarChallengeModuleProperties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3632, rtClassNext);
                rtClassAlt = StarChallengeModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("BaseChallengeModule", rtClassAlt, BaseChallengeModule.createInstance);
                StarChallengeModuleProperties.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 3632);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "StarChallengeModule", workItem, StarChallengeModule.createInstance);
            StarChallengeModuleProperties.registerReflectionVariant5();
            result = Memory.readInt64(StarChallengeModuleProperties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeModule", 32);
        }
    }

    getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(StarChallengeModuleProperties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(StarChallengeModuleProperties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(StarChallengeModuleProperties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3640, rtClassNext);
                queryResult = StarChallengeModuleProperties.getStaticClassVariant2();
                rtClassNext.initializeRtClass("BaseChallengeModuleProperties", queryResult, BaseChallengeModuleProperties.createInstance);
                StarChallengeModuleProperties.registerReflectionVariant4();
                workItem = Memory.readInt64(workItemAux, 3640);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "StarChallengeModuleProperties", workItem, StarChallengeModuleProperties.createInstance);
            StarChallengeModuleProperties.registerReflectionVariant6();
            result = Memory.readInt64(StarChallengeModuleProperties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeModuleProperties", 184);
        }
    }

}
