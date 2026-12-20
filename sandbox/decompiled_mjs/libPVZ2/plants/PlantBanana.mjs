/**
 * PlantBanana extends PlantFramework
 * Hierarchy: PlantBanana -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBanana extends PlantFramework {
    constructor() {
        super();
        this.onlyTargetZombies = false;
        this.fireIgnoreBoardState = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantBanana._cachedRtClass) {
            PlantBanana._cachedRtClass = RtClass.create("PlantBanana", PlantFramework.getStaticClass());
            PlantBanana.registerReflection();
        }
        return PlantBanana._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0;
        result = this.plant;
        if ((Memory.readInt32(result, 156)) == 1) {
            return result;
        }
        Memory.writeInt32(result, 156, 1);
        let animRig = Plant.getAnimRig(result);
        return animRig.playWalkAnim();
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this;
        workItemAlt = this.plant;
        if ((Memory.readInt32(result.plant + 156)) != 12) {
            if ((workItem) != 11) return result;
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime <= Memory.readFloat32(workItemAlt, 204)) return result;
            queryResult = this.getAsPlantAnimRig_BananaSecondary(12);
            return queryResult;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > Memory.readFloat32(workItemAlt, 204)) {
            if ((Memory.readInt32(workItemAlt, 156)) != 13) {
                Memory.writeInt32(workItemAlt, 156, 13);
            }
            animRig = Plant.getAnimRig(workItemAlt);
            workItemAlt = animRig;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_Banana>workItemAlt;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantBanana.processReloadEnd(workItemAlt, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultTenth = 0, randomRoll = 0, randomRollNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, workItem = 0, rtClass = 0, rtClassNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemNext = 0, allocatedBufferAlt = 0, workItemAlt = 0, rtClassAlt = 0, rtClassAux = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferAux = 0, workItemAux = 0, rtClassExtra = 0, rtClassFifth = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, typeDirectory = 0, typeDirectoryNext = 0, typeDirectoryAlt = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        super.activatePlantFood();
        if (this.cachedHandle != 0) {
            queryResult = PlantBanana.processBananaStep();
            if ((queryResult & 1) != 0) {
                Engine.executeHelperVariant364(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            } else {
                Engine.executeHelperVariant145(this.cachedHandle);
            }
        }
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088));
        Engine.executeHelperVariant192(localDataFifth, 2, localDataAlt, -1, -1);
        workItemExtra = localDataFifth;
        workItemFifth = localDataSixth - localDataFifth;
        if (((localDataSixth - workItemExtra) >> 3) >= 1) {
            workItemNinth = (workItemFifth << 29) >> 32;
            typeDirectory = ((workItemFifth << 29) >> 29) - 8;
            do {
                queryResultTenth = Engine.executeHelperVariant398(Memory.readInt64((workItemExtra + (workItemNinth << 3)) - 8), 2189, this.plant);
                if ((queryResultTenth & 1) != 0) {
                    workItemEighth = localDataFifth + typeDirectory;
                    typeDirectoryNext = (localDataSixth - ((localDataFifth + typeDirectory) + 8)) >> 3;
                    if ((localDataSixth - (workItemEighth + 8)) != 0) {
                        Memory.move(workItemEighth);
                    }
                    localDataSixth = workItemEighth + (typeDirectoryNext << 3);
                }
                shouldJumpStep9 = false;
                if (workItemNinth >= 2) {
                    workItemExtra = localDataFifth;
                    workItemNinth = workItemNinth - 1;
                    typeDirectory = typeDirectory - 8;
                    shouldJumpStep9 = true;
                }
            } while (shouldJumpStep9);
        }
        let queryResultSlot11 = this.processBananaStepFourth();
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataTenth = 0;
        localData = 0;
        localDataNext = 0;
        workItemEighth = workItemExtra - workItemNinth;
        computedMetricNext = Memory.readFloat32(queryResultSlot11, 460);
        stepGuard: {
            stepGuardSecond: {
                if (workItemEighth != 0) {
                    typeDirectoryNext = workItemEighth >> 3;
                    if ((typeDirectoryNext >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemEighth);
                    localDataNext = allocatedBuffer + (typeDirectoryNext << 3);
                    typeDirectory = allocatedBuffer;
                    workItemSlot12 = localDataTenth + 8;
                    if (workItemEighth < 1) break stepGuardSecond;
                    Memory.copy(typeDirectory, workItemNinth, workItemEighth);
                    localData = typeDirectory + workItemEighth;
                } else {
                    workItemSlot12 = localDataTenth + 8;
                }
            }
            workItemEighth = TimeMgr.ClassDescriptor;
            workItemSlot11 = 0;
            do {
                queryResultNext = this.processBananaStepFourth();
                shouldJumpEighth = false;
                if ((workItemSlot11) < (Memory.readInt32(queryResultNext, 452))) {
                    workItemExtra = localDataTenth;
                    workItemFifth = localData;
                    shouldJumpSeventh = false;
                    if (workItemExtra != workItemFifth) {
                        localDataSeventh = 0;
                        localDataNinth = (((workItemFifth - workItemExtra) << 29) >> 32) - 1;
                        queryResultAlt = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localDataSeventh, queryResultAlt, localDataSeventh);
                        (Memory.readInt64(localDataTenth + (randomRoll << 3))).canAdvanceGrowthOrChargeStage(computedMetricNext * ((workItemSlot11) + 1));
                        Engine.executeHelperVariant277(localDataSeventh);
                        workItemExtra = localDataAlt;
                        workItemFifth = localDataAux;
                        typeDirectory = randomRoll;
                        typeDirectoryNext = Memory.readInt64(localDataTenth + (randomRoll << 3));
                        workItemTenth = (workItemSlot11) + 1;
                        computedMetric = computedMetricNext * ((workItemSlot11) + 1);
                        stepGuardThird: {
                            if (workItemFifth != workItemExtra) {
                                workItemSixth = localDataSeventh;
                                workItemSeventh = localDataEighth;
                                do {
                                    if ((workItemSixth) == (Memory.readInt32(workItemExtra))) {
                                        if ((workItemSeventh) == (Memory.readInt32(workItemExtra, 4))) break stepGuardThird;
                                    }
                                    workItemExtra = workItemExtra + 8;
                                } while (workItemFifth != workItemExtra);
                            }
                        }
                        if (workItemFifth == workItemExtra) {
                            if ((localDataSeventh & localDataEighth) != -1) {
                                typeDirectoryAlt = Memory.readInt64(engine.plantTypeDirectory);
                                if (typeDirectoryAlt == 0) {
                                    allocatedBufferNext = Memory.allocate(104);
                                    Memory.fill(allocatedBufferNext, 0, 104);
                                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                                    Memory.writeInt64(allocatedBufferNext, workItemEighth);
                                    typeDirectoryAlt = allocatedBufferNext;
                                }
                                workItem = typeDirectoryAlt;
                                typeDirectoryAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                computedMetricAlt = Memory.readFloat32(workItem, 36);
                                if (Memory.readInt64(PlantBanana.staticDescriptorPrimary) == 0) {
                                    rtClass = RtClass.create();
                                    Memory.writeInt64(PlantBanana.staticDescriptorPrimary, rtClass);
                                    rtClassNext = GameSubSystem.getStaticClass();
                                    rtClass.initializeRtClass("BananaLauncherSubSystem", rtClassNext, BananaLauncherSubSystem.createInstance);
                                    PlantBanana.registerReflectionVariant2();
                                }
                                queryResultAux = Board.spawnGridItemAtCell(typeDirectoryAlt);
                                PlantBanana.processBananaStepTertiary(queryResultAux, this, localDataSeventh, (computedMetric + computedMetricAlt));
                                workItemExtra = localDataAux;
                                if (workItemExtra != localDataExtra) {
                                    Memory.writeInt64(workItemExtra, localDataSeventh);
                                    localDataAux = workItemExtra + 8;
                                } else {
                                    Engine.executeHelperVariant134(localDataAlt, localDataSeventh);
                                }
                                workItemExtra = localDataSixth;
                                workItemFifth = localDataFifth;
                                workItemSixth = localDataFifth;
                                if (workItemExtra != workItemFifth) {
                                    do {
                                        shouldJumpFifth = false;
                                        if (Memory.readInt64(workItemFifth) != typeDirectoryNext) {
                                            workItemFifth = workItemFifth + 8;
                                            if (workItemExtra != workItemFifth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    } while (shouldJumpFifth);
                                    if (workItemExtra != workItemFifth) {
                                        workItemSeventh = workItemFifth + 8;
                                        if (workItemSeventh != workItemExtra) {
                                            do {
                                                workItemSixth = Memory.readInt64(workItemSeventh);
                                                if (workItemSixth != typeDirectoryNext) {
                                                    Memory.writeInt64(workItemFifth, workItemSixth);
                                                    workItemFifth = workItemFifth + 8;
                                                }
                                                workItemSeventh = workItemSeventh + 8;
                                            } while (workItemExtra != workItemSeventh);
                                            workItemExtra = localDataSixth;
                                            workItemSixth = localDataFifth;
                                        }
                                    }
                                }
                                workItemNinth = (workItemExtra - ((workItemSixth + (workItemFifth - workItemSixth)) + 8)) >> 3;
                                typeDirectoryNext = workItemSixth + (workItemFifth - workItemSixth);
                                if ((workItemExtra - (typeDirectoryNext + 8)) != 0) {
                                    Memory.move(typeDirectoryNext);
                                }
                                localDataSixth = typeDirectoryNext + (workItemNinth << 3);
                                workItemSlot11 = workItemTenth;
                            }
                        }
                        workItemNinth = (Memory.readInt64(workItemSlot12) - ((localDataTenth + (typeDirectory << 3)) + 8)) >> 3;
                        typeDirectory = localDataTenth + (typeDirectory << 3);
                        shouldJumpSixth = false;
                        if ((Memory.readInt64(workItemSlot12) - (typeDirectory + 8)) == 0) {
                            localData = typeDirectory + (workItemNinth << 3);
                            shouldJumpSixth = true;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.move(typeDirectory);
                            localData = typeDirectory + (workItemNinth << 3);
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                }
            } while (shouldJumpEighth);
            workItemEighth = BananaLauncherSubSystem.createInstance;
            workItemTenth = TimeMgr.ClassDescriptor;
            do {
                queryResultExtra = this.processBananaStepFourth();
                shouldJumpFourth = false;
                if ((workItemSlot11) < (Memory.readInt32(queryResultExtra, 452))) {
                    workItemExtra = localDataFifth;
                    workItemFifth = localDataSixth;
                    shouldJumpThird = false;
                    if (workItemExtra != workItemFifth) {
                        localDataSeventh = 0;
                        localDataNinth = (((workItemFifth - workItemExtra) << 29) >> 32) - 1;
                        queryResultFifth = RandomGenerator.getGlobal();
                        randomRollNext = RandomGenerator.nextInt(localDataSeventh, queryResultFifth, localDataSeventh);
                        (Memory.readInt64(localDataTenth + (randomRollNext << 3))).canAdvanceGrowthOrChargeStage(computedMetricNext * ((workItemSlot11) + 1));
                        Engine.executeHelperVariant277(localDataSeventh);
                        typeDirectory = randomRollNext;
                        typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                        workItemNext = workItemSlot11;
                        workItemSlot11 = (workItemSlot11) + 1;
                        computedMetric = computedMetricNext * ((workItemNext) + 1);
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAlt = Memory.allocate(104);
                            Memory.fill(allocatedBufferAlt, 0, 104);
                            Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, workItemTenth);
                            typeDirectoryNext = allocatedBufferAlt;
                        }
                        workItemAlt = typeDirectoryNext;
                        typeDirectoryNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        computedMetricAlt = Memory.readFloat32(workItemAlt, 36);
                        if (Memory.readInt64(PlantBanana.staticDescriptorPrimary) == 0) {
                            rtClassAlt = RtClass.create();
                            Memory.writeInt64(PlantBanana.staticDescriptorPrimary, rtClassAlt);
                            rtClassAux = GameSubSystem.getStaticClass();
                            rtClassAlt.initializeRtClass("BananaLauncherSubSystem", rtClassAux, workItemEighth);
                            PlantBanana.registerReflectionVariant2();
                        }
                        queryResultSixth = Board.spawnGridItemAtCell(typeDirectoryNext);
                        PlantBanana.processBananaStepTertiary(queryResultSixth, this, localDataSeventh, (computedMetric + computedMetricAlt));
                        workItemNinth = (localDataSixth - ((localDataFifth + (typeDirectory << 3)) + 8)) >> 3;
                        typeDirectory = localDataFifth + (typeDirectory << 3);
                        shouldJumpSecond = false;
                        if ((localDataSixth - (typeDirectory + 8)) == 0) {
                            localDataSixth = typeDirectory + (workItemNinth << 3);
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.move(typeDirectory);
                            localDataSixth = typeDirectory + (workItemNinth << 3);
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            } while (shouldJumpFourth);
            workItemEighth = (workItemSlot11) + 1;
            typeDirectoryAlt = "BananaLauncherSubSystem";
            workItemTenth = BananaLauncherSubSystem.createInstance;
            workItemSlot11 = TimeMgr.ClassDescriptor;
            do {
                queryResultSeventh = this.processBananaStepFourth();
                shouldJumpFirst = false;
                if (((workItemEighth) - 1) < (Memory.readInt32(queryResultSeventh, 452))) {
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    if (typeDirectory == 0) {
                        allocatedBufferAux = Memory.allocate(104);
                        Memory.fill(allocatedBufferAux, 0, 104);
                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferAux);
                        Memory.writeInt64(allocatedBufferAux, workItemSlot11);
                        typeDirectory = allocatedBufferAux;
                    }
                    workItemAux = typeDirectory;
                    typeDirectory = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    computedMetricAlt = Memory.readFloat32(workItemAux, 36);
                    if (Memory.readInt64(PlantBanana.staticDescriptorPrimary) == 0) {
                        rtClassExtra = RtClass.create();
                        Memory.writeInt64(PlantBanana.staticDescriptorPrimary, rtClassExtra);
                        rtClassFifth = GameSubSystem.getStaticClass();
                        rtClassExtra.initializeRtClass(typeDirectoryAlt, rtClassFifth, workItemTenth);
                        PlantBanana.registerReflectionVariant2();
                    }
                    queryResultEighth = Board.spawnGridItemAtCell(typeDirectory);
                    PlantBanana.processBananaStepTertiary(queryResultEighth, this, localDataSeventh, ((computedMetricNext * workItemEighth) + computedMetricAlt));
                    workItemEighth = (workItemEighth) + 1;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            this.getAsPlantAnimRig_BananaSecondary(11);
            result = localDataTenth;
            if (result != 0) {
                Memory.writeInt64(workItemSlot12, result);
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            result = localDataFifth;
            if (result != 0) {
                localDataSixth = result;
                queryResultNinth = Memory.release(result);
                result = queryResultNinth;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataTenth);
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_BananaSecondary(12);
    }

    onShadowStateChanged(stateContext, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = context;
        if ((stateContext & 1) != 0) {
            if (((workItem) & 1) == 0) {
                if ((Memory.readInt32(this.plant + 156)) == 10) {
                    queryResult = this.canFireAtTargetsInLane();
                    if ((queryResult & 1) == 0) {
                        this.playBananaAttackDisarmSound();
                    }
                }
                result = this.cachedHandle;
                if (result != 0) {
                    queryResultNext = PlantBanana.processBananaStep();
                    result = queryResultNext;
                    if ((result & 1) == 0) {
                        queryResultAlt = Engine.executeHelperVariant145(this.cachedHandle);
                        result = queryResultAlt;
                    }
                }
                this.cachedHandle = 0;
            }
        }
        return result;
    }

    getAsPlantAnimRig_Banana(targetPlant) {
        let queryResult = 0, animRig = 0, queryResultNext = 0, animRigNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let workItemExtra = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        result = this;
        workItem = targetPlant;
        workItemNext = Memory.readUint8(targetPlant);
        workItemAlt = workItemExtra;
        workItemAux = this;
        if (workItemAlt != 6) {
            if (workItemAlt != 10) return result;
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "reload_end", 10);
            result = queryResult;
            if (result != 0) return result;
            result = this.plant;
            if ((Memory.readInt32(result, 156)) == 1) return result;
            Memory.writeInt32(result, 156, 1);
            animRig = Plant.getAnimRig(result);
            queryResultNext = animRig.playWalkAnim();
            return queryResultNext;
        }
        let queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "reload", 6);
        result = queryResultAlt;
        if (result == 0) {
            animRigNext = Plant.getAnimRig(this.plant);
            workItemAux = animRigNext;
            if (workItemAux != 0) {
                workItemAux = rt_dynamic_cast<PlantAnimRig_Banana>workItemAux;
            }
            localData = 0;
            localData = 22;
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultAux = PopAnimRig.playClipWithCallback(workItemAux, "reload_idle", 0, localDataNext);
            result = queryResultAux;
            if ((Memory.readInt32(workItemAux, 588)) != 14) {
                Memory.writeFloat64((workItemAux + 588), 7e-323);
            }
        }
        return result;
    }

    handleVirtualBananaStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            if ((Memory.readInt32(this.plant + 156)) == 10) {
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) == 0) {
                    this.playBananaAttackDisarmSound();
                }
            }
            result = this.cachedHandle;
            if (result != 0) {
                queryResultAlt = PlantBanana.processBananaStep();
                result = queryResultAlt;
                if ((result & 1) == 0) {
                    queryResultAux = Engine.executeHelperVariant145(this.cachedHandle);
                    result = queryResultAux;
                }
            }
            this.cachedHandle = 0;
        }
        return result;
    }

    handleVirtualBananaStepSecondary() {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, computedMetric = 0;
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PlantBanana.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 6, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRefNext = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantBanana.staticDescriptorSecondary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, entityWeakRefNext);
        return queryResult;
    }

    handleVirtualBananaStepTertiary() {
        Engine.executeHelperVariant362(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
        return Engine.executeHelperVariant259(engine.messageRouter, this);
    }

    handleVirtualBananaStepFourth() {
        let allocatedBuffer = 0, computedMetricAlt = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = this;
        workItem = this.plant;
        if ((Memory.readInt32(result.plant + 156)) == 12) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(workItem, 204);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricAlt = this.processBananaStepFifth(typeDirectory.entityFlags);
            result = computedMetricAlt;
            computedMetricNext = computedMetricAlt;
            if ((computedMetric - typeDirectory.entityFlags) > result) {
                typeDirectory = Memory.readInt64(workItemNext, 16);
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    queryResult = Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    result = queryResult;
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(this.plant + 204, (computedMetric + typeDirectory.entityFlags));
            }
        }
        return result;
    }

    static processPlantPropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantBanana.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantBanana.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantBanana.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BananaProps", workItem, PlantBanana.staticDescriptorTertiary);
            PlantBanana.registerReflectionFields();
            result = Memory.readInt64(PlantBanana.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BananaProps", 472);
        }
    }

    static processBananaStep(zombie) {
        return PlantBanana.processBananaStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), zombie);
    }

    static processBananaStepSecondary(zombie, target) {
        return Memory.readInt64(zombie, 1032) == target;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBanana", 32);
        }
    }

    static getAsPlantAnimRig_BananaSecondary(zombie, target) {
        let computedMetric = 0, animRig = 0, queryResult = 0, queryResultNext = 0, animRigNext = 0, computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefAux = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, audioMgr = 0, workItemNext = 0, timeMgr = 0, timeMgrNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = zombie;
        if (workItem != 11) {
            if ((Memory.readInt32(result, 156)) == (workItem)) return result;
        }
        Memory.writeInt32(result, 156, (workItem));
        audioMgr = (workItem) - 1;
        stepGuardSecond: {
            stepGuard: {
                if (audioMgr <= 11) {
                    computedMetric = Memory.readInt32(PlantBanana.staticDescriptorPrimary + (audioMgr << 2)) + PlantBanana.staticDescriptorPrimary;
                    if (computedMetric == 0) {
                        animRig = Plant.getAnimRig();
                        queryResult = animRig.playWalkAnim();
                        return queryResult;
                    }
                    if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8)) return result;
                    if (computedMetric == 9) {
                        audioMgr = Memory.readInt64(engine.audioManager);
                        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                        AudioSystem.playEvent(audioMgr, "Play_Plant_Banana_Attack_Activate", 0);
                        audioMgr = engine.messageRouter;
                        queryResultNext = Engine.executeHelperVariant258(Memory.readInt64(audioMgr));
                        return queryResultNext;
                    }
                    if (computedMetric == 10) break stepGuard;
                    if (computedMetric == 11) break stepGuardSecond;
                    return result;
                }
                return result;
            }
            animRigNext = Plant.getAnimRig();
            timeMgr = animRigNext;
            if (timeMgr != 0) {
                timeMgr = rt_dynamic_cast<PlantAnimRig_Banana>timeMgr;
            }
            timeMgrNext = TimeManager.getInstance();
            Memory.writeInt32((Memory.readInt64(zombie, 8)) + 204, (BitUtils.toInt32Bits(timeMgrNext.curTime)));
            computedMetricNext = zombie.canFireAtTargetsInLane();
            if ((computedMetricNext & 1) != 0) {
                queryResultAlt = Engine.executeHelperVariant298(timeMgr, "plantfood");
                Memory.writeFloat32((Memory.readInt64(zombie, 8)) + 204, (queryResultAlt + Memory.readFloat32((Memory.readInt64(zombie, 8)) + 204)));
                if ((localData & 1) == 0) {
                    audioMgr = engine.messageRouter;
                    queryResultNext = Engine.executeHelperVariant258(Memory.readInt64(audioMgr));
                    return queryResultNext;
                }
                Memory.release(localDataNext);
                audioMgr = engine.messageRouter;
                queryResultNext = Engine.executeHelperVariant258(Memory.readInt64(audioMgr));
                return queryResultNext;
            }
            localData = 0;
            localDataNext = 0;
            localData = 14;
            queryResultAux = Engine.executeHelperVariant298(timeMgr, localData);
            Memory.writeFloat32((Memory.readInt64(zombie, 8)) + 204, (queryResultAux + Memory.readFloat32((Memory.readInt64(zombie, 8)) + 204)));
            WeakRef.initFromObject(entityWeakRefAlt, 0);
            localDataAlt = 0;
            localDataAux = 0;
            timeMgr.onPopAnimCommand(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            audioMgr = engine.messageRouter;
            queryResultNext = Engine.executeHelperVariant258(Memory.readInt64(audioMgr));
            return queryResultNext;
        }
        timeMgr = TimeManager.getInstance();
        let queryResultExtra = PlantBanana.processBananaStepFifth(zombie);
        Memory.writeFloat32((Memory.readInt64(zombie, 8)) + 204, (timeMgr.currentTime + queryResultExtra));
        let animRigAlt = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        timeMgr = animRigAlt;
        if (timeMgr != 0) {
            timeMgr = rt_dynamic_cast<PlantAnimRig_Banana>timeMgr;
        }
        WeakRef.initEmpty("plantfood");
        WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(zombie, 8) + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
        computedMetricAlt = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRef, entityWeakRefNext, computedMetricAlt);
        PlantBanana.processBananaStepSixth(timeMgr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = WeakRef.clear(entityWeakRefAux);
        return queryResultFifth;
    }

    static processReloadEnd(zombie, target) {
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
                queryResult = PopAnimRig.playClipLooped(zombie, "reload_end", 0, entityWeakRef);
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

    static processBananaStepTertiary(zombie) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        PlantBanana.processBananaStepSeventh(localDataAlt);
        entityWeakRefNext = zombie.positionX;
        if (entityWeakRefNext < (zombie.positionZ)) {
            WeakRef.copyHandle(entityWeakRefNext, localDataAlt);
            WeakRef.copyHandle((entityWeakRefNext + 8), (localDataAlt + 8));
            Memory.writeInt64(entityWeakRefNext, 16, localData);
            Memory.writeInt32(entityWeakRefNext, 24, localDataNext);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 32));
            entityWeakRef = localDataAlt + 8;
            entityWeakRefNext = localDataAlt;
        } else {
            PlantBanana.processBananaStepVariant9((zombie + 16), localDataAlt);
            entityWeakRef = localDataAlt + 8;
            entityWeakRefNext = localDataAlt;
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processBananaStepFourth(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            queryResult = PlantBanana.processPlantPropertySheet();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static playBananaAttackDisarmSound(zombie) {
        let animRig = 0;
        let result = 0, audioMgr = 0;
        result = Memory.readInt64(zombie, 8);
        if ((Memory.readInt32(result, 156)) != 1) {
            Memory.writeInt32(result, 156, 1);
            animRig = Plant.getAnimRig(result);
            animRig.playWalkAnim();
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Plant_Banana_Attack_Disarm", 0);
    }

    static processBananaStepFifth(zombie) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processBananaStepSixth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BananaLauncherEntry", 32);
        }
    }

    static processBananaStepSeventh(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(zombie);
        WeakRef.initEmpty(zombie + 8);
        Memory.writeFloat32(zombie, 16, duration);
        Memory.writeInt64(zombie, 20, Memory.readInt64(context));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(target, 8) + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(target, 8) + 312));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processBananaStepEighth(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            entityWeakRef = Memory.readInt64(target, 8);
            do {
                WeakRef.initEmpty(entityWeakRef - 32);
                WeakRef.copyAssign((entityWeakRef - 32), (workItemNext - 32));
                WeakRef.initEmpty(entityWeakRef - 24);
                queryResult = WeakRef.copyAssign((entityWeakRef - 24), (workItemNext - 24));
                Memory.writeInt64(entityWeakRef - 16, Memory.readInt64(workItemNext - 16));
                Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemNext - 8)));
                Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) - 32));
                result = queryResult;
                entityWeakRef = Memory.readInt64(target, 8) - 32;
                workItemNext = workItemNext - 32;
            } while (workItem != workItemNext);
            workItem = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(target, 8, workItem);
            Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, target.positionX);
            Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
            Memory.writeInt64(target, Memory.readInt64(target, 8));
            return result;
        }
        entityWeakRef = Memory.readInt64(target, 8);
        Memory.writeInt64(zombie, entityWeakRef);
        Memory.writeInt64(target, 8, workItem);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
        Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, target.positionX);
        Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
        Memory.writeInt64(target, Memory.readInt64(target, 8));
        return result;
    }

    static processBananaStepVariant9(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        entityWeakRef = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemAlt = Memory.readInt64(zombie);
        workItemExtra = zombie;
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((entityWeakRef >> 59) == 0) {
            workItem = ((Memory.readInt64(zombie, 16) - workItemAlt) >> 5) >= (288230376151711743);
            workItemNext = workItemAlt;
            workItemAlt = zombie + 16;
            workItemAux = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if (!workItem) {
                        localDataAlt = 0;
                        localDataAux = workItemAlt;
                        workItemEighth = ((workItemAux >> 4) < entityWeakRef) ? entityWeakRef : (workItemAux >> 4);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    localDataAlt = 0;
                    localDataAux = workItemAlt;
                    workItemEighth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 5);
                workItemSixth = allocatedBuffer;
            }
            WeakRef.copyHandle((workItemSixth + (workItemSeventh << 5)), target);
            WeakRef.copyHandle(((workItemSixth + (workItemSeventh << 5)) + 8), (target + 8));
            Memory.writeInt64((workItemSixth + (workItemSeventh << 5)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt32((workItemSixth + (workItemSeventh << 5)) + 24, (target.positionX));
            localDataNext = localDataNext + 32;
            PlantBanana.processBananaStepEighth(zombie, computedMetric);
            do {
                entityWeakRef = localDataNext;
                shouldJumpFirst = false;
                if (entityWeakRef != workItemFifth) {
                    WeakRef.clear(entityWeakRef - 24);
                    WeakRef.clear(entityWeakRef - 32);
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            result = localData;
            if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
