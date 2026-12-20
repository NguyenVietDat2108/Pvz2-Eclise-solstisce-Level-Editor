/**
 * LevelEscalationModule extends LevelModule
 * Hierarchy: LevelEscalationModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelEscalationModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelEscalationModule._cachedRtClass) {
            LevelEscalationModule._cachedRtClass = RtClass.create("LevelEscalationModule", LevelModule.getStaticClass());
            LevelEscalationModule.registerReflection();
        }
        return LevelEscalationModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onWaveStarted() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, resolvedEntityAlt = 0, queryResultFifth = 0, boardNext = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        let board = Board.getCurrent();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        result = queryResultNext;
        workItemNext = queryResultNext;
        resolvedEntity = this;
        workItemAux = queryResult;
        if (result != 0) {
            queryResultAlt = LevelEscalationModule.processDangerRoomModuleStepVariant11(1);
            LevelEscalationModule.processDangerRoomLevelIntroStepVariant84(localDataFifth, queryResultAlt);
            queryResultAux = LevelEscalationModule.getStaticClassVariant2();
            queryResultExtra = Board.createBoardEffect(queryResultAux, 79, 1);
            resolvedEntityAlt = WeakRef.resolve(workItemAux + 128);
            workItemAlt = queryResultExtra;
            workItemAux = workItemAux + 128;
            if ((resolvedEntityAlt & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(workItemAux);
                if (resolvedEntityNext != 0) {
                    resolvedEntityNext = WeakRef.resolve(workItemAux);
                    LevelEscalationModule.processLevelEscalationModuleStepFourth(workItemAux, workItemAlt);
                }
            }
            localData = 0;
            localDataNext = 10;
            localDataAlt = 0;
            localDataAux = 0;
            localDataExtra = 0;
            queryResultFifth = this.processLevelEscalationModuleStepVariant16(workItem, localDataFifth, localData);
            if ((queryResultFifth & 1) != 0) {
                LevelEscalationModule.processLevelEscalationModuleStepSixth(localData, workItemAlt);
                Memory.writeInt32(workItemAlt, 64, localDataNext);
            }
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            boardNext = Board.getCurrent();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (boardNext + 984));
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            resolvedEntity = WeakRef.resolve(workItemAlt + 184);
            LevelEscalationModule.processTreasureyeti((workItemNext + 24), entityWeakRefNext, resolvedEntity, 0);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
            queryResultSixth = LevelEscalationModule.processDangerRoomModuleStepVariant11(1);
            LevelEscalationModule.processDangerRoomModuleStepSixth((workItemNext + 24), queryResultSixth);
            workItemNext = workItemNext + 24;
            if (workItemNext != 0) {
                if (resolvedEntity != workItemNext) {
                    do {
                        result = Memory.readInt64(resolvedEntity - 32);
                        if (result != 0) {
                            Memory.writeInt64(resolvedEntity - 24, result);
                            Memory.release(result);
                        }
                        result = Memory.readInt64(resolvedEntity - 56);
                        workItemAlt = resolvedEntity - 64;
                        if (result != 0) {
                            Memory.writeInt64(resolvedEntity - 48, result);
                            Memory.release(result);
                        }
                        resolvedEntity = workItemAlt;
                    } while (workItemNext != resolvedEntity);
                    result = localDataExtra;
                    Memory.release(result);
                    result = localDataAlt;
                    if (result != 0) {
                    localDataAux = result;
                    queryResultSeventh = Memory.release(result);
                    result = queryResultSeventh;
                    }
                    return result;
                }
                result = workItemNext;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResultSeventh = Memory.release(result);
                result = queryResultSeventh;
            }
        }
        return result;
    }

    onFlagWaveTriggered(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, skipSectionFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = Engine.executeHelperVariant64();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResult;
        workItem = queryResult;
        workItemAux = Memory.readInt64(queryResult, 136);
        shouldJumpFirst = false;
        enterBranchFourth = false;
        enterBranchSixth = false;
        while (true) {
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (enterBranchFourth || (Memory.readInt64(result, 144) != Memory.readInt64(result, 136)))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        skipSectionFifth = Boolean(enterBranchFourth);
                        if (!skipSectionFifth) {
                            entityWeakRef = 0;
                        }
                        if (!skipSectionFifth) {
                            workItemNext = 0;
                        }
                        if (!skipSectionFifth) {
                            workItemAlt = 1;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                    }
                    if (enterBranchEighth || (!skipSectionFifth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9 && (0 == 0)) {
                        } else {
                            enterBranchSixth = false;
                            WeakRef.initEmpty(entityWeakRef);
                            queryResultNext = WeakRef.copyAssign(entityWeakRef, (workItemAux + workItemNext));
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            result = queryResultNext;
                            shouldJumpSecond = true;
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    skipSectionFifth = false;
                    enterBranchFourth = false;
                    if (!skipSectionThird) {
                        queryResultAlt = LevelEscalationModule.processLevelEscalationModuleStepVariant17(outResult, (workItemAux + workItemNext));
                    }
                    if (!skipSectionThird) {
                        result = queryResultAlt;
                    }
                    skipSectionThird = false;
                    workItemAux = Memory.readInt64(workItem, 136);
                    if (((Memory.readInt64(workItem, 144) - workItemAux) >> 3) > workItemAlt) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    return result;
                }
                entityWeakRef = Memory.readInt64(outResult, 8);
                workItemNext = workItemNext + 8;
                workItemAlt = workItemAlt + 1;
                if (entityWeakRef == Memory.readInt64(outResult, 16)) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processLevelEscalationModuleStep(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = LevelEscalationModule.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = LevelEscalationModule.processTypeLilyPadStepSecondary(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = LevelEscalationModule.processTypeLilyPadStep(workItemAux, queryResultTenth, 65, 1);
            LevelEscalationModule.processTypeLilyPadStepFourth(workItemAlt, queryResultSlot11, (workItem));
            LevelEscalationModule.processTypeLilyPadStepTertiary(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static getStaticClass() {
        if (!SpawnZombiesJitteredWaveActionProps._cachedRtClass) {
            SpawnZombiesJitteredWaveActionProps._cachedRtClass = RtClass.create("SpawnZombiesJitteredWaveActionProps", LevelModule.getStaticClass());
            SpawnZombiesJitteredWaveActionProps.registerReflection();
        }
        return SpawnZombiesJitteredWaveActionProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 16);
        }
    }

    static processDangerRoomModuleStep(zombie, target) {
        let workItemNinth = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        workItem = Memory.readInt64(zombie, 16);
        workItemAlt = zombie;
        workItemExtra = Memory.readInt64(zombie, 8);
        workItemFifth = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((workItem - Memory.readInt64(workItemAlt, 8)) >> 2) < workItemFifth) {
                            workItemNext = ((workItemExtra - Memory.readInt64(zombie)) >> 2) + target;
                            workItemAux = Memory.readInt64(zombie);
                            workItemNinth = workItemExtra;
                            workItemExtra = workItemExtra - Memory.readInt64(zombie);
                            workItemSeventh = (workItemNinth - Memory.readInt64(zombie)) >> 2;
                            if ((workItemNext >> 62) != 0) break stepGuard;
                            workItem = workItem - workItemAux;
                            if ((workItem >> 2) > (2305843009213693950)) break stepGuardSecond;
                            workItemEighth = ((workItem >> 1) < workItemNext) ? workItemNext : (workItem >> 1);
                            if (workItemEighth == 0) {
                                workItemSixth = 0;
                                break stepGuardThird;
                            }
                            if ((workItemEighth >> 62) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        queryResultNext = Memory.fill(workItemExtra, 0, (target << 2));
                        Memory.writeInt64(zombie, 8, (workItemExtra + (target << 2)));
                        return queryResultNext;
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                workItemSixth = allocatedBuffer;
            }
            queryResultAlt = Memory.fill((workItemSixth + (workItemSeventh << 2)), 0, (target << 2));
            result = queryResultAlt;
            workItemFifth = (workItemSixth + (workItemSeventh << 2)) + (target << 2);
            workItemEighth = workItemSixth + (workItemEighth << 2);
            if (workItemExtra >= 1) {
                queryResultAux = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultAux;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemFifth);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processHamsterZombieSpawnerStepSecondary(zombie, target) {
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

    static processBeachStageEventZombieSpawnerStepSecondary(zombie, target) {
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

    static processLevelEscalationModuleStepSecondary(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            LevelEscalationModule.processLevelEscalationModuleStepSecondary(zombie, Memory.readInt64(target));
            LevelEscalationModule.processLevelEscalationModuleStepSecondary(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processLevelEscalationModuleStepTertiary(zombie, target) {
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

    static processDangerRoomModuleStepSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if (workItem != 0) {
            return LevelEscalationModule.processDangerRoomModuleStepTertiary(result, ((workItem) - 1));
        }
        return Engine.executeHelperVariant187();
    }

    static processDangerRoomModuleStepTertiary(zombie, target, outResult) {
        let queryResultAux = 0, workItemAlt = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResultAlt = Engine.executeHelperVariant64(zombie);
        let computedMetricAlt = ((Memory.readInt64(queryResultAlt, 256) - Memory.readInt64(queryResultAlt, 248)) >> 3) * 2863311531;
        computedMetric = Memory.readInt64(queryResultAlt, 248);
        typeDirectory = target;
        workItem = zombie;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (computedMetricAlt > typeDirectory) {
                localDataNext = 0;
                localData = 0;
                computedMetricNext = computedMetric + (typeDirectory * 24);
                if (((Memory.readUint8(computedMetricNext)) & 1) != 0) break stepGuard;
                localDataNext = Memory.readInt64(computedMetricNext, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(computedMetricNext));
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResultAux = Engine.executeHelperVariant187(zombie, outResult);
                return queryResultAux;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemAlt = computedMetric;
            computedMetric = computedMetric + (typeDirectory * 24);
            typeDirectory = Memory.readInt64((workItemAlt + (typeDirectory * 24)) + 8);
        }
        shouldJumpSeventh = false;
        if (enterBranchThird || ((Memory.readInt64(computedMetric, 8)) < -16)) {
            skipSectionFourth = Boolean(enterBranchThird);
            if (!skipSectionFourth) {
                workItem = Memory.readInt64(computedMetric, 16);
            }
            shouldJumpSixth = false;
            if (!skipSectionFourth) {
                shouldJumpFifth = false;
                if (typeDirectory < 23) {
                    localData = typeDirectory << 1;
                    workItemNext = computedMetricAux | 1;
                    if (typeDirectory != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBuffer;
                    Memory.copy(workItemNext, workItem, typeDirectory);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (!skipSectionFourth) {
                    Memory.writeUint8(workItemNext + typeDirectory, 0);
                }
                skipSectionFourth = false;
                typeDirectory = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                queryResultExtra = Engine.executeHelperVariant57((typeDirectory + 8), computedMetricAux);
                workItem = queryResultExtra;
                if ((typeDirectory + 16) != workItem) {
                    WeakRef.initEmpty(outResult);
                    queryResultFifth = WeakRef.copyAssign(outResult, (workItem + 56));
                    result = queryResultFifth;
                } else {
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                }
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processNarSproutTutorial(zombie, target, context, duration) {
        let queryResultExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricExtra = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultAux = ZombieZombossMech.processLootSaveData(zombie);
        localDataExtra = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        ZombieZombossMech.processZombossMechStepSeventh(zombie, target, localDataExtra);
        ZombieZombossMech.processZombossMechStepVariant9(localDataExtra);
        workItemNext = queryResultAux;
        elapsedDuration = duration;
        if (workItem == workItemSixth) {
            computedMetricNext = workItem;
        } else {
            workItemAlt = 0;
            workItemAux = 0;
            computedMetricAlt = 10248191152060862009;
            do {
                queryResultExtra = ZombieZombossMech.processZombossMechStepFifth(workItemNext, (workItemSixth + workItemAlt));
                Memory.writeFloat64(queryResultExtra, 24, (Memory.readFloat64(queryResultExtra, 24) + elapsedDuration));
                localDataSeventh = 0;
                computedMetricNext = localDataAlt;
                if (computedMetricNext < localDataAux) {
                    Memory.writeInt32(computedMetricNext, 0);
                    localDataAlt = computedMetricNext + 4;
                    computedMetricNext = computedMetricNext + 4;
                } else {
                    Engine.executeHelperVariant164(localDataNext, localDataSeventh);
                }
                workItemAlt = workItemAlt + 144;
                workItemAux = workItemAux + 1;
            } while ((((computedMetricNext - workItemSixth) >> 4) * computedMetricAlt) > workItemAux);
            workItem = workItemSixth;
        }
        workItemExtra = 144;
        workItemFifth = localDataSeventh | 1;
        workItemSeventh = 10248191152060862009;
        computedMetricExtra = 1.0;
        do {
            shouldJumpFourth = false;
            shouldJumpSixth = false;
            if (computedMetricNext != workItem) {
                localData = 0;
                workItemAlt = 0;
                shouldJumpThird = false;
                do {
                    result = Memory.readInt32(localDataNext + (workItemAlt << 2));
                    computedMetricNext = Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 24);
                    computedMetricAlt = (workItemSixth + (workItemAlt * workItemExtra)) + 24;
                    shouldJumpSecond = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if (computedMetricNext != 12) {
                            if ((computedMetricNext) == 11) break stepGuard;
                            if ((computedMetricNext) != 3) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                if ((result) < 10) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } else {
                            queryResult = ZombieZombossMech.processNarSproutTutorial();
                            if ((queryResult & 1) != 0) {
                                computedMetricFifth = ZombieZombossMech.processZombossMechStepFifth(workItemNext, (workItemSixth + (workItemAlt * workItemExtra)));
                                workItemAux = computedMetricFifth;
                                computedMetricAux = workItemSixth + (workItemAlt * workItemExtra);
                                targetX = Memory.readFloat64(computedMetricFifth, 24);
                                if (workItemAux.positionZ < workItemAux.positionX) {
                                    computedMetricSixth = Engine.executeHelperVariant702(Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 28), Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 32));
                                    workItemExtra = computedMetricSixth;
                                    if (workItemExtra >= 1) {
                                        workItemSeventh = 0;
                                        do {
                                            computedMetricNext = Memory.readInt64(context, 8);
                                            if (computedMetricNext != Memory.readInt64(context, 16)) {
                                                Memory.writeInt32(computedMetricNext, (Memory.readInt32(computedMetricAlt)));
                                                Memory.writeInt64(context, 8, (computedMetricNext + 4));
                                            } else {
                                                ZombieZombossMech.processZombossMechStepVariant17(context, computedMetricAlt);
                                            }
                                            Engine.executeHelperVariant109(computedMetricAux, "\n", localDataSeventh);
                                            Engine.executeHelperVariant69(localDataFifth, (((localDataSeventh & 1) == 0) ? workItemFifth : localDataNinth), (((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth));
                                            workItemSeventh = (workItemSeventh) + 1;
                                        } while (workItemSeventh < (workItemExtra));
                                    }
                                    Memory.writeInt64(workItemAux, 32, 5183643170566569984);
                                    computedMetricNext = 5183643170566569984;
                                    workItemExtra = 144;
                                    workItemSeventh = 10248191152060862009;
                                    targetX = workItemAux.positionX;
                                }
                                if (workItemAux.gridCol < targetX) {
                                    stepGuardSecond: {
                                        if ((Memory.readInt32(localDataNext + (workItemAlt << 2))) == 0) {
                                            if ((Memory.readInt32(computedMetricAlt)) == 12) {
                                                localDataSeventh = 0;
                                                localDataEighth = 0;
                                                localDataSeventh = 38;
                                                localDataNinth = 0;
                                                queryResultNext = ZombieZombossMech.processZombossMechStepVariant18(localDataSeventh);
                                                computedMetricAlt = queryResultNext;
                                                if (((computedMetricAlt) & 1) == 0) break stepGuardSecond;
                                            }
                                        }
                                    }
                                    computedMetric = Engine.executeHelperVariant701(0.0);
                                    Memory.writeFloat64(workItemAux, 32, (workItemAux.gridCol + computedMetric));
                                    Memory.writeFloat64(workItemAux, 40, (workItemAux.gridCol + Memory.readFloat64((workItemSixth + (workItemAlt * workItemExtra)) + 40)));
                                    Memory.writeInt32(localDataNext + (workItemAlt << 2), ((Memory.readInt32(localDataNext + (workItemAlt << 2))) + 1));
                                    localData = 1;
                                    computedMetricNext = 1;
                                }
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    workItemAlt = workItemAlt + 1;
                } while ((((computedMetricNext - workItemSixth) >> 4) * workItemSeventh) > workItemAlt);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                shouldJumpFifth = false;
                if (!shouldJumpFourth) {
                    workItem = workItemSixth;
                    if ((localData & 1) != 0) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
        } while (shouldJumpSixth);
        ZombieZombossMech.processZombossMechStepVariant11();
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        let queryResultFifth = ZombieZombossMech.processZombossMechStepVariant13(localDataExtra);
        result = queryResultFifth;
        if ((localDataFifth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSixth);
            result = queryResultAlt;
        }
        return result;
    }

    static processTypeLilyPadStep(zombie, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(zombie, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static getStaticClassVariant2() {
        if (!WaveManagerProperties._cachedRtClass) {
            WaveManagerProperties._cachedRtClass = RtClass.create("WaveManagerProperties", LevelModule.getStaticClass());
            WaveManagerProperties.registerReflection();
        }
        return WaveManagerProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerProperties", 200);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static processLevelEscalationModuleStepFourth(zombie, target) {
        let healthThreshold = 0;
        let result = 0;
        result = zombie;
        if (target != result) {
            LevelEscalationModule.processLevelEscalationModuleStepVariant9((target + 40), zombie.gridCol, zombie.prevPositionX);
            Memory.writeInt32(target, 64, (zombie.velocityZ));
            healthThreshold = Engine.executeHelperVariant168((target + 72), zombie.maxBaseHealth, Memory.readInt64(zombie, 80));
            result = healthThreshold;
        } else {
            Memory.writeInt32(target, 64, (zombie.velocityZ));
        }
        Memory.writeInt32(target, 96, (zombie.facingDirection));
        Memory.writeUint8(target, 101, (Memory.readUint8(zombie, 101)));
        Memory.writeUint8(target, 100, (zombie.teamFlags));
        Memory.writeBlock128(target + 176, Memory.readBlock128(zombie + 176));
        Memory.writeInt32(target, 192, (Memory.readInt32(zombie, 192)));
        if (target != zombie) {
            Engine.executeHelperVariant168((target + 128), Memory.readInt64(zombie, 128), Memory.readInt64(zombie, 136));
            return Engine.executeHelperVariant168((target + 104), Memory.readInt64(zombie, 104), Memory.readInt64(zombie, 112));
        }
        return result;
    }

    static processTreasureyeti(zombie, target, options) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, workItemSeventh = 0, queryResultSlot23 = 0;
        let randomRoll = 0, workItemEighth = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, skipSectionStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, skipSectionStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, skipSectionStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, skipSectionStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, enterBranchStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, skipSectionStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, enterBranchStep143 = false;
        let queryResult = 0, computedMetric = 0, workItem = 0, queryResultNext = 0, computedMetricNext = 0, queryResultAlt = 0, computedMetricAlt = 0, queryResultAux = 0, computedMetricAux = 0, queryResultExtra = 0, computedMetricExtra = 0, rtClass = 0, rtClassNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, allocatedBufferNext = 0, queryResultTenth = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, computedMetricFifth = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, typeDirectory = 0, resolvedEntityExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRef = 0, entityWeakRefNext = 0, typeDirectoryNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let queryResultSlot11 = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultSlot11, target, entityWeakRefExtra);
        let isMatch = WeakRef.isNull(entityWeakRefExtra);
        computedMetricFifth = options;
        workItemFifth = queryResultSlot11;
        workItemSixth = target;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefExtra);
                queryResultSlot12 = ObjectIdManager.getTable(workItemFifth, queryResult);
                result = queryResultSlot12;
                if (result != 0) {
                    queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                    workItemFifth = queryResultSlot13;
                    break stepGuard;
                }
            }
            workItemFifth = 0;
        }
        WeakRef.clear(entityWeakRefExtra);
        let queryResultSlot14 = LevelEscalationModule.processDangerRoomModuleStepVariant11(((workItemFifth.teamFlags) == 0) ? 26 : (0 + 1));
        LevelEscalationModule.processDangerRoomLevelDesignerModuleStepVariant13((zombie + 72), queryResultSlot14);
        Memory.writeUint8(zombie, 66, ((computedMetricFifth) & 1));
        WeakRef.copyAssign((zombie + 8), target);
        resolvedEntity = Memory.readInt64(zombie, 16);
        computedMetricFifth = Memory.readInt64((zombie + 16) + 8);
        workItemFifth = zombie + 8;
        workItemSixth = zombie + 16;
        if (computedMetricFifth != resolvedEntity) {
            do {
                resolvedEntityAlt = computedMetricFifth - 32;
                resolvedEntityAux = Memory.readInt64(computedMetricFifth - 24);
                if (resolvedEntityAux != 0) {
                    resolvedEntityNext = Memory.readInt64(computedMetricFifth - 16);
                    if (resolvedEntityNext != resolvedEntityAux) {
                        do {
                            WeakRef.clear(resolvedEntityNext - 8);
                            resolvedEntityNext = resolvedEntityNext - 8;
                        } while (resolvedEntityAux != resolvedEntityNext);
                        result = Memory.readInt64(computedMetricFifth - 24);
                    } else {
                        result = resolvedEntityAux;
                    }
                    Memory.writeInt64(computedMetricFifth - 16, resolvedEntityAux);
                    Memory.release(result);
                }
                computedMetricFifth = resolvedEntityAlt;
            } while (computedMetricFifth != resolvedEntity);
        }
        Memory.writeInt64(zombie, 24, resolvedEntity);
        resolvedEntityNext = WeakRef.resolve(workItemFifth);
        if ((resolvedEntityNext.velocityZ) >= 1) {
            resolvedEntityNext = WeakRef.resolve(workItemFifth);
            resolvedEntityExtra = resolvedEntityNext.velocityZ;
        } else {
            resolvedEntityExtra = 0;
        }
        resolvedEntityNext = WeakRef.resolve(workItemFifth);
        resolvedEntityNext = queryResultSlot15;
        resolvedEntity = WeakRef.resolve(workItemFifth);
        shouldJumpStep73 = false;
        shouldJumpStep98 = false;
        stepGuardSecond: {
            shouldJumpStep72 = false;
            shouldJumpStep97 = false;
            enterBranchStep143 = false;
            while (true) {
                if (enterBranchStep143 || ((resolvedEntity) != 0)) {
                    if (!enterBranchStep143) {
                        resolvedEntityAlt = WeakRef.resolve(workItemFifth);
                        computedMetric = ((resolvedEntityAlt.prevPositionX - resolvedEntityAlt.gridCol) >> 3) * 2863311531;
                        workItem = ((resolvedEntityNext.facingDirection) > computedMetric) ? computedMetric : (resolvedEntityNext.facingDirection);
                        queryResultNext = LevelEscalationModule.processDangerRoomModuleStepVariant14();
                        resolvedEntity = workItem;
                        if ((queryResultNext & 1) == 0) break stepGuardSecond;
                    }
                    enterBranchStep143 = false;
                    result = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(computedMetricFifth, 4008);
                    }
                    computedMetricNext = result.destroyAndFree();
                    Engine.executeHelperVariant548(entityWeakRefExtra);
                    queryResultAlt = LevelEscalationModule.processDangerRoomModuleStepVariant17(computedMetricNext);
                    localDataSlot13 = 0;
                    localDataSlot15 = 0;
                    entityWeakRefSixth = 0;
                    result = queryResultAlt;
                    if (((Memory.readUint8(result)) & 1) != 0) {
                        shouldJumpStep97 = true;
                    }
                    if (!shouldJumpStep97) {
                        localDataSlot15 = Memory.readInt64(result, 16);
                        Memory.writeBlock128(entityWeakRefSixth, Memory.readBlock128(result));
                        shouldJumpStep72 = true;
                    }
                }
                if (shouldJumpStep97) {
                    shouldJumpStep98 = true;
                }
                shouldJumpStep142 = false;
                if (!shouldJumpStep98) {
                    if (shouldJumpStep72) {
                        shouldJumpStep73 = true;
                    }
                    shouldJumpStep141 = false;
                    if (!shouldJumpStep73) {
                        computedMetricAlt = ((resolvedEntityNext.prevPositionX - resolvedEntityNext.gridCol) >> 3) * 2863311531;
                        queryResultAux = LevelEscalationModule.processDangerRoomModuleStepVariant14();
                        resolvedEntity = computedMetricAlt;
                        if ((queryResultAux & 1) != 0) {
                            shouldJumpStep141 = true;
                        }
                    }
                    if (shouldJumpStep141) {
                        shouldJumpStep142 = true;
                    }
                }
                if (shouldJumpStep142) {
                    enterBranchStep143 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep99 = Boolean(shouldJumpStep98);
        if (!skipSectionStep99) {
            enterBranchStep74 = Boolean(shouldJumpStep73);
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                computedMetricFifth = (resolvedEntity) - 1;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                resolvedEntityNext = -1;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpSecond = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpSixth = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep10 = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep15 = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep22 = false;
            }
        }
        if (!skipSectionStep99) {
            if (!enterBranchStep74) {
                shouldJumpStep29 = false;
            }
        }
        enterBranchStep103 = false;
        shouldJumpStep121 = false;
        enterBranchStep122 = false;
        while (true) {
            while (enterBranchStep122 || true) {
                enterBranchStep123 = Boolean(enterBranchStep122);
                if (!enterBranchStep123) {
                    shouldJumpStep120 = false;
                }
                enterBranchStep138 = false;
                while (true) {
                    if (enterBranchStep138 || (enterBranchStep123 || (enterBranchStep103 || (!skipSectionStep99)))) {
                        enterBranchStep139 = Boolean(enterBranchStep138);
                        if (!enterBranchStep139) {
                            enterBranchStep124 = Boolean(enterBranchStep123);
                            if (!enterBranchStep124) {
                                enterBranchStep104 = Boolean(enterBranchStep103);
                                shouldJumpStep119 = false;
                            }
                        }
                        if (enterBranchStep139 || (enterBranchStep124 || (enterBranchStep104 || (!enterBranchStep74)))) {
                            enterBranchStep140 = Boolean(enterBranchStep139);
                            if (!enterBranchStep140) {
                                enterBranchStep125 = Boolean(enterBranchStep124);
                                if (!enterBranchStep125) {
                                    enterBranchStep105 = Boolean(enterBranchStep104);
                                    shouldJumpStep118 = false;
                                }
                            }
                            if (!enterBranchStep140 && (!enterBranchStep125 && (!enterBranchStep105 && (computedMetricFifth < 0)))) {
                            } else {
                                if (!enterBranchStep140) {
                                    skipSectionStep126 = Boolean(enterBranchStep125);
                                    if (!skipSectionStep126) {
                                        enterBranchStep106 = Boolean(enterBranchStep105);
                                    }
                                }
                                enterBranchStep138 = false;
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataSixth = resolvedEntityNext;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataAux = 0;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataExtra = resolvedEntity;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataAlt = (resolvedEntityExtra) - 1;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataFifth = entityWeakRefExtra | 1;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataNext = entityWeakRefSixth + 8;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        typeDirectoryNext = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localDataEighth = resolvedEntityExtra;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        localData = resolvedEntityNext;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        resolvedEntity = entityWeakRefExtra + 8;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        resolvedEntityAlt = 0;
                                    }
                                }
                                if (!skipSectionStep126) {
                                    if (!enterBranchStep106) {
                                        resolvedEntityAux = 1;
                                    }
                                }
                                skipSectionStep126 = false;
                                enterBranchStep122 = false;
                                if (!enterBranchStep106) {
                                    entityWeakRefExtra = resolvedEntityAux;
                                }
                                if (!enterBranchStep106) {
                                    Memory.writeInt64(resolvedEntity, 8, 0);
                                }
                                if (!enterBranchStep106) {
                                    Memory.writeInt64(resolvedEntity, 16, 0);
                                }
                                if (!enterBranchStep106) {
                                    Memory.writeInt64(resolvedEntity, 0);
                                }
                                if (!enterBranchStep106) {
                                    targetX = zombie.positionX;
                                }
                                if (!enterBranchStep106) {
                                    if (targetX < (zombie.positionZ)) {
                                        Memory.writeInt32(targetX, (resolvedEntityAux));
                                        Memory.writeInt64(targetX, 16, 0);
                                        Memory.writeInt64(targetX, 24, 0);
                                        Memory.writeInt64(targetX, 8, 0);
                                        Memory.writeBlock128(targetX + 8, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(targetX, 24, localDataSlot12);
                                        Memory.writeInt64(resolvedEntity, 8, 0);
                                        Memory.writeInt64(resolvedEntity, 16, 0);
                                        Memory.writeInt64(resolvedEntity, 0);
                                        Memory.writeInt64(zombie, 24, (zombie.positionX + 32));
                                        workItemSixth = computedMetricFifth;
                                    } else {
                                        LevelEscalationModule.processDangerRoomModuleStepSeventh(workItemSixth, entityWeakRefExtra);
                                        workItemSixth = computedMetricFifth;
                                        if (workItemSixth != 0) {
                                            if (resolvedEntityAux != computedMetricFifth) {
                                                do {
                                                    WeakRef.clear(resolvedEntityAux - 8);
                                                    resolvedEntityAux = resolvedEntityAux - 8;
                                                } while (computedMetricFifth != resolvedEntityAux);
                                                result = localDataTenth;
                                            } else {
                                                result = computedMetricFifth;
                                            }
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityAux = queryResultSlot16;
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityNext = WeakRef.resolve(workItemFifth);
                                }
                                if (!enterBranchStep106) {
                                    computedMetricAux = Memory.readInt64(resolvedEntityAux.gridCol + (resolvedEntityAlt * 24)) == Memory.readInt64((resolvedEntityAux.gridCol + (resolvedEntityAlt * 24)) + 8);
                                }
                                if (!enterBranchStep106) {
                                    computedMetricFifth = Memory.readInt64((resolvedEntityAux.gridCol + (resolvedEntityAlt * 24)) + 8);
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityAux = Memory.readInt64(resolvedEntityAux.gridCol + (resolvedEntityAlt * 24));
                                }
                                if (!enterBranchStep106) {
                                    if (!computedMetricAux) {
                                        typeDirectory = resolvedEntityNext - 24;
                                        do {
                                            resolvedEntityExtra = WeakRef.resolve(resolvedEntityAux);
                                            queryResultExtra = resolvedEntityExtra.drawModuleBackground();
                                            queryResultSlot17 = Board.createBoardEffect(queryResultExtra, 79, 1);
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                                            WeakRef.copyAssign((queryResultSlot17 + 16), entityWeakRefAux);
                                            queryResultSlot17.drawModuleForeground(localDataNinth, (resolvedEntityAlt));
                                            WeakRef.clear(entityWeakRefAux);
                                            WeakRef.initEmpty(entityWeakRefFifth);
                                            WeakRef.copyAssign(entityWeakRefFifth, (queryResultSlot17 + 8));
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                                            result = Memory.readInt64(resolvedEntityNext - 16);
                                            if (result < (Memory.readInt64(resolvedEntityNext - 8))) {
                                                WeakRef.copyHandle(result, entityWeakRefExtra);
                                                Memory.writeInt64(resolvedEntityNext - 16, (Memory.readInt64(resolvedEntityNext - 16) + 8));
                                                resolvedEntityExtra = localDataEighth;
                                            } else {
                                                LevelEscalationModule.processDangerRoomModuleStepEighth(typeDirectory, entityWeakRefExtra);
                                                resolvedEntityExtra = localDataEighth;
                                            }
                                            WeakRef.clear(entityWeakRefExtra);
                                            WeakRef.clear(entityWeakRefFifth);
                                            resolvedEntityAux = resolvedEntityAux + 8;
                                        } while (computedMetricFifth != resolvedEntityAux);
                                    }
                                }
                                if (!enterBranchStep106) {
                                    resolvedEntityAux = WeakRef.resolve(workItemFifth);
                                }
                                shouldJumpStep112 = false;
                                shouldJumpStep117 = false;
                                if (!enterBranchStep106) {
                                    shouldJumpStep111 = false;
                                    shouldJumpStep116 = false;
                                    stepGuardThird: {
                                        shouldJumpStep110 = false;
                                        shouldJumpStep115 = false;
                                        if ((resolvedEntityExtra) >= 1) {
                                            if (resolvedEntityAlt == computedMetricFifth) break stepGuardThird;
                                            computedMetricExtra = (resolvedEntityAlt) - ((resolvedEntityAlt / resolvedEntityExtra) * (resolvedEntityExtra));
                                            if (computedMetricExtra != localDataAlt) {
                                                shouldJumpStep115 = true;
                                            }
                                        } else {
                                            shouldJumpStep109 = false;
                                            if (resolvedEntityAlt != computedMetricFifth) {
                                                targetX = Memory.readInt64(resolvedEntityAux, 80);
                                                workItemAux = resolvedEntityAux.maxBaseHealth;
                                                shouldJumpStep108 = false;
                                                if (targetX != workItemAux) {
                                                    do {
                                                        shouldJumpStep114 = false;
                                                        if (resolvedEntityAlt != Memory.readInt32(workItemAux)) {
                                                            workItemAux = workItemAux + 4;
                                                            if (targetX != workItemAux) {
                                                                shouldJumpStep114 = true;
                                                            }
                                                        }
                                                    } while (shouldJumpStep114);
                                                    if (targetX != workItemAux) break stepGuardThird;
                                                    shouldJumpStep108 = true;
                                                }
                                                if (shouldJumpStep108) {
                                                    shouldJumpStep109 = true;
                                                }
                                                if (!shouldJumpStep109) {
                                                    if (targetX == targetX) {
                                                        shouldJumpStep109 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep109) {
                                                shouldJumpStep110 = true;
                                            }
                                        }
                                        if (shouldJumpStep115) {
                                            shouldJumpStep116 = true;
                                        }
                                        if (!shouldJumpStep116) {
                                            if (shouldJumpStep110) {
                                                shouldJumpStep111 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep116) {
                                        shouldJumpStep117 = true;
                                    }
                                    if (!shouldJumpStep117) {
                                        if (shouldJumpStep111) {
                                            shouldJumpStep112 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep117) {
                                    shouldJumpStep118 = true;
                                }
                                if (!shouldJumpStep118) {
                                    enterBranchStep113 = Boolean(shouldJumpStep112);
                                    if (!enterBranchStep113) {
                                        if (!enterBranchStep106) {
                                            Memory.writeInt32(resolvedEntityNext - 32, 2);
                                        }
                                        if (!enterBranchStep106) {
                                            resolvedEntityAux = WeakRef.resolve(workItemFifth);
                                        }
                                        if (!enterBranchStep106) {
                                            shouldJumpFirst = false;
                                        }
                                        if (!enterBranchStep106) {
                                            shouldJumpFifth = false;
                                        }
                                        if (!enterBranchStep106) {
                                            shouldJumpStep9 = false;
                                        }
                                    }
                                    if (enterBranchStep113 || (enterBranchStep106 || ((Memory.readUint8(resolvedEntityAux, 101)) != 0))) {
                                        if (!enterBranchStep113) {
                                            skipSectionStep107 = Boolean(enterBranchStep106);
                                        }
                                        if (!skipSectionStep107) {
                                            resolvedEntityAux = 1;
                                        }
                                        skipSectionStep107 = false;
                                        enterBranchStep103 = false;
                                        if (resolvedEntityAlt != localDataSixth) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpFourth = false;
                                        shouldJumpEighth = false;
                                        if (!shouldJumpFirst) {
                                            rtClass = LevelEscalationModule.getStaticClass();
                                            queryResultSlot18 = Board.createBoardEffect(rtClass, 79, 1);
                                            WeakRef.initEmpty(entityWeakRefSixth);
                                            localDataSlot13 = 5;
                                            localDataSlot14 = 0;
                                            resolvedEntityAux = queryResultSlot18;
                                            typeDirectory = Memory.readInt64(LevelEscalationModule.staticDescriptorSecondary);
                                            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                                            entityWeakRefExtra = 0;
                                            localDataTenth = 0;
                                            entityWeakRefExtra = 24;
                                            localDataSlot11 = 0;
                                            Memory.writeInt32(localDataFifth, 8, StringUtils.packAscii("yeti"));
                                            Memory.writeInt64(localDataFifth, Memory.readInt64("treasureyeti"));
                                            queryResultSlot19 = Engine.executeHelperVariant57((typeDirectory + 8), entityWeakRefExtra);
                                            resolvedEntityExtra = queryResultSlot19;
                                            if ((typeDirectory + 16) == resolvedEntityExtra) {
                                                shouldJumpEighth = true;
                                            }
                                            if (!shouldJumpEighth) {
                                                WeakRef.initEmpty(entityWeakRefFifth);
                                                WeakRef.copyAssign(entityWeakRefFifth, (resolvedEntityExtra + 56));
                                                shouldJumpFourth = true;
                                            }
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    shouldJumpStep14 = false;
                                    shouldJumpStep21 = false;
                                    shouldJumpStep28 = false;
                                    if (!shouldJumpStep10) {
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                        shouldJumpStep13 = false;
                                        shouldJumpStep20 = false;
                                        shouldJumpStep27 = false;
                                        if (!shouldJumpSixth) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            shouldJumpStep12 = false;
                                            shouldJumpStep19 = false;
                                            shouldJumpStep26 = false;
                                            if (!shouldJumpSecond) {
                                                rtClassNext = LevelEscalationModule.getStaticClass();
                                                queryResultSlot20 = Board.createBoardEffect(rtClassNext, 79, 1);
                                                WeakRef.initEmpty(entityWeakRefSixth);
                                                localDataSlot13 = 5;
                                                localDataSlot14 = 0;
                                                queryResultFifth = LevelEscalationModule.processDangerRoomModuleStepFourth(zombie);
                                                targetX = Memory.readInt64(queryResultFifth, 104);
                                                workItemAux = localDataAux;
                                                resolvedEntityAux = queryResultSlot20;
                                                if (((Memory.readInt64(queryResultFifth, 112) - targetX) >> 2) > workItemAux) {
                                                    typeDirectory = Memory.readInt32(targetX + (workItemAux << 2));
                                                } else {
                                                    typeDirectory = 0;
                                                }
                                                queryResultSixth = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                                LevelEscalationModule.processDangerRoomModuleStepSecondary(queryResultSixth, (typeDirectory), entityWeakRefExtra);
                                                WeakRef.assign(entityWeakRefSixth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                queryResultSeventh = Engine.executeHelperVariant143();
                                                entityWeakRefExtra = 0;
                                                localDataTenth = 0;
                                                entityWeakRefExtra = 18;
                                                localDataSlot11 = 0;
                                                Memory.writeUint8(localDataFifth, 8, 101);
                                                Memory.writeInt64(localDataFifth, Memory.readInt64("PetZombie"));
                                                queryResultSlot21 = Engine.executeHelperVariant144(queryResultSeventh, entityWeakRefExtra);
                                                typeDirectory = queryResultSlot21;
                                                if (((typeDirectory) & 1) == 0) {
                                                    shouldJumpStep12 = true;
                                                }
                                                shouldJumpStep18 = false;
                                                shouldJumpStep25 = false;
                                                if (!shouldJumpStep12) {
                                                    queryResultEighth = Engine.executeHelperVariant212();
                                                    resolvedEntityExtra = queryResultEighth;
                                                    if (Memory.readInt64(resolvedEntityExtra, 1048) == Memory.readInt64(resolvedEntityExtra, 1056)) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                    shouldJumpStep17 = false;
                                                    shouldJumpStep24 = false;
                                                    if (!shouldJumpStep12) {
                                                        typeDirectory = Memory.readInt64(LevelEscalationModule.staticDescriptorSecondary);
                                                        if (typeDirectory == 0) {
                                                            allocatedBuffer = Memory.allocate(64);
                                                            Memory.writeInt64(LevelEscalationModule.staticDescriptorSecondary, allocatedBuffer);
                                                            Memory.writeInt64(allocatedBuffer, 24, 0);
                                                            Memory.writeInt64(allocatedBuffer, 32, 0);
                                                            Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                                                            Memory.writeInt64((allocatedBuffer + 16), 0);
                                                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                                            Memory.writeUint8(allocatedBuffer, 56, 0);
                                                            Memory.writeInt64(allocatedBuffer, 40, 0);
                                                            Memory.writeInt64(allocatedBuffer, 48, 0);
                                                            Memory.writeInt32(allocatedBuffer, 60, -1);
                                                            typeDirectory = allocatedBuffer;
                                                        }
                                                        queryResultNinth = Engine.executeHelperVariant57(typeDirectory + 8);
                                                        resolvedEntityExtra = queryResultNinth;
                                                        if ((typeDirectory + 16) == resolvedEntityExtra) {
                                                            shouldJumpStep24 = true;
                                                        }
                                                        if (!shouldJumpStep24) {
                                                            WeakRef.initEmpty(entityWeakRefExtra);
                                                            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityExtra + 56));
                                                            shouldJumpStep17 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep24) {
                                                        shouldJumpStep25 = true;
                                                    }
                                                    if (!shouldJumpStep25) {
                                                        if (shouldJumpStep17) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep25) {
                                                    shouldJumpStep26 = true;
                                                }
                                                if (!shouldJumpStep26) {
                                                    if (shouldJumpStep18) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                            if (!shouldJumpStep27) {
                                                if (shouldJumpStep19) {
                                                    shouldJumpStep20 = true;
                                                }
                                                if (!shouldJumpStep20) {
                                                    if (shouldJumpStep12) {
                                                        shouldJumpStep13 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (!shouldJumpStep28) {
                                            if (shouldJumpStep20) {
                                                shouldJumpStep21 = true;
                                            }
                                            if (!shouldJumpStep21) {
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        shouldJumpStep29 = true;
                                    }
                                    if (!shouldJumpStep29) {
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            if (shouldJumpStep14) {
                                                shouldJumpStep15 = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep118) {
                                shouldJumpStep119 = true;
                            }
                        }
                        if (shouldJumpStep119) {
                            shouldJumpStep120 = true;
                        }
                    }
                    if (shouldJumpStep120) {
                        shouldJumpStep121 = true;
                        break;
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            skipSectionStep30 = Boolean(shouldJumpStep29);
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                skipSectionStep23 = Boolean(shouldJumpStep22);
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    skipSectionStep16 = Boolean(shouldJumpStep15);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        skipSectionStep11 = Boolean(shouldJumpStep10);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            skipSectionSeventh = Boolean(shouldJumpSixth);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                skipSectionThird = Boolean(shouldJumpSecond);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultSlot22 = LevelEscalationModule.processDangerRoomModuleStepFifth(zombie, localDataSeventh);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    Memory.writeInt32(zombie, 60, 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    result = queryResultSlot22;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep99) {
                        if (!enterBranchStep74) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    skipSectionStep99 = false;
                    if (!enterBranchStep74) {
                        if (!skipSectionStep30) {
                            if (!skipSectionStep23) {
                                if (!skipSectionStep16) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                resolvedEntityNext = Memory.readInt64(result, 8);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep74) {
                        shouldJumpStep40 = false;
                    }
                    if (!enterBranchStep74) {
                        enterBranchStep47 = false;
                    }
                    shouldJumpStep96 = false;
                    shouldJumpStep137 = false;
                    while (enterBranchStep74 || true) {
                        enterBranchStep75 = Boolean(enterBranchStep74);
                        if (!enterBranchStep75) {
                            enterBranchStep62 = false;
                        }
                        shouldJumpStep95 = false;
                        shouldJumpStep136 = false;
                        while (enterBranchStep75 || true) {
                            enterBranchStep76 = Boolean(enterBranchStep75);
                            shouldJumpStep94 = false;
                            shouldJumpStep135 = false;
                            if (enterBranchStep76 || (enterBranchStep62 || (enterBranchStep47 || (!skipSectionStep30)))) {
                                enterBranchStep77 = Boolean(enterBranchStep76);
                                if (!enterBranchStep77) {
                                    enterBranchStep63 = Boolean(enterBranchStep62);
                                    if (!enterBranchStep63) {
                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                        if (!enterBranchStep48) {
                                            shouldJumpStep39 = false;
                                        }
                                    }
                                }
                                shouldJumpStep93 = false;
                                shouldJumpStep134 = false;
                                if (enterBranchStep77 || (enterBranchStep63 || (enterBranchStep48 || (!skipSectionStep23)))) {
                                    enterBranchStep78 = Boolean(enterBranchStep77);
                                    if (!enterBranchStep78) {
                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                        if (!enterBranchStep64) {
                                            enterBranchStep49 = Boolean(enterBranchStep48);
                                            if (!enterBranchStep49) {
                                                shouldJumpStep38 = false;
                                            }
                                        }
                                    }
                                    shouldJumpStep92 = false;
                                    shouldJumpStep133 = false;
                                    if (enterBranchStep78 || (enterBranchStep64 || (enterBranchStep49 || (!skipSectionStep16)))) {
                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                        if (!enterBranchStep79) {
                                            enterBranchStep65 = Boolean(enterBranchStep64);
                                            if (!enterBranchStep65) {
                                                enterBranchStep50 = Boolean(enterBranchStep49);
                                                if (!enterBranchStep50) {
                                                    shouldJumpStep37 = false;
                                                }
                                            }
                                        }
                                        shouldJumpStep91 = false;
                                        shouldJumpStep132 = false;
                                        if (enterBranchStep79 || (enterBranchStep65 || (enterBranchStep50 || (!skipSectionStep11)))) {
                                            enterBranchStep80 = Boolean(enterBranchStep79);
                                            if (!enterBranchStep80) {
                                                enterBranchStep66 = Boolean(enterBranchStep65);
                                                if (!enterBranchStep66) {
                                                    enterBranchStep51 = Boolean(enterBranchStep50);
                                                    if (!enterBranchStep51) {
                                                        shouldJumpStep36 = false;
                                                    }
                                                }
                                            }
                                            shouldJumpStep90 = false;
                                            shouldJumpStep131 = false;
                                            if (enterBranchStep80 || (enterBranchStep66 || (enterBranchStep51 || (!skipSectionSeventh)))) {
                                                enterBranchStep81 = Boolean(enterBranchStep80);
                                                if (!enterBranchStep81) {
                                                    enterBranchStep67 = Boolean(enterBranchStep66);
                                                    if (!enterBranchStep67) {
                                                        enterBranchStep52 = Boolean(enterBranchStep51);
                                                        if (!enterBranchStep52) {
                                                            shouldJumpStep35 = false;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep89 = false;
                                                shouldJumpStep130 = false;
                                                if (enterBranchStep81 || (enterBranchStep67 || (enterBranchStep52 || (!skipSectionThird)))) {
                                                    enterBranchStep82 = Boolean(enterBranchStep81);
                                                    if (!enterBranchStep82) {
                                                        enterBranchStep68 = Boolean(enterBranchStep67);
                                                        if (!enterBranchStep68) {
                                                            enterBranchStep53 = Boolean(enterBranchStep52);
                                                            if (!enterBranchStep53) {
                                                                shouldJumpStep34 = false;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep88 = false;
                                                    shouldJumpStep129 = false;
                                                    if (enterBranchStep82 || (enterBranchStep68 || (enterBranchStep53 || (resolvedEntityNext < -16)))) {
                                                        skipSectionStep83 = Boolean(enterBranchStep82);
                                                        if (!skipSectionStep83) {
                                                            enterBranchStep69 = Boolean(enterBranchStep68);
                                                        }
                                                        if (!skipSectionStep83) {
                                                            if (!enterBranchStep69) {
                                                                enterBranchStep54 = Boolean(enterBranchStep53);
                                                            }
                                                        }
                                                        if (!skipSectionStep83) {
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    resolvedEntityAlt = Memory.readInt64(result, 16);
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep87 = false;
                                                        if (!skipSectionStep83) {
                                                            shouldJumpStep86 = false;
                                                            if (!enterBranchStep69) {
                                                                shouldJumpStep85 = false;
                                                                if (!enterBranchStep54) {
                                                                    shouldJumpStep84 = false;
                                                                    if (resolvedEntityNext < 23) {
                                                                        entityWeakRefSixth = resolvedEntityNext << 1;
                                                                        resolvedEntityAux = entityWeakRefSixth | 1;
                                                                        if (resolvedEntityNext != 0) {
                                                                            shouldJumpStep84 = true;
                                                                        }
                                                                    } else {
                                                                        allocatedBufferNext = Memory.allocate((resolvedEntityNext + 16) & 18446744073709551600);
                                                                        localDataSlot13 = resolvedEntityNext;
                                                                        localDataSlot15 = allocatedBufferNext;
                                                                        entityWeakRefSixth = ((resolvedEntityNext + 16) & 18446744073709551600) | 1;
                                                                        resolvedEntityAux = allocatedBufferNext;
                                                                        Memory.copy(resolvedEntityAux, resolvedEntityAlt, resolvedEntityNext);
                                                                    }
                                                                    if (shouldJumpStep84) {
                                                                        shouldJumpStep85 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep85) {
                                                                    shouldJumpStep86 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep86) {
                                                                shouldJumpStep87 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep87) {
                                                            shouldJumpStep88 = true;
                                                        }
                                                        shouldJumpStep128 = false;
                                                        if (!shouldJumpStep88) {
                                                            if (!skipSectionStep83) {
                                                                if (!enterBranchStep69) {
                                                                    if (!enterBranchStep54) {
                                                                        Memory.writeUint8(resolvedEntityAux + resolvedEntityNext, 0);
                                                                    }
                                                                }
                                                            }
                                                            skipSectionStep83 = false;
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    workItemAlt = ((entityWeakRefExtra & 1) == 0) ? (entityWeakRefExtra >> 1) : localDataTenth;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    workItemAux = entityWeakRefExtra;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    workItemExtra = entityWeakRefExtra >> 1;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    computedMetricFifth = entityWeakRefSixth & 1;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    shouldJumpStep33 = false;
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    stepGuardFourth: {
                                                                        shouldJumpStep32 = false;
                                                                        if (workItemAlt == ((computedMetricFifth == 0) ? (entityWeakRefSixth >> 1) : localDataSlot13)) {
                                                                            workItemNext = ((computedMetricFifth) == 0) ? (entityWeakRefSixth | 1) : localDataSlot15;
                                                                            targetX = entityWeakRefExtra | 1;
                                                                            shouldJumpStep31 = false;
                                                                            if (((workItemAux) & 1) == 0) {
                                                                                if (workItemAlt == 0) {
                                                                                    shouldJumpStep31 = true;
                                                                                }
                                                                                if (!shouldJumpStep31) {
                                                                                    workItemAux = -workItemExtra;
                                                                                    do {
                                                                                        if ((Memory.readUint8(targetX)) != (Memory.readUint8(workItemNext))) break stepGuardFourth;
                                                                                        workItemNext = workItemNext + 1;
                                                                                        targetX = targetX + 1;
                                                                                        workItemAux = workItemAux + 1;
                                                                                    } while (workItemAux != 0);
                                                                                    shouldJumpStep31 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep31) {
                                                                                shouldJumpStep32 = true;
                                                                            }
                                                                            if (!shouldJumpStep32) {
                                                                                if (workItemAlt == 0) {
                                                                                    shouldJumpStep32 = true;
                                                                                }
                                                                                if (!shouldJumpStep32) {
                                                                                    queryResultTenth = Memory.compare();
                                                                                    if (queryResultTenth == 0) {
                                                                                        shouldJumpStep32 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep32) {
                                                                            shouldJumpStep33 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep69) {
                                                                if (!enterBranchStep54) {
                                                                    if (shouldJumpStep33) {
                                                                        shouldJumpStep34 = true;
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep127 = false;
                                                            if (enterBranchStep69 || (enterBranchStep54 || (!shouldJumpStep34))) {
                                                                enterBranchStep70 = Boolean(enterBranchStep69);
                                                                if (!enterBranchStep70) {
                                                                    skipSectionStep55 = Boolean(enterBranchStep54);
                                                                    if (!skipSectionStep55) {
                                                                        resolvedEntityNext = -1;
                                                                    }
                                                                }
                                                                if (enterBranchStep70 || (!skipSectionStep55)) {
                                                                    enterBranchStep71 = Boolean(enterBranchStep70);
                                                                    if (enterBranchStep71 || ((computedMetricFifth) != 0)) {
                                                                        enterBranchStep62 = false;
                                                                        Memory.release(localDataSlot15);
                                                                    }
                                                                }
                                                                skipSectionStep55 = false;
                                                                enterBranchStep47 = false;
                                                                computedMetricFifth = (resolvedEntity) - 1;
                                                                if (computedMetricFifth < 0) {
                                                                    queryResultSlot22 = LevelEscalationModule.processDangerRoomModuleStepFifth(zombie, localDataSeventh);
                                                                    Memory.writeInt32(zombie, 60, 1);
                                                                    return queryResultSlot22;
                                                                }
                                                                shouldJumpStep127 = true;
                                                            }
                                                            if (shouldJumpStep127) {
                                                                shouldJumpStep128 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep128) {
                                                            shouldJumpStep129 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep129) {
                                                        shouldJumpStep130 = true;
                                                    }
                                                    if (!shouldJumpStep130) {
                                                        if (shouldJumpStep88) {
                                                            shouldJumpStep89 = true;
                                                        }
                                                        if (!shouldJumpStep89) {
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep130) {
                                                    shouldJumpStep131 = true;
                                                }
                                                if (!shouldJumpStep131) {
                                                    if (shouldJumpStep89) {
                                                        shouldJumpStep90 = true;
                                                    }
                                                    if (!shouldJumpStep90) {
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep131) {
                                                shouldJumpStep132 = true;
                                            }
                                            if (!shouldJumpStep132) {
                                                if (shouldJumpStep90) {
                                                    shouldJumpStep91 = true;
                                                }
                                                if (!shouldJumpStep91) {
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep132) {
                                            shouldJumpStep133 = true;
                                        }
                                        if (!shouldJumpStep133) {
                                            if (shouldJumpStep91) {
                                                shouldJumpStep92 = true;
                                            }
                                            if (!shouldJumpStep92) {
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep133) {
                                        shouldJumpStep134 = true;
                                    }
                                    if (!shouldJumpStep134) {
                                        if (shouldJumpStep92) {
                                            shouldJumpStep93 = true;
                                        }
                                        if (!shouldJumpStep93) {
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep134) {
                                    shouldJumpStep135 = true;
                                }
                                if (!shouldJumpStep135) {
                                    if (shouldJumpStep93) {
                                        shouldJumpStep94 = true;
                                    }
                                    if (!shouldJumpStep94) {
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep135) {
                                shouldJumpStep136 = true;
                                break;
                            }
                            if (shouldJumpStep94) {
                                shouldJumpStep95 = true;
                                break;
                            }
                            if (!shouldJumpStep40) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep11) {
                                                if (!skipSectionSeventh) {
                                                    if (!skipSectionThird) {
                                                        RuntimeError.throwLengthError(entityWeakRefSixth);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemSeventh = ((((resolvedEntity) >= 0) ? (resolvedEntity) : ((resolvedEntity) + 1)) >> 1) - 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    entityWeakRefFifth = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultSlot23 = RandomGenerator.getGlobal();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    randomRoll = RandomGenerator.nextInt(entityWeakRefFifth, queryResultSlot23, entityWeakRefFifth);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemEighth = randomRoll + ((((resolvedEntity) >= 0) ? (resolvedEntity) : ((resolvedEntity) + 1)) >> 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    resolvedEntityNext = workItemEighth;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep61 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep60 = false;
                                if (!skipSectionStep23) {
                                    shouldJumpStep59 = false;
                                    if (!skipSectionStep16) {
                                        shouldJumpStep58 = false;
                                        if (!skipSectionStep11) {
                                            shouldJumpStep57 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep56 = false;
                                                if (!skipSectionThird) {
                                                    if ((entityWeakRefSixth & 1) != 0) {
                                                        shouldJumpStep56 = true;
                                                    }
                                                }
                                                if (shouldJumpStep56) {
                                                    shouldJumpStep57 = true;
                                                }
                                            }
                                            if (shouldJumpStep57) {
                                                shouldJumpStep58 = true;
                                            }
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                }
                            }
                            if (shouldJumpStep61) {
                                enterBranchStep62 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep136) {
                            shouldJumpStep137 = true;
                            break;
                        }
                        if (shouldJumpStep95) {
                            shouldJumpStep96 = true;
                            break;
                        }
                        shouldJumpStep46 = false;
                        if (!skipSectionStep30) {
                            shouldJumpStep45 = false;
                            if (!skipSectionStep23) {
                                shouldJumpStep44 = false;
                                if (!skipSectionStep16) {
                                    shouldJumpStep43 = false;
                                    if (!skipSectionStep11) {
                                        shouldJumpStep42 = false;
                                        if (!skipSectionSeventh) {
                                            shouldJumpStep41 = false;
                                            if (!skipSectionThird) {
                                                shouldJumpStep41 = true;
                                            }
                                            if (shouldJumpStep41) {
                                                shouldJumpStep42 = true;
                                            }
                                        }
                                        if (shouldJumpStep42) {
                                            shouldJumpStep43 = true;
                                        }
                                    }
                                    if (shouldJumpStep43) {
                                        shouldJumpStep44 = true;
                                    }
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                }
                            }
                            if (shouldJumpStep45) {
                                shouldJumpStep46 = true;
                            }
                        }
                        if (shouldJumpStep46) {
                            enterBranchStep47 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep137) {
                        enterBranchStep138 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep30 = false;
                if (!skipSectionStep23) {
                    if (!skipSectionStep16) {
                        if (!skipSectionStep11) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRefExtra);
                                }
                            }
                        }
                    }
                }
                skipSectionStep23 = false;
                if (!skipSectionStep16) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                WeakRef.assign(entityWeakRefSixth, entityWeakRefExtra);
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                WeakRef.clear(entityWeakRefExtra);
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                localDataSlot14 = 1;
                            }
                        }
                    }
                }
                skipSectionStep16 = false;
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            typeDirectory = resolvedEntityAux.facingDirection;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            resolvedEntityExtra = resolvedEntityAux + 88;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            if (typeDirectory != Memory.readInt64(resolvedEntityAux, 104)) {
                                WeakRef.initEmpty(typeDirectory);
                                WeakRef.copyAssign(typeDirectory, entityWeakRefSixth);
                                Memory.writeUint8(typeDirectory, 12, (Memory.readUint8(localDataNext, 4)));
                                Memory.writeInt32(typeDirectory, 8, (Memory.readInt32(localDataNext)));
                                Memory.writeInt64(resolvedEntityExtra, 8, (Memory.readInt64(resolvedEntityExtra, 8) + 16));
                            } else {
                                LevelEscalationModule.processDangerRoomModuleStepVariant9(resolvedEntityExtra, entityWeakRefSixth);
                            }
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            queryResultSlot24 = resolvedEntityAux.drawModuleBackground();
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            queryResultSlot25 = Board.createBoardEffect(queryResultSlot24, 79, 1);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityAux + 8));
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign((queryResultSlot25 + 16), entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            queryResultSlot25.drawModuleForeground(localDataNinth, (resolvedEntityAlt));
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefFifth, (queryResultSlot25 + 8));
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            result = Memory.readInt64(resolvedEntityNext - 16);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            if (result < (Memory.readInt64(resolvedEntityNext - 8))) {
                                WeakRef.copyHandle(result, entityWeakRefExtra);
                                Memory.writeInt64(resolvedEntityNext - 16, (Memory.readInt64(resolvedEntityNext - 16) + 8));
                                resolvedEntityAux = 1;
                                resolvedEntityExtra = localDataEighth;
                            } else {
                                LevelEscalationModule.processDangerRoomModuleStepEighth((resolvedEntityNext - 24), entityWeakRefExtra);
                                resolvedEntityAux = 1;
                                resolvedEntityExtra = localDataEighth;
                            }
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            localDataAux = localDataAux + 1;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            WeakRef.clear(entityWeakRefSixth);
                        }
                    }
                }
                shouldJumpStep102 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep101 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep100 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep100 = true;
                        }
                        if (shouldJumpStep100) {
                            shouldJumpStep101 = true;
                        }
                    }
                    if (shouldJumpStep101) {
                        shouldJumpStep102 = true;
                    }
                }
                if (shouldJumpStep102) {
                    enterBranchStep103 = true;
                    continue;
                }
                break;
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefFifth);
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
            }
            if (!skipSectionThird) {
                typeDirectory = resolvedEntityAux.facingDirection;
            }
            if (!skipSectionThird) {
                resolvedEntityExtra = resolvedEntityAux + 88;
            }
            if (!skipSectionThird) {
                if (typeDirectory != Memory.readInt64(resolvedEntityAux, 104)) {
                    WeakRef.initEmpty(typeDirectory);
                    WeakRef.copyAssign(typeDirectory, entityWeakRefSixth);
                    Memory.writeUint8(typeDirectory, 12, (Memory.readUint8(localDataNext, 4)));
                    Memory.writeInt32(typeDirectory, 8, (Memory.readInt32(localDataNext)));
                    Memory.writeInt64(resolvedEntityExtra, 8, (Memory.readInt64(resolvedEntityExtra, 8) + 16));
                } else {
                    LevelEscalationModule.processDangerRoomModuleStepVariant9(resolvedEntityExtra, entityWeakRefSixth);
                }
            }
            if (!skipSectionThird) {
                queryResultSlot26 = resolvedEntityAux.drawModuleBackground();
            }
            if (!skipSectionThird) {
                queryResultSlot27 = Board.createBoardEffect(queryResultSlot26, 79, 1);
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityAux + 8));
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRefNext);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign((queryResultSlot27 + 16), entityWeakRefNext);
            }
            if (!skipSectionThird) {
                queryResultSlot27.drawModuleForeground(localDataNinth, localData);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefNext);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRef);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRef, (queryResultSlot27 + 8));
            }
            if (!skipSectionThird) {
                WeakRef.initEmpty(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRef);
            }
            if (!skipSectionThird) {
                result = Memory.readInt64(resolvedEntityNext - 16);
            }
            if (!skipSectionThird) {
                if (result < (Memory.readInt64(resolvedEntityNext - 8))) {
                    WeakRef.copyHandle(result, entityWeakRefExtra);
                    Memory.writeInt64(resolvedEntityNext - 16, (Memory.readInt64(resolvedEntityNext - 16) + 8));
                    resolvedEntityAux = 1;
                    resolvedEntityExtra = localDataEighth;
                } else {
                    LevelEscalationModule.processDangerRoomModuleStepEighth((resolvedEntityNext - 24), entityWeakRefExtra);
                    resolvedEntityAux = 1;
                    resolvedEntityExtra = localDataEighth;
                }
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefExtra);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefFifth);
            }
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefSixth);
            }
            skipSectionThird = false;
            resolvedEntityAlt = resolvedEntityAlt + 1;
            if (resolvedEntityAlt < localDataExtra) {
                enterBranchStep122 = true;
                continue;
            }
            break;
        }
        queryResultSlot22 = LevelEscalationModule.processDangerRoomModuleStepFifth(zombie, localDataSeventh);
        Memory.writeInt32(zombie, 60, 1);
        return queryResultSlot22;
    }

    static processLevelEscalationModuleStepFifth(zombie, target) {
        let workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie + 56;
        workItem = target;
        workItemNext = Memory.readInt64((zombie + 56) + 8);
        computedMetric = zombie.velocityX;
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            workItemAlt = computedMetric;
            do {
                workItemAux = (Memory.readInt32(workItemAlt)) == (workItem);
                workItemAlt = workItemAlt + 64;
                if (workItemAux) return computedMetric;
                computedMetric = workItemAlt;
            } while (workItemNext != computedMetric);
        }
        Memory.writeBlock128(localDataNext, 0.0);
        Memory.writeBlock128(localDataAux, 0.0);
        Memory.writeBlock128(localData, 0.0);
        localDataExtra = workItem;
        if (workItemNext != zombie.maxBaseHealth) {
            LevelEscalationModule.processLevelEscalationModuleStepVariant15(workItemNext, localDataExtra);
            Memory.writeInt64(zombie, 64, (zombie.velocityZ + 64));
            result = localDataAlt;
            computedMetric = zombie.velocityZ + 64;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            result = localData;
            computedMetric = computedMetric - 64;
            if (result != 0) {
                Memory.release(result);
            }
            return computedMetric;
        }
        LevelEscalationModule.processLevelEscalationModuleStepVariant14(result, localDataExtra);
        result = localDataAlt;
        computedMetric = zombie.velocityZ;
        if (result != 0) {
            localDataAux = result;
            Memory.release(result);
            result = localData;
            computedMetric = computedMetric - 64;
            if (result != 0) {
            Memory.release(result);
            }
            return computedMetric;
        }
        result = localData;
        computedMetric = computedMetric - 64;
        if (result != 0) {
        Memory.release(result);
        }
        return computedMetric;
    }

    static processLevelEscalationModuleStepSixth(zombie, target) {
        let queryResult = 0, queryResultNext = 0, computedMetricTenth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, skipSectionStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false;
        let allocatedBuffer = 0, rtClass = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, allocatedBufferNext = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0, allocatedBufferAlt = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAlt = 0, computedMetricAux = 0, targetX = 0, workItemNinth = 0, computedMetricExtra = 0, workItemTenth = 0, computedMetricFifth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, computedMetricSixth = 0, computedMetricSeventh = 0, entityWeakRef = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let computedMetricEighth = 0.0;
        let localData = 0, typeDirectory = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataSlot14 = 0;
        LevelEscalationModule.processDangerRoomLevelIntroStepVariant84(localDataSlot14, zombie.prevPositionX);
        let computedMetricNinth = ((Memory.readInt64((target + 40) + 8) - target.gridCol) >> 3) * 12297829382473034411;
        computedMetricAux = computedMetricNinth;
        targetX = Memory.readInt32(zombie, 4);
        workItemSlot11 = target + 40;
        computedMetricSixth = Memory.readInt32(zombie, 4);
        entityWeakRef = ThreadRuntime.getThreadLocalStorage();
        workItemSlot14 = target;
        if (computedMetricAux < targetX) {
            LevelEscalationModule.processLevelEscalationModuleStepEighth(target, (targetX - computedMetricAux));
            Memory.writeInt32(target, 96, (computedMetricSixth));
            computedMetricSixth = Memory.readInt32(zombie, 4);
        }
        localDataSlot12 = 0;
        localDataSlot13 = 0;
        workItemSlot12 = localDataSlot11 + 8;
        if ((computedMetricSixth) >= 1) {
            computedMetricFifth = 0;
            do {
                computedMetricAux = zombie.velocityX;
                targetX = zombie.velocityZ;
                shouldJumpStep33 = false;
                if (computedMetricAux != targetX) {
                    do {
                        workItemNinth = computedMetricAux + 64;
                        shouldJumpStep32 = false;
                        shouldJumpStep34 = false;
                        if ((Memory.readInt32(computedMetricAux)) != (computedMetricFifth)) {
                            computedMetricAux = workItemNinth;
                            if (targetX != computedMetricAux) {
                                shouldJumpStep34 = true;
                            }
                            if (!shouldJumpStep34) {
                                shouldJumpStep32 = true;
                            }
                        }
                    } while (shouldJumpStep34);
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                    }
                    if (!shouldJumpStep33) {
                        if (computedMetricAux != 0) {
                            workItemSlot13 = Memory.readInt64(computedMetricAux, 8);
                            computedMetricSeventh = Memory.readInt64(computedMetricAux, 16);
                            if (workItemSlot13 != computedMetricSeventh) {
                                do {
                                    queryResult = LevelEscalationModule.processLevelEscalationModuleStepVariant11(localDataSlot11, workItemSlot12, localDataEighth, localDataFifth, workItemSlot13);
                                    computedMetricSixth = queryResult;
                                    if (Memory.readInt64(computedMetricSixth) == 0) {
                                        allocatedBuffer = Memory.allocate(40);
                                        Memory.writeInt64(allocatedBuffer, 0);
                                        Memory.writeInt64(allocatedBuffer, 8, 0);
                                        Memory.writeInt64(allocatedBuffer, 32, Memory.readInt64(workItemSlot13));
                                        Memory.writeInt64(allocatedBuffer, 16, localDataEighth);
                                        Memory.writeInt64(computedMetricSixth, allocatedBuffer);
                                        computedMetricAux = allocatedBuffer;
                                        targetX = Memory.readInt64(localDataSlot11);
                                        if (targetX != 0) {
                                            localDataSlot11 = targetX;
                                            computedMetricAux = Memory.readInt64(computedMetricSixth);
                                        }
                                        Engine.executeHelperVariant5(localDataSlot12, computedMetricAux);
                                        localDataSlot13 = localDataSlot13 + 1;
                                    }
                                    workItemSlot13 = workItemSlot13 + 8;
                                } while (computedMetricSeventh != workItemSlot13);
                                computedMetricSixth = Memory.readInt32(zombie, 4);
                            }
                        }
                    }
                }
                computedMetricFifth = (computedMetricFifth) + 1;
            } while (computedMetricFifth < (computedMetricSixth));
        }
        localDataNinth = 0;
        localDataTenth = 0;
        computedMetricExtra = zombie.gridCol;
        workItemSlot13 = localDataEighth + 8;
        shouldJumpFourth = false;
        shouldJumpStep10 = false;
        shouldJumpStep26 = false;
        enterBranchStep27 = false;
        while (true) {
            enterBranchStep30 = false;
            while (true) {
                if (enterBranchStep30 || (enterBranchStep27 || ((computedMetricSixth) > 0))) {
                    enterBranchStep31 = Boolean(enterBranchStep30);
                    if (!enterBranchStep31) {
                        enterBranchStep28 = Boolean(enterBranchStep27);
                        if (!enterBranchStep28) {
                            typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                            workItemSlot15 = 0;
                            computedMetricEighth = 2.5;
                            shouldJumpThird = false;
                            shouldJumpStep9 = false;
                            shouldJumpStep25 = false;
                        }
                    }
                    do {
                        if (!enterBranchStep31) {
                            skipSectionStep29 = Boolean(enterBranchStep28);
                            if (!skipSectionStep29) {
                                computedMetricAux = zombie.velocityZ;
                            }
                            if (!skipSectionStep29) {
                                computedMetricFifth = zombie.velocityX;
                            }
                            if (!skipSectionStep29) {
                                shouldJumpSecond = false;
                            }
                            if (!skipSectionStep29) {
                                if (computedMetricFifth != computedMetricAux) {
                                    shouldJumpFirst = false;
                                    do {
                                        targetX = computedMetricFifth + 64;
                                        if (workItemSlot15 == Memory.readInt32(computedMetricFifth)) {
                                            shouldJumpFirst = true;
                                            break;
                                        }
                                        computedMetricFifth = targetX;
                                    } while (computedMetricAux != computedMetricFifth);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (!skipSectionStep29) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                            if (!skipSectionStep29) {
                                computedMetricFifth = 0;
                            }
                        }
                        enterBranchStep30 = false;
                        if (!skipSectionStep29) {
                            computedMetricAux = 1;
                        }
                        skipSectionStep29 = false;
                        enterBranchStep27 = false;
                        shouldJumpEighth = false;
                        shouldJumpStep24 = false;
                        if (workItemSlot15 >= Memory.readInt32(zombie)) {
                            shouldJumpSeventh = false;
                            shouldJumpStep23 = false;
                            if ((computedMetricAux) != 0) {
                                localDataAux = computedMetricExtra;
                                rtClass = LevelEscalationModule.getStaticClass();
                                queryResultNext = Board.createBoardEffect(rtClass, 79, 1);
                                localData = queryResultNext;
                                Memory.writeInt32(queryResultNext, 112, (computedMetricFifth));
                                computedMetric = ((Memory.readInt64(localDataNext, 48) - Memory.readInt64(localDataNext, 40)) >> 3) * 12297829382473034411;
                                computedMetricAux = computedMetric;
                                targetX = Memory.readInt32(zombie, 8);
                                workItemNinth = (Memory.readInt32(zombie, 8)) - 1;
                                shouldJumpStep16 = false;
                                shouldJumpStep18 = false;
                                shouldJumpStep22 = false;
                                if ((targetX - 1) >= 0) {
                                    workItemTenth = localDataAux;
                                    if (((computedMetricAux) - 1) == workItemSlot15) {
                                        shouldJumpStep18 = true;
                                    }
                                    shouldJumpStep21 = false;
                                    if (!shouldJumpStep18) {
                                        if (((workItemSlot15) - ((workItemSlot15 / targetX) * (targetX))) != (workItemNinth)) {
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                } else {
                                    workItemTenth = localDataAux;
                                    shouldJumpStep15 = false;
                                    if (((computedMetricAux) - 1) != workItemSlot15) {
                                        targetX = zombie.positionX;
                                        workItemNinth = Memory.readInt64(zombie, 16);
                                        shouldJumpStep20 = false;
                                        if (targetX != workItemNinth) {
                                            shouldJumpStep19 = false;
                                            do {
                                                if (workItemSlot15 == Memory.readInt32(workItemNinth)) {
                                                    shouldJumpStep19 = true;
                                                    break;
                                                }
                                                workItemNinth = workItemNinth + 4;
                                            } while (targetX != workItemNinth);
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        } else {
                                            workItemNinth = targetX;
                                        }
                                        computedMetricSeventh = workItemTenth;
                                        if (targetX == workItemNinth) {
                                            shouldJumpStep15 = true;
                                        }
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (!shouldJumpStep18) {
                                        skipSectionStep17 = Boolean(shouldJumpStep16);
                                    }
                                    if (!skipSectionStep17) {
                                        computedMetricSeventh = workItemTenth * computedMetricEighth;
                                    }
                                    skipSectionStep17 = false;
                                    localDataFifth = 0;
                                    localDataSixth = 0;
                                    localDataSeventh = 0;
                                    if (((computedMetricAux) - 1) == workItemSlot15) {
                                        if (computedMetricFifth != workItemSlot12) {
                                            do {
                                                WeakRef.initEmpty(entityWeakRefAlt);
                                                WeakRef.copyAssign(entityWeakRefAlt, (computedMetricFifth.positionZ + 224));
                                                computedMetricTenth = LevelEscalationModule.processLevelEscalationModuleStep((computedMetricFifth.positionZ + 244), 0, entityWeakRefAlt, (computedMetricFifth.positionZ + 8), 1);
                                                WeakRef.clear(entityWeakRefAlt);
                                                computedMetricSixth = computedMetricFifth.positionZ;
                                                entityWeakRef = computedMetricTenth;
                                                if ((Memory.readInt32(entityWeakRef, 188)) < (computedMetricSeventh)) {
                                                    computedMetricAux = localDataSixth;
                                                    if (computedMetricAux != localDataSeventh) {
                                                        Memory.writeInt64(computedMetricAux, entityWeakRefNext);
                                                        localDataSixth = localDataSixth + 8;
                                                    } else {
                                                        LevelEscalationModule.processBeachStageEventZombieSpawnerStepSecondary(localDataFifth, entityWeakRefNext);
                                                    }
                                                    WeakRef.initEmpty(entityWeakRefAlt);
                                                    WeakRef.copyAssign(entityWeakRefAlt, (computedMetricSixth + 224));
                                                    queryResultAlt = LevelEscalationModule.processLevelEscalationModuleStep((computedMetricSixth + 244), 0, entityWeakRefAlt, (computedMetricSixth + 8), 1);
                                                    WeakRef.clear(entityWeakRefAlt);
                                                    computedMetricSeventh = (computedMetricSeventh) - (Memory.readInt32(queryResultAlt, 188));
                                                    entityWeakRef = queryResultAlt;
                                                }
                                                computedMetricAux = Memory.readInt64(computedMetricFifth, 8);
                                                shouldJumpStep12 = false;
                                                if (computedMetricAux != 0) {
                                                    do {
                                                        workItem = computedMetricAux;
                                                        computedMetricAux = Memory.readInt64(computedMetricAux);
                                                        computedMetricFifth = workItem;
                                                    } while (computedMetricFifth != 0);
                                                    shouldJumpStep12 = true;
                                                }
                                                enterBranchStep13 = Boolean(shouldJumpStep12);
                                                if (!enterBranchStep13) {
                                                    computedMetricAux = computedMetricFifth + 16;
                                                    targetX = Memory.readInt64(computedMetricFifth, 16);
                                                }
                                                shouldJumpStep14 = false;
                                                if (enterBranchStep13 || (Memory.readInt64(Memory.readInt64(computedMetricAux)) != computedMetricFifth)) {
                                                    if (!enterBranchStep13) {
                                                        do {
                                                            workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricAux) + 16)) != Memory.readInt64(computedMetricAux);
                                                            workItemAlt = computedMetricAux;
                                                            computedMetricAux = Memory.readInt64(computedMetricAux) + 16;
                                                            computedMetricFifth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                        } while (workItemNext);
                                                    }
                                                    if (computedMetricFifth != workItemSlot12) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                } else {
                                                    computedMetricFifth = targetX;
                                                    if (computedMetricFifth != workItemSlot12) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep14);
                                            if (computedMetricFifth != computedMetricSixth) {
                                                do {
                                                    computedMetricAlt = localDataSlot12;
                                                    if (computedMetricAlt != 0) {
                                                        computedMetricAux = Memory.readInt64(computedMetricFifth);
                                                        targetX = computedMetricAlt;
                                                        entityWeakRef = workItemSlot12;
                                                        do {
                                                            workItemAux = targetX;
                                                            targetX = Memory.readInt64(((targetX.positionZ) < computedMetricAux) ? (targetX + 8) : targetX);
                                                            entityWeakRef = ((Memory.readInt64(workItemAux, 32)) < computedMetricAux) ? entityWeakRef : workItemAux;
                                                        } while (targetX != 0);
                                                        if (entityWeakRef != workItemSlot12) {
                                                            if (computedMetricAux >= (entityWeakRef.positionZ)) {
                                                                targetX = Memory.readInt64(entityWeakRef, 8);
                                                                if (targetX != 0) {
                                                                    do {
                                                                        computedMetricAux = targetX;
                                                                        targetX = Memory.readInt64(targetX);
                                                                    } while (Memory.readInt64(computedMetricAux) != 0);
                                                                } else {
                                                                    computedMetricAux = Memory.readInt64(entityWeakRef, 16);
                                                                    targetX = entityWeakRef + 16;
                                                                    if (Memory.readInt64(computedMetricAux) != entityWeakRef) {
                                                                        do {
                                                                            workItemExtra = Memory.readInt64(Memory.readInt64(Memory.readInt64(targetX) + 16)) != Memory.readInt64(targetX);
                                                                            computedMetricAux = Memory.readInt64(Memory.readInt64(targetX) + 16);
                                                                            targetX = Memory.readInt64(targetX) + 16;
                                                                        } while (workItemExtra);
                                                                    }
                                                                }
                                                                if (localDataSlot11 == entityWeakRef) {
                                                                    localDataSlot11 = computedMetricAux;
                                                                }
                                                                localDataSlot13 = localDataSlot13 - 1;
                                                                Engine.executeHelperVariant123(computedMetricAlt, entityWeakRef);
                                                                Memory.release(entityWeakRef);
                                                            }
                                                        }
                                                    }
                                                    computedMetricFifth = computedMetricFifth + 8;
                                                } while (computedMetricFifth != computedMetricSixth);
                                            }
                                        }
                                    }
                                    LevelEscalationModule.processLevelEscalationModuleStepSeventh((computedMetricSeventh), localDataEighth, localDataSlot14, localDataFifth);
                                    localDataExtra = computedMetricAux;
                                    shouldJumpSixth = false;
                                    if (computedMetricSixth != computedMetricAux) {
                                        computedMetricSeventh = localData + 88;
                                        do {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            computedMetricFifth = Memory.readInt64(computedMetricSixth);
                                            entityWeakRef = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
                                            if (entityWeakRef == 0) {
                                                allocatedBufferNext = Memory.allocate(64);
                                                Memory.writeInt64(LevelEscalationModule.staticDescriptorPrimary, allocatedBufferNext);
                                                Memory.writeInt64(allocatedBufferNext, 24, 0);
                                                Memory.writeInt64(allocatedBufferNext, 32, 0);
                                                Memory.writeInt64(allocatedBufferNext, typeDirectory);
                                                Memory.writeInt64((allocatedBufferNext + 16), 0);
                                                Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                                Memory.writeInt64(allocatedBufferNext, 40, 0);
                                                Memory.writeInt64(allocatedBufferNext, 48, 0);
                                                Memory.writeUint8(allocatedBufferNext, 56, 0);
                                                Memory.writeInt32(allocatedBufferNext, 60, -1);
                                                entityWeakRef = allocatedBufferNext;
                                            }
                                            queryResultAux = Engine.executeHelperVariant57((entityWeakRef + 8), (computedMetricFifth + 8));
                                            workItemSlot14 = queryResultAux;
                                            if ((entityWeakRef + 16) != workItemSlot14) {
                                                WeakRef.initEmpty(entityWeakRefNext);
                                                WeakRef.copyAssign(entityWeakRefNext, (workItemSlot14 + 56));
                                            } else {
                                                WeakRef.initEmpty(entityWeakRefNext);
                                            }
                                            WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
                                            WeakRef.clear(entityWeakRefNext);
                                            entityWeakRef = Memory.readInt64(computedMetricSeventh, 8);
                                            shouldJumpFifth = false;
                                            if (entityWeakRef != Memory.readInt64(computedMetricSeventh, 16)) {
                                                WeakRef.initEmpty(entityWeakRef);
                                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                                Memory.writeUint8(entityWeakRef, 12, (Memory.readUint8(localDataAlt, 4)));
                                                Memory.writeInt32(entityWeakRef, 8, (Memory.readInt32(localDataAlt)));
                                                Memory.writeInt64(computedMetricSeventh, 8, (Memory.readInt64(computedMetricSeventh, 8) + 16));
                                                computedMetricAlt = localDataSlot12;
                                                if (computedMetricAlt != 0) {
                                                    shouldJumpFifth = true;
                                                }
                                            } else {
                                                LevelEscalationModule.processDangerRoomModuleStepVariant9(computedMetricSeventh, entityWeakRefAlt);
                                                computedMetricAlt = localDataSlot12;
                                                if (computedMetricAlt != 0) {
                                                    computedMetricAux = computedMetricAlt;
                                                    entityWeakRef = workItemSlot12;
                                                    do {
                                                        workItemFifth = computedMetricAux;
                                                        computedMetricAux = Memory.readInt64(((computedMetricAux.positionZ) < computedMetricFifth) ? (computedMetricAux + 8) : computedMetricAux);
                                                        entityWeakRef = ((Memory.readInt64(workItemFifth, 32)) < computedMetricFifth) ? entityWeakRef : workItemFifth;
                                                    } while (computedMetricAux != 0);
                                                    if (entityWeakRef != workItemSlot12) {
                                                        if ((entityWeakRef.positionZ) <= computedMetricFifth) {
                                                            targetX = Memory.readInt64(entityWeakRef, 8);
                                                            if (targetX != 0) {
                                                                do {
                                                                    computedMetricAux = targetX;
                                                                    targetX = Memory.readInt64(targetX);
                                                                } while (Memory.readInt64(computedMetricAux) != 0);
                                                            } else {
                                                                computedMetricAux = Memory.readInt64(entityWeakRef, 16);
                                                                targetX = entityWeakRef + 16;
                                                                if (Memory.readInt64(computedMetricAux) != entityWeakRef) {
                                                                    do {
                                                                        workItemSixth = Memory.readInt64(Memory.readInt64(Memory.readInt64(targetX) + 16)) != Memory.readInt64(targetX);
                                                                        computedMetricAux = Memory.readInt64(Memory.readInt64(targetX) + 16);
                                                                        targetX = Memory.readInt64(targetX) + 16;
                                                                    } while (workItemSixth);
                                                                }
                                                            }
                                                            if (localDataSlot11 == entityWeakRef) {
                                                                localDataSlot11 = computedMetricAux;
                                                            }
                                                            localDataSlot13 = localDataSlot13 - 1;
                                                            Engine.executeHelperVariant123(computedMetricAlt, entityWeakRef);
                                                            Memory.release(entityWeakRef);
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                            shouldJumpStep11 = false;
                                            if (!shouldJumpSixth) {
                                                WeakRef.clear(entityWeakRefAlt);
                                                computedMetricSixth = computedMetricSixth + 8;
                                                if (computedMetricSixth != localDataExtra) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                        } while (shouldJumpStep11);
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, (localData + 8));
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                        computedMetricAlt = Memory.readInt64((Memory.readInt64(target) + (workItemSlot15 * 24)) + 8);
                                        targetX = 24;
                                        computedMetricFifth = Memory.readInt64(target);
                                        computedMetricSixth = (Memory.readInt64(target) + (workItemSlot15 * 24)) + 8;
                                        if (computedMetricAlt < (Memory.readInt64(((computedMetricFifth + (workItemSlot15 * targetX)) + 8) + 8))) {
                                            WeakRef.copyHandle(computedMetricAlt, entityWeakRefAlt);
                                            Memory.writeInt64(computedMetricSixth, (Memory.readInt64(computedMetricSixth) + 8));
                                        } else {
                                            LevelEscalationModule.processLevelEscalationModuleStepVariant13((computedMetricFifth + (workItemSlot15 * targetX)), entityWeakRefAlt);
                                        }
                                        WeakRef.clear(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefNext);
                                        computedMetricAlt = localDataFifth;
                                        if (computedMetricAlt != 0) {
                                            localDataSixth = computedMetricAlt;
                                            Memory.release(computedMetricAlt);
                                        }
                                        computedMetricExtra = localDataAux;
                                    }
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    computedMetricNext = (((zombie.gridRow) + (computedMetricExtra)) > (zombie.prevPositionY)) ? (zombie.prevPositionY) : ((zombie.gridRow) + (computedMetricExtra));
                                    computedMetricExtra = computedMetricNext;
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        workItemSlot15 = workItemSlot15 + 1;
                    } while (workItemSlot15 < Memory.readInt32(zombie, 4));
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                LevelEscalationModule.processLevelEscalationModuleStepSecondary(localDataEighth);
                                queryResultExtra = LevelEscalationModule.processLevelEscalationModuleStepSecondary(localDataSlot11, localDataSlot12);
                                return queryResultExtra;
                            }
                        }
                    }
                }
                if (!shouldJumpFourth) {
                    LevelEscalationModule.processLevelEscalationModuleStepSecondary(localDataEighth);
                    queryResultExtra = LevelEscalationModule.processLevelEscalationModuleStepSecondary(localDataSlot11, localDataSlot12);
                    return queryResultExtra;
                }
                if (computedMetricFifth == 0) {
                    enterBranchStep30 = true;
                    continue;
                }
                break;
            }
            computedMetricSixth = Memory.readInt64(computedMetricFifth, 8);
            entityWeakRef = Memory.readInt64(computedMetricFifth, 16);
            workItemSlot14 = computedMetricExtra;
            if (computedMetricSixth != entityWeakRef) {
                do {
                    queryResultFifth = LevelEscalationModule.processLevelEscalationModuleStepVariant11(localDataEighth, workItemSlot13, localDataFifth, entityWeakRefAlt, computedMetricSixth);
                    computedMetricSeventh = queryResultFifth;
                    if (Memory.readInt64(computedMetricSeventh) == 0) {
                        allocatedBufferAlt = Memory.allocate(40);
                        Memory.writeInt64(allocatedBufferAlt, 0);
                        Memory.writeInt64(allocatedBufferAlt, 8, 0);
                        Memory.writeInt64(allocatedBufferAlt, 32, Memory.readInt64(computedMetricSixth));
                        Memory.writeInt64(allocatedBufferAlt, 16, localDataFifth);
                        Memory.writeInt64(computedMetricSeventh, allocatedBufferAlt);
                        computedMetricAux = allocatedBufferAlt;
                        targetX = Memory.readInt64(localDataEighth);
                        if (targetX != 0) {
                            localDataEighth = targetX;
                            computedMetricAux = Memory.readInt64(computedMetricSeventh);
                        }
                        Engine.executeHelperVariant5(localDataNinth, computedMetricAux);
                        localDataTenth = localDataTenth + 1;
                    }
                    computedMetricSixth = computedMetricSixth + 8;
                } while (entityWeakRef != computedMetricSixth);
            }
            computedMetricSeventh = computedMetricFifth.positionZ;
            entityWeakRef = computedMetricFifth.gridCol;
            if (computedMetricSeventh != entityWeakRef) {
                do {
                    computedMetricAlt = localDataNinth;
                    if (computedMetricAlt != 0) {
                        computedMetricAux = Memory.readInt64(computedMetricSeventh);
                        targetX = computedMetricAlt;
                        computedMetricSixth = workItemSlot13;
                        do {
                            workItemSeventh = targetX;
                            targetX = Memory.readInt64(((targetX.positionZ) < computedMetricAux) ? (targetX + 8) : targetX);
                            computedMetricSixth = ((Memory.readInt64(workItemSeventh, 32)) < computedMetricAux) ? computedMetricSixth : workItemSeventh;
                        } while (targetX != 0);
                        if (computedMetricSixth != workItemSlot13) {
                            if (computedMetricAux >= (computedMetricSixth.positionZ)) {
                                targetX = Memory.readInt64(computedMetricSixth, 8);
                                if (targetX != 0) {
                                    do {
                                        computedMetricAux = targetX;
                                        targetX = Memory.readInt64(targetX);
                                    } while (Memory.readInt64(computedMetricAux) != 0);
                                } else {
                                    computedMetricAux = Memory.readInt64(computedMetricSixth, 16);
                                    targetX = computedMetricSixth + 16;
                                    if (Memory.readInt64(computedMetricAux) != computedMetricSixth) {
                                        do {
                                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(targetX) + 16)) != Memory.readInt64(targetX);
                                            computedMetricAux = Memory.readInt64(Memory.readInt64(targetX) + 16);
                                            targetX = Memory.readInt64(targetX) + 16;
                                        } while (workItemEighth);
                                    }
                                }
                                if (localDataEighth == computedMetricSixth) {
                                    localDataEighth = computedMetricAux;
                                }
                                localDataTenth = localDataTenth - 1;
                                Engine.executeHelperVariant123(computedMetricAlt, computedMetricSixth);
                                Memory.release(computedMetricSixth);
                            }
                        }
                    }
                    computedMetricSeventh = computedMetricSeventh + 8;
                } while (computedMetricSeventh != entityWeakRef);
            }
            computedMetricAux = (computedMetricFifth.velocityY) == 0;
            computedMetricExtra = workItemSlot14;
            computedMetricFifth = computedMetricFifth.velocityX;
            enterBranchStep27 = true; continue;
            break;
        }
    }

    static processDangerRoomModuleStepFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 8), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processDangerRoomModuleStepFifth(zombie, target) {
        let randomRoll = 0, queryResultSeventh = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, skipSectionStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, enterBranchStep57 = false;
        let targetX = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatch = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, targetXNext = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 0;
        result = zombie;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 16);
        targetXNext = zombie.positionX;
        resolvedEntityNext = zombie;
        workItemTenth = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        shouldJumpStep28 = false;
        enterBranchStep39 = false;
        while (true) {
            enterBranchStep49 = false;
            while (true) {
                enterBranchStep57 = false;
                while (true) {
                    if (enterBranchStep57 || (enterBranchStep49 || (enterBranchStep39 || (result.positionX == Memory.readInt64(result, 16))))) {
                        if (!enterBranchStep57) {
                            enterBranchStep50 = Boolean(enterBranchStep49);
                            if (!enterBranchStep50) {
                                enterBranchStep40 = Boolean(enterBranchStep39);
                            }
                            if (!enterBranchStep50) {
                                if (!enterBranchStep40) {
                                    workItemSixth = 0;
                                }
                            }
                        }
                        enterBranchStep57 = false;
                        if (!enterBranchStep50) {
                            if (!enterBranchStep40) {
                                if (workItemNext == 0) {
                                    shouldJumpStep10 = true;
                                }
                            }
                        }
                        if (!enterBranchStep50) {
                            if (!enterBranchStep40) {
                                shouldJumpStep16 = false;
                            }
                        }
                        if (!enterBranchStep50) {
                            if (!enterBranchStep40) {
                                shouldJumpStep27 = false;
                            }
                        }
                        if (enterBranchStep50 || (enterBranchStep40 || (!shouldJumpStep10))) {
                            if (!enterBranchStep50) {
                                enterBranchStep41 = Boolean(enterBranchStep40);
                            }
                            enterBranchStep49 = false;
                            if (!enterBranchStep41) {
                                if ((workItemSixth) < 1) {
                                    shouldJumpStep10 = true;
                                }
                            }
                            if (!enterBranchStep41) {
                                shouldJumpStep15 = false;
                            }
                            if (!enterBranchStep41) {
                                shouldJumpStep26 = false;
                            }
                            if (enterBranchStep41 || (!shouldJumpStep10)) {
                                enterBranchStep42 = Boolean(enterBranchStep41);
                                if (!enterBranchStep42) {
                                    if ((Memory.readUint8(workItemNext, 8)) != 0) {
                                        shouldJumpStep10 = true;
                                    }
                                    shouldJumpStep14 = false;
                                    shouldJumpStep25 = false;
                                }
                                if (enterBranchStep42 || (!shouldJumpStep10)) {
                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                    if (!enterBranchStep43) {
                                        computedMetric = Memory.readFloat64(workItemNext, 16);
                                        if (computedMetric == -1.0) {
                                            targetX = (resolvedEntityNext.positionX - Memory.readInt64(resolvedEntityNext, 16)) >> 5;
                                            computedMetric = ((targetX + -10.0) / 3.0) + 4.0;
                                        }
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        localDataNext = 0;
                                        LevelEscalationModule.processNarSproutTutorial((Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232), workItemNext, localDataNext, computedMetric);
                                        Memory.writeInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 744, ((workItemSeventh - workItemFifth) >> 2));
                                        resolvedEntity = engine.app;
                                        if (workItemFifth == workItemSeventh) {
                                            shouldJumpStep14 = true;
                                        }
                                        shouldJumpStep24 = false;
                                    }
                                    if (enterBranchStep43 || (!shouldJumpStep14)) {
                                        enterBranchStep39 = false;
                                        localDataSlot11 = Memory.readInt32(workItemFifth);
                                        resolvedEntityNext = Memory.readInt32(workItemFifth);
                                        if ((workItemSixth) >= 1) {
                                            localDataTenth = 0;
                                            queryResult = RandomGenerator.getGlobal();
                                            randomRoll = RandomGenerator.nextInt(localDataTenth, queryResult, localDataTenth);
                                            resolvedEntity = randomRoll;
                                        } else {
                                            resolvedEntity = 0;
                                        }
                                        if (workItemTenth == workItemEighth) {
                                            shouldJumpStep14 = true;
                                        }
                                        shouldJumpStep23 = false;
                                        if (!shouldJumpStep14) {
                                            workItemNinth = 0;
                                            shouldJumpStep22 = false;
                                            do {
                                                workItemAlt = Memory.readInt64(workItemTenth, 8);
                                                targetXNext = Memory.readInt64(workItemTenth, 16);
                                                shouldJumpStep21 = false;
                                                if (targetXNext != workItemAlt) {
                                                    workItemSlot11 = 0;
                                                    shouldJumpStep20 = false;
                                                    do {
                                                        shouldJumpStep19 = false;
                                                        if ((Memory.readInt32((workItemTenth.positionZ) + (workItemSlot11 << 2))) == 0) {
                                                            resolvedEntityNext = WeakRef.resolve(Memory.readInt64(workItemAlt + (workItemSlot11 << 3)) + 224);
                                                            workItemAlt = Memory.readInt32(resolvedEntityNext, 188);
                                                            workItemNinth = (Memory.readInt32(resolvedEntityNext, 188)) + (workItemNinth);
                                                            if ((workItemAlt + (workItemNinth)) > (resolvedEntity)) {
                                                                shouldJumpStep19 = true;
                                                            }
                                                            if (!shouldJumpStep19) {
                                                                workItemAlt = Memory.readInt64(workItemTenth, 8);
                                                                targetXNext = Memory.readInt64(workItemTenth, 16);
                                                            }
                                                        }
                                                        if (shouldJumpStep19) {
                                                            shouldJumpStep20 = true;
                                                            break;
                                                        }
                                                        workItemSlot11 = workItemSlot11 + 1;
                                                    } while (((targetXNext - workItemAlt) >> 3) > workItemSlot11);
                                                    if (shouldJumpStep20) {
                                                        shouldJumpStep21 = true;
                                                    }
                                                }
                                                if (shouldJumpStep21) {
                                                    shouldJumpStep22 = true;
                                                    break;
                                                }
                                                workItemTenth = workItemTenth + 56;
                                            } while (workItemTenth != workItemEighth);
                                            if (shouldJumpStep22) {
                                                shouldJumpStep23 = true;
                                            }
                                            if (!shouldJumpStep23) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                        if (shouldJumpStep23) {
                                            shouldJumpStep24 = true;
                                        }
                                    }
                                    if (shouldJumpStep24) {
                                        shouldJumpStep25 = true;
                                    }
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            if (!shouldJumpStep27) {
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                            }
                        }
                        if (shouldJumpStep27) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                        }
                    }
                    skipSectionStep29 = Boolean(shouldJumpStep28);
                    if (!skipSectionStep29) {
                        skipSectionStep18 = Boolean(shouldJumpStep17);
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            skipSectionStep13 = Boolean(shouldJumpStep10);
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                localDataSlot11 = workItemNext;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                localData = workItemTenth;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                workItemSixth = 0;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                workItemSeventh = localDataNext + 8;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                workItemEighth = localDataNext + 32;
                            }
                        }
                    }
                    if (!skipSectionStep29) {
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                shouldJumpEighth = false;
                            }
                        }
                    }
                    enterBranchStep30 = false;
                    shouldJumpStep38 = false;
                    shouldJumpStep48 = false;
                    shouldJumpStep56 = false;
                    while (true) {
                        if (enterBranchStep30 || (!skipSectionStep29)) {
                            enterBranchStep31 = Boolean(enterBranchStep30);
                            if (enterBranchStep31 || (!skipSectionStep18)) {
                                enterBranchStep32 = Boolean(enterBranchStep31);
                                if (enterBranchStep32 || (!skipSectionStep13)) {
                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                    do {
                                        if (!enterBranchStep33) {
                                            resolvedEntity = Memory.readInt64((workItemAlt + (workItemSixth << 5)) + 8);
                                            workItemNinth = (workItemAlt + (workItemSixth << 5)) + 8;
                                            workItemTenth = ((workItemAlt + (workItemSixth << 5)) + 8) + 8;
                                            if (Memory.readInt64(workItemNinth, 8) != resolvedEntity) {
                                                shouldJumpEighth = true;
                                                break;
                                            }
                                        }
                                        enterBranchStep30 = false;
                                        workItemSixth = workItemSixth + 1;
                                    } while (((targetXNext - workItemAlt) >> 5) > workItemSixth);
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                        }
                        shouldJumpStep55 = false;
                        if (!skipSectionStep29) {
                            shouldJumpStep54 = false;
                            if (!skipSectionStep18) {
                                shouldJumpStep53 = false;
                                if (!skipSectionStep13) {
                                    shouldJumpStep52 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep51 = false;
                                        if (workItemFifth != workItemSeventh) {
                                            workItemSixth = 0;
                                            do {
                                                workItemEighth = Memory.readInt64(workItemFifth, 8);
                                                workItemNinth = Memory.readInt64(workItemFifth, 16);
                                                if (workItemEighth != workItemNinth) {
                                                    do {
                                                        resolvedEntityAlt = queryResultExtra;
                                                        resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemEighth) + 224);
                                                        result = queryResultFifth;
                                                        workItemSixth = (Memory.readInt32(resolvedEntityAlt, 188)) + (workItemSixth);
                                                        workItemEighth = workItemEighth + 8;
                                                    } while (workItemNinth != workItemEighth);
                                                }
                                                workItemNext = localDataSlot11;
                                                workItemFifth = workItemFifth + 56;
                                            } while (workItemFifth != workItemSeventh);
                                            shouldJumpStep51 = true;
                                        }
                                        if (shouldJumpStep51) {
                                            shouldJumpStep52 = true;
                                        }
                                    }
                                    if (shouldJumpStep52) {
                                        shouldJumpStep53 = true;
                                    }
                                }
                                if (shouldJumpStep53) {
                                    shouldJumpStep54 = true;
                                }
                            }
                            if (shouldJumpStep54) {
                                shouldJumpStep55 = true;
                            }
                        }
                        if (shouldJumpStep55) {
                            shouldJumpStep56 = true;
                            break;
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        workItemNext = localDataSlot11;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        workItemSixth = 0;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        workItemTenth = localData;
                                    }
                                }
                            }
                        }
                        shouldJumpStep47 = false;
                        if (!skipSectionStep29) {
                            shouldJumpStep46 = false;
                            if (!skipSectionStep18) {
                                shouldJumpStep45 = false;
                                if (!skipSectionStep13) {
                                    shouldJumpStep44 = false;
                                    if (!skipSectionStep9) {
                                        if (workItemNext != 0) {
                                            shouldJumpStep44 = true;
                                        }
                                    }
                                    if (shouldJumpStep44) {
                                        shouldJumpStep45 = true;
                                    }
                                }
                                if (shouldJumpStep45) {
                                    shouldJumpStep46 = true;
                                }
                            }
                            if (shouldJumpStep46) {
                                shouldJumpStep47 = true;
                            }
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                            break;
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    shouldJumpStep11 = false;
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep29) {
                            if (!skipSectionStep18) {
                                if (!skipSectionStep13) {
                                    skipSectionStep12 = Boolean(shouldJumpStep11);
                                }
                            }
                        }
                        skipSectionStep29 = false;
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemExtra = localDataSlot11;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (workItemExtra <= 8) {
                                            targetXNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                            switch (workItemExtra) {
                                                case 0:
                                                    {
                                                        Memory.writeInt32(targetXNext, 744, ((Memory.readInt32(targetXNext, 744)) + 1));
                                                        break;
                                                    }
                                                case 1:
                                                    {
                                                        Memory.writeInt32(targetXNext, 748, ((Memory.readInt32(targetXNext, 748)) + 1));
                                                        break;
                                                    }
                                                case 2:
                                                    {
                                                        Memory.writeInt32(targetXNext, 752, ((Memory.readInt32(targetXNext, 752)) + 1));
                                                        break;
                                                    }
                                                case 3:
                                                    {
                                                        Memory.writeInt32(targetXNext, 756, ((Memory.readInt32(targetXNext, 756)) + 1));
                                                        break;
                                                    }
                                                case 4:
                                                case 5:
                                                case 6:
                                                case 7:
                                                    {
                                                        Memory.writeInt32(targetXNext, 768, ((Memory.readInt32(targetXNext, 768)) + 1));
                                                        break;
                                                    }
                                                case 8:
                                                    {
                                                        Memory.writeInt32(targetXNext, 760, ((Memory.readInt32(targetXNext, 760)) + 1));
                                                        break;
                                                    }
                                                default:
                                                    break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        Memory.writeInt32((workItemTenth.positionZ) + (workItemSlot11 << 2), (workItemExtra));
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemFifth = workItemFifth + 4;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep13) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemSixth = (workItemSixth) - (workItemAlt);
                                    }
                                }
                            }
                        }
                        shouldJumpStep37 = false;
                        if (!skipSectionStep18) {
                            shouldJumpStep36 = false;
                            if (!skipSectionStep13) {
                                shouldJumpStep35 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep34 = false;
                                    if (!skipSectionStep9) {
                                        if (workItemFifth != workItemSeventh) {
                                            shouldJumpStep34 = true;
                                        }
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                            break;
                        }
                        skipSectionStep18 = false;
                        if (!skipSectionStep13) {
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    result = localDataNext;
                                }
                            }
                        }
                        if (!skipSectionStep13) {
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    if (result != 0) {
                                        localDataAlt = result;
                                        queryResultNext = Memory.release(result);
                                        result = queryResultNext;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep13) {
                            skipSectionStep12 = false;
                        }
                        skipSectionStep13 = false;
                        if (!skipSectionStep9) {
                            if (resolvedEntity != resolvedEntityNext) {
                                do {
                                    queryResultAlt = (Memory.readInt64(resolvedEntity)).onFlagWaveTriggered(resolvedEntity + 32);
                                    result = queryResultAlt;
                                    resolvedEntity = (resolvedEntity + 32) + 24;
                                } while (resolvedEntity != resolvedEntityNext);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (resolvedEntity != 0) {
                                if (resolvedEntityNext != resolvedEntity) {
                                    do {
                                        result = Memory.readInt64(resolvedEntityNext - 24);
                                        if (result != 0) {
                                            Memory.writeInt64(resolvedEntityNext - 16, result);
                                            Memory.release(result);
                                        }
                                        result = Memory.readInt64(resolvedEntityNext - 48);
                                        resolvedEntityAlt = resolvedEntityNext - 56;
                                        if (result != 0) {
                                            Memory.writeInt64(resolvedEntityNext - 40, result);
                                            Memory.release(result);
                                        }
                                        resolvedEntityNext = resolvedEntityAlt;
                                    } while (resolvedEntity != resolvedEntityNext);
                                    result = localDataSeventh;
                                    queryResultAux = Memory.release(result);
                                    return queryResultAux;
                                }
                                result = resolvedEntity;
                                queryResultAux = Memory.release(result);
                                result = queryResultAux;
                            }
                        }
                        if (!skipSectionStep9) {
                            return result;
                        }
                        skipSectionStep9 = false;
                        workItemFifth = 0;
                        workItemSlot11 = 0;
                        shouldJumpSeventh = false;
                        do {
                            resolvedEntityAlt = WeakRef.resolve(resolvedEntity + workItemSlot11);
                            result = queryResultSixth;
                            shouldJumpSixth = false;
                            stepGuard: {
                                shouldJumpFifth = false;
                                if (resolvedEntityAlt != 0) {
                                    rtClass = ZombieSpawnerAction.getStaticClass();
                                    isMatch = resolvedEntityAlt.isInstanceOf(rtClass);
                                    result = isMatch;
                                    resolvedEntity = Memory.readInt64((Memory.readInt64(resolvedEntityAlt)) + 32);
                                    shouldJumpFourth = false;
                                    if ((result & 1) != 0) {
                                        localDataSixth = 0;
                                        Memory.writeBlock128(localDataFifth, 0.0);
                                        Memory.writeBlock128(localDataAux, 0.0);
                                        Memory.writeBlock128(localDataNext, 0.0);
                                        workItemAlt = localDataEighth;
                                        computedMetric = 0.0;
                                        shouldJumpThird = false;
                                        if (workItemAlt < localDataNinth) {
                                            Memory.writeBlock128(workItemAlt, computedMetric);
                                            Memory.writeBlock128(workItemAlt + 16, computedMetric);
                                            Memory.writeBlock128(workItemAlt + 8, Memory.readBlock128(localDataAlt));
                                            Memory.writeInt64(workItemAlt, 24, localDataExtra);
                                            Memory.writeInt64(workItemAlt, 32, 0);
                                            Memory.writeInt64(workItemSeventh, 8, 0);
                                            Memory.writeInt64(workItemSeventh, 16, 0);
                                            Memory.writeInt64(workItemSeventh, 0);
                                            Memory.writeInt64(workItemAlt, 40, 0);
                                            Memory.writeInt64(workItemAlt, 48, 0);
                                            Memory.writeBlock128(workItemAlt + 32, Memory.readBlock128(localDataFifth));
                                            Memory.writeInt64(workItemAlt, 48, localDataSixth);
                                            Memory.writeInt64(workItemEighth, 8, 0);
                                            Memory.writeInt64(workItemEighth, 16, 0);
                                            Memory.writeInt64(workItemEighth, 0);
                                            localDataEighth = localDataEighth + 56;
                                            result = localDataAlt;
                                            if (result != 0) {
                                                shouldJumpThird = true;
                                            }
                                        } else {
                                            LevelEscalationModule.processDangerRoomModuleStepVariant10(localDataSeventh, localDataNext);
                                            result = localDataFifth;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                            result = localDataAlt;
                                            if (result != 0) {
                                                localDataAux = result;
                                                Memory.release(result);
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            Memory.writeInt64(resolvedEntity - 56, resolvedEntityAlt);
                                            resolvedEntityAlt.onWaveStarted(resolvedEntity - 48);
                                            workItem = (Memory.readInt64((resolvedEntity - 24) - 16) - Memory.readInt64((resolvedEntity - 24) - 24)) >> 3;
                                            result = Memory.readInt64(resolvedEntity - 24);
                                            workItemAlt = resolvedEntity - 24;
                                            targetXNext = Memory.readInt64((resolvedEntity - 24) + 8);
                                            workItemAux = workItem;
                                            shouldJumpFirst = false;
                                            if ((workItemAux - ((Memory.readInt64(workItemAlt, 8) - result) >> 2)) > 0) {
                                                LevelEscalationModule.processDangerRoomModuleStep(workItemAlt);
                                                result = Memory.readInt64(resolvedEntity - 24);
                                                targetXNext = Memory.readInt64(resolvedEntity - 16);
                                                if (result != targetXNext) {
                                                    shouldJumpFirst = true;
                                                }
                                                if (!shouldJumpFirst) {
                                                    break stepGuard;
                                                }
                                            }
                                            enterBranchSecond = Boolean(shouldJumpFirst);
                                            if (!enterBranchSecond) {
                                                if ((workItemSlot12 & 2) == 0) {
                                                    Memory.writeInt64(resolvedEntity - 16, (result + (workItemAux << 2)));
                                                    targetXNext = result + (workItemAux << 2);
                                                }
                                            }
                                            if (enterBranchSecond || (result != targetXNext)) {
                                                queryResultSeventh = Memory.fill(result, 0, ((((targetXNext - 4) - result) + 4) & 18446744073709551612));
                                                result = queryResultSeventh;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                                break;
                            }
                            resolvedEntity = Memory.readInt64(workItemNinth);
                            workItemFifth = workItemFifth + 1;
                            workItemSlot11 = workItemSlot11 + 8;
                        } while (((Memory.readInt64(workItemTenth) - resolvedEntity) >> 3) > workItemFifth);
                        workItemAlt = Memory.readInt64(resolvedEntityNext, 16);
                        targetXNext = resolvedEntityNext.positionX;
                        enterBranchStep30 = true; continue;
                        break;
                    }
                    if (shouldJumpStep56) {
                        enterBranchStep57 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep48) {
                    enterBranchStep49 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep38) {
                enterBranchStep39 = true;
                continue;
            }
            break;
        }
    }

    static processDangerRoomModuleStepSixth(zombie, target) {
        return LevelEscalationModule.processDangerRoomLevelDesignerModuleStepVariant13((zombie + 72), target);
    }

    static processLevelEscalationModuleStepSeventh(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, randomRoll = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataExtra = 0;
        localDataAux = 0;
        localDataFifth = context;
        localDataSixth = 0;
        workItemSlot11 = zombie;
        workItemSlot14 = target + 8;
        workItemSlot15 = Memory.readInt64(target);
        shouldJumpThird = false;
        shouldJumpStep11 = false;
        enterBranchStep14 = false;
        enterBranchStep17 = false;
        while (true) {
            while (enterBranchStep17 || true) {
                enterBranchStep18 = Boolean(enterBranchStep17);
                if (enterBranchStep18 || (enterBranchStep14 || (workItemSlot15 != workItemSlot14))) {
                    enterBranchStep19 = Boolean(enterBranchStep18);
                    if (!enterBranchStep19) {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                    }
                    do {
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                WeakRef.initEmpty(entityWeakRef);
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                WeakRef.copyAssign(entityWeakRef, (workItemSlot15.positionZ + 224));
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                queryResultAlt = LevelEscalationModule.processLevelEscalationModuleStep((workItemSlot15.positionZ + 244), 0, entityWeakRef, (workItemSlot15.positionZ + 8), 1);
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                WeakRef.clear(entityWeakRef);
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                workItemSeventh = localDataAlt;
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                workItemEighth = localDataNext;
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                workItemTenth = localDataAlt - localDataNext;
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                workItemSlot13 = Memory.readInt32(queryResultAlt, 192);
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                workItemSlot16 = workItemSlot15.positionZ;
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                if ((workItemSeventh - workItemEighth) != 0) {
                                    workItemEighth = workItemEighth + 8;
                                    workItemNinth = 0;
                                    workItemTenth = workItemTenth >> 4;
                                    shouldJumpFirst = false;
                                    do {
                                        if (Memory.readInt64(workItemEighth - 8) == workItemSlot16) {
                                            shouldJumpFirst = true;
                                            break;
                                        }
                                        workItemEighth = workItemEighth + 16;
                                        workItemNinth = workItemNinth + 1;
                                    } while (workItemNinth < workItemTenth);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (!enterBranchStep19) {
                            if (!enterBranchStep15) {
                                shouldJumpStep10 = false;
                            }
                        }
                        shouldJumpStep24 = false;
                        if (enterBranchStep19 || (enterBranchStep15 || (!shouldJumpThird))) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (!enterBranchStep20) {
                                skipSectionStep16 = Boolean(enterBranchStep15);
                                if (!skipSectionStep16) {
                                    localDataSeventh = workItemSlot13;
                                }
                                if (!skipSectionStep16) {
                                    if (localDataAux > workItemSeventh) {
                                        Memory.writeBlock128(workItemSeventh, Memory.readBlock128(entityWeakRef));
                                        localDataAlt = localDataAlt + 16;
                                    } else {
                                        LevelEscalationModule.processLevelEscalationModuleStepVariant12(localDataNext, entityWeakRef);
                                    }
                                }
                                if (!skipSectionStep16) {
                                    localDataExtra = localDataExtra + (workItemSlot13);
                                }
                                if (!skipSectionStep16) {
                                    workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                                }
                                if (!skipSectionStep16) {
                                    shouldJumpStep12 = false;
                                }
                            }
                            if (enterBranchStep20 || (!skipSectionStep16)) {
                                enterBranchStep21 = Boolean(enterBranchStep20);
                                if (!enterBranchStep21 && (workItemSeventh == 0)) {
                                } else {
                                    do {
                                        enterBranchStep17 = false;
                                        workItem = workItemSeventh;
                                        workItemSeventh = Memory.readInt64(workItemSeventh);
                                        workItemSlot15 = workItem;
                                    } while (workItemSlot15 != 0);
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (!skipSectionStep16) {
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                            }
                            skipSectionStep16 = false;
                            enterBranchStep14 = false;
                            if (!enterBranchStep13) {
                                workItemSeventh = workItemSlot15 + 16;
                            }
                            if (!enterBranchStep13) {
                                workItemEighth = Memory.readInt64(workItemSlot15, 16);
                            }
                            if (!enterBranchStep13) {
                                shouldJumpStep9 = false;
                            }
                            shouldJumpStep22 = false;
                            if (enterBranchStep13 || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot15)) {
                                if (!enterBranchStep13) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                        workItemAlt = workItemSeventh;
                                        workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                        workItemSlot15 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                }
                                if (workItemSlot15 != target) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    shouldJumpStep9 = true;
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                shouldJumpStep23 = false;
                                if (!shouldJumpStep10) {
                                    workItemSlot15 = workItemEighth;
                                    if (workItemSlot15 != target) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                            }
                        }
                    } while (shouldJumpStep24);
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
                if (!shouldJumpStep11) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
                if (!skipSectionFourth) {
                    if ((workItemSlot11) >= 1) {
                        do {
                            workItemSlot15 = Memory.readInt64(target);
                            do {
                                shouldJumpSeventh = false;
                                if (workItemSlot15 != workItemSlot14) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (workItemSlot15.positionZ + 224));
                                    queryResultAux = LevelEscalationModule.processLevelEscalationModuleStep((workItemSlot15.positionZ + 244), 0, entityWeakRef, (workItemSlot15.positionZ + 8), 1);
                                    WeakRef.clear(entityWeakRef);
                                    workItemSlot16 = workItemSlot15.positionZ;
                                    if ((Memory.readInt32(queryResultAux, 188)) > (workItemSlot11)) {
                                        workItemSeventh = localDataNext;
                                        workItemEighth = localDataAlt;
                                        if (workItemEighth != workItemSeventh) {
                                            workItemSlot17 = 0;
                                            workItemSlot18 = 0;
                                            do {
                                                if (Memory.readInt64(workItemSeventh + workItemSlot17) == workItemSlot16) {
                                                    localDataExtra = localDataExtra - (Memory.readInt32((workItemSeventh + workItemSlot17) + 8));
                                                    workItemSlot12 = (workItemEighth - ((workItemSeventh + workItemSlot17) + 16)) >> 4;
                                                    workItemSlot13 = workItemSeventh + workItemSlot17;
                                                    if ((workItemEighth - (workItemSlot13 + 16)) != 0) {
                                                        Memory.move(workItemSlot13);
                                                        workItemSeventh = localDataNext;
                                                    }
                                                    localDataAlt = workItemSlot13 + (workItemSlot12 << 4);
                                                    workItemEighth = workItemSlot13 + (workItemSlot12 << 4);
                                                }
                                                workItemSlot17 = workItemSlot17 + 16;
                                                workItemSlot18 = workItemSlot18 + 1;
                                            } while (workItemSlot18 < ((workItemEighth - workItemSeventh) >> 4));
                                        }
                                    }
                                    workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                                    shouldJumpFifth = false;
                                    if (workItemSeventh != 0) {
                                        do {
                                            workItemAux = workItemSeventh;
                                            workItemSeventh = Memory.readInt64(workItemSeventh);
                                            workItemSlot15 = workItemAux;
                                        } while (workItemSlot15 != 0);
                                        shouldJumpFifth = true;
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        workItemSeventh = workItemSlot15 + 16;
                                        workItemEighth = Memory.readInt64(workItemSlot15, 16);
                                        shouldJumpSixth = false;
                                        if (Memory.readInt64(Memory.readInt64(workItemSeventh)) == workItemSlot15) {
                                            workItemSlot15 = workItemEighth;
                                            shouldJumpSixth = true;
                                        }
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                        if (!shouldJumpSeventh) {
                                            do {
                                                workItemExtra = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                                workItemFifth = workItemSeventh;
                                                workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                                workItemSlot15 = Memory.readInt64(Memory.readInt64(workItemFifth) + 16);
                                            } while (workItemExtra);
                                            shouldJumpSeventh = true;
                                        }
                                    }
                                }
                            } while (shouldJumpSeventh);
                            shouldJumpEighth = false;
                            if (localDataAlt != localDataNext) {
                                workItemSixth = localDataExtra;
                                if (localDataFifth != 0) {
                                    queryResult = Engine.executeHelperVariant814();
                                    result = queryResult;
                                } else {
                                    entityWeakRef = 0;
                                    localDataSeventh = workItemSixth - 1;
                                    queryResultNext = RandomGenerator.getGlobal();
                                    randomRoll = RandomGenerator.nextInt(entityWeakRef, queryResultNext, entityWeakRef);
                                    result = randomRoll;
                                }
                                workItemNinth = localDataNext;
                                workItemTenth = localDataAlt - localDataNext;
                                stepGuard: {
                                    if ((localDataAlt - workItemNinth) != 0) {
                                        workItemSeventh = 0;
                                        workItemEighth = 0;
                                        workItemNinth = workItemNinth + 8;
                                        workItemTenth = workItemTenth >> 4;
                                        do {
                                            workItemEighth = (Memory.readInt32(workItemNinth)) + (workItemEighth);
                                            if ((result) < workItemEighth) {
                                                workItemSeventh = Memory.readInt64(workItemNinth - 8);
                                                break stepGuard;
                                            }
                                            workItemSeventh = workItemSeventh + 1;
                                            workItemNinth = workItemNinth + 16;
                                        } while (workItemSeventh < workItemTenth);
                                    }
                                    workItemSeventh = 0;
                                }
                                localData = workItemSeventh;
                                workItemEighth = Memory.readInt64(workItemSlot12, 8);
                                if (workItemEighth < (Memory.readInt64(workItemSlot12, 16))) {
                                    Memory.writeInt64(workItemEighth, workItemSeventh);
                                    Memory.writeInt64(workItemSlot12, 8, (Memory.readInt64(workItemSlot12, 8) + 8));
                                    workItemSeventh = Memory.readInt64(workItemSlot12, 8) + 8;
                                } else {
                                    LevelEscalationModule.processHamsterZombieSpawnerStepSecondary(workItemSlot12, localData);
                                    workItemSeventh = Memory.readInt64(workItemSlot12, 8);
                                }
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemSeventh - 8) + 224));
                                queryResultExtra = LevelEscalationModule.processLevelEscalationModuleStep((Memory.readInt64(workItemSeventh - 8) + 244), 0, entityWeakRef, (Memory.readInt64(workItemSeventh - 8) + 8), 1);
                                WeakRef.clear(entityWeakRef);
                                workItemSlot11 = (workItemSlot11) - (Memory.readInt32(queryResultExtra, 188));
                                if (workItemSlot11 > 0) {
                                    shouldJumpEighth = true;
                                }
                            }
                        } while (shouldJumpEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (localDataSixth != 0) {
                        result = localDataFifth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    localDataFifth = 0;
                }
                if (!skipSectionFourth) {
                    result = localDataNext;
                }
                if (!skipSectionFourth) {
                    if (result != 0) {
                        localDataAlt = result;
                        Memory.release(result);
                    }
                }
                if (!skipSectionFourth) {
                    return workItemSlot11;
                }
                skipSectionFourth = false;
                localDataExtra = ((workItemSlot13) - (Memory.readInt32(workItemEighth))) + localDataExtra;
                Memory.writeInt32(workItemEighth, (workItemSlot13));
                workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                if (workItemSeventh == 0) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            enterBranchStep17 = true; continue;
            break;
        }
    }

    static processLevelEscalationModuleStepEighth(zombie, target) {
        let allocatedBuffer = 0, computedMetricFifth = 0, workItemSixth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemFifth = 0;
        let computedMetricExtra = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 12297829382473034411;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 16);
        workItem = 12297829382473034411;
        entityWeakRef = zombie;
        computedMetricNext = target;
        workItemExtra = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (computedMetricExtra < computedMetricNext) {
                workItemAlt = Memory.readInt64(zombie);
                computedMetricAlt = ((workItemExtra - Memory.readInt64(zombie)) >> 3) * workItem;
                computedMetricAux = (((workItemExtra - Memory.readInt64(zombie)) >> 3) * workItem) + target;
                workItemFifth = 768614336404564650;
                if (((((workItemExtra - workItemAlt) >> 3) * workItem) + target) > workItemFifth) break stepGuard;
                computedMetric = ((computedMetric - workItemAlt) >> 3) * 12297829382473034411;
                stepGuardSecond: {
                    if (computedMetric <= (384307168202282324)) {
                        workItemFifth = ((computedMetric << 1) < computedMetricAux) ? computedMetricAux : (computedMetric << 1);
                        if (workItemFifth == 0) {
                            workItemAux = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                    workItemAux = allocatedBuffer;
                }
                computedMetricFifth = Memory.fill((workItemAux + (computedMetricAlt * 24)), 0, ((target + (target << 1)) << 3));
                result = computedMetricFifth;
                computedMetric = workItemAux + (computedMetricAux * 24);
                computedMetricNext = workItemAux + (computedMetricAlt * 24);
                computedMetricAlt = workItemAux + (workItemFifth * 24);
                if (workItemExtra != workItemAlt) {
                    workItem = 0;
                    workItemNext = workItemAlt - workItemExtra;
                    do {
                        Memory.writeInt64((computedMetricNext + workItem) - 16, 0);
                        Memory.writeInt64((computedMetricNext + workItem) - 8, 0);
                        Memory.writeInt64((computedMetricNext + workItem) - 24, 0);
                        Memory.writeBlock128((computedMetricNext + workItem) - 24, Memory.readBlock128((workItemExtra + workItem) - 24));
                        Memory.writeInt64((computedMetricNext + workItem) - 8, Memory.readInt64((workItemExtra + workItem) - 8));
                        Memory.writeInt64((workItemExtra + workItem) - 24, 0);
                        Memory.writeInt64((workItemExtra + workItem) - 16, 0);
                        Memory.writeInt64((workItemExtra + workItem) - 8, 0);
                        workItem = workItem - 24;
                    } while (workItemNext != workItem);
                    workItemAlt = Memory.readInt64(zombie);
                    computedMetricNext = computedMetricNext + workItem;
                    workItemExtra = Memory.readInt64(zombie, 8);
                }
                Memory.writeInt64(zombie, computedMetricNext);
                Memory.writeInt64(zombie, 8, computedMetric);
                Memory.writeInt64(zombie, 16, computedMetricAlt);
                if (workItemExtra != workItemAlt) {
                    computedMetricNext = workItemExtra;
                    do {
                        workItemSixth = computedMetricNext;
                        computedMetricNext = computedMetricNext - 24;
                        workItemAux = Memory.readInt64(workItemSixth - 24);
                        if (Memory.readInt64(computedMetricNext) != 0) {
                            entityWeakRef = Memory.readInt64(workItemExtra - 16);
                            if (entityWeakRef != workItemAux) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (workItemAux != entityWeakRef);
                                result = Memory.readInt64(computedMetricNext);
                            } else {
                                result = workItemAux;
                            }
                            Memory.writeInt64(workItemExtra - 16, workItemAux);
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        workItemExtra = computedMetricNext;
                    } while (workItemExtra != workItemAlt);
                }
                if (workItemAlt == 0) {
                    return result;
                }
                return Memory.release(workItemAlt);
            }
            do {
                Memory.writeInt64(workItemExtra, 8, 0);
                Memory.writeInt64(workItemExtra, 16, 0);
                Memory.writeInt64(workItemExtra, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                computedMetricNext = computedMetricNext - 1;
                workItemExtra = Memory.readInt64(zombie, 8) + 24;
            } while (computedMetricNext != 0);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelEscalationModuleStepVariant9(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, computedMetricNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, entityWeakRefNext = 0, computedMetricAlt = 0, workItemFifth = 0, computedMetricAux = 0, workItemSixth = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItemAlt = 12297829382473034411;
        entityWeakRef = context;
        workItemAux = target;
        workItemExtra = Memory.readInt64(zombie);
        computedMetricAlt = ((context - target) >> 3) * 12297829382473034411;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((((entityWeakRef - workItemAux) >> 3) * workItemAlt) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * workItemAlt)) {
                if (workItemExtra == 0) break stepGuard;
                computedMetricAux = Memory.readInt64(zombie, 8);
                if (computedMetricAux == workItemExtra) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemFifth = computedMetricAux;
                    do {
                        workItem = workItemFifth;
                        workItemFifth = workItemFifth - 24;
                        workItemSixth = Memory.readInt64(workItem - 24);
                        if (Memory.readInt64(workItemFifth) != 0) {
                            entityWeakRefNext = Memory.readInt64(computedMetricAux - 16);
                            if (entityWeakRefNext != workItemSixth) {
                                do {
                                    WeakRef.clear(entityWeakRefNext - 8);
                                    entityWeakRefNext = entityWeakRefNext - 8;
                                } while (workItemSixth != entityWeakRefNext);
                                result = Memory.readInt64(workItemFifth);
                            } else {
                                result = workItemSixth;
                            }
                            Memory.writeInt64(computedMetricAux - 16, workItemSixth);
                            Memory.release(result);
                        }
                        computedMetricAux = workItemFifth;
                    } while (computedMetricAux != workItemExtra);
                    result = Memory.readInt64(zombie);
                }
            } else {
                computedMetric = (computedMetricAlt > (((Memory.readInt64(zombie, 8) - workItemExtra) >> 3) * workItemAlt)) ? (target + (Memory.readInt64(zombie, 8) - workItemExtra)) : context;
                entityWeakRefNext = target + (Memory.readInt64(zombie, 8) - workItemExtra);
                workItemFifth = computedMetric;
                computedMetricAux = ((Memory.readInt64(zombie, 8) - workItemExtra) >> 3) * workItemAlt;
                if (workItemFifth != target) {
                    do {
                        if (workItemAux != workItemExtra) {
                            queryResultNext = LevelEscalationModule.processLevelEscalationModuleStepVariant10(workItemExtra, Memory.readInt64(workItemAux), Memory.readInt64(workItemAux, 8));
                            result = queryResultNext;
                        }
                        workItemAux = workItemAux + 24;
                        workItemExtra = workItemExtra + 24;
                    } while (workItemFifth != workItemAux);
                }
                if (computedMetricAlt > computedMetricAux) {
                    if (workItemFifth == context) {
                        return result;
                    }
                    result = Memory.readInt64(zombie, 8);
                    do {
                        LevelEscalationModule.processLevelEscalationModuleStepTertiary(result, entityWeakRefNext);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        result = Memory.readInt64(zombie, 8) + 24;
                        entityWeakRefNext = entityWeakRefNext + 24;
                    } while (context != entityWeakRefNext);
                    return result;
                }
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                if (entityWeakRefNext != workItemExtra) {
                    workItemAux = entityWeakRefNext;
                    do {
                        workItemNext = workItemAux;
                        workItemAux = workItemAux - 24;
                        computedMetricAlt = Memory.readInt64(workItemNext - 24);
                        if (Memory.readInt64(workItemAux) != 0) {
                            entityWeakRef = Memory.readInt64(entityWeakRefNext - 16);
                            if (entityWeakRef != computedMetricAlt) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (computedMetricAlt != entityWeakRef);
                                result = Memory.readInt64(workItemAux);
                            } else {
                                result = computedMetricAlt;
                            }
                            Memory.writeInt64(entityWeakRefNext - 16, computedMetricAlt);
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        entityWeakRefNext = workItemAux;
                    } while (entityWeakRefNext != workItemExtra);
                }
                Memory.writeInt64(zombie, 8, workItemExtra);
                return result;
                result = workItemExtra;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemExtra);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                computedMetricNext = 0;
            }
        }
        workItemAlt = 768614336404564650;
        if (computedMetricAlt <= workItemAlt) {
            computedMetricNext = (computedMetricNext >> 3) * 12297829382473034411;
            if (computedMetricNext <= (384307168202282324)) {
                workItemAlt = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
            }
            allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 1)) << 3);
            Memory.writeInt64(zombie, allocatedBuffer);
            Memory.writeInt64(zombie, 8, allocatedBuffer);
            Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemAlt + (workItemAlt << 1)) << 3)));
            result = allocatedBuffer;
            if (target != context) {
                do {
                    LevelEscalationModule.processLevelEscalationModuleStepTertiary(result, workItemAux);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    result = Memory.readInt64(zombie, 8) + 24;
                    workItemAux = workItemAux + 24;
                } while (context != workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelEscalationModuleStepVariant10(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRef = context;
        entityWeakRefNext = target;
        entityWeakRefAlt = Memory.readInt64(zombie);
        workItemAlt = (context - target) >> 3;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((entityWeakRef - entityWeakRefNext) >> 3) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
                if (entityWeakRefAlt == 0) break stepGuard;
                entityWeakRefAux = Memory.readInt64(zombie, 8);
                if (entityWeakRefAux == entityWeakRefAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRefAux - 8);
                        entityWeakRefAux = entityWeakRefAux - 8;
                    } while (entityWeakRefAlt != entityWeakRefAux);
                    result = Memory.readInt64(zombie);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt)) : context;
                entityWeakRefAux = target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt);
                workItemAux = workItem;
                workItemExtra = (Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3;
                if (workItemAux != target) {
                    do {
                        queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 8;
                        entityWeakRefAlt = entityWeakRefAlt + 8;
                    } while (workItemAux != entityWeakRefNext);
                }
                if (workItemAlt > workItemExtra) {
                    if (workItemAux == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(zombie, 8) + 8;
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (context != entityWeakRefAux);
                    return result;
                }
                entityWeakRef = Memory.readInt64(zombie, 8);
                if (entityWeakRef != entityWeakRefAlt) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 8);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 8;
                    } while (entityWeakRefAlt != entityWeakRef);
                }
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                return result;
                result = entityWeakRefAlt;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemNext = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 61) == 0) {
                    if ((workItemNext >> 3) > (1152921504606846974)) break stepGuardSecond;
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemAlt) break stepGuardThird;
                    workItemAlt = workItemNext;
                    if ((workItemAlt >> 61) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(zombie);
            }
            workItemAlt = 2305843009213693951;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 3);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemAlt << 3)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAux = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 8;
                entityWeakRefAlt = Memory.readInt64(zombie, 8) + 8;
            } while (context != entityWeakRefNext);
        }
        return result;
    }

    static processLevelEscalationModuleStepVariant11(zombie, target, context, options) {
        let workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetric = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemExtra = target;
        workItemFifth = context;
        workItemSixth = options;
        workItemSeventh = workItemSlot11;
        computedMetric = zombie + 8;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuard: {
                        if ((result + 8) != workItemExtra) {
                            workItemEighth = Memory.readInt64(workItemSeventh);
                            workItemNinth = workItemExtra.positionZ;
                            if (workItemEighth >= workItemNinth) break stepGuard;
                        }
                        workItemNinth = Memory.readInt64(workItemExtra);
                        workItemTenth = workItemExtra;
                        if (Memory.readInt64(result) != workItemTenth) {
                            if (workItemNinth != 0) {
                                workItemEighth = workItemNinth;
                                do {
                                    workItem = workItemEighth;
                                    workItemEighth = Memory.readInt64(workItemEighth, 8);
                                    workItemTenth = workItem;
                                } while (workItemTenth != 0);
                            } else {
                                workItemEighth = workItemExtra;
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(workItemEighth, 16)) == workItemEighth;
                                    workItemAlt = workItemEighth;
                                    workItemEighth = Memory.readInt64(workItemEighth, 16);
                                    workItemTenth = Memory.readInt64(workItemAlt, 16);
                                } while (workItemNext);
                            }
                            workItemEighth = Memory.readInt64(workItemSeventh);
                            if ((workItemTenth.positionZ) >= workItemEighth) break stepGuardSecond;
                        }
                        if (workItemNinth != 0) {
                            Memory.writeInt64(workItemFifth, workItemTenth);
                            return workItemTenth + 8;
                        }
                        Memory.writeInt64(workItemFifth, workItemExtra);
                        return workItemExtra;
                    }
                    if (workItemNinth < workItemEighth) {
                        workItemSixth = workItemExtra + 8;
                        workItemTenth = Memory.readInt64(workItemExtra, 8);
                        if (Memory.readInt64(workItemSixth) == 0) break stepGuardThird;
                        do {
                            workItemNinth = workItemTenth;
                            workItemTenth = Memory.readInt64(workItemTenth);
                        } while (Memory.readInt64(workItemNinth) != 0);
                        break stepGuardFourth;
                    }
                    Memory.writeInt64(workItemFifth, workItemExtra);
                    Memory.writeInt64(workItemSixth, workItemExtra);
                    return workItemSixth;
                }
                workItemNinth = Memory.readInt64(computedMetric);
                if (workItemNinth != 0) {
                    workItemSixth = result + 8;
                    repeatStep8: while (true) {
                        computedMetric = workItemNinth.positionZ;
                        shouldJumpFifth = false;
                        if (workItemEighth < computedMetric) {
                            computedMetric = Memory.readInt64(workItemNinth);
                            if (computedMetric == 0) {
                                Memory.writeInt64(workItemFifth, workItemNinth);
                                return workItemNinth;
                            }
                            workItemSixth = workItemNinth;
                            workItemNinth = computedMetric;
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            continue repeatStep8;
                        }
                        shouldJumpSeventh = false;
                        if (computedMetric < workItemEighth) {
                            workItemSixth = workItemNinth + 8;
                            computedMetric = Memory.readInt64(workItemNinth, 8);
                            shouldJumpSixth = false;
                            if (Memory.readInt64(workItemSixth) != 0) {
                                workItemNinth = computedMetric;
                                shouldJumpSixth = true;
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            continue repeatStep8;
                        }
                        break;
                    }
                    Memory.writeInt64(workItemFifth, workItemNinth);
                    return workItemSixth;
                }
                Memory.writeInt64(workItemFifth, computedMetric);
                return computedMetric;
            }
            workItemNinth = Memory.readInt64(workItemExtra, 16);
            workItemTenth = workItemExtra + 16;
            if (Memory.readInt64(workItemNinth) != workItemExtra) {
                do {
                    workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                    workItemNinth = Memory.readInt64(Memory.readInt64(workItemTenth) + 16);
                    workItemTenth = Memory.readInt64(workItemTenth) + 16;
                } while (workItemAux);
            }
        }
        if (!(workItemNinth != computedMetric) || !(workItemEighth >= (workItemNinth.positionZ))) {
            if (Memory.readInt64(workItemExtra, 8) == 0) {
                Memory.writeInt64(workItemFifth, workItemExtra);
                return workItemSixth;
            }
            Memory.writeInt64(workItemFifth, workItemNinth);
            return workItemNinth;
        }
        workItemNinth = Memory.readInt64(computedMetric);
        if (workItemNinth != 0) {
            workItemSixth = result + 8;
            repeatStep4: while (true) {
                computedMetric = workItemNinth.positionZ;
                shouldJumpFirst = false;
                if (workItemEighth < computedMetric) {
                    computedMetric = Memory.readInt64(workItemNinth);
                    if (computedMetric == 0) {
                        Memory.writeInt64(workItemFifth, workItemNinth);
                        return workItemNinth;
                    }
                    workItemSixth = workItemNinth;
                    workItemNinth = computedMetric;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    continue repeatStep4;
                }
                shouldJumpThird = false;
                if (computedMetric < workItemEighth) {
                    workItemSixth = workItemNinth + 8;
                    computedMetric = Memory.readInt64(workItemNinth, 8);
                    shouldJumpSecond = false;
                    if (Memory.readInt64(workItemSixth) != 0) {
                        workItemNinth = computedMetric;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                break;
            }
            Memory.writeInt64(workItemFifth, workItemNinth);
            return workItemSixth;
        }
        Memory.writeInt64(workItemFifth, computedMetric);
        return computedMetric;
    }

    static processDangerRoomModuleStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRef = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = zombie;
        workItemSeventh = target;
        workItemNinth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((workItem >> 59) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 5) <= (288230376151711742)) {
                        workItemTenth = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                        if (workItemTenth == 0) {
                            result = 0;
                            break stepGuard;
                        }
                        if ((workItemTenth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemTenth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemTenth << 5);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (workItemNinth << 5)) + 16, 0);
            Memory.writeInt64((result + (workItemNinth << 5)) + 24, 0);
            Memory.writeInt32((result + (workItemNinth << 5)), (Memory.readInt32(target)));
            Memory.writeBlock128((result + (workItemNinth << 5)) + 8, Memory.readBlock128(target + 8));
            Memory.writeInt64((result + (workItemNinth << 5)) + 24, target.positionX);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 24, 0);
            Memory.writeInt64(target, 8, 0);
            workItem = result + (workItemNinth << 5);
            workItemNext = result + (workItemTenth << 5);
            workItemAlt = (result + (workItemNinth << 5)) + 32;
            workItemAux = Memory.readInt64(zombie, 8);
            workItemEighth = Memory.readInt64(zombie);
            if (workItemAux != workItemEighth) {
                workItemExtra = (workItemNinth - 1) - (((workItemAux - 32) - workItemEighth) >> 5);
                workItemFifth = 0;
                workItemSixth = workItemEighth - workItemAux;
                do {
                    Memory.writeInt64((workItem + workItemFifth) - 16, 0);
                    Memory.writeInt64((workItem + workItemFifth) - 8, 0);
                    Memory.writeInt64((workItem + workItemFifth) - 24, 0);
                    Memory.writeInt32((workItem + workItemFifth) - 32, (Memory.readInt32((workItemAux + workItemFifth) - 32)));
                    Memory.writeBlock128((workItem + workItemFifth) - 24, Memory.readBlock128((workItemAux + workItemFifth) - 24));
                    Memory.writeInt64((workItem + workItemFifth) - 8, Memory.readInt64((workItemAux + workItemFifth) - 8));
                    Memory.writeInt64((workItemAux + workItemFifth) - 24, 0);
                    Memory.writeInt64((workItemAux + workItemFifth) - 16, 0);
                    Memory.writeInt64((workItemAux + workItemFifth) - 8, 0);
                    workItemFifth = workItemFifth - 32;
                } while (workItemSixth != workItemFifth);
                workItem = result + (workItemExtra << 5);
                workItemSeventh = Memory.readInt64(zombie);
                workItemEighth = Memory.readInt64(zombie, 8);
            } else {
                workItemSeventh = workItemEighth;
            }
            Memory.writeInt64(zombie, workItem);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, workItemNext);
            if (workItemEighth != workItemSeventh) {
                do {
                    workItemNinth = workItemEighth - 32;
                    workItemTenth = Memory.readInt64(workItemEighth - 24);
                    if (workItemTenth != 0) {
                        entityWeakRef = Memory.readInt64(workItemEighth - 16);
                        if (entityWeakRef != workItemTenth) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemTenth != entityWeakRef);
                            result = Memory.readInt64(workItemEighth - 24);
                        } else {
                            result = workItemTenth;
                        }
                        Memory.writeInt64(workItemEighth - 16, workItemTenth);
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    workItemEighth = workItemNinth;
                } while (workItemEighth != workItemSeventh);
            }
            if (workItemSeventh != 0) {
                return Memory.release(workItemSeventh);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepEighth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepVariant9(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemExtra = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 4);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 4));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 4)), target);
            Memory.writeUint8((entityWeakRef + (entityWeakRefAlt << 4)) + 12, (Memory.readUint8(target, 12)));
            Memory.writeInt32((entityWeakRef + (entityWeakRefAlt << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 4);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 4)) + 16;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 16), (workItemFifth - 16));
                    Memory.writeUint8(entityWeakRefNext - 4, (Memory.readUint8(workItemFifth - 4)));
                    Memory.writeInt32(entityWeakRefNext - 8, (Memory.readInt32(workItemFifth - 8)));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 16;
                    workItemFifth = workItemFifth - 16;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 4)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 16);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 16;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepVariant10(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 7905747460161236407) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 7905747460161236407;
        workItemAux = zombie;
        workItemExtra = target;
        workItemFifth = 329406144173384850;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 7905747460161236407;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (164703072086692424)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemFifth * 56);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 56)) + 16, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)) + 24, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)), Memory.readInt64(target));
            Memory.writeBlock128((result + (computedMetricAux * 56)) + 8, Memory.readBlock128(target + 8));
            Memory.writeInt64((result + (computedMetricAux * 56)) + 24, target.positionX);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 24, 0);
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)) + 40, 0);
            Memory.writeInt64((result + (computedMetricAux * 56)) + 48, 0);
            Memory.writeBlock128((result + (computedMetricAux * 56)) + 32, Memory.readBlock128(target + 32));
            Memory.writeInt64((result + (computedMetricAux * 56)) + 48, target.prevPositionX);
            Memory.writeInt64(target, 40, 0);
            Memory.writeInt64(target, 48, 0);
            Memory.writeInt64(target, 32, 0);
            computedMetric = result + (computedMetricAux * 56);
            computedMetricNext = result + (workItemFifth * 56);
            computedMetricAlt = (result + (computedMetricAux * 56)) + 56;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                workItem = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + workItem) - 40, 0);
                    Memory.writeInt64((computedMetric + workItem) - 32, 0);
                    Memory.writeInt64((computedMetric + workItem) - 56, Memory.readInt64((workItemNext + workItem) - 56));
                    Memory.writeInt64((computedMetric + workItem) - 48, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 48, Memory.readBlock128((workItemNext + workItem) - 48));
                    Memory.writeInt64((computedMetric + workItem) - 32, Memory.readInt64((workItemNext + workItem) - 32));
                    Memory.writeInt64((workItemNext + workItem) - 40, 0);
                    Memory.writeInt64((workItemNext + workItem) - 32, 0);
                    Memory.writeInt64((workItemNext + workItem) - 48, 0);
                    Memory.writeInt64((computedMetric + workItem) - 16, 0);
                    Memory.writeInt64((computedMetric + workItem) - 8, 0);
                    Memory.writeInt64((computedMetric + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetric + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 56;
                } while (workItemAlt != workItem);
                computedMetric = computedMetric + workItem;
                workItemExtra = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemExtra = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemExtra) {
                do {
                    result = Memory.readInt64(computedMetricAux - 24);
                    if (result != 0) {
                        Memory.writeInt64(computedMetricAux - 16, result);
                        Memory.release(result);
                    }
                    result = Memory.readInt64(computedMetricAux - 48);
                    workItemAux = computedMetricAux - 56;
                    if (result != 0) {
                        Memory.writeInt64(computedMetricAux - 40, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    computedMetricAux = workItemAux;
                } while (workItemExtra != computedMetricAux);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelEscalationModuleStepVariant12(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) + 1) >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemEighth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 4);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeBlock128((workItemSixth + (workItemSeventh << 4)), Memory.readBlock128(target));
            workItemFifth = workItemSixth + (workItemEighth << 4);
            workItemSeventh = (workItemSixth + (workItemSeventh << 4)) + 16;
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

    static processLevelEscalationModuleStepVariant13(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelEscalationModuleStepVariant14(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemSixth = zombie;
        workItemNinth = target;
        workItemTenth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6;
        if ((workItem >> 58) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 6) <= (144115188075855870)) {
                        workItemSlot12 = ((workItemNext >> 5) < workItem) ? workItem : (workItemNext >> 5);
                        if (workItemSlot12 == 0) {
                            workItemSeventh = 0;
                            break stepGuard;
                        }
                        if ((workItemSlot12 >> 58) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemSlot12 = 288230376151711743;
                }
                allocatedBuffer = Memory.allocate(workItemSlot12 << 6);
                workItemSeventh = allocatedBuffer;
            }
            queryResultNext = LevelEscalationModule.processLevelEscalationModuleStepVariant15((workItemSeventh + (workItemTenth << 6)), target);
            result = queryResultNext;
            workItem = workItemSeventh + (workItemSlot12 << 6);
            workItemNext = (workItemSeventh + (workItemTenth << 6)) + 64;
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemEighth = workItemSeventh + (workItemTenth << 6);
            workItemSlot11 = Memory.readInt64(zombie);
            if (workItemAlt != workItemSlot11) {
                workItemAux = (workItemTenth - 1) - (((workItemAlt - 64) - workItemSlot11) >> 6);
                workItemExtra = 0;
                workItemFifth = workItemSlot11 - workItemAlt;
                do {
                    Memory.writeInt64((workItemEighth + workItemExtra) - 48, 0);
                    Memory.writeInt64((workItemEighth + workItemExtra) - 40, 0);
                    Memory.writeInt64((workItemEighth + workItemExtra) - 56, 0);
                    Memory.writeInt32((workItemEighth + workItemExtra) - 64, (Memory.readInt32((workItemAlt + workItemExtra) - 64)));
                    Memory.writeBlock128((workItemEighth + workItemExtra) - 56, Memory.readBlock128((workItemAlt + workItemExtra) - 56));
                    Memory.writeInt64((workItemEighth + workItemExtra) - 40, Memory.readInt64((workItemAlt + workItemExtra) - 40));
                    Memory.writeInt64((workItemAlt + workItemExtra) - 48, 0);
                    Memory.writeInt64((workItemAlt + workItemExtra) - 40, 0);
                    Memory.writeInt64((workItemAlt + workItemExtra) - 56, 0);
                    Memory.writeInt64((workItemEighth + workItemExtra) - 24, 0);
                    Memory.writeInt64((workItemEighth + workItemExtra) - 16, 0);
                    Memory.writeInt64((workItemEighth + workItemExtra) - 32, 0);
                    Memory.writeBlock128((workItemEighth + workItemExtra) - 32, Memory.readBlock128((workItemAlt + workItemExtra) - 32));
                    Memory.writeInt64((workItemEighth + workItemExtra) - 16, Memory.readInt64((workItemAlt + workItemExtra) - 16));
                    Memory.writeInt64((workItemAlt + workItemExtra) - 24, 0);
                    Memory.writeInt64((workItemAlt + workItemExtra) - 16, 0);
                    Memory.writeInt64((workItemAlt + workItemExtra) - 32, 0);
                    Memory.writeUint8((workItemEighth + workItemExtra) - 4, (Memory.readUint8((workItemAlt + workItemExtra) - 4)));
                    Memory.writeInt32((workItemEighth + workItemExtra) - 8, (Memory.readInt32((workItemAlt + workItemExtra) - 8)));
                    workItemExtra = workItemExtra - 64;
                } while (workItemFifth != workItemExtra);
                workItemEighth = workItemSeventh + (workItemAux << 6);
                workItemNinth = Memory.readInt64(zombie);
                workItemSlot11 = Memory.readInt64(zombie, 8);
            } else {
                workItemNinth = workItemSlot11;
            }
            Memory.writeInt64(zombie, workItemEighth);
            Memory.writeInt64(zombie, 8, workItemNext);
            Memory.writeInt64(zombie, 16, workItem);
            if (workItemSlot11 != workItemNinth) {
                do {
                    result = Memory.readInt64(workItemSlot11 - 32);
                    if (result != 0) {
                        Memory.writeInt64(workItemSlot11 - 24, result);
                        Memory.release(result);
                    }
                    result = Memory.readInt64(workItemSlot11 - 56);
                    workItemSixth = workItemSlot11 - 64;
                    if (result != 0) {
                        Memory.writeInt64(workItemSlot11 - 48, result);
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    workItemSlot11 = workItemSixth;
                } while (workItemNinth != workItemSlot11);
            }
            if (workItemNinth != 0) {
                return Memory.release(workItemNinth);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelEscalationModuleStepVariant15(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt32(zombie, (Memory.readInt32(target)));
        Memory.writeInt64((zombie + 8), 0);
        result = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        workItemNext = zombie + 8;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    workItemAux = result >> 3;
                    if ((workItemAux >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                    Memory.writeInt64(zombie, 16, allocatedBuffer);
                    Memory.writeInt64(zombie, 24, (allocatedBuffer + (workItemAux << 3)));
                    workItem = Memory.readInt64(target, 8);
                    workItemAlt = allocatedBuffer;
                    workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                    if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                        Memory.copy(workItemAlt, workItem, workItemAux);
                        Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                    }
                }
                Memory.writeInt64((zombie + 32), 0);
                Memory.writeInt64((zombie + 32) + 8, 0);
                Memory.writeInt64((zombie + 32) + 16, 0);
                result = target.gridCol - target.positionZ;
                workItemAlt = zombie + 32;
                if (result != 0) {
                    workItemExtra = result >> 3;
                    if ((workItemExtra >> 61) != 0) break stepGuardSecond;
                    allocatedBufferNext = Memory.allocate(result);
                    Memory.writeInt64(zombie, 32, allocatedBufferNext);
                    Memory.writeInt64(zombie, 40, allocatedBufferNext);
                    Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 3)));
                    result = allocatedBufferNext;
                    workItem = target.positionZ;
                    workItemNext = target.gridCol - target.positionZ;
                    workItemAux = allocatedBufferNext;
                    if ((target.gridCol - workItem) >= 1) {
                        queryResult = Memory.copy(workItemAux, workItem, workItemNext);
                        Memory.writeInt64(zombie, 40, (workItemAux + workItemNext));
                        result = queryResult;
                    }
                }
                Memory.writeUint8(zombie, 60, (target.velocityY));
                Memory.writeInt32(zombie, 56, (target.velocityX));
                return result;
            }
            RuntimeError.throwLengthError(zombie);
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelEscalationModule", 24);
        }
    }

    processLevelEscalationModuleStepVariant16(context, options) {
        let workItemTenth = 0, workItemSlot11 = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultNext = Engine.executeHelperVariant64(this);
        this.onFlagWaveTriggered(localDataNext);
        workItemAux = options;
        entityWeakRef = queryResultNext;
        resolvedEntity = context;
        workItemExtra = this;
        shouldJumpFirst = false;
        if (workItemAlt == workItemExtra) {
            workItemAux = 0;
            if (workItemExtra != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return workItemAux;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            localDataAlt = Memory.readInt32(entityWeakRef, 176);
        }
        if (!enterBranchSecond) {
            workItemTenth = (Memory.readInt32(entityWeakRef, 168)) < 1;
        }
        if (!enterBranchSecond) {
            workItemAlt = Memory.readInt32(entityWeakRef, 160);
        }
        if (!enterBranchSecond) {
            workItemSlot11 = entityWeakRef;
        }
        if (!enterBranchSecond) {
            entityWeakRef = (Memory.readInt32(entityWeakRef, 164)) * (Memory.readInt32(entityWeakRef, 160));
        }
        if (!enterBranchSecond) {
            workItemExtra = Memory.readInt32(workItemSlot11, 168);
        }
        if (!enterBranchSecond) {
            workItemFifth = Memory.readInt32(workItemSlot11, 164);
        }
        if (!enterBranchSecond) {
            workItemSeventh = Memory.readInt32(workItemSlot11, 172);
        }
        if (!enterBranchSecond) {
            workItemEighth = Memory.readInt32(workItemSlot11, 180);
        }
        if (!enterBranchSecond) {
            stepGuard: {
                if (!workItemTenth) {
                    enterBranchSixth = false;
                    while (true) {
                        if (enterBranchSixth || ((workItemFifth) > (entityWeakRef))) {
                            if (!enterBranchSixth) {
                                workItemAlt = workItemExtra;
                            }
                            enterBranchSixth = false;
                            workItemExtra = (workItemAlt) + 1;
                            do {
                                queryResultAlt = Engine.executeHelperVariant814(context, (entityWeakRef));
                                queryResultAux = LevelEscalationModule.processLevelEscalationModuleStepFifth(options, queryResultAlt);
                                Memory.writeInt32(queryResultAux, 56, ((Memory.readInt32(queryResultAux, 56)) + 1));
                                workItemAlt = (Memory.readInt32(queryResultAux, 56)) + 1;
                                workItemExtra = (workItemExtra) - 1;
                            } while (workItemExtra > 1);
                            break stepGuard;
                        }
                        localData = workItemEighth;
                        workItemSixth = 0;
                        workItem = workItemSeventh;
                        workItemSeventh = ((workItemFifth) << 1) - 1;
                        workItemEighth = workItem;
                        workItemNinth = (workItemFifth) - 2;
                        do {
                            queryResultExtra = LevelEscalationModule.processLevelEscalationModuleStepFifth(options, ((workItemNinth) + (workItemSixth)));
                            Memory.writeInt32(queryResultExtra, 56, ((Memory.readInt32(queryResultExtra, 56)) + 1));
                            workItemAlt = (workItemExtra) - 1;
                            shouldJumpFifth = false;
                            if ((workItemExtra) >= 2) {
                                workItemNext = ((workItemSeventh) + (workItemSixth)) < (entityWeakRef);
                                workItemExtra = workItemAlt;
                                workItemSixth = (workItemSixth) + (workItemFifth);
                                if (workItemNext) {
                                    shouldJumpFifth = true;
                                }
                            }
                        } while (shouldJumpFifth);
                        workItemSeventh = workItemEighth;
                        workItemEighth = localData;
                        if (((workItemAlt) + 1) >= 2) {
                            enterBranchSixth = true;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (enterBranchSecond || (workItemAlt == context))) {
                if (!enterBranchFourth) {
                    enterBranchThird = Boolean(enterBranchSecond);
                }
                enterBranchFourth = false;
                if (!enterBranchThird) {
                    Memory.writeInt32(options, 4, (entityWeakRef));
                }
                if (!enterBranchThird) {
                    Memory.writeInt32(options, 8, (workItemFifth));
                }
                if (!enterBranchThird) {
                    Memory.writeInt32(options, 52, (workItemEighth));
                }
                if (!enterBranchThird) {
                    Memory.writeInt32(options, 40, localDataAlt);
                }
                if (!enterBranchThird) {
                    Memory.writeInt32(options, 44, (workItemSeventh));
                }
                if (!enterBranchThird) {
                    queryResult = LevelEscalationModule.processDangerRoomModuleStepVariant11(1);
                }
                if (!enterBranchThird) {
                    Memory.writeInt32(options, 48, queryResult);
                }
                if (!enterBranchThird) {
                    workItemAux = 1;
                }
                if (enterBranchThird || (workItemExtra != 0)) {
                    if (entityWeakRef != workItemExtra) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItemExtra != entityWeakRef);
                        result = localDataNext;
                        Memory.release(result);
                        return workItemAux;
                    }
                    result = workItemExtra;
                    Memory.release(result);
                }
                return workItemAux;
            }
            workItemSixth = 0;
            workItemNinth = 0;
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + workItemNinth));
                LevelEscalationModule.processLevelEscalationModuleStepFifth(options, 0);
                workItemExtra = queryResultFifth;
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                workItemAlt = Memory.readInt64(resolvedEntity, 16);
                if (workItemAlt < (resolvedEntity.positionX)) {
                    Memory.writeInt64(workItemAlt, workItemExtra);
                    Memory.writeInt64(resolvedEntity, 16, (Memory.readInt64(resolvedEntity, 16) + 8));
                } else {
                    LevelEscalationModule.processHamsterZombieSpawnerStepSecondary((resolvedEntity + 8), localDataAux);
                }
                WeakRef.clear(entityWeakRefNext);
                workItemSixth = workItemSixth + 1;
                workItemNinth = workItemNinth + 8;
            } while (((workItemAlt - resolvedEntity) >> 3) > workItemSixth);
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processLevelEscalationModuleStepVariant17(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomModuleStepVariant11(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItemAux = zombie;
        shouldJumpFirst = false;
        if ((workItemAux & 1) == 0) {
            timeMgr = 0;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            timeMgr = TimeManager.getInstance();
            queryResult = Engine.executeHelperVariant503(timeMgr);
            timeMgr = queryResult;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                timeMgr = (Memory.readInt32((Memory.readInt64(engine.app)) + 2552)) + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(2)) != 0) {
            result = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemFifth, 4008);
            }
            computedMetric = result.destroyAndFree();
            if (computedMetric != 0) {
                queryResultNext = LevelEscalationModule.processDangerRoomModuleStepVariant16();
                timeMgr = queryResultNext + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(3)) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemNext = Memory.readUint8(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232);
            workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232;
            if (((Memory.readUint8(workItem, 232)) & 1) == 0) {
            }
            queryResultAlt = HashUtils.crc32(0);
            timeMgr = (timeMgr) + queryResultAlt;
        }
        if (((workItemAux) & BitUtils.bitMask(4)) != 0) {
            result = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemExtra, 4008);
            }
            computedMetricNext = result.destroyAndFree();
            result = computedMetricNext;
            if (result != 0) {
                queryResultAux = Engine.executeHelperVariant549(result, (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232));
                timeMgr = (timeMgr) + (queryResultAux & 1);
            }
        }
        return timeMgr;
    }

    static processDangerRoomModuleStepVariant14() {
        let queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        result = Memory.readInt64(LevelEscalationModule.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItem, 4008);
        }
        result.destroyAndFree();
        let queryResultAlt = LevelEscalationModule.processDangerRoomModuleStepVariant17();
        localDataNext = 0;
        localData = 0;
        result = queryResultAlt;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result)) & 1) == 0) {
                localDataNext = Memory.readInt64(result, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result));
            } else {
                workItem = Memory.readInt64(result, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(result, 16);
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResult = Engine.executeHelperVariant656();
                queryResultAux = LevelEscalationModule.processEightiesStageStepEighth(queryResult, computedMetric);
                if (queryResultAux != 0) {
                    queryResultNext = LevelEscalationModule.processDangerRoomModuleStepVariant15(computedMetric);
                    workItem = queryResultNext ^ 1;
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                    return (workItem) & 1;
                }
                workItem = 0;
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    return (workItem) & 1;
                }
                return (workItem) & 1;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processDangerRoomModuleStepVariant15(zombie) {
        let workItemExtra = 0, workItemFifth = 0, queryResultSlot13 = 0, queryResultTenth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = WeakRef.fromObject(zombie);
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "T");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        let queryResultFifth = WeakRef.fromObject();
        let queryResultSixth = Engine.executeHelperVariant730(queryResultFifth, "P");
        localData = queryResultSixth;
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSeventh, localData);
        let queryResultEighth = WeakRef.fromObject();
        let queryResultNinth = WeakRef.equals(queryResultEighth, localData);
        Engine.executeHelperVariant732(entityWeakRef, localDataNext, computedMetric);
        workItemAux = queryResultTenth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultSlot11 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot11, localData);
        let queryResultSlot12 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot12, localDataNext);
        computedMetricNext = workItemAux.gridCol;
        computedMetricAlt = workItemAux.prevPositionX;
        if (computedMetricAlt != computedMetricNext) {
            workItemExtra = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
            resolvedEntity = (((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1);
            workItemAux = workItemExtra;
            do {
                workItemFifth = (((Memory.readUint8(computedMetricNext)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext)) >> 1) : Memory.readInt64(computedMetricNext, 8);
                workItem = Memory.readUint8(computedMetricNext);
                workItemNext = (Memory.readUint8(computedMetricNext)) >> 1;
                stepGuard: {
                    if (workItemFifth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(computedMetricNext, 16) : (computedMetricNext + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                return computedMetricAlt != computedMetricNext;
                            }
                            workItem = computedMetricNext + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = resolvedEntity;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            return computedMetricAlt != computedMetricNext;
                        }
                        if (workItemAux == 0) {
                            return computedMetricAlt != computedMetricNext;
                        }
                        queryResultSlot13 = Memory.compare(result, resolvedEntity, workItemAux);
                        if (queryResultSlot13 == 0) {
                            return computedMetricAlt != computedMetricNext;
                        }
                    }
                }
                computedMetricNext = computedMetricNext + 24;
            } while (computedMetricNext != computedMetricAlt);
        }
        return computedMetricAlt != computedMetricNext;
    }

    static processEightiesStageStepEighth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant440(zombie, 1, target);
        result = queryResult;
        shouldJumpSecond = false;
        if (result != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
            shouldJumpFirst = false;
            if ((Memory.readInt64(zombie, 16) - workItem) == 0) {
                result = 0;
            } else {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = result + 384;
                workItemExtra = 12297829382473034411;
                do {
                    result = Memory.readInt64(workItem + (workItemNext << 3));
                    if (result != 0) {
                        computedMetric = result.gridCol - result.positionZ;
                        computedMetricNext = result.positionZ;
                        if (computedMetric != 0) {
                            workItemFifth = 0;
                            computedMetric = (computedMetric >> 7) * workItemExtra;
                            computedMetricNext = workItemAux - computedMetricNext;
                            do {
                                computedMetricNext = computedMetricNext - 384;
                                if (computedMetricNext == 0) {
                                    return result;
                                }
                                workItemFifth = workItemFifth + 1;
                            } while (computedMetric > workItemFifth);
                        }
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return result;
    }

    static processOverrideZombieLevel(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (zombie + (target << 3)) + 16;
        if (Memory.readInt64((zombie + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static processDangerRoomModuleStepVariant16(zombie) {
        return Memory.readInt32(zombie, 232);
    }

    static processDangerRoomModuleStepVariant17(zombie) {
        return zombie + 696;
    }

    static processTypeLilyPadStepSecondary(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant11();
        result = queryResult;
        workItemExtra = context;
        shouldJumpStep12 = false;
        if (result != 0) {
            computedMetric = result.prevPositionX;
            shouldJumpStep11 = false;
            if (computedMetric != 0) {
                workItem = computedMetric - 1;
                workItemNext = (computedMetric - 1) & computedMetric;
                workItemAlt = workItemExtra;
                stepGuard: {
                    if ((workItem & computedMetric) != 0) {
                        computedMetricNext = workItemAlt;
                        if (computedMetric > computedMetricNext) break stepGuard;
                        computedMetricNext = workItemAlt - ((workItemAlt / computedMetric) * computedMetric);
                    } else {
                        computedMetricNext = workItem & workItemAlt;
                    }
                }
                computedMetricAlt = Memory.readInt64((result.gridCol) + (computedMetricNext << 3));
                shouldJumpStep10 = false;
                if (computedMetricAlt != 0) {
                    computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    shouldJumpStep9 = false;
                    if (computedMetricAlt != 0) {
                        do {
                            workItemAux = Memory.readInt64(computedMetricAlt, 8);
                            shouldJumpSecond = false;
                            if (workItemAux == workItemAlt) {
                                if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemExtra)) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    queryResultNext = WeakRef.copyAssign(entityWeakRef, (computedMetricAlt + 24));
                                    queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSeventh(queryResultNext, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                            }
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                shouldJumpFirst = false;
                            }
                            enterBranchFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep16 = false;
                            while (true) {
                                shouldJumpSeventh = false;
                                shouldJumpStep15 = false;
                                if (enterBranchFourth || (enterBranchThird || (workItemNext != 0))) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    shouldJumpSixth = false;
                                    if (!enterBranchFifth) {
                                        if (enterBranchThird) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (workItemAux < computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSeventh) {
                                        shouldJumpStep13 = false;
                                        if (enterBranchFifth || (!shouldJumpFirst)) {
                                            if (!enterBranchFifth) {
                                                if ((workItemAux - ((workItemAux / computedMetric) * computedMetric)) != computedMetricNext) {
                                                    return 0;
                                                }
                                            }
                                            enterBranchFourth = false;
                                            computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                            if (computedMetricAlt != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                    break;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = workItemAux & workItem;
                                }
                                if (workItemAux == computedMetricNext) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                        } while (shouldJumpStep16);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
        }
        return 0;
    }

    static processTypeLilyPadStepTertiary(zombie, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepEighth(zombie, context);
        let entityWeakRefAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant9(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processTypeLilyPadStepFourth(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant10(zombie, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant84(zombie, target) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 5000, ((target == 0) ? 4357 : target));
        Memory.writeInt64(zombie, 5008, 0);
        Memory.writeInt32(zombie, 4992, 1);
        Memory.writeInt64(zombie, (((target == 0) ? 4357 : target) & 4294967295));
        result = zombie;
        workItem = 1;
        workItemNext = 1812433253;
        computedMetric = ((target == 0) ? 4357 : target) & 4294967295;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            workItemAlt = workItem;
            workItem = workItem + 1;
            computedMetric = (workItemAlt) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, (workItem));
        return result;
    }

    static processDangerRoomLevelDesignerModuleStepVariant13(zombie, target) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 5000, ((target == 0) ? 4357 : target));
        Memory.writeInt64(zombie, 5008, 0);
        Memory.writeInt32(zombie, 4992, 1);
        Memory.writeInt64(zombie, (((target == 0) ? 4357 : target) & 4294967295));
        result = zombie;
        workItem = 1;
        workItemNext = 1812433253;
        computedMetric = ((target == 0) ? 4357 : target) & 4294967295;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            workItemAlt = workItem;
            workItem = workItem + 1;
            computedMetric = (workItemAlt) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, (workItem));
        return result;
    }

}
