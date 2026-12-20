/**
 * LevelDifficultyScalingModule extends LevelModule
 * Hierarchy: LevelDifficultyScalingModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelDifficultyScalingModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelDifficultyScalingModule._cachedRtClass) {
            LevelDifficultyScalingModule._cachedRtClass = RtClass.create("LevelDifficultyScalingModule", LevelModule.getStaticClass());
            LevelDifficultyScalingModule.registerReflection();
        }
        return LevelDifficultyScalingModule._cachedRtClass;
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

    drawModuleBackground(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<LevelDifficultyScalingModuleProperties>resolvedEntity;
        }
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        result = queryResult;
        workItemAux = Memory.readInt64(resolvedEntity, 152);
        workItemExtra = Memory.readInt64(resolvedEntity, 160);
        if (workItemAux != workItemExtra) {
            resolvedEntity = localDataNext + 8;
            workItem = entityWeakRefNext + 8;
            do {
                localDataNext = Memory.readInt32(workItemAux);
                queryResultNext = LevelDifficultyScalingModule.processLevelDifficultyScalingModuleStepTertiary(resolvedEntity, (workItemAux + 8));
                result = queryResultNext;
                if (workItemNext != workItemFifth) {
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                        LevelDifficultyScalingModule.processLevelDifficultyScalingModuleStep(workItem, (workItemNext + 8));
                        if (entityWeakRef != workItemAlt) {
                            do {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                Engine.executeHelperVariant469(resolvedEntityNext, target);
                                entityWeakRef = entityWeakRef + 8;
                            } while (workItemAlt != entityWeakRef);
                        }
                        if (entityWeakRef != 0) {
                            if (resolvedEntityNext != entityWeakRef) {
                                do {
                                    WeakRef.clear(resolvedEntityNext - 8);
                                    resolvedEntityNext = resolvedEntityNext - 8;
                                } while (entityWeakRef != resolvedEntityNext);
                                result = localData;
                            } else {
                                result = entityWeakRef;
                            }
                            Memory.release(result);
                        }
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        workItemNext = workItemNext + 32;
                    } while (workItemNext != workItemFifth);
                }
                if (workItemNext != 0) {
                    if (workItemAlt != workItemNext) {
                        do {
                            entityWeakRef = workItemAlt - 32;
                            workItemFifth = Memory.readInt64(workItemAlt - 24);
                            if (workItemFifth != 0) {
                                resolvedEntityNext = Memory.readInt64(workItemAlt - 16);
                                if (resolvedEntityNext != workItemFifth) {
                                    do {
                                        WeakRef.clear(resolvedEntityNext - 8);
                                        resolvedEntityNext = resolvedEntityNext - 8;
                                    } while (workItemFifth != resolvedEntityNext);
                                    result = Memory.readInt64(workItemAlt - 24);
                                } else {
                                    result = workItemFifth;
                                }
                                Memory.writeInt64(workItemAlt - 16, workItemFifth);
                                Memory.release(result);
                            }
                            WeakRef.clear(entityWeakRef);
                            workItemAlt = entityWeakRef;
                        } while (workItemAlt != workItemNext);
                        result = localDataAlt;
                    } else {
                        result = workItemNext;
                    }
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
                workItemAux = workItemAux + 32;
            } while (workItemAux != workItemExtra);
        }
        return result;
    }

    drawModuleForeground() {
        if (!LevelDifficultyScalingSubsystem._cachedRtClass) {
            LevelDifficultyScalingSubsystem._cachedRtClass = RtClass.create("LevelDifficultyScalingSubsystem", LevelModule.getStaticClass());
            LevelDifficultyScalingSubsystem.registerReflection();
        }
        return LevelDifficultyScalingSubsystem._cachedRtClass;
    }

    static processLevelDifficultyScalingModuleStep(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelDifficultyScalingSubsystem", 56);
        }
    }

    static processLevelDifficultyScalingModuleStepSecondary(zombie, target) {
        let entityWeakRef = 0, typeDirectory = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt64(zombie, 40, target);
        entityWeakRef = target;
        typeDirectory = Memory.readInt64(LevelDifficultyScalingModule.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getDifficultyScalingRulesDirectory();
        let queryResult = LevelDifficultyScalingModule.processLevelDifficultyScalingModuleStepFourth((typeDirectory + 8), (target + 128));
        entityWeakRef = entityWeakRefAlt;
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 48), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLevelSwapEntry", 32);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelDifficultyScalingModule", 24);
        }
    }

    static processLevelDifficultyScalingModuleStepTertiary(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 5;
                if ((workItem >> 59) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 5)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, workItem);
                        queryResult = LevelDifficultyScalingModule.processLevelDifficultyScalingModuleStep((entityWeakRef + 8), (workItem + 8));
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 32));
                        result = queryResult;
                        workItem = (workItem + 8) + 24;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 32;
                    } while (workItem != workItemNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelDifficultyScalingModuleStepFourth(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

}
