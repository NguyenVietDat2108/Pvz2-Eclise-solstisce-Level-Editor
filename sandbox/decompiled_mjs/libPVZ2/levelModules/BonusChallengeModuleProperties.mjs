/**
 * BonusChallengeModuleProperties extends BaseChallengeModuleProperties
 * Hierarchy: BonusChallengeModuleProperties -> BaseChallengeModuleProperties -> ChallengeModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BonusChallengeModuleProperties extends BaseChallengeModuleProperties {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!BonusChallengeModuleProperties._cachedRtClass) {
            BonusChallengeModuleProperties._cachedRtClass = RtClass.create("BonusChallengeModuleProperties", BaseChallengeModuleProperties.getStaticClass());
            BonusChallengeModuleProperties.registerReflection();
        }
        return BonusChallengeModuleProperties._cachedRtClass;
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
        if (!BonusChallengeModule._cachedRtClass) {
            BonusChallengeModule._cachedRtClass = RtClass.create("BonusChallengeModule", BaseChallengeModuleProperties.getStaticClass());
            BonusChallengeModule.registerReflection();
        }
        return BonusChallengeModule._cachedRtClass;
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

    static getStaticClassVariant3() {
        if (!BaseChallengeModule._cachedRtClass) {
            BaseChallengeModule._cachedRtClass = RtClass.create("BaseChallengeModule", BaseChallengeModule.getStaticClass());
            BaseChallengeModule.registerReflection();
        }
        return BaseChallengeModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModule", 32);
        }
    }

    static getStaticClassVariant4() {
        if (!BaseChallengeModuleProperties._cachedRtClass) {
            BaseChallengeModuleProperties._cachedRtClass = RtClass.create("BaseChallengeModuleProperties", BaseChallengeModuleProperties.getStaticClass());
            BaseChallengeModuleProperties.registerReflection();
        }
        return BaseChallengeModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModuleProperties", 184);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BonusChallengeModule", 32);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BonusChallengeModuleProperties", 184);
        }
    }

}
