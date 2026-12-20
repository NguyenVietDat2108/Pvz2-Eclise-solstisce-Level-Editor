/**
 * PlantDandelion extends PlantFramework
 * Hierarchy: PlantDandelion -> PlantFramework -> RtObject
 */
"use strict";

export class PlantDandelion extends PlantFramework {
    constructor() {
        super();
        this.lastNormalRowOffset = -1;
        this.targetedBoardEntities = [];
        this.timesSpecialFired = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.effectTimer = 0.0;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!PlantDandelion._cachedRtClass) {
            PlantDandelion._cachedRtClass = RtClass.create("PlantDandelion", PlantFramework.getStaticClass());
            PlantDandelion.registerReflection();
        }
        return PlantDandelion._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantDandelion.ClassDescriptor;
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
        this.classDescriptor = PlantDandelion.ClassDescriptor;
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

    onPlantEatenByZombie() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0, computedMetricNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0, entityWeakRefAlt = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0, localDataFifth = 0;
        let props = this.getProps();
        let workItemAlt = ((Memory.readInt32(props, 452)) > 1) ? (Memory.readInt32(props, 452)) : (0 + 1);
        PlantDandelion.processBlastberryStepFourth(localDataExtra, this.targetedBoardEntities);
        let queryResult = this.processBlastberryStep(workItemAlt, localDataExtra, localDataFifth);
        result = queryResult;
        entityWeakRef = this;
        entityWeakRefNext = workItemAlt;
        workItem = this.targetedBoardEntities;
        if (resolvedEntity != 0) {
            if (entityWeakRefAlt != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRefAlt - 8);
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (resolvedEntity != entityWeakRefAlt);
                result = localDataExtra;
            } else {
                result = resolvedEntity;
            }
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        if (entityWeakRefAlt != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefAlt);
                resolvedEntity = this.cachedHandle;
                if (resolvedEntity != this.cachedHandleSecondary) {
                    WeakRef.initEmpty(resolvedEntity);
                    WeakRef.copyAssign(resolvedEntity, entityWeakRefFifth);
                    this.cachedHandle = this.cachedHandle + 8;
                } else {
                    Engine.executeHelperVariant376(workItem, entityWeakRefFifth);
                }
                resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
                Memory.writeBlock128(localData, resolvedEntity.positionX);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                this.getZombie(entityWeakRefExtra, entityWeakRefFifth, Memory.readBlock128(localData), Memory.readFloat32(localDataAux), resolvedEntity.positionZ);
                WeakRef.clear(entityWeakRefExtra);
                queryResultAlt = WeakRef.clear(entityWeakRefFifth);
                result = queryResultAlt;
                entityWeakRefNext = (entityWeakRefNext) - 1;
                entityWeakRefAlt = entityWeakRefAlt + 8;
            } while (workItemNext != entityWeakRefAlt);
        }
        if ((entityWeakRefNext) != 0) {
            PlantDandelion.processBlastberryStepFourth(localDataNext, workItem);
            queryResultAux = this.processBlastberryStepTertiary((entityWeakRefNext), localDataNext, localDataAlt);
            result = queryResultAux;
            if (workItem != 0) {
                if (entityWeakRefNext != workItem) {
                    do {
                        WeakRef.clear(entityWeakRefNext - 8);
                        entityWeakRefNext = entityWeakRefNext - 8;
                    } while (workItem != entityWeakRefNext);
                    result = localDataNext;
                } else {
                    result = workItem;
                }
                queryResultExtra = Memory.release(result);
                result = queryResultExtra;
            }
            if (entityWeakRefNext != workItem) {
                entityWeakRefAlt = 76;
                do {
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.initEmpty(entityWeakRefFifth);
                    computedMetric = ((Memory.readFloat32(entityWeakRefNext)) << 6) + 232;
                    computedMetricNext = ((Memory.readFloat32(entityWeakRefNext, 4)) * (entityWeakRefAlt)) + 222;
                    this.getZombie(entityWeakRefAux, entityWeakRefFifth, computedMetric, computedMetricNext, 0.0);
                    WeakRef.clear(entityWeakRefFifth);
                    queryResultFifth = WeakRef.clear(entityWeakRefAux);
                    result = queryResultFifth;
                    entityWeakRefNext = entityWeakRefNext + 12;
                } while (entityWeakRefNext != workItem);
            }
            if (entityWeakRefNext != 0) {
                queryResultSixth = Memory.release(entityWeakRefNext);
                result = queryResultSixth;
            }
        }
        this.timesSpecialFired = this.timesSpecialFired + 1;
        if (entityWeakRefNext != 0) {
            if (this != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (entityWeakRefNext != entityWeakRef);
                result = localDataFifth;
                queryResultSeventh = Memory.release(result);
                return queryResultSeventh;
            }
            result = entityWeakRefNext;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, props = 0;
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            this.onPlantEatenByZombie();
        } else {
            queryResultNext = this.isAsleepOrDisabled();
            if ((queryResultNext & 1) == 0) return this.getAsDandelionProjectile(target, (workItem), 1);
            props = this.getProps();
            this.stateCounter = Memory.readInt32(props, 456);
            this.processDandelionStep();
        }
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = this;
        computedMetric = this.effectTimer;
        if (result.effectTimer != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > computedMetric) {
                return this.processDandelionStep();
            }
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = this.isAsleepOrDisabled();
        return (~queryResult) & 1;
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

    refreshDamageVisualStage() {
        let entityWeakRef = {};
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant71(localDataAlt, (Memory.readInt64(resolvedEntity, 152) + 240));
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant701(Memory.readFloat32(localData), Memory.readFloat32(localDataNext));
        this.enterHelpedBoostState();
        let queryResult = WeakRef.clear((localDataAlt + 8), localDataAlt);
        return queryResult;
    }

    handleVirtualDandelionStep(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        if (target == 0) {
            queryResult = this.canFireAtTargetsInLane();
            if ((queryResult & 1) == 0) {
                queryResultNext = this.isAsleepOrDisabled();
                if ((queryResultNext & 1) == 0) {
                    queryResultAlt = this.isInHelpedBoostState();
                    if ((queryResultAlt & 1) == 0) {
                        this.enterAsleepOrDisabledState();
                        return 1;
                    }
                }
            }
        }
        return 0;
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
        PlantDandelion.processBlastberryStepSecondary(localData, localDataNext);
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
        resolvedEntity = Memory.readInt64(PlantDandelion.staticDescriptorPrimary);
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantDandelion.staticDescriptorPrimary));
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

    static processBloomerangStep(zombie, duration, targetX, targetY) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 184, (Memory.readInt32(zombie, 180)));
        Memory.writeInt32(zombie, 132, (zombie.positionX));
        Memory.writeFloat64(zombie, 136, zombie.positionY);
        Memory.writeFloat32(zombie, 32, targetY);
        result = zombie;
        computedMetric = targetX;
        if (result.positionY != computedMetric) {
            queryResult = Engine.executeHelperVariant278(computedMetricNext);
            Memory.writeInt32(zombie, 180, queryResult);
            workItem = queryResult;
            if ((Memory.readInt32(zombie, 192)) == -1) {
                Memory.writeInt32(zombie, 192, (workItem));
            }
            queryResultNext = BoardEntity.computeRenderOrder(412000, (workItem), 0);
            Memory.writeInt32(zombie, 208, queryResultNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DandelionProps", 472);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDandelion", 64);
        }
    }

    processDandelionStep() {
        let props = 0, randomUnit = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let queryResult = this.getAsDandelionProjectile(0, 2, 0);
        this.stateCounter = this.stateCounter - 1;
        result = queryResult;
        if (this.stateCounter >= 2) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps();
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetricNext = (Memory.readFloat32(props, 464) - Memory.readFloat32(props, 460)) * randomUnit;
            result = queryResultNext;
            computedMetric = timeMgr.curTime + (Memory.readFloat32(props, 460) + computedMetricNext);
            this.effectTimer = computedMetric;
            return result;
        }
        computedMetric = Number.MAX_VALUE;
        this.effectTimer = computedMetric;
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DandelionProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getZombie(target, context, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRefNext = 0;
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        resolvedEntity = this.plant;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItemNext != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = workItemNext.isInstanceOf(rtClass);
            workItem = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        } else {
            workItem = 0;
        }
        let queryResultExtra = Plant.updateCombatCooldowns(resolvedEntity, workItem, 1);
        Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        workItemNext = queryResultFifth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant71(entityWeakRefNext, (Memory.readInt64(workItemNext, 152) + (Memory.readInt32(this.plant + 264) * 120)));
        WeakRef.clear(entityWeakRef);
        let queryResultSixth = this.onAttackAnimStarted(entityWeakRefNext, Memory.readFloat32(this.plant + 152));
        PlantDandelion.processBloomerangStep(resolvedEntity, (duration + queryResultSixth), (targetX + computedMetric), (targetY + computedMetricNext));
        WeakRef.copyAssign((resolvedEntity + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        let queryResultSeventh = WeakRef.clear((entityWeakRefNext + 8), entityWeakRefNext);
        return queryResultSeventh;
    }

    getAsDandelionProjectile(context, options) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt32(this.plant + 264, context);
        let queryResult = Plant.updateCombatCooldowns(this.plant);
        workItem = queryResult;
        workItemNext = context;
        workItemAlt = this;
        if ((options & 1) != 0) {
            queryResultNext = this.processDandelionStepSecondary(workItemNext);
            Memory.writeInt32(this.lastNormalRowOffset, queryResultNext);
            workItemNext = queryResultNext;
            if (workItem == 0) {
                result = 0;
                PlantDandelion.getPropsSecondary(result, (workItemNext));
                return workItem;
            }
            result = rt_dynamic_cast<DandelionProjectile>workItem;
            PlantDandelion.getPropsSecondary(result, (workItemNext));
            return workItem;
        }
        let workItemAux = ((4 - (Memory.readInt32((Memory.readInt64(this.lastNormalRowOffset - 8)) + 184))) < 1) ? (4 - (Memory.readInt32((Memory.readInt64(this.lastNormalRowOffset - 8)) + 184))) : (0 + 1);
        let workItemExtra = (workItemAux <= (Memory.readInt32(this.lastNormalRowOffset))) ? (((Memory.readInt32((Memory.readInt64(this.lastNormalRowOffset - 8)) + 184)) != 0) ? -1 : 0) : ((Memory.readInt32(this.lastNormalRowOffset)) + 1);
        Memory.writeInt32(this.lastNormalRowOffset, workItemExtra);
        workItemNext = workItemExtra;
        if (workItem != 0) {
            result = rt_dynamic_cast<DandelionProjectile>workItem;
            PlantDandelion.getPropsSecondary(result, (workItemNext));
            return workItem;
        }
        result = 0;
        PlantDandelion.getPropsSecondary(result, (workItemNext));
        return workItem;
    }

    static processDandelionStepSecondary(zombie, target) {
        let workItemSeventh = 0, workItemEighth = 0, isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = ((Memory.readInt32(zombie, 16)) < (((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) != 0) ? -1 : 0)) ? (((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) != 0) ? -1 : 0) : (Memory.readInt32(zombie, 16));
        result = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 184);
        workItemAlt = target;
        workItemAux = workItemSixth;
        workItemExtra = workItemSixth;
        workItemFifth = 4;
        do {
            workItemSeventh = (((workItemFifth) - (workItemNext)) < 1) ? ((workItemFifth) - (workItemNext)) : (0 + 1);
            workItemEighth = (workItemSeventh <= (workItemAux)) ? (((workItemNext) != 0) ? -1 : 0) : ((workItemAux) + 1);
            PlantDandelion.processCitronStepTertiary(result, (workItemEighth + (workItemNext)), (workItemAlt), entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            workItemAux = workItemEighth;
            shouldJumpFirst = false;
            if ((isMatch & 1) == 0) {
                result = Memory.readInt64(zombie, 8);
                workItemNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 184);
                if ((workItemAux) != (workItemExtra)) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItem = ((((4 - (workItemNext)) < 1) ? (4 - (workItemNext)) : (0 + 1)) <= (workItemExtra)) ? (((workItemNext) != 0) ? -1 : 0) : ((workItemExtra) + 1);
                    workItemAux = workItem;
                }
            }
        } while (shouldJumpFirst);
        return workItemAux;
    }

    static getPropsSecondary(zombie, target) {
        let props = 0, workItemAux = 0, targetY = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItemNext = target;
        if (workItemNext != 0) {
            props = Projectile.getPropertySheet(zombie);
            result = props;
            workItemAlt = props;
            if (result != 0) {
                workItemAux = rt_dynamic_cast<DandelionProjectileProps>workItemAlt;
                result = workItemAux != null;
                workItem = workItemAux;
                targetY = zombie.positionY + (Memory.readFloat32(workItem, 644) * workItemNext);
                Memory.writeFloat32(zombie, 28, targetY);
                Memory.writeFloat32(zombie, 148, (Memory.readFloat32(workItem, 648) * workItemNext));
                return result;
            }
            workItem = 0;
            targetY = zombie.positionY + (Memory.readFloat32(workItem, 644) * workItemNext);
            Memory.writeFloat32(zombie, 28, targetY);
            Memory.writeFloat32(zombie, 148, (Memory.readFloat32(workItem, 648) * workItemNext));
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DandelionProjectileProps", 672);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DandelionProjectile", 0);
        }
    }

    static processCitronStepTertiary(zombie, target, context, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(context);
        localDataAlt = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(context);
        resolvedEntity = context;
        workItem = target;
        workItemNext = queryResultNext;
        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).spawnAttackProjectile((workItem), (resolvedEntity), localDataNext, localDataAlt, entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        if (((workItemNext) & BitUtils.bitMask(2)) != 0) {
            entityWeakRefAlt = Memory.readInt32(zombie, 188);
            Memory.writeFloat64(localData, 2.1219957954e-314);
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(entityWeakRefAlt, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

}
