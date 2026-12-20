/**
 * PlantPuffshroom extends PlantFramework
 * Hierarchy: PlantPuffshroom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPuffshroom extends PlantFramework {
    constructor() {
        super();
        this.futurePlantfoodFromColony = [];
        this.plantfood = {"m_shotsPerSecond": 0.0, "m_startTime": 0.0, "m_shotsFired": 0, "m_shotTotal": 0, "m_backwardsProjectiles": false};
        this.usePlantfoodShine = null;
        this.decayStartTime = null;
        this.decayPauseStartTime = null;
        this.decayStage = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantPuffshroom._cachedRtClass) {
            PlantPuffshroom._cachedRtClass = RtClass.create("PlantPuffshroom", PlantFramework.getStaticClass());
            PlantPuffshroom.registerReflection();
        }
        return PlantPuffshroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PlantPuffshroom.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        result = this.futurePlantfoodFromColony;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PlantPuffshroom.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        result = this.futurePlantfoodFromColony;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        this.usePlantfoodShine = 1;
        this.cachedHandle = this.futurePlantfoodFromColony;
        timeMgr = TimeManager.getInstance();
        this.decayStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        let queryResult = PlantPuffshroom.processPuffshroomStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = queryResult;
        if ((result & 1) != 0) {
            timeMgr = TimeManager.getInstance();
            computedMetric = timeMgr.curTime;
            this.decayPauseStartTime = computedMetric;
            this.decayStage = 0;
            return result;
        }
        computedMetric = Number.MAX_VALUE;
        this.decayPauseStartTime = computedMetric;
        this.decayStage = 0;
        return result;
    }

    updateCombatActions(target, context) {
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            return 0;
        }
        return Plant.updateCombatCooldowns(this.plant, target, (workItem));
    }

    evaluateTargetInActionRect(target, context, outResult) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.getProjectileSpawnOffset(context, localDataExtra);
        localDataAux = 0;
        localDataAlt = 0;
        let workItemFifth = ((Memory.readInt32(target, 4)) + (Memory.readInt32(target, 12))) - 1;
        Engine.executeHelperVariant192(localDataAlt, 4, localDataExtra, Memory.readInt32(target, 4), workItemFifth);
        localDataFifth = 0;
        localData = 0;
        localDataNext = 0;
        workItemNext = workItem - workItemAlt;
        stepGuard: {
            if (workItemNext != 0) {
                workItemExtra = workItemNext >> 3;
                if ((workItemExtra >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemNext);
                localDataNext = allocatedBuffer + (workItemExtra << 3);
                workItemAux = allocatedBuffer;
                if (workItemNext >= 1) {
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                    localData = workItemAux + workItemNext;
                }
            }
            PlantPuffshroom.processChomperStep(localDataFifth, outResult);
            result = localDataFifth;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    playPlantIdleAnimation() {
        if ((Memory.readInt32(this.plant + 156)) != 10) {
            if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 224)) == 5) {
                return PlantFramework.prototype.playPlantIdleAnimation.call();
            }
        }
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, queryResultFifth = 0, computedMetricFifth = 0, animRigNext = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, timeMgr = 0, workItem = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0;
        computedMetric = this;
        shouldJumpFirst = false;
        shouldJumpSixth = false;
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 224)) == 5)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (!enterBranchStep10) {
                    queryResult = this.getPuffshroomProps();
                    queryResultNext = PlantPuffshroom.processPuffshroomStepFourth(this.futurePlantfoodFromColony);
                    result = queryResultNext;
                    timeMgr = queryResult;
                    workItem = this.selfWeakRef;
                    if ((Memory.readInt32((Memory.readInt64(workItem)) + 156)) != 10) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFifth = false;
                }
                if (enterBranchStep10 || (!shouldJumpFirst)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        shouldJumpThird = false;
                        if ((((Memory.readUint8(timeMgr, 472)) == 0) & 1) != 0) {
                            this.getAsPlantAnimRig_Puffshroom();
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpFifth)) {
                        enterBranchStep9 = false;
                        shouldJumpFourth = false;
                        if ((((result) ^ 1) & 1) != 0) {
                            this.getAsPlantAnimRig_Puffshroom();
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if ((Memory.readUint8(timeMgr, 472)) != 0) {
                                timeMgr = TimeManager.getInstance();
                                this.decayStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
                            }
                            this.usePlantfoodShine = 0;
                            this.processPuffshroomStepTertiary();
                            this.getAsPlantAnimRig_Puffshroom();
                        }
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            } else {
                workItem = this.plant;
            }
            if (!shouldJumpSixth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
            }
            shouldJumpEighth = false;
            repeatStep7: while (true) {
                if (!skipSectionSecond) {
                    animRig = Plant.getAnimRig(this.plant);
                }
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant775(localData, 255, 255, 255, 255);
                }
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant301(animRig, localData);
                }
                if (!skipSectionSecond) {
                    queryResultFifth = this.getPuffshroomProps();
                }
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                    result = queryResultFifth;
                }
                if (!skipSectionSecond) {
                    computedMetricNext = Memory.readFloat32(queryResultFifth, 456);
                }
                if (!skipSectionSecond) {
                    computedMetricAux = Number.MAX_VALUE;
                }
                if (!skipSectionSecond) {
                    if (Memory.readFloat32(result, 456) != computedMetricAux) {
                        if (computedMetricNext > 0.0) {
                            if (this.decayPauseStartTime >= computedMetricAux) {
                                queryResultAlt = this.getPuffshroomProps();
                                result = queryResultAlt;
                                computedMetricAlt = this.decayStartTime + Memory.readFloat32(queryResultAlt, 456);
                                if ((this.decayStartTime + Memory.readFloat32(result, 456)) < computedMetricAux) {
                                    timeMgr = TimeManager.getInstance();
                                    computedMetricAlt = computedMetricAlt - timeMgr.curTime;
                                    if (computedMetricAlt > 0.0) {
                                        computedMetricNext = 0.0;
                                        if (this.decayPauseStartTime >= computedMetricAux) {
                                            queryResultAux = this.getPuffshroomProps();
                                            result = queryResultAux;
                                            computedMetricNext = Memory.readFloat32(queryResultAux, 460);
                                        }
                                        if (computedMetricAlt < computedMetricNext) {
                                            computedMetricFifth = ((computedMetricExtra) % (0.3));
                                            computedMetric = 0;
                                            computedMetricNext = computedMetricFifth / 0.3;
                                            if (computedMetricNext > 0.0) {
                                                if (computedMetricNext < 1.0) {
                                                    queryResultExtra = DamageInfo.setDamageFlags(14);
                                                    computedMetric = ((queryResultExtra + 0.0) > 0.236) ? 255 : 0;
                                                }
                                            }
                                            animRigNext = Plant.getAnimRig(Memory.readInt64(workItem));
                                            Engine.executeHelperVariant775(localData, 255, 255, 255, (computedMetric));
                                            queryResultSixth = Engine.executeHelperVariant301(animRigNext, localData);
                                            result = queryResultSixth;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                if ((0 & 1) == 0) {
                    shouldJumpEighth = true;
                    break;
                }
                this.getAsPlantAnimRig_Puffshroom();
                continue repeatStep7;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    updatePlantFoodTick() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0;
        localData = Memory.readInt64(this.plant + 24);
        workItem = queryResult;
        computedMetric = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantPuffshroom.updateAndSpawn(this.plantfood, resolvedEntity, localData, (Memory.readInt64(workItem, 152) + 120), computedMetricNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    canActivatePlantFood() {
        return this.futurePlantfoodFromColony == this.cachedHandle;
    }

    activatePlantFood() {
        let computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(PlantPuffshroom.staticDescriptorPrimary, 0);
        let queryResult = engine.messageRouter.destroyAndFree(PlantPuffshroom.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                computedMetric = workItemAlt.registerOrSerializeFields(computedMetricNext);
                result = computedMetric;
                workItemAlt = workItemAlt + 48;
            } while (workItemExtra != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(workItemNext);
            result = queryResultNext;
        }
        stepGuard: {
            if ((Memory.readInt32(workItemAux, 320)) >= 20) {
                queryResultAlt = Engine.executeHelperVariant207();
                localDataNext = 0;
                localData = 0;
                queryResultAux = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot211));
                workItemNext = queryResultAlt;
                workItemAlt = Memory.readInt64(EngineGlobals.staticSlot211);
                workItemAux = queryResultAux;
                if (workItemAux >= -16) break stepGuard;
                if (workItemAux < 23) {
                    localData = workItemAux << 1;
                    workItemExtra = computedMetricNext | 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, workItemAlt, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Engine.executeHelperVariant208(workItemNext, computedMetricNext, 100.0);
                        Engine.executeHelperVariant207();
                        queryResultExtra = Engine.executeHelperVariant209();
                        return queryResultExtra;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Engine.executeHelperVariant208(workItemNext, computedMetricNext, 100.0);
                    Engine.executeHelperVariant207();
                    queryResultExtra = Engine.executeHelperVariant209();
                    return queryResultExtra;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAlt, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
                Engine.executeHelperVariant208(workItemNext, computedMetricNext, 100.0);
                Engine.executeHelperVariant207();
                queryResultExtra = Engine.executeHelperVariant209();
                result = queryResultExtra;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetricNext);
    }

    finishPlantFood() {
        let result = 0;
        let queryResult = super.finishPlantFood();
        result = queryResult;
        if (this.usePlantfoodShine != 0) {
            return result;
        }
        return PlantPuffshroom.processPuffshroomStepFifth(this.plant);
    }

    onShadowStateChanged(stateContext, context) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, timeMgr = 0;
        let computedMetricNext = 0.0;
        result = this;
        workItem = stateContext;
        workItemNext = context;
        if ((workItem & 1) != 0) {
            if (((workItemNext) & 1) == 0) {
                if (this.decayPauseStartTime < Number.MAX_VALUE) {
                    return result;
                }
                timeMgr = TimeManager.getInstance();
                computedMetric = BitUtils.toInt32Bits(timeMgr.curTime);
                this.decayPauseStartTime = computedMetric;
                return result;
            }
        }
        if (((workItemNext) & 1) != 0) {
            if (((workItem) & 1) == 0) {
                queryResult = Engine.executeHelperVariant571(this.plant);
                result = queryResult;
                if ((result & 1) == 0) {
                    queryResultNext = PlantPuffshroom.processPuffshroomStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    result = queryResultNext;
                    if ((result & 1) == 0) {
                        computedMetricNext = this.decayPauseStartTime;
                        if (computedMetricNext < Number.MAX_VALUE) {
                            timeMgr = TimeManager.getInstance();
                            this.decayStartTime = this.decayStartTime + (timeMgr.curTime - computedMetricNext);
                            computedMetric = Number.MAX_VALUE;
                            this.decayPauseStartTime = computedMetric;
                            return result;
                        }
                    }
                }
            }
        }
        return result;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 10;
    }

    handleVirtualFrameworkStepFifth() {
        let result = 0;
        result = this.plant;
        if ((Memory.readInt32(result, 156)) == 10) {
            return Engine.executeHelperVariant574(result, 34359738368, 0);
        }
        return result;
    }

    handleVirtualFrameworkStepVariant10() {
        let result = 0, timeMgr = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.decayPauseStartTime >= Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                this.decayPauseStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
            }
        }
        return result;
    }

    handleVirtualFrameworkStepVariant11() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant571(this.plant);
            result = queryResultNext;
            if ((result & 1) == 0) {
                queryResultAlt = PlantPuffshroom.processPuffshroomStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                result = queryResultAlt;
                if ((result & 1) == 0) {
                    computedMetric = this.decayPauseStartTime;
                    if (computedMetric < Number.MAX_VALUE) {
                        timeMgr = TimeManager.getInstance();
                        this.decayPauseStartTime = Number.MAX_VALUE;
                        this.decayStartTime = this.decayStartTime + (timeMgr.curTime - computedMetric);
                    }
                }
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPuffshroom.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPuffshroom.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPuffshroom.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PuffshroomProps", workItem, PuffshroomProps.createInstance);
            PlantPuffshroom.registerReflection();
            result = Memory.readInt64(PlantPuffshroom.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PuffshroomProps", 0);
        }
    }

    static processChomperStep(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = WeakRef.initEmpty(outResult);
        result = queryResult;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) != workItem) {
            workItemAlt = 0;
            workItemAux = 9;
            do {
                queryResultNext = (Memory.readInt64(workItem + (workItemAlt << 3))).playSleepOrDisableAnim();
                result = queryResultNext;
                workItemNext = Memory.readInt64(workItem + (workItemAlt << 3));
                if ((result & 1) != 0) {
                    workItemExtra = workItemNext.pushStepCount;
                    if (workItemExtra < (workItemAux)) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                        WeakRef.copy(entityWeakRef, entityWeakRefNext);
                        WeakRef.assign(outResult, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        workItemAux = workItemExtra;
                    }
                }
                workItem = Memory.readInt64(zombie);
                workItemAlt = workItemAlt + 1;
            } while (((Memory.readInt64(zombie, 8) - workItem) >> 3) > workItemAlt);
        }
        return result;
    }

    static initialize(zombie, target, duration, targetX) {
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, (target / duration));
        result = zombie;
        workItem = target;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 8, 0);
        Memory.writeInt32(zombie, 12, (workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 4, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    static updateAndSpawn(zombie, target, context, options, duration) {
        let allocatedBuffer = 0, queryResult = 0, computedMetricSlot12 = 0, workItemSixth = 0, queryResultNext = 0, board = 0, queryResultAlt = 0, computedMetricSlot13 = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricSlot18 = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0, computedMetricTenth = 0.0, elapsedDurationNext = 0.0, computedMetricSlot11 = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = zombie;
        workItemNext = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        computedMetricTenth = duration;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(entityWeakRef, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        computedMetric = Memory.readFloat32(zombie, 20);
        computedMetricNext = typeDirectory.entityFlags - Memory.readFloat32(zombie, 4);
        if (computedMetricNext >= computedMetric) {
            computedMetricSlot12 = ((computedMetricNext - computedMetric) * Memory.readFloat32(zombie)) - (Memory.readInt32(zombie, 8));
            workItemSixth = (((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) < computedMetricSlot12) ? ((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) : computedMetricSlot12;
            localDataAlt = workItemSixth;
            if (workItemSixth >= 1) {
                queryResultNext = (Memory.readInt64(target, 128)).onAttackAnimStarted(options, computedMetricTenth);
                Engine.executeHelperVariant705(localDataSlot14);
                Engine.executeHelperVariant706(localDataSlot14);
                computedMetricTenth = elapsedDuration;
                elapsedDurationNext = queryResultNext;
                computedMetricSlot11 = computedMetricNinth;
                computedMetricExtra = Memory.readFloat32(context);
                computedMetricFifth = Memory.readFloat32(context, 4);
                if (Math.abs(zombie.positionX) < 0.001) {
                    workItemFifth = 0;
                } else {
                    PlantPuffshroom.processPeashooterStepTertiary(localDataEighth);
                    Memory.writeBlock128(localDataSlot14, Memory.readBlock128(localDataEighth));
                    Memory.writeBlock128(localDataSlot15, Memory.readBlock128(localDataTenth));
                    workItemFifth = 1;
                }
                localDataNext = target + 400;
                localData = Memory.readInt64(PlantConditionTracker.ClassDescriptor + 40);
                workItemNext = options + 8;
                entityWeakRef = localDataEighth + 136;
                workItemAux = 0;
                computedMetricAlt = computedMetricExtra + computedMetricAlt;
                computedMetricAux = computedMetricAux + computedMetricFifth;
                computedMetricFifth = 0.7;
                computedMetricSixth = -0.0;
                computedMetricSeventh = 1.0;
                computedMetricEighth = 2.3283064e-10;
                do {
                    board = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                    queryResultAlt = Board.spawnProjectileByType(board, entityWeakRefNext, target, elapsedDurationNext, computedMetricSlot11, computedMetricTenth);
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeInt64(queryResultAlt, 248, (Memory.readInt64(queryResultAlt, 248) | 4096));
                    localDataFifth = Memory.readInt64(queryResultAlt, 24);
                    localDataSeventh = Memory.readInt32(queryResultAlt, 32);
                    computedMetric = simd_scvtf(Memory.readFloat32(zombie, 8));
                    computedMetricSlot13 = Math.sin((computedMetric * 10.0), 10.0);
                    localDataAux = 0;
                    Memory.writeFloat32(localDataExtra, (computedMetricSlot13 * 5.0));
                    workItemAlt = queryResultAlt;
                    computedMetric = 0.0;
                    computedMetricNext = computedMetricSlot13 * 5.0;
                    elapsedDurationAlt = computedMetricSlot13;
                    if ((workItemFifth) != 0) {
                        queryResultAux = PlantPuffshroom.processPeashooterStepSecondary(localDataSlot14, localDataAux);
                        Memory.writeFloat32(localDataAux, queryResultAux);
                        Memory.writeFloat32(localDataExtra, computedMetricNext);
                        computedMetric = queryResultAux;
                    }
                    Memory.writeFloat32(localDataFifth, (computedMetric + Memory.readFloat32(localDataFifth)));
                    Memory.writeFloat32(localDataSixth, (computedMetricNext + Memory.readFloat32(localDataSixth)));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)));
                    workItemAlt.onPlantDamaged(localDataFifth, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)), (computedMetricExtra * -10.0), Memory.readFloat32(localDataFifth));
                    if ((workItemFifth) != 0) {
                        PlantPuffshroom.processPeashooterStep(workItemAlt, localDataSlot14);
                    }
                    PlantPuffshroom.processBowlingBulbStep(localDataEighth, localDataNext);
                    localDataEighth = PlantConditionTracker.ClassDescriptor;
                    workItemExtra = options.gridRow;
                    if ((Memory.readUint8(localDataSlot13)) != 0) {
                        FunctionPointer.invoke(localData)(localDataEighth);
                        Memory.writeUint8(localDataSlot13, 0);
                    }
                    WeakRef.clear(entityWeakRef, Memory.readFloat32(localDataSlot12), workItemExtra);
                    result = localDataSlot13;
                    computedMetricExtra = Memory.readFloat32(localDataSlot12) * workItemExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSlot11;
                    workItemExtra = computedMetricExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataNinth;
                    if (result != 0) {
                        localDataTenth = result;
                        Memory.release(result);
                    }
                    if ((workItemExtra) != 0) {
                        Memory.writeFloat32(workItemAlt, 236, workItemExtra);
                    }
                    workItem = options.prevPositionX;
                    if (workItem != 0) {
                        Memory.writeFloat32(workItemAlt, 240, workItem);
                    }
                    queryResultExtra = RandomGenerator.getGlobal();
                    computedMetricSlot14 = (((Memory.readInt64(queryResultExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot15 = (((Memory.readInt64(queryResultExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot16 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)) << 3));
                    computedMetricSlot17 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 397) - ((computedMetricSlot15 >> 1) * 624)) << 3));
                    workItemSeventh = (computedMetricSlot16 & 2147483646) | (Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3), ((((-(computedMetricSlot16 & 1)) & 2567483615) ^ computedMetricSlot17) ^ (workItemSeventh >> 1)));
                    Memory.writeInt64(queryResultExtra, 4992, ((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)));
                    Memory.writeInt64(workItemAlt, 172, Memory.readInt64(workItemAlt, 172));
                    workItemEighth = ((Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) >> 11) & 4294967295;
                    workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) << 7);
                    workItemTenth = 4022730752 & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)))) << 15);
                    workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))));
                    computedMetricSlot18 = Memory.readFloat32(workItemAlt, 168) * (((((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetricEighth) * computedMetricFifth) + 0.0) + computedMetricSeventh);
                    Memory.writeFloat32(workItemAlt, 168, computedMetricSlot18);
                    result = queryResultExtra;
                    computedMetric = computedMetricSlot18;
                    if ((Memory.readUint8(zombie, 16)) != 0) {
                        Memory.writeFloat32(workItemAlt, 168, (-computedMetric));
                        Memory.writeUint8(workItemAlt, 232, (computedMetric > computedMetricSixth));
                    }
                    Memory.writeInt32(zombie, 8, ((Memory.readInt32(zombie, 8)) + 1));
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataAlt);
            }
        }
        return result;
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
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
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processPeapodStep(zombie, target) {
        return (zombie.prevPositionX) == target;
    }

    static processPuffshroomStep(zombie) {
        return Memory.readUint8(zombie, 778);
    }

    static processPeashooterStep(zombie, target) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = PlantPuffshroom.processEscapeRootStepVariant22(target, (zombie + 144));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        return queryResult;
    }

    static processPuffshroomStepSecondary(zombie) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie);
        workItem = zombie;
        if (result != 0) {
            Memory.writeInt64(workItem, 8, result);
            return Memory.release(result);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPuffshroom", 88);
        }
    }

    processPuffshroomStepTertiary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        Memory.writeInt32(this.plant + 156, 4);
        super.activatePlantFood();
        if (this.usePlantfoodShine == 0) {
            PlantPuffshroom.processPuffshroomStepFifth(this.plant);
        }
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = this.getPuffshroomProps();
        PlantPuffshroom.initialize(this.plantfood, Memory.readInt32(queryResult, 452), Memory.readFloat32(resolvedEntity, 84), 0.0);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    getPuffshroomProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantPuffshroom.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processPuffshroomStepFourth(zombie) {
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (workItem != workItemNext) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItemAux = TimeMgr.ClassDescriptor;
            do {
                computedMetric = Memory.readFloat32(workItem);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemAux);
                    typeDirectory = allocatedBuffer;
                }
                shouldJumpFirst = false;
                if (typeDirectory.entityFlags <= computedMetric) {
                    workItem = workItem + 4;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        if (workItem != workItemNext) {
            workItemAlt = workItem + 4;
            if (workItemAlt != workItemNext) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                workItemExtra = TimeMgr.ClassDescriptor;
                do {
                    computedMetric = Memory.readFloat32(workItemAlt);
                    if (typeDirectory == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, workItemExtra);
                        typeDirectory = allocatedBufferNext;
                    }
                    if (typeDirectory.entityFlags <= computedMetric) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItemAlt)));
                        workItem = workItem + 4;
                    }
                    workItemAlt = workItemAlt + 4;
                } while (workItemNext != workItemAlt);
            }
        }
        if (workItem != workItemNext) {
            typeDirectory = (workItemNext - (workItem + (workItemNext - workItem))) >> 2;
            if ((workItemNext - (workItem + (workItemNext - workItem))) != 0) {
                Memory.move(workItem);
            }
            Memory.writeInt64(zombie, 8, (workItem + (typeDirectory << 2)));
        }
        return workItem != workItemNext;
    }

    getAsPlantAnimRig_Puffshroom() {
        let queryResultNext = 0, computedMetricAlt = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, workItemSeventh = 0, queryResultExtra = 0, animRig = 0, queryResultFifth = 0, animRigNext = 0;
        let queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.getPuffshroomProps();
        result = queryResult;
        workItem = this;
        computedMetric = Number.MAX_VALUE;
        computedMetricNext = Memory.readFloat32(queryResult, 456);
        if (Memory.readFloat32(result, 456) != computedMetric) {
            if (computedMetricNext > 0.0) {
                if (this.decayPauseStartTime >= computedMetric) {
                    workItemAlt = -1;
                    workItemFifth = TimeMgr.ClassDescriptor;
                    do {
                        queryResultNext = this.getPuffshroomProps();
                        computedMetricNext = simd_scvtf(Memory.readFloat32(workItemAux, 196));
                        computedMetricAlt = (Memory.readFloat32(queryResultNext, 456) * ((workItemAlt) + 2)) / computedMetricNext;
                        result = queryResultNext;
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                        workItemSixth = computedMetricAlt;
                        if (workItemNext == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemFifth);
                            result = queryResultAlt;
                            workItemNext = allocatedBuffer;
                        }
                        workItemAlt = (workItemAlt) + 1;
                    } while (workItemNext.entityFlags >= (this.decayStartTime + workItemSixth));
                    if (this.decayStage != (workItemAlt)) {
                        result = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        workItemNext = engine.app;
                        if (result != 0) {
                            queryResultAux = PlantPuffshroom.processPuffshroomStep();
                            workItemSeventh = (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 224)) != 5;
                            result = queryResultAux;
                            workItemNext = queryResultAux;
                            if (!workItemSeventh) {
                                queryResultExtra = this.canFireAtTargetsInLane();
                                result = queryResultExtra;
                                if ((((workItemNext) | result) & 1) == 0) {
                                    this.decayStage = workItemAlt;
                                    result = this.plant;
                                    if ((workItemAlt) < (Memory.readInt32(workItemAux, 196))) {
                                        animRig = Plant.getAnimRig();
                                        result = animRig;
                                        workItemNext = animRig;
                                        if (result != 0) {
                                            result = rt_dynamic_cast<PlantAnimRig_Puffshroom>workItemNext;
                                        }
                                        queryResultFifth = PlantPuffshroom.processPuffshroomStepSixth(result, this.decayStage);
                                        return queryResultFifth;
                                    }
                                    Memory.writeInt32(result, 156, 10);
                                    animRigNext = Plant.getAnimRig(result);
                                    workItemNext = animRigNext;
                                    if (workItemNext != 0) {
                                        workItemNext = rt_dynamic_cast<PlantAnimRig_Puffshroom>workItemNext;
                                    }
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                    PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                                    PlantPuffshroom.processIdleStage4(workItemNext, entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefNext);
                                    queryResultSixth = WeakRef.clear(entityWeakRef);
                                    result = queryResultSixth;
                                }
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    static processPuffshroomStepFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 288), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(workItem, 588, 0);
                return queryResultExtra;
            }
        }
        workItem = 0;
        queryResultExtra = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(workItem, 588, 0);
        return queryResultExtra;
    }

    static processPuffshroomStepSixth(zombie, target) {
        let queryResultNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt32(zombie, 1060, target);
        localDataExtra = -1;
        localDataFifth = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie.positionZ + 72), localDataFifth, localDataExtra);
        let queryResult = PlantPuffshroom.processPeapodStep(zombie, Memory.readInt32(zombie, 1064));
        computedMetricAlt = Memory.readFloat32(localDataFifth);
        computedMetricAux = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        stepGuard: {
            if ((queryResult & 1) != 0) {
                WeakRef.copy(entityWeakRef, (zombie + 1072));
                localDataNext = 0;
                localData = 0;
                result = entityWeakRef + 8;
                workItemAlt = Memory.readInt64((Memory.readInt64(zombie)) + 272);
                if (((Memory.readUint8(zombie, 1080)) & 1) != 0) break stepGuard;
                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
                FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                computedMetricNext = simd_scvtf(computedMetricAlt);
                computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
                return result;
            }
            computedMetricFifth = zombie.playPlantIdleAnimation();
            result = computedMetricFifth;
            computedMetricNext = simd_scvtf(computedMetricAlt);
            computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
            return result;
        }
        computedMetric = zombie.propertySheetRef;
        if (computedMetric < -16) {
            workItem = Memory.readInt64(zombie, 1096);
            stepGuardSecond: {
                if (computedMetric < 23) {
                    localData = computedMetric << 1;
                    workItemNext = result + 1;
                    if (computedMetric != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemNext + computedMetric, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
                    FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    computedMetricNext = simd_scvtf(computedMetricAlt);
                    computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                localData = ((computedMetric + 16) & 18446744073709551600) | 1;
                workItemNext = allocatedBuffer;
            }
            Memory.copy(workItemNext, workItem, computedMetric);
            Memory.writeUint8(workItemNext + computedMetric, 0);
            Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
            FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            computedMetricNext = simd_scvtf(computedMetricAlt);
            computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processIdleStage4(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "idle_stage4", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Puffshroom", 1160);
        }
    }

    static processChardGuardStepSixth(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant122(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processChardGuardStepSeventh(target) {
        return PlantPuffshroom.processChardGuardStepEighth(target);
    }

    static processPeashooterStepSecondary(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        return;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

    static processPeashooterStepTertiary(outResult, duration) {
        let localData = 0;
        let queryResult = Math.sin();
        Memory.writeFloat64(localData, queryResult);
        let queryResultNext = Math.cos(duration);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(localData) + (queryResultNext * 0.0)), ((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)));
        Memory.writeFloat32(outResult, 12, (((queryResultNext * 0.0) - Memory.readBlock128(localData)) + 0.0));
        let computedMetricNext = simd_pack_f32x2(((Memory.readBlock128(localData) * -0.0) + queryResultNext), ((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)));
        let computedMetricAlt = simd_pack_f32x2(((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0), (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        let computedMetricAux = simd_pack_f32x2((((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0), (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, ((queryResultNext + (Memory.readBlock128(localData) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 4, ((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 8, (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 16, (((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0));
        Memory.writeFloat32(outResult, 20, (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat64(outResult, 24, 0.0);
        Memory.writeInt32(outResult, 32, 1.0);
        return queryResultNext;
    }

    static processChardGuardStepEighth(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant840(zombie);
        let queryResultNext = queryResult.evaluateTargetInActionRect(Memory.readInt64((Memory.readInt64(PlantPuffshroom.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(PlantPuffshroom.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant842(zombie, computedMetric);
        Engine.executeHelperVariant845(PlantPuffshroom.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant843(computedMetric);
        return queryResultAlt;
    }

}
