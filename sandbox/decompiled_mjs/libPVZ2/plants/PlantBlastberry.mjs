/**
 * PlantBlastberry extends PlantFramework
 * Hierarchy: PlantBlastberry -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBlastberry extends PlantFramework {
    constructor() {
        super();
        this.targetedBoardEntities = [];
        this.timesSpecialFired = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantBlastberry._cachedRtClass) {
            PlantBlastberry._cachedRtClass = RtClass.create("PlantBlastberry", PlantFramework.getStaticClass());
            PlantBlastberry.registerReflection();
        }
        return PlantBlastberry._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBlastberry.ClassDescriptor;
        workItem = this.targetedBoardEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetedBoardEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBlastberry.ClassDescriptor;
        workItem = this.targetedBoardEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetedBoardEntities;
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

    initializeFramework() {
        return;
    }

    onPlantEatenByZombie() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, computedMetricNext = 0, queryResultExtra = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let result = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        let props = this.getProps();
        let workItemAlt = ((Memory.readInt32(props, 460)) > 1) ? (Memory.readInt32(props, 460)) : (0 + 1);
        localDataAlt = workItemAlt;
        let queryResult = this.processBlastberryStepFifth(localDataAlt);
        result = queryResult;
        if (localDataAlt >= 1) {
            entityWeakRefNext = this.cachedHandle;
            entityWeakRefAlt = this.targetedBoardEntities;
            if (entityWeakRefNext != entityWeakRefAlt) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (entityWeakRefAlt != entityWeakRefNext);
            }
            this.cachedHandle = entityWeakRefAlt;
            queryResultNext = this.processBlastberryStepFifth(localDataAlt);
            result = queryResultNext;
            entityWeakRefNext = localDataAlt;
            if (entityWeakRefNext >= 1) {
                PlantBlastberry.processBlastberryStepFourth(localData, this.targetedBoardEntities);
                queryResultAlt = this.processBlastberryStepTertiary((entityWeakRefNext), localData, localDataNext);
                result = queryResultAlt;
                if (workItem != 0) {
                    if (entityWeakRefAlt != workItem) {
                        do {
                            WeakRef.clear(entityWeakRefAlt - 8);
                            entityWeakRefAlt = entityWeakRefAlt - 8;
                        } while (workItem != entityWeakRefAlt);
                        result = localData;
                    } else {
                        result = workItem;
                    }
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
                if (entityWeakRefAlt != workItem) {
                    workItemNext = 76;
                    do {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.initEmpty(entityWeakRef);
                        computedMetric = ((Memory.readFloat32(entityWeakRefAlt)) << 6) + 232;
                        computedMetricNext = ((Memory.readFloat32(entityWeakRefAlt, 4)) * (workItemNext)) + 222;
                        this.getZombie(entityWeakRefAux, entityWeakRef, computedMetric, computedMetricNext, 0.0);
                        WeakRef.clear(entityWeakRef);
                        queryResultExtra = WeakRef.clear(entityWeakRefAux);
                        result = queryResultExtra;
                        entityWeakRefNext = (entityWeakRefNext) - 1;
                        entityWeakRefAlt = entityWeakRefAlt + 12;
                    } while (entityWeakRefAlt != workItem);
                    localDataAlt = entityWeakRefNext;
                }
                if (entityWeakRefAlt != 0) {
                    queryResultFifth = Memory.release(entityWeakRefAlt);
                    result = queryResultFifth;
                }
            }
        }
        this.timesSpecialFired = this.timesSpecialFired + 1;
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, props = 0, queryResultSeventh = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.canFireAtTargetsInLane();
        resolvedEntity = target;
        workItemNext = context;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    this.onPlantEatenByZombie();
                    resolvedEntity = 0;
                } else {
                    Plant.updateCombatCooldowns(this.plant, target, (workItemNext));
                    queryResultNext = this.getFootprintTileDimensions(0);
                    entityWeakRef = queryResultNext;
                    this.computeActionTriggerRect(0, entityWeakRefAlt);
                    this.findPrimaryTarget(entityWeakRefAlt, 0, entityWeakRef, entityWeakRefNext);
                    Memory.writeFloat64(localData, 2.1219957954e-314);
                    entityWeakRefAlt = Memory.readInt32(this.plant + 188);
                    this.evaluateTargetInActionRect(entityWeakRefAlt, (workItemNext), entityWeakRef);
                    workItemNext = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRef = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRefAlt);
                        isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                        workItemNext = queryResultAux;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItemNext = queryResultSixth;
                        break stepGuardSecond;
                    }
                    if (workItemNext != 0) {
                        props = this.getProps();
                        queryResultSeventh = workItemNext.isUndergroundOrLowPlant(Memory.readFloat32(props, 452));
                        Memory.writeFloat32(entityWeakRef, queryResultSeventh);
                        Memory.writeFloat32(localDataNext, computedMetric);
                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                    } else {
                        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + 600.0));
                        localDataNext = Memory.readInt32(this.plant + 28);
                        localDataAlt = 0;
                    }
                    this.getAsBlastberryMainProjectile(resolvedEntity, entityWeakRef, 0.1, 0.1);
                    BoardEntity.playSound(this.plant, "Play_Pepperpult_Throw", 0.0);
                    WeakRef.clear(entityWeakRefNext);
                }
                return resolvedEntity;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let propsNext = this.getProps();
        let queryResultEighth = workItemNext.isManualTapActivated(Memory.readFloat32(propsNext, 452));
        Memory.writeFloat32(entityWeakRef, queryResultEighth);
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        workItem = Memory.readInt32(this.plant + 28);
        computedMetric = Memory.readFloat32(this.plant + 24);
        if (queryResultEighth < computedMetric) {
            Memory.writeFloat32(entityWeakRef, computedMetric);
        }
        localDataNext = workItem;
        this.getAsBlastberryMainProjectile(resolvedEntity, entityWeakRef, 0.1, 0.1);
        BoardEntity.playSound(this.plant, "Play_Pepperpult_Throw", 0.0);
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
    }

    canPerformAttackAction(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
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
                workItemNext = (Memory.readInt32(this.plant + 184)) == (Math.floor((workItem.positionY + -160.0) / 76.0));
                return workItemNext;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        workItemNext = (Memory.readInt32(this.plant + 184)) == (Math.floor((workItem.positionY + -160.0) / 76.0));
        return workItemNext;
    }

    isActionReadyToFire(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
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
                workItemNext = (Memory.readInt32(this.plant + 184)) == (Math.floor((workItem.positionY + -160.0) / 76.0));
                return workItemNext;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        workItemNext = (Memory.readInt32(this.plant + 184)) == (Math.floor((workItem.positionY + -160.0) / 76.0));
        return workItemNext;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let entityWeakRef = 0, workItem = 0;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetedBoardEntities;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        this.timesSpecialFired = 0;
        return super.activatePlantFood();
    }

    finishPlantFood() {
        return super.finishPlantFood();
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getBoardGridCell(context) {
        return (Memory.readInt32(this.plant + 184)) == context;
    }

    handleVirtualBlastberryStep() {
        return;
    }

    static processBlastberryStep(zombie, target, context, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let computedMetric = 0, allocatedBuffer = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        zombie.getProjectileTypeOverride(2, 8, localData);
        PlantBlastberry.processBlastberryStepSecondary(localData, localDataNext);
        entityWeakRefNext = outResult;
        workItemNext = target;
        workItemAux = 0;
        if (workItemNext >= 1) {
            if (resolvedEntity < workItem) {
                workItemAux = 0;
                do {
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, resolvedEntity);
                    workItemAlt = Memory.readInt64(context);
                    workItemExtra = Memory.readInt64(context, 8);
                    if (workItemExtra != workItemAlt) {
                        do {
                            isMatch = WeakRef.areEqual(workItemAlt, entityWeakRefExtra);
                            shouldJumpThird = false;
                            if ((isMatch & 1) == 0) {
                                workItemAlt = workItemAlt + 8;
                                if (workItemExtra != workItemAlt) {
                                    shouldJumpThird = true;
                                }
                            }
                        } while (shouldJumpThird);
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (workItemExtra == workItemAlt) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        computedMetric = zombie.canPerformAttackAction(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        if ((computedMetric & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAux);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant169(outResult, entityWeakRefAux);
                            }
                            WeakRef.clear(entityWeakRefAux);
                            workItemAux = (workItemAux) + 1;
                        }
                    }
                    WeakRef.clear(entityWeakRefExtra);
                    shouldJumpFourth = false;
                    if ((workItemAux) < (workItemNext)) {
                        resolvedEntity = resolvedEntity + 8;
                        if (resolvedEntity < localDataNext) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
            }
        }
        resolvedEntity = Memory.readInt64(PlantBlastberry.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, entityWeakRefExtra);
        do {
            queryResultAlt = Engine.executeHelperVariant743(entityWeakRefExtra);
            shouldJumpSecond = false;
            if (((queryResultAlt & ((workItemAux) < (workItemNext))) & 1) != 0) {
                RtObjectIdMgr.getInstance(entityWeakRefExtra, entityWeakRefAux);
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
                queryResult = resolvedEntity.playSleepOrDisableAnim();
                if ((queryResult & 1) != 0) {
                    resolvedEntity = Memory.readInt64(context);
                    workItemAlt = Memory.readInt64(context, 8);
                    if (workItemAlt != resolvedEntity) {
                        do {
                            isMatchNext = WeakRef.areEqual(resolvedEntity, entityWeakRefFifth);
                            shouldJumpFirst = false;
                            if ((isMatchNext & 1) == 0) {
                                resolvedEntity = resolvedEntity + 8;
                                if (workItemAlt != resolvedEntity) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        workItemAlt = Memory.readInt64(context, 8);
                    }
                    if (workItemAlt == resolvedEntity) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefFifth);
                        computedMetricNext = zombie.isActionReadyToFire(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        if ((computedMetricNext & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAux);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant169(outResult, entityWeakRefAux);
                            }
                            WeakRef.clear(entityWeakRefAux);
                            workItemAux = (workItemAux) + 1;
                        }
                    }
                }
                WeakRef.clear(entityWeakRefFifth);
                Engine.executeHelperVariant742(entityWeakRefExtra);
                shouldJumpSecond = true;
            }
        } while (shouldJumpSecond);
        let queryResultAux = Engine.executeHelperVariant741(entityWeakRefExtra);
        result = queryResultAux;
        if (context != 0) {
            if (outResult != context) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (context != entityWeakRefNext);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = context;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processBlastberryStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantBlastberry.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processBlastberryStepTertiary(zombie, target, outResult) {
        let computedMetricSlot11 = 0, queryResultAux = 0;
        let queryResult = 0, board = 0, queryResultNext = 0, boardNext = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAux = 0, queryResultAlt = 0;
        let result = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricSixth = 0, workItemSeventh = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemEighth = 0;
        let computedMetricNinth = 0.0, computedMetricTenth = 0.0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = zombie;
        workItemExtra = target;
        stepGuard: {
            if (workItemExtra >= 1) {
                workItemSeventh = 0;
                computedMetricSeventh = 12297829382473034411;
                workItemEighth = 12;
                repeatStep1: while (true) {
                    queryResult = Engine.executeHelperVariant708();
                    board = Board.getCurrent();
                    queryResultNext = Engine.executeHelperVariant708();
                    boardNext = Board.getCurrent();
                    workItem = queryResult / (Memory.readInt32(board, 216) - Memory.readInt32((Memory.readInt64(zombie, 8)) + 188));
                    computedMetric = queryResult - (workItem * (Memory.readInt32(board, 216) - Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)));
                    computedMetricNext = queryResultNext - ((queryResultNext / (Memory.readInt32(boardNext, 220))) * (Memory.readInt32(boardNext, 220)));
                    workItemNext = computedMetric + (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188));
                    computedMetricSlot11 = zombie.getBoardGridCell(workItemNext, computedMetricNext);
                    result = computedMetricSlot11;
                    workItemFifth = computedMetric + (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188));
                    workItemSixth = computedMetricNext;
                    if ((result & 1) == 0) {
                        continue repeatStep1;
                    }
                    computedMetricExtra = Memory.readInt64(outResult, 16);
                    computedMetricFifth = Memory.readInt64(outResult, 8);
                    computedMetricNinth = workItemSixth;
                    computedMetricTenth = workItemFifth;
                    if (computedMetricFifth < computedMetricExtra) {
                        Memory.writeFloat32(computedMetricFifth, computedMetricTenth);
                        Memory.writeFloat32(computedMetricFifth, 4, computedMetricNinth);
                        Memory.writeInt32(computedMetricFifth, 8, 0);
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 12));
                    } else {
                        workItemAlt = computedMetricFifth;
                        computedMetricFifth = (((computedMetricFifth - Memory.readInt64(outResult)) >> 2) * computedMetricSeventh) + 1;
                        workItemFifth = Memory.readInt64(outResult);
                        workItemSixth = workItemAlt - Memory.readInt64(outResult);
                        computedMetricSixth = ((workItemAlt - Memory.readInt64(outResult)) >> 2) * computedMetricSeventh;
                        computedMetricEighth = 1537228672809129301;
                        if (computedMetricFifth > computedMetricEighth) break stepGuard;
                        computedMetricExtra = ((computedMetricExtra - workItemFifth) >> 2) * computedMetricSeventh;
                        stepGuardSecond: {
                            if (computedMetricExtra <= (768614336404564649)) {
                                computedMetricEighth = ((computedMetricExtra << 1) < computedMetricFifth) ? computedMetricFifth : (computedMetricExtra << 1);
                                if (computedMetricEighth == 0) {
                                    result = 0;
                                    break stepGuardSecond;
                                }
                            }
                            allocatedBuffer = Memory.allocate((computedMetricEighth + (computedMetricEighth << 1)) << 2);
                            result = allocatedBuffer;
                        }
                        computedMetricAlt = ((workItemSixth * 15372286728091293013) >> 64) >> 1;
                        computedMetricAux = computedMetricAlt + (((workItemSixth * 15372286728091293013) >> 64) >> 63);
                        Memory.writeFloat32((result + (computedMetricSixth * workItemEighth)), computedMetricTenth);
                        Memory.writeFloat32((result + (computedMetricSixth * workItemEighth)) + 4, computedMetricNinth);
                        Memory.writeInt32((result + (computedMetricSixth * workItemEighth)) + 8, 0);
                        workItemAux = computedMetricSixth;
                        computedMetricSixth = (result + (computedMetricSixth * workItemEighth)) + (computedMetricAux * workItemEighth);
                        computedMetricSeventh = (result + (workItemAux * workItemEighth)) + 12;
                        computedMetricEighth = result + (computedMetricEighth * workItemEighth);
                        if (workItemSixth >= 1) {
                            queryResultAux = Memory.copy(computedMetricSixth, workItemFifth, workItemSixth);
                            result = queryResultAux;
                        }
                        Memory.writeInt64(outResult, computedMetricSixth);
                        Memory.writeInt64(outResult, 8, computedMetricSeventh);
                        Memory.writeInt64(outResult, 16, computedMetricEighth);
                        computedMetricSeventh = 12297829382473034411;
                        if (workItemFifth != 0) {
                            queryResultAlt = Memory.release(workItemFifth);
                            result = queryResultAlt;
                        }
                    }
                    workItemSeventh = (workItemSeventh) + 1;
                    if (workItemSeventh < (workItemExtra)) {
                        continue repeatStep1;
                    }
                    break;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processBlastberryStepFourth(zombie, target) {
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
            ReflectionRegistry.registerClass("BlastberryMainProjectile", 400);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlastberryProps", 488);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBlastberry", 48);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BlastberryProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsBlastberryMainProjectile(target, context, duration, targetX) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = this.getProps();
        let propsNext = this.getProps();
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(propsNext, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItemAux = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItemAux >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemExtra = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemFifth = 2636928640 & ((workItemExtra ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemSixth = 4022730752 & ((workItemFifth ^ (workItemExtra ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemSeventh = workItemSixth ^ (workItemFifth ^ (workItemExtra ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = Math.max((Memory.readFloat32(propsNext, 456) * duration), 0.0) - Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0);
        let computedMetricSixth = Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0) + (computedMetricFifth * ((workItemSeventh ^ (workItemSeventh >> 18)) * 2.3283064e-10));
        let propsAlt = this.getProps(computedMetricSixth, ((workItemSeventh ^ (workItemSeventh >> 18)) * 2.3283064e-10));
        let propsAux = this.getProps();
        let computedMetricSeventh = RandomGenerator.getGlobal(Memory.readFloat32(propsAux, 452) * targetX);
        let computedMetricEighth = Math.max((Memory.readFloat32(propsAux, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0);
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)) << 3));
        let computedMetricSlot12 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricTenth >> 1) * 624)) << 3));
        let workItemEighth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot12) ^ (workItemEighth >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)));
        let workItemNinth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemTenth = 2636928640 & ((workItemNinth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemSlot11 = 4022730752 & ((workItemTenth ^ (workItemNinth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemSlot12 = workItemSlot11 ^ (workItemTenth ^ (workItemNinth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot13 = Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemSlot12 ^ (workItemSlot12 >> 18)) * 2.3283064e-10));
        Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(propsAlt, 452) + computedMetricSlot13));
        workItemNext = context;
        workItemAlt = target;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<BlastberryMainProjectile>target;
        }
        Memory.writeInt64((workItemAlt + 372), Memory.readInt64(context));
        Memory.writeInt32(workItemAlt, 380, (Memory.readInt32(context, 8)));
        let propsExtra = this.getProps();
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        workItemNext = propsExtra;
        if ((result & 1) != 0) {
            Memory.writeInt64(workItemAlt, 384, Memory.readInt64(workItemNext, 476));
            workItem = workItemNext + 484;
        } else {
            Memory.writeInt64(workItemAlt, 384, Memory.readInt64(workItemNext, 464));
            workItem = workItemNext + 472;
        }
        Memory.writeInt32(workItemAlt, 392, (Memory.readInt32(workItem)));
        return result;
    }

    getZombie(target, context, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this.plant;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = workItemAlt.isInstanceOf(rtClass);
            workItem = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
        } else {
            workItem = 0;
        }
        let queryResultExtra = Plant.updateCombatCooldowns(workItemNext, workItem, 1);
        Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
        this.getAsBlastberryMainProjectile(queryResultExtra, computedMetric, 1.0, 0.15);
        let queryResultFifth = WeakRef.copyAssign((queryResultExtra + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        return queryResultFifth;
    }

    processBlastberryStepFifth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        PlantBlastberry.processBlastberryStepFourth(localDataNext, this.targetedBoardEntities);
        let queryResult = this.processBlastberryStep((Memory.readInt32(target)), localDataNext, localDataAlt);
        result = queryResult;
        entityWeakRef = target;
        workItem = this.targetedBoardEntities;
        entityWeakRefNext = Memory.readInt32(target);
        if (resolvedEntity != 0) {
            if (entityWeakRefNext != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (resolvedEntity != entityWeakRefNext);
                result = localDataNext;
            } else {
                result = resolvedEntity;
            }
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        if (entityWeakRefNext != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                resolvedEntity = this.cachedHandle;
                if (resolvedEntity != this.cachedHandleSecondary) {
                    WeakRef.initEmpty(resolvedEntity);
                    WeakRef.copyAssign(resolvedEntity, entityWeakRefAux);
                    this.cachedHandle = this.cachedHandle + 8;
                } else {
                    Engine.executeHelperVariant376(workItem, entityWeakRefAux);
                }
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                Memory.writeBlock128(localData, resolvedEntity.positionX);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                this.getZombie(entityWeakRefAlt, entityWeakRefAux, Memory.readBlock128(localData), Memory.readFloat32(localDataAux), resolvedEntity.positionZ);
                WeakRef.clear(entityWeakRefAlt);
                Memory.writeInt32(target, ((Memory.readInt32(target)) - 1));
                queryResultAlt = WeakRef.clear(entityWeakRefAux);
                result = queryResultAlt;
                entityWeakRefNext = entityWeakRefNext + 8;
            } while (workItemNext != entityWeakRefNext);
        }
        if (entityWeakRefNext != 0) {
            if (target != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (entityWeakRefNext != entityWeakRef);
                result = localDataAlt;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = entityWeakRefNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
