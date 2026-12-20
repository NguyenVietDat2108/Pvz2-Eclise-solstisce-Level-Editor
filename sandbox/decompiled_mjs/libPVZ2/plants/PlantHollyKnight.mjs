/**
 * PlantHollyKnight extends PlantFramework
 * Hierarchy: PlantHollyKnight -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHollyKnight extends PlantFramework {
    constructor() {
        super();
        this.lastAttack = null;
        this.numCharges = null;
        this.damagePhase = null;
        this.hasTarget = null;
        this.target = null;
        this.launcherComponent = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantHollyKnight._cachedRtClass) {
            PlantHollyKnight._cachedRtClass = RtClass.create("PlantHollyKnight", PlantFramework.getStaticClass());
            PlantHollyKnight.registerReflection();
        }
        return PlantHollyKnight._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHollyKnight.ClassDescriptor;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.launcherComponent);
                WeakRef.clear(this.target);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.launcherComponent);
        WeakRef.clear(this.target);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHollyKnight.ClassDescriptor;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.launcherComponent);
                WeakRef.clear(this.target);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.launcherComponent);
        WeakRef.clear(this.target);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        this.damagePhase = -1;
        this.lastAttack = BitUtils.toInt32Bits(timeMgr.curTime);
        let props = this.getProps();
        this.numCharges = Memory.readInt32(props, 520);
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeInt32(animRig, 1060, ((Memory.readInt64(props, 544) - Memory.readInt64(props, 536)) >> 6));
        result = this.plant;
        if ((Memory.readInt32(result, 156)) == 1) {
            return result;
        }
        Memory.writeInt32(result, 156, 1);
        let animRigNext = Plant.getAnimRig(result);
        return animRigNext.playWalkAnim();
    }

    onPlantStateUpdated() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.launcherComponent, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.launcherComponent;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        result = queryResultExtra;
        if (resolvedEntity != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResultFifth = WeakRef.clear(entityWeakRefNext);
            result = queryResultFifth;
        }
        return result;
    }

    onPlantStateExited() {
        let props = this.getProps();
        this.numCharges = Memory.readInt32(props, 520);
        let animRig = Plant.getAnimRig(this.plant);
        PlantHollyKnight.processHollyKnightStepFourth(animRig, (Memory.readInt32(props, 520)));
        return this.processHollyKnightStepFifth();
    }

    executeMeleeOrSpecialAction() {
        let workItemAlt = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRefNext = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = Memory.readInt32(this.plant + 156);
            workItemNext = this.plant;
            stepGuard: {
                if (workItem != 12) {
                    if ((workItem) != 11) break stepGuard;
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime <= Memory.readFloat32(workItemNext, 204)) break stepGuard;
                    this.getAsPlantAnimRig_HollyKnight(12);
                    workItemNext = this.plant;
                } else {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > Memory.readFloat32(workItemNext, 204)) {
                        if ((Memory.readInt32(workItemNext, 156)) != 13) {
                            Memory.writeInt32(workItemNext, 156, 13);
                        }
                    }
                }
            }
            computedMetric = this.lastAttack;
            timeMgr = WeakRef.resolve(workItemNext + 312);
            workItemAlt = timeMgr;
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemAlt, 152)) + 280);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
            if ((computedMetric + computedMetricNext) <= timeMgr.curTime) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
                timeMgr = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAlt = this.isUndergroundOrLowPlant(2);
                queryResultAux = PlantHollyKnight.processHollyBarrierLeafStepTertiary(this.plant, 2, (Memory.readFloat32(timeMgr, 516)), queryResultAlt, Memory.readFloat32(timeMgr, 516));
                this.lastAttack = Memory.readFloat32((Memory.readInt64(timeMgr, 152)) + 280) + this.lastAttack;
                result = queryResultAux;
                if ((result & 1) != 0) {
                    queryResultExtra = this.getEffect_PopAnim();
                    result = queryResultExtra;
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultFifth = 0, randomRoll = 0, randomRollNext = 0, queryResultSixth = 0, queryResultSeventh = 0, animRig = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false;
        let workItem = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0, workItemAux = 0, allocatedBufferAlt = 0, workItemExtra = 0, workItemFifth = 0, allocatedBufferAux = 0, queryResultAlt = 0, isMatch = 0, workItemSixth = 0, queryResultAux = 0, props = 0, queryResultExtra = 0;
        let result = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, gridCoords = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, gridCoordsNext = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRef = 0, localDataSlot14 = 0;
        let propsNext = this.getProps();
        localDataSlot12 = 0;
        localDataSlot13 = 0;
        Memory.writeBlock128(localDataNinth, Memory.readBlock128((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088));
        Engine.executeHelperVariant192(localDataSlot12, 2, localDataNinth, -1, -1);
        workItemSeventh = localDataSlot12;
        workItemEighth = localDataSlot13 - localDataSlot12;
        workItemSlot13 = Memory.readInt32(propsNext, 452);
        if (((localDataSlot13 - workItemSeventh) >> 3) >= 1) {
            workItemSlot12 = (workItemEighth << 29) >> 32;
            resolvedEntity = ((workItemEighth << 29) >> 29) - 8;
            do {
                queryResultFifth = Engine.executeHelperVariant398(Memory.readInt64((workItemSeventh + (workItemSlot12 << 3)) - 8), 2189, this.plant);
                if ((queryResultFifth & 1) != 0) {
                    workItemSlot11 = localDataSlot12 + resolvedEntity;
                    resolvedEntityNext = (localDataSlot13 - ((localDataSlot12 + resolvedEntity) + 8)) >> 3;
                    if ((localDataSlot13 - (workItemSlot11 + 8)) != 0) {
                        Memory.move(workItemSlot11);
                    }
                    localDataSlot13 = workItemSlot11 + (resolvedEntityNext << 3);
                }
                shouldJumpStep37 = false;
                if (workItemSlot12 >= 2) {
                    workItemSeventh = localDataSlot12;
                    workItemSlot12 = workItemSlot12 - 1;
                    resolvedEntity = resolvedEntity - 8;
                    shouldJumpStep37 = true;
                }
            } while (shouldJumpStep37);
        }
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        if ((workItemSlot13) >= 1) {
            resolvedEntity = 0;
            computedMetric = -200.0;
            computedMetricNext = 0.015625;
            do {
                workItemSeventh = localDataSlot12;
                workItemEighth = (localDataSlot13 - localDataSlot12) >> 3;
                workItemNinth = localDataSlot13 - localDataSlot12;
                if (((localDataSlot13 - workItemSeventh) >> 3) >= 1) {
                    workItemNinth = ((workItemNinth << 29) >> 32) - 1;
                    workItemSlot11 = 0;
                    do {
                        workItemTenth = Memory.readInt64(workItemSeventh + (workItemNinth << 3));
                        if (!(workItemSlot11 != 0) || !((Math.floor((workItemTenth.positionX + computedMetric) * computedMetricNext)) >= (Math.floor((workItemSlot11.positionX + computedMetric) * computedMetricNext)))) {
                            workItemSlot11 = workItemTenth;
                        }
                        workItem = (workItemNinth + 1) > 1;
                        workItemNinth = workItemNinth - 1;
                    } while (workItem);
                    if (workItemSlot11 != 0) {
                        workItemSeventh = localDataTenth;
                        if (workItemSeventh < localDataSlot11) {
                            Memory.writeInt64(workItemSeventh, workItemSlot11);
                            localDataTenth = localDataTenth + 8;
                        } else {
                            Engine.executeHelperVariant195(localDataNinth, gridCoords);
                        }
                        workItemSeventh = localDataSlot12;
                        workItemEighth = (localDataSlot13 - localDataSlot12) >> 3;
                    }
                    if ((workItemEighth) >= 1) {
                        resolvedEntityNext = workItemEighth;
                        workItemSlot14 = ((workItemEighth << 32) >> 29) - 8;
                        do {
                            BoardEntity.getGridCoords(Memory.readInt64((workItemSeventh + (resolvedEntityNext << 3)) - 8), gridCoordsNext);
                            BoardEntity.getGridCoords(workItemSlot11, gridCoords);
                            if (gridCoords == gridCoordsNext) {
                                if (localDataFifth == localDataEighth) {
                                    workItemSlot12 = localDataSlot12 + workItemSlot14;
                                    workItemSlot15 = (localDataSlot13 - ((localDataSlot12 + workItemSlot14) + 8)) >> 3;
                                    if ((localDataSlot13 - (workItemSlot12 + 8)) != 0) {
                                        Memory.move(workItemSlot12);
                                    }
                                    localDataSlot13 = workItemSlot12 + (workItemSlot15 << 3);
                                }
                            }
                            shouldJumpStep36 = false;
                            if (resolvedEntityNext >= 2) {
                                workItemSeventh = localDataSlot12;
                                resolvedEntityNext = resolvedEntityNext - 1;
                                workItemSlot14 = workItemSlot14 - 8;
                                shouldJumpStep36 = true;
                            }
                        } while (shouldJumpStep36);
                    }
                }
                resolvedEntity = (resolvedEntity) + 1;
            } while (resolvedEntity < (workItemSlot13));
        }
        let propsAlt = this.getProps();
        gridCoords = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        workItemSlot11 = workItemSeventh - resolvedEntity;
        computedMetricNext = Memory.readFloat32(propsAlt, 460);
        shouldJumpStep35 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            shouldJumpStep15 = false;
            shouldJumpStep18 = false;
            enterBranchStep26 = false;
            enterBranchStep27 = false;
            shouldJumpStep34 = false;
            while (true) {
                shouldJumpStep33 = false;
                while (enterBranchStep27 || true) {
                    enterBranchStep28 = Boolean(enterBranchStep27);
                    shouldJumpStep32 = false;
                    if (enterBranchStep28 || (enterBranchStep26 || (workItemSlot11 != 0))) {
                        enterBranchStep29 = Boolean(enterBranchStep28);
                        shouldJumpStep31 = false;
                        if (!enterBranchStep29) {
                            if (enterBranchStep26) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                resolvedEntityNext = workItemSlot11 >> 3;
                                if ((resolvedEntityNext >> 61) != 0) break stepGuard;
                                allocatedBuffer = Memory.allocate(workItemSlot11);
                                localDataExtra = allocatedBuffer + (resolvedEntityNext << 3);
                                workItemSlot12 = allocatedBuffer;
                                if (workItemSlot11 < 1) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpThird = false;
                                shouldJumpStep14 = false;
                                shouldJumpStep17 = false;
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                        if (!shouldJumpStep32) {
                            if (enterBranchStep29 || (!shouldJumpFirst)) {
                                enterBranchStep30 = Boolean(enterBranchStep29);
                                if (!enterBranchStep30) {
                                    Memory.copy(workItemSlot12, resolvedEntity, workItemSlot11);
                                    localDataAux = workItemSlot12 + workItemSlot11;
                                    workItemSeventh = workItemSlot12 + workItemSlot11;
                                    if ((workItemSlot13) < 1) {
                                        shouldJumpStep17 = true;
                                    }
                                }
                                if (enterBranchStep30 || (!shouldJumpStep17)) {
                                    enterBranchStep27 = false;
                                    enterBranchStep26 = false;
                                    if (workItemSlot12 == workItemSeventh) {
                                        shouldJumpThird = true;
                                    }
                                    shouldJumpStep13 = false;
                                    if (!shouldJumpThird) {
                                        workItemSlot11 = this.launcherComponent;
                                        resolvedEntityNext = 0;
                                        workItemSlot15 = TimeMgr.ClassDescriptor;
                                        shouldJumpStep12 = false;
                                        do {
                                            entityWeakRef = 0;
                                            localDataSlot14 = (((workItemSeventh - workItemSlot12) << 29) >> 32) - 1;
                                            queryResult = RandomGenerator.getGlobal();
                                            randomRoll = RandomGenerator.nextInt(entityWeakRef, queryResult, entityWeakRef);
                                            (Memory.readInt64(localDataAlt + (randomRoll << 3))).canAdvanceGrowthOrChargeStage(computedMetricNext * ((resolvedEntityNext) + 1));
                                            Engine.executeHelperVariant277(localData);
                                            workItemSeventh = gridCoords;
                                            workItemEighth = localDataSixth;
                                            workItemSlot12 = randomRoll;
                                            resolvedEntity = Memory.readInt64(localDataAlt + (randomRoll << 3));
                                            workItemSlot16 = (resolvedEntityNext) + 1;
                                            computedMetric = computedMetricNext * ((resolvedEntityNext) + 1);
                                            stepGuardSecond: {
                                                if (workItemEighth != workItemSeventh) {
                                                    workItemNinth = localData;
                                                    workItemTenth = localDataNext;
                                                    do {
                                                        if ((workItemNinth) == (Memory.readInt32(workItemSeventh))) {
                                                            if ((workItemTenth) == (Memory.readInt32(workItemSeventh, 4))) break stepGuardSecond;
                                                        }
                                                        workItemSeventh = workItemSeventh + 8;
                                                    } while (workItemEighth != workItemSeventh);
                                                }
                                            }
                                            if (workItemEighth == workItemSeventh) {
                                                if ((localData & localDataNext) != -1) {
                                                    resolvedEntityNext = Memory.readInt64(workItemSlot14, 16);
                                                    if (resolvedEntityNext == 0) {
                                                        allocatedBufferNext = Memory.allocate(104);
                                                        Memory.fill(allocatedBufferNext, 0, 104);
                                                        Memory.writeInt64(workItemSlot14, 16, allocatedBufferNext);
                                                        Memory.writeInt64(allocatedBufferNext, workItemSlot15);
                                                        resolvedEntityNext = allocatedBufferNext;
                                                    }
                                                    workItemNext = resolvedEntityNext;
                                                    computedMetricAlt = Memory.readFloat32(workItemNext, 36);
                                                    resolvedEntityNext = WeakRef.resolve(workItemSlot11);
                                                    PlantHollyKnight.getStaticClassSecondary(resolvedEntityNext, localData, 1, (computedMetric + computedMetricAlt));
                                                    workItemSeventh = localDataSixth;
                                                    if (workItemSeventh != localDataSeventh) {
                                                        Memory.writeInt64(workItemSeventh, localData);
                                                        localDataSixth = workItemSeventh + 8;
                                                    } else {
                                                        Engine.executeHelperVariant134(gridCoords, localData);
                                                    }
                                                    workItemSeventh = localDataTenth;
                                                    workItemEighth = localDataNinth;
                                                    workItemNinth = localDataNinth;
                                                    if (workItemSeventh != workItemEighth) {
                                                        do {
                                                            shouldJumpStep20 = false;
                                                            if (Memory.readInt64(workItemEighth) != resolvedEntity) {
                                                                workItemEighth = workItemEighth + 8;
                                                                if (workItemSeventh != workItemEighth) {
                                                                    shouldJumpStep20 = true;
                                                                }
                                                            }
                                                        } while (shouldJumpStep20);
                                                        if (workItemSeventh != workItemEighth) {
                                                            workItemTenth = workItemEighth + 8;
                                                            if (workItemTenth != workItemSeventh) {
                                                                do {
                                                                    workItemNinth = Memory.readInt64(workItemTenth);
                                                                    if (workItemNinth != resolvedEntity) {
                                                                        Memory.writeInt64(workItemEighth, workItemNinth);
                                                                        workItemEighth = workItemEighth + 8;
                                                                    }
                                                                    workItemTenth = workItemTenth + 8;
                                                                } while (workItemSeventh != workItemTenth);
                                                                workItemSeventh = localDataTenth;
                                                                workItemNinth = localDataNinth;
                                                            }
                                                        }
                                                    }
                                                    resolvedEntity = workItemNinth + (workItemEighth - workItemNinth);
                                                    resolvedEntityNext = (workItemSeventh - ((workItemNinth + (workItemEighth - workItemNinth)) + 8)) >> 3;
                                                    if ((workItemSeventh - (resolvedEntity + 8)) != 0) {
                                                        Memory.move(resolvedEntity);
                                                    }
                                                    localDataTenth = resolvedEntity + (resolvedEntityNext << 3);
                                                    resolvedEntityNext = workItemSlot16;
                                                }
                                            }
                                            workItemAlt = workItemSlot12;
                                            workItemSlot12 = localDataAlt + (workItemSlot12 << 3);
                                            resolvedEntity = (localDataAux - ((localDataAlt + (workItemAlt << 3)) + 8)) >> 3;
                                            if ((localDataAux - (workItemSlot12 + 8)) != 0) {
                                                Memory.move(workItemSlot12);
                                            }
                                            localDataAux = workItemSlot12 + (resolvedEntity << 3);
                                            workItemSeventh = workItemSlot12 + (resolvedEntity << 3);
                                            if ((resolvedEntityNext) >= (workItemSlot13)) {
                                                shouldJumpStep12 = true;
                                                break;
                                            }
                                        } while (workItemSlot12 != workItemSeventh);
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                                if (!shouldJumpStep15) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                        break;
                    }
                    shouldJumpStep24 = false;
                    if (!shouldJumpStep18) {
                        skipSectionStep16 = Boolean(shouldJumpStep15);
                        if (!skipSectionStep16) {
                            enterBranchFifth = Boolean(shouldJumpFourth);
                        }
                        if (!skipSectionStep16) {
                            if (!enterBranchFifth) {
                                skipSectionSecond = Boolean(shouldJumpFirst);
                            }
                        }
                        if (!skipSectionStep16) {
                            if (!enterBranchFifth) {
                                if (!skipSectionSecond) {
                                    workItemSeventh = 0;
                                }
                            }
                        }
                        if (!skipSectionStep16) {
                            if (!enterBranchFifth) {
                                if (!skipSectionSecond) {
                                    workItemSlot12 = 0;
                                }
                            }
                        }
                        shouldJumpStep23 = false;
                        if (!skipSectionStep16) {
                            shouldJumpStep22 = false;
                            if (!enterBranchFifth) {
                                shouldJumpStep21 = false;
                                if (!skipSectionSecond) {
                                    if ((workItemSlot13) >= 1) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                    }
                    if (shouldJumpStep24) {
                        enterBranchStep26 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                    break;
                }
                shouldJumpStep25 = false;
                repeatStep19: while (true) {
                    if (!skipSectionStep16) {
                        if (!enterBranchFifth) {
                            if (!skipSectionSecond) {
                                resolvedEntityNext = 0;
                            }
                        }
                    }
                    skipSectionStep16 = false;
                    enterBranchStep9 = false;
                    while (true) {
                        if (enterBranchStep9 || (!enterBranchFifth)) {
                            enterBranchStep10 = Boolean(enterBranchStep9);
                            if (enterBranchStep10 || (!skipSectionSecond)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11 && ((resolvedEntityNext) >= (workItemSlot13))) {
                                } else {
                                    enterBranchStep9 = false;
                                    workItemSeventh = localDataTenth;
                                    workItemSlot11 = this.launcherComponent;
                                    workItemSlot15 = TimeMgr.ClassDescriptor;
                                    do {
                                        workItemEighth = localDataNinth;
                                        shouldJumpSeventh = false;
                                        if (workItemEighth != workItemSeventh) {
                                            entityWeakRef = 0;
                                            localDataSlot14 = (((workItemSeventh - workItemEighth) << 29) >> 32) - 1;
                                            queryResultNext = RandomGenerator.getGlobal();
                                            randomRollNext = RandomGenerator.nextInt(entityWeakRef, queryResultNext, entityWeakRef);
                                            (Memory.readInt64(localDataAlt + (randomRollNext << 3))).canAdvanceGrowthOrChargeStage(computedMetricNext * ((resolvedEntityNext) + 1));
                                            Engine.executeHelperVariant277(localData);
                                            workItemSlot12 = randomRollNext;
                                            resolvedEntity = Memory.readInt64(workItemSlot14, 16);
                                            workItemAux = resolvedEntityNext;
                                            resolvedEntityNext = (resolvedEntityNext) + 1;
                                            computedMetric = computedMetricNext * ((workItemAux) + 1);
                                            if (resolvedEntity == 0) {
                                                allocatedBufferAlt = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAlt, 0, 104);
                                                Memory.writeInt64(workItemSlot14, 16, allocatedBufferAlt);
                                                Memory.writeInt64(allocatedBufferAlt, workItemSlot15);
                                                resolvedEntity = allocatedBufferAlt;
                                            }
                                            workItemExtra = resolvedEntity;
                                            computedMetricAlt = Memory.readFloat32(workItemExtra, 36);
                                            resolvedEntity = WeakRef.resolve(workItemSlot11);
                                            PlantHollyKnight.getStaticClassSecondary(resolvedEntity, localData, 1, (computedMetric + computedMetricAlt));
                                            workItemFifth = workItemSlot12;
                                            workItemSlot12 = localDataNinth + (workItemSlot12 << 3);
                                            resolvedEntity = (localDataTenth - ((localDataNinth + (workItemFifth << 3)) + 8)) >> 3;
                                            if ((localDataTenth - (workItemSlot12 + 8)) != 0) {
                                                Memory.move(workItemSlot12);
                                            }
                                            localDataTenth = workItemSlot12 + (resolvedEntity << 3);
                                            workItemSeventh = workItemSlot12 + (resolvedEntity << 3);
                                            if ((resolvedEntityNext) < (workItemSlot13)) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                    } while (shouldJumpSeventh);
                                }
                            }
                        }
                        if (enterBranchFifth || (!skipSectionSecond)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            do {
                                if (!enterBranchSixth) {
                                    if ((resolvedEntityNext) < (workItemSlot13)) {
                                        workItemSlot11 = this.launcherComponent;
                                        workItemSlot14 = TimeMgr.ClassDescriptor;
                                        do {
                                            workItemSlot12 = Memory.readInt64(resolvedEntity, 16);
                                            if (workItemSlot12 == 0) {
                                                allocatedBufferAux = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAux, 0, 104);
                                                Memory.writeInt64(resolvedEntity, 16, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, workItemSlot14);
                                                workItemSlot12 = allocatedBufferAux;
                                            }
                                            queryResultAlt = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResultAlt, workItemSlot11, entityWeakRef);
                                            isMatch = WeakRef.isNull(entityWeakRef);
                                            workItemSixth = workItemSlot12;
                                            workItemSlot12 = queryResultAlt;
                                            computedMetric = Memory.readFloat32(workItemSixth, 36);
                                            stepGuardThird: {
                                                if ((isMatch & 1) == 0) {
                                                    queryResultAux = WeakRef.getTableId(entityWeakRef);
                                                    queryResultSixth = ObjectIdManager.getTable(workItemSlot12, queryResultAux);
                                                    result = queryResultSixth;
                                                    if (result != 0) {
                                                        queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                                        workItemSlot12 = queryResultSeventh;
                                                        break stepGuardThird;
                                                    }
                                                }
                                                workItemSlot12 = 0;
                                            }
                                            WeakRef.clear(entityWeakRef, (computedMetricNext * ((resolvedEntityNext) + 1)));
                                            PlantHollyKnight.getStaticClassSecondary(workItemSlot12, localData, 1, ((computedMetricNext * ((resolvedEntityNext) + 1)) + computedMetric));
                                            resolvedEntityNext = (resolvedEntityNext) + 1;
                                        } while (resolvedEntityNext < (workItemSlot13));
                                    }
                                    Engine.executeHelperVariant576(this.plant);
                                    props = this.getProps();
                                    this.numCharges = Memory.readInt32(props, 520);
                                    animRig = Plant.getAnimRig(this.plant);
                                    PlantHollyKnight.processHollyKnightStepFourth(animRig, (Memory.readInt32(props, 520)));
                                    super.activatePlantFood();
                                    this.getAsPlantAnimRig_HollyKnight(11);
                                    result = localDataAlt;
                                    if (result != 0) {
                                        localDataAux = result;
                                        Memory.release(result);
                                    }
                                    result = gridCoords;
                                    if (result != 0) {
                                        localDataSixth = result;
                                        Memory.release(result);
                                    }
                                    result = localDataNinth;
                                    if (result != 0) {
                                        localDataTenth = result;
                                        Memory.release(result);
                                    }
                                    result = localDataSlot12;
                                    if (result != 0) {
                                        localDataSlot13 = result;
                                        queryResultExtra = Memory.release(result);
                                        result = queryResultExtra;
                                    }
                                    return result;
                                }
                                resolvedEntityNext = 0;
                            } while (0 >= (workItemSlot13));
                        }
                        shouldJumpEighth = false;
                        if (!skipSectionSecond) {
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            enterBranchStep9 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionSecond = false;
                    workItemSeventh = workItemSlot12;
                    if ((workItemSlot13) >= 1) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    continue repeatStep19;
                    break;
                }
                if (shouldJumpStep25) {
                    enterBranchStep27 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep34) {
                shouldJumpStep35 = true;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, damageInfoNext = 0;
        DamageInfo.initialize(damageInfoNext);
        if (workItemNext != 0) {
            workItem = localDataExtra;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataAux;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            Memory.release(result);
        }
        this.processHollyKnightStepFifth();
        let queryResult = DamageInfo.initialize(outResult, damageInfo);
        return queryResult;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, animRig = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItemFifth = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
        workItemSeventh = workItemEighth;
        if (workItemSeventh >= 9) {
            result = workItemFifth;
            workItemNext = workItemSeventh;
            workItemAlt = workItemFifth;
            workItemAux = "plantfood";
            workItemSixth = workItemFifth + workItemSeventh;
            do {
                shouldJumpStep10 = false;
                stepGuard: {
                    shouldJumpStep9 = false;
                    if ((workItemNext - 8) != 0) {
                        queryResultNext = Memory.findByte(result, 112);
                        result = queryResultNext;
                        workItemExtra = queryResultNext;
                        shouldJumpEighth = false;
                        if (result != 0) {
                            queryResultAlt = Memory.compare(workItemExtra, workItemAux, 9);
                            result = queryResultAlt;
                            shouldJumpSeventh = false;
                            if (result != 0) {
                                result = workItemExtra + 1;
                                workItemNext = workItemSixth - (workItemExtra + 1);
                                if ((workItemSixth - result) >= 9) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (workItemExtra != workItemSixth) {
                                    if ((workItemExtra - workItemFifth) != -1) {
                                        return this.getAsPlantAnimRig_HollyKnight(11);
                                    }
                                }
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
            } while (shouldJumpStep10);
            stepGuardSecond: {
                if (workItemSeventh > 13) {
                    result = workItemAlt;
                    workItemNext = workItemSeventh;
                    workItemAux = "plantfood_loop";
                    do {
                        shouldJumpSixth = false;
                        if ((workItemNext - 13) != 0) {
                            queryResultAux = Memory.findByte(result, 112);
                            result = queryResultAux;
                            workItemExtra = queryResultAux;
                            shouldJumpFifth = false;
                            if (result != 0) {
                                queryResultExtra = Memory.compare(workItemExtra, workItemAux, 14);
                                result = queryResultExtra;
                                shouldJumpFourth = false;
                                if (result != 0) {
                                    result = workItemExtra + 1;
                                    workItemNext = workItemSixth - (workItemExtra + 1);
                                    if ((workItemSixth - result) > 13) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (((((workItemExtra - workItemFifth) != -1) & (workItemExtra != workItemSixth)) & 1) != 0) {
                                        return result;
                                    }
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    } while (shouldJumpSixth);
                }
            }
            if (workItemSeventh >= 13) {
                workItemAux = "plantfood_end";
                do {
                    shouldJumpThird = false;
                    if ((workItemSeventh - 12) != 0) {
                        queryResultFifth = Memory.findByte(workItemAlt, 112);
                        result = queryResultFifth;
                        workItemAlt = queryResultFifth;
                        shouldJumpSecond = false;
                        if (result != 0) {
                            queryResultSixth = Memory.compare(workItemAlt, workItemAux, 13);
                            result = queryResultSixth;
                            shouldJumpFirst = false;
                            if (result != 0) {
                                workItem = workItemAlt;
                                workItemAlt = workItemAlt + 1;
                                workItemSeventh = workItemSixth - (workItem + 1);
                                if ((workItemSixth - workItemAlt) >= 13) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    return result;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemAlt != workItemSixth) {
                                    if ((workItemAlt - workItemFifth) != -1) {
                                        animRig = Plant.getAnimRig(this.plant);
                                        queryResult = animRig.playWalkAnim();
                                        Memory.writeInt32(this.plant + 156, 1);
                                        result = queryResult;
                                    }
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                } while (shouldJumpThird);
            }
        }
        return result;
    }

    handleVirtualFrameworkStepVariant14() {
        let rtClass = 0, queryResult = 0;
        let entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, computedMetric = 0, localDataAux = 0;
        let isMatch = WeakRef.isValid(this.launcherComponent);
        entityWeakRef = this.launcherComponent;
        resolvedEntity = this;
        if ((isMatch & 1) == 0) {
            rtClass = PlantHollyKnight.getStaticClass();
            queryResult = Board.createBoardEffect(rtClass, 65, 1);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
        }
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        localDataNext = Sexy_Delegate2wRet_bool_Sexy_SexyVector3_PlantLauncherProps_const.ClassDescriptor;
        localData = Sexy_Delegate2_Projectile_PlantLauncherProps_const.ClassDescriptor;
        Memory.writeBlock128(localDataAlt + 8, simd_insert_u64(0.0, 0, PlantHollyKnight.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate0wRet_bool.ClassDescriptor;
        Memory.writeBlock128(localDataAlt + 104, simd_insert_u64(0.0, 0, PlantHollyKnight.staticDescriptorSecondary));
        localDataAux = Sexy_Delegate0wRet_bool.ClassDescriptor;
        Memory.writeBlock128(localDataAlt + 56, simd_insert_u64(0.0, 0, PlantHollyKnight.staticDescriptorTertiary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        PlantHollyKnight.processBoomFlowerStep(resolvedEntityNext, this.plant, localDataAux, computedMetric, localDataAlt, localDataNext, localData);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        StringUtils.assign((resolvedEntity + 280), "POPANIM_EFFECTS_HOLLY_RETICLE", 29);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResultNext = PlantHollyKnight.processBoomFlowerStepSecondary(entityWeakRef);
        return queryResultNext;
    }

    static getStaticClass() {
        if (!ComponentPlantLauncher._cachedRtClass) {
            ComponentPlantLauncher._cachedRtClass = RtClass.create("ComponentPlantLauncher", PlantFramework.getStaticClass());
            ComponentPlantLauncher.registerReflection();
        }
        return ComponentPlantLauncher._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentPlantLauncher", 304);
        }
    }

    static processBoomFlowerStep(zombie, target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 32), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeBlock128(zombie + 156, Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 144, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 176, context.gridCol);
        Memory.writeBlock128(zombie + 60, Memory.readBlock128(options + 20));
        Memory.writeBlock128(zombie + 48, Memory.readBlock128(options + 8));
        Memory.writeInt64(zombie, 80, options.gridCol);
        Memory.writeBlock128(zombie + 108, Memory.readBlock128(workItem + 20));
        Memory.writeBlock128(zombie + 96, Memory.readBlock128(workItem + 8));
        Memory.writeInt64(zombie, 128, workItem.gridCol);
        Memory.writeBlock128(zombie + 252, Memory.readBlock128(workItemNext + 20));
        Memory.writeBlock128(zombie + 240, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64(zombie, 272, workItemNext.gridCol);
        Memory.writeBlock128(zombie + 204, Memory.readBlock128(workItemAlt + 20));
        Memory.writeBlock128(zombie + 192, Memory.readBlock128(workItemAlt + 8));
        Memory.writeInt64(zombie, 224, workItemAlt.gridCol);
        return queryResult;
    }

    static getStaticClassSecondary() {
        if (!PlantLauncherSubSystem._cachedRtClass) {
            PlantLauncherSubSystem._cachedRtClass = RtClass.create("PlantLauncherSubSystem", PlantFramework.getStaticClass());
            PlantLauncherSubSystem.registerReflection();
        }
        return PlantLauncherSubSystem._cachedRtClass;
    }

    static processHollyKnightStep(zombie) {
        let computedMetric = {};
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let localData = 0;
        PlantHollyKnight.processHollyKnightStepSecondary(computedMetric);
        entityWeakRefNext = zombie.positionX;
        if (entityWeakRefNext < (zombie.positionZ)) {
            WeakRef.copyHandle(entityWeakRefNext, computedMetric);
            WeakRef.copyHandle((entityWeakRefNext + 8), (computedMetric + 8));
            WeakRef.copyHandle((entityWeakRefNext + 16), (computedMetric + 16), computedMetric);
            Memory.writeBlock128(entityWeakRefNext + 24, Memory.readBlock128(localData));
            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
            entityWeakRef = computedMetric + 8;
            entityWeakRefNext = computedMetric;
            entityWeakRefAlt = computedMetric + 16;
        } else {
            PlantHollyKnight.processHollyKnightStepTertiary((zombie + 16), computedMetric);
            entityWeakRef = computedMetric + 8;
            entityWeakRefNext = computedMetric;
            entityWeakRefAlt = computedMetric + 16;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processBoomFlowerStepSecondary(zombie) {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0;
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PlantHollyKnight.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 32));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 6, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        localDataAlt = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantHollyKnight.staticDescriptorSecondary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataAlt);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantLauncherEntry", 40);
        }
    }

    static processHollyKnightStepSecondary(zombie, target, context, options, duration) {
        let entityWeakRefAlt = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(zombie);
        WeakRef.initEmpty(zombie + 8);
        WeakRef.initEmpty(zombie + 16);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeInt64(zombie, 28, Memory.readInt64(context));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 32));
        WeakRef.assign((zombie + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (target + 32));
        workItem = options;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 312));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(resolvedEntity, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRefAlt);
        Memory.writeInt32(zombie, 36, (workItem));
        return queryResultNext;
    }

    static processHollyKnightStepTertiary(zombie, target) {
        let allocatedBuffer = 0, computedMetricExtra = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 14757395258967641293;
        workItemAlt = target;
        workItemAux = 461168601842738790;
        entityWeakRef = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (230584300921369394)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 2)) << 3);
                workItemNext = allocatedBuffer;
            }
            WeakRef.copyHandle((workItemNext + (entityWeakRef * 40)), target);
            WeakRef.copyHandle(((workItemNext + (entityWeakRef * 40)) + 8), (target + 8));
            computedMetricExtra = WeakRef.copyHandle(((workItemNext + (entityWeakRef * 40)) + 16), (target + 16));
            Memory.writeBlock128((workItemNext + (entityWeakRef * 40)) + 24, Memory.readBlock128(target + 24));
            result = computedMetricExtra;
            computedMetricAlt = workItemNext + (entityWeakRef * 40);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (entityWeakRef * 40)) + 40;
            workItemExtra = 40;
            entityWeakRef = Memory.readInt64(zombie);
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = Engine.executeHelperVariant182((computedMetricAlt - 40), (workItemAlt - 40));
                    result = queryResult;
                    computedMetricAlt = computedMetricAlt - 40;
                    workItemAlt = workItemAlt - 40;
                } while (entityWeakRef != workItemAlt);
                workItemAlt = Memory.readInt64(zombie);
                entityWeakRef = Memory.readInt64(zombie, 8);
            } else {
                workItemAlt = entityWeakRef;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRef != workItemAlt) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    WeakRef.clear(entityWeakRef - 32);
                    queryResultNext = WeakRef.clear(entityWeakRef - 40);
                    result = queryResultNext;
                    entityWeakRef = entityWeakRef - 40;
                } while (workItemAlt != entityWeakRef);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHollyKnight", 72);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HollyKnightProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_HollyKnight(targetPlant) {
        let animRig = 0, queryResult = 0, animRigNext = 0, queryResultNext = 0, queryResultAlt = 0, animRigAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRigAux = 0, workItemAlt = 0;
        let animRigExtra = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        workItem = targetPlant;
        resolvedEntity = this.plant;
        if (workItem != 11) {
            if ((Memory.readInt32(resolvedEntity, 156)) == (workItem)) {
                return result;
            }
        }
        Memory.writeInt32(resolvedEntity, 156, (workItem));
        workItemNext = (workItem) - 1;
        if (workItemNext > 11) return result;
        let computedMetricNext = Memory.readInt32(PlantHollyKnight.staticDescriptorPrimary + (workItemNext << 2)) + PlantHollyKnight.staticDescriptorPrimary;
        if (computedMetricNext == 0) {
            animRig = Plant.getAnimRig(resolvedEntity);
            queryResult = animRig.playWalkAnim();
            return queryResult;
        }
        if ((computedMetricNext == 1) || (computedMetricNext == 2) || (computedMetricNext == 3) || (computedMetricNext == 4) || (computedMetricNext == 5) || (computedMetricNext == 6) || (computedMetricNext == 7) || (computedMetricNext == 8)) return result;
        stepGuard: {
            if (!(computedMetricNext == 9)) {
                if (!(computedMetricNext == 10)) {
                    if (computedMetricNext == 11) break stepGuard;
                    return result;
                }
                animRigNext = Plant.getAnimRig(resolvedEntity);
                resolvedEntity = animRigNext;
                if (resolvedEntity != 0) {
                    resolvedEntity = rt_dynamic_cast<PlantAnimRig_HollyKnight>resolvedEntity;
                }
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(this.plant + 204, (BitUtils.toInt32Bits(timeMgr.curTime)));
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) != 0) {
                    queryResultAlt = Engine.executeHelperVariant298(resolvedEntity, "plantfood");
                    Memory.writeFloat32(this.plant + 204, (queryResultAlt + Memory.readFloat32(this.plant + 204)));
                    if ((localDataAux & 1) == 0) {
                        animRigAlt = Plant.getAnimRig(this.plant);
                        PlantHollyKnight.processHollyKnightStepFourth(animRigAlt, this.numCharges);
                        queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot196);
                        return queryResultAux;
                    }
                    Memory.release(localData);
                    animRigAlt = Plant.getAnimRig(this.plant);
                    PlantHollyKnight.processHollyKnightStepFourth(animRigAlt, this.numCharges);
                    queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot196);
                    return queryResultAux;
                }
                localDataAux = 12;
                queryResultExtra = Engine.executeHelperVariant298(resolvedEntity, localDataAux);
                Memory.writeFloat32(this.plant + 204, (queryResultExtra + Memory.readFloat32(this.plant + 204)));
                WeakRef.initFromObject(entityWeakRefNext, 0);
                localDataNext = 0;
                localDataAlt = 0;
                resolvedEntity.onPopAnimCommand(entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                animRigAlt = Plant.getAnimRig(this.plant);
                PlantHollyKnight.processHollyKnightStepFourth(animRigAlt, this.numCharges);
                queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot196);
                return queryResultAux;
            }
            animRigAux = Plant.getAnimRig(resolvedEntity);
            resolvedEntity = animRigAux;
            if (resolvedEntity != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_HollyKnight>resolvedEntity;
            }
            PlantHollyKnight.processHollyKnightStepSixth();
            animRigExtra = Plant.getAnimRig(this.plant);
            PlantHollyKnight.processHollyKnightStepFourth(animRigExtra, this.numCharges);
            queryResultFifth = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot195);
            return queryResultFifth;
        }
        timeMgr = TimeManager.getInstance();
        WeakRef.initEmpty("plantfood");
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 312));
        computedMetric = timeMgr.curTime;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeFloat32(this.plant + 204, (computedMetric + Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40)));
        WeakRef.clear(entityWeakRef);
        let animRigFifth = Plant.getAnimRig(this.plant);
        result = animRigFifth;
        resolvedEntity = animRigFifth;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_HollyKnight>resolvedEntity;
        }
        result.playPlantIdleAnimation();
        let animRigSixth = Plant.getAnimRig(this.plant);
        let queryResultSixth = PlantHollyKnight.processHollyKnightStepFourth(animRigSixth, this.numCharges);
        return queryResultSixth;
    }

    static processHollyKnightStepFourth(zombie, target) {
        PopAnimRig.setLayerVisible(zombie, PlantHollyKnight.staticDescriptorPrimary, (target > 0));
        PopAnimRig.setLayerVisible(zombie, PlantHollyKnight.staticDescriptorSecondary, (target > 0));
        PopAnimRig.setLayerVisible(zombie, PlantHollyKnight.staticDescriptorTertiary, (target > 0));
        PopAnimRig.setLayerVisible(zombie, PlantHollyKnight.staticDescriptorFourth, (target > 0));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorPrimary + 24), (target > 1));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorSecondary + 24), (target > 1));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorTertiary + 24), (target > 1));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorFourth + 24), (target > 1));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorPrimary + 48), (target > 2));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorSecondary + 48), (target > 2));
        PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorTertiary + 48), (target > 2));
        return PopAnimRig.setLayerVisible(zombie, (PlantHollyKnight.staticDescriptorFourth + 48), (target > 2));
    }

    processHollyKnightStepFifth() {
        let result = 0, workItem = 0, workItemNext = 0;
        let props = this.getProps();
        let queryResult = PlantHollyKnight.processHollyBarrierLeafStepSecondary(this.plant);
        let animRig = Plant.getAnimRig(this.plant);
        let queryResultNext = PlantHollyKnight.processHollyBarrierLeafStepFourth((props + 528), animRig, this.damagePhase, Memory.readFloat32(this.plant + 164), queryResult);
        result = queryResultNext;
        workItem = props + 528;
        workItemNext = queryResultNext;
        if (result == this.damagePhase) {
            return result;
        }
        this.damagePhase = workItemNext;
        let animRigNext = Plant.getAnimRig(this.plant);
        return PlantHollyKnight.processHollyBarrierLeafStepSixth(workItem, (workItemNext), animRigNext);
    }

    getEffect_PopAnim() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Engine.executeHelperVariant468("POPANIM_EFFECTS_HOLLY_ATTACK_FX", entityWeakRef);
        computedMetricNext = queryResult;
        workItem = localDataNext;
        workItemNext = gridCoords;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, computedMetricNext, 0);
        WeakRef.clear(entityWeakRef);
        computedMetricNext = 192 + ((workItem) * 76);
        workItemNext = ((workItemNext) << 6) + 232;
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Memory.writeFloat32(localData, workItemNext);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        let queryResultNext = this.setupPlantProperties();
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, (queryResultNext + 2));
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAlt;
    }

    static processHollyKnightStepSixth(zombie) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((workItem) != -1) {
            PlantHollyKnight.processHollyKnightStepFourth(zombie, 0);
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return 1;
        }
        return 0;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_HollyKnight", 1064);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyKnightProps", 568);
        }
    }

    static processHollyBarrierLeafStepSecondary(zombie) {
        let computedMetric = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItem = (Memory.readFloat32(zombie, 168) > computedMetric) ? (Memory.readFloat32(zombie, 168)) : computedMetric;
        return workItem;
    }

    static processHollyBarrierLeafStepTertiary(zombie, target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeFloat32(localDataAlt, context);
        Memory.fill((localDataNext + 24), 0, 100);
        localData = 0;
        (Memory.readInt64(zombie, 128)).getProjectileSpawnOffset(target, computedMetric);
        Engine.executeHelperVariant192(localData, 2, computedMetric, Memory.readInt32(zombie, 184), (Memory.readInt32(zombie, 184)));
        workItemNext = target;
        shouldJumpFirst = false;
        if (workItemNext != workItemExtra) {
            workItemAux = 0;
            do {
                queryResult = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), 40964, zombie);
                workItemAlt = Memory.readInt64(workItemNext);
                if ((queryResult & 1) == 0) {
                    workItemAlt.onAttackAnimationComplete(localDataNext);
                    workItemAux = 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
            if (workItemNext != 0) {
                shouldJumpFirst = true;
            }
        } else {
            workItemAux = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
        }
        if (zombie != 0) {
            workItem = localDataSeventh;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataSixth;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        return (workItemAux) & 1;
    }

    static processHollyBarrierLeafStepFourth(zombie, target, context, duration, targetX) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 8);
        computedMetric = duration;
        computedMetricNext = targetX;
        if ((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) != 0) {
            if ((workItemFifth & 4) == 0) {
                workItemAlt = (workItemAlt >> 6) - 1;
                if (workItemAlt == 0) {
                    workItemExtra = 0;
                    if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                    if ((workItemExtra) == (workItem)) return (workItemExtra);
                    PlantHollyKnight.processHollyBarrierLeafStepFifth(result, (workItemExtra), workItemNext);
                    return workItemExtra;
                }
                workItemAux = workItemAux + 8;
                workItemExtra = 0;
                computedMetric = computedMetric / computedMetricNext;
                do {
                    if (Memory.readFloat32(workItemAux) <= computedMetric) {
                        if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                        if ((workItemExtra) == (workItem)) return (workItemExtra);
                        PlantHollyKnight.processHollyBarrierLeafStepFifth(result, (workItemExtra), workItemNext);
                        return workItemExtra;
                    }
                    workItemAux = workItemAux + 64;
                    workItemExtra = workItemExtra + 1;
                } while (workItemAlt > workItemExtra);
                if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                if ((workItemExtra) == (workItem)) return (workItemExtra);
                PlantHollyKnight.processHollyBarrierLeafStepFifth(result, (workItemExtra), workItemNext);
                return workItemExtra;
            }
        }
        return -1;
    }

    static processHollyBarrierLeafStepFifth(zombie, target, context) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        workItem = target;
        shouldJumpFifth = false;
        shouldJumpStep42 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep12 = false;
            shouldJumpStep17 = false;
            shouldJumpStep23 = false;
            enterBranchStep25 = false;
            shouldJumpStep41 = false;
            while (true) {
                shouldJumpStep40 = false;
                enterBranchStep46 = false;
                enterBranchStep54 = false;
                while (true) {
                    while (enterBranchStep54 || true) {
                        enterBranchStep55 = Boolean(enterBranchStep54);
                        if (enterBranchStep55 || (enterBranchStep46 || (enterBranchStep25 || (context != 0)))) {
                            enterBranchStep56 = Boolean(enterBranchStep55);
                            if (!enterBranchStep56) {
                                enterBranchStep47 = Boolean(enterBranchStep46);
                                if (!enterBranchStep47) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        workItemNext = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
                                        workItemAux = Memory.readInt64(zombie, 8);
                                        shouldJumpSeventh = false;
                                        shouldJumpStep11 = false;
                                        shouldJumpStep16 = false;
                                        shouldJumpStep22 = false;
                                    }
                                    shouldJumpStep39 = false;
                                }
                            }
                            if (enterBranchStep56 || (enterBranchStep47 || (enterBranchStep26 || (workItemNext != 0)))) {
                                enterBranchStep57 = Boolean(enterBranchStep56);
                                if (!enterBranchStep57) {
                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                    if (!enterBranchStep48) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            localData = workItemNext >> 6;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemSeventh = 0;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemEighth = workItem;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemNinth = localDataNext | 1;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpSixth = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep10 = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep15 = false;
                                        }
                                    }
                                }
                                if (enterBranchStep57 || (!enterBranchStep48)) {
                                    enterBranchStep58 = Boolean(enterBranchStep57);
                                    if (enterBranchStep58 || (!enterBranchStep27)) {
                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                        if (enterBranchStep59 || (0 == workItemEighth)) {
                                            enterBranchStep54 = false;
                                            workItem = (workItemAux + (workItemEighth << 6)) + 16;
                                            workItemNext = workItemAux + (workItemEighth << 6);
                                            workItemAlt = Memory.readUint8((workItemAux + (workItemEighth << 6)) + 16);
                                            if (((Memory.readUint8(workItem)) & 1) != 0) {
                                                shouldJumpStep15 = true;
                                            }
                                            if (!shouldJumpStep15) {
                                                if ((workItemAlt >> 1) != 0) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        shouldJumpStep21 = false;
                                    }
                                }
                                if (!enterBranchStep48) {
                                    shouldJumpStep38 = false;
                                }
                                if (enterBranchStep48 || (enterBranchStep27 || (!shouldJumpStep16))) {
                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                    if (!enterBranchStep49) {
                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                        if (!enterBranchStep28) {
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep20 = false;
                                        }
                                        shouldJumpStep37 = false;
                                    }
                                    if (enterBranchStep49 || (enterBranchStep28 || (!shouldJumpStep11))) {
                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                        if (!enterBranchStep50) {
                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                            if (!enterBranchStep29) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                                shouldJumpStep19 = false;
                                            }
                                            shouldJumpStep36 = false;
                                        }
                                        if (enterBranchStep50 || (enterBranchStep29 || (!shouldJumpSeventh))) {
                                            if (!enterBranchStep50) {
                                                skipSectionStep30 = Boolean(enterBranchStep29);
                                            }
                                            enterBranchStep46 = false;
                                            if (!skipSectionStep30) {
                                                workItemNext = Memory.readInt64(((workItemAux + (workItemSeventh << 6)) + 48) - 8);
                                            }
                                            if (!skipSectionStep30) {
                                                workItemSixth = (workItemAux + (workItemSeventh << 6)) + 48;
                                            }
                                            shouldJumpStep35 = false;
                                            if (!skipSectionStep30) {
                                                shouldJumpStep34 = false;
                                                if (workItemNext != Memory.readInt64(workItemSixth)) {
                                                    localDataExtra = workItemNext;
                                                    shouldJumpStep33 = false;
                                                    do {
                                                        localDataAlt = 0;
                                                        localDataAux = 0;
                                                        localDataNext = 0;
                                                        shouldJumpStep32 = false;
                                                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                            localDataAux = Memory.readInt64(workItemNext, 16);
                                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                                                        } else {
                                                            workItemAux = Memory.readInt64(workItemNext, 8);
                                                            if (workItemAux >= -16) break stepGuard;
                                                            workItemExtra = Memory.readInt64(workItemNext, 16);
                                                            shouldJumpStep31 = false;
                                                            if (workItemAux < 23) {
                                                                localDataNext = workItemAux << 1;
                                                                workItemFifth = workItemNinth;
                                                                if (workItemAux != 0) {
                                                                    shouldJumpStep31 = true;
                                                                }
                                                            } else {
                                                                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                                                workItemFifth = allocatedBuffer;
                                                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                                            }
                                                            if (shouldJumpStep31) {
                                                                shouldJumpStep32 = true;
                                                            }
                                                            if (!shouldJumpStep32) {
                                                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                                                            }
                                                        }
                                                        if (shouldJumpStep32) {
                                                            shouldJumpStep33 = true;
                                                            break;
                                                        }
                                                        queryResultAux = PopAnimRig.setLayerVisible(context, localDataNext, 0);
                                                        result = queryResultAux;
                                                        if ((localDataNext & 1) != 0) {
                                                            queryResult = Memory.release(localDataAux);
                                                            result = queryResult;
                                                        }
                                                        localDataExtra = localDataExtra + 24;
                                                        workItemNext = localDataExtra + 24;
                                                    } while (workItemNext != Memory.readInt64(workItemSixth));
                                                    if (shouldJumpStep33) {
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
                                            if (!shouldJumpStep36) {
                                                skipSectionStep30 = false;
                                                enterBranchStep25 = false;
                                                workItemSeventh = workItemSeventh + 1;
                                                if (localData > workItemSeventh) {
                                                    shouldJumpStep19 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (!shouldJumpStep37) {
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep37) {
                                        shouldJumpStep38 = true;
                                    }
                                    if (!shouldJumpStep38) {
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                                if (!shouldJumpStep39) {
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            if (!shouldJumpStep40) {
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        if (!shouldJumpStep12) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                            break;
                        }
                        if (!shouldJumpStep23) {
                            skipSectionStep18 = Boolean(shouldJumpStep17);
                            if (!skipSectionStep18) {
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    if (!skipSectionStep9) {
                                        return result;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!enterBranchStep13) {
                                if (!skipSectionStep9) {
                                    workItemAux = Memory.readInt64(zombie, 8);
                                }
                            }
                        }
                        shouldJumpStep45 = false;
                        if (!skipSectionStep18) {
                            shouldJumpStep44 = false;
                            if (!enterBranchStep13) {
                                shouldJumpStep43 = false;
                                if (!skipSectionStep9) {
                                    if (workItemSeventh != workItemEighth) {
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
                            enterBranchStep46 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpStep53 = false;
                    if (!skipSectionStep18) {
                        shouldJumpStep52 = false;
                        if (!enterBranchStep13) {
                            shouldJumpStep51 = false;
                            if (!skipSectionStep9) {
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
                        enterBranchStep54 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep18 = false;
                if (enterBranchStep13 || (!skipSectionStep9)) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (enterBranchStep14 || (workItemNext.positionX != 0)) {
                        localDataFifth = 0;
                        localDataSixth = 0;
                        context.onPlantDamaged(workItem, 0, 0, localDataFifth);
                        result = localDataFifth;
                        if (result != 0) {
                            localDataSixth = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                skipSectionStep9 = false;
                workItemNext = Memory.readInt64(((workItemAux + (workItemEighth << 6)) + 48) - 8);
                workItemSixth = (workItemAux + (workItemEighth << 6)) + 48;
                shouldJumpFourth = false;
                if (workItemNext != Memory.readInt64(workItemSixth)) {
                    localDataExtra = workItemNext;
                    shouldJumpThird = false;
                    do {
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataNext = 0;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            localDataAux = Memory.readInt64(workItemNext, 16);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                        } else {
                            workItemAux = Memory.readInt64(workItemNext, 8);
                            if (workItemAux >= -16) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemNext, 16);
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                localDataNext = workItemAux << 1;
                                workItemFifth = workItemNinth;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemFifth = allocatedBufferNext;
                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                        queryResultExtra = PopAnimRig.setLayerVisible(context, localDataNext, 1);
                        result = queryResultExtra;
                        if ((localDataNext & 1) != 0) {
                            queryResultAlt = Memory.release(localDataAux);
                            result = queryResultAlt;
                        }
                        localDataExtra = localDataExtra + 24;
                        workItemNext = localDataExtra + 24;
                    } while (workItemNext != Memory.readInt64(workItemSixth));
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep24 = false;
                if (!shouldJumpFifth) {
                    shouldJumpStep24 = true;
                }
                if (shouldJumpStep24) {
                    enterBranchStep25 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep41) {
                shouldJumpStep42 = true;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processHollyBarrierLeafStepSixth(zombie) {
        return PlantHollyKnight.processHollyBarrierLeafStepFifth(zombie);
    }

}
