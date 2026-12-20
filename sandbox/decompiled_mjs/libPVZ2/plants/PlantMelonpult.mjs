/**
 * PlantMelonpult extends PlantFramework
 * Hierarchy: PlantMelonpult -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMelonpult extends PlantFramework {
    constructor() {
        super();
        this.targetedBoardEntities = [];
        this.timesSpecialFired = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantMelonpult._cachedRtClass) {
            PlantMelonpult._cachedRtClass = RtClass.create("PlantMelonpult", PlantFramework.getStaticClass());
            PlantMelonpult.registerReflection();
        }
        return PlantMelonpult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantMelonpult.ClassDescriptor;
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
        this.classDescriptor = PlantMelonpult.ClassDescriptor;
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
        this.timesSpecialFired = 0;
        return;
    }

    onPlantEatenByZombie() {
        let queryResultFifth = 0, workItemSlot12 = 0, queryResultSixth = 0, isMatch = 0, queryResultEighth = 0, queryResultNinth = 0, workItemSlot13 = 0, isMatchNext = 0, queryResultTenth = 0, queryResultSlot12 = 0;
        let queryResultSlot13 = 0, queryResultSeventh = 0;
        let shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, workItem = 0, computedMetric = 0, queryResultAlt = 0, computedMetricNext = 0, workItemNext = 0, computedMetricAlt = 0;
        let result = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        if (this.timesSpecialFired == 0) {
            this.playMelonPultNitroSound();
        }
        let queryResultAux = PlantMelonpult.processMelonpultStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let queryResultExtra = PlantMelonpult.processMelonpultStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let workItemTenth = (queryResultExtra + queryResultAux) - ((Memory.readInt64(this.targetedBoardEntities + 8) - Memory.readInt64(this.targetedBoardEntities)) >> 3);
        workItemAux = this.targetedBoardEntities;
        resolvedEntity = Memory.readInt64(PlantMelonpult.staticDescriptorPrimary);
        workItemExtra = workItemTenth;
        workItemFifth = 4 - Memory.readInt32(this.targetedBoardEntities + 24);
        workItemSixth = (Memory.readInt64(this.targetedBoardEntities + 8) - Memory.readInt64(this.targetedBoardEntities)) >> 3;
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(workItemNinth, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 67, localDataNext);
        let workItemSlot11 = workItemFifth;
        workItemFifth = 1;
        workItemSeventh = workItemExtra / workItemSlot11;
        workItemEighth = 0;
        do {
            queryResultFifth = Engine.executeHelperVariant743(localDataNext);
            workItemSlot12 = queryResultFifth & (workItemSeventh > workItemEighth);
            shouldJumpStep11 = false;
            if ((workItemSlot12 & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResultSixth = Engine.executeHelperVariant398(resolvedEntity, 525, this.plant);
                shouldJumpStep10 = false;
                if ((queryResultSixth & 1) == 0) {
                    computedMetricAux = this.targetedBoardEntities;
                    shouldJumpStep9 = false;
                    if (this.cachedHandle != computedMetricAux) {
                        resolvedEntity = 0;
                        workItemExtra = 0;
                        shouldJumpEighth = false;
                        do {
                            isMatch = WeakRef.areEqual((computedMetricAux + resolvedEntity), entityWeakRef);
                            shouldJumpSeventh = false;
                            if ((isMatch & 1) != 0) {
                                WeakRef.clear(entityWeakRef);
                                Engine.executeHelperVariant742(localDataNext);
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            computedMetricAux = this.targetedBoardEntities;
                            resolvedEntity = resolvedEntity + 8;
                            workItemExtra = workItemExtra + 1;
                        } while (((this.cachedHandle - computedMetricAux) >> 3) > workItemExtra);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        Memory.writeInt32(this.plant + 264, (workItemFifth));
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        entityWeakRefAlt = resolvedEntity.positionX;
                        localData = 1112014848;
                        workItemExtra = queryResultSeventh;
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        queryResultEighth = Plant.updateCombatCooldowns(resolvedEntity, workItemExtra, 1);
                        Memory.writeInt64(queryResultEighth, 248, (Memory.readInt64(queryResultEighth, 248) | 4096));
                        this.handleVirtualMelonpultStep(queryResultEighth, entityWeakRefAlt, 1);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        WeakRef.copyAssign((queryResultEighth + 304), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        Memory.writeInt32(this.plant + 264, -1);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        result = this.cachedHandle;
                        if (result < this.cachedHandleSecondary) {
                            WeakRef.copyHandle(result, entityWeakRefNext);
                            this.cachedHandle = this.cachedHandle + 8;
                        } else {
                            Engine.executeHelperVariant169(workItemAux, entityWeakRefNext);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        workItemEighth = (workItemEighth) + 1;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    WeakRef.clear(entityWeakRef);
                    Engine.executeHelperVariant742(localDataNext);
                    shouldJumpStep11 = true;
                }
            }
        } while (shouldJumpStep11);
        Engine.executeHelperVariant741(localDataNext);
        resolvedEntity = Memory.readInt64(workItemNinth, 216);
        if (resolvedEntity == 0) {
            allocatedBufferNext = Memory.allocate(176);
            Memory.writeInt32(allocatedBufferNext, 8, 100);
            Memory.writeInt64(workItemNinth, 216, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, 136, 0);
            Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBufferNext + 128), 0);
            Memory.fill((allocatedBufferNext + 24), 0, 96);
            Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
            Memory.writeInt64((allocatedBufferNext + 152), 0);
            Memory.writeInt64(allocatedBufferNext, 160, 0);
            Memory.writeUint16(allocatedBufferNext, 172, 0);
            Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
            Memory.writeInt32(allocatedBufferNext, 168, 141);
            resolvedEntity = allocatedBufferNext;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataNext);
        workItemExtra = 1;
        workItemFifth = 1112014848;
        do {
            queryResultNinth = Engine.executeHelperVariant743(localDataNext);
            workItemSlot13 = queryResultNinth & (workItemSeventh > workItemEighth);
            shouldJumpSixth = false;
            if ((workItemSlot13 & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResult = resolvedEntity.playSleepOrDisableAnim();
                shouldJumpFifth = false;
                if ((queryResult & 1) != 0) {
                    computedMetricAux = this.targetedBoardEntities;
                    shouldJumpFourth = false;
                    if (this.cachedHandle != computedMetricAux) {
                        resolvedEntity = 0;
                        workItemNinth = 0;
                        shouldJumpThird = false;
                        do {
                            isMatchNext = WeakRef.areEqual((computedMetricAux + resolvedEntity), entityWeakRefNext);
                            shouldJumpSecond = false;
                            if ((isMatchNext & 1) != 0) {
                                WeakRef.clear(entityWeakRefNext);
                                Engine.executeHelperVariant742(localDataNext);
                                shouldJumpSecond = true;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            computedMetricAux = this.targetedBoardEntities;
                            resolvedEntity = resolvedEntity + 8;
                            workItemNinth = workItemNinth + 1;
                        } while (((this.cachedHandle - computedMetricAux) >> 3) > workItemNinth);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        Memory.writeInt32(this.plant + 264, (workItemExtra));
                        entityWeakRefAlt = resolvedEntity.positionX;
                        localData = workItemFifth;
                        queryResultTenth = Plant.updateCombatCooldowns(this.plant, 0, 1);
                        Memory.writeInt64(queryResultTenth, 248, (Memory.readInt64(queryResultTenth, 248) | 4096));
                        this.handleVirtualMelonpultStep(queryResultTenth, entityWeakRefAlt, 1);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        WeakRef.copyAssign((queryResultTenth + 304), entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        Memory.writeInt32(this.plant + 264, -1);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        result = this.cachedHandle;
                        if (result < this.cachedHandleSecondary) {
                            WeakRef.copyHandle(result, entityWeakRef);
                            this.cachedHandle = this.cachedHandle + 8;
                        } else {
                            Engine.executeHelperVariant169(workItemAux, entityWeakRef);
                        }
                        WeakRef.clear(entityWeakRef);
                        workItemEighth = (workItemEighth) + 1;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    WeakRef.clear(entityWeakRefNext);
                    Engine.executeHelperVariant742(localDataNext);
                    shouldJumpSixth = true;
                }
            }
        } while (shouldJumpSixth);
        let queryResultSlot11 = Engine.executeHelperVariant741(localDataNext);
        result = queryResultSlot11;
        if (workItemSixth == ((this.cachedHandle - this.targetedBoardEntities) >> 3)) {
            Memory.writeInt32(this.plant + 264, 1);
            workItemAux = 20;
            workItemExtra = engine.app;
            repeatStep1: while (true) {
                queryResultNext = Engine.executeHelperVariant708();
                workItem = Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 216) - (Memory.readInt32(this.plant + 188));
                computedMetric = (queryResultNext - ((queryResultNext / workItem) * workItem)) + Memory.readInt32(this.plant + 188);
                queryResultAlt = Engine.executeHelperVariant708();
                computedMetricNext = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472) + (computedMetric * workItemAux);
                workItemNext = queryResultAlt / (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 220));
                computedMetricAlt = (queryResultAlt - (workItemNext * Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 220))) << 32;
                computedMetricAux = queryResultAlt - (workItemNext * Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 220));
                workItemAlt = Memory.readInt32((computedMetricNext + (computedMetricAlt >> 30)) + 512);
                resolvedEntity = computedMetric;
                if (workItemAlt == 0) {
                    continue repeatStep1;
                }
                if ((workItemAlt) == 3) {
                    continue repeatStep1;
                }
                break;
            }
            Memory.writeFloat32(localDataNext, (((resolvedEntity) << 6) + 232));
            Memory.writeFloat32(localDataAlt, (((computedMetricAux) * 76) + 222));
            queryResultSlot12 = Plant.updateCombatCooldowns(this.plant, 0, 1);
            Memory.writeInt64(queryResultSlot12, 248, (Memory.readInt64(queryResultSlot12, 248) | 4096));
            queryResultSlot13 = this.handleVirtualMelonpultStep(queryResultSlot12, localDataNext, 1);
            Memory.writeInt32(this.plant + 264, -1);
            result = queryResultSlot13;
        }
        this.timesSpecialFired = this.timesSpecialFired + 1;
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        resolvedEntity = target;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    this.onPlantEatenByZombie();
                    resolvedEntity = 0;
                } else {
                    Plant.updateCombatCooldowns(this.plant, target, (workItem));
                    queryResultNext = this.getFootprintTileDimensions(0);
                    entityWeakRef = queryResultNext;
                    this.computeActionTriggerRect(0, localData);
                    this.findPrimaryTarget(localData, 0, entityWeakRef, entityWeakRefNext);
                    Memory.writeFloat64(localDataAlt, 2.1219957954e-314);
                    localData = Memory.readInt32(this.plant + 188);
                    localDataNext = Memory.readInt32(this.plant + 184);
                    this.evaluateTargetInActionRect(localData, (workItem), entityWeakRef);
                    workItemNext = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    localData = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRef);
                        isMatchNext = WeakRef.isNull(entityWeakRef);
                        workItemNext = queryResultAux;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemNext = queryResultSixth;
                        break stepGuardSecond;
                    }
                    if (workItemNext != 0) {
                        queryResultSeventh = this.getMelonpultProps();
                        queryResultEighth = workItemNext.isUndergroundOrLowPlant(Memory.readFloat32(queryResultSeventh, 460));
                        Memory.writeFloat32(localData, queryResultEighth);
                        Memory.writeFloat32(localDataNext, computedMetric);
                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                    } else {
                        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + 600.0));
                        localDataNext = Memory.readInt32(this.plant + 28);
                        localDataAlt = 0;
                    }
                    this.playMelonPultAttackSound();
                    this.handleVirtualMelonpultStep(resolvedEntity, localData, (workItem));
                    WeakRef.clear(entityWeakRefNext);
                }
                return resolvedEntity;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultNinth = this.getMelonpultProps();
        let queryResultTenth = workItemNext.isManualTapActivated(Memory.readFloat32(queryResultNinth, 460));
        Memory.writeFloat32(localData, queryResultTenth);
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        computedMetric = Memory.readFloat32(this.plant + 24);
        if (queryResultTenth < computedMetric) {
            Memory.writeFloat32(localData, (computedMetric + 32.0));
        }
        this.playMelonPultAttackSound();
        this.handleVirtualMelonpultStep(resolvedEntity, localData, (workItem));
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0, localDataFifth = 0;
        entityWeakRef = this.cachedHandle;
        workItem = this;
        workItemNext = this.targetedBoardEntities;
        if (entityWeakRef != workItem.targetedBoardEntities) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItemNext != entityWeakRef);
        }
        this.cachedHandle = workItemNext;
        this.timesSpecialFired = 0;
        WeakRef.initFromObject(entityWeakRefFifth, 0);
        localDataFifth = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant115(entityWeakRefExtra, entityWeakRefAlt, "onPlantfoodLoopedCallback");
        WeakRef.initFromObject(entityWeakRefAux, 0);
        localDataAlt = 0;
        localDataAux = 0;
        PlantMelonpult.computePlantFoodDuration(this.plant, entityWeakRefFifth, entityWeakRefExtra, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefFifth);
        return queryResult;
    }

    handleVirtualFrameworkStepSeventh() {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = this;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetedBoardEntities;
        if (result.cachedHandle != result.targetedBoardEntities) {
            do {
                queryResult = WeakRef.clear(entityWeakRef - 8);
                result = queryResult;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        this.timesSpecialFired = 0;
        return result;
    }

    handleVirtualMelonpultStep(target, context, options) {
        let computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemNext = 0, computedMetricSeventh = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItemFifth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemSixth = 0, workItemSeventh = 0;
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetricSlot15 = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = PlantMelonpult.getMelonpultProps();
        workItem = queryResult;
        if (options == 1) {
            computedMetricAlt = RandomGenerator.getGlobal(Memory.readFloat32(workItem, 464) * 0.1);
            computedMetricAux = (((Memory.readInt64(computedMetricAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricExtra = (((Memory.readInt64(computedMetricAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricFifth = Memory.readInt64(computedMetricAlt + (((Memory.readInt64(computedMetricAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)) << 3));
            computedMetricSixth = Memory.readInt64(computedMetricAlt + (((Memory.readInt64(computedMetricAlt, 4992) + 397) - ((computedMetricExtra >> 1) * 624)) << 3));
            workItemNext = (computedMetricFifth & 2147483646) | (Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3), ((((-(computedMetricFifth & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItemNext >> 1)));
            Memory.writeInt64(computedMetricAlt, 4992, ((Memory.readInt64(computedMetricAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)));
            computedMetricSeventh = Math.max((Memory.readFloat32(workItem, 464) * 0.1), 0.0) - Math.min((Memory.readFloat32(workItem, 464) * 0.1), 0.0);
            workItemAlt = ((Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))) >> 11) & 4294967295;
            workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))) << 7);
            workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3)))) << 15);
            workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))));
            computedMetricEighth = Math.min((Memory.readFloat32(workItem, 464) * 0.1), 0.0) + (computedMetricSeventh * ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10));
            computedMetricNinth = RandomGenerator.getGlobal(computedMetricEighth, (Memory.readFloat32(workItem, 460) * 0.1));
            computedMetricTenth = Math.max((Memory.readFloat32(workItem, 460) * 0.1), 0.0) - Math.min((Memory.readFloat32(workItem, 460) * 0.1), 0.0);
            computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricSlot12 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricSlot11 >> 1) * 624)) << 3));
            computedMetricSlot14 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot12 >> 1) * 624)) << 3));
            workItemSixth = (computedMetricSlot13 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot13 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemSixth >> 1)));
            Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricSlot11 >> 1) * 624)));
            workItemSeventh = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
            workItemEighth = 2636928640 & ((workItemSeventh ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
            workItemNinth = 4022730752 & ((workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
            workItemTenth = workItemNinth ^ (workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
            computedMetricSlot15 = Math.min((Memory.readFloat32(workItem, 460) * 0.1), 0.0) + (computedMetricTenth * ((workItemTenth ^ (workItemTenth >> 18)) * 2.3283064e-10));
            computedMetric = Memory.readFloat32(workItem, 464) + computedMetricEighth;
        } else {
            computedMetric = Memory.readFloat32(workItem, 456);
        }
        Engine.executeHelperVariant411(target, context, computedMetricNext);
        return target;
    }

    playMelonPultAttackSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_MelonPult_Attack", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    playMelonPultNitroSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_MelonPult_Nitro", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMelonpult.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMelonpult.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMelonpult.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MelonpultProps", workItem, MelonpultProps.createInstance);
            PlantMelonpult.registerReflection();
            result = Memory.readInt64(PlantMelonpult.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MelonpultProps", 472);
        }
    }

    static processMelonpultStep() {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(PlantMelonpult.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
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
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItem, 67, localData);
        workItem = 0;
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResult = Zombie.isDyingOrDead(resolvedEntity);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                resolvedEntity = queryResult;
                workItem = (workItem) + ((~(resolvedEntity)) & 1);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return workItem;
    }

    static processMelonpultStepSecondary() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, computedMetric = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(PlantMelonpult.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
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
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItem, 73, localData);
        workItem = 0;
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                computedMetric = resolvedEntity.enterAsleepOrDisabledState();
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                resolvedEntity = computedMetric;
                workItem = (workItem) + ((resolvedEntity) & 1);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return workItem;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMelonpult", 48);
        }
    }

    getMelonpultProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantMelonpult.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
    }

    static playFoodApplySound(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            Memory.writeUint8(zombie, 296, 1);
            resolvedEntity = queryResult;
            typeDirectory = WeakRef.resolve(zombie + 288);
            Engine.executeHelperVariant776(computedMetric, 1);
            Engine.executeHelperVariant301(resolvedEntity, computedMetric);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            PlantMelonpult.processPlantfoodOn(typeDirectory);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            resolvedEntity = Memory.readInt64(zombie, 432);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = typeDirectory.entityFlags + 0.75;
            if (!((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) || !(Memory.readFloat32(resolvedEntity, 68) >= computedMetricNext)) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(resolvedEntity, 68, computedMetricNext);
                Memory.writeInt32(resolvedEntity, 64, (typeDirectory.entityFlags));
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
                Engine.executeHelperVariant578(zombie);
                zombie.playSleepOrDisableAnim(4);
            }
            queryResultNext = engine.messageRouter.destroyAndFree(PlantMelonpult.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            typeDirectory = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            workItemNext = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItemNext) {
                do {
                    resolvedEntity.registerOrSerializeFields(zombie);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemNext != resolvedEntity);
                workItem = Memory.readInt32(typeDirectory, 80);
            }
            Memory.writeInt32(typeDirectory, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(typeDirectory);
            }
            computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
            workItemAlt = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
            Memory.writeFloat32(zombie, 164, workItemAlt);
            computedMetricAux = BoardEntity.playSound(zombie, "Play_FoodApply", 0.0, computedMetricAlt);
            result = computedMetricAux;
        }
        return result;
    }

    static computePlantFoodDuration(zombie, target, context, options) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, isMatch = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, targetX = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0, resolvedEntityAux = 0, computedMetric = 0, computedMetricNext = 0, workItemAux = 0;
        let currentTime = 0.0, currentTimeNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        PlantMelonpult.playFoodApplySound(zombie);
        targetX = target;
        resolvedEntityNext = zombie;
        resolvedEntityAlt = queryResultExtra;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(zombie + 312);
        workItemAlt = resolvedEntityAlt.facingDirection;
        shouldJumpStep52 = false;
        if ((workItemAlt & 1) == 0) {
            if ((workItemAlt >> 1) != 0) {
                shouldJumpStep52 = true;
            }
        } else if (Memory.readInt64(resolvedEntityAlt, 104) != 0) {
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
            BoardEntity.playSound(zombie, (resolvedEntityAlt + 96), 0.0);
        }
        let queryResultFifth = (Memory.readInt64(zombie, 128)).configureSpawnedProjectile();
        resolvedEntityAlt = queryResultFifth;
        computedMetric = entityWeakRefFifth;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep20 = false;
        shouldJumpStep27 = false;
        shouldJumpStep39 = false;
        shouldJumpStep46 = false;
        shouldJumpStep51 = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep29 = false;
            shouldJumpStep45 = false;
            shouldJumpStep50 = false;
            stepGuard: {
                shouldJumpStep28 = false;
                if (resolvedEntityAlt >= 1) {
                    timeMgr = TimeManager.getInstance();
                    workItem = timeMgr;
                    timeMgr = zombie + 280;
                    currentTime = workItem.currentTime;
                    resolvedEntityAux = WeakRef.resolve(zombie + 280);
                    queryResult = resolvedEntityAux.isShadowPowered(resolvedEntityAlt);
                    Memory.writeFloat32(zombie, 212, (currentTime + queryResult));
                    resolvedEntityNext = WeakRef.resolve(timeMgr);
                    WeakRef.copy(local_m60, target);
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m58 = 0;
                    result = local_m60 + 8;
                    workItemAlt = target + 8;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    resolvedEntityNext = workItemAux;
                    shouldJumpStep28 = true;
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
                shouldJumpStep44 = false;
                shouldJumpStep49 = false;
                if (!shouldJumpStep29) {
                    timeMgr = queryResultSixth;
                    resolvedEntityAlt = WeakRef.resolve(zombie + 280);
                    queryResultNext = timeMgr.isShadowPowered(0);
                    timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetricAlt = queryResultNext;
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemNext = timeMgr;
                    currentTimeNext = workItemNext.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeFloat32(zombie, 212, ((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)));
                    queryResultSeventh = ObjectIdManager.getInstance(((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)), (currentTime + currentTimeNext));
                    ObjectIdManager.lookupHandle(queryResultSeventh, resolvedEntityAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntityNext = queryResultSeventh;
                    stepGuardSecond: {
                        if ((isMatch & 1) == 0) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                            queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                            result = queryResultEighth;
                            if (result != 0) {
                                queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                resolvedEntityNext = queryResultNinth;
                                break stepGuardSecond;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.copy(entityWeakRefSixth, target);
                    localDataNext = 0;
                    localDataSlot13 = 0;
                    result = entityWeakRefSixth + 8;
                    workItemAlt = target + 8;
                    computedMetricNext = Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 288);
                    shouldJumpStep48 = false;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    } else {
                        resolvedEntityAlt = Memory.readInt64(target, 16);
                        if (resolvedEntityAlt >= -16) break stepGuardThird;
                        timeMgr = target.positionX;
                        shouldJumpStep47 = false;
                        if (resolvedEntityAlt < 23) {
                            localDataSlot13 = resolvedEntityAlt << 1;
                            resolvedEntityAux = result + 1;
                            if (resolvedEntityAlt != 0) {
                                shouldJumpStep47 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                            localDataSlot13 = ((resolvedEntityAlt + 16) & 18446744073709551600) | 1;
                            resolvedEntityAux = allocatedBufferNext;
                            computedMetric = entityWeakRefFifth;
                            Memory.copy(resolvedEntityAux, timeMgr, resolvedEntityAlt);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Memory.writeUint8(resolvedEntityAux + resolvedEntityAlt, 0);
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeBlock128(computedMetric + 140, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefFifth + 128, Memory.readBlock128(target + 40));
                        WeakRef.copy(entityWeakRefFifth, context);
                        localDataSlot12 = 0;
                        localDataSlot11 = 0;
                        result = entityWeakRefFifth + 8;
                        workItemAlt = context + 8;
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        shouldJumpFifth = false;
                        shouldJumpStep43 = false;
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                        } else {
                            targetX = Memory.readInt64(context, 16);
                            if (targetX >= -16) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep42 = false;
                            if (!shouldJumpFifth) {
                                resolvedEntityAlt = context.positionX;
                                shouldJumpStep41 = false;
                                if (targetX < 23) {
                                    localDataSlot11 = targetX << 1;
                                    timeMgr = result + 1;
                                    if (targetX != 0) {
                                        shouldJumpStep41 = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    localDataSlot11 = ((targetX + 16) & 18446744073709551600) | 1;
                                    timeMgr = allocatedBufferAlt;
                                    Memory.copy(timeMgr, resolvedEntityAlt, targetX);
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(timeMgr + targetX, 0);
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.writeBlock128(entityWeakRefFifth + 52, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(entityWeakRefFifth + 40, Memory.readBlock128(context + 40));
                                WeakRef.copy(entityWeakRefExtra, options);
                                localDataEighth = 0;
                                localDataSeventh = 0;
                                result = entityWeakRefExtra + 8;
                                workItemAlt = options + 8;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                } else {
                                    resolvedEntity = Memory.readInt64(options, 16);
                                    if (resolvedEntity >= -16) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        targetX = options.positionX;
                                        shouldJumpStep40 = false;
                                        if (resolvedEntity < 23) {
                                            localDataSeventh = resolvedEntity << 1;
                                            resolvedEntityAlt = result + 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                                Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                                Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                                FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefFifth);
                                                WeakRef.clear();
                                                queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                return queryResultAux;
                                            }
                                        }
                                        if (!shouldJumpStep40) {
                                            allocatedBufferAux = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            resolvedEntityAlt = allocatedBufferAux;
                                        }
                                        Memory.copy(resolvedEntityAlt, targetX, resolvedEntity);
                                        Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                    Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                    FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefFifth);
                                    WeakRef.clear();
                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                    return queryResultAux;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
            }
            if (shouldJumpStep50) {
                shouldJumpStep51 = true;
            }
            if (!shouldJumpStep51) {
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    enterBranchStep30 = Boolean(shouldJumpStep29);
                    if (!enterBranchStep30) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep19 = false;
                        shouldJumpStep26 = false;
                    }
                    shouldJumpStep38 = false;
                    if (enterBranchStep30 || (!shouldJumpSeventh)) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            shouldJumpStep18 = false;
                            shouldJumpStep25 = false;
                        }
                        shouldJumpStep37 = false;
                        if (enterBranchStep31 || (!shouldJumpThird)) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                timeMgr = Memory.readInt64(target, 16);
                                shouldJumpStep9 = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep17 = false;
                                shouldJumpStep24 = false;
                            }
                            shouldJumpStep36 = false;
                            if (enterBranchStep32 || (timeMgr < -16)) {
                                skipSectionStep33 = Boolean(enterBranchStep32);
                                if (!skipSectionStep33) {
                                    resolvedEntityAux = target.positionX;
                                }
                                shouldJumpStep35 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep34 = false;
                                    if (timeMgr < 23) {
                                        local_m58 = timeMgr << 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = result + 1;
                                        if (timeMgr != 0) {
                                            shouldJumpStep34 = true;
                                        }
                                    } else {
                                        allocatedBufferExtra = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                                        local_m50 = timeMgr;
                                        local_m48 = allocatedBufferExtra;
                                        local_m58 = ((timeMgr + 16) & 18446744073709551600) | 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = allocatedBufferExtra;
                                        Memory.copy(computedMetric, resolvedEntityAux, timeMgr);
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                                if (!shouldJumpStep36) {
                                    if (!skipSectionStep33) {
                                        Memory.writeUint8(computedMetric + timeMgr, 0);
                                    }
                                    if (!skipSectionStep33) {
                                        computedMetric = entityWeakRefFifth;
                                    }
                                    skipSectionStep33 = false;
                                    Memory.writeBlock128(entityWeakRefNext + 140, Memory.readBlock128(target + 52));
                                    Memory.writeBlock128(entityWeakRefNext + 128, Memory.readBlock128(target + 40));
                                    WeakRef.copy(entityWeakRefNext, context);
                                    localDataSixth = 0;
                                    localDataFifth = 0;
                                    result = entityWeakRefNext + 8;
                                    workItemAlt = context + 8;
                                    computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                                    workItemAux = entityWeakRefNext;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep23 = false;
                                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                    } else {
                                        targetX = Memory.readInt64(context, 16);
                                        if (targetX >= -16) {
                                            shouldJumpStep11 = true;
                                        }
                                        shouldJumpStep22 = false;
                                        if (!shouldJumpStep11) {
                                            timeMgr = context.positionX;
                                            shouldJumpStep21 = false;
                                            if (targetX < 23) {
                                                localDataFifth = targetX << 1;
                                                resolvedEntityAux = result + 1;
                                                if (targetX != 0) {
                                                    shouldJumpStep21 = true;
                                                }
                                            } else {
                                                allocatedBufferFifth = Memory.allocate((targetX + 16) & 18446744073709551600);
                                                localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                                                resolvedEntityAux = allocatedBufferFifth;
                                                computedMetric = entityWeakRefFifth;
                                                Memory.copy(resolvedEntityAux, timeMgr, targetX);
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                Memory.writeUint8(resolvedEntityAux + targetX, 0);
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                    if (!shouldJumpStep24) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep16 = false;
                                        if (!shouldJumpStep12) {
                                            Memory.writeBlock128(workItemAux + 52, Memory.readBlock128(context + 52));
                                            Memory.writeBlock128(workItemAux + 40, Memory.readBlock128(context + 40));
                                            WeakRef.copy(entityWeakRef, options);
                                            localDataAux = 0;
                                            localDataAlt = 0;
                                            result = entityWeakRef + 8;
                                            workItemAlt = options + 8;
                                            workItemAux = resolvedEntityNext;
                                            shouldJumpEighth = false;
                                            shouldJumpStep15 = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                            } else {
                                                resolvedEntity = Memory.readInt64(options, 16);
                                                if (resolvedEntity >= -16) {
                                                    shouldJumpEighth = true;
                                                }
                                                shouldJumpStep14 = false;
                                                if (!shouldJumpEighth) {
                                                    targetX = options.positionX;
                                                    shouldJumpStep13 = false;
                                                    if (resolvedEntity < 23) {
                                                        localDataAlt = resolvedEntity << 1;
                                                        timeMgr = result + 1;
                                                        if (resolvedEntity != 0) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    } else {
                                                        allocatedBufferSixth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                        localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                        timeMgr = allocatedBufferSixth;
                                                        Memory.copy(timeMgr, targetX, resolvedEntity);
                                                    }
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        Memory.writeUint8(timeMgr + resolvedEntity, 0);
                                                    }
                                                }
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Memory.writeBlock128(computedMetric + 228, Memory.readBlock128(options + 52));
                                                    Memory.writeBlock128(computedMetric + 216, Memory.readBlock128(options + 40));
                                                    FunctionPointer.invoke(localData)(localDataExtra, (resolvedEntityAlt), local_m60, entityWeakRefNext, entityWeakRef);
                                                    WeakRef.clear(entityWeakRef);
                                                    WeakRef.clear(entityWeakRefNext);
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                    }
                                                    WeakRef.clear();
                                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                    return queryResultAux;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (!shouldJumpStep12) {
                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                            if (!skipSectionStep10) {
                                                RuntimeError.throwLengthError();
                                            }
                                        }
                                        if (!skipSectionStep10) {
                                            RuntimeError.throwLengthError();
                                        }
                                        skipSectionStep10 = false;
                                        RuntimeError.throwLengthError();
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                        if (!shouldJumpStep38) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                RuntimeError.throwLengthError();
            }
        }
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError();
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError();
    }

    static processFrameworkStepFourth(zombie, target, context) {
        let workItemExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, targetXNext = 0, workItemAux = 0;
        let targetXAlt = 0, entityWeakRefNext = 0;
        let targetXAux = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + target;
        targetXAlt = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        targetX = zombie.positionX;
        workItem = targetXAux;
        workItemNext = zombie + 24;
        workItemAlt = zombie;
        entityWeakRef = Memory.readInt64((zombie + 24) + 8);
        targetXNext = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        if (((Memory.readInt64(workItemNext, 8) - targetX) >> 3) < workItem) {
            Engine.executeHelperVariant43(zombie, (workItem - targetXNext));
        } else {
            if ((workItemExtra & 6) == 2) {
                workItemAux = targetX + (workItem << 3);
                if (workItemAux != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 32, workItemAux);
            }
        }
        targetX = Memory.readInt64(zombie, 8);
        if (targetX != Memory.readInt64(zombie, 16)) {
            Memory.writeInt32(targetX, (targetXNext));
            Memory.writeInt64(zombie, 8, (targetX + 4));
        } else {
            Engine.executeHelperVariant749(zombie, targetXAlt);
        }
        workItemAlt = context.renderScale;
        entityWeakRef = context + 80;
        if (workItemAlt != entityWeakRef) {
            targetXNext = 0;
            workItemAux = 2863311531;
            do {
                Engine.executeHelperVariant731(entityWeakRefNext, Memory.readInt32(context), (((workItemAlt - Memory.readInt64(context, 8)) >> 4) * (workItemAux)), workItemAlt.positionX);
                WeakRef.assign((Memory.readInt64(zombie) + (((targetXNext) + targetXAlt) << 3)), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = Memory.readInt64(workItemAlt, 8);
                targetXNext = (targetXNext) + 1;
            } while (workItemAlt != entityWeakRef);
        }
        return targetXAlt;
    }

}
