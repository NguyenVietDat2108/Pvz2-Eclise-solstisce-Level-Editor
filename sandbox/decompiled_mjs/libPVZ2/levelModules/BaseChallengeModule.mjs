/**
 * BaseChallengeModule extends ChallengeModule
 * Hierarchy: BaseChallengeModule -> ChallengeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BaseChallengeModule extends ChallengeModule {
    constructor() {
        super();
        this.challengesActive = null;
    }

    getRtClass() {
        if (!BaseChallengeModule._cachedRtClass) {
            BaseChallengeModule._cachedRtClass = RtClass.create("BaseChallengeModule", ChallengeModule.getStaticClass());
            BaseChallengeModule.registerReflection();
        }
        return BaseChallengeModule._cachedRtClass;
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

    updateModule(target) {
        let board = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = super.updateModule();
        result = queryResult;
        if (this.challengesActive != 0) {
            board = Board.getCurrent();
            queryResultNext = Engine.executeHelperVariant64(this);
            result = queryResultNext;
            workItemNext = Memory.readInt32(board, 772);
            if ((workItemNext & BitUtils.bitMask(31)) == 0) {
                computedMetric = ((Memory.readInt64(result, 136) - Memory.readInt64(result, 128)) >> 3) * 12297829382473034411;
                workItem = Memory.readInt64(result, 128);
                if (computedMetric > workItemNext) {
                    return BaseChallengeModule.processBaseChallengeModuleStepFifth(target, Memory.readInt64(target, 8), Memory.readInt64(workItem + (workItemNext * 24)), Memory.readInt64((workItem + (workItemNext * 24)) + 8));
                }
            }
        }
        return result;
    }

    drawModuleForeground() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        super.drawModuleForeground();
        this.challengesWereCompleted = 0;
        result = Memory.readInt64(BaseChallengeModule.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(BaseChallengeModule.staticDescriptorPrimary);
        }
        result.destroyAndFree();
        let queryResult = BaseChallengeModule.processBaseChallengeModuleStepTertiary();
        result = queryResult;
        if ((result & 1) != 0) {
            workItem = 1;
        } else {
            queryResultNext = Engine.executeHelperVariant64(this);
            result = queryResultNext;
            workItem = Memory.readUint8(queryResultNext, 176);
        }
        this.challengesActive = workItem;
        return result;
    }

    onFlagWaveTriggered() {
        return this.challengesActive;
    }

    onLevelCompleted() {
        let computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let board = Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant64(this);
        result = queryResult;
        workItem = Memory.readInt32(board, 772);
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if (this.challengesActive != 0) {
                computedMetric = ((Memory.readInt64(result, 136) - Memory.readInt64(result, 128)) >> 3) * 12297829382473034411;
                if (computedMetric > workItem) {
                    queryResultNext = this.processBaseChallengeModuleStep(workItem);
                    result = queryResultNext;
                }
            }
        }
        this.challengesWereCompleted = 1;
        return result;
    }

    configureStageEnvironment(target) {
        let result = 0, workItem = 0;
        result = this;
        workItem = target;
        if (result.challengesActive != 0) {
            if ((result.positionX) == 0) return result.handleVirtualBaseChallengeModuleStep();
        }
        return result;
    }

    handleVirtualBaseChallengeModuleStep(target) {
        let computedMetricAlt = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultNext = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0;
        let board = Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant64(this);
        result = queryResult;
        resolvedEntity = Memory.readInt32(board, 772);
        if ((resolvedEntity & BitUtils.bitMask(31)) == 0) {
            computedMetricAlt = ((Memory.readInt64(result, 136) - Memory.readInt64(result, 128)) >> 3) * 12297829382473034411;
            workItem = Memory.readInt64(result, 128);
            if (computedMetricAlt > resolvedEntity) {
                computedMetric = workItem + (resolvedEntity * 24);
                computedMetricNext = (workItem + (resolvedEntity * 24)) + 8;
                if (Memory.readInt64(computedMetric, 8) != Memory.readInt64(computedMetric)) {
                    workItemAlt = 0;
                    workItemAux = 0;
                    do {
                        Engine.executeHelperVariant481(this);
                        workItemNext = queryResultNext;
                        resolvedEntity = WeakRef.resolve(Memory.readInt64(computedMetric) + workItemAlt);
                        queryResultAlt = workItemNext.drawModuleBackground();
                        queryResultAux = Engine.executeHelperVariant334(resolvedEntity, queryResultAlt);
                        result = queryResultAux;
                        workItem = Memory.readInt64(target, 8);
                        if (workItem != Memory.readInt64(target, 16)) {
                            Memory.writeInt64(workItem, result);
                            Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                        } else {
                            queryResultExtra = BaseChallengeModule.processBaseChallengeModuleStepSecondary(target, computedMetricAux);
                            result = queryResultExtra;
                        }
                        workItemAlt = workItemAlt + 8;
                        workItemAux = workItemAux + 1;
                    } while (((Memory.readInt64(computedMetricNext) - Memory.readInt64(computedMetric)) >> 3) > workItemAux);
                }
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!ChallengeModule._cachedRtClass) {
            ChallengeModule._cachedRtClass = RtClass.create("ChallengeModule", ChallengeModule.getStaticClass());
            ChallengeModule.registerReflection();
        }
        return ChallengeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeModule", 32);
        }
    }

    processBaseChallengeModuleStep() {
        this.challengesWereCompleted = 1;
        return;
    }

    static processBaseChallengeModuleStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBaseChallengeModuleStepTertiary() {
        let boardNext = 0, allocatedBuffer = 0, computedMetric = 0, queryResult = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (boardNext + 984));
            result = Memory.readInt64(BaseChallengeModule.staticDescriptorPrimary);
            if (result == 0) {
                allocatedBuffer = Memory.allocate(232);
                Engine.executeHelperVariant309(allocatedBuffer);
                result = Memory.readInt64(workItemNext, 4008);
            }
            computedMetric = result.destroyAndFree();
            queryResult = BaseChallengeModule.processBaseChallengeModuleStepFourth(entityWeakRef, computedMetric);
            WeakRef.clear(entityWeakRef);
            workItem = queryResult;
            return (workItem) & 1;
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBaseChallengeModuleStepFourth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                resolvedEntity = queryResultAux;
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(resolvedEntity + 128);
                queryResultExtra = Engine.executeHelperVariant549(target, (resolvedEntity + 584));
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(resolvedEntity + 128);
        queryResultExtra = Engine.executeHelperVariant549(target, (resolvedEntity + 584));
        result = queryResultExtra;
        return (result) & 1;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModule", 32);
        }
    }

    static processBaseChallengeModuleStepFifth(zombie, target, context, options) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0, allocatedBuffer = 0;
        let result = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        entityWeakRef = options - context;
        workItemFifth = target;
        workItemSixth = context;
        entityWeakRefNext = zombie;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (entityWeakRef >= 1) {
                            workItemAux = Memory.readInt64(zombie, 16);
                            workItemEighth = Memory.readInt64(zombie, 8);
                            workItemNinth = entityWeakRef >> 3;
                            if (workItemNinth > ((workItemAux - workItemEighth) >> 3)) {
                                entityWeakRef = workItemNinth + ((workItemEighth - Memory.readInt64(zombie)) >> 3);
                                entityWeakRefAlt = Memory.readInt64(zombie);
                                if ((entityWeakRef >> 61) != 0) break stepGuard;
                                workItem = ((workItemAux - entityWeakRefAlt) >> 3) >= (1152921504606846975);
                                workItemNext = workItemAux;
                                workItemAux = zombie + 16;
                                workItemExtra = workItemNext - entityWeakRefAlt;
                                if (workItem) break stepGuardSecond;
                                localDataAlt = 0;
                                localDataAux = workItemAux;
                                workItemSeventh = ((workItemExtra >> 2) < entityWeakRef) ? entityWeakRef : (workItemExtra >> 2);
                                if (workItemSeventh == 0) {
                                    result = 0;
                                    break stepGuardThird;
                                }
                                if ((workItemSeventh >> 61) == 0) break stepGuardFourth;
                                queryResult = RuntimeError.allocate(16);
                                RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                                RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                            }
                            entityWeakRef = (workItemEighth - target) >> 3;
                            workItemTenth = workItemEighth - target;
                            if (workItemNinth > entityWeakRef) {
                                entityWeakRefAlt = workItemEighth;
                                workItemSeventh = context + (entityWeakRef << 3);
                                if (workItemSeventh != options) {
                                    do {
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                        WeakRef.copyAssign(entityWeakRefAlt, workItemSeventh);
                                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                        entityWeakRefAlt = Memory.readInt64(zombie, 8) + 8;
                                        workItemSeventh = workItemSeventh + 8;
                                    } while (options != workItemSeventh);
                                }
                                if (workItemTenth < 1) return workItemFifth;
                            } else {
                                entityWeakRefAlt = workItemEighth;
                            }
                            workItemAlt = (entityWeakRefAlt - (workItemNinth << 3)) >= workItemEighth;
                            workItemSeventh = entityWeakRefAlt - (workItemNinth << 3);
                            workItemNinth = entityWeakRefAlt - (target + (workItemNinth << 3));
                            if (!workItemAlt) {
                                result = entityWeakRefAlt;
                                do {
                                    WeakRef.copyHandle(result, workItemSeventh);
                                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                    result = Memory.readInt64(zombie, 8) + 8;
                                    workItemSeventh = workItemSeventh + 8;
                                } while (workItemSeventh < workItemEighth);
                            }
                            if (workItemNinth != 0) {
                                entityWeakRefNext = entityWeakRefAlt - 8;
                                entityWeakRefAlt = (workItemNinth >> 3) << 3;
                                do {
                                    WeakRef.assign(entityWeakRefNext, ((target + entityWeakRefAlt) - 8));
                                    entityWeakRefNext = entityWeakRefNext - 8;
                                    entityWeakRefAlt = entityWeakRefAlt - 8;
                                } while (entityWeakRefAlt != 0);
                            }
                            if (context != options) {
                                entityWeakRefNext = target;
                                do {
                                    WeakRef.copyAssign(entityWeakRefNext, workItemSixth);
                                    workItemSixth = workItemSixth + 8;
                                    entityWeakRefNext = entityWeakRefNext + 8;
                                } while (options != workItemSixth);
                            }
                        }
                        return workItemFifth;
                    }
                    localDataAlt = 0;
                    localDataAux = workItemAux;
                    workItemSeventh = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemSeventh << 3);
                result = allocatedBuffer;
            }
            localData = result;
            entityWeakRefAlt = result + (((target - entityWeakRefAlt) >> 3) << 3);
            if (context != options) {
                do {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, workItemSixth);
                    workItemSixth = workItemSixth + 8;
                    entityWeakRefAlt = localDataNext + 8;
                } while (options != workItemSixth);
            }
            queryResultNext = BaseChallengeModule.processBaseChallengeModuleStepSixth(zombie, localData, target);
            workItemFifth = queryResultNext;
            do {
                entityWeakRef = localDataNext;
                shouldJumpFirst = false;
                if (entityWeakRef != workItemSixth) {
                    localDataNext = entityWeakRef - 8;
                    WeakRef.clear(entityWeakRef - 8);
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            result = localData;
            if (result != 0) {
                Memory.release(result);
            }
            return workItemFifth;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBaseChallengeModuleStepSixth(zombie, target, context) {
        let entityWeakRef = 0, workItem = 0, workItemNext = 0, entityWeakRefNext = 0, workItemAlt = 0, workItemAux = 0;
        entityWeakRef = Memory.readInt64(target, 8);
        workItem = Memory.readInt64(target, 8);
        workItemNext = context;
        workItemAux = Memory.readInt64(zombie);
        if (workItemAux != workItemNext) {
            entityWeakRef = workItem;
            entityWeakRefNext = context;
            do {
                WeakRef.initEmpty(entityWeakRef - 8);
                WeakRef.copyAssign((entityWeakRef - 8), (entityWeakRefNext - 8));
                Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) - 8));
                entityWeakRef = Memory.readInt64(target, 8) - 8;
                entityWeakRefNext = entityWeakRefNext - 8;
            } while (workItemAux != entityWeakRefNext);
        }
        workItemAlt = Memory.readInt64(zombie, 8);
        if (workItemAlt != context) {
            entityWeakRefNext = Memory.readInt64(target, 16);
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 8));
                workItemNext = workItemNext + 8;
                entityWeakRefNext = Memory.readInt64(target, 16) + 8;
            } while (workItemAlt != workItemNext);
            entityWeakRef = Memory.readInt64(target, 8);
        }
        Memory.writeInt64(zombie, entityWeakRef);
        Memory.writeInt64(target, 8, Memory.readInt64(zombie));
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
        Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, target.positionX);
        Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
        Memory.writeInt64(target, Memory.readInt64(target, 8));
        return workItem;
    }

}
