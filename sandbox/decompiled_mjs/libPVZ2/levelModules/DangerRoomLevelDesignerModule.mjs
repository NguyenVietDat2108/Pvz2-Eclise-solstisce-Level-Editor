/**
 * DangerRoomLevelDesignerModule extends LevelModule
 * Hierarchy: DangerRoomLevelDesignerModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DangerRoomLevelDesignerModule extends LevelModule {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
        this.cachedHandleSlot15 = null;
    }

    getRtClass() {
        if (!DangerRoomLevelDesignerModule._cachedRtClass) {
            DangerRoomLevelDesignerModule._cachedRtClass = RtClass.create("DangerRoomLevelDesignerModule", LevelModule.getStaticClass());
            DangerRoomLevelDesignerModule.registerReflection();
        }
        return DangerRoomLevelDesignerModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemSixth = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = DangerRoomLevelDesignerModule.ClassDescriptor;
        Engine.executeHelperVariant48(this.cachedHandleSlot14, this.cachedHandleSlot15);
        this.cachedHandleSixth = DangerRoomObstaclePlacer.ClassDescriptor;
        workItemNext = 5088;
        workItemAlt = this.cachedHandleSlot12;
        if (workItemAlt != 0) {
            workItemExtra = this.cachedHandleSlot13;
            if (workItemExtra != workItemAlt) {
                workItemAux = workItemExtra;
                do {
                    workItemSixth = workItemAux;
                    workItemAux = workItemAux - 24;
                    workItemFifth = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemAux) != 0) {
                        entityWeakRef = Memory.readInt64(workItemExtra - 16);
                        if (entityWeakRef != workItemFifth) {
                            do {
                                DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepTertiary((entityWeakRef - 24), Memory.readInt64(entityWeakRef - 16));
                                entityWeakRef = entityWeakRef - 24;
                            } while (workItemFifth != entityWeakRef);
                            result = Memory.readInt64(workItemAux);
                        } else {
                            result = workItemFifth;
                        }
                        Memory.writeInt64(workItemExtra - 16, workItemFifth);
                        Memory.release(result);
                    }
                    workItemExtra = workItemAux;
                } while (workItemExtra != workItemAlt);
                result = this.cachedHandleSlot12;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSlot13 = workItemAlt;
            Memory.release(result);
        }
        this.cachedHandleSeventh = BoardGridMapProps.ClassDescriptor;
        entityWeakRef = this + workItemNext;
        workItemNext = this.cachedHandleSeventh;
        workItemAlt = this.cachedHandleSlot10;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSlot11;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    result = Memory.readInt64(workItemAux - 24);
                    workItemAux = workItemAux - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSlot10;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSlot11 = workItemAlt;
            Memory.release(result);
        }
        this.cachedHandleSeventh = PropertySheetBase.ClassDescriptor;
        workItemAlt = this.cachedHandleEighth;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSlot9;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleEighth;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSlot9 = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        Sexy_RtObject.prototype.destroy.call(entityWeakRef);
        workItemNext = this.cachedHandleFourth;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandleFifth;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.cachedHandleFourth;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFifth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.cachedHandleSecondary;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemNext;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DangerRoomLevelDesignerModule.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = DangerRoomLevelDesignerModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 160), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    updateModule(target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let board = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0;
        result = this;
        if (result.cachedHandleTertiary != result.cachedHandleSecondary) {
            board = Board.getCurrent();
            Memory.writeInt32(board, 772, 0);
            DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepEighth(entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            localData = 0;
            DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant9(localData, 0, this.cachedHandleSecondary, this.cachedHandleTertiary);
            result = Memory.readInt64(resolvedEntity, 136);
            if (result != Memory.readInt64(resolvedEntity, 144)) {
                DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant11(result, localData);
                Memory.writeInt64(resolvedEntity, 136, (Memory.readInt64(resolvedEntity, 136) + 24));
            } else {
                DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant10((resolvedEntity + 128), localData);
            }
            resolvedEntity = Memory.readInt64(target, 8);
            shouldJumpFirst = false;
            if (resolvedEntity != Memory.readInt64(target, 16)) {
                WeakRef.initEmpty(resolvedEntity);
                WeakRef.copyAssign(resolvedEntity, entityWeakRef);
                Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                if (workItem != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if (this.cachedHandleFifth != this.cachedHandleFourth) {
                        queryResultNext = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant9(target, Memory.readInt64(target, 8));
                        result = queryResultNext;
                    }
                    return result;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            if (!enterBranchSecond) {
                DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant12(target, entityWeakRef);
            }
            if (enterBranchSecond || (workItem != 0)) {
                if (resolvedEntity != workItem) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItem != resolvedEntity);
                    result = localData;
                    Memory.release(result);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if (this.cachedHandleFifth != this.cachedHandleFourth) {
                        queryResultNext = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant9(target, Memory.readInt64(target, 8));
                        result = queryResultNext;
                    }
                    return result;
                }
                result = workItem;
                Memory.release(result);
            }
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        if (this.cachedHandleFifth != this.cachedHandleFourth) {
            queryResultNext = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant9(target, Memory.readInt64(target, 8));
            result = queryResultNext;
        }
        return result;
    }

    drawModuleBackground(target) {
        let queryResultNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItemEighth = this.cachedHandleSlot15;
        workItemNinth = this.cachedHandleSlot14;
        shouldJumpFifth = false;
        if (result.cachedHandleSlot14 != (result + 5192)) {
            workItemFifth = target + 8;
            do {
                queryResultNext = Engine.executeHelperVariant216(target, workItemFifth, localDataNext, computedMetric, (workItemNinth + 32));
                result = queryResultNext;
                workItemSixth = queryResultNext;
                workItemSeventh = workItemNinth + 32;
                shouldJumpSecond = false;
                shouldJumpFourth = false;
                if (Memory.readInt64(result) != 0) {
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    if (workItemAux != 0) {
                        shouldJumpFourth = true;
                    }
                } else {
                    Engine.executeHelperVariant53(target, workItemSeventh, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemSixth, localData);
                    workItemAux = Memory.readInt64(Memory.readInt64(target));
                    if (workItemAux != 0) {
                        Memory.writeInt64(target, workItemAux);
                    }
                    queryResult = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResult;
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemNinth = workItem;
                        } while (workItemNinth != 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpSeventh = false;
                if (!shouldJumpFifth) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        workItemAux = workItemNinth + 16;
                        workItemExtra = Memory.readInt64(workItemNinth, 16);
                    }
                    shouldJumpSixth = false;
                    if (enterBranchThird || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemNinth)) {
                        if (!enterBranchThird) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemNinth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (workItemNinth != workItemEighth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            return result;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItemNinth = workItemExtra;
                        if (workItemNinth != workItemEighth) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
            } while (shouldJumpSeventh);
        }
        return result;
    }

    drawModuleForeground() {
        let queryResultAlt = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemFifth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, computedMetric = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant13(this.cachedHandle, Memory.readInt32(queryResult, 124));
        Engine.executeHelperVariant481(this);
        let queryResultNext = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepFourth();
        workItem = Memory.readInt64(queryResultNext, 168);
        workItemNext = this;
        resolvedEntity = queryResult;
        resolvedEntityNext = Memory.readInt64(queryResultNext, 160);
        stepGuardSecond: {
            if (resolvedEntityNext != workItem) {
                workItemAlt = 0;
                workItemExtra = workItem - 8;
                do {
                    resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                    stepGuard: {
                        if (resolvedEntityAlt != 0) {
                            queryResultAlt = DangerRoomLevelDesignerModule.getStaticClassVariant3();
                            isMatch = resolvedEntityAlt.isInstanceOf(queryResultAlt);
                            if ((isMatch & 1) != 0) {
                                queryResultAux = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAux, (resolvedEntityAlt + 128), entityWeakRef);
                                isMatchNext = WeakRef.isNull(entityWeakRef);
                                workItemAlt = queryResultAux;
                                if ((isMatchNext & 1) != 0) {
                                    workItemAlt = 0;
                                    WeakRef.clear(entityWeakRef);
                                    resolvedEntityAlt = 1;
                                    break stepGuard;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRef);
                                queryResultFifth = ObjectIdManager.getTable(workItemAlt, queryResultExtra);
                                result = queryResultFifth;
                                if (result == 0) {
                                    workItemAlt = 0;
                                    WeakRef.clear(entityWeakRef);
                                    resolvedEntityAlt = 1;
                                    break stepGuard;
                                }
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                workItemAlt = queryResultSixth;
                                WeakRef.clear(entityWeakRef);
                                resolvedEntityAlt = 1;
                                break stepGuard;
                            }
                            resolvedEntityAlt = 0;
                        }
                    }
                    if (((resolvedEntityAlt) & 1) != 0) break stepGuardSecond;
                    workItemFifth = workItemExtra != resolvedEntityNext;
                    resolvedEntityNext = resolvedEntityNext + 8;
                } while (workItemFifth);
            } else {
                workItemAlt = 0;
            }
        }
        Engine.executeHelperVariant481(this);
        let queryResultSeventh = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepSeventh();
        localData = 0;
        workItemAux = Memory.readInt64(resolvedEntity, 128);
        resolvedEntityAlt = Memory.readInt64(resolvedEntity, 136);
        if (workItemAux != resolvedEntityAlt) {
            do {
                localData = Memory.readInt32(workItemAux, 8);
                resolvedEntityNext = WeakRef.resolve(workItemAux);
                resolvedEntityNext.blocksWaveProgression(entityWeakRef);
                workItemAux = workItemAux + 16;
            } while (resolvedEntityAlt != workItemAux);
        }
        Engine.executeHelperVariant481(this);
        let queryResultEighth = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepSeventh();
        let queryResultNinth = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepSecondary(localDataNext);
        let queryResultTenth = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepSixth(queryResultEighth, queryResultNinth);
        result = queryResultTenth;
        workItemAux = Memory.readInt64(resolvedEntity, 128);
        resolvedEntityAlt = Memory.readInt64(resolvedEntity, 136);
        if (workItemAux != resolvedEntityAlt) {
            do {
                localData = Memory.readInt32(workItemAux, 8);
                resolvedEntityNext = WeakRef.resolve(workItemAux);
                queryResultSlot11 = resolvedEntityNext.getModuleProps(entityWeakRef);
                result = queryResultSlot11;
                workItemAux = workItemAux + 16;
            } while (resolvedEntityAlt != workItemAux);
            workItemAux = Memory.readInt64(resolvedEntity, 128);
            resolvedEntityAlt = Memory.readInt64(resolvedEntity, 136);
            if (workItemAux != resolvedEntityAlt) {
                do {
                    localData = Memory.readInt32(workItemAux, 8);
                    resolvedEntityNext = WeakRef.resolve(workItemAux);
                    queryResultSlot12 = resolvedEntityNext.onFlagWaveTriggered(entityWeakRef, workItemAlt);
                    result = queryResultSlot12;
                    workItemAux = workItemAux + 16;
                } while (resolvedEntityAlt != workItemAux);
                workItemAux = Memory.readInt64(resolvedEntity, 128);
                resolvedEntityAlt = Memory.readInt64(resolvedEntity, 136);
                if (workItemAux != resolvedEntityAlt) {
                    do {
                        localData = Memory.readInt32(workItemAux, 8);
                        resolvedEntityNext = WeakRef.resolve(workItemAux);
                        queryResultSlot13 = resolvedEntityNext.onLevelCompleted(entityWeakRef, workItemAlt);
                        result = queryResultSlot13;
                        workItemAux = workItemAux + 16;
                    } while (resolvedEntityAlt != workItemAux);
                    workItemAlt = Memory.readInt64(resolvedEntity, 128);
                    resolvedEntityAlt = Memory.readInt64(resolvedEntity, 136);
                    if (workItemAlt != resolvedEntityAlt) {
                        workItemAux = this.cachedHandleSecondary;
                        do {
                            localData = Memory.readInt32(workItemAlt, 8);
                            resolvedEntityNext = WeakRef.resolve(workItemAlt);
                            queryResultSlot14 = resolvedEntityNext.drawModuleForeground(entityWeakRef, workItemAux);
                            result = queryResultSlot14;
                            workItemAlt = workItemAlt + 16;
                        } while (resolvedEntityAlt != workItemAlt);
                        workItemAlt = Memory.readInt64(resolvedEntity, 128);
                        resolvedEntityAlt = Memory.readInt64(resolvedEntity, 136);
                        if (workItemAlt != resolvedEntityAlt) {
                            workItemAux = this.cachedHandleFourth;
                            do {
                                localData = Memory.readInt32(workItemAlt, 8);
                                resolvedEntityNext = WeakRef.resolve(workItemAlt);
                                queryResultSlot15 = resolvedEntityNext.onWaveStarted(entityWeakRef, workItemAux);
                                result = queryResultSlot15;
                                workItemAlt = workItemAlt + 16;
                            } while (resolvedEntityAlt != workItemAlt);
                            workItemAlt = Memory.readInt64(resolvedEntity, 128);
                            workItemAux = Memory.readInt64(resolvedEntity, 136);
                            if (workItemAlt != workItemAux) {
                                workItemNext = this.cachedHandleSlot14;
                                do {
                                    localData = Memory.readInt32(workItemAlt, 8);
                                    resolvedEntity = WeakRef.resolve(workItemAlt);
                                    computedMetric = resolvedEntity.drawModuleBackground(entityWeakRef, workItemNext);
                                    result = computedMetric;
                                    workItemAlt = workItemAlt + 16;
                                } while (workItemAux != workItemAlt);
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!ChallengeModuleProperties._cachedRtClass) {
            ChallengeModuleProperties._cachedRtClass = RtClass.create("ChallengeModuleProperties", LevelModule.getStaticClass());
            ChallengeModuleProperties.registerReflection();
        }
        return ChallengeModuleProperties._cachedRtClass;
    }

    static processDangerRoomLevelDesignerModuleStep(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = 12297829382473034411;
        workItemNext = context;
        computedMetricAlt = ((context - target) >> 3) * 12297829382473034411;
        workItemAlt = target;
        workItemAux = Memory.readInt64(zombie);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((((workItemNext - workItemAlt) >> 3) * workItem) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * workItem)) {
                if (workItemAux == 0) break stepGuard;
                computedMetricNext = Memory.readInt64(zombie, 8);
                if (computedMetricNext == workItemAux) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemExtra = computedMetricNext;
                    do {
                        result = Memory.readInt64(workItemExtra - 24);
                        workItemExtra = workItemExtra - 24;
                        if (result != 0) {
                            Memory.writeInt64(computedMetricNext - 16, result);
                            Memory.release(result);
                        }
                        computedMetricNext = workItemExtra;
                    } while (workItemAux != computedMetricNext);
                    result = Memory.readInt64(zombie);
                }
            } else {
                computedMetric = (computedMetricAlt > (((Memory.readInt64(zombie, 8) - workItemAux) >> 3) * workItem)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                workItemExtra = computedMetric;
                computedMetricAux = ((Memory.readInt64(zombie, 8) - workItemAux) >> 3) * workItem;
                if (workItemExtra != target) {
                    do {
                        if (workItemAlt != workItemAux) {
                            queryResultNext = Engine.executeHelperVariant167(workItemAux, Memory.readInt64(workItemAlt), Memory.readInt64(workItemAlt, 8));
                            result = queryResultNext;
                        }
                        workItemAlt = workItemAlt + 24;
                        workItemAux = workItemAux + 24;
                    } while (workItemExtra != workItemAlt);
                }
                if (computedMetricAlt > computedMetricAux) {
                } else {
                    computedMetricNext = Memory.readInt64(zombie, 8);
                    if (computedMetricNext != workItemAux) {
                        workItemNext = computedMetricNext;
                        do {
                            result = Memory.readInt64(workItemNext - 24);
                            workItemNext = workItemNext - 24;
                            if (result != 0) {
                                Memory.writeInt64(computedMetricNext - 16, result);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            computedMetricNext = workItemNext;
                        } while (workItemAux != computedMetricNext);
                    }
                    Memory.writeInt64(zombie, 8, workItemAux);
                    return result;
                }
                return Engine.executeHelperVariant166();
                result = workItemAux;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, workItemAux);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                computedMetricNext = 0;
            }
        }
        workItem = 768614336404564650;
        if (computedMetricAlt <= workItem) {
            computedMetricNext = (computedMetricNext >> 3) * 12297829382473034411;
            if (computedMetricNext <= (384307168202282324)) {
                workItem = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
            }
            allocatedBuffer = Memory.allocate((workItem + (workItem << 1)) << 3);
            Memory.writeInt64(zombie, allocatedBuffer);
            Memory.writeInt64(zombie, 8, allocatedBuffer);
            Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItem + (workItem << 1)) << 3)));
            return Engine.executeHelperVariant166();
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelDesignerModuleStepSecondary(zombie) {
        return zombie + 8;
    }

    static processDangerRoomLevelDesignerModuleStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepTertiary(zombie, Memory.readInt64(target));
            DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepTertiary(zombie, Memory.readInt64(target, 8));
            if (((target.gridCol) & 1) != 0) {
                Memory.release(target.velocityX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!BaseChallengeModuleProperties._cachedRtClass) {
            BaseChallengeModuleProperties._cachedRtClass = RtClass.create("BaseChallengeModuleProperties", LevelModule.getStaticClass());
            BaseChallengeModuleProperties.registerReflection();
        }
        return BaseChallengeModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModuleProperties", 184);
        }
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

    static getStaticClassVariant3() {
        if (!WaveManagerModuleProperties._cachedRtClass) {
            WaveManagerModuleProperties._cachedRtClass = RtClass.create("WaveManagerModuleProperties", LevelModule.getStaticClass());
            WaveManagerModuleProperties.registerReflection();
        }
        return WaveManagerModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DynamicZombiesInstruction", 40);
        }
    }

    static processDangerRoomLevelDesignerModuleStepFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 56), entityWeakRef);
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

    static processDangerRoomLevelDesignerModuleStepFifth(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if (result != workItem) {
            return DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStep((result + 40), workItem.gridCol, workItem.prevPositionX);
        }
        return result;
    }

    static processDangerRoomLevelDesignerModuleStepSixth(zombie) {
        return DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepFifth(zombie + 264);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomLevelDesignerModule", 5208);
        }
    }

    static processDangerRoomLevelDesignerModuleStepSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 56), entityWeakRef);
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
                return workItem + 712;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem + 712;
    }

    static processDangerRoomLevelDesignerModuleStepEighth(outResult) {
        let entityWeakRef = 0;
        let queryResult = DangerRoomLevelDesignerModule.getStaticClassVariant2();
        let queryResultNext = Board.createBoardEffect(queryResult, 78, 1);
        Memory.writeUint8(queryResultNext, 176, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processDangerRoomLevelDesignerModuleStepVariant9(zombie, target, context, options) {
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
            queryResultNext = DangerRoomLevelDesignerModule.processBaseChallengeModuleStepSixth(zombie, localData, target);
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

    static processDangerRoomLevelDesignerModuleStepVariant10(zombie, target) {
        let allocatedBuffer = 0, computedMetricAux = 0, workItemSeventh = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 12297829382473034411;
        entityWeakRef = zombie;
        workItemAux = target;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemSixth = 768614336404564650;
        if (computedMetric <= workItemSixth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemSixth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemSixth == 0) {
                        workItemExtra = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemSixth + (workItemSixth << 1)) << 3);
                workItemExtra = allocatedBuffer;
            }
            computedMetricAux = DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant11((workItemExtra + (computedMetricAlt * 24)), target);
            result = computedMetricAux;
            computedMetric = workItemExtra + (workItemSixth * 24);
            computedMetricNext = (workItemExtra + (computedMetricAlt * 24)) + 24;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAlt = workItemExtra + (computedMetricAlt * 24);
            workItemFifth = Memory.readInt64(zombie);
            if (workItemNext != workItemFifth) {
                workItem = 0;
                workItemAlt = workItemFifth - workItemNext;
                do {
                    Memory.writeInt64((computedMetricAlt + workItem) - 16, 0);
                    Memory.writeInt64((computedMetricAlt + workItem) - 8, 0);
                    Memory.writeInt64((computedMetricAlt + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetricAlt + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetricAlt + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 24;
                } while (workItemAlt != workItem);
                workItemAux = Memory.readInt64(zombie);
                computedMetricAlt = computedMetricAlt + workItem;
                workItemFifth = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = workItemFifth;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricNext);
            Memory.writeInt64(zombie, 16, computedMetric);
            if (workItemFifth != workItemAux) {
                computedMetricAlt = workItemFifth;
                do {
                    workItemSeventh = computedMetricAlt;
                    computedMetricAlt = computedMetricAlt - 24;
                    workItemExtra = Memory.readInt64(workItemSeventh - 24);
                    if (Memory.readInt64(computedMetricAlt) != 0) {
                        entityWeakRef = Memory.readInt64(workItemFifth - 16);
                        if (entityWeakRef != workItemExtra) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemExtra != entityWeakRef);
                            result = Memory.readInt64(computedMetricAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemFifth - 16, workItemExtra);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItemFifth = computedMetricAlt;
                } while (workItemFifth != workItemAux);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDangerRoomLevelDesignerModuleStepVariant11(zombie, target) {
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

    static processDangerRoomLevelDesignerModuleStepVariant12(zombie, target) {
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
