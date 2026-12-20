/**
 * LevelDifficultyScalingModuleProperties extends LevelModuleProperties
 * Hierarchy: LevelDifficultyScalingModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelDifficultyScalingModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.DifficultyRulesType = "";
        this.ZombieLevelSwaps = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LevelDifficultyScalingModuleProperties._cachedRtClass) {
            LevelDifficultyScalingModuleProperties._cachedRtClass = RtClass.create("LevelDifficultyScalingModuleProperties", LevelModuleProperties.getStaticClass());
            LevelDifficultyScalingModuleProperties.registerReflection();
        }
        return LevelDifficultyScalingModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelDifficultyScalingModuleProperties.ClassDescriptor;
        LevelDifficultyScalingModuleProperties.processLevelDifficultyScalingModulePropertiesStep(this.ZombieLevelSwaps);
        if ((this.DifficultyRulesType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelDifficultyScalingModuleProperties.ClassDescriptor;
        LevelDifficultyScalingModuleProperties.processLevelDifficultyScalingModulePropertiesStep(this.ZombieLevelSwaps);
        if ((this.DifficultyRulesType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelDifficultyScalingModule._cachedRtClass) {
            LevelDifficultyScalingModule._cachedRtClass = RtClass.create("LevelDifficultyScalingModule", LevelModuleProperties.getStaticClass());
            LevelDifficultyScalingModule.registerReflection();
        }
        return LevelDifficultyScalingModule._cachedRtClass;
    }

    static processLevelDifficultyScalingModulePropertiesStep(zombie) {
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemNext = Memory.readInt64(zombie, 8);
            if (workItemNext == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                workItemAlt = workItemNext - 32;
                workItemAux = Memory.readInt64(workItemNext - 24);
                if (workItemAux != 0) {
                    workItemExtra = Memory.readInt64(workItemNext - 16);
                    if (workItemExtra != workItemAux) {
                        do {
                            entityWeakRef = workItemExtra - 32;
                            workItemFifth = Memory.readInt64(workItemExtra - 24);
                            if (workItemFifth != 0) {
                                entityWeakRefNext = Memory.readInt64(workItemExtra - 16);
                                if (entityWeakRefNext != workItemFifth) {
                                    do {
                                        WeakRef.clear(entityWeakRefNext - 8);
                                        entityWeakRefNext = entityWeakRefNext - 8;
                                    } while (workItemFifth != entityWeakRefNext);
                                    result = Memory.readInt64(workItemExtra - 24);
                                } else {
                                    result = workItemFifth;
                                }
                                Memory.writeInt64(workItemExtra - 16, workItemFifth);
                                Memory.release(result);
                            }
                            WeakRef.clear(entityWeakRef);
                            workItemExtra = entityWeakRef;
                        } while (workItemExtra != workItemAux);
                        result = Memory.readInt64(workItemNext - 24);
                    } else {
                        result = workItemAux;
                    }
                    Memory.writeInt64(workItemNext - 16, workItemAux);
                    Memory.release(result);
                }
                workItemNext = workItemAlt;
            } while (workItemNext != workItem);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLevelSwapEntry", 32);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelDifficultyScalingModule", 24);
        }
    }

}
