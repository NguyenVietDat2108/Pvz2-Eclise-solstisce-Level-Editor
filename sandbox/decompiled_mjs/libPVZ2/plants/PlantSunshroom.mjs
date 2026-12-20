/**
 * PlantSunshroom extends PlantSunflower
 * Hierarchy: PlantSunshroom -> PlantSunflower -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSunshroom extends PlantSunflower {
    constructor() {
        super();
        this.swapForOtherPlantTime = null;
        this.growthPauseStartTime = null;
        this.currentGrowthStage = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantSunshroom.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        this.classDescriptor = PlantSunflower.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0, queryResultNext = 0, entityWeakRefAux = 0;
        let result = 0, timeMgr = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.plantFoodSunsToSpawn = 0;
        this.resetToInitial = 1;
        this.currentGrowthStage = 0;
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant412((timeMgr + 176), 7, entityWeakRefNext);
        timeMgr = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (timeMgr.velocityZ != timeMgr.maxBaseHealth) {
            timeMgr = TimeManager.getInstance();
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, this.plant.propertySheet);
            workItem = timeMgr;
            currentTime = workItem.currentTime;
            timeMgr = WeakRef.resolve(entityWeakRefAux);
            Engine.executeHelperVariant412((timeMgr + 176), 7, entityWeakRefAlt);
            timeMgr = WeakRef.resolve(entityWeakRefAlt);
            this.swapForOtherPlantTime = currentTime + Memory.readFloat32(timeMgr.velocityZ);
            WeakRef.clear(entityWeakRefAlt);
            queryResultNext = WeakRef.clear(entityWeakRefAux);
            result = queryResultNext;
            timeMgr = TimeManager.getInstance();
            this.growthPauseStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
            return result;
        }
        this.swapForOtherPlantTime = Number.MAX_VALUE;
        timeMgr = TimeManager.getInstance();
        this.growthPauseStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    executeMeleeOrSpecialAction() {
        let board = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemNext = 0;
        let timeMgr = 0, workItem = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        if ((Memory.readInt32(this.plant + 156)) == 4) {
            board = Board.getCurrent();
            if ((Memory.readInt32(board, 224)) == 5) {
                Board.getCurrent();
                queryResult = PlantSunshroom.processPuffshroomStep();
                if ((queryResult & 1) == 0) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > this.swapForOtherPlantTime) {
                        queryResultNext = this.getSunshroomProps();
                        if (queryResultNext != 0) {
                            WeakRef.initFromObject(entityWeakRefNext, 0);
                            localData = 0;
                            localDataNext = 0;
                            this.processSunshroomStepSecondary((this.currentGrowthStage + 1), entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                            queryResultAlt = this.processSunshroomStepTertiary();
                            if (queryResultAlt == this.currentGrowthStage) {
                                this.swapForOtherPlantTime = Number.MAX_VALUE;
                            } else {
                                timeMgr = Memory.readInt64(workItem, 16);
                                if (timeMgr == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                    timeMgr = allocatedBuffer;
                                }
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
                                workItemNext = timeMgr;
                                currentTime = workItemNext.currentTime;
                                timeMgr = WeakRef.resolve(entityWeakRefAlt);
                                Engine.executeHelperVariant412((timeMgr + 176), 7, entityWeakRef);
                                timeMgr = WeakRef.resolve(entityWeakRef);
                                this.swapForOtherPlantTime = currentTime + Memory.readFloat32((timeMgr.velocityZ) + (this.currentGrowthStage * 12));
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefAlt);
                            }
                        }
                    }
                }
            }
        }
        let queryResultAux = super.executeMeleeOrSpecialAction();
        return queryResultAux;
    }

    activatePlantFood() {
        let props = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processSunshroomStepTertiary();
        if (queryResult == this.currentGrowthStage) {
            super.activatePlantFood();
            props = this.getProps();
            this.plantFoodSunsToSpawn = this.plantFoodSunsToSpawn + (Memory.readInt32(props, 452));
            Memory.writeInt32(this.plant + 156, 5);
            result = props;
        } else {
            PlantSunshroom.playFoodApplySound(this.plant);
            Memory.writeInt32(this.plant + 156, 5);
            queryResultNext = this.processSunshroomStepTertiary();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            this.processSunshroomStepSecondary(queryResultNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    onGridCellUpdated(target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        stepGuard: {
            if ((Memory.readInt32(this.plant + 156)) == 5) {
                queryResult = this.getSunshroomProps();
                result = queryResult;
                workItemAux = Memory.readInt32(queryResult, 452);
                if ((Memory.readInt32(result, 452)) >= 1) break stepGuard;
                return result;
            }
            workItemAux = 1;
        }
        workItemExtra = 0;
        do {
            this.processSunshroomStep(localDataAux);
            PlantSunshroom.processEnlightenmintStep(localDataAlt, this.plant, localDataAux, Memory.readFloat64(target, 112), Memory.readFloat32(target, 116));
            PlantSunshroom.processSun(localDataAlt);
            workItemNext = this.plant;
            if (workItemNext != 0) {
                workItem = localDataNext;
                if (workItem != workItemNext) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 40;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 24));
                        }
                        workItem = workItemAlt;
                    } while (workItemNext != workItem);
                    result = localData;
                } else {
                    result = workItemNext;
                }
                Memory.release(result);
            }
            queryResultNext = GameObject.prototype.destroy.call(localDataAux);
            result = queryResultNext;
            workItemExtra = (workItemExtra) + 1;
        } while (workItemExtra < (workItemAux));
        return result;
    }

    onShadowStateChanged(stateContext, context) {
        let queryResultNext = 0, workItemNext = 0, queryResultAlt = 0, entityWeakRefNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0;
        let queryResult = this.getSunshroomProps();
        result = queryResult;
        timeMgr = context;
        workItem = stateContext;
        if (result != 0) {
            if (((workItem) & 1) == 0) {
                if (((timeMgr) & 1) != 0) {
                    queryResultNext = this.processSunshroomStepTertiary();
                    result = queryResultNext;
                    if (result == this.currentGrowthStage) {
                        this.swapForOtherPlantTime = Number.MAX_VALUE;
                    } else {
                        timeMgr = TimeManager.getInstance();
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
                        workItemNext = timeMgr;
                        currentTime = workItemNext.currentTime;
                        timeMgr = WeakRef.resolve(entityWeakRefNext);
                        Engine.executeHelperVariant412((timeMgr + 176), 7, entityWeakRef);
                        timeMgr = WeakRef.resolve(entityWeakRef);
                        this.swapForOtherPlantTime = currentTime + Memory.readFloat32((timeMgr.velocityZ) + (this.currentGrowthStage * 12));
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                    }
                }
            }
        }
        return result;
    }

    handleVirtualFrameworkStepFifth() {
        super.activatePlantFood();
        let props = this.getProps();
        this.plantFoodSunsToSpawn = this.plantFoodSunsToSpawn + (Memory.readInt32(props, 452));
        Memory.writeInt32(this.plant + 156, 5);
        return props;
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResultNext = 0, workItem = 0, queryResultAlt = 0, entityWeakRefAux = 0;
        let result = 0, timeMgr = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processSunshroomStepTertiary();
        result = queryResult;
        if (result != this.currentGrowthStage) {
            timeMgr = WeakRef.resolve(this.plant.propertySheet);
            Engine.executeHelperVariant412((timeMgr + 176), 7, entityWeakRefNext);
            timeMgr = WeakRef.resolve(entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            if (timeMgr.velocityZ != timeMgr.maxBaseHealth) {
                timeMgr = TimeManager.getInstance();
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, this.plant.propertySheet);
                workItem = timeMgr;
                currentTime = workItem.currentTime;
                timeMgr = WeakRef.resolve(entityWeakRefAux);
                Engine.executeHelperVariant412((timeMgr + 176), 7, entityWeakRefAlt);
                timeMgr = WeakRef.resolve(entityWeakRefAlt);
                this.swapForOtherPlantTime = currentTime + Memory.readFloat32((timeMgr.velocityZ) + (this.currentGrowthStage * 12));
                WeakRef.clear(entityWeakRefAlt);
                queryResultAlt = WeakRef.clear(entityWeakRefAux);
                result = queryResultAlt;
                timeMgr = TimeManager.getInstance();
                this.growthPauseStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
                return result;
            }
            this.swapForOtherPlantTime = Number.MAX_VALUE;
            timeMgr = TimeManager.getInstance();
            this.growthPauseStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        }
        return result;
    }

    static processGoldbloomStep(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((zombie + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Engine.executeHelperVariant88(zombie);
                Engine.executeHelperVariant89(zombie);
                CollectableLawnMower.registerStates(zombie, 0);
                computedMetric = zombie.onWakeUp();
                return computedMetric;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            CrazyOlafTest.processCrazyOlafTestStepSeventh(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((zombie + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Engine.executeHelperVariant88(zombie);
        Engine.executeHelperVariant89(zombie);
        CollectableLawnMower.registerStates(zombie, 0);
        computedMetric = zombie.onWakeUp();
        return computedMetric;
    }

    static processEnlightenmintStep(zombie, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, target);
        Memory.writeInt64(zombie, 16, context);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 32, 0);
        Memory.writeInt64(zombie, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(PlantSunshroom.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processSun(zombie) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (zombie.positionZ) + (Memory.readInt32((Memory.readInt64(zombie, 16)) + 64));
        result = zombie;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.executeHelperVariant352(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + zombie.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) - zombie.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.onPlantDamaged(localDataAux);
                            Engine.executeHelperVariant93(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant92(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(PlantSunshroom.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processPuffshroomStep(zombie) {
        return Memory.readUint8(zombie, 778);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSunshroom.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSunshroom.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSunshroom.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 472, rtClassNext);
                rtClassAlt = PlantPropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("SunflowerProps", rtClassAlt, SunflowerProps.createInstance);
                PlantSunshroom.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 472);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SunshroomProps", workItem, SunshroomProps.createInstance);
            PlantSunshroom.registerReflection();
            result = Memory.readInt64(PlantSunshroom.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunshroomProps", 456);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSunshroom.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSunshroom.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSunshroom.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 480, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantSunflower", rtClassAlt, PlantSunflower.createInstance);
                PlantSunshroom.registerReflectionVariant4();
                workItem = Memory.readInt64(workItemAux, 480);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantSunshroom", workItem, PlantSunshroom.createInstance);
            PlantSunshroom.registerReflectionVariant2();
            result = Memory.readInt64(PlantSunshroom.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunshroom", 40);
        }
    }

    processSunshroomStep(outResult) {
        let workItemNext = 0, queryResultNext = 0, queryResult = 0, entityWeakRefFifth = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, computedMetric = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 7, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        let workItem = resolvedEntityNext.velocityZ == resolvedEntityNext.maxBaseHealth;
        resolvedEntityNext = this.plant;
        if (!workItem) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 312);
            Engine.executeHelperVariant412((resolvedEntityNext + 176), 7, entityWeakRefAlt);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            workItemNext = resolvedEntityNext;
            computedMetric = Memory.readInt32((Memory.readInt64(workItemNext, 64) + (this.currentGrowthStage * 12)) + 4);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant412((resolvedEntityNext + 176), 7, entityWeakRefNext);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            queryResultNext = Engine.executeHelperVariant210(outResult);
            Memory.writeBlock128(outResult + 32, 0.0);
            Memory.writeBlock128(outResult + 48, 0.0);
            Memory.writeBlock128(outResult + 16, 0.0);
            Memory.writeInt64(outResult, PowerPropsSunProducer.ClassDescriptor);
            Memory.writeInt32(outResult, 64, (computedMetric));
            Memory.writeInt32(outResult, 68, (Memory.readInt32((resolvedEntityNext.velocityZ + (this.currentGrowthStage * 12)) + 8)));
            return queryResultNext;
        }
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (resolvedEntityNext + 312));
        resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
        Engine.executeHelperVariant412((resolvedEntity + 176), 1, entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
        Engine.executeHelperVariant210(outResult);
        Memory.writeBlock128(outResult + 32, 0.0);
        Memory.writeBlock128(outResult + 48, 0.0);
        Memory.writeBlock128(outResult + 16, 0.0);
        Memory.writeInt64(outResult, PowerPropsSunProducer.ClassDescriptor);
        Memory.writeInt64(outResult, 64, resolvedEntity.velocityZ);
        WeakRef.clear(entityWeakRefExtra);
        let queryResultAlt = WeakRef.clear(entityWeakRefFifth);
        return queryResultAlt;
    }

    getSunshroomProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantSunshroom.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processSunshroomStepSecondary(target, context) {
        let queryResultNext = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.processSunshroomStepTertiary();
        let workItemFifth = (queryResult > target) ? target : queryResult;
        this.currentGrowthStage = workItemFifth & (~(workItemFifth >> 31));
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.copy(entityWeakRef, context);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = this.currentGrowthStage;
        workItemAlt = animRig;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = context.positionX;
                if (workItemAux < 23) {
                    localDataAux = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, targetX, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                        PlantSunshroom.processGROWTHSTAGE1(workItemAlt, (workItemNext), entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                    PlantSunshroom.processGROWTHSTAGE1(workItemAlt, (workItemNext), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    return queryResultNext;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localDataAux = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, targetX, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
            PlantSunshroom.processGROWTHSTAGE1(workItemAlt, (workItemNext), entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            return queryResultNext;
        }
        RuntimeError.throwLengthError();
    }

    processSunshroomStepTertiary() {
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntity + 176), 7, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let workItemNext = resolvedEntity;
        resolvedEntity = resolvedEntity.maxBaseHealth;
        workItem = Memory.readInt64(workItemNext, 64);
        return ((((resolvedEntity - workItem) >> 2) * 2863311531) - 1) & (~(((((resolvedEntity - workItem) >> 2) * 2863311531) - 1) >> 31));
    }

    static processGROWTHSTAGE1(zombie, target, context) {
        let queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAux = 0, localDataSeventh = 0, localDataEighth = 0;
        result = zombie;
        workItem = target;
        shouldJumpSeventh = false;
        stepGuardThird: {
            shouldJumpSixth = false;
            stepGuardSecond: {
                shouldJumpFifth = false;
                if ((Memory.readUint8(result, 1060)) != workItem) {
                    Memory.writeUint8(zombie, 1060, (workItem));
                    localData = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    workItemNext = (workItem) & 255;
                    stepGuard: {
                        if (workItemNext != 2) {
                            if ((workItemNext) != 1) break stepGuard;
                            StringUtils.assign(localData, "GROWTH_STAGE1", 13);
                        } else {
                            StringUtils.assign(localData, "GROWTH_STAGE2", 13);
                        }
                    }
                    shouldJumpFourth = false;
                    if ((((localData & 1) == 0) ? (localData >> 1) : localDataNext) != 0) {
                        queryResult = Engine.executeHelperVariant733(context);
                        if (queryResult == 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultNext = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultNext, context, entityWeakRefAux);
                            isMatch = WeakRef.isNull(entityWeakRefAux);
                            workItemAlt = queryResultNext;
                            if ((isMatch & 1) != 0) break stepGuardSecond;
                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                            queryResultFifth = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
                            result = queryResultFifth;
                            if (result == 0) break stepGuardSecond;
                            queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            workItemAlt = queryResultSixth;
                            break stepGuardThird;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        computedMetric = zombie.playPlantIdleAnimation();
                        result = computedMetric;
                        if ((localData & 1) != 0) {
                            queryResultAux = Memory.release(localDataAlt);
                            result = queryResultAux;
                        }
                    }
                }
                if (shouldJumpFifth) {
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
                workItemAlt = 0;
            }
        }
        enterBranchEighth = Boolean(shouldJumpSeventh);
        if (!enterBranchEighth) {
            WeakRef.clear(entityWeakRefAux);
        }
        if (enterBranchEighth || (workItemAlt == 0)) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (zombie + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "growthAnimComplete");
            WeakRef.assign(context, entityWeakRefAux);
            workItemAlt = context + 8;
            targetX = entityWeakRefAux;
            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                Memory.writeUint16(workItemAlt, 0);
            } else {
                Memory.writeUint8(context.positionX, 0);
                Memory.writeInt64(context, 16, 0);
            }
            Engine.executeHelperVariant46(workItemAlt, 0);
            Memory.writeInt64(workItemAlt, 16, Memory.readInt64((targetX + 8) + 16));
            Memory.writeBlock128(workItemAlt, Memory.readBlock128(targetX + 8));
            Memory.writeInt64((targetX + 8) + 8, 0);
            Memory.writeInt64((targetX + 8) + 16, 0);
            Memory.writeInt64((targetX + 8), 0);
            Memory.writeBlock128(context + 52, Memory.readBlock128(entityWeakRefAux + 52));
            Memory.writeBlock128(context + 40, Memory.readBlock128(entityWeakRefAux + 40));
            Memory.writeInt64(context, 72, localDataSeventh);
            Memory.writeUint8(context, 80, localDataEighth);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
        }
        WeakRef.copy(entityWeakRefAlt, context);
        localDataExtra = 0;
        localDataAux = 0;
        result = entityWeakRefAlt + 8;
        workItemNext = context + 8;
        shouldJumpThird = false;
        stepGuardFourth: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
            } else {
                workItemAlt = Memory.readInt64(context, 16);
                if (workItemAlt >= -16) break stepGuardFourth;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataAux = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataSixth, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataFifth, Memory.readBlock128(context + 40));
                PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefAlt);
                queryResultExtra = WeakRef.clear(entityWeakRefAlt);
                result = queryResultExtra;
                if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataAlt);
                    return queryResultAux;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunflowerProps", 456);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunflower", 24);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SunflowerProps>resolvedEntity;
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

    static processBoomFlowerStepFourth() {
        let result = 0;
        let queryResult = PlantType.processTypeStepFifth();
        result = queryResult;
        if (result != 0) {
            return Memory.readFloat32(result, 8);
        }
        return 0.0;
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
            PlantSunshroom.processPlantfoodOn(typeDirectory);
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
            queryResultNext = engine.messageRouter.destroyAndFree(PlantSunshroom.staticDescriptorPrimary);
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

}
