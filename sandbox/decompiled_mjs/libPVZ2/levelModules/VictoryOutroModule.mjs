/**
 * VictoryOutroModule extends OutroModule
 * Hierarchy: VictoryOutroModule -> OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class VictoryOutroModule extends OutroModule {
    constructor() {
        super();
        this.state = null;
        this.collectable = null;
        this.outroStartTime = null;
        this.flagCollectEndTime = null;
        this.awardType = null;
        this.awardContext = null;
        this.awardCollectableType = "";
        this.awardParam = "";
        this.awardDialogTitle = "";
        this.awardDialogDescription = "";
        this.awardDialogImage = "";
        this.pinataRemovalDelay = null;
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
    }

    getRtClass() {
        if (!VictoryOutroModule._cachedRtClass) {
            VictoryOutroModule._cachedRtClass = RtClass.create("VictoryOutroModule", OutroModule.getStaticClass());
            VictoryOutroModule.registerReflection();
        }
        return VictoryOutroModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        this.classDescriptor = VictoryOutroModule.ClassDescriptor;
        Memory.writeInt64(this.cachedHandleSixth, AnimationMgr.ClassDescriptor);
        workItem = this.cachedHandleSixth;
        workItemNext = this.cachedHandleSlot9;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandleSlot10;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.cachedHandleSlot9;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot10 = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.cachedHandleSeventh;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandleEighth;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.cachedHandleSeventh;
            } else {
                result = workItemNext;
            }
            this.cachedHandleEighth = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        stepGuardSecond: {
            stepGuard: {
                stepGuardThird: {
                    if ((this.awardDialogImage & 1) == 0) {
                        if ((this.awardDialogDescription & 1) != 0) break stepGuardThird;
                        if ((this.awardDialogTitle & 1) != 0) break stepGuard;
                        if ((this.awardParam & 1) != 0) break stepGuardSecond;
                        if ((this.awardCollectableType & 1) != 0) {
                            Memory.release(this.cachedHandle);
                        }
                        WeakRef.clear(this.collectable);
                        this.classDescriptor = LevelModule.ClassDescriptor;
                        WeakRef.clear(this.propertySheetPtr);
                        return super.destroy();
                    }
                    Memory.release(this.cachedHandleFifth);
                    if ((this.awardDialogDescription & 1) == 0) {
                        if ((this.awardDialogTitle & 1) != 0) break stepGuard;
                        if ((this.awardParam & 1) != 0) break stepGuardSecond;
                        if ((this.awardCollectableType & 1) != 0) {
                        Memory.release(this.cachedHandle);
                        }
                        WeakRef.clear(this.collectable);
                        this.classDescriptor = LevelModule.ClassDescriptor;
                        WeakRef.clear(this.propertySheetPtr);
                        return super.destroy();
                    }
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.awardDialogTitle & 1) == 0) {
                    if ((this.awardParam & 1) != 0) break stepGuardSecond;
                    if ((this.awardCollectableType & 1) != 0) {
                    Memory.release(this.cachedHandle);
                    }
                    WeakRef.clear(this.collectable);
                    this.classDescriptor = LevelModule.ClassDescriptor;
                    WeakRef.clear(this.propertySheetPtr);
                    return super.destroy();
                }
            }
            Memory.release(this.cachedHandleTertiary);
            if ((this.awardParam & 1) == 0) {
                if ((this.awardCollectableType & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                WeakRef.clear(this.collectable);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.awardCollectableType & 1) != 0) {
            Memory.release(this.cachedHandle);
            WeakRef.clear(this.collectable);
            this.classDescriptor = LevelModule.ClassDescriptor;
            WeakRef.clear(this.propertySheetPtr);
            return super.destroy();
        }
        WeakRef.clear(this.collectable);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAlt = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(computedMetricAlt + 8, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 328);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = computedMetricAlt;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNext + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            Engine.executeHelperVariant45((result + 320), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(VictoryOutroModule.staticDescriptorSecondary));
        localDataFifth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataEighth);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataFifth);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorTertiary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataAlt);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorFourth));
        localDataSeventh = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataNext = VictoryOutroModule.staticDescriptorFifth;
        result = queryResultAux;
        workItem = Memory.readInt64(queryResultAux, 616);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 616) != Memory.readInt64(result, 624)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 616, (Memory.readInt64(result, 616) + 48));
        } else {
            Engine.executeHelperVariant63((result + 608), localDataSeventh);
        }
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorEntry6));
        localDataTenth = Sexy_Delegate1_Collectable.ClassDescriptor;
        let queryResultExtra = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot182, localDataTenth);
        return queryResultExtra;
    }

    drawModuleForeground() {
        this.state = 0;
        this.awardType = -1;
        this.outroStartTime = simd_splat_gpr(Number.MAX_VALUE);
        this.pinataRemovalDelay = Number.MAX_VALUE;
        return;
    }

    onFlagWaveTriggered() {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, computedMetricNext = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        workItem = this.state - 1;
        timeMgr = queryResult;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuard: {
                    stepGuardSecond: {
                        if (workItem <= 5) {
                            computedMetricAlt = Memory.readInt32(VictoryOutroModule.staticDescriptorPrimary + (workItem << 2)) + VictoryOutroModule.staticDescriptorPrimary;
                            if (computedMetricAlt == 0) {
                                timeMgrNext = TimeManager.getInstance();
                                if ((timeMgrNext.curTime - this.outroStartTime) > Memory.readFloat32(timeMgr, 124)) {
                                workItem = 2;
                                this.state = workItem;
                                }
                                queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                                return queryResultNext;
                            }
                            if ((computedMetricAlt == 1) || (computedMetricAlt == 3)) {
                                queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                                return queryResultNext;
                            }
                            if (computedMetricAlt == 2) break stepGuard;
                            if (computedMetricAlt == 4) break stepGuardSecond;
                            if (computedMetricAlt == 5) break stepGuardThird;
                            queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                            return queryResultNext;
                            if ((timeMgrNext.curTime - this.outroStartTime) > Memory.readFloat32(timeMgr, 124)) {
                                workItem = 2;
                                this.state = workItem;
                            }
                        }
                        queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                        return queryResultNext;
                    }
                    Engine.executeHelperVariant426();
                    queryResultAlt = VictoryOutroModule.processVictoryOutroModuleStepVariant26();
                    if ((queryResultAlt & 1) == 0) {
                        queryResultAux = Engine.executeHelperVariant426();
                        queryResultExtra = VictoryOutroModule.processNarQuestIntroSecondary(queryResultAux, 1);
                        if ((queryResultExtra & 1) == 0) {
                            queryResultFifth = this.processVictoryOutroModuleStepSecondary();
                            if ((queryResultFifth & 1) == 0) break stepGuardFourth;
                            this.processVictoryOutroModuleStepTertiary();
                        }
                    }
                    queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                    return queryResultNext;
                }
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime > this.flagCollectEndTime) {
                    queryResultSixth = Engine.executeHelperVariant426();
                    VictoryOutroModule.processNarQuestIntroSecondary(queryResultSixth, 1);
                    workItem = 5;
                    this.state = workItem;
                    queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                    return queryResultNext;
                }
                queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                return queryResultNext;
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = this.pinataRemovalDelay;
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(timeMgrNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            if (computedMetric < timeMgr.curTime) {
                this.pinataRemovalDelay = Number.MAX_VALUE;
                timeMgr = WeakRef.resolve(this.collectable);
                result = timeMgr;
                workItem = Memory.readInt64((Memory.readInt64(timeMgr)) + 416);
                FunctionPointer.invoke(workItem)(result);
            }
            queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
            return queryResultNext;
        }
        if (this.awardType == 23) {
            VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant13(computedMetricNext, this.awardParam, localDataAlt);
            if (this.awardContext == 17) {
                this.processVictoryOutroModuleStepFourth();
            }
            this.state = 6;
            timeMgr = TimeManager.getInstance();
            this.pinataRemovalDelay = timeMgr.curTime + 1.0;
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorSecondary));
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            VictoryOutroModule.processVictoryOutroModuleStepVariant11(computedMetricNext, (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232), localDataAlt, this.awardContext, 1);
            this.processLevelCompleted(localDataAlt);
            localDataAlt = GeneralAwardSet.ClassDescriptor;
            if (timeMgr == 0) {
                queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                return queryResultNext;
            }
            if (timeMgrNext == timeMgr) {
                result = timeMgr;
                Memory.release(result);
                queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
                return queryResultNext;
            }
            do {
                if (((Memory.readUint8(timeMgrNext - 32)) & 1) != 0) {
                    Memory.release(Memory.readInt64(timeMgrNext - 16));
                }
                workItemNext = timeMgrNext - 64;
                if (((Memory.readUint8(timeMgrNext - 56)) & 1) != 0) {
                    Memory.release(Memory.readInt64(timeMgrNext - 40));
                }
                timeMgrNext = workItemNext;
            } while (timeMgr != timeMgrNext);
            result = localData;
            Memory.release(result);
            queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
            return queryResultNext;
        }
        result = this;
        workItem = Memory.readInt64(this.classDescriptor + 168);
        FunctionPointer.invoke(workItem)(result);
        queryResultNext = VictoryOutroModule.processBoardStepVariant135(this.cachedHandleSixth);
        return queryResultNext;
    }

    onLevelCompleted() {
        VictoryOutroModule.processMagnifyingGrassTutorialIntroStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return this.playWinMusicSound();
    }

    configureStageEnvironment() {
        let computedMetric = 0, localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        this.state = 7;
        Engine.executeHelperVariant775(localDataNext, 255, 255, 255, 255);
        Memory.writeBlock128(localData, Memory.readBlock128(VictoryOutroModule.staticDescriptorPrimary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        let queryResultNext = VictoryOutroModule.processVictoryOutroModuleStepVariant21(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataNext, computedMetric, 1, Memory.readFloat32(queryResult, 160));
        return queryResultNext;
    }

    canSpawnWaveEntity() {
        VictoryOutroModule.processPointOfLossModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 1);
        VictoryOutroModule.processVictoryOutroModuleStepVariant19(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return this.processEgypt14();
    }

    static processCoreLoopRewardsLevelModuleStep(zombie, target) {
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepTertiary(zombie);
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 24), (target + 24));
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 48), (target + 48));
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 72), (target + 72));
        let queryResult = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 96), (target + 96));
        return queryResult;
    }

    static processCoreLoopRewardsLevelModuleStepSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let targetX = 0, computedMetric = 0, targetXNext = 0, workItem = 0, workItemNext = 0;
        targetX = zombie;
        targetXNext = zombie.facingDirection;
        if (targetX.facingDirection != 0) {
            computedMetric = Memory.readInt64(zombie, 104);
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.facingDirection;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 104, targetXNext);
            queryResult = Memory.release(targetX);
            targetX = queryResult;
        }
        targetXNext = zombie.maxBaseHealth;
        if (targetXNext != 0) {
            computedMetric = Memory.readInt64(zombie, 80);
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.maxBaseHealth;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 80, targetXNext);
            queryResultNext = Memory.release(targetX);
            targetX = queryResultNext;
        }
        targetXNext = zombie.prevPositionX;
        if (targetXNext != 0) {
            computedMetric = zombie.velocityX;
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.prevPositionX;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 56, targetXNext);
            queryResultAlt = Memory.release(targetX);
            targetX = queryResultAlt;
        }
        targetXNext = zombie.positionX;
        if (targetXNext != 0) {
            computedMetric = zombie.positionZ;
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.positionX;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 32, targetXNext);
            queryResultAux = Memory.release(targetX);
            targetX = queryResultAux;
        }
        targetXNext = Memory.readInt64(zombie);
        if (targetXNext != 0) {
            workItem = Memory.readInt64(zombie, 8);
            if (workItem == targetXNext) {
                targetX = targetXNext;
                Memory.writeInt64(zombie, 8, targetXNext);
                return Memory.release(targetX);
            }
            do {
                if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItemNext = workItem - 64;
                if (((Memory.readUint8(workItem - 64)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 48));
                }
                workItem = workItemNext;
            } while (targetXNext != workItem);
            targetX = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, targetXNext);
            return Memory.release(targetX);
        }
        return targetX;
    }

    static processCoreLoopRewardsLevelModuleStepTertiary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                workItemNext = result >> 6;
                if ((workItemNext >> 58) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemNext << 6)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                workItemNext = Memory.readInt64(target);
                if (workItemNext != workItem) {
                    do {
                        Engine.executeHelperVariant9(result, workItemNext);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 64));
                        result = Memory.readInt64(zombie, 8) + 64;
                        workItemNext = workItemNext + 64;
                    } while (workItem != workItemNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCoreLoopRewardsLevelModuleStepFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemAlt = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            stepGuardSecond: {
                shouldJumpFifth = false;
                if (result != 0) {
                    targetX = (result >> 3) * 14757395258967641293;
                    if (targetX >= (461168601842738791)) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, allocatedBuffer);
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (targetX * 40)));
                    result = allocatedBuffer;
                    workItemNext = allocatedBuffer;
                    workItemExtra = Memory.readInt64(target);
                    workItemFifth = Memory.readInt64(target, 8);
                    shouldJumpFourth = false;
                    if (workItemExtra != workItemFifth) {
                        shouldJumpThird = false;
                        do {
                            Memory.writeInt32(workItemNext, 8, (Memory.readInt32(workItemExtra, 8)));
                            Memory.writeInt64(workItemNext, Memory.readInt64(workItemExtra));
                            Memory.writeInt64((workItemNext + 16), 0);
                            Memory.writeInt64(workItemNext, 24, 0);
                            Memory.writeInt64(workItemNext, 32, 0);
                            workItem = workItemExtra + 16;
                            workItemAlt = workItemNext + 16;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                targetX = workItemExtra.positionX;
                                if (targetX >= -16) break stepGuardSecond;
                                workItemAux = workItemExtra.positionZ;
                                shouldJumpFirst = false;
                                if (targetX < 23) {
                                    Memory.writeUint8(workItemAlt, (targetX << 1));
                                    workItemAlt = workItemAlt + 1;
                                    if (targetX != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItemNext, 24, targetX);
                                    Memory.writeInt64(workItemNext, 32, allocatedBufferNext);
                                    Memory.writeInt64(workItemNext, 16, (((targetX + 16) & 18446744073709551600) | 1));
                                    workItemAlt = allocatedBufferNext;
                                    queryResult = Memory.copy(workItemAlt, workItemAux, targetX);
                                    result = queryResult;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemAlt + targetX, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 40));
                            workItemNext = Memory.readInt64(zombie, 8) + 40;
                            workItemExtra = workItemExtra + 40;
                        } while (workItemFifth != workItemExtra);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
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
                RuntimeError.throwLengthError(workItemAlt);
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processVictoryOutroModuleStep(zombie, target) {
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

    static processUnknown(zombie) {
        let result = 0;
        result = zombie;
        if (result <= 32) {
            return Memory.readInt64((EngineGlobals.staticSlot187) + (result << 3));
        }
        return "unknown";
    }

    static processUnknownSecondary(zombie, target, context, options) {
        let queryResultFifth = 0, workItemEighth = 0;
        let computedMetric = {};
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataSeventh = 0;
        localDataSixth = 0;
        workItem = target;
        workItemNext = workItemEighth;
        workItemAlt = context;
        workItemAux = zombie;
        workItemExtra = options;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        shouldJumpStep13 = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            shouldJumpStep12 = false;
            stepGuard: {
                shouldJumpStep11 = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    localDataSeventh = Memory.readInt64(workItem, 16);
                    Memory.writeBlock128(localDataSixth, Memory.readBlock128(workItem));
                } else {
                    workItemFifth = Memory.readInt64(workItem, 8);
                    if (workItemFifth >= -16) break stepGuard;
                    workItemSixth = Memory.readInt64(workItem, 16);
                    shouldJumpStep10 = false;
                    if (workItemFifth < 23) {
                        localDataSixth = workItemFifth << 1;
                        workItemSeventh = localDataSixth | 1;
                        if (workItemFifth != 0) {
                            shouldJumpStep10 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        localDataSixth = ((workItemFifth + 16) & 18446744073709551600) | 1;
                        workItemSeventh = allocatedBuffer;
                        Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    localDataFifth = 0;
                    localDataExtra = 0;
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(options)) & 1) == 0) {
                        localDataFifth = Memory.readInt64(options, 16);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(options));
                    } else {
                        workItemFifth = Memory.readInt64(options, 8);
                        if (workItemFifth >= -16) break stepGuardSecond;
                        workItemExtra = Memory.readInt64(options, 16);
                        shouldJumpSixth = false;
                        if (workItemFifth < 23) {
                            localDataExtra = workItemFifth << 1;
                            workItemSixth = localDataExtra | 1;
                            if (workItemFifth != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                            localDataExtra = ((workItemFifth + 16) & 18446744073709551600) | 1;
                            workItemSixth = allocatedBufferNext;
                            Memory.copy(workItemSixth, workItemExtra, workItemFifth);
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemSixth + workItemFifth, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataAlt = 10;
                        if (workItemNext <= 32) {
                            workItemExtra = Memory.readInt64((EngineGlobals.staticSlot187) + (workItemNext << 3));
                        } else {
                            workItemExtra = "unknown";
                        }
                        localData = 0;
                        localDataNext = 0;
                        queryResult = StringUtils.byteLength(workItemExtra);
                        workItemFifth = queryResult;
                        shouldJumpThird = false;
                        if (workItemFifth < -16) {
                            shouldJumpSecond = false;
                            if (workItemFifth < 23) {
                                localData = workItemFifth << 1;
                                workItemSixth = computedMetric | 1;
                                if (workItemFifth != 0) {
                                    shouldJumpSecond = true;
                                }
                            } else {
                                allocatedBufferAlt = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                                workItemSixth = allocatedBufferAlt;
                                Memory.copy(workItemSixth, workItemExtra, workItemFifth);
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeUint8(workItemSixth + workItemFifth, 0);
                                queryResultFifth = Engine.executeHelperVariant60((workItemAux), localDataSixth, (workItemAlt), localDataExtra, (workItemNext), 0, localDataAlt);
                                result = queryResultFifth;
                                stepGuardThird: {
                                    enterBranchFirst = false;
                                    while (true) {
                                        if (enterBranchFirst || ((localData & 1) == 0)) {
                                            if (!enterBranchFirst) {
                                                if ((localDataAlt & 1) != 0) break stepGuardThird;
                                            }
                                            enterBranchFirst = false;
                                            if ((localDataExtra & 1) != 0) {
                                                queryResultNext = Memory.release(localDataFifth);
                                                result = queryResultNext;
                                                if ((localDataSixth & 1) != 0) {
                                                    queryResultAlt = Memory.release(localDataSeventh);
                                                    return queryResultAlt;
                                                }
                                                return result;
                                            }
                                            if ((localDataSixth & 1) != 0) {
                                                queryResultAlt = Memory.release(localDataSeventh);
                                                result = queryResultAlt;
                                            }
                                            return result;
                                        }
                                        queryResultAux = Memory.release(localDataNext);
                                        result = queryResultAux;
                                        if ((localDataAlt & 1) == 0) {
                                            enterBranchFirst = true;
                                            continue;
                                        }
                                        break;
                                    }
                                }
                                queryResultExtra = Memory.release(localDataAux);
                                result = queryResultExtra;
                                if ((localDataExtra & 1) == 0) {
                                    if ((localDataSixth & 1) != 0) {
                                        queryResultAlt = Memory.release(localDataSeventh);
                                        result = queryResultAlt;
                                    }
                                    return result;
                                }
                                queryResultNext = Memory.release(localDataFifth);
                                result = queryResultNext;
                                if ((localDataSixth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSeventh);
                                    return queryResultAlt;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            RuntimeError.throwLengthError(computedMetric);
                        }
                    }
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        RuntimeError.throwLengthError(localDataSixth);
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MowerRemover", 88);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CoinShowerSequence", 96);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VictoryOutroModule", 0);
        }
    }

    processVictoryOutroModuleStepSecondary() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0;
        let queryResult = VictoryOutroModule.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        stepGuard: {
            if ((queryResult & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 984));
                queryResultNext = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultNext;
                if ((isMatch & 1) != 0) break stepGuard;
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                result = queryResultAux;
                if (result == 0) break stepGuard;
                queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultExtra;
                WeakRef.clear(entityWeakRefNext);
                workItem = resolvedEntity.speedModifier;
                if ((workItem & 1) == 0) {
                resolvedEntity = workItem >> 1;
                } else {
                resolvedEntity = resolvedEntity.chillTimer;
                }
                WeakRef.clear();
                return resolvedEntity != 0;
            }
            resolvedEntity = WeakRef.resolve(resolvedEntity + 984);
            workItem = Memory.readUint8(resolvedEntity, 360);
            if ((workItem & 1) == 0) {
                resolvedEntity = workItem >> 1;
            } else {
                resolvedEntity = Memory.readInt64(resolvedEntity, 368);
            }
            WeakRef.clear();
            return resolvedEntity != 0;
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRefNext);
        workItem = resolvedEntity.speedModifier;
        if ((workItem & 1) == 0) {
            resolvedEntity = workItem >> 1;
        } else {
            resolvedEntity = resolvedEntity.chillTimer;
        }
        WeakRef.clear();
        return resolvedEntity != 0;
    }

    processVictoryOutroModuleStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, computedMetric = 0, localData = 0, computedMetricNext = 0, localDataNext = 0;
        let queryResult = this.processVictoryOutroModuleStepSecondary();
        result = queryResult;
        if ((result & 1) != 0) {
            this.state = 4;
            queryResultNext = VictoryOutroModule.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2800);
            resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            if ((queryResultNext & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 984));
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultAlt;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                    computedMetric = Sexy_Delegate0.ClassDescriptor;
                    Engine.executeHelperVariant531(workItem, (resolvedEntity + 384), computedMetric);
                    WeakRef.clear();
                    queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, VictoryOutroModule.staticDescriptorSecondary);
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                    computedMetric = Sexy_Delegate0.ClassDescriptor;
                    Engine.executeHelperVariant531(workItem, (resolvedEntity + 384), computedMetric);
                    WeakRef.clear();
                    queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, VictoryOutroModule.staticDescriptorSecondary);
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefNext);
                Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                computedMetric = Sexy_Delegate0.ClassDescriptor;
                Engine.executeHelperVariant531(workItem, (resolvedEntity + 384), computedMetric);
                WeakRef.clear();
                queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, VictoryOutroModule.staticDescriptorSecondary);
                return queryResultAux;
            }
            resolvedEntity = WeakRef.resolve(resolvedEntity + 984);
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            Engine.executeHelperVariant531(workItem, (resolvedEntity + 360), computedMetricNext);
            WeakRef.clear();
            queryResultAux = Engine.executeHelperVariant258(engine.messageRouter, VictoryOutroModule.staticDescriptorSecondary);
            result = queryResultAux;
        }
        return result;
    }

    processVictoryOutroModuleStepFourth() {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let queryResult = 0, computedMetric = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let localData = 0;
        let queryResultAlt = VictoryOutroModule.processVictoryOutroModuleStepFifth();
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            if ((queryResultAlt & 1) != 0) {
                Engine.executeHelperVariant258(engine.messageRouter, VictoryOutroModule.staticDescriptorPrimary);
                queryResult = Engine.executeHelperVariant424();
                VictoryOutroModule.processVictoryOutroModuleStepVariant29(queryResult, 28, 3, localData);
                if (workItem == entityWeakRefNext) break stepGuard;
                shouldJumpSecond = false;
                do {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, workItem);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    computedMetric = resolvedEntity.canBeTargeted();
                    shouldJumpFirst = false;
                    if ((computedMetric & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        computedMetricNext = resolvedEntity.getRenderSortOrder();
                        queryResultNext = computedMetricNext.handleVirtualGameObjectStepTertiary();
                        if ((queryResultNext & 1) == 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                        break;
                    }
                    WeakRef.clear(entityWeakRef);
                    workItem = workItem + 8;
                } while (entityWeakRefNext != workItem);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                shouldJumpSixth = false;
                if (!shouldJumpThird) {
                    resolvedEntity = 0;
                    if (workItem != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        return resolvedEntity;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    return 0;
                }
            }
        }
        enterBranchStep9 = Boolean(shouldJumpEighth);
        if (!enterBranchStep9) {
            skipSectionFifth = Boolean(shouldJumpFourth);
            if (!skipSectionFifth) {
                resolvedEntity = 0;
            }
        }
        enterBranchStep10 = false;
        shouldJumpStep14 = false;
        while (true) {
            shouldJumpStep13 = false;
            if (enterBranchStep10 || (enterBranchStep9 || (!skipSectionFifth))) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                shouldJumpStep12 = false;
                if (!enterBranchStep11) {
                    if (enterBranchStep9) {
                        shouldJumpStep12 = true;
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (enterBranchStep11 || (workItem != 0)) {
                        enterBranchStep10 = false;
                        if (entityWeakRefNext != workItem) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (workItem != entityWeakRefNext);
                            result = localData;
                            Memory.release(result);
                            return resolvedEntity;
                        }
                        result = workItem;
                        Memory.release(result);
                    }
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
                break;
            }
            if (!skipSectionFifth) {
                return resolvedEntity;
            }
            skipSectionFifth = false;
            WeakRef.clear(entityWeakRef);
            resolvedEntity = 1;
            if (workItem != 0) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        return resolvedEntity;
    }

    processLevelCompleted(target) {
        let queryResultAux = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant212(this);
        let queryResultNext = VictoryOutroModule.processUnknown(this.awardContext);
        localDataNext = 0;
        localData = 0;
        let queryResultAlt = StringUtils.byteLength(queryResultNext);
        workItem = queryResult;
        workItemNext = this.awardContext;
        workItemAlt = queryResultNext;
        workItemAux = queryResultAlt;
        workItemFifth = Memory.readInt64((Memory.readInt64(target)) + 48);
        if (workItemAux < -16) {
            if (workItemAux < 23) {
                localDataNext = workItemAux << 1;
                workItemExtra = localDataNext | 1;
                if (workItemAux != 0) {
                    Memory.copy(workItemExtra, workItemAlt, workItemAux);
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    FunctionPointer.invoke(workItemFifth)(target, workItem, (workItemNext), "LevelCompleted", localDataNext);
                    Engine.executeHelperVariant426();
                    queryResultAux = Engine.executeHelperVariant425();
                    return queryResultAux;
                }
                Memory.writeUint8(workItemExtra + workItemAux, 0);
                FunctionPointer.invoke(workItemFifth)(target, workItem, (workItemNext), "LevelCompleted", localDataNext);
                Engine.executeHelperVariant426();
                queryResultAux = Engine.executeHelperVariant425();
                return queryResultAux;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
            workItemExtra = allocatedBuffer;
            Memory.copy(workItemExtra, workItemAlt, workItemAux);
            Memory.writeUint8(workItemExtra + workItemAux, 0);
            FunctionPointer.invoke(workItemFifth)(target, workItem, (workItemNext), "LevelCompleted", localDataNext);
            Engine.executeHelperVariant426();
            queryResultAux = Engine.executeHelperVariant425();
            return queryResultAux;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static playWinMusicSound(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, targetX = 0, queryResultSeventh = 0;
        let result = 0, audioMgr = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant64(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = queryResult;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_WinMusic", 0);
        Memory.writeInt32(zombie, 200, 0);
        let board = Board.getCurrent(Memory.readFloat32(workItem, 136), 0.0);
        let queryResultNext = VictoryOutroModule.getStaticClassVariant3();
        let queryResultAlt = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultNext);
        result = queryResultAlt;
        timeMgr = queryResultAlt;
        computedMetric = Memory.readFloat32(workItem, 136) + 0.0;
        if (result != 0) {
            queryResultAux = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 2);
            result = queryResultAux;
            workItemFifth = engine.app;
            if ((result & 1) != 0) {
                if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472)) + 220)) >= 1) {
                    Memory.writeBlock128(localData, Memory.readBlock128("1"));
                    workItemNext = 0;
                    workItemAlt = zombie + 184;
                    workItemSixth = "Play_UI_Game_Mower_Appear_Single";
                    computedMetricNext = 5.0;
                    do {
                        queryResultExtra = VictoryOutroModule.processVictoryOutroModuleStepVariant37(timeMgr, (workItemNext));
                        result = queryResultExtra;
                        workItemAux = queryResultExtra;
                        if (result != 0) {
                            if ((Memory.readInt32(workItemAux, 156)) == 2) {
                                allocatedBuffer = Memory.allocate(48);
                                localDataAlt = allocatedBuffer;
                                Memory.writeUint8(allocatedBuffer, 32, 0);
                                Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemSixth));
                                Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(workItemSixth + 16));
                                Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                                queryResultFifth = VictoryOutroModule.processMowerRemover((workItemNext), localDataNext);
                                workItemExtra = queryResultFifth;
                                VictoryOutroModule.processMarigoldStepSecondary(workItemAlt, workItemExtra, localDataNext, computedMetricAux);
                                queryResultSixth = VictoryOutroModule.processVictoryOutroModuleStepVariant18(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2992));
                                result = queryResultSixth;
                                workItemExtra = queryResultSixth + (Memory.readInt32(workItem, 132));
                                if ((result + (Memory.readInt32(workItem, 132))) >= 1) {
                                    computedMetricAlt = workItemExtra;
                                    do {
                                        targetX = VictoryOutroModule.processCoinShowerSequence(zombie, workItemAux.positionX, (workItemAux.positionY - workItemAux.positionZ), Memory.readFloat32(workItem, 152), elapsedDuration);
                                        queryResultSeventh = VictoryOutroModule.processMarigoldStepSecondary(workItemAlt, targetX, localDataNext, computedMetricAux);
                                        result = queryResultSeventh;
                                        workItemExtra = (workItemExtra) - 1;
                                        computedMetric = computedMetric + (Memory.readFloat32(workItem, 140) / computedMetricAlt);
                                    } while (workItemExtra != 0);
                                }
                            }
                        }
                        workItemNext = (workItemNext) + 1;
                        computedMetric = computedMetric + Memory.readFloat32(workItem, 144);
                    } while (workItemNext < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472)) + 220)));
                }
            }
        }
        timeMgr = TimeManager.getInstance();
        let computedMetricExtra = ((computedMetric + timeMgr.curTime) + Memory.readFloat32(workItem, 144)) + Memory.readFloat32(workItem, 148);
        Memory.writeFloat32(zombie, 44, computedMetricExtra);
        return result;
    }

    static processMowerRemover(zombie, target) {
        let rtClass = 0, rtClassNext = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        workItemNext = zombie;
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(VictoryOutroModule.staticDescriptorPrimary, rtClass);
            rtClassNext = AnimationController.getStaticClass();
            rtClass.initializeRtClass("MowerRemover", rtClassNext, MowerRemover.createInstance);
            VictoryOutroModule.registerReflection();
            workItem = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        Memory.writeInt32(queryResult, 56, (workItemNext));
        result = queryResult + 64;
        workItemAlt = queryResult;
        if (result != target) {
            workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
        }
        Memory.writeInt32(workItemAlt, 24, 0);
        Memory.writeFloat32(workItemAlt, 20, (Memory.readFloat32(workItemAlt, 16) + 0.0));
        return workItemAlt;
    }

    static processCoinShowerSequence(zombie, duration, targetX, targetY, scaleFactor) {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(VictoryOutroModule.staticDescriptorPrimary, rtClass);
            rtClassNext = AnimationController.getStaticClass();
            rtClass.initializeRtClass("CoinShowerSequence", rtClassNext, CoinShowerSequence.createInstance);
            VictoryOutroModule.registerReflectionVariant2();
            workItem = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        Memory.writeFloat32(queryResult, 56, duration);
        Memory.writeFloat32(queryResult, 60, targetX);
        Memory.writeFloat32(queryResult, 64, targetY);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((queryResult + 72), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(queryResult, 88, 0);
        Memory.writeUint8(queryResult, 28, 1);
        Memory.writeFloat32(queryResult, 20, (Memory.readFloat32(queryResult, 16) + scaleFactor));
        Memory.writeFloat32(queryResult, 24, scaleFactor);
        return queryResult;
    }

    static processSunflower(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0;
        let result = 0, audioMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemAux = zombie;
        shouldJumpSecond = false;
        enterBranchSixth = false;
        shouldJumpStep11 = false;
        while (true) {
            shouldJumpStep10 = false;
            if (enterBranchSixth || ((workItemAux.prevPositionX) == 3)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                shouldJumpStep9 = false;
                if (!enterBranchSeventh) {
                    workItem = (((Memory.readUint8(zombie, 80)) & 1) == 0) ? ((Memory.readUint8(zombie, 80)) >> 1) : Memory.readInt64((zombie + 80) + 8);
                    audioMgr = zombie + 80;
                    workItemNext = Memory.readUint8(zombie, 80);
                    workItemAlt = workItem;
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if (workItemAlt != 7) {
                        if (workItemAlt == 10) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpThird = false;
                        if (!shouldJumpFirst) {
                            if (workItemAlt != 9) {
                                audioMgr = Memory.readInt64(engine.audioManager);
                                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                                AudioSystem.playEvent(audioMgr, "Stop_Prize_Menu", 0);
                                Memory.writeInt32(zombie, 24, 8);
                                PointOfLossModule.processZenGarden(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                result = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 952);
                                if (result != 0) {
                                    return LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant17();
                                }
                                return result;
                            }
                            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.facingDirection : (audioMgr + 1)), "sunflower", 9);
                            if (queryResult != 0) {
                                audioMgr = Memory.readInt64(engine.audioManager);
                                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                                AudioSystem.playEvent(audioMgr, "Stop_Prize_Menu", 0);
                                Memory.writeInt32(zombie, 24, 8);
                                PointOfLossModule.processZenGarden(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                result = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 952);
                                if (result != 0) {
                                    return LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant17();
                                }
                                return result;
                            }
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    if (enterBranchSeventh || (!shouldJumpSecond)) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        if (!enterBranchEighth) {
                            queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.facingDirection : (audioMgr + 1)), "wallnut", 7);
                        }
                        if (enterBranchEighth || (queryResultNext == 0)) {
                            enterBranchSixth = false;
                            Board.processBoardStepVariant46();
                        }
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
                break;
            }
            if (!shouldJumpSecond) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Stop_Prize_Menu", 0);
                Memory.writeInt32(zombie, 24, 8);
                PointOfLossModule.processZenGarden(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                result = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 952);
                if (result != 0) {
                    return LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant17();
                }
                return result;
            }
            queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.facingDirection : (audioMgr + 1)), "potatomine", 10);
            shouldJumpFifth = false;
            if (queryResultAlt == 0) {
                shouldJumpFifth = true;
            }
            if (shouldJumpFifth) {
                enterBranchSixth = true;
                continue;
            }
            break;
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Stop_Prize_Menu", 0);
        Memory.writeInt32(zombie, 24, 8);
        PointOfLossModule.processZenGarden(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 952);
        if (result != 0) {
            return LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant17();
        }
        return result;
    }

    static processVictoryOutroModuleStepFifth() {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0;
        VictoryOutroModule.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
        if ((Memory.readUint8(resolvedEntityNext, 436)) == 0) {
            resolvedEntityNext = WeakRef.resolve(localData);
            if ((Memory.readUint8(resolvedEntityNext, 437)) == 0) {
                resolvedEntityNext = WeakRef.resolve(localData);
                resolvedEntity = (resolvedEntity) & ((Memory.readUint8(resolvedEntityNext, 435)) == 0);
                return resolvedEntity;
            }
        }
        return 0;
    }

    processEgypt14() {
        let queryResultSeventh = 0, queryResultEighth = 0, computedMetricAlt = 0;
        let enterBranchFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResultSixth = Engine.executeHelperVariant653(this);
        shouldJumpStep11 = false;
        stepGuardThird: {
            shouldJumpStep10 = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpThird = false;
                    if ((queryResultSixth & 1) != 0) {
                        localDataSlot12 = 0;
                        localDataSlot14 = 0;
                        localDataSlot11 = 0;
                        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232;
                        if (((Memory.readUint8(workItem, 232)) & 1) != 0) break stepGuard;
                        localDataSlot14 = Memory.readInt64(workItemNext, 16);
                        Memory.writeBlock128(localDataSlot11, Memory.readBlock128(workItemNext));
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResult = this.processPlantQuestQuickstore();
                        return queryResult;
                    }
                }
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    workItemAlt = Memory.readInt64(workItem, 240);
                }
                shouldJumpStep9 = false;
                if (enterBranchFifth || (workItemAlt < -16)) {
                    skipSectionSixth = Boolean(enterBranchFifth);
                    if (!skipSectionSixth) {
                        workItemAux = Memory.readInt64(workItem, 248);
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSixth) {
                        shouldJumpSeventh = false;
                        if (workItemAlt < 23) {
                            localDataSlot11 = workItemAlt << 1;
                            workItemExtra = localDataSlot11 | 1;
                            if (workItemAlt != 0) {
                                shouldJumpSeventh = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localDataSlot11 = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (!skipSectionSixth) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                        skipSectionSixth = false;
                        workItem = localDataSlot11;
                        if ((((workItem & 1) == 0) ? (workItem >> 1) : localDataSlot12) == 7) {
                            queryResultSeventh = Memory.compare(((((workItem) & 1) == 0) ? (localDataSlot11 | 1) : localDataSlot14), "egypt14", 7);
                            workItemAlt = (((workItem) & 1) == 0) ? (localDataSlot11 | 1) : localDataSlot14;
                            workItemExtra = computedMetric;
                            if (queryResultSeventh == 0) break stepGuardSecond;
                            queryResultEighth = Memory.compare(workItemAlt, "iceage4", 7);
                            if (queryResultEighth == 0) break stepGuardThird;
                        }
                        queryResultNext = this.processPlantQuestQuickstore();
                        result = queryResultNext;
                        if ((localDataSlot11 & 1) != 0) {
                            queryResultAlt = Memory.release(localDataSlot14);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    RuntimeError.throwLengthError(localDataSlot11);
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                queryResultAux = Engine.executeHelperVariant653();
                result = queryResultAux;
                if ((result & 1) == 0) {
                    if ((localDataSlot11 & 1) != 0) {
                        queryResultAlt = Memory.release(localDataSlot14);
                        result = queryResultAlt;
                    }
                    return result;
                }
                allocatedBufferNext = Memory.allocate(408);
                VictoryOutroModule.processUIThymedEvents(allocatedBufferNext);
                localDataEighth = 0;
                localDataNinth = 0;
                localDataTenth = 0;
                localDataFifth = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                allocatedBufferAlt = Memory.allocate(48);
                localDataSeventh = allocatedBufferAlt;
                Memory.writeUint8(allocatedBufferAlt, 41, 0);
                localDataAlt = 0;
                localDataAux = 0;
                Memory.writeBlock128(localDataFifth, Memory.readBlock128("1"));
                localDataExtra = 0;
                allocatedBufferAux = Memory.allocate(64);
                localDataExtra = allocatedBufferAux;
                Memory.writeBlock128(localDataAlt, Memory.readBlock128("A"));
                Memory.writeBlock128(allocatedBufferAux + 16, Memory.readBlock128("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN" + 16));
                Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN" + 32));
                Memory.writeUint8(allocatedBufferAux, 50, 0);
                localDataSlot13 = 0;
                localData = 0;
                localDataNext = 0;
                VictoryOutroModule.processVictoryOutroModuleStepVariant32(allocatedBufferNext, "[ZEN_GARDEN]", localDataFifth, localDataAlt, localDataSlot13, 0);
                workItemAlt = allocatedBufferNext;
                stepGuardFifth: {
                    stepGuardFourth: {
                        enterBranchSecond = false;
                        while (true) {
                            if (enterBranchSecond || ((localDataSlot13 & 1) == 0)) {
                                if (!enterBranchSecond) {
                                    if ((localDataAlt & 1) != 0) break stepGuardFourth;
                                }
                                enterBranchSecond = false;
                                if ((localDataFifth & 1) != 0) break stepGuardFifth;
                                Memory.writeBlock128(workItemExtra + 56, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                                computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                                VictoryOutroModule.processVictoryOutroModuleStepVariant33(workItemAlt, computedMetricNext);
                                queryResultExtra = Engine.executeHelperVariant184(workItemAlt);
                                result = queryResultExtra;
                                if ((localDataSlot11 & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSlot14);
                                    result = queryResultAlt;
                                }
                                return result;
                            }
                            Memory.release(localDataNext);
                            if ((localDataAlt & 1) == 0) {
                                enterBranchSecond = true;
                                continue;
                            }
                            break;
                        }
                    }
                    Memory.release(localDataExtra);
                    if ((localDataFifth & 1) == 0) {
                        Memory.writeBlock128(workItemExtra + 56, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                        VictoryOutroModule.processVictoryOutroModuleStepVariant33(workItemAlt, computedMetricNext);
                        queryResultExtra = Engine.executeHelperVariant184(workItemAlt);
                        result = queryResultExtra;
                        if ((localDataSlot11 & 1) != 0) {
                            queryResultAlt = Memory.release(localDataSlot14);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                }
                Memory.release(localDataSeventh);
                Memory.writeBlock128(workItemExtra + 56, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                VictoryOutroModule.processVictoryOutroModuleStepVariant33(workItemAlt, computedMetricNext);
                queryResultExtra = Engine.executeHelperVariant184(workItemAlt);
                result = queryResultExtra;
                if ((localDataSlot11 & 1) != 0) {
                    queryResultAlt = Memory.release(localDataSlot14);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        let allocatedBufferExtra = Memory.allocate(408);
        VictoryOutroModule.processUIThymedEvents(allocatedBufferExtra);
        localDataEighth = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        computedMetricAlt = "[VASE_BREAKER_NAME]";
        localDataSeventh = 0;
        let allocatedBufferFifth = Memory.allocate(48);
        localDataSeventh = allocatedBufferFifth;
        Memory.writeUint8(allocatedBufferFifth, 43, 0);
        localDataAlt = 0;
        localDataAux = 0;
        Memory.writeBlock128(localDataFifth, Memory.readBlock128("1"));
        localDataExtra = 0;
        let allocatedBufferSixth = Memory.allocate(64);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("A"));
        Memory.copy(allocatedBufferSixth, "IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_VASEBREAKER", 51);
        Memory.writeUint8(allocatedBufferSixth, 51, 0);
        localDataSlot13 = 0;
        localData = 0;
        localDataNext = 0;
        VictoryOutroModule.processVictoryOutroModuleStepVariant32(allocatedBufferExtra, computedMetricAlt, localDataFifth, localDataAlt, localDataSlot13, 0);
        workItemAlt = allocatedBufferExtra;
        stepGuardSeventh: {
            stepGuardSixth: {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || ((localDataSlot13 & 1) == 0)) {
                        if (!enterBranchFirst) {
                            if ((localDataAlt & 1) != 0) break stepGuardSixth;
                        }
                        enterBranchFirst = false;
                        if ((localDataFifth & 1) != 0) break stepGuardSeventh;
                        Memory.writeBlock128(workItemExtra + 8, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        VictoryOutroModule.processVictoryOutroModuleStepVariant33(workItemAlt, computedMetric);
                        queryResultFifth = Engine.executeHelperVariant184(workItemAlt);
                        result = queryResultFifth;
                        if ((localDataSlot11 & 1) != 0) {
                            queryResultAlt = Memory.release(localDataSlot14);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                    Memory.release(localDataNext);
                    if ((localDataAlt & 1) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
            Memory.release(localDataExtra);
            if ((localDataFifth & 1) == 0) {
                Memory.writeBlock128(workItemExtra + 8, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
                computedMetric = Sexy_Delegate0.ClassDescriptor;
                VictoryOutroModule.processVictoryOutroModuleStepVariant33(workItemAlt, computedMetric);
                queryResultFifth = Engine.executeHelperVariant184(workItemAlt);
                result = queryResultFifth;
                if ((localDataSlot11 & 1) != 0) {
                    queryResultAlt = Memory.release(localDataSlot14);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        Memory.release(localDataSeventh);
        Memory.writeBlock128(workItemExtra + 8, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        VictoryOutroModule.processVictoryOutroModuleStepVariant33(workItemAlt, computedMetric);
        queryResultFifth = Engine.executeHelperVariant184(workItemAlt);
        result = queryResultFifth;
        if ((localDataSlot11 & 1) != 0) {
            queryResultAlt = Memory.release(localDataSlot14);
            result = queryResultAlt;
        }
        return result;
    }

    static processPlantQuestQuickstore(zombie) {
        let queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot23 = 0, board = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0;
        let queryResultSlot27 = 0, queryResultSlot28 = 0, workItemSeventh = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, computedMetricExtra = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0;
        let workItemEighth = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0, queryResultSlot44 = 0;
        let queryResultSlot45 = 0, queryResultSlot46 = 0, queryResultSlot47 = 0, queryResultSlot48 = 0, queryResultSlot49 = 0, queryResultSlot50 = 0, queryResultSlot51 = 0, computedMetricAux = 0, queryResultSlot22 = 0, queryResultSlot29 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, skipSectionStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, skipSectionStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, skipSectionStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, skipSectionStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, skipSectionStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, enterBranchStep101 = false, enterBranchStep102 = false, enterBranchStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, skipSectionStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, enterBranchStep198 = false, enterBranchStep199 = false, enterBranchStep200 = false, enterBranchStep201 = false, enterBranchStep202 = false, enterBranchStep203 = false, enterBranchStep204 = false, enterBranchStep205 = false, enterBranchStep206 = false, enterBranchStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, skipSectionStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, skipSectionStep219 = false, shouldJumpStep220 = false, shouldJumpStep221 = false, skipSectionStep222 = false, shouldJumpStep223 = false, skipSectionStep224 = false, shouldJumpStep225 = false, shouldJumpStep226 = false, shouldJumpStep227 = false, shouldJumpStep228 = false, shouldJumpStep229 = false, shouldJumpStep230 = false, shouldJumpStep231 = false, shouldJumpStep232 = false, shouldJumpStep233 = false, shouldJumpStep234 = false, shouldJumpStep235 = false, shouldJumpStep236 = false, shouldJumpStep237 = false, shouldJumpStep238 = false, shouldJumpStep239 = false, shouldJumpStep240 = false, shouldJumpStep241 = false, shouldJumpStep242 = false, shouldJumpStep243 = false, shouldJumpStep244 = false, shouldJumpStep245 = false, shouldJumpStep246 = false, shouldJumpStep247 = false, shouldJumpStep248 = false, shouldJumpStep249 = false, shouldJumpStep250 = false, enterBranchStep251 = false, enterBranchStep252 = false, enterBranchStep253 = false, enterBranchStep254 = false, enterBranchStep255 = false, enterBranchStep256 = false, enterBranchStep257 = false, enterBranchStep258 = false, enterBranchStep259 = false, shouldJumpStep260 = false, shouldJumpStep261 = false, skipSectionStep262 = false, shouldJumpStep263 = false, shouldJumpStep264 = false, skipSectionStep265 = false, shouldJumpStep266 = false, shouldJumpStep267 = false, shouldJumpStep268 = false, shouldJumpStep269 = false, shouldJumpStep270 = false, shouldJumpStep271 = false, shouldJumpStep272 = false, shouldJumpStep273 = false, shouldJumpStep274 = false, skipSectionStep275 = false, shouldJumpStep276 = false, shouldJumpStep277 = false, shouldJumpStep278 = false, shouldJumpStep279 = false, shouldJumpStep280 = false, shouldJumpStep281 = false, shouldJumpStep282 = false, shouldJumpStep283 = false, shouldJumpStep284 = false, shouldJumpStep285 = false, shouldJumpStep286 = false, shouldJumpStep287 = false, shouldJumpStep288 = false, shouldJumpStep289 = false, shouldJumpStep290 = false, shouldJumpStep291 = false, shouldJumpStep292 = false, shouldJumpStep293 = false, shouldJumpStep294 = false, shouldJumpStep295 = false, shouldJumpStep296 = false, shouldJumpStep297 = false, shouldJumpStep298 = false, skipSectionStep299 = false, skipSectionStep300 = false, shouldJumpStep301 = false, shouldJumpStep302 = false, shouldJumpStep303 = false, shouldJumpStep304 = false, shouldJumpStep305 = false, shouldJumpStep306 = false, shouldJumpStep307 = false, shouldJumpStep308 = false, shouldJumpStep309 = false, shouldJumpStep310 = false, shouldJumpStep311 = false, shouldJumpStep312 = false, shouldJumpStep313 = false, shouldJumpStep314 = false, shouldJumpStep315 = false, shouldJumpStep316 = false, shouldJumpStep317 = false, shouldJumpStep318 = false, shouldJumpStep319 = false, shouldJumpStep320 = false, shouldJumpStep321 = false, shouldJumpStep322 = false, shouldJumpStep323 = false, shouldJumpStep324 = false, enterBranchStep325 = false, enterBranchStep326 = false, enterBranchStep327 = false, enterBranchStep328 = false, enterBranchStep329 = false, enterBranchStep330 = false, enterBranchStep331 = false, enterBranchStep332 = false, enterBranchStep333 = false, enterBranchStep334 = false, enterBranchStep335 = false, enterBranchStep336 = false, enterBranchStep337 = false, enterBranchStep338 = false, enterBranchStep339 = false, shouldJumpStep340 = false, shouldJumpStep341 = false, shouldJumpStep342 = false, shouldJumpStep343 = false, shouldJumpStep344 = false, shouldJumpStep345 = false, shouldJumpStep346 = false, shouldJumpStep347 = false, shouldJumpStep348 = false, shouldJumpStep349 = false, shouldJumpStep350 = false, shouldJumpStep351 = false, shouldJumpStep352 = false, shouldJumpStep353 = false, shouldJumpStep354 = false, shouldJumpStep355 = false, shouldJumpStep356 = false, shouldJumpStep357 = false, enterBranchStep358 = false, enterBranchStep359 = false, enterBranchStep360 = false, enterBranchStep361 = false, enterBranchStep362 = false, enterBranchStep363 = false, enterBranchStep364 = false, enterBranchStep365 = false, enterBranchStep366 = false, enterBranchStep367 = false, enterBranchStep368 = false, enterBranchStep369 = false, shouldJumpStep370 = false, shouldJumpStep371 = false, shouldJumpStep372 = false, shouldJumpStep373 = false, shouldJumpStep374 = false, shouldJumpStep375 = false, shouldJumpStep376 = false, shouldJumpStep377 = false, shouldJumpStep378 = false, shouldJumpStep379 = false, shouldJumpStep380 = false, shouldJumpStep381 = false, shouldJumpStep382 = false, shouldJumpStep383 = false, shouldJumpStep384 = false, shouldJumpStep385 = false, shouldJumpStep386 = false, shouldJumpStep387 = false, shouldJumpStep388 = false, shouldJumpStep389 = false, shouldJumpStep390 = false, shouldJumpStep391 = false, shouldJumpStep392 = false, shouldJumpStep393 = false, shouldJumpStep394 = false, shouldJumpStep395 = false, enterBranchStep396 = false, enterBranchStep397 = false, enterBranchStep398 = false, enterBranchStep399 = false, enterBranchStep400 = false, enterBranchStep401 = false, skipSectionStep402 = false, shouldJumpStep403 = false, shouldJumpStep404 = false, shouldJumpStep405 = false, shouldJumpStep406 = false, shouldJumpStep407 = false, shouldJumpStep408 = false, shouldJumpStep409 = false, shouldJumpStep410 = false, shouldJumpStep411 = false, shouldJumpStep412 = false, shouldJumpStep413 = false, shouldJumpStep414 = false, shouldJumpStep415 = false, shouldJumpStep416 = false, shouldJumpStep417 = false, shouldJumpStep418 = false, shouldJumpStep419 = false, shouldJumpStep420 = false, shouldJumpStep421 = false, shouldJumpStep422 = false, shouldJumpStep423 = false, shouldJumpStep424 = false, shouldJumpStep425 = false, shouldJumpStep426 = false, shouldJumpStep427 = false, shouldJumpStep428 = false, shouldJumpStep429 = false, shouldJumpStep430 = false, shouldJumpStep431 = false, shouldJumpStep432 = false, shouldJumpStep433 = false, shouldJumpStep434 = false, shouldJumpStep435 = false, shouldJumpStep436 = false, enterBranchStep437 = false, enterBranchStep438 = false, enterBranchStep439 = false, enterBranchStep440 = false, enterBranchStep441 = false, enterBranchStep442 = false, shouldJumpStep443 = false, shouldJumpStep444 = false, shouldJumpStep445 = false, shouldJumpStep446 = false, shouldJumpStep447 = false, shouldJumpStep448 = false, shouldJumpStep449 = false, shouldJumpStep450 = false, shouldJumpStep451 = false, shouldJumpStep452 = false, shouldJumpStep453 = false, shouldJumpStep454 = false, enterBranchStep455 = false, enterBranchStep456 = false, enterBranchStep457 = false, enterBranchStep458 = false, enterBranchStep459 = false, shouldJumpStep460 = false, shouldJumpStep461 = false, shouldJumpStep462 = false, shouldJumpStep463 = false, shouldJumpStep464 = false, shouldJumpStep465 = false, skipSectionStep466 = false, shouldJumpStep467 = false, shouldJumpStep468 = false, shouldJumpStep469 = false, shouldJumpStep470 = false, shouldJumpStep471 = false, shouldJumpStep472 = false, skipSectionStep473 = false, shouldJumpStep474 = false, shouldJumpStep475 = false, skipSectionStep476 = false, shouldJumpStep477 = false, shouldJumpStep478 = false, shouldJumpStep479 = false, shouldJumpStep480 = false, shouldJumpStep481 = false, shouldJumpStep482 = false, shouldJumpStep483 = false, shouldJumpStep484 = false, enterBranchStep485 = false, enterBranchStep486 = false, enterBranchStep487 = false, enterBranchStep488 = false, enterBranchStep489 = false, enterBranchStep490 = false, shouldJumpStep491 = false, shouldJumpStep492 = false, shouldJumpStep493 = false, shouldJumpStep494 = false, shouldJumpStep495 = false, shouldJumpStep496 = false, shouldJumpStep497 = false, shouldJumpStep498 = false, shouldJumpStep499 = false, shouldJumpStep500 = false, shouldJumpStep501 = false, shouldJumpStep502 = false, shouldJumpStep503 = false, shouldJumpStep504 = false, shouldJumpStep505 = false, shouldJumpStep506 = false, shouldJumpStep507 = false, shouldJumpStep508 = false, shouldJumpStep509 = false, shouldJumpStep510 = false, shouldJumpStep511 = false, shouldJumpStep512 = false, shouldJumpStep513 = false, shouldJumpStep514 = false, shouldJumpStep515 = false, shouldJumpStep516 = false, shouldJumpStep517 = false, shouldJumpStep518 = false, shouldJumpStep519 = false, shouldJumpStep520 = false, shouldJumpStep521 = false, shouldJumpStep522 = false, shouldJumpStep523 = false, shouldJumpStep524 = false, shouldJumpStep525 = false, shouldJumpStep526 = false, shouldJumpStep527 = false, shouldJumpStep528 = false, shouldJumpStep529 = false, shouldJumpStep530 = false, shouldJumpStep531 = false, shouldJumpStep532 = false, shouldJumpStep533 = false, shouldJumpStep534 = false, shouldJumpStep535 = false, shouldJumpStep536 = false, shouldJumpStep537 = false, shouldJumpStep538 = false, shouldJumpStep539 = false, shouldJumpStep540 = false, shouldJumpStep542 = false, shouldJumpStep543 = false, shouldJumpStep544 = false, shouldJumpStep545 = false, shouldJumpStep546 = false, shouldJumpStep547 = false, shouldJumpStep548 = false;
        let allocatedBuffer = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatch = 0, workItem = 0, queryResultNinth = 0, queryResultTenth = 0, allocatedBufferAlt = 0, queryResultSlot11 = 0, allocatedBufferAux = 0, isMatchNext = 0, queryResultSlot12 = 0, isMatchAlt = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, allocatedBufferExtra = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let computedMetricNext = 0, workItemNext = 0, audioMgr = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, typeDirectory = 0, resolvedEntity = 0, typeDirectoryNext = 0, computedMetricAlt = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, localDataFifth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, typeDirectoryAlt = 0, entityWeakRefFifth = 0, localDataTenth = 0, localDataSlot11 = 0, entityWeakRefSixth = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, entityWeakRefSeventh = 0, localDataSlot18 = 0, entityWeakRefEighth = 0, localDataSlot19 = 0, localDataSlot20 = 0, local_m38 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0;
        local_m78 = 0;
        local_m70 = 0;
        local_m80 = 0;
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232;
        entityWeakRef = zombie;
        workItemAux = engine.app;
        workItemFifth = localDataNext;
        workItemSixth = ThreadRuntime.getThreadLocalStorage();
        shouldJumpFifth = false;
        shouldJumpStep548 = false;
        if (((Memory.readUint8(audioMgr, 232)) & 1) == 0) {
            local_m70 = Memory.readInt64(workItemAlt, 16);
            Memory.writeBlock128(workItemFifth + 176, Memory.readBlock128(workItemAlt));
        } else {
            workItemAux = Memory.readInt64(audioMgr, 240);
            if (workItemAux >= -16) {
                shouldJumpFifth = true;
            }
            shouldJumpStep547 = false;
            if (!shouldJumpFifth) {
                typeDirectory = Memory.readInt64(audioMgr, 248);
                shouldJumpStep546 = false;
                if (workItemAux < 23) {
                    local_m80 = workItemAux << 1;
                    resolvedEntity = local_m80 | 1;
                    if (workItemAux != 0) {
                        shouldJumpStep546 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    local_m78 = workItemAux;
                    local_m70 = allocatedBuffer;
                    local_m80 = ((workItemAux + 16) & 18446744073709551600) | 1;
                    resolvedEntity = allocatedBuffer;
                    Memory.copy(resolvedEntity, typeDirectory, workItemAux);
                }
                if (shouldJumpStep546) {
                    shouldJumpStep547 = true;
                }
                if (!shouldJumpStep547) {
                    Memory.writeUint8(resolvedEntity + workItemAux, 0);
                    workItemAux = engine.app;
                }
            }
            if (shouldJumpStep547) {
                shouldJumpStep548 = true;
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            Engine.executeHelperVariant714((zombie + 104), local_m98);
        }
        if (!skipSectionSixth) {
            Engine.executeHelperVariant699(local_m98, local_mb0);
        }
        if (!skipSectionSixth) {
            Engine.executeHelperVariant714((zombie + 128), localDataEighth);
        }
        if (!skipSectionSixth) {
            Engine.executeHelperVariant699(localDataEighth, localDataSixth);
        }
        if (!skipSectionSixth) {
            WeakRef.initEmpty(entityWeakRefExtra);
        }
        if (!skipSectionSixth) {
            audioMgr = Memory.readUint8(zombie, 152);
        }
        shouldJumpStep545 = false;
        if (!skipSectionSixth) {
            shouldJumpStep544 = false;
            if ((audioMgr & 1) == 0) {
                if ((audioMgr >> 1) != 0) {
                    shouldJumpStep544 = true;
                }
            } else if (Memory.readInt64(zombie, 160) != 0) {
                VictoryOutroModule.processIMAGEMISSINGIMAGE(entityWeakRefNext);
                WeakRef.assign(entityWeakRefExtra, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
            }
            if (shouldJumpStep544) {
                shouldJumpStep545 = true;
            }
        }
        if (!skipSectionSixth) {
            VictoryOutroModule.processLevelOfTheDayIntroStepVariant16(Memory.readInt64((Memory.readInt64((Memory.readInt64(workItemAux)) + 2472)) + 952));
        }
        if (!skipSectionSixth) {
            audioMgr = (zombie.prevPositionX) - 3;
        }
        if (!skipSectionSixth) {
            workItemAux = Memory.readInt64((Memory.readInt64((Memory.readInt64(workItemAux)) + 2472)) + 952);
        }
        shouldJumpStep221 = false;
        shouldJumpStep261 = false;
        shouldJumpStep264 = false;
        shouldJumpStep475 = false;
        shouldJumpStep497 = false;
        shouldJumpStep543 = false;
        if (!skipSectionSixth) {
            shouldJumpStep220 = false;
            shouldJumpStep260 = false;
            shouldJumpStep263 = false;
            shouldJumpStep474 = false;
            shouldJumpStep496 = false;
            shouldJumpStep542 = false;
            if (audioMgr <= 15) {
                computedMetric = Memory.readInt32(VictoryOutroModule.staticDescriptorPrimary + (audioMgr << 2)) + VictoryOutroModule.staticDescriptorPrimary;
                if (computedMetric == 0) {
                    shouldJumpStep542 = true;
                }
                if (!shouldJumpStep542) {
                    if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 7)) {
                        shouldJumpStep474 = true;
                    }
                    shouldJumpStep495 = false;
                    if (!shouldJumpStep474) {
                        if (computedMetric == 6) {
                            shouldJumpStep263 = true;
                        }
                        shouldJumpStep494 = false;
                        if (!shouldJumpStep263) {
                            if ((computedMetric == 8) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14)) {
                                shouldJumpStep494 = true;
                            }
                            if (!shouldJumpStep494) {
                                if (computedMetric == 15) {
                                    shouldJumpStep260 = true;
                                }
                                shouldJumpStep493 = false;
                                if (!shouldJumpStep260) {
                                    shouldJumpStep493 = true;
                                }
                                if (shouldJumpStep493) {
                                    shouldJumpStep494 = true;
                                }
                            }
                        }
                        if (shouldJumpStep494) {
                            shouldJumpStep495 = true;
                        }
                    }
                    if (shouldJumpStep495) {
                        shouldJumpStep496 = true;
                    }
                }
            }
            if (shouldJumpStep542) {
                shouldJumpStep543 = true;
            }
            if (!shouldJumpStep543) {
                if (shouldJumpStep496) {
                    shouldJumpStep497 = true;
                }
                if (!shouldJumpStep497) {
                    if (shouldJumpStep474) {
                        shouldJumpStep475 = true;
                    }
                    if (!shouldJumpStep475) {
                        if (shouldJumpStep263) {
                            shouldJumpStep264 = true;
                        }
                        if (!shouldJumpStep264) {
                            if (shouldJumpStep260) {
                                shouldJumpStep261 = true;
                            }
                            if (!shouldJumpStep261) {
                                if (shouldJumpStep220) {
                                    shouldJumpStep221 = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpStep497) {
            skipSectionStep476 = Boolean(shouldJumpStep475);
            if (!skipSectionStep476) {
                skipSectionStep265 = Boolean(shouldJumpStep264);
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    skipSectionStep262 = Boolean(shouldJumpStep261);
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        skipSectionStep222 = Boolean(shouldJumpStep221);
                    }
                }
            }
        }
        repeatStep541: while (true) {
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                entityWeakRefNext = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                localDataAux = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                localDataExtra = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                localDataSlot18 = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                entityWeakRefSeventh = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                VictoryOutroModule.processVictoryOutroModuleStepVariant20(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, entityWeakRefSeventh);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                resolvedEntity = engine.app;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                if (localDataSlot18 != entityWeakRefSeventh) {
                                    VictoryOutroModule.processVictoryOutroModuleStepVariant42(workItemAux, entityWeakRefNext, entityWeakRefSeventh);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                localDataSlot16 = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                localDataSlot17 = 0;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                VictoryOutroModule.processVictoryOutroModuleStepVariant14(localDataSlot16);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                audioMgr = Memory.readInt32((Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472)) + 772);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                if (audioMgr != -1) {
                                    workItemNext = localDataSlot16;
                                    if (localDataSlot17 != workItemNext) {
                                        shouldJumpStep492 = false;
                                        if ((Memory.readUint8((workItemNext + (audioMgr * 104)) + 98)) != 0) {
                                            shouldJumpStep491 = false;
                                            if ((Memory.readUint8((workItemNext + (audioMgr * 104)) + 99)) != 0) {
                                                shouldJumpStep491 = true;
                                            }
                                            if (shouldJumpStep491) {
                                                shouldJumpStep492 = true;
                                            }
                                        }
                                        VictoryOutroModule.processLevelOfTheDayIntroStepVariant20(workItemAux);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                queryResultSlot17 = Engine.executeHelperVariant143();
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                if (!skipSectionStep265) {
                    if (!skipSectionStep262) {
                        if (!skipSectionStep222) {
                            if (!skipSectionSixth) {
                                queryResultSlot18 = Engine.executeHelperVariant144(queryResultSlot17, "PlantQuestQuickstore");
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep476) {
                shouldJumpStep454 = false;
            }
            if (!skipSectionStep476) {
                shouldJumpStep465 = false;
            }
            if (!skipSectionStep476) {
                shouldJumpStep472 = false;
            }
            enterBranchStep485 = false;
            while (true) {
                if (enterBranchStep485 || (!skipSectionStep476)) {
                    enterBranchStep486 = Boolean(enterBranchStep485);
                    if (enterBranchStep486 || (!skipSectionStep265)) {
                        enterBranchStep487 = Boolean(enterBranchStep486);
                        if (!enterBranchStep487) {
                            shouldJumpStep453 = false;
                            shouldJumpStep464 = false;
                            shouldJumpStep471 = false;
                        }
                        if (enterBranchStep487 || (!skipSectionStep262)) {
                            enterBranchStep488 = Boolean(enterBranchStep487);
                            if (!enterBranchStep488) {
                                shouldJumpStep452 = false;
                                shouldJumpStep463 = false;
                                shouldJumpStep470 = false;
                            }
                            if (enterBranchStep488 || (!skipSectionStep222)) {
                                enterBranchStep489 = Boolean(enterBranchStep488);
                                if (!enterBranchStep489) {
                                    shouldJumpStep451 = false;
                                    shouldJumpStep462 = false;
                                    shouldJumpStep469 = false;
                                }
                                if (enterBranchStep489 || (!skipSectionSixth)) {
                                    enterBranchStep490 = Boolean(enterBranchStep489);
                                    if (!enterBranchStep490) {
                                        shouldJumpStep450 = false;
                                        shouldJumpStep461 = false;
                                        shouldJumpStep468 = false;
                                    }
                                    if (enterBranchStep490 || ((queryResultSlot18 & 1) != 0)) {
                                        if (!enterBranchStep490) {
                                            queryResult = Engine.executeHelperVariant426();
                                            queryResultSlot19 = VictoryOutroModule.processVictoryOutroModuleStepVariant28(queryResult, 3);
                                            typeDirectory = queryResultSlot19;
                                        }
                                        enterBranchStep485 = false;
                                        queryResultNext = Engine.executeHelperVariant427(0);
                                        if ((queryResultNext & 1) == 0) {
                                            shouldJumpStep450 = true;
                                        }
                                        shouldJumpStep460 = false;
                                        shouldJumpStep467 = false;
                                        if (!shouldJumpStep450) {
                                            queryResultAlt = Engine.executeHelperVariant143();
                                            computedMetricAux = "OutroQuestButtons";
                                            queryResultSlot20 = Engine.executeHelperVariant144(queryResultAlt, computedMetricAux);
                                            if ((queryResultSlot20 & 1) == 0) {
                                                shouldJumpStep467 = true;
                                            }
                                            if (!shouldJumpStep467) {
                                                queryResultAux = VictoryOutroModule.processNarQuestIntro();
                                                typeDirectory = queryResultAux & ((typeDirectory) ^ 1);
                                                shouldJumpStep460 = true;
                                            }
                                        }
                                        if (shouldJumpStep467) {
                                            shouldJumpStep468 = true;
                                        }
                                        if (!shouldJumpStep468) {
                                            if (shouldJumpStep460) {
                                                shouldJumpStep461 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep468) {
                                        shouldJumpStep469 = true;
                                    }
                                    if (!shouldJumpStep469) {
                                        if (shouldJumpStep461) {
                                            shouldJumpStep462 = true;
                                        }
                                        if (!shouldJumpStep462) {
                                            if (shouldJumpStep450) {
                                                shouldJumpStep451 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep469) {
                                    shouldJumpStep470 = true;
                                }
                                if (!shouldJumpStep470) {
                                    if (shouldJumpStep462) {
                                        shouldJumpStep463 = true;
                                    }
                                    if (!shouldJumpStep463) {
                                        if (shouldJumpStep451) {
                                            shouldJumpStep452 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep470) {
                                shouldJumpStep471 = true;
                            }
                            if (!shouldJumpStep471) {
                                if (shouldJumpStep463) {
                                    shouldJumpStep464 = true;
                                }
                                if (!shouldJumpStep464) {
                                    if (shouldJumpStep452) {
                                        shouldJumpStep453 = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep471) {
                            shouldJumpStep472 = true;
                        }
                        if (!shouldJumpStep472) {
                            if (shouldJumpStep464) {
                                shouldJumpStep465 = true;
                            }
                            if (!shouldJumpStep465) {
                                if (shouldJumpStep453) {
                                    shouldJumpStep454 = true;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep476) {
                    skipSectionStep473 = Boolean(shouldJumpStep472);
                }
                if (!skipSectionStep476) {
                    if (!skipSectionStep473) {
                        skipSectionStep466 = Boolean(shouldJumpStep465);
                    }
                }
                if (!skipSectionStep476) {
                    if (!skipSectionStep473) {
                        if (!skipSectionStep466) {
                            enterBranchStep455 = Boolean(shouldJumpStep454);
                        }
                    }
                }
                if (!skipSectionStep476) {
                    if (!skipSectionStep473) {
                        if (!skipSectionStep466) {
                            if (!enterBranchStep455) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionSixth) {
                                                typeDirectory = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep476) {
                    if (!skipSectionStep473) {
                        if (!skipSectionStep466) {
                            if (!enterBranchStep455) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionSixth) {
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                shouldJumpStep484 = false;
                if (!skipSectionStep476) {
                    shouldJumpStep483 = false;
                    if (!skipSectionStep473) {
                        shouldJumpStep482 = false;
                        if (!skipSectionStep466) {
                            shouldJumpStep481 = false;
                            if (!enterBranchStep455) {
                                shouldJumpStep480 = false;
                                if (!skipSectionStep265) {
                                    shouldJumpStep479 = false;
                                    if (!skipSectionStep262) {
                                        shouldJumpStep478 = false;
                                        if (!skipSectionStep222) {
                                            shouldJumpStep477 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep477 = true;
                                            }
                                            if (shouldJumpStep477) {
                                                shouldJumpStep478 = true;
                                            }
                                        }
                                        if (shouldJumpStep478) {
                                            shouldJumpStep479 = true;
                                        }
                                    }
                                    if (shouldJumpStep479) {
                                        shouldJumpStep480 = true;
                                    }
                                }
                                if (shouldJumpStep480) {
                                    shouldJumpStep481 = true;
                                }
                            }
                            if (shouldJumpStep481) {
                                shouldJumpStep482 = true;
                            }
                        }
                        if (shouldJumpStep482) {
                            shouldJumpStep483 = true;
                        }
                    }
                    if (shouldJumpStep483) {
                        shouldJumpStep484 = true;
                    }
                }
                if (shouldJumpStep484) {
                    enterBranchStep485 = true;
                    continue;
                }
                break;
            }
            skipSectionStep476 = false;
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        typeDirectory = Memory.readInt64(VictoryOutroModule.staticDescriptorSecondary);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCollectableTypeDirectory();
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        queryResultSlot21 = Engine.executeHelperVariant61((typeDirectory + 8), (zombie + 80));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        resolvedEntity = queryResultSlot21;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        if ((typeDirectory + 16) != resolvedEntity) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        VictoryOutroModule.processVictoryOutroModuleStepVariant41(workItemAux, entityWeakRefAlt);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep473) {
                if (!skipSectionStep466) {
                    if (!enterBranchStep455) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionSixth) {
                                        WeakRef.clear();
                                    }
                                }
                            }
                        }
                    }
                }
            }
            shouldJumpStep504 = false;
            if (!skipSectionStep473) {
                shouldJumpStep503 = false;
                if (!skipSectionStep466) {
                    shouldJumpStep502 = false;
                    if (!enterBranchStep455) {
                        shouldJumpStep501 = false;
                        if (!skipSectionStep265) {
                            shouldJumpStep500 = false;
                            if (!skipSectionStep262) {
                                shouldJumpStep499 = false;
                                if (!skipSectionStep222) {
                                    shouldJumpStep498 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep498 = true;
                                    }
                                    if (shouldJumpStep498) {
                                        shouldJumpStep499 = true;
                                    }
                                }
                                if (shouldJumpStep499) {
                                    shouldJumpStep500 = true;
                                }
                            }
                            if (shouldJumpStep500) {
                                shouldJumpStep501 = true;
                            }
                        }
                        if (shouldJumpStep501) {
                            shouldJumpStep502 = true;
                        }
                    }
                    if (shouldJumpStep502) {
                        shouldJumpStep503 = true;
                    }
                }
                if (shouldJumpStep503) {
                    shouldJumpStep504 = true;
                }
            }
            if (shouldJumpStep504) {
                continue repeatStep541;
            }
            skipSectionStep473 = false;
            if (!skipSectionStep466) {
                if (!enterBranchStep455) {
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                if (!skipSectionSixth) {
                                    typeDirectory = 0;
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep466 = false;
            if (enterBranchStep455 || (!skipSectionStep265)) {
                enterBranchStep456 = Boolean(enterBranchStep455);
                if (enterBranchStep456 || (!skipSectionStep262)) {
                    enterBranchStep457 = Boolean(enterBranchStep456);
                    if (enterBranchStep457 || (!skipSectionStep222)) {
                        enterBranchStep458 = Boolean(enterBranchStep457);
                        if (enterBranchStep458 || (!skipSectionSixth)) {
                            enterBranchStep459 = Boolean(enterBranchStep458);
                            if (!enterBranchStep459 && (((typeDirectory) & 1) != 0)) {
                                Engine.executeHelperVariant426();
                                VictoryOutroModule.processEnableScheduledQuests();
                                workItemExtra = 96;
                            } else {
                                workItemExtra = 32;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            VictoryOutroModule.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472));
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            resolvedEntity = queryResultSlot22;
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            typeDirectory = WeakRef.resolve(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) + 984);
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            localDataSlot14 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            localDataSlot15 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            localDataSlot13 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            shouldJumpThird = false;
                        }
                    }
                }
            }
            shouldJumpStep449 = false;
            if (!skipSectionStep265) {
                shouldJumpStep448 = false;
                if (!skipSectionStep262) {
                    shouldJumpStep447 = false;
                    if (!skipSectionStep222) {
                        shouldJumpStep446 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep445 = false;
                            if (((Memory.readUint8(typeDirectoryNext, 408)) & 1) == 0) {
                                localDataSlot15 = Memory.readInt64((typeDirectoryNext + 408) + 16);
                                Memory.writeBlock128(localDataSlot13, Memory.readBlock128(typeDirectoryNext + 408));
                            } else {
                                resolvedEntity = Memory.readInt64(typeDirectoryNext, 416);
                                if (resolvedEntity >= -16) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep444 = false;
                                if (!shouldJumpThird) {
                                    typeDirectoryNext = Memory.readInt64(typeDirectoryNext, 424);
                                    shouldJumpStep443 = false;
                                    if (resolvedEntity < 23) {
                                        localDataSlot13 = resolvedEntity << 1;
                                        computedMetricAlt = localDataSlot13 | 1;
                                        if (resolvedEntity != 0) {
                                            shouldJumpStep443 = true;
                                        }
                                    } else {
                                        allocatedBufferNext = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                        localDataSlot13 = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                        computedMetricAlt = allocatedBufferNext;
                                        Memory.copy(computedMetricAlt, typeDirectoryNext, resolvedEntity);
                                    }
                                    if (shouldJumpStep443) {
                                        shouldJumpStep444 = true;
                                    }
                                    if (!shouldJumpStep444) {
                                        Memory.writeUint8(computedMetricAlt + resolvedEntity, 0);
                                    }
                                }
                                if (shouldJumpStep444) {
                                    shouldJumpStep445 = true;
                                }
                            }
                            if (shouldJumpStep445) {
                                shouldJumpStep446 = true;
                            }
                        }
                        if (shouldJumpStep446) {
                            shouldJumpStep447 = true;
                        }
                    }
                    if (shouldJumpStep447) {
                        shouldJumpStep448 = true;
                    }
                }
                if (shouldJumpStep448) {
                    shouldJumpStep449 = true;
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        if (!skipSectionSixth) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                        }
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        shouldJumpStep144 = false;
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        shouldJumpStep212 = false;
                    }
                }
            }
            if (!skipSectionStep265) {
                if (!skipSectionStep262) {
                    if (!skipSectionStep222) {
                        shouldJumpStep218 = false;
                    }
                }
            }
            enterBranchStep396 = false;
            shouldJumpStep540 = false;
            while (true) {
                enterBranchStep437 = false;
                shouldJumpStep539 = false;
                while (true) {
                    if (enterBranchStep437 || (enterBranchStep396 || (!skipSectionStep265))) {
                        enterBranchStep438 = Boolean(enterBranchStep437);
                        if (!enterBranchStep438) {
                            enterBranchStep397 = Boolean(enterBranchStep396);
                        }
                        if (enterBranchStep438 || (enterBranchStep397 || (!skipSectionStep262))) {
                            enterBranchStep439 = Boolean(enterBranchStep438);
                            if (!enterBranchStep439) {
                                enterBranchStep398 = Boolean(enterBranchStep397);
                            }
                            if (enterBranchStep439 || (enterBranchStep398 || (!skipSectionStep222))) {
                                enterBranchStep440 = Boolean(enterBranchStep439);
                                if (!enterBranchStep440) {
                                    enterBranchStep399 = Boolean(enterBranchStep398);
                                }
                                if (enterBranchStep440 || (enterBranchStep399 || (!skipSectionSixth))) {
                                    enterBranchStep441 = Boolean(enterBranchStep440);
                                    if (!enterBranchStep441) {
                                        enterBranchStep400 = Boolean(enterBranchStep399);
                                        if (!enterBranchStep400) {
                                            shouldJumpStep143 = false;
                                            shouldJumpStep211 = false;
                                            shouldJumpStep217 = false;
                                        }
                                    }
                                    if (enterBranchStep441 || (enterBranchStep400 || (!skipSectionFourth))) {
                                        enterBranchStep442 = Boolean(enterBranchStep441);
                                        if (!enterBranchStep442) {
                                            enterBranchStep401 = Boolean(enterBranchStep400);
                                            if (!enterBranchStep401) {
                                                shouldJumpStep142 = false;
                                                shouldJumpStep210 = false;
                                                shouldJumpStep216 = false;
                                            }
                                        }
                                        if (enterBranchStep442 || (enterBranchStep401 || ((((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot14) != 0))) {
                                            if (!enterBranchStep442) {
                                                skipSectionStep402 = Boolean(enterBranchStep401);
                                                if (!skipSectionStep402) {
                                                    resolvedEntity = (workItemExtra) | 1;
                                                }
                                            }
                                            enterBranchStep437 = false;
                                            if (!skipSectionStep402) {
                                                resolvedEntity = (resolvedEntity) & 4294967263;
                                            }
                                            skipSectionStep402 = false;
                                            enterBranchStep396 = false;
                                            VictoryOutroModule.processVictoryOutroModuleStepVariant45(workItemAux, (resolvedEntity));
                                            WeakRef.initEmpty(entityWeakRefSixth);
                                            queryResultExtra = Engine.executeHelperVariant424();
                                            queryResultSlot23 = VictoryOutroModule.processVictoryOutroModuleStepVariant30(queryResultExtra, 2, entityWeakRefSixth);
                                            resolvedEntity = queryResultSlot23;
                                            if (((typeDirectory) & 1) != 0) {
                                                shouldJumpStep142 = true;
                                            }
                                            shouldJumpStep209 = false;
                                            shouldJumpStep215 = false;
                                            if (!shouldJumpStep142) {
                                                queryResultFifth = VictoryOutroModule.processVictoryOutroModuleStepVariant44(workItemAux);
                                                if (queryResultFifth != 0) {
                                                    shouldJumpStep142 = true;
                                                }
                                                shouldJumpStep208 = false;
                                                shouldJumpStep214 = false;
                                                if (!shouldJumpStep142) {
                                                    typeDirectory = zombie + 80;
                                                    typeDirectoryNext = Memory.readUint8(zombie, 80);
                                                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                                        shouldJumpStep214 = true;
                                                    }
                                                    if (!shouldJumpStep214) {
                                                        computedMetricNext = typeDirectory + 1;
                                                        computedMetricAlt = typeDirectoryNext >> 1;
                                                        shouldJumpStep208 = true;
                                                    }
                                                }
                                                if (shouldJumpStep214) {
                                                    shouldJumpStep215 = true;
                                                }
                                                if (!shouldJumpStep215) {
                                                    if (shouldJumpStep208) {
                                                        shouldJumpStep209 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep215) {
                                                shouldJumpStep216 = true;
                                            }
                                            if (!shouldJumpStep216) {
                                                if (shouldJumpStep209) {
                                                    shouldJumpStep210 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep216) {
                                            shouldJumpStep217 = true;
                                        }
                                        if (!shouldJumpStep217) {
                                            if (shouldJumpStep210) {
                                                shouldJumpStep211 = true;
                                            }
                                            if (!shouldJumpStep211) {
                                                if (shouldJumpStep142) {
                                                    shouldJumpStep143 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep217) {
                                        shouldJumpStep218 = true;
                                    }
                                    if (!shouldJumpStep218) {
                                        if (shouldJumpStep211) {
                                            shouldJumpStep212 = true;
                                        }
                                        if (!shouldJumpStep212) {
                                            if (shouldJumpStep143) {
                                                shouldJumpStep144 = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                skipSectionStep219 = Boolean(shouldJumpStep218);
                            }
                        }
                    }
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    skipSectionStep213 = Boolean(shouldJumpStep212);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        skipSectionStep158 = Boolean(shouldJumpStep144);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    board = Board.getCurrent();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    queryResultSlot24 = VictoryOutroModule.getStaticClassVariant2();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep265) {
                        if (!skipSectionStep262) {
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    queryResultSlot25 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultSlot24);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep274 = false;
                    if (!skipSectionStep265) {
                        shouldJumpStep273 = false;
                        if (!skipSectionStep262) {
                            shouldJumpStep272 = false;
                            if (!skipSectionStep222) {
                                shouldJumpStep271 = false;
                                if (!skipSectionStep219) {
                                    shouldJumpStep270 = false;
                                    if (!skipSectionStep213) {
                                        shouldJumpStep269 = false;
                                        if (!skipSectionStep158) {
                                            shouldJumpStep268 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep267 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep266 = false;
                                                    if (queryResultSlot25 != 0) {
                                                        queryResultSixth = VictoryOutroModule.processVictoryOutroModuleStepVariant48(local_m80);
                                                        if ((queryResultSixth & 1) == 0) {
                                                            shouldJumpStep266 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep266) {
                                                        shouldJumpStep267 = true;
                                                    }
                                                }
                                                if (shouldJumpStep267) {
                                                    shouldJumpStep268 = true;
                                                }
                                            }
                                            if (shouldJumpStep268) {
                                                shouldJumpStep269 = true;
                                            }
                                        }
                                        if (shouldJumpStep269) {
                                            shouldJumpStep270 = true;
                                        }
                                    }
                                    if (shouldJumpStep270) {
                                        shouldJumpStep271 = true;
                                    }
                                }
                                if (shouldJumpStep271) {
                                    shouldJumpStep272 = true;
                                }
                            }
                            if (shouldJumpStep272) {
                                shouldJumpStep273 = true;
                            }
                        }
                        if (shouldJumpStep273) {
                            shouldJumpStep274 = true;
                        }
                    }
                    skipSectionStep275 = Boolean(shouldJumpStep274);
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if (((typeDirectory) & 1) != 0) {
                                                            resolvedEntity = WeakRef.resolve(resolvedEntity + 984);
                                                            typeDirectoryNext = 0;
                                                        } else {
                                                            resolvedEntity = WeakRef.resolve(resolvedEntity + 984);
                                                            typeDirectoryNext = (Memory.readUint8(resolvedEntity, 433)) == 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot26 = VictoryOutroModule.processZenGarden();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot27 = VictoryOutroModule.processNarMinigameIntro();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        queryResultSlot28 = Engine.executeHelperVariant653();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        localDataFifth = typeDirectory;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        resolvedEntityNext = queryResultSlot27;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        workItemFifth = queryResultSlot26;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if ((queryResultSlot28 & 1) != 0) {
                                                            queryResultSeventh = VictoryOutroModule.processVictoryOutroModuleStepSeventh();
                                                            queryResultEighth = VictoryOutroModule.processVictoryOutroModuleStepVariant9();
                                                            localData = queryResultSeventh | queryResultEighth;
                                                            computedMetricAlt = queryResultSeventh;
                                                        } else {
                                                            localData = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        Engine.executeHelperVariant424();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        VictoryOutroModule.getEpicQuest(localDataSlot12);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        typeDirectory = resolvedEntityNext;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep380 = false;
                    if (!skipSectionStep275) {
                        shouldJumpStep379 = false;
                        if (!skipSectionStep265) {
                            shouldJumpStep378 = false;
                            if (!skipSectionStep262) {
                                shouldJumpStep377 = false;
                                if (!skipSectionStep222) {
                                    shouldJumpStep376 = false;
                                    if (!skipSectionStep219) {
                                        shouldJumpStep375 = false;
                                        if (!skipSectionStep213) {
                                            shouldJumpStep374 = false;
                                            if (!skipSectionStep158) {
                                                shouldJumpStep373 = false;
                                                if (!skipSectionSixth) {
                                                    shouldJumpStep372 = false;
                                                    if (!skipSectionFourth) {
                                                        shouldJumpStep371 = false;
                                                        if (computedMetricAlt != audioMgr) {
                                                            resolvedEntity = audioMgr - 8;
                                                            workItemSixth = 0;
                                                            shouldJumpStep370 = false;
                                                            do {
                                                                WeakRef.initEmpty(entityWeakRefSixth);
                                                                WeakRef.copyAssign(entityWeakRefSixth, computedMetricAlt);
                                                                isMatch = WeakRef.isValid(entityWeakRefSixth);
                                                                shouldJumpStep382 = false;
                                                                if ((isMatch & 1) != 0) {
                                                                    resolvedEntityNext = WeakRef.resolve(entityWeakRefSixth);
                                                                    shouldJumpStep381 = false;
                                                                    if ((Memory.readInt32(resolvedEntityNext, 8)) > 1) {
                                                                        resolvedEntityNext = 1;
                                                                        workItemSixth = 1;
                                                                        shouldJumpStep381 = true;
                                                                    }
                                                                    if (shouldJumpStep381) {
                                                                        shouldJumpStep382 = true;
                                                                    }
                                                                }
                                                                if (!shouldJumpStep382) {
                                                                    resolvedEntityNext = 0;
                                                                }
                                                                WeakRef.clear(entityWeakRefSixth);
                                                                if (((resolvedEntityNext) & 1) != 0) {
                                                                    shouldJumpStep370 = true;
                                                                    break;
                                                                }
                                                                workItem = resolvedEntity != computedMetricAlt;
                                                                computedMetricAlt = computedMetricAlt + 8;
                                                            } while (workItem);
                                                            if (shouldJumpStep370) {
                                                                shouldJumpStep371 = true;
                                                            }
                                                        } else {
                                                            workItemSixth = 0;
                                                        }
                                                        if (shouldJumpStep371) {
                                                            shouldJumpStep372 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep372) {
                                                        shouldJumpStep373 = true;
                                                    }
                                                }
                                                if (shouldJumpStep373) {
                                                    shouldJumpStep374 = true;
                                                }
                                            }
                                            if (shouldJumpStep374) {
                                                shouldJumpStep375 = true;
                                            }
                                        }
                                        if (shouldJumpStep375) {
                                            shouldJumpStep376 = true;
                                        }
                                    }
                                    if (shouldJumpStep376) {
                                        shouldJumpStep377 = true;
                                    }
                                }
                                if (shouldJumpStep377) {
                                    shouldJumpStep378 = true;
                                }
                            }
                            if (shouldJumpStep378) {
                                shouldJumpStep379 = true;
                            }
                        }
                        if (shouldJumpStep379) {
                            shouldJumpStep380 = true;
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        workItemSeventh = (((typeDirectoryNext) & ((workItemFifth) ^ 1)) & ((typeDirectory) ^ 1)) & ((workItemSixth) ^ 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep275) {
                        if (!skipSectionStep265) {
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        computedMetricAlt = workItemSeventh;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep285 = false;
                    shouldJumpStep310 = false;
                    if (!skipSectionStep275) {
                        shouldJumpStep284 = false;
                        shouldJumpStep309 = false;
                        if (!skipSectionStep265) {
                            shouldJumpStep283 = false;
                            shouldJumpStep308 = false;
                            if (!skipSectionStep262) {
                                shouldJumpStep282 = false;
                                shouldJumpStep307 = false;
                                if (!skipSectionStep222) {
                                    shouldJumpStep281 = false;
                                    shouldJumpStep306 = false;
                                    if (!skipSectionStep219) {
                                        shouldJumpStep280 = false;
                                        shouldJumpStep305 = false;
                                        if (!skipSectionStep213) {
                                            shouldJumpStep279 = false;
                                            shouldJumpStep304 = false;
                                            if (!skipSectionStep158) {
                                                shouldJumpStep278 = false;
                                                shouldJumpStep303 = false;
                                                if (!skipSectionSixth) {
                                                    shouldJumpStep277 = false;
                                                    shouldJumpStep302 = false;
                                                    if (!skipSectionFourth) {
                                                        shouldJumpStep276 = false;
                                                        shouldJumpStep301 = false;
                                                        if ((localData & 1) != 0) {
                                                            typeDirectory = localDataFifth;
                                                            resolvedEntity = 128;
                                                            workItemFifth = localDataNext;
                                                            if (resolvedEntityNext != 0) {
                                                                shouldJumpStep301 = true;
                                                            }
                                                            if (!shouldJumpStep301) {
                                                                shouldJumpStep276 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep301) {
                                                            shouldJumpStep302 = true;
                                                        }
                                                        if (!shouldJumpStep302) {
                                                            if (shouldJumpStep276) {
                                                                shouldJumpStep277 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep302) {
                                                        shouldJumpStep303 = true;
                                                    }
                                                    if (!shouldJumpStep303) {
                                                        if (shouldJumpStep277) {
                                                            shouldJumpStep278 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep303) {
                                                    shouldJumpStep304 = true;
                                                }
                                                if (!shouldJumpStep304) {
                                                    if (shouldJumpStep278) {
                                                        shouldJumpStep279 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep304) {
                                                shouldJumpStep305 = true;
                                            }
                                            if (!shouldJumpStep305) {
                                                if (shouldJumpStep279) {
                                                    shouldJumpStep280 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep305) {
                                            shouldJumpStep306 = true;
                                        }
                                        if (!shouldJumpStep306) {
                                            if (shouldJumpStep280) {
                                                shouldJumpStep281 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep306) {
                                        shouldJumpStep307 = true;
                                    }
                                    if (!shouldJumpStep307) {
                                        if (shouldJumpStep281) {
                                            shouldJumpStep282 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep307) {
                                    shouldJumpStep308 = true;
                                }
                                if (!shouldJumpStep308) {
                                    if (shouldJumpStep282) {
                                        shouldJumpStep283 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep308) {
                                shouldJumpStep309 = true;
                            }
                            if (!shouldJumpStep309) {
                                if (shouldJumpStep283) {
                                    shouldJumpStep284 = true;
                                }
                            }
                        }
                        if (shouldJumpStep309) {
                            shouldJumpStep310 = true;
                        }
                        if (!shouldJumpStep310) {
                            if (shouldJumpStep284) {
                                shouldJumpStep285 = true;
                            }
                        }
                    }
                    enterBranchStep325 = Boolean(shouldJumpStep310);
                    if (!enterBranchStep325) {
                        skipSectionStep300 = Boolean(shouldJumpStep285);
                    }
                    if (!enterBranchStep325) {
                        if (!skipSectionStep300) {
                            if (!skipSectionStep275) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionStep219) {
                                                if (!skipSectionStep213) {
                                                    if (!skipSectionStep158) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                resolvedEntity = queryResultSlot29;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep325) {
                        if (!skipSectionStep300) {
                            if (!skipSectionStep275) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionStep219) {
                                                if (!skipSectionStep213) {
                                                    if (!skipSectionStep158) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                workItemFifth = localDataNext;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep325) {
                        if (!skipSectionStep300) {
                            if (!skipSectionStep275) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionStep219) {
                                                if (!skipSectionStep213) {
                                                    if (!skipSectionStep158) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                typeDirectory = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep325) {
                        if (!skipSectionStep300) {
                            shouldJumpStep295 = false;
                        }
                    }
                    if (!enterBranchStep325) {
                        shouldJumpStep321 = false;
                    }
                    enterBranchStep358 = false;
                    while (true) {
                        if (enterBranchStep358 || (!enterBranchStep325)) {
                            enterBranchStep359 = Boolean(enterBranchStep358);
                            if (enterBranchStep359 || (!skipSectionStep300)) {
                                enterBranchStep360 = Boolean(enterBranchStep359);
                                if (!enterBranchStep360) {
                                    shouldJumpStep320 = false;
                                }
                                if (enterBranchStep360 || (!skipSectionStep275)) {
                                    enterBranchStep361 = Boolean(enterBranchStep360);
                                    if (!enterBranchStep361) {
                                        shouldJumpStep294 = false;
                                        shouldJumpStep319 = false;
                                    }
                                    if (enterBranchStep361 || (!skipSectionStep265)) {
                                        enterBranchStep362 = Boolean(enterBranchStep361);
                                        if (!enterBranchStep362) {
                                            shouldJumpStep293 = false;
                                            shouldJumpStep318 = false;
                                        }
                                        if (enterBranchStep362 || (!skipSectionStep262)) {
                                            enterBranchStep363 = Boolean(enterBranchStep362);
                                            if (!enterBranchStep363) {
                                                shouldJumpStep292 = false;
                                                shouldJumpStep317 = false;
                                            }
                                            if (enterBranchStep363 || (!skipSectionStep222)) {
                                                enterBranchStep364 = Boolean(enterBranchStep363);
                                                if (!enterBranchStep364) {
                                                    shouldJumpStep291 = false;
                                                    shouldJumpStep316 = false;
                                                }
                                                if (enterBranchStep364 || (!skipSectionStep219)) {
                                                    enterBranchStep365 = Boolean(enterBranchStep364);
                                                    if (!enterBranchStep365) {
                                                        shouldJumpStep290 = false;
                                                        shouldJumpStep315 = false;
                                                    }
                                                    if (enterBranchStep365 || (!skipSectionStep213)) {
                                                        enterBranchStep366 = Boolean(enterBranchStep365);
                                                        if (!enterBranchStep366) {
                                                            shouldJumpStep289 = false;
                                                            shouldJumpStep314 = false;
                                                        }
                                                        if (enterBranchStep366 || (!skipSectionStep158)) {
                                                            enterBranchStep367 = Boolean(enterBranchStep366);
                                                            if (!enterBranchStep367) {
                                                                shouldJumpStep288 = false;
                                                                shouldJumpStep313 = false;
                                                            }
                                                            if (enterBranchStep367 || (!skipSectionSixth)) {
                                                                enterBranchStep368 = Boolean(enterBranchStep367);
                                                                if (!enterBranchStep368) {
                                                                    shouldJumpStep287 = false;
                                                                    shouldJumpStep312 = false;
                                                                }
                                                                if (enterBranchStep368 || (!skipSectionFourth)) {
                                                                    enterBranchStep369 = Boolean(enterBranchStep368);
                                                                    if (!enterBranchStep369) {
                                                                        shouldJumpStep286 = false;
                                                                        shouldJumpStep311 = false;
                                                                    }
                                                                    if (enterBranchStep369 || ((Memory.readUint8(resolvedEntity, 437)) != 0)) {
                                                                        enterBranchStep358 = false;
                                                                        resolvedEntity = (workItemExtra) | 1;
                                                                        if (resolvedEntityNext != 0) {
                                                                            shouldJumpStep311 = true;
                                                                        }
                                                                        if (!shouldJumpStep311) {
                                                                            shouldJumpStep286 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep311) {
                                                                        shouldJumpStep312 = true;
                                                                    }
                                                                    if (!shouldJumpStep312) {
                                                                        if (shouldJumpStep286) {
                                                                            shouldJumpStep287 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep312) {
                                                                    shouldJumpStep313 = true;
                                                                }
                                                                if (!shouldJumpStep313) {
                                                                    if (shouldJumpStep287) {
                                                                        shouldJumpStep288 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep313) {
                                                                shouldJumpStep314 = true;
                                                            }
                                                            if (!shouldJumpStep314) {
                                                                if (shouldJumpStep288) {
                                                                    shouldJumpStep289 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep314) {
                                                            shouldJumpStep315 = true;
                                                        }
                                                        if (!shouldJumpStep315) {
                                                            if (shouldJumpStep289) {
                                                                shouldJumpStep290 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep315) {
                                                        shouldJumpStep316 = true;
                                                    }
                                                    if (!shouldJumpStep316) {
                                                        if (shouldJumpStep290) {
                                                            shouldJumpStep291 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep316) {
                                                    shouldJumpStep317 = true;
                                                }
                                                if (!shouldJumpStep317) {
                                                    if (shouldJumpStep291) {
                                                        shouldJumpStep292 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep317) {
                                                shouldJumpStep318 = true;
                                            }
                                            if (!shouldJumpStep318) {
                                                if (shouldJumpStep292) {
                                                    shouldJumpStep293 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep318) {
                                            shouldJumpStep319 = true;
                                        }
                                        if (!shouldJumpStep319) {
                                            if (shouldJumpStep293) {
                                                shouldJumpStep294 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep319) {
                                        shouldJumpStep320 = true;
                                    }
                                    if (!shouldJumpStep320) {
                                        if (shouldJumpStep294) {
                                            shouldJumpStep295 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep320) {
                                    shouldJumpStep321 = true;
                                }
                            }
                        }
                        shouldJumpStep340 = false;
                        if (!enterBranchStep325) {
                            if (shouldJumpStep321) {
                                shouldJumpStep340 = true;
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                skipSectionStep299 = Boolean(shouldJumpStep295);
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                shouldJumpStep9 = false;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                shouldJumpStep13 = false;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpEighth = false;
                                                                    shouldJumpStep12 = false;
                                                                    if (!skipSectionFourth) {
                                                                        shouldJumpSeventh = false;
                                                                        shouldJumpStep11 = false;
                                                                        if ((computedMetricAlt) != 0) {
                                                                            queryResultNinth = Engine.executeHelperVariant656();
                                                                            queryResultSlot30 = Engine.executeHelperVariant437(queryResultNinth, local_m80);
                                                                            queryResultTenth = VictoryOutroModule.processVictoryOutroModuleStepVariant48(local_m80);
                                                                            resolvedEntity = queryResultTenth;
                                                                            typeDirectoryNext = queryResultSlot30;
                                                                            if (typeDirectoryNext == 0) {
                                                                                shouldJumpStep11 = true;
                                                                            }
                                                                            if (!shouldJumpStep11) {
                                                                                queryResultSlot31 = VictoryOutroModule.processVictoryOutroModuleStepVariant47((typeDirectoryNext + 32), 1, 6);
                                                                                if ((((resolvedEntity) & (queryResultSlot31 != 0)) & 1) == 0) {
                                                                                    shouldJumpStep11 = true;
                                                                                }
                                                                                if (!shouldJumpStep11) {
                                                                                    audioMgr = 2;
                                                                                    shouldJumpSeventh = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep11) {
                                                                            shouldJumpStep12 = true;
                                                                        }
                                                                        if (!shouldJumpStep12) {
                                                                            if (shouldJumpSeventh) {
                                                                                shouldJumpEighth = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep12) {
                                                                        shouldJumpStep13 = true;
                                                                    }
                                                                    if (!shouldJumpStep13) {
                                                                        if (shouldJumpEighth) {
                                                                            shouldJumpStep9 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                skipSectionStep14 = Boolean(shouldJumpStep13);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                if (!skipSectionStep14) {
                                                                    skipSectionStep10 = Boolean(shouldJumpStep9);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                computedMetricNext = Memory.readInt64(VictoryOutroModule.staticDescriptorTertiary);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (computedMetricNext == 0) {
                                                                                    allocatedBufferAlt = Memory.allocate(232);
                                                                                    Engine.executeHelperVariant309(allocatedBufferAlt);
                                                                                    computedMetricNext = Memory.readInt64(typeDirectoryNext, 4008);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                computedMetricExtra = computedMetricNext.destroyAndFree();
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep325) {
                            if (!skipSectionStep300) {
                                if (!skipSectionStep299) {
                                    if (!skipSectionStep275) {
                                        if (!skipSectionStep265) {
                                            if (!skipSectionStep262) {
                                                if (!skipSectionStep222) {
                                                    if (!skipSectionStep219) {
                                                        if (!skipSectionStep213) {
                                                            if (!skipSectionStep158) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                workItemFifth = localDataNext;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        shouldJumpStep357 = false;
                        if (!enterBranchStep325) {
                            shouldJumpStep356 = false;
                            if (!skipSectionStep300) {
                                shouldJumpStep355 = false;
                                if (!skipSectionStep299) {
                                    shouldJumpStep354 = false;
                                    if (!skipSectionStep275) {
                                        shouldJumpStep353 = false;
                                        if (!skipSectionStep265) {
                                            shouldJumpStep352 = false;
                                            if (!skipSectionStep262) {
                                                shouldJumpStep351 = false;
                                                if (!skipSectionStep222) {
                                                    shouldJumpStep350 = false;
                                                    if (!skipSectionStep219) {
                                                        shouldJumpStep349 = false;
                                                        if (!skipSectionStep213) {
                                                            shouldJumpStep348 = false;
                                                            if (!skipSectionStep158) {
                                                                shouldJumpStep347 = false;
                                                                if (!skipSectionStep14) {
                                                                    shouldJumpStep346 = false;
                                                                    if (!skipSectionStep10) {
                                                                        shouldJumpStep345 = false;
                                                                        if (!skipSectionSixth) {
                                                                            shouldJumpStep344 = false;
                                                                            if (!skipSectionFourth) {
                                                                                if ((Memory.readInt32(computedMetricExtra, 8)) != 18) {
                                                                                    shouldJumpStep344 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep344) {
                                                                                shouldJumpStep345 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep345) {
                                                                            shouldJumpStep346 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep346) {
                                                                        shouldJumpStep347 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep347) {
                                                                    shouldJumpStep348 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep348) {
                                                                shouldJumpStep349 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep349) {
                                                            shouldJumpStep350 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep350) {
                                                        shouldJumpStep351 = true;
                                                    }
                                                }
                                                if (shouldJumpStep351) {
                                                    shouldJumpStep352 = true;
                                                }
                                            }
                                            if (shouldJumpStep352) {
                                                shouldJumpStep353 = true;
                                            }
                                        }
                                        if (shouldJumpStep353) {
                                            shouldJumpStep354 = true;
                                        }
                                    }
                                    if (shouldJumpStep354) {
                                        shouldJumpStep355 = true;
                                    }
                                }
                                if (shouldJumpStep355) {
                                    shouldJumpStep356 = true;
                                }
                            }
                            if (shouldJumpStep356) {
                                shouldJumpStep357 = true;
                            }
                        }
                        if (shouldJumpStep357) {
                            enterBranchStep358 = true;
                            continue;
                        }
                        break;
                    }
                    if (!enterBranchStep325) {
                        if (!skipSectionStep300) {
                            if (!skipSectionStep299) {
                                if (!skipSectionStep275) {
                                    if (!skipSectionStep265) {
                                        if (!skipSectionStep262) {
                                            if (!skipSectionStep222) {
                                                if (!skipSectionStep219) {
                                                    if (!skipSectionStep213) {
                                                        if (!skipSectionStep158) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            resolvedEntity = ((workItemExtra) & 64) | 6;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    enterBranchStep326 = false;
                    shouldJumpStep343 = false;
                    shouldJumpStep395 = false;
                    shouldJumpStep436 = false;
                    shouldJumpStep538 = false;
                    while (true) {
                        shouldJumpStep342 = false;
                        if (enterBranchStep326 || (enterBranchStep325 || (!skipSectionStep300))) {
                            enterBranchStep327 = Boolean(enterBranchStep326);
                            shouldJumpStep341 = false;
                            if (!enterBranchStep327) {
                                if (enterBranchStep325) {
                                    shouldJumpStep341 = true;
                                }
                            }
                            if (shouldJumpStep341) {
                                shouldJumpStep342 = true;
                            }
                            if (!shouldJumpStep342) {
                                if (enterBranchStep327 || (!skipSectionStep299)) {
                                    enterBranchStep328 = Boolean(enterBranchStep327);
                                    if (enterBranchStep328 || (!skipSectionStep275)) {
                                        enterBranchStep329 = Boolean(enterBranchStep328);
                                        if (enterBranchStep329 || (!skipSectionStep265)) {
                                            enterBranchStep330 = Boolean(enterBranchStep329);
                                            if (enterBranchStep330 || (!skipSectionStep262)) {
                                                enterBranchStep331 = Boolean(enterBranchStep330);
                                                if (enterBranchStep331 || (!skipSectionStep222)) {
                                                    enterBranchStep332 = Boolean(enterBranchStep331);
                                                    if (enterBranchStep332 || (!skipSectionStep219)) {
                                                        enterBranchStep333 = Boolean(enterBranchStep332);
                                                        if (enterBranchStep333 || (!skipSectionStep213)) {
                                                            enterBranchStep334 = Boolean(enterBranchStep333);
                                                            if (enterBranchStep334 || (!skipSectionStep158)) {
                                                                enterBranchStep335 = Boolean(enterBranchStep334);
                                                                if (enterBranchStep335 || (!skipSectionStep14)) {
                                                                    enterBranchStep336 = Boolean(enterBranchStep335);
                                                                    if (enterBranchStep336 || (!skipSectionStep10)) {
                                                                        enterBranchStep337 = Boolean(enterBranchStep336);
                                                                        if (enterBranchStep337 || (!skipSectionSixth)) {
                                                                            enterBranchStep338 = Boolean(enterBranchStep337);
                                                                            if (enterBranchStep338 || (!skipSectionFourth)) {
                                                                                enterBranchStep339 = Boolean(enterBranchStep338);
                                                                                if (!enterBranchStep339 && (resolvedEntityNext == 0)) {
                                                                                } else {
                                                                                    enterBranchStep326 = false;
                                                                                    if (typeDirectoryNext != resolvedEntityNext) {
                                                                                        do {
                                                                                            WeakRef.clear(typeDirectoryNext - 8);
                                                                                            typeDirectoryNext = typeDirectoryNext - 8;
                                                                                        } while (resolvedEntityNext != typeDirectoryNext);
                                                                                        computedMetricNext = localDataSlot12;
                                                                                    } else {
                                                                                        computedMetricNext = resolvedEntityNext;
                                                                                    }
                                                                                    Memory.release(computedMetricNext);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep342) {
                            shouldJumpStep343 = true;
                            break;
                        }
                        if (!skipSectionStep300) {
                            skipSectionStep299 = false;
                        }
                        skipSectionStep300 = false;
                        shouldJumpStep394 = false;
                        shouldJumpStep435 = false;
                        shouldJumpStep537 = false;
                        do {
                            shouldJumpStep413 = false;
                            if (!skipSectionStep275) {
                                shouldJumpStep412 = false;
                                if (!skipSectionStep265) {
                                    shouldJumpStep411 = false;
                                    if (!skipSectionStep262) {
                                        shouldJumpStep410 = false;
                                        if (!skipSectionStep222) {
                                            shouldJumpStep409 = false;
                                            if (!skipSectionStep219) {
                                                shouldJumpStep408 = false;
                                                if (!skipSectionStep213) {
                                                    shouldJumpStep407 = false;
                                                    if (!skipSectionStep158) {
                                                        shouldJumpStep406 = false;
                                                        if (!skipSectionStep14) {
                                                            shouldJumpStep405 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep404 = false;
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpStep403 = false;
                                                                    if (!skipSectionFourth) {
                                                                        if ((computedMetricAlt) == 0) {
                                                                            shouldJumpStep403 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep403) {
                                                                        shouldJumpStep404 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep404) {
                                                                    shouldJumpStep405 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep405) {
                                                                shouldJumpStep406 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep406) {
                                                            shouldJumpStep407 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep407) {
                                                        shouldJumpStep408 = true;
                                                    }
                                                }
                                                if (shouldJumpStep408) {
                                                    shouldJumpStep409 = true;
                                                }
                                            }
                                            if (shouldJumpStep409) {
                                                shouldJumpStep410 = true;
                                            }
                                        }
                                        if (shouldJumpStep410) {
                                            shouldJumpStep411 = true;
                                        }
                                    }
                                    if (shouldJumpStep411) {
                                        shouldJumpStep412 = true;
                                    }
                                }
                                if (shouldJumpStep412) {
                                    shouldJumpStep413 = true;
                                }
                            }
                            if (shouldJumpStep413) {
                                shouldJumpStep435 = true;
                                break;
                            }
                            if (!skipSectionStep275) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionStep219) {
                                                if (!skipSectionStep213) {
                                                    if (!skipSectionStep158) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        queryResultSlot32 = Engine.executeHelperVariant143();
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep275) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionStep219) {
                                                if (!skipSectionStep213) {
                                                    if (!skipSectionStep158) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        queryResultSlot33 = Engine.executeHelperVariant144(queryResultSlot32, "ZenGarden");
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep275) {
                                if (!skipSectionStep265) {
                                    if (!skipSectionStep262) {
                                        if (!skipSectionStep222) {
                                            if (!skipSectionStep219) {
                                                if (!skipSectionStep213) {
                                                    if (!skipSectionStep158) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        typeDirectoryNext = queryResultSlot33;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep424 = false;
                            if (!skipSectionStep275) {
                                shouldJumpStep423 = false;
                                if (!skipSectionStep265) {
                                    shouldJumpStep422 = false;
                                    if (!skipSectionStep262) {
                                        shouldJumpStep421 = false;
                                        if (!skipSectionStep222) {
                                            shouldJumpStep420 = false;
                                            if (!skipSectionStep219) {
                                                shouldJumpStep419 = false;
                                                if (!skipSectionStep213) {
                                                    shouldJumpStep418 = false;
                                                    if (!skipSectionStep158) {
                                                        shouldJumpStep417 = false;
                                                        if (!skipSectionStep14) {
                                                            shouldJumpStep416 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep415 = false;
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpStep414 = false;
                                                                    if (!skipSectionFourth) {
                                                                        if (((typeDirectoryNext) & 1) == 0) {
                                                                            shouldJumpStep414 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep414) {
                                                                        shouldJumpStep415 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep415) {
                                                                    shouldJumpStep416 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep416) {
                                                                shouldJumpStep417 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep417) {
                                                            shouldJumpStep418 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep418) {
                                                        shouldJumpStep419 = true;
                                                    }
                                                }
                                                if (shouldJumpStep419) {
                                                    shouldJumpStep420 = true;
                                                }
                                            }
                                            if (shouldJumpStep420) {
                                                shouldJumpStep421 = true;
                                            }
                                        }
                                        if (shouldJumpStep421) {
                                            shouldJumpStep422 = true;
                                        }
                                    }
                                    if (shouldJumpStep422) {
                                        shouldJumpStep423 = true;
                                    }
                                }
                                if (shouldJumpStep423) {
                                    shouldJumpStep424 = true;
                                }
                            }
                            if (shouldJumpStep424) {
                                shouldJumpStep435 = true;
                                break;
                            }
                            shouldJumpStep393 = false;
                            if (!skipSectionStep275) {
                                shouldJumpStep392 = false;
                                if (!skipSectionStep265) {
                                    shouldJumpStep391 = false;
                                    if (!skipSectionStep262) {
                                        shouldJumpStep390 = false;
                                        if (!skipSectionStep222) {
                                            shouldJumpStep389 = false;
                                            if (!skipSectionStep219) {
                                                shouldJumpStep388 = false;
                                                if (!skipSectionStep213) {
                                                    shouldJumpStep387 = false;
                                                    if (!skipSectionStep158) {
                                                        shouldJumpStep386 = false;
                                                        if (!skipSectionStep14) {
                                                            shouldJumpStep385 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep384 = false;
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpStep383 = false;
                                                                    if (!skipSectionFourth) {
                                                                        shouldJumpStep383 = true;
                                                                    }
                                                                    if (shouldJumpStep383) {
                                                                        shouldJumpStep384 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep384) {
                                                                    shouldJumpStep385 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep385) {
                                                                shouldJumpStep386 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep386) {
                                                            shouldJumpStep387 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep387) {
                                                        shouldJumpStep388 = true;
                                                    }
                                                }
                                                if (shouldJumpStep388) {
                                                    shouldJumpStep389 = true;
                                                }
                                            }
                                            if (shouldJumpStep389) {
                                                shouldJumpStep390 = true;
                                            }
                                        }
                                        if (shouldJumpStep390) {
                                            shouldJumpStep391 = true;
                                        }
                                    }
                                    if (shouldJumpStep391) {
                                        shouldJumpStep392 = true;
                                    }
                                }
                                if (shouldJumpStep392) {
                                    shouldJumpStep393 = true;
                                }
                            }
                            if (shouldJumpStep393) {
                                shouldJumpStep394 = true;
                                break;
                            }
                            skipSectionStep275 = false;
                            if (!skipSectionStep265) {
                                if (!skipSectionStep262) {
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    queryResultSlot34 = Engine.executeHelperVariant631();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep265) {
                                if (!skipSectionStep262) {
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    queryResultSlot35 = VictoryOutroModule.processVictoryOutroModuleStepVariant36(queryResultSlot34, local_m80);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep265) {
                                if (!skipSectionStep262) {
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    workItemEighth = (((queryResultSlot35 & 1) != 0) ? ((workItemExtra) | 2) : (workItemExtra)) & 66;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep265) {
                                if (!skipSectionStep262) {
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    resolvedEntity = workItemEighth | 8;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep434 = false;
                            if (!skipSectionStep265) {
                                shouldJumpStep433 = false;
                                if (!skipSectionStep262) {
                                    shouldJumpStep432 = false;
                                    if (!skipSectionStep222) {
                                        shouldJumpStep431 = false;
                                        if (!skipSectionStep219) {
                                            shouldJumpStep430 = false;
                                            if (!skipSectionStep213) {
                                                shouldJumpStep429 = false;
                                                if (!skipSectionStep158) {
                                                    shouldJumpStep428 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep427 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep426 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep425 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep425 = true;
                                                                }
                                                                if (shouldJumpStep425) {
                                                                    shouldJumpStep426 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep426) {
                                                                shouldJumpStep427 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep427) {
                                                            shouldJumpStep428 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep428) {
                                                        shouldJumpStep429 = true;
                                                    }
                                                }
                                                if (shouldJumpStep429) {
                                                    shouldJumpStep430 = true;
                                                }
                                            }
                                            if (shouldJumpStep430) {
                                                shouldJumpStep431 = true;
                                            }
                                        }
                                        if (shouldJumpStep431) {
                                            shouldJumpStep432 = true;
                                        }
                                    }
                                    if (shouldJumpStep432) {
                                        shouldJumpStep433 = true;
                                    }
                                }
                                if (shouldJumpStep433) {
                                    shouldJumpStep434 = true;
                                }
                            }
                            if (shouldJumpStep434) {
                                shouldJumpStep435 = true;
                                break;
                            }
                            skipSectionStep265 = false;
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                typeDirectory = Memory.readInt64(VictoryOutroModule.staticDescriptorSecondary);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (typeDirectory == 0) typeDirectory = TypeDirectory.getCollectableTypeDirectory();
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                queryResultSlot36 = Engine.executeHelperVariant61((typeDirectory + 8), (zombie + 80));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                resolvedEntity = queryResultSlot36;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if ((typeDirectory + 16) != resolvedEntity) {
                                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
                                                                } else {
                                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                WeakRef.initEmpty(entityWeakRefEighth);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefNext);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                VictoryOutroModule.processVictoryOutroModuleStepVariant43(workItemAux, entityWeakRefEighth);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                WeakRef.clear(entityWeakRefEighth);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep262) {
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                WeakRef.clear();
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep513 = false;
                            if (!skipSectionStep262) {
                                shouldJumpStep512 = false;
                                if (!skipSectionStep222) {
                                    shouldJumpStep511 = false;
                                    if (!skipSectionStep219) {
                                        shouldJumpStep510 = false;
                                        if (!skipSectionStep213) {
                                            shouldJumpStep509 = false;
                                            if (!skipSectionStep158) {
                                                shouldJumpStep508 = false;
                                                if (!skipSectionStep14) {
                                                    shouldJumpStep507 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep506 = false;
                                                        if (!skipSectionSixth) {
                                                            shouldJumpStep505 = false;
                                                            if (!skipSectionFourth) {
                                                                shouldJumpStep505 = true;
                                                            }
                                                            if (shouldJumpStep505) {
                                                                shouldJumpStep506 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep506) {
                                                            shouldJumpStep507 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep507) {
                                                        shouldJumpStep508 = true;
                                                    }
                                                }
                                                if (shouldJumpStep508) {
                                                    shouldJumpStep509 = true;
                                                }
                                            }
                                            if (shouldJumpStep509) {
                                                shouldJumpStep510 = true;
                                            }
                                        }
                                        if (shouldJumpStep510) {
                                            shouldJumpStep511 = true;
                                        }
                                    }
                                    if (shouldJumpStep511) {
                                        shouldJumpStep512 = true;
                                    }
                                }
                                if (shouldJumpStep512) {
                                    shouldJumpStep513 = true;
                                }
                            }
                            if (shouldJumpStep513) {
                                shouldJumpStep537 = true;
                                break;
                            }
                            skipSectionStep262 = false;
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            typeDirectory = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            resolvedEntity = entityWeakRefNext;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            shouldJumpStep48 = false;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep222) {
                                if (!skipSectionStep219) {
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            shouldJumpStep55 = false;
                                        }
                                    }
                                }
                            }
                            enterBranchStep251 = false;
                            shouldJumpStep536 = false;
                            while (true) {
                                if (enterBranchStep251 || (!skipSectionStep222)) {
                                    enterBranchStep252 = Boolean(enterBranchStep251);
                                    if (enterBranchStep252 || (!skipSectionStep219)) {
                                        enterBranchStep253 = Boolean(enterBranchStep252);
                                        if (enterBranchStep253 || (!skipSectionStep213)) {
                                            enterBranchStep254 = Boolean(enterBranchStep253);
                                            if (enterBranchStep254 || (!skipSectionStep158)) {
                                                enterBranchStep255 = Boolean(enterBranchStep254);
                                                if (enterBranchStep255 || (!skipSectionStep14)) {
                                                    enterBranchStep256 = Boolean(enterBranchStep255);
                                                    if (!enterBranchStep256) {
                                                        shouldJumpStep47 = false;
                                                        shouldJumpStep54 = false;
                                                    }
                                                    if (enterBranchStep256 || (!skipSectionStep10)) {
                                                        enterBranchStep257 = Boolean(enterBranchStep256);
                                                        if (!enterBranchStep257) {
                                                            shouldJumpStep46 = false;
                                                            shouldJumpStep53 = false;
                                                        }
                                                        if (enterBranchStep257 || (!skipSectionSixth)) {
                                                            enterBranchStep258 = Boolean(enterBranchStep257);
                                                            if (!enterBranchStep258) {
                                                                shouldJumpStep45 = false;
                                                                shouldJumpStep52 = false;
                                                            }
                                                            if (enterBranchStep258 || (!skipSectionFourth)) {
                                                                enterBranchStep259 = Boolean(enterBranchStep258);
                                                                if (!enterBranchStep259) {
                                                                    shouldJumpStep44 = false;
                                                                    shouldJumpStep51 = false;
                                                                }
                                                                if (enterBranchStep259 || ((Memory.readUint8(typeDirectory, 435)) != 0)) {
                                                                    if (!enterBranchStep259) {
                                                                        typeDirectoryAlt = ObjectTypeDirectory_GameFeatureType.ClassDescriptor;
                                                                        audioMgr = 0;
                                                                        resolvedEntityNext = resolvedEntity | 1;
                                                                    }
                                                                    do {
                                                                        enterBranchStep251 = false;
                                                                        queryResultSlot11 = VictoryOutroModule.getCachedStringList();
                                                                        entityWeakRefNext = 0;
                                                                        localDataAux = 0;
                                                                        entityWeakRefNext = 36;
                                                                        localDataExtra = 0;
                                                                        queryResultSlot37 = VictoryOutroModule.processFirstGiftBox(queryResultSlot11, entityWeakRefNext);
                                                                        typeDirectory = queryResultSlot37;
                                                                        workItemFifth = audioMgr;
                                                                        typeDirectoryNext = Memory.readInt64(workItemExtra, 2344);
                                                                        if (typeDirectoryNext == 0) {
                                                                            allocatedBufferAux = Memory.allocate(64);
                                                                            Memory.writeInt64(allocatedBufferAux, 24, 0);
                                                                            Memory.writeInt64(allocatedBufferAux, 32, 0);
                                                                            Memory.writeInt64(workItemExtra, 2344, allocatedBufferAux);
                                                                            Memory.writeInt64(allocatedBufferAux, typeDirectoryAlt);
                                                                            Memory.writeInt64((allocatedBufferAux + 16), 0);
                                                                            Memory.writeInt64(allocatedBufferAux, 8, (allocatedBufferAux + 16));
                                                                            Memory.writeInt64(allocatedBufferAux, 40, 0);
                                                                            Memory.writeInt64(allocatedBufferAux, 48, 0);
                                                                            Memory.writeUint8(allocatedBufferAux, 56, 0);
                                                                            Memory.writeInt32(allocatedBufferAux, 60, -1);
                                                                            typeDirectoryNext = allocatedBufferAux;
                                                                        }
                                                                        queryResultSlot38 = VictoryOutroModule.processVictoryOutroModuleStepSixth((typeDirectoryNext + 8), (typeDirectory + 40));
                                                                        resolvedEntity = typeDirectory + 40;
                                                                        computedMetricAlt = queryResultSlot38;
                                                                        if ((typeDirectoryNext + 16) != computedMetricAlt) {
                                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                                            WeakRef.copyAssign(entityWeakRefNext, (computedMetricAlt + 56));
                                                                        } else {
                                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                                        }
                                                                        WeakRef.initEmpty(entityWeakRefSeventh);
                                                                        WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefNext);
                                                                        WeakRef.clear(entityWeakRefNext);
                                                                        isMatchNext = WeakRef.isValid(entityWeakRefSeventh);
                                                                        shouldJumpStep43 = false;
                                                                        shouldJumpStep50 = false;
                                                                        if ((isMatchNext & 1) != 0) {
                                                                            queryResultSlot12 = ObjectIdManager.getInstance();
                                                                            ObjectIdManager.lookupHandle(queryResultSlot12, entityWeakRefSeventh, entityWeakRefNext);
                                                                            isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                                                                            typeDirectoryNext = Memory.readInt64(engine.app);
                                                                            computedMetricAlt = queryResultSlot12;
                                                                            if ((isMatchAlt & 1) != 0) {
                                                                                shouldJumpStep50 = true;
                                                                            }
                                                                            if (!shouldJumpStep50) {
                                                                                queryResultSlot13 = WeakRef.getTableId(entityWeakRefNext);
                                                                                queryResultSlot39 = ObjectIdManager.getTable(computedMetricAlt, queryResultSlot13);
                                                                                computedMetricNext = queryResultSlot39;
                                                                                if (computedMetricNext == 0) {
                                                                                    shouldJumpStep50 = true;
                                                                                }
                                                                                if (!shouldJumpStep50) {
                                                                                    queryResultSlot40 = ObjectIdTable.resolveWeakRef(computedMetricNext, entityWeakRefNext);
                                                                                    computedMetricAlt = queryResultSlot40;
                                                                                    shouldJumpStep43 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep50) {
                                                                            shouldJumpStep51 = true;
                                                                        }
                                                                        shouldJumpStep238 = false;
                                                                        if (!shouldJumpStep51) {
                                                                            if (shouldJumpStep43) {
                                                                                shouldJumpStep44 = true;
                                                                            }
                                                                            shouldJumpStep237 = false;
                                                                            if (!shouldJumpStep44) {
                                                                                WeakRef.clear(entityWeakRefSeventh);
                                                                                audioMgr = 1;
                                                                                if (((workItemFifth) & 1) != 0) {
                                                                                    shouldJumpStep237 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep237) {
                                                                                shouldJumpStep238 = true;
                                                                            }
                                                                        }
                                                                    } while (shouldJumpStep238);
                                                                } else {
                                                                    queryResultSlot14 = VictoryOutroModule.getCachedStringList();
                                                                    entityWeakRefNext = 0;
                                                                    localDataAux = 0;
                                                                    localDataExtra = 0;
                                                                    entityWeakRefNext = 14;
                                                                    Memory.writeInt64(workItemFifth, 25, StringUtils.packAscii("GiftBox"));
                                                                    queryResultSlot41 = VictoryOutroModule.processFirstGiftBox(queryResultSlot14, entityWeakRefNext);
                                                                    typeDirectory = queryResultSlot41;
                                                                    resolvedEntity = typeDirectory + 40;
                                                                }
                                                                if (shouldJumpStep51) {
                                                                    shouldJumpStep52 = true;
                                                                }
                                                                if (!shouldJumpStep52) {
                                                                    if (shouldJumpStep44) {
                                                                        shouldJumpStep45 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep52) {
                                                                shouldJumpStep53 = true;
                                                            }
                                                            if (!shouldJumpStep53) {
                                                                if (shouldJumpStep45) {
                                                                    shouldJumpStep46 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep53) {
                                                            shouldJumpStep54 = true;
                                                        }
                                                        if (!shouldJumpStep54) {
                                                            if (shouldJumpStep46) {
                                                                shouldJumpStep47 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep54) {
                                                        shouldJumpStep55 = true;
                                                    }
                                                    if (!shouldJumpStep55) {
                                                        if (shouldJumpStep47) {
                                                            shouldJumpStep48 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                skipSectionStep56 = Boolean(shouldJumpStep55);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep222) {
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    skipSectionStep49 = Boolean(shouldJumpStep48);
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep250 = false;
                                shouldJumpStep535 = false;
                                do {
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            localDataAlt = 0;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            localDataNext = 0;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            typeDirectoryNext = typeDirectory.positionZ;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            shouldJumpFirst = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (((Memory.readUint8(resolvedEntity)) & 1) == 0) {
                                                                                localDataAlt = Memory.readInt64(resolvedEntity, 16);
                                                                                Memory.writeBlock128(localDataNext, Memory.readBlock128(resolvedEntity));
                                                                                workItemFifth = localDataNext;
                                                                            } else {
                                                                                resolvedEntity = typeDirectory.prevPositionX;
                                                                                workItemFifth = localDataNext;
                                                                                if (resolvedEntity >= -16) {
                                                                                    shouldJumpFirst = true;
                                                                                }
                                                                                if (!shouldJumpFirst) {
                                                                                    computedMetricAlt = typeDirectory.velocityX;
                                                                                    shouldJumpStep223 = false;
                                                                                    shouldJumpStep225 = false;
                                                                                    if (resolvedEntity < 23) {
                                                                                        localDataNext = resolvedEntity << 1;
                                                                                        resolvedEntityNext = localDataNext | 1;
                                                                                        if (resolvedEntity != 0) {
                                                                                            shouldJumpStep225 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep225) {
                                                                                            shouldJumpStep223 = true;
                                                                                        }
                                                                                    }
                                                                                    if (!shouldJumpStep225) {
                                                                                        skipSectionStep224 = Boolean(shouldJumpStep223);
                                                                                        if (!skipSectionStep224) {
                                                                                            allocatedBufferExtra = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                                                        }
                                                                                        if (!skipSectionStep224) {
                                                                                            localDataNext = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                                                        }
                                                                                        if (!skipSectionStep224) {
                                                                                            resolvedEntityNext = allocatedBufferExtra;
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep224) {
                                                                                        Memory.copy(resolvedEntityNext, computedMetricAlt, resolvedEntity);
                                                                                    }
                                                                                    skipSectionStep224 = false;
                                                                                    Memory.writeUint8(resolvedEntityNext + resolvedEntity, 0);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            skipSectionSecond = Boolean(shouldJumpFirst);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                localDataSlot19 = 0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                localDataSlot20 = 0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                VictoryOutroModule.processUnknownSecondary((typeDirectoryNext), localDataNext, typeDirectory.renderScale, localDataSlot19, 5, 0);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep222) {
                                        if (!skipSectionStep219) {
                                            if (!skipSectionStep213) {
                                                if (!skipSectionStep158) {
                                                    if (!skipSectionStep56) {
                                                        if (!skipSectionStep49) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                VictoryOutroModule.processVictoryOutroModuleStepVariant40(workItemAux, typeDirectory);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep524 = false;
                                    if (!skipSectionStep222) {
                                        shouldJumpStep523 = false;
                                        if (!skipSectionStep219) {
                                            shouldJumpStep522 = false;
                                            if (!skipSectionStep213) {
                                                shouldJumpStep521 = false;
                                                if (!skipSectionStep158) {
                                                    shouldJumpStep520 = false;
                                                    if (!skipSectionStep56) {
                                                        shouldJumpStep519 = false;
                                                        if (!skipSectionStep49) {
                                                            shouldJumpStep518 = false;
                                                            if (!skipSectionStep14) {
                                                                shouldJumpStep517 = false;
                                                                if (!skipSectionStep10) {
                                                                    shouldJumpStep516 = false;
                                                                    if (!skipSectionSixth) {
                                                                        shouldJumpStep515 = false;
                                                                        if (!skipSectionFourth) {
                                                                            shouldJumpStep514 = false;
                                                                            if (!skipSectionSecond) {
                                                                                shouldJumpStep514 = true;
                                                                            }
                                                                            if (shouldJumpStep514) {
                                                                                shouldJumpStep515 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep515) {
                                                                            shouldJumpStep516 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep516) {
                                                                        shouldJumpStep517 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep517) {
                                                                    shouldJumpStep518 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep518) {
                                                                shouldJumpStep519 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep519) {
                                                            shouldJumpStep520 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep520) {
                                                        shouldJumpStep521 = true;
                                                    }
                                                }
                                                if (shouldJumpStep521) {
                                                    shouldJumpStep522 = true;
                                                }
                                            }
                                            if (shouldJumpStep522) {
                                                shouldJumpStep523 = true;
                                            }
                                        }
                                        if (shouldJumpStep523) {
                                            shouldJumpStep524 = true;
                                        }
                                    }
                                    if (shouldJumpStep524) {
                                        shouldJumpStep535 = true;
                                        break;
                                    }
                                    skipSectionStep222 = false;
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            queryResultSlot42 = Engine.executeHelperVariant28((typeDirectory + 8), (zombie + 80));
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            resolvedEntity = queryResultSlot42;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            if ((typeDirectory + 16) != resolvedEntity) {
                                                                                WeakRef.initEmpty(entityWeakRefAux);
                                                                                WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 56));
                                                                            } else {
                                                                                WeakRef.initEmpty(entityWeakRefAux);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            VictoryOutroModule.processVictoryOutroModuleStepVariant38(workItemAux, entityWeakRefAux);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep219) {
                                        if (!skipSectionStep213) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            WeakRef.clear();
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep534 = false;
                                    if (!skipSectionStep219) {
                                        shouldJumpStep533 = false;
                                        if (!skipSectionStep213) {
                                            shouldJumpStep532 = false;
                                            if (!skipSectionStep158) {
                                                shouldJumpStep531 = false;
                                                if (!skipSectionStep56) {
                                                    shouldJumpStep530 = false;
                                                    if (!skipSectionStep49) {
                                                        shouldJumpStep529 = false;
                                                        if (!skipSectionStep14) {
                                                            shouldJumpStep528 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep527 = false;
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpStep526 = false;
                                                                    if (!skipSectionFourth) {
                                                                        shouldJumpStep525 = false;
                                                                        if (!skipSectionSecond) {
                                                                            shouldJumpStep525 = true;
                                                                        }
                                                                        if (shouldJumpStep525) {
                                                                            shouldJumpStep526 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep526) {
                                                                        shouldJumpStep527 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep527) {
                                                                    shouldJumpStep528 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep528) {
                                                                shouldJumpStep529 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep529) {
                                                            shouldJumpStep530 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep530) {
                                                        shouldJumpStep531 = true;
                                                    }
                                                }
                                                if (shouldJumpStep531) {
                                                    shouldJumpStep532 = true;
                                                }
                                            }
                                            if (shouldJumpStep532) {
                                                shouldJumpStep533 = true;
                                            }
                                        }
                                        if (shouldJumpStep533) {
                                            shouldJumpStep534 = true;
                                        }
                                    }
                                    if (shouldJumpStep534) {
                                        shouldJumpStep535 = true;
                                        break;
                                    }
                                    skipSectionStep219 = false;
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        computedMetricNext = zombie.facingDirection;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep213) {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        computedMetricAlt = zombie.renderScale;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep213 = false;
                                    if (!skipSectionStep158) {
                                        if (!skipSectionStep56) {
                                            if (!skipSectionStep49) {
                                                shouldJumpStep34 = false;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep158) {
                                        if (!skipSectionStep56) {
                                            if (!skipSectionStep49) {
                                                shouldJumpStep41 = false;
                                            }
                                        }
                                    }
                                    shouldJumpStep168 = false;
                                    enterBranchStep198 = false;
                                    while (true) {
                                        if (enterBranchStep198 || (!skipSectionStep158)) {
                                            enterBranchStep199 = Boolean(enterBranchStep198);
                                            if (!enterBranchStep199) {
                                                shouldJumpStep167 = false;
                                            }
                                            if (enterBranchStep199 || (!skipSectionStep56)) {
                                                enterBranchStep200 = Boolean(enterBranchStep199);
                                                if (!enterBranchStep200) {
                                                    shouldJumpStep166 = false;
                                                }
                                                if (enterBranchStep200 || (!skipSectionStep49)) {
                                                    enterBranchStep201 = Boolean(enterBranchStep200);
                                                    if (!enterBranchStep201) {
                                                        shouldJumpStep165 = false;
                                                    }
                                                    if (enterBranchStep201 || (!skipSectionStep14)) {
                                                        enterBranchStep202 = Boolean(enterBranchStep201);
                                                        if (!enterBranchStep202) {
                                                            shouldJumpStep33 = false;
                                                            shouldJumpStep40 = false;
                                                            shouldJumpStep164 = false;
                                                        }
                                                        if (enterBranchStep202 || (!skipSectionStep10)) {
                                                            enterBranchStep203 = Boolean(enterBranchStep202);
                                                            if (!enterBranchStep203) {
                                                                shouldJumpStep32 = false;
                                                                shouldJumpStep39 = false;
                                                                shouldJumpStep163 = false;
                                                            }
                                                            if (enterBranchStep203 || (!skipSectionSixth)) {
                                                                enterBranchStep204 = Boolean(enterBranchStep203);
                                                                if (!enterBranchStep204) {
                                                                    shouldJumpStep31 = false;
                                                                    shouldJumpStep38 = false;
                                                                    shouldJumpStep162 = false;
                                                                }
                                                                if (enterBranchStep204 || (!skipSectionFourth)) {
                                                                    enterBranchStep205 = Boolean(enterBranchStep204);
                                                                    if (!enterBranchStep205) {
                                                                        shouldJumpStep30 = false;
                                                                        shouldJumpStep37 = false;
                                                                        shouldJumpStep161 = false;
                                                                    }
                                                                    if (enterBranchStep205 || (!skipSectionSecond)) {
                                                                        enterBranchStep206 = Boolean(enterBranchStep205);
                                                                        if (!enterBranchStep206) {
                                                                            shouldJumpStep29 = false;
                                                                            shouldJumpStep36 = false;
                                                                            shouldJumpStep160 = false;
                                                                        }
                                                                        if (enterBranchStep206 || (((computedMetricAlt > 8) ? 8 : computedMetricAlt) != 0)) {
                                                                            enterBranchStep207 = Boolean(enterBranchStep206);
                                                                            if (!enterBranchStep207) {
                                                                                queryResultSlot43 = Memory.compare(computedMetricNext, "moneybag");
                                                                                computedMetricNext = queryResultSlot43;
                                                                                shouldJumpStep159 = false;
                                                                                if ((computedMetricAlt > 8) != (computedMetricAlt > 7)) {
                                                                                    if ((computedMetricNext) == 0) {
                                                                                        shouldJumpStep159 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep159) {
                                                                                    shouldJumpStep160 = true;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep207 || (!shouldJumpStep160)) {
                                                                                enterBranchStep198 = false;
                                                                                if (((typeDirectoryNext) & 1) != 0) {
                                                                                    shouldJumpStep36 = true;
                                                                                }
                                                                                if (!shouldJumpStep36) {
                                                                                    computedMetricNext = typeDirectory + 1;
                                                                                    typeDirectoryNext = typeDirectoryNext >> 1;
                                                                                    shouldJumpStep29 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep160) {
                                                                            shouldJumpStep161 = true;
                                                                        }
                                                                        if (!shouldJumpStep161) {
                                                                            if (shouldJumpStep36) {
                                                                                shouldJumpStep37 = true;
                                                                            }
                                                                            if (!shouldJumpStep37) {
                                                                                if (shouldJumpStep29) {
                                                                                    shouldJumpStep30 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep161) {
                                                                        shouldJumpStep162 = true;
                                                                    }
                                                                    if (!shouldJumpStep162) {
                                                                        if (shouldJumpStep37) {
                                                                            shouldJumpStep38 = true;
                                                                        }
                                                                        if (!shouldJumpStep38) {
                                                                            if (shouldJumpStep30) {
                                                                                shouldJumpStep31 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep162) {
                                                                    shouldJumpStep163 = true;
                                                                }
                                                                if (!shouldJumpStep163) {
                                                                    if (shouldJumpStep38) {
                                                                        shouldJumpStep39 = true;
                                                                    }
                                                                    if (!shouldJumpStep39) {
                                                                        if (shouldJumpStep31) {
                                                                            shouldJumpStep32 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep163) {
                                                                shouldJumpStep164 = true;
                                                            }
                                                            if (!shouldJumpStep164) {
                                                                if (shouldJumpStep39) {
                                                                    shouldJumpStep40 = true;
                                                                }
                                                                if (!shouldJumpStep40) {
                                                                    if (shouldJumpStep32) {
                                                                        shouldJumpStep33 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep164) {
                                                            shouldJumpStep165 = true;
                                                        }
                                                        if (!shouldJumpStep165) {
                                                            if (shouldJumpStep40) {
                                                                shouldJumpStep41 = true;
                                                            }
                                                            if (!shouldJumpStep41) {
                                                                if (shouldJumpStep33) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep165) {
                                                        shouldJumpStep166 = true;
                                                    }
                                                }
                                                if (shouldJumpStep166) {
                                                    shouldJumpStep167 = true;
                                                }
                                            }
                                            if (shouldJumpStep167) {
                                                shouldJumpStep168 = true;
                                            }
                                        }
                                        shouldJumpStep197 = false;
                                        if (!shouldJumpStep168) {
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        skipSectionStep42 = Boolean(shouldJumpStep41);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep158) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            skipSectionStep35 = Boolean(shouldJumpStep34);
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep196 = false;
                                            if (!skipSectionStep158) {
                                                shouldJumpStep195 = false;
                                                if (!skipSectionStep56) {
                                                    shouldJumpStep194 = false;
                                                    if (!skipSectionStep49) {
                                                        shouldJumpStep193 = false;
                                                        if (!skipSectionStep42) {
                                                            shouldJumpStep192 = false;
                                                            if (!skipSectionStep35) {
                                                                shouldJumpStep191 = false;
                                                                if (!skipSectionStep14) {
                                                                    shouldJumpStep190 = false;
                                                                    if (!skipSectionStep10) {
                                                                        shouldJumpStep189 = false;
                                                                        if (!skipSectionSixth) {
                                                                            shouldJumpStep188 = false;
                                                                            if (!skipSectionFourth) {
                                                                                shouldJumpStep187 = false;
                                                                                if (!skipSectionSecond) {
                                                                                    if ((((computedMetricAlt > 8) ^ (computedMetricAlt > 7)) & 1) == 0) {
                                                                                        shouldJumpStep187 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep187) {
                                                                                    shouldJumpStep188 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep188) {
                                                                                shouldJumpStep189 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep189) {
                                                                            shouldJumpStep190 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep190) {
                                                                        shouldJumpStep191 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep191) {
                                                                    shouldJumpStep192 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep192) {
                                                                shouldJumpStep193 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep193) {
                                                            shouldJumpStep194 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep194) {
                                                        shouldJumpStep195 = true;
                                                    }
                                                }
                                                if (shouldJumpStep195) {
                                                    shouldJumpStep196 = true;
                                                }
                                            }
                                            if (shouldJumpStep196) {
                                                shouldJumpStep197 = true;
                                            }
                                        }
                                        if (shouldJumpStep197) {
                                            enterBranchStep198 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    shouldJumpStep236 = false;
                                    shouldJumpStep249 = false;
                                    do {
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                typeDirectoryNext = Memory.readInt64(VictoryOutroModule.staticDescriptorSecondary);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getCollectableTypeDirectory();
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                queryResultSlot44 = Engine.executeHelperVariant61((typeDirectoryNext + 8), typeDirectory);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                typeDirectory = queryResultSlot44;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                if ((typeDirectoryNext + 16) != typeDirectory) {
                                                                                    WeakRef.initEmpty(entityWeakRefFifth);
                                                                                    WeakRef.copyAssign(entityWeakRefFifth, (typeDirectory + 56));
                                                                                } else {
                                                                                    WeakRef.initEmpty(entityWeakRefFifth);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                VictoryOutroModule.processVictoryOutroModuleStepVariant41(workItemAux, entityWeakRefFifth);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep158) {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                WeakRef.clear(entityWeakRefFifth);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep158 = false;
                                        shouldJumpStep186 = false;
                                        shouldJumpStep235 = false;
                                        shouldJumpStep248 = false;
                                        do {
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                queryResultSlot45 = VictoryOutroModule.processVictoryOutroModuleStepVariant44(workItemAux);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            shouldJumpStep20 = false;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep14) {
                                                                shouldJumpStep19 = false;
                                                                if (!skipSectionStep10) {
                                                                    shouldJumpStep18 = false;
                                                                    if (!skipSectionSixth) {
                                                                        shouldJumpStep17 = false;
                                                                        if (!skipSectionFourth) {
                                                                            shouldJumpStep16 = false;
                                                                            if (!skipSectionSecond) {
                                                                                shouldJumpStep15 = false;
                                                                                if (queryResultSlot45 >= 1) {
                                                                                    typeDirectory = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                                                                                    if ((Memory.readUint8(typeDirectory, 240)) == 0) {
                                                                                        shouldJumpStep15 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep15) {
                                                                                    shouldJumpStep16 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep16) {
                                                                                shouldJumpStep17 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep17) {
                                                                            shouldJumpStep18 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep18) {
                                                                        shouldJumpStep19 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep19) {
                                                                    shouldJumpStep20 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            skipSectionStep21 = Boolean(shouldJumpStep20);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep56) {
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep21) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    VictoryOutroModule.processSunflower(zombie);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep157 = false;
                                            shouldJumpStep185 = false;
                                            shouldJumpStep234 = false;
                                            shouldJumpStep247 = false;
                                            repeatStep141: while (true) {
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        WeakRef.clear(entityWeakRefSixth);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        VictoryOutroModule.processLevelOfTheDayIntroStep(localDataSlot16);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        if (workItemAux != 0) {
                                                                                            shouldJumpStep129 = false;
                                                                                            if (zombie != workItemAux) {
                                                                                                do {
                                                                                                    WeakRef.clear(entityWeakRef - 8);
                                                                                                    entityWeakRef = entityWeakRef - 8;
                                                                                                } while (workItemAux != entityWeakRef);
                                                                                                computedMetricNext = entityWeakRefSeventh;
                                                                                                shouldJumpStep129 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep129) {
                                                                                                computedMetricNext = workItemAux;
                                                                                            }
                                                                                            Memory.release(computedMetricNext);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        if (workItemAux != 0) {
                                                                                            shouldJumpStep128 = false;
                                                                                            if (entityWeakRef != workItemAux) {
                                                                                                do {
                                                                                                    WeakRef.clear(entityWeakRef - 8);
                                                                                                    entityWeakRef = entityWeakRef - 8;
                                                                                                } while (workItemAux != entityWeakRef);
                                                                                                computedMetricNext = entityWeakRefNext;
                                                                                                shouldJumpStep128 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep128) {
                                                                                                computedMetricNext = workItemAux;
                                                                                            }
                                                                                            Memory.release(computedMetricNext);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        queryResultSlot46 = WeakRef.clear(entityWeakRefExtra);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        computedMetricNext = queryResultSlot46;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep67 = false;
                                                shouldJumpStep79 = false;
                                                enterBranchStep91 = false;
                                                while (true) {
                                                    enterBranchStep116 = false;
                                                    while (true) {
                                                        if (enterBranchStep116 || (enterBranchStep91 || (!skipSectionStep56))) {
                                                            enterBranchStep117 = Boolean(enterBranchStep116);
                                                            if (!enterBranchStep117) {
                                                                enterBranchStep92 = Boolean(enterBranchStep91);
                                                                if (!enterBranchStep92) {
                                                                    shouldJumpStep66 = false;
                                                                    shouldJumpStep78 = false;
                                                                }
                                                            }
                                                            if (enterBranchStep117 || (enterBranchStep92 || (!skipSectionStep49))) {
                                                                enterBranchStep118 = Boolean(enterBranchStep117);
                                                                if (!enterBranchStep118) {
                                                                    enterBranchStep93 = Boolean(enterBranchStep92);
                                                                    if (!enterBranchStep93) {
                                                                        shouldJumpStep65 = false;
                                                                        shouldJumpStep77 = false;
                                                                    }
                                                                }
                                                                if (enterBranchStep118 || (enterBranchStep93 || (!skipSectionStep42))) {
                                                                    enterBranchStep119 = Boolean(enterBranchStep118);
                                                                    if (!enterBranchStep119) {
                                                                        enterBranchStep94 = Boolean(enterBranchStep93);
                                                                        if (!enterBranchStep94) {
                                                                            shouldJumpStep64 = false;
                                                                            shouldJumpStep76 = false;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep119 || (enterBranchStep94 || (!skipSectionStep35))) {
                                                                        enterBranchStep120 = Boolean(enterBranchStep119);
                                                                        if (!enterBranchStep120) {
                                                                            enterBranchStep95 = Boolean(enterBranchStep94);
                                                                            if (!enterBranchStep95) {
                                                                                shouldJumpStep63 = false;
                                                                                shouldJumpStep75 = false;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep120 || (enterBranchStep95 || (!skipSectionStep21))) {
                                                                            enterBranchStep121 = Boolean(enterBranchStep120);
                                                                            if (!enterBranchStep121) {
                                                                                enterBranchStep96 = Boolean(enterBranchStep95);
                                                                                if (!enterBranchStep96) {
                                                                                    shouldJumpStep62 = false;
                                                                                    shouldJumpStep74 = false;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep121 || (enterBranchStep96 || (!skipSectionStep14))) {
                                                                                enterBranchStep122 = Boolean(enterBranchStep121);
                                                                                if (!enterBranchStep122) {
                                                                                    enterBranchStep97 = Boolean(enterBranchStep96);
                                                                                    if (!enterBranchStep97) {
                                                                                        shouldJumpStep61 = false;
                                                                                        shouldJumpStep73 = false;
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep122 || (enterBranchStep97 || (!skipSectionStep10))) {
                                                                                    enterBranchStep123 = Boolean(enterBranchStep122);
                                                                                    if (!enterBranchStep123) {
                                                                                        enterBranchStep98 = Boolean(enterBranchStep97);
                                                                                        if (!enterBranchStep98) {
                                                                                            shouldJumpStep60 = false;
                                                                                            shouldJumpStep72 = false;
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep123 || (enterBranchStep98 || (!skipSectionSixth))) {
                                                                                        enterBranchStep124 = Boolean(enterBranchStep123);
                                                                                        if (!enterBranchStep124) {
                                                                                            enterBranchStep99 = Boolean(enterBranchStep98);
                                                                                            if (!enterBranchStep99) {
                                                                                                shouldJumpStep59 = false;
                                                                                                shouldJumpStep71 = false;
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep124 || (enterBranchStep99 || (!skipSectionFourth))) {
                                                                                            enterBranchStep125 = Boolean(enterBranchStep124);
                                                                                            if (!enterBranchStep125) {
                                                                                                enterBranchStep100 = Boolean(enterBranchStep99);
                                                                                                if (!enterBranchStep100) {
                                                                                                    shouldJumpStep58 = false;
                                                                                                    shouldJumpStep70 = false;
                                                                                                }
                                                                                            }
                                                                                            if (enterBranchStep125 || (enterBranchStep100 || (!skipSectionSecond))) {
                                                                                                enterBranchStep126 = Boolean(enterBranchStep125);
                                                                                                if (!enterBranchStep126) {
                                                                                                    enterBranchStep101 = Boolean(enterBranchStep100);
                                                                                                    if (!enterBranchStep101) {
                                                                                                        shouldJumpStep57 = false;
                                                                                                        shouldJumpStep69 = false;
                                                                                                    }
                                                                                                }
                                                                                                if (enterBranchStep126 || (enterBranchStep101 || ((localDataSixth & 1) == 0))) {
                                                                                                    enterBranchStep127 = Boolean(enterBranchStep126);
                                                                                                    if (!enterBranchStep127) {
                                                                                                        enterBranchStep102 = Boolean(enterBranchStep101);
                                                                                                        if (!enterBranchStep102) {
                                                                                                            if ((localDataEighth & 1) != 0) {
                                                                                                                shouldJumpStep69 = true;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep127 || (enterBranchStep102 || (!shouldJumpStep69))) {
                                                                                                        if (!enterBranchStep127) {
                                                                                                            enterBranchStep103 = Boolean(enterBranchStep102);
                                                                                                        }
                                                                                                        enterBranchStep116 = false;
                                                                                                        if (!enterBranchStep103) {
                                                                                                            if ((local_mb0 & 1) != 0) {
                                                                                                                shouldJumpStep57 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep103 || (!shouldJumpStep57)) {
                                                                                                            enterBranchStep91 = false;
                                                                                                            if ((local_m98 & 1) != 0) {
                                                                                                                queryResultSlot15 = Memory.release(local_m88);
                                                                                                                computedMetricNext = queryResultSlot15;
                                                                                                                if ((local_m80 & 1) != 0) {
                                                                                                                    queryResultSlot16 = Memory.release(local_m70);
                                                                                                                    return queryResultSlot16;
                                                                                                                }
                                                                                                                return computedMetricNext;
                                                                                                            }
                                                                                                            if ((local_m80 & 1) != 0) {
                                                                                                                queryResultSlot16 = Memory.release(local_m70);
                                                                                                                computedMetricNext = queryResultSlot16;
                                                                                                            }
                                                                                                            return computedMetricNext;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep69) {
                                                                                                    shouldJumpStep70 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep70) {
                                                                                                    if (shouldJumpStep57) {
                                                                                                        shouldJumpStep58 = true;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep70) {
                                                                                                shouldJumpStep71 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep71) {
                                                                                                if (shouldJumpStep58) {
                                                                                                    shouldJumpStep59 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep71) {
                                                                                            shouldJumpStep72 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep72) {
                                                                                            if (shouldJumpStep59) {
                                                                                                shouldJumpStep60 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep72) {
                                                                                        shouldJumpStep73 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep73) {
                                                                                        if (shouldJumpStep60) {
                                                                                            shouldJumpStep61 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep73) {
                                                                                    shouldJumpStep74 = true;
                                                                                }
                                                                                if (!shouldJumpStep74) {
                                                                                    if (shouldJumpStep61) {
                                                                                        shouldJumpStep62 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep74) {
                                                                                shouldJumpStep75 = true;
                                                                            }
                                                                            if (!shouldJumpStep75) {
                                                                                if (shouldJumpStep62) {
                                                                                    shouldJumpStep63 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep75) {
                                                                            shouldJumpStep76 = true;
                                                                        }
                                                                        if (!shouldJumpStep76) {
                                                                            if (shouldJumpStep63) {
                                                                                shouldJumpStep64 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep76) {
                                                                        shouldJumpStep77 = true;
                                                                    }
                                                                    if (!shouldJumpStep77) {
                                                                        if (shouldJumpStep64) {
                                                                            shouldJumpStep65 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep77) {
                                                                    shouldJumpStep78 = true;
                                                                }
                                                                if (!shouldJumpStep78) {
                                                                    if (shouldJumpStep65) {
                                                                        shouldJumpStep66 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep78) {
                                                                shouldJumpStep79 = true;
                                                            }
                                                            if (!shouldJumpStep79) {
                                                                if (shouldJumpStep66) {
                                                                    shouldJumpStep67 = true;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep115 = false;
                                                        if (!shouldJumpStep79) {
                                                            skipSectionStep68 = Boolean(shouldJumpStep67);
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep56) {
                                                                    if (!skipSectionStep49) {
                                                                        if (!skipSectionStep42) {
                                                                            if (!skipSectionStep35) {
                                                                                if (!skipSectionStep21) {
                                                                                    if (!skipSectionStep14) {
                                                                                        if (!skipSectionStep10) {
                                                                                            if (!skipSectionSixth) {
                                                                                                if (!skipSectionFourth) {
                                                                                                    if (!skipSectionSecond) {
                                                                                                        queryResultSlot47 = Memory.release(localDataSeventh);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep56) {
                                                                    if (!skipSectionStep49) {
                                                                        if (!skipSectionStep42) {
                                                                            if (!skipSectionStep35) {
                                                                                if (!skipSectionStep21) {
                                                                                    if (!skipSectionStep14) {
                                                                                        if (!skipSectionStep10) {
                                                                                            if (!skipSectionSixth) {
                                                                                                if (!skipSectionFourth) {
                                                                                                    if (!skipSectionSecond) {
                                                                                                        computedMetricNext = queryResultSlot47;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep114 = false;
                                                            if (!skipSectionStep68) {
                                                                shouldJumpStep113 = false;
                                                                if (!skipSectionStep56) {
                                                                    shouldJumpStep112 = false;
                                                                    if (!skipSectionStep49) {
                                                                        shouldJumpStep111 = false;
                                                                        if (!skipSectionStep42) {
                                                                            shouldJumpStep110 = false;
                                                                            if (!skipSectionStep35) {
                                                                                shouldJumpStep109 = false;
                                                                                if (!skipSectionStep21) {
                                                                                    shouldJumpStep108 = false;
                                                                                    if (!skipSectionStep14) {
                                                                                        shouldJumpStep107 = false;
                                                                                        if (!skipSectionStep10) {
                                                                                            shouldJumpStep106 = false;
                                                                                            if (!skipSectionSixth) {
                                                                                                shouldJumpStep105 = false;
                                                                                                if (!skipSectionFourth) {
                                                                                                    shouldJumpStep104 = false;
                                                                                                    if (!skipSectionSecond) {
                                                                                                        if ((localDataEighth & 1) == 0) {
                                                                                                            shouldJumpStep104 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep104) {
                                                                                                        shouldJumpStep105 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep105) {
                                                                                                    shouldJumpStep106 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep106) {
                                                                                                shouldJumpStep107 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep107) {
                                                                                            shouldJumpStep108 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep108) {
                                                                                        shouldJumpStep109 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep109) {
                                                                                    shouldJumpStep110 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep110) {
                                                                                shouldJumpStep111 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep111) {
                                                                            shouldJumpStep112 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep112) {
                                                                        shouldJumpStep113 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep113) {
                                                                    shouldJumpStep114 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep114) {
                                                                shouldJumpStep115 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep115) {
                                                            enterBranchStep116 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    if (!skipSectionStep68) {
                                                        if (!skipSectionStep56) {
                                                            if (!skipSectionStep49) {
                                                                if (!skipSectionStep42) {
                                                                    if (!skipSectionStep35) {
                                                                        if (!skipSectionStep21) {
                                                                            if (!skipSectionStep14) {
                                                                                if (!skipSectionStep10) {
                                                                                    if (!skipSectionSixth) {
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                queryResultSlot48 = Memory.release(localDataNinth);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep68) {
                                                        if (!skipSectionStep56) {
                                                            if (!skipSectionStep49) {
                                                                if (!skipSectionStep42) {
                                                                    if (!skipSectionStep35) {
                                                                        if (!skipSectionStep21) {
                                                                            if (!skipSectionStep14) {
                                                                                if (!skipSectionStep10) {
                                                                                    if (!skipSectionSixth) {
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                computedMetricNext = queryResultSlot48;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep90 = false;
                                                    if (!skipSectionStep68) {
                                                        shouldJumpStep89 = false;
                                                        if (!skipSectionStep56) {
                                                            shouldJumpStep88 = false;
                                                            if (!skipSectionStep49) {
                                                                shouldJumpStep87 = false;
                                                                if (!skipSectionStep42) {
                                                                    shouldJumpStep86 = false;
                                                                    if (!skipSectionStep35) {
                                                                        shouldJumpStep85 = false;
                                                                        if (!skipSectionStep21) {
                                                                            shouldJumpStep84 = false;
                                                                            if (!skipSectionStep14) {
                                                                                shouldJumpStep83 = false;
                                                                                if (!skipSectionStep10) {
                                                                                    shouldJumpStep82 = false;
                                                                                    if (!skipSectionSixth) {
                                                                                        shouldJumpStep81 = false;
                                                                                        if (!skipSectionFourth) {
                                                                                            shouldJumpStep80 = false;
                                                                                            if (!skipSectionSecond) {
                                                                                                if ((local_mb0 & 1) == 0) {
                                                                                                    shouldJumpStep80 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep80) {
                                                                                                shouldJumpStep81 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep81) {
                                                                                            shouldJumpStep82 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep82) {
                                                                                        shouldJumpStep83 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep83) {
                                                                                    shouldJumpStep84 = true;
                                                                                }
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
                                                            }
                                                            if (shouldJumpStep88) {
                                                                shouldJumpStep89 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep89) {
                                                            shouldJumpStep90 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep90) {
                                                        enterBranchStep91 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                skipSectionStep68 = false;
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        queryResultSlot49 = Memory.release(local_ma0);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        computedMetricNext = queryResultSlot49;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        if ((local_m98 & 1) == 0) {
                                                                                            if ((local_m80 & 1) != 0) {
                                                                                                queryResultSlot16 = Memory.release(local_m70);
                                                                                                computedMetricNext = queryResultSlot16;
                                                                                            }
                                                                                            return computedMetricNext;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        queryResultSlot15 = Memory.release(local_m88);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        computedMetricNext = queryResultSlot15;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        if ((local_m80 & 1) != 0) {
                                                                                            queryResultSlot16 = Memory.release(local_m70);
                                                                                            return queryResultSlot16;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep56) {
                                                    if (!skipSectionStep49) {
                                                        if (!skipSectionStep42) {
                                                            if (!skipSectionStep35) {
                                                                if (!skipSectionStep21) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        return computedMetricNext;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                skipSectionStep56 = false;
                                                if (!skipSectionStep49) {
                                                    if (!skipSectionStep42) {
                                                        if (!skipSectionStep35) {
                                                            if (!skipSectionStep21) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    computedMetricAlt = 0;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                skipSectionStep49 = false;
                                                if (!skipSectionStep42) {
                                                    if (!skipSectionStep35) {
                                                        if (!skipSectionStep21) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                WeakRef.clear(entityWeakRefNext);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep42) {
                                                    if (!skipSectionStep35) {
                                                        if (!skipSectionStep21) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                queryResultSlot50 = Engine.executeHelperVariant241(typeDirectoryNext, Memory.readInt32(computedMetricAlt, 104));
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep42) {
                                                    if (!skipSectionStep35) {
                                                        if (!skipSectionStep21) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                WeakRef.clear(entityWeakRefSeventh);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep42) {
                                                    if (!skipSectionStep35) {
                                                        if (!skipSectionStep21) {
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSixth) {
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                audioMgr = 1;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep246 = false;
                                                if (!skipSectionStep42) {
                                                    shouldJumpStep245 = false;
                                                    if (!skipSectionStep35) {
                                                        shouldJumpStep244 = false;
                                                        if (!skipSectionStep21) {
                                                            shouldJumpStep243 = false;
                                                            if (!skipSectionStep14) {
                                                                shouldJumpStep242 = false;
                                                                if (!skipSectionStep10) {
                                                                    shouldJumpStep241 = false;
                                                                    if (!skipSectionSixth) {
                                                                        shouldJumpStep240 = false;
                                                                        if (!skipSectionFourth) {
                                                                            shouldJumpStep239 = false;
                                                                            if (!skipSectionSecond) {
                                                                                if ((queryResultSlot50 & 1) == 0) {
                                                                                    shouldJumpStep239 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep239) {
                                                                                shouldJumpStep240 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep240) {
                                                                            shouldJumpStep241 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep241) {
                                                                        shouldJumpStep242 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep242) {
                                                                    shouldJumpStep243 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep243) {
                                                                shouldJumpStep244 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep244) {
                                                            shouldJumpStep245 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep245) {
                                                        shouldJumpStep246 = true;
                                                    }
                                                }
                                                if (shouldJumpStep246) {
                                                    shouldJumpStep247 = true;
                                                    break;
                                                }
                                                shouldJumpStep233 = false;
                                                if (!skipSectionStep42) {
                                                    shouldJumpStep232 = false;
                                                    if (!skipSectionStep35) {
                                                        shouldJumpStep231 = false;
                                                        if (!skipSectionStep21) {
                                                            shouldJumpStep230 = false;
                                                            if (!skipSectionStep14) {
                                                                shouldJumpStep229 = false;
                                                                if (!skipSectionStep10) {
                                                                    shouldJumpStep228 = false;
                                                                    if (!skipSectionSixth) {
                                                                        shouldJumpStep227 = false;
                                                                        if (!skipSectionFourth) {
                                                                            shouldJumpStep226 = false;
                                                                            if (!skipSectionSecond) {
                                                                                shouldJumpStep226 = true;
                                                                            }
                                                                            if (shouldJumpStep226) {
                                                                                shouldJumpStep227 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep227) {
                                                                            shouldJumpStep228 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep228) {
                                                                        shouldJumpStep229 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep229) {
                                                                    shouldJumpStep230 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep230) {
                                                                shouldJumpStep231 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep231) {
                                                            shouldJumpStep232 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep232) {
                                                        shouldJumpStep233 = true;
                                                    }
                                                }
                                                if (shouldJumpStep233) {
                                                    shouldJumpStep234 = true;
                                                    break;
                                                }
                                                skipSectionStep42 = false;
                                                if (!skipSectionStep35) {
                                                    if (!skipSectionStep21) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            computedMetricNext = zombie.facingDirection;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep35) {
                                                    if (!skipSectionStep21) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            typeDirectoryNext = zombie.renderScale;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                skipSectionStep35 = false;
                                                shouldJumpStep28 = false;
                                                shouldJumpStep177 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep27 = false;
                                                    shouldJumpStep176 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep26 = false;
                                                        shouldJumpStep175 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep25 = false;
                                                            shouldJumpStep174 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep24 = false;
                                                                shouldJumpStep173 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep23 = false;
                                                                    shouldJumpStep172 = false;
                                                                    if (!skipSectionSecond) {
                                                                        shouldJumpStep22 = false;
                                                                        shouldJumpStep171 = false;
                                                                        if (((typeDirectoryNext > 12) ? 12 : typeDirectoryNext) != 0) {
                                                                            queryResultSlot51 = Memory.compare(computedMetricNext, "big_moneybag");
                                                                            computedMetricNext = queryResultSlot51;
                                                                            if ((typeDirectoryNext > 12) == (typeDirectoryNext > 11)) {
                                                                                shouldJumpStep22 = true;
                                                                            }
                                                                            shouldJumpStep170 = false;
                                                                            if (!shouldJumpStep22) {
                                                                                if ((computedMetricNext) != 0) {
                                                                                    shouldJumpStep22 = true;
                                                                                }
                                                                                shouldJumpStep169 = false;
                                                                                if (!shouldJumpStep22) {
                                                                                    shouldJumpStep169 = true;
                                                                                }
                                                                                if (shouldJumpStep169) {
                                                                                    shouldJumpStep170 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep170) {
                                                                                shouldJumpStep171 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep171) {
                                                                            shouldJumpStep172 = true;
                                                                        }
                                                                        if (!shouldJumpStep172) {
                                                                            if (shouldJumpStep22) {
                                                                                shouldJumpStep23 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep172) {
                                                                        shouldJumpStep173 = true;
                                                                    }
                                                                    if (!shouldJumpStep173) {
                                                                        if (shouldJumpStep23) {
                                                                            shouldJumpStep24 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep173) {
                                                                    shouldJumpStep174 = true;
                                                                }
                                                                if (!shouldJumpStep174) {
                                                                    if (shouldJumpStep24) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep174) {
                                                                shouldJumpStep175 = true;
                                                            }
                                                            if (!shouldJumpStep175) {
                                                                if (shouldJumpStep25) {
                                                                    shouldJumpStep26 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep175) {
                                                            shouldJumpStep176 = true;
                                                        }
                                                        if (!shouldJumpStep176) {
                                                            if (shouldJumpStep26) {
                                                                shouldJumpStep27 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep176) {
                                                        shouldJumpStep177 = true;
                                                    }
                                                    if (!shouldJumpStep177) {
                                                        if (shouldJumpStep27) {
                                                            shouldJumpStep28 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep177) {
                                                    shouldJumpStep185 = true;
                                                    break;
                                                }
                                                shouldJumpStep184 = false;
                                                if (!shouldJumpStep28) {
                                                    shouldJumpStep183 = false;
                                                    if (!skipSectionStep21) {
                                                        shouldJumpStep182 = false;
                                                        if (!skipSectionStep14) {
                                                            shouldJumpStep181 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep180 = false;
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpStep179 = false;
                                                                    if (!skipSectionFourth) {
                                                                        shouldJumpStep178 = false;
                                                                        if (!skipSectionSecond) {
                                                                            if ((typeDirectoryNext > 12) != (typeDirectoryNext > 11)) {
                                                                                shouldJumpStep178 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep178) {
                                                                            shouldJumpStep179 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep179) {
                                                                        shouldJumpStep180 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep180) {
                                                                    shouldJumpStep181 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep181) {
                                                                shouldJumpStep182 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep182) {
                                                            shouldJumpStep183 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep183) {
                                                        shouldJumpStep184 = true;
                                                    }
                                                }
                                                if (shouldJumpStep184) {
                                                    shouldJumpStep185 = true;
                                                    break;
                                                }
                                                shouldJumpStep150 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep149 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep148 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep147 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep146 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep145 = false;
                                                                    if (!skipSectionSecond) {
                                                                        if (((resolvedEntity) & 1) == 0) {
                                                                            shouldJumpStep145 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep145) {
                                                                        shouldJumpStep146 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep146) {
                                                                    shouldJumpStep147 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep147) {
                                                                shouldJumpStep148 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep148) {
                                                            shouldJumpStep149 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep149) {
                                                        shouldJumpStep150 = true;
                                                    }
                                                }
                                                if (shouldJumpStep150) {
                                                    shouldJumpStep157 = true;
                                                    break;
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        VictoryOutroModule.processVictoryOutroModuleStepVariant39(workItemAux);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep156 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep155 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep154 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep153 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep152 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep151 = false;
                                                                    if (!skipSectionSecond) {
                                                                        shouldJumpStep151 = true;
                                                                    }
                                                                    if (shouldJumpStep151) {
                                                                        shouldJumpStep152 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep152) {
                                                                    shouldJumpStep153 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep153) {
                                                                shouldJumpStep154 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep154) {
                                                            shouldJumpStep155 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep155) {
                                                        shouldJumpStep156 = true;
                                                    }
                                                }
                                                if (shouldJumpStep156) {
                                                    shouldJumpStep157 = true;
                                                    break;
                                                }
                                                skipSectionStep21 = false;
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 782, 1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    Engine.executeHelperVariant776(localDataSlot12, 1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    Engine.executeHelperVariant775(localDataTenth, 255, 255, 255, 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    local_m38 = Sexy_Delegate0.ClassDescriptor;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    VictoryOutroModule.playUiMapScreenDissolveSound(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataSlot12, localDataTenth, local_m38, 0, 1.0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    Memory.writeBlock128(workItemFifth + 208, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorFourth));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    local_m68 = Sexy_Delegate0.ClassDescriptor;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    VictoryOutroModule.processLevelOfTheDayIntroStepVariant21(workItemAux, local_m68);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    VictoryOutroModule.processLevelOfTheDayIntroStepVariant22(workItemAux);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    audioMgr = Memory.readInt64(engine.audioManager);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    AudioSystem.playEvent(audioMgr, "Play_Prize_Menu", 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep135 = false;
                                                if (!skipSectionStep14) {
                                                    shouldJumpStep134 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep133 = false;
                                                        if (!skipSectionSixth) {
                                                            shouldJumpStep132 = false;
                                                            if (!skipSectionFourth) {
                                                                shouldJumpStep131 = false;
                                                                if (!skipSectionSecond) {
                                                                    shouldJumpStep130 = false;
                                                                    if (((resolvedEntity) & 1) != 0) {
                                                                        VictoryOutroModule.processVictoryOutroModuleStepVariant46(workItemAux);
                                                                        Memory.writeUint8(workItemAux, 298, 1);
                                                                        shouldJumpStep130 = true;
                                                                    }
                                                                    if (shouldJumpStep130) {
                                                                        shouldJumpStep131 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep131) {
                                                                    shouldJumpStep132 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep132) {
                                                                shouldJumpStep133 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep133) {
                                                            shouldJumpStep134 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep134) {
                                                        shouldJumpStep135 = true;
                                                    }
                                                }
                                                if (shouldJumpStep135) {
                                                    continue repeatStep141;
                                                }
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSixth) {
                                                            if (!skipSectionFourth) {
                                                                if (!skipSectionSecond) {
                                                                    Memory.writeUint8(workItemAux, 298, 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep140 = false;
                                                if (!skipSectionStep14) {
                                                    shouldJumpStep139 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep138 = false;
                                                        if (!skipSectionSixth) {
                                                            shouldJumpStep137 = false;
                                                            if (!skipSectionFourth) {
                                                                shouldJumpStep136 = false;
                                                                if (!skipSectionSecond) {
                                                                    shouldJumpStep136 = true;
                                                                }
                                                                if (shouldJumpStep136) {
                                                                    shouldJumpStep137 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep137) {
                                                                shouldJumpStep138 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep138) {
                                                            shouldJumpStep139 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep139) {
                                                        shouldJumpStep140 = true;
                                                    }
                                                }
                                                if (shouldJumpStep140) {
                                                    continue repeatStep141;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep247) {
                                                shouldJumpStep248 = true;
                                                break;
                                            }
                                            if (shouldJumpStep234) {
                                                shouldJumpStep235 = true;
                                                break;
                                            }
                                            if (shouldJumpStep185) {
                                                shouldJumpStep186 = true;
                                                break;
                                            }
                                        } while (shouldJumpStep157);
                                        if (shouldJumpStep248) {
                                            shouldJumpStep249 = true;
                                            break;
                                        }
                                        if (shouldJumpStep235) {
                                            shouldJumpStep236 = true;
                                            break;
                                        }
                                    } while (shouldJumpStep186);
                                    if (shouldJumpStep249) {
                                        shouldJumpStep250 = true;
                                        break;
                                    }
                                } while (shouldJumpStep236);
                                if (shouldJumpStep535) {
                                    shouldJumpStep536 = true;
                                    break;
                                }
                                if (shouldJumpStep250) {
                                    enterBranchStep251 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep536) {
                                shouldJumpStep537 = true;
                                break;
                            }
                            skipSectionStep14 = false;
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            VictoryOutroModule.processVictoryOutroModuleStepVariant49(local_m80, localDataTenth);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            if ((localDataSlot13 & 1) == 0) {
                                                localDataSlot13 = 0;
                                            } else {
                                                Memory.writeUint8(localDataSlot15, 0);
                                                localDataSlot14 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            Engine.executeHelperVariant46(localDataSlot13, 0);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            Memory.writeBlock128(localDataSlot13, Memory.readBlock128(localDataTenth));
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            localDataSlot15 = localDataSlot11;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            audioMgr = ((((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot14) == 0) ? 2 : 16;
                                        }
                                    }
                                }
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        resolvedEntity = ((workItemExtra) | (audioMgr)) | 4;
                                    }
                                }
                            }
                            shouldJumpStep298 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep297 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep296 = false;
                                    if (!skipSectionSecond) {
                                        if (resolvedEntityNext == 0) {
                                            shouldJumpStep296 = true;
                                        }
                                    }
                                    if (shouldJumpStep296) {
                                        shouldJumpStep297 = true;
                                    }
                                }
                                if (shouldJumpStep297) {
                                    shouldJumpStep298 = true;
                                }
                            }
                        } while (shouldJumpStep298);
                        if (shouldJumpStep537) {
                            shouldJumpStep538 = true;
                            break;
                        }
                        if (shouldJumpStep435) {
                            shouldJumpStep436 = true;
                            break;
                        }
                        if (shouldJumpStep394) {
                            shouldJumpStep395 = true;
                            break;
                        }
                        shouldJumpStep324 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep323 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep322 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep322 = true;
                                }
                                if (shouldJumpStep322) {
                                    shouldJumpStep323 = true;
                                }
                            }
                            if (shouldJumpStep323) {
                                shouldJumpStep324 = true;
                            }
                        }
                        if (shouldJumpStep324) {
                            enterBranchStep326 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep538) {
                        shouldJumpStep539 = true;
                        break;
                    }
                    if (shouldJumpStep436) {
                        enterBranchStep437 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep539) {
                    shouldJumpStep540 = true;
                    break;
                }
                if (shouldJumpStep395) {
                    enterBranchStep396 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep540) {
                continue repeatStep541;
            }
            break;
        }
        skipSectionSixth = false;
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                RuntimeError.throwLengthError(local_m80);
            }
        }
        skipSectionFourth = false;
        if (!skipSectionSecond) {
            RuntimeError.throwLengthError(localDataSlot13);
        }
        skipSectionSecond = false;
        RuntimeError.throwLengthError(localDataNext);
    }

    static processLevelOfTheDayIntroStep(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(zombie, 8, workItemNext);
                return Memory.release(result);
            }
            do {
                result = Memory.readInt64(workItemAlt - 32);
                if (result != 0) {
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemAlt - 56);
                workItemAux = workItemAlt - 104;
                if (result != 0) {
                    Memory.writeInt64(workItemAlt - 48, result);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemAlt - 80);
                if (result != 0) {
                    Memory.release(result);
                }
                workItemExtra = Memory.readInt64(workItemAux);
                if (workItemExtra != 0) {
                    workItem = Memory.readInt64(workItemAlt - 96);
                    if (workItem != workItemExtra) {
                        workItemFifth = workItem;
                        do {
                            workItemFifth = workItemFifth - 24;
                            if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemFifth;
                        } while (workItemExtra != workItem);
                        result = Memory.readInt64(workItemAux);
                    } else {
                        result = workItemExtra;
                    }
                    Memory.writeInt64(workItemAlt - 96, workItemExtra);
                    Memory.release(result);
                }
                workItemAlt = workItemAux;
            } while (workItemAlt != workItemNext);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItemNext);
            return Memory.release(result);
        }
        return result;
    }

    static processVictoryOutroModuleStepSixth(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static getStaticClass() {
        if (!CompleteLevelNodeQuestBase._cachedRtClass) {
            CompleteLevelNodeQuestBase._cachedRtClass = RtClass.create("CompleteLevelNodeQuestBase", OutroModule.getStaticClass());
            CompleteLevelNodeQuestBase.registerReflection();
        }
        return CompleteLevelNodeQuestBase._cachedRtClass;
    }

    static processVictoryOutroModuleStepSeventh() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant74();
        if ((queryResult & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant143();
            localData = 0;
            localDataNext = 0;
            localData = 8;
            queryResultAlt = Engine.executeHelperVariant144(queryResultNext, computedMetric);
            workItem = queryResultAlt;
            if (((workItem) & 1) != 0) {
                queryResultAux = Engine.executeHelperVariant77();
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processZenGarden() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0, computedMetricNext = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant143();
        let queryResultAlt = Engine.executeHelperVariant144(queryResultNext, "ZenGarden");
        workItem = queryResult;
        workItemNext = queryResultAlt;
        if (((workItemNext) & 1) != 0) {
            queryResultAux = Engine.executeHelperVariant143();
            computedMetric = "SproutTutorialWorldMap";
            queryResultExtra = Engine.executeHelperVariant144(queryResultAux, computedMetricNext);
            workItemNext = queryResultExtra;
            if (((workItemNext) & 1) != 0) {
                queryResultFifth = Engine.executeHelperVariant564(workItem);
                if (queryResultFifth >= 1) {
                    queryResultSixth = Engine.executeHelperVariant565(workItem, "nar_sprout_world_map_tutorial");
                    workItem = queryResultSixth ^ 1;
                    if ((localData & 1) == 0) return ((workItem) & 1);
                    Memory.release(localDataNext);
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processVictoryOutroModuleStepEighth(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0;
        Memory.writeUint8(zombie, 64, 1);
        result = zombie;
        workItemNext = context;
        timeMgr = TimeManager.getInstance();
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target));
        Memory.writeFloat32(zombie, 48, timeMgr.curTime);
        Memory.writeFloat32(zombie, 52, (timeMgr.curTime + duration));
        Memory.writeUint8(zombie, 65, 0);
        Memory.writeBlock128(zombie + 32, Memory.readBlock128(context));
        Memory.writeUint8(zombie, 56, 0);
        if (Memory.readInt64(zombie, 104) == 0) {
            if (zombie.renderScale == 0) {
                workItem = zombie + 88;
                workItemNext = zombie + 120;
                Memory.writeBlock128(workItem + 12, Memory.readBlock128(options + 20));
                Memory.writeBlock128(workItem, Memory.readBlock128(options + 8));
                Memory.writeInt64(workItemNext, options.gridCol);
                return result;
            }
        }
        Memory.writeBlock128(localDataNext, Memory.readBlock128(zombie + 100));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, Memory.readBlock128(zombie + 88));
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt32((zombie + 120) - 8, 0);
        Memory.writeInt64((zombie + 120) - 24, 0);
        Memory.writeInt64((zombie + 120) - 16, 0);
        let queryResult = (Memory.readInt64(zombie, 120))(computedMetric);
        result = queryResult;
        workItem = zombie + 88;
        workItemNext = zombie + 120;
        Memory.writeBlock128(workItem + 12, Memory.readBlock128(options + 20));
        Memory.writeBlock128(workItem, Memory.readBlock128(options + 8));
        Memory.writeInt64(workItemNext, options.gridCol);
        return result;
    }

    static processVictoryOutroModuleStepVariant9() {
        let queryResult = Engine.executeHelperVariant136();
        if ((queryResult & 1) != 0) {
            return 0;
        }
        return Engine.executeHelperVariant139();
    }

    static getCachedStringList() {
        if (((Memory.atomicLoad(VictoryOutroModule.staticDescriptorPrimary)) & 1) != 0) {
            return VictoryOutroModule.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(VictoryOutroModule.staticDescriptorPrimary);
        if (queryResult == 0) return VictoryOutroModule.staticDescriptorSecondary;
        Engine.executeHelperVariant25(VictoryOutroModule.staticDescriptorSecondary);
        NativeRuntime.StaticInitGuard.registerAtExit(VictoryOutroModule.staticDescriptorTertiary, VictoryOutroModule.staticDescriptorSecondary, VictoryOutroModule.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(VictoryOutroModule.staticDescriptorPrimary);
        return VictoryOutroModule.staticDescriptorSecondary;
    }

    static processFirstGiftBox(zombie, target) {
        let queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        workItemNext = zombie;
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        }
        let queryResult = workItem.destroyAndFree();
        let queryResultNext = Engine.executeHelperVariant667();
        workItemAlt = queryResult;
        if ((queryResultNext & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant154(zombie, target);
            return queryResultAlt;
            }
            return workItemNext;
        Engine.executeHelperVariant668(workItemAlt);
        let queryResultAux = Engine.executeHelperVariant154(zombie, "FirstGiftBox");
        workItemNext = queryResultAux;
        return workItemNext;
    }

    static processCoreLoopRewardsLevelModuleStepFifth(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = VictoryOutroModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processCoreLoopRewardsLevelModuleStepSixth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(target)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                    } else {
                        workItemNext = Memory.readInt64(target, 8);
                        if (workItemNext >= -16) break stepGuard;
                        workItemAlt = Memory.readInt64(target, 16);
                        shouldJumpSixth = false;
                        if (workItemNext < 23) {
                            Memory.writeUint8(zombie, (workItemNext << 1));
                            workItemAux = zombie + 1;
                            if (workItemNext != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 8, workItemNext);
                            Memory.writeInt64(zombie, 16, allocatedBuffer);
                            Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                            workItemAux = allocatedBuffer;
                            Memory.copy(workItemAux, workItemAlt, workItemNext);
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 32), 0);
                        Memory.writeInt64((zombie + 32) + 8, 0);
                        Memory.writeInt64((zombie + 32) + 16, 0);
                        Memory.writeInt32((zombie + 32) - 8, (target.positionX));
                        workItem = target + 32;
                        workItemNext = zombie + 32;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = target.gridCol;
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = target.prevPositionX;
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemExtra = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 40, workItemAlt);
                                Memory.writeInt64(zombie, 48, allocatedBufferNext);
                                Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemExtra = allocatedBufferNext;
                                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeInt64((zombie + 64), 0);
                            Memory.writeInt64((zombie + 64) + 8, 0);
                            Memory.writeInt64((zombie + 64) + 16, 0);
                            Memory.writeInt32((zombie + 64) - 8, (target.velocityX));
                            workItem = target + 64;
                            workItemAlt = zombie + 64;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                workItemAux = target.maxBaseHealth;
                                if (workItemAux >= -16) break stepGuardThird;
                                workItemExtra = Memory.readInt64(target, 80);
                                if (workItemAux < 23) {
                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                    workItemFifth = workItemAlt + 1;
                                    if (workItemAux != 0) {
                                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                                        queryResult = Engine.executeHelperVariant66((zombie + 88), (target + 88));
                                        return queryResult;
                                    }
                                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                                    queryResult = Engine.executeHelperVariant66((zombie + 88), (target + 88));
                                    return queryResult;
                                }
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 72, workItemAux);
                                Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 64, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemFifth = allocatedBufferAlt;
                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                            queryResult = Engine.executeHelperVariant66((zombie + 88), (target + 88));
                            return queryResult;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemNext);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processCoreLoopRewardsLevelModuleStepSeventh(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant10(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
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
                }
                if (!shouldJumpThird) {
                    Memory.fill((workItemNext + 56), 0, 120);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processCoreLoopRewardsLevelModuleStepEighth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processCoreLoopRewardsLevelModuleStepVariant9(zombie, context, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBufferNext = Memory.allocate(168);
        Memory.writeInt64(outResult, allocatedBufferNext);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBufferNext + 32), 0);
        Memory.writeInt64(allocatedBufferNext, 40, 0);
        Memory.writeInt64(allocatedBufferNext, 48, 0);
        result = allocatedBufferNext + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBufferNext;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemNext, 40, workItemAlt);
                    Memory.writeInt64(workItemNext, 48, allocatedBuffer);
                    Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                    workItemExtra = allocatedBuffer;
                    queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    result = queryResult;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeInt32(workItemNext, 80, 1.0);
                Memory.writeInt64(workItemNext, 64, 0);
                Memory.writeInt64(workItemNext, 72, 0);
                Memory.writeInt64(workItemNext, 56, 0);
                Memory.writeInt64(workItemNext, 96, 0);
                Memory.writeInt64(workItemNext, 104, 0);
                Memory.writeInt64(workItemNext, 88, 0);
                Memory.writeInt64(workItemNext, 152, 0);
                Memory.writeInt64(workItemNext, 160, 0);
                Memory.writeInt64(workItemNext, 136, 0);
                Memory.writeInt64(workItemNext, 144, 0);
                Memory.writeInt64(workItemNext, 120, 0);
                Memory.writeInt64(workItemNext, 128, 0);
                Memory.writeInt32(workItemNext, 112, 0);
                Memory.writeUint8(outResult, 16, 1);
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processCoreLoopRewardsLevelModuleStepVariant10(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processCoreLoopRewardsLevelModuleStepVariant11(zombie, target, context) {
        let computedMetric = 0;
        let shouldJumpFirst = false;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(zombie, CoreLoopCurrencyRewardChooser.ClassDescriptor);
        Memory.writeInt64((zombie + 16), 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, 32, 0);
        let queryResult = Engine.executeHelperVariant188(target, computedMetric);
        result = queryResult;
        workItem = context;
        workItemNext = zombie + 16;
        workItemAux = Memory.readInt64(zombie, 16);
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemNext) != 0) {
            targetX = zombie.positionX;
            workItemAlt = zombie + 24;
            if (targetX == workItemAux) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                do {
                    workItemExtra = targetX - 48;
                    if (((Memory.readUint8(targetX - 32)) & 1) != 0) {
                        Memory.release(Memory.readInt64(targetX - 16));
                    }
                    targetX = workItemExtra;
                } while (workItemAux != targetX);
                result = Memory.readInt64(zombie);
            }
        } else {
            workItemAlt = zombie + 24;
            Memory.writeInt64(zombie, 16, localData);
            Memory.writeInt64(workItemAlt, localDataAlt);
            Memory.writeInt32(zombie, 40, (workItem));
            Memory.writeInt64(zombie, 32, localDataNext);
            return result;
            result = workItemAux;
        }
        Memory.writeInt64(workItemAlt, workItemAux);
        let queryResultNext = Memory.release(result);
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = queryResultNext;
        Memory.writeInt64(zombie, 16, localData);
        Memory.writeInt64(workItemAlt, localDataAlt);
        Memory.writeInt32(zombie, 40, (workItem));
        Memory.writeInt64(zombie, 32, localDataNext);
        return result;
    }

    static processVictoryOutroModuleStepVariant10(zombie, target, outResult) {
        let queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Engine.executeHelperVariant444(computedMetric, zombie, entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        resolvedEntity = target;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        stepGuardSixth: {
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            stepGuardFourth: {
                shouldJumpStep9 = false;
                stepGuardThird: {
                    shouldJumpEighth = false;
                    stepGuardSecond: {
                        stepGuard: {
                            if ((resolvedEntityAlt & 1) != 0) {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                if (resolvedEntityNext != 0) {
                                    if ((resolvedEntity) == 1) break stepGuard;
                                    if ((resolvedEntity) == 0) {
                                        queryResult = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                                        isMatch = WeakRef.isNull(entityWeakRef);
                                        resolvedEntity = queryResult;
                                        if ((isMatch & 1) != 0) break stepGuardSecond;
                                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                                        queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                        result = queryResultAux;
                                        if (result == 0) break stepGuardSecond;
                                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        resolvedEntityNext = queryResultExtra;
                                        break stepGuardThird;
                                    }
                                }
                            }
                            Memory.writeBlock128(outResult, 0.0);
                            Memory.writeBlock128(outResult + 16, 0.0);
                            Memory.writeBlock128(outResult + 32, 0.0);
                            Memory.writeUint8(outResult, 25, 0);
                            Memory.writeInt64(outResult, 48, 0);
                            queryResultAlt = WeakRef.clear(entityWeakRefNext);
                            return queryResultAlt;
                        }
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        Memory.writeInt64(outResult, 0);
                        workItem = resolvedEntityNext + 112;
                        shouldJumpSeventh = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                        } else {
                            resolvedEntity = Memory.readInt64(resolvedEntityNext, 120);
                            if (resolvedEntity >= -16) break stepGuardFourth;
                            resolvedEntityNext = Memory.readInt64(resolvedEntityNext, 128);
                            shouldJumpSixth = false;
                            if (resolvedEntity < 23) {
                                Memory.writeUint8(outResult, (resolvedEntity << 1));
                                workItemNext = outResult + 1;
                                if (resolvedEntity != 0) {
                                    shouldJumpSixth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                Memory.writeInt64(outResult, 8, resolvedEntity);
                                Memory.writeInt64(outResult, 16, allocatedBuffer);
                                Memory.writeInt64(outResult, (((resolvedEntity + 16) & 18446744073709551600) | 1));
                                workItemNext = allocatedBuffer;
                                Memory.copy(workItemNext, resolvedEntityNext, resolvedEntity);
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                Memory.writeUint8(workItemNext + resolvedEntity, 0);
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            Memory.writeInt64((outResult + 24), 0);
                            Memory.writeInt64((outResult + 24) + 8, 0);
                            Memory.writeInt64((outResult + 24) + 16, 0);
                            workItem = workItemNext + 88;
                            resolvedEntity = outResult + 24;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(resolvedEntity, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(resolvedEntity, Memory.readBlock128(workItem));
                                Memory.writeInt64(outResult, 48, 0);
                                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                return queryResultAlt;
                            }
                            resolvedEntityNext = workItemNext.facingDirection;
                            if (resolvedEntityNext < -16) {
                                workItemNext = Memory.readInt64(workItemNext, 104);
                                if (resolvedEntityNext < 23) {
                                    Memory.writeUint8(resolvedEntity, (resolvedEntityNext << 1));
                                    resolvedEntity = resolvedEntity + 1;
                                    if (resolvedEntityNext != 0) {
                                        Memory.copy(resolvedEntity, workItemNext, resolvedEntityNext);
                                        Memory.writeUint8(resolvedEntity + resolvedEntityNext, 0);
                                        Memory.writeInt64(outResult, 48, 0);
                                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                        return queryResultAlt;
                                    }
                                    Memory.writeUint8(resolvedEntity + resolvedEntityNext, 0);
                                    Memory.writeInt64(outResult, 48, 0);
                                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                    return queryResultAlt;
                                }
                                allocatedBufferNext = Memory.allocate((resolvedEntityNext + 16) & 18446744073709551600);
                                Memory.writeInt64(outResult, 32, resolvedEntityNext);
                                Memory.writeInt64(outResult, 40, allocatedBufferNext);
                                Memory.writeInt64(outResult, 24, (((resolvedEntityNext + 16) & 18446744073709551600) | 1));
                                resolvedEntity = allocatedBufferNext;
                                Memory.copy(resolvedEntity, workItemNext, resolvedEntityNext);
                                Memory.writeUint8(resolvedEntity + resolvedEntityNext, 0);
                                Memory.writeInt64(outResult, 48, 0);
                                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                return queryResultAlt;
                            }
                            RuntimeError.throwLengthError(resolvedEntity);
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        resolvedEntityNext = 0;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    workItem = resolvedEntityNext + 56;
                    shouldJumpThird = false;
                    stepGuardFifth: {
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                        } else {
                            resolvedEntity = resolvedEntityNext.velocityZ;
                            if (resolvedEntity >= -16) break stepGuardFifth;
                            resolvedEntityNext = resolvedEntityNext.maxBaseHealth;
                            shouldJumpFirst = false;
                            if (resolvedEntity < 23) {
                                Memory.writeUint8(outResult, (resolvedEntity << 1));
                                workItemNext = outResult + 1;
                                if (resolvedEntity != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                Memory.writeInt64(outResult, 8, resolvedEntity);
                                Memory.writeInt64(outResult, 16, allocatedBufferAlt);
                                Memory.writeInt64(outResult, (((resolvedEntity + 16) & 18446744073709551600) | 1));
                                workItemNext = allocatedBufferAlt;
                                Memory.copy(workItemNext, resolvedEntityNext, resolvedEntity);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemNext + resolvedEntity, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            Memory.writeInt64((outResult + 24) + 8, 0);
                            Memory.writeInt64((outResult + 24) + 16, 0);
                            Memory.writeInt64((outResult + 24), 0);
                            workItem = workItemNext + 32;
                            resolvedEntity = outResult + 24;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(resolvedEntity, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(resolvedEntity, Memory.readBlock128(workItem));
                            } else {
                                resolvedEntityNext = workItemNext.gridCol;
                                if (resolvedEntityNext >= -16) break stepGuardSixth;
                                workItemNext = workItemNext.prevPositionX;
                                if (resolvedEntityNext < 23) {
                                    Memory.writeUint8(resolvedEntity, (resolvedEntityNext << 1));
                                    workItemAlt = resolvedEntity + 1;
                                    if (resolvedEntityNext != 0) {
                                        Memory.copy(workItemAlt, workItemNext, resolvedEntityNext);
                                        Memory.writeUint8(workItemAlt + resolvedEntityNext, 0);
                                        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                        Memory.writeInt64(outResult, 48, Memory.readInt64(resolvedEntityNext, 80));
                                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                        return queryResultAlt;
                                    }
                                    Memory.writeUint8(workItemAlt + resolvedEntityNext, 0);
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                    Memory.writeInt64(outResult, 48, Memory.readInt64(resolvedEntityNext, 80));
                                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                    return queryResultAlt;
                                }
                                allocatedBufferAux = Memory.allocate((resolvedEntityNext + 16) & 18446744073709551600);
                                Memory.writeInt64(outResult, 32, resolvedEntityNext);
                                Memory.writeInt64(outResult, 40, allocatedBufferAux);
                                Memory.writeInt64(outResult, 24, (((resolvedEntityNext + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBufferAux;
                                Memory.copy(workItemAlt, workItemNext, resolvedEntityNext);
                                Memory.writeUint8(workItemAlt + resolvedEntityNext, 0);
                            }
                            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                            Memory.writeInt64(outResult, 48, Memory.readInt64(resolvedEntityNext, 80));
                            queryResultAlt = WeakRef.clear(entityWeakRefNext);
                            return queryResultAlt;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(outResult);
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(outResult);
                }
            }
        }
        RuntimeError.throwLengthError(resolvedEntity);
    }

    static processVictoryOutroModuleStepVariant11(zombie, target, context, options) {
        let workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, computedMetric = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 20));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(zombie + 8));
        VictoryOutroModule.processVictoryOutroModuleStepVariant34(computedMetricNext, context);
        let queryResult = VictoryOutroModule.processVictoryOutroModuleStepVariant12(computedMetric, target, computedMetricNext, options, workItemExtra);
        workItem = queryResult;
        workItemNext = options;
        workItemAlt = target;
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    if (((Memory.readUint8(workItemAlt - 40)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 24));
                    }
                    workItemAux = workItemAlt - 72;
                    if (((Memory.readUint8(workItemAlt - 64)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 48));
                    }
                    workItemAlt = workItemAux;
                } while (workItemNext != workItemAlt);
                result = localData;
                Memory.release(result);
                return workItem;
            }
            result = workItemNext;
            Memory.release(result);
        }
        return workItem;
    }

    static processVictoryOutroModuleStepVariant12(zombie, target, context, options) {
        let queryResult = 0, workItemEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        localData = 0;
        workItemAlt = workItemEighth;
        workItemAux = options;
        workItemExtra = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                localDataNext = Memory.readInt64(target, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(target));
            } else {
                workItemFifth = Memory.readInt64(target, 8);
                if (workItemFifth >= -16) break stepGuard;
                workItemSixth = Memory.readInt64(target, 16);
                shouldJumpFirst = false;
                if (workItemFifth < 23) {
                    localData = workItemFifth << 1;
                    workItemSeventh = localData | 1;
                    if (workItemFifth != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                    localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                    workItemSeventh = allocatedBuffer;
                    Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResult = VictoryOutroModule.processVictoryOutroModuleStepVariant31(localDataExtra, target);
                result = queryResult;
                if (result != 0) {
                    workItemNext = result + 8;
                    if (localData != workItemNext) {
                        workItem = (((Memory.readUint8(result, 8)) & 1) == 0) ? ((Memory.readUint8(result, 8)) >> 1) : Memory.readInt64(result, 16);
                        StringUtils.assign(localData, ((((Memory.readUint8(result, 8)) & 1) != 0) ? result.positionX : (workItemNext + 1)), workItem);
                    }
                }
                allocatedBufferNext = Memory.allocate(888);
                VictoryOutroModule.processVictoryOutroModuleStepVariant16(allocatedBufferNext);
                Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 20));
                computedMetric = Sexy_Delegate0.ClassDescriptor;
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 8));
                VictoryOutroModule.processVictoryOutroModuleStepVariant10(localData, 0, localDataExtra);
                VictoryOutroModule.processVictoryOutroModuleStepVariant17(allocatedBufferNext, computedMetric, context, localDataExtra, (workItemAux), (workItemAlt));
                workItemExtra = allocatedBufferNext;
                VictoryOutroModule.processVictoryOutroModuleStepVariant15(Memory.readInt64(engine.app), workItemExtra);
                return workItemExtra;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processVictoryOutroModuleStepVariant13(zombie) {
        let workItemSixth = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        workItemAlt = Memory.readInt64(zombie, 464);
        workItemExtra = Memory.readInt64(zombie, 472);
        if (workItemAlt != workItemExtra) {
            workItemSixth = std_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const.ClassDescriptor;
            workItemNext = 0;
            workItemFifth = computedMetric;
            do {
                queryResult = Engine.executeHelperVariant214(workItemAlt, computedMetric);
                result = localData;
                workItemAux = queryResult;
                stepGuard: {
                    if (workItemFifth != result) {
                        if (result == 0) break stepGuard;
                        workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                    } else {
                        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                    }
                    FunctionPointer.invoke(workItem)(result);
                }
                workItemNext = (workItemAux) + (workItemNext);
                workItemAlt = workItemAlt + 40;
            } while (workItemExtra != workItemAlt);
            return workItemNext;
        }
        return 0;
    }

    static processVictoryOutroModuleStepVariant14(zombie) {
        let boardNext = 0;
        let result = 0;
        let board = Board.getCurrent(zombie);
        result = board;
        if (result != 0) {
            boardNext = Board.getCurrent();
            return StandardLevelIntro.processStandardLevelIntroStepVariant9((boardNext + 232), zombie);
        }
        return result;
    }

    static processLastStandMinigameModuleStepSixth(zombie, target) {
        Memory.writeUint8(zombie, 64, (target & 1));
        return;
    }

    static processVictoryOutroModuleStepVariant15(zombie, target) {
        let result = 0;
        result = Memory.readInt64(zombie, 2784);
        if (result != 0) {
            result.getModuleProps(0, 0);
            (Memory.readInt64(zombie, 896)).handleVirtualGameObjectStepFifth(Memory.readInt64(zombie, 2784));
            zombie.getPlacementPriority(Memory.readInt64(zombie, 2784));
            Memory.writeInt64(zombie, 2784, 0);
        }
        Memory.writeInt64(zombie, 2784, target);
        (Memory.readInt64(zombie, 896)).handleVirtualGameObjectStepFourth(target);
        (Memory.readInt64(zombie, 896)).canSpawnWaveEntity(Memory.readInt64(zombie, 2800));
        (Memory.readInt64(zombie, 896)).canSpawnWaveEntity(Memory.readInt64(zombie, 2808));
        (Memory.readInt64(zombie, 896)).canSpawnWaveEntity(Memory.readInt64(zombie, 2968));
        (Memory.readInt64(zombie, 896)).canSpawnWaveEntity(Memory.readInt64(zombie, 2488));
        return (Memory.readInt64(zombie, 896)).onFlagWaveTriggered(Memory.readInt64(zombie, 2784));
    }

    static processVictoryOutroModuleStepVariant16(zombie) {
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, PVZ2UIPinataRewardDialog.ClassDescriptor);
        Memory.writeInt64(zombie, 208, 0);
        Memory.writeInt64(zombie, 216, 0);
        Memory.writeInt32(zombie, 224, 0);
        Memory.writeInt64(zombie, 256, 0);
        Memory.writeInt64(zombie, 264, 0);
        Memory.writeInt32(zombie, 272, 0);
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt64(zombie, 312, 0);
        Memory.writeInt32(zombie, 320, 0);
        Memory.writeInt32(zombie, 360, -1.0);
        Memory.writeInt64(zombie, 344, 0);
        Memory.writeInt64(zombie, 352, 0);
        Memory.writeInt64(zombie, 336, 0);
        Memory.writeInt32(zombie, 184, -1);
        Memory.writeInt64(zombie, 192, Sexy_Delegate1_PinataRewardState.ClassDescriptor);
        Memory.writeInt64(zombie, 200, 0);
        Memory.writeInt64(zombie, 240, Sexy_Delegate0.ClassDescriptor);
        Memory.writeInt64(zombie, 248, 0);
        Memory.writeInt64(zombie, 288, Sexy_Delegate1_PinataRewardState.ClassDescriptor);
        Memory.writeInt64(zombie, 296, 0);
        CannonMinigameModule.processCannonMinigameModuleStepVariant11(zombie + 408);
        Memory.writeInt64(zombie, 528, 5360320512);
        Memory.writeInt64(zombie, 608, 0);
        Memory.writeBlock128(zombie + 592, 0.0);
        Memory.writeBlock128((zombie + 568), 0.0);
        Memory.writeInt32(zombie, 584, 0);
        Memory.writeInt64(zombie, 560, 0);
        Memory.writeUint8(zombie, 593, 0);
        Memory.writeBlock128((zombie + 616), 0.0);
        Memory.writeInt32(zombie, 648, -1);
        Memory.writeInt64(zombie, 632, 0);
        Memory.writeUint8(zombie, 617, 0);
        Memory.writeFloat64(zombie, 640, simd_splat_imm(18446744069414584320));
        Memory.writeBlock128((zombie + 696), 0.0);
        Memory.writeBlock128((zombie + 680), 0.0);
        Memory.writeBlock128((zombie + 664), 0.0);
        Memory.writeInt32(zombie, 720, 0);
        Memory.writeInt64(zombie, 712, 0);
        Memory.writeInt32(zombie, 728, 1);
        Memory.writeInt64(zombie, 848, 0);
        Memory.writeInt32(zombie, 872, 0);
        Memory.writeInt64(zombie, 864, 0);
        Memory.writeInt64(zombie, 856, 0);
        let queryResult = Memory.fill((zombie + 736), 0, 104);
        Memory.writeInt64(zombie, 840, Sexy_Delegate0.ClassDescriptor);
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant17(zombie, target, context, options) {
        let workItemEighth = 0, targetX = 0, targetXNext = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Engine.executeHelperVariant867(zombie);
        Engine.executeHelperVariant870();
        Memory.writeBlock128((zombie + 860), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 848, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 880, target.gridCol);
        workItemNext = workItemFifth;
        workItemAlt = workItemSixth;
        workItemAux = context;
        workItemExtra = zombie + 560;
        if (workItemExtra != workItemAux) {
            Engine.executeHelperVariant26(workItemExtra, Memory.readInt64(context), Memory.readInt64(context, 8));
        }
        let workItemSeventh = std_function_func_bool_AwardDiffEntry_const_AwardDiffEntry_const_std_allocator_bool_AwardDiffEntry_const_AwardDiffEntry_const_bool_AwardDiffEntry_const_AwardDiffEntry_const.ClassDescriptor;
        Engine.executeHelperVariant601(workItemExtra, computedMetric);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        Memory.writeInt32(zombie, 656, (workItemAlt));
        result = zombie + 664;
        if (result != options) {
            workItemEighth = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            StringUtils.assign(result, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemEighth);
            targetX = (((options.positionX) & 1) == 0) ? (options + 25) : options.gridCol;
            targetXNext = (((options.positionX) & 1) == 0) ? ((options.positionX) >> 1) : options.positionZ;
            StringUtils.assign((zombie + 688), targetX, targetXNext);
        }
        Memory.writeInt32(zombie, 728, (workItemNext));
        Memory.writeInt32(zombie, 724, Number.MAX_VALUE);
        Memory.writeInt64(zombie, 712, options.prevPositionX);
        zombie.getActiveHelmHealthFraction(Memory.readInt64(engine.app) + 1812);
        Engine.executeHelperVariant266(zombie);
        Engine.executeHelperVariant267(zombie);
        Engine.executeHelperVariant268(zombie);
        Engine.executeHelperVariant269(zombie);
        Engine.executeHelperVariant270(zombie);
        Engine.executeHelperVariant271(zombie);
        let queryResult = Engine.executeHelperVariant272(zombie, 1);
        return queryResult;
    }

    static processNarMinigameIntro() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(computedMetric, queryResult, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant318();
        if ((queryResultAlt & 1) != 0) {
            queryResultAux = Engine.executeHelperVariant319();
            if ((queryResultAux & 1) != 0) {
                queryResultExtra = Engine.executeHelperVariant320();
                if ((queryResultExtra & 1) != 0) {
                    queryResultFifth = Engine.executeHelperVariant212();
                    queryResultSixth = Engine.executeHelperVariant565(queryResultFifth, "nar_minigame_intro");
                    workItemNext = queryResultSixth;
                    if (((workItemNext) & 1) == 0) {
                        queryResultSeventh = Engine.executeHelperVariant205("nar_minigame_intro");
                        workItem = queryResultSeventh ^ 1;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processDangerRoomLevelIntroStepVariant27() {
        let queryResult = 0;
        let resolvedEntity = 0;
        resolvedEntity = engine.app;
        if (Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) != 0) {
            queryResult = Board.processBoardStepVariant38();
            if ((queryResult & 1) == 0) {
                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) + 984);
                resolvedEntity = (Memory.readUint8(resolvedEntity, 705)) != 0;
                return resolvedEntity;
            }
            return 1;
        }
        return 0;
    }

    static processVictoryOutroModuleStepVariant18() {
        let queryResult = VictoryOutroModule.processDangerRoomLevelIntroStepVariant27();
        if ((queryResult & 1) != 0) {
            return 0;
        }
        let queryResultNext = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 28);
        return queryResultNext & 1;
    }

    static processfoodPurchaseTutorialIntroStep(zombie) {
        return zombie.conditionTracker;
    }

    static processVictoryOutroModuleStepVariant19() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 68, localData);
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntity);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
    }

    static processMagnifyingGrassTutorialIntroStepTertiary() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 67, localData);
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntity);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
    }

    static processVictoryOutroModuleStepVariant20(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((result + 1152) != workItem) {
            queryResult = Engine.executeHelperVariant366(workItem, Memory.readInt64(zombie, 1152), Memory.readInt64(zombie, 1160));
            result = queryResult;
        }
        if ((zombie + 1176) != context) {
            return Engine.executeHelperVariant367(context, Memory.readInt64(zombie, 1176), Memory.readInt64(zombie, 1184));
        }
        return result;
    }

    static processPointOfLossModuleStepFifth(zombie, target) {
        let queryResult = VictoryOutroModule.processLastStandMinigameModuleStepVariant17(zombie, (target & 1));
        Memory.writeUint8(zombie, 781, (target & 1));
        return queryResult;
    }

    static processLastStandMinigameModuleStepVariant17(zombie, target) {
        let rtClassNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeUint8(zombie, 777, (target & 1));
        workItem = target;
        workItemNext = zombie;
        if ((workItem & 1) != 0) {
            Memory.writeUint8(zombie, 778, 1);
        } else {
            Memory.writeUint8(zombie, 778, 0);
        }
        Engine.executeHelperVariant258();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            rtClassNext = WaveManagerModule.getStaticClass();
            queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClassNext);
            return VictoryOutroModule.processLastStandMinigameModuleStepSixth(((queryResultNext == 0) ? 0 : (queryResultNext + 24)), ((workItem) & 1));
        }
        return result;
    }

    static processVictoryOutroModuleStepVariant21(zombie, target, context, options, duration) {
        let computedMetric = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        StringUtils.copy(localDataAlt);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 20));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, Memory.readBlock128(context + 8));
        let queryResult = VictoryOutroModule.playUiMapScreenDissolveSound(zombie, localDataAlt, target, computedMetric, (options & 1), duration);
        return queryResult;
    }

    static playUiMapScreenDissolveSound(zombie, target, context, options) {
        let queryResultNext = 0, workItem = 0;
        let result = 0, audioMgr = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(options + 20));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, Memory.readBlock128(options + 8));
        let queryResult = VictoryOutroModule.processVictoryOutroModuleStepEighth((zombie + 1480), target, context, computedMetric);
        result = queryResult;
        if ((workItem & 1) != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResultNext = AudioSystem.playEvent(audioMgr, "Play_UI_Map_Screen_Dissolve", 0);
            result = queryResultNext;
        }
        return result;
    }

    static processVictoryOutroModuleStepVariant22(zombie) {
        return Engine.executeHelperVariant243(Memory.readInt64(engine.app), zombie);
    }

    static processUIQuestsToast(zombie) {
        let computedMetric = 0, computedMetricNext = 0;
        Engine.executeHelperVariant704(zombie);
        Memory.writeInt64(zombie, 184, (QuestToastPopup.ClassDescriptor + 768));
        Memory.writeInt64(zombie, QuestToastPopup.ClassDescriptor);
        Memory.writeInt64(zombie, 224, 0);
        Memory.writeInt64(zombie, 232, 0);
        Memory.writeInt64(zombie, 208, 0);
        Memory.writeInt64(zombie, 216, 0);
        Memory.writeInt64(zombie, 200, 0);
        Memory.writeInt64((zombie + 192), 0);
        Memory.writeInt64((zombie + 284), 0);
        Memory.writeInt64((zombie + 276), 0);
        Memory.writeInt64((zombie + 268), 0);
        Memory.writeInt64((zombie + 260), 0);
        Memory.writeInt32(zombie, 292, 0);
        Memory.writeInt64(zombie, 252, 0);
        WeakRef.initEmpty(zombie + 296);
        Memory.writeInt32(zombie, 344, 0);
        Memory.writeInt64(zombie, 328, 0);
        Memory.writeInt64(zombie, 336, 0);
        Memory.writeInt64(zombie, 360, 0);
        Memory.writeInt64(zombie, 368, 18446744069414584320);
        Memory.writeInt64(zombie, 312, Sexy_Delegate0.ClassDescriptor);
        Memory.writeInt64(zombie, 320, 0);
        VictoryOutroModule.processVictoryOutroModuleStepVariant22("UI_QuestsToast");
        computedMetric = "UI_QuestTinyPinatas";
        VictoryOutroModule.processVictoryOutroModuleStepVariant22(computedMetricNext);
        computedMetric = "UI_Quests";
        let queryResult = VictoryOutroModule.processVictoryOutroModuleStepVariant22(computedMetricNext);
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant23(zombie, context, duration) {
        let queryResultAux = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        WeakRef.copyAssign(zombie + 296);
        workItem = zombie + 296;
        resolvedEntity = context;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 308, duration);
        Memory.writeInt32(zombie, 304, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Memory.writeBlock128((zombie + 332), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 320, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 352, context.gridCol);
        let queryResult = Engine.executeHelperVariant420(zombie);
        Board.processBoardStepVariant109(computedMetric);
        let queryResultNext = (Memory.readInt64(engine.app)).onConditionRemoved();
        let queryResultAlt = (Memory.readInt64(engine.app)).onConditionRemoved();
        let workItemNext = (localData - (Memory.readInt32(queryResult, 72))) - (Memory.readInt32(queryResultAlt, 4));
        let workItemAlt = (localDataNext - (Memory.readInt32(queryResult, 76))) - (Memory.readInt32(queryResultNext, 12));
        zombie.setupCustomArmor(workItemNext, workItemAlt, Memory.readInt32(queryResult, 72), Memory.readInt32(queryResult, 76));
        Engine.executeHelperVariant421(zombie);
        resolvedEntity = WeakRef.resolve(workItem);
        resolvedEntity.updateModule();
        resolvedEntity = WeakRef.resolve(workItem);
        Memory.writeInt32(zombie, 372, (Memory.readInt32(workItem, 8)));
        return queryResultAux;
    }

    static processNarQuestIntro() {
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant565(queryResult, "nar_quest_intro");
        workItem = queryResultNext;
        return (workItem) & 1;
    }

    static processEnableScheduledQuests(zombie) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let workItem = 0;
        if ((Memory.readUint8(zombie, 160)) != 0) {
            queryResult = Engine.executeHelperVariant427(0);
            if ((queryResult & 1) != 0) {
                if (Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary) == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(workItem, 1616, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt64(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 16, 0);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, PlayerSegmentationFilter.ClassDescriptor);
                    Memory.writeUint8(allocatedBuffer, 8, 1);
                }
                Engine.executeHelperVariant157();
                Memory.writeUint8(zombie, 160, 0);
                queryResultNext = Engine.executeHelperVariant143();
                queryResultAlt = Engine.executeHelperVariant144(queryResultNext, "EnableScheduledQuests");
                if ((queryResultAlt & 1) != 0) {
                    queryResultAux = Engine.executeHelperVariant428();
                    workItem = queryResultAux;
                    if (((workItem) & 1) != 0) {
                        Engine.executeHelperVariant431(zombie);
                        Engine.executeHelperVariant517(computedMetric);
                        Engine.executeHelperVariant518(computedMetric);
                        Memory.writeUint8(zombie, 161, 1);
                        queryResultExtra = Engine.executeHelperVariant425(zombie);
                        return queryResultExtra;
                    }
                    Engine.executeHelperVariant569(computedMetric);
                    Engine.executeHelperVariant570(computedMetric);
                    Engine.executeHelperVariant431(zombie);
                    Engine.executeHelperVariant517(computedMetric);
                    Engine.executeHelperVariant518(computedMetric);
                    Memory.writeUint8(zombie, 161, 1);
                    queryResultExtra = Engine.executeHelperVariant425(zombie);
                    return queryResultExtra;
                }
                Engine.executeHelperVariant431(zombie);
                Engine.executeHelperVariant517(computedMetric);
                Engine.executeHelperVariant518(computedMetric);
                Memory.writeUint8(zombie, 161, 1);
            }
        }
        queryResultExtra = Engine.executeHelperVariant425(zombie);
        return queryResultExtra;
    }

    static processVictoryOutroModuleStepVariant24() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        Engine.executeHelperVariant614(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = Memory.readInt32(resolvedEntity, 188);
        return resolvedEntity;
    }

    static processVictoryOutroModuleStepVariant25(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 8);
        resolvedEntity = target;
        workItemNext = Memory.readInt64(zombie, 16);
        stepGuard: {
            if (workItem != workItemNext) {
                do {
                    resolvedEntityNext = WeakRef.resolve(workItem);
                    queryResult = resolvedEntityNext.drawModuleBackground();
                    if (queryResult == (resolvedEntity)) {
                        resolvedEntityNext = WeakRef.resolve(workItem);
                        queryResultNext = resolvedEntityNext.handleVirtualGameObjectStepFifth();
                        if ((queryResultNext & 1) != 0) break stepGuard;
                    }
                    resolvedEntityNext = WeakRef.resolve(workItem);
                    queryResultAlt = VictoryOutroModule.processVictoryOutroModuleStepVariant24(resolvedEntityNext);
                    if (queryResultAlt == 27) {
                        resolvedEntityNext = WeakRef.resolve(workItem);
                        queryResultAux = resolvedEntityNext.getEffectiveScale();
                        if (queryResultAux == 0) break stepGuard;
                    }
                    workItem = workItem + 8;
                } while (workItemNext != workItem);
            }
            queryResultExtra = WeakRef.initEmpty(outResult);
            return queryResultExtra;
        }
        resolvedEntity = WeakRef.resolve(workItem);
        let queryResultFifth = VictoryOutroModule.processVictoryOutroModuleStepVariant24(resolvedEntity);
        if (queryResultFifth == 27) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                rtClass = VictoryOutroModule.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    Memory.writeInt32(resolvedEntity, 72, -1);
                }
            }
        }
        WeakRef.initEmpty(outResult);
        let queryResultSixth = WeakRef.copyAssign(outResult, workItem);
        return queryResultSixth;
    }

    static processBoardStepVariant110(zombie) {
        let computedMetric = 0, resolvedEntity = 0, computedMetricNext = 0, workItem = 0;
        computedMetric = zombie.positionZ;
        computedMetricNext = zombie.gridCol;
        if (computedMetric != computedMetricNext) {
            workItem = 0;
            do {
                resolvedEntity = WeakRef.resolve(computedMetric);
                if ((Memory.readUint8(resolvedEntity, 120)) != 0) {
                    resolvedEntity = WeakRef.resolve(computedMetric);
                    Memory.writeUint8(resolvedEntity, 120, 0);
                    workItem = 1;
                }
                computedMetric = computedMetric + 8;
            } while (computedMetricNext != computedMetric);
            return (workItem) & 1;
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBoardStepVariant111(target) {
        let allocatedBuffer = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = target;
        if (workItem != 0) {
            result = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(88);
                Engine.executeHelperVariant661();
                result = Memory.readInt64(workItemNext, 3328);
            }
            Engine.executeHelperVariant662(result, target, VictoryOutroModule.staticDescriptorSecondary, computedMetric);
            result = Memory.readInt64(workItemNext, 3328);
            if (result == 0) {
                allocatedBuffer = Memory.allocate(88);
                Engine.executeHelperVariant661(allocatedBuffer);
                result = Memory.readInt64(workItemNext, 3328);
            }
            queryResult = Engine.executeHelperVariant663(result, computedMetric);
            workItem = queryResult;
        }
        return (workItem) & 1;
    }

    static processVictoryOutroModuleStepVariant26(zombie) {
        return Memory.readInt64(zombie, 152) != 0;
    }

    static processNarQuestIntroSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, isMatch = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = Engine.executeHelperVariant427(0);
        workItem = zombie;
        workItemNext = target;
        if ((queryResult & 1) != 0) {
            queryResultNext = Engine.executeHelperVariant212();
            queryResultAlt = Engine.executeHelperVariant565(queryResultNext, "nar_quest_intro");
            workItemAlt = queryResultAlt;
            if (((workItemAlt) & 1) != 0) {
                workItemAlt = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
                if (workItemAlt == 0) {
                    allocatedBuffer = Memory.allocate(80);
                    Memory.writeInt64(allocatedBuffer, ActiveQuestMgr.ClassDescriptor);
                    Memory.writeInt64(workItemAux, 3320, allocatedBuffer);
                    Memory.fill((allocatedBuffer + 8), 0, 72);
                    workItemAlt = allocatedBuffer;
                }
                VictoryOutroModule.processVictoryOutroModuleStepVariant25(workItemAlt, (workItemNext), entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    return workItem;
                }
                VictoryOutroModule.processVictoryOutroModuleStepVariant27(zombie, entityWeakRef);
                workItem = 1;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        return 0;
    }

    static processVictoryOutroModuleStepVariant27(zombie, target) {
        let localData = 0, computedMetric = 0;
        let allocatedBuffer = Memory.allocate(376);
        VictoryOutroModule.processUIQuestsToast();
        Memory.writeInt64(zombie, 152, allocatedBuffer);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorPrimary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        VictoryOutroModule.processVictoryOutroModuleStepVariant23(allocatedBuffer, target, computedMetric, 5.0);
        let queryResult = (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).handleVirtualGameObjectStepFourth(Memory.readInt64(zombie, 152));
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant28(target) {
        let allocatedBuffer = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        if (workItemNext == 0) {
            allocatedBuffer = Memory.allocate(80);
            Memory.writeInt64(allocatedBuffer, ActiveQuestMgr.ClassDescriptor);
            Memory.writeInt64(VictoryOutroModule.staticDescriptorPrimary, allocatedBuffer);
            Memory.fill((allocatedBuffer + 8), 0, 72);
            workItemNext = allocatedBuffer;
        }
        VictoryOutroModule.processVictoryOutroModuleStepVariant25(workItemNext, (workItem), entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = isMatch;
        return (workItem) & 1;
    }

    static processVictoryOutroModuleStepVariant29(zombie, target, context, outResult) {
        let queryResult = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, resolvedEntity = 0, computedMetricNext = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = context;
        computedMetric = zombie.positionZ;
        workItemNext = target;
        computedMetricNext = zombie.gridCol;
        if (result.positionZ != result.gridCol) {
            do {
                resolvedEntity = WeakRef.resolve(computedMetric);
                queryResult = VictoryOutroModule.processVictoryOutroModuleStepVariant24(resolvedEntity);
                result = queryResult;
                if (result == (workItemNext)) {
                    resolvedEntity = WeakRef.resolve(computedMetric);
                    result = queryResultNext;
                    if ((Memory.readInt32(resolvedEntity, 8)) < (workItem)) {
                        resolvedEntity = Memory.readInt64(outResult, 8);
                        if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                            WeakRef.initEmpty(resolvedEntity);
                            queryResultAlt = WeakRef.copyAssign(resolvedEntity, computedMetric);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            result = queryResultAlt;
                        } else {
                            queryResultAux = VictoryOutroModule.processVictoryOutroModuleStep(outResult, computedMetric);
                            result = queryResultAux;
                        }
                    }
                }
                computedMetric = computedMetric + 8;
            } while (computedMetricNext != computedMetric);
        }
        return result;
    }

    static getEpicQuest(zombie, outResult) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResult;
                if (resolvedEntity != 0) {
                    rtClass = EpicQuest.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    result = isMatch;
                    if ((result & 1) != 0) {
                        resolvedEntity = Memory.readInt64(outResult, 8);
                        if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                            WeakRef.initEmpty(resolvedEntity);
                            queryResultNext = WeakRef.copyAssign(resolvedEntity, workItem);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            result = queryResultNext;
                        } else {
                            queryResultAlt = VictoryOutroModule.processVictoryOutroModuleStep(outResult, workItem);
                            result = queryResultAlt;
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    static processVictoryOutroModuleStepVariant30(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 16);
        if (workItem != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.drawModuleBackground();
                if (queryResult == (workItemNext)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultNext = resolvedEntity.handleVirtualGameObjectStepFifth();
                    if ((queryResultNext & 1) != 0) {
                        WeakRef.copyAssign(context, workItem);
                        return 1;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 0;
    }

    static getCachedStringListVariant2() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let resolvedEntity = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let resolvedEntityNext = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(VictoryOutroModule.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                        if (resolvedEntityNext != 0) {
                            return WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                        }
                    }
                    resolvedEntityNext = Memory.readInt64(VictoryOutroModule.staticDescriptorTertiary);
                    if (resolvedEntityNext == 0) {
                        allocatedBuffer = Memory.allocate(176);
                        Memory.writeInt64(workItem, 216, allocatedBuffer);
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
                        resolvedEntityNext = allocatedBuffer;
                    }
                    queryResult = WeakRef.fromObject();
                    queryResultExtra = Engine.executeHelperVariant730(queryResult, "s");
                    localData = queryResultExtra;
                    queryResultNext = WeakRef.fromObject();
                    WeakRef.notEquals(queryResultNext, queryResultExtra);
                    queryResultAlt = WeakRef.fromObject();
                    queryResultFifth = WeakRef.equals(queryResultAlt, queryResultExtra);
                    localDataNext = queryResultFifth;
                    Engine.executeHelperVariant155(resolvedEntityNext, 55, computedMetric, entityWeakRef);
                    WeakRef.assign(VictoryOutroModule.staticDescriptorSecondary, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.fromObject();
                    WeakRef.releaseHandle(queryResultAux, localData);
                    localDataNext = VictoryOutroModule.staticDescriptorFourth;
                    return WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(VictoryOutroModule.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            WeakRef.initEmpty(VictoryOutroModule.staticDescriptorSecondary);
            NativeRuntime.StaticInitGuard.registerAtExit(VictoryOutroModule.staticDescriptorFifth, VictoryOutroModule.staticDescriptorSecondary, VictoryOutroModule.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(VictoryOutroModule.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    static getCachedStringListSecondary() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let resolvedEntity = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let resolvedEntityNext = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(VictoryOutroModule.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                        if (resolvedEntityNext != 0) {
                            return WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                        }
                    }
                    resolvedEntityNext = Memory.readInt64(VictoryOutroModule.staticDescriptorTertiary);
                    if (resolvedEntityNext == 0) {
                        allocatedBuffer = Memory.allocate(176);
                        Memory.writeInt64(workItem, 216, allocatedBuffer);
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
                        resolvedEntityNext = allocatedBuffer;
                    }
                    queryResult = WeakRef.fromObject();
                    queryResultExtra = Engine.executeHelperVariant730(queryResult, "r");
                    localData = queryResultExtra;
                    queryResultNext = WeakRef.fromObject();
                    WeakRef.notEquals(queryResultNext, queryResultExtra);
                    queryResultAlt = WeakRef.fromObject();
                    queryResultFifth = WeakRef.equals(queryResultAlt, queryResultExtra);
                    localDataNext = queryResultFifth;
                    VictoryOutroModule.processCoreLoopRewardsLevelModuleStepFifth(resolvedEntityNext, 55, computedMetric, entityWeakRef);
                    WeakRef.assign(VictoryOutroModule.staticDescriptorSecondary, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.fromObject();
                    WeakRef.releaseHandle(queryResultAux, localData);
                    localDataNext = VictoryOutroModule.staticDescriptorFourth;
                    return WeakRef.resolve(VictoryOutroModule.staticDescriptorSecondary);
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(VictoryOutroModule.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            WeakRef.initEmpty(VictoryOutroModule.staticDescriptorSecondary);
            NativeRuntime.StaticInitGuard.registerAtExit(VictoryOutroModule.staticDescriptorFifth, VictoryOutroModule.staticDescriptorSecondary, VictoryOutroModule.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(VictoryOutroModule.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    static processVictoryOutroModuleStepVariant31(target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRef = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant12(localDataAlt);
        localDataNext = 0;
        localData = 0;
        let workItemAux = ((((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux) == 0) ? target : localDataAlt;
        result = queryResult;
        workItem = workItemAux;
        workItemNext = localDataAlt;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                resolvedEntity = Memory.readInt64(workItem, 8);
                if (resolvedEntity >= -16) break stepGuard;
                workItemNext = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (resolvedEntity < 23) {
                    localData = resolvedEntity << 1;
                    workItemAlt = localData | 1;
                    if (resolvedEntity != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                    localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    queryResultNext = Memory.copy(workItemAlt, workItemNext, resolvedEntity);
                    result = queryResultNext;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Engine.executeHelperVariant444(result, localData, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if (workItemNext != 0) {
                    workItem = localDataTenth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataNinth;
                    } else {
                        result = workItemNext;
                    }
                    Memory.release(result);
                }
                if ((localDataSeventh & 1) == 0) {
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localDataSixth);
                        if ((localDataAlt & 1) != 0) {
                            Memory.release(localDataExtra);
                            return resolvedEntity;
                        }
                        return resolvedEntity;
                    }
                    if ((localDataAlt & 1) != 0) {
                        Memory.release(localDataExtra);
                    }
                    return resolvedEntity;
                }
                Memory.release(localDataEighth);
                if ((localDataFifth & 1) == 0) {
                    if ((localDataAlt & 1) != 0) {
                        Memory.release(localDataExtra);
                    }
                    return resolvedEntity;
                }
                Memory.release(localDataSixth);
                if ((localDataAlt & 1) != 0) {
                    Memory.release(localDataExtra);
                    return resolvedEntity;
                }
                return resolvedEntity;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processCoreLoopRewardsLevelModuleStepVariant12(target, outResult) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = VictoryOutroModule.getCachedStringListVariant2();
        let queryResultNext = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepEighth((queryResult + 40), localDataNext, target);
        workItem = Memory.readInt64(queryResultNext);
        workItemNext = queryResult;
        workItemAlt = queryResult + 40;
        workItemAux = queryResultNext;
        if (workItem == 0) {
            VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant9(workItemAlt, VictoryOutroModule.staticDescriptorPrimary, localData, localDataAux, localDataAlt);
            Memory.writeInt64(localDataAlt, 0);
            Memory.writeInt64(localDataAlt, 8, 0);
            Memory.writeInt64(localDataAlt, 16, localDataNext);
            Memory.writeInt64(workItemAux, localDataAlt);
            workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
            if (workItem != 0) {
                Memory.writeInt64(workItemAlt, workItem);
            }
            Engine.executeHelperVariant5(workItemNext.prevPositionX);
            Memory.writeInt64(workItemNext, 56, (workItemNext.velocityX + 1));
            workItem = localDataAlt;
        }
        let queryResultAlt = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepSixth(outResult, (workItem + 56));
        return queryResultAlt;
    }

    static processCoreLoopRewardsLevelModuleStepVariant13(zombie, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant12(zombie, localDataNinth);
        let queryResult = VictoryOutroModule.getCachedStringListSecondary();
        let queryResultNext = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepSeventh((queryResult + 40), (localDataNinth + 32));
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStep(localDataEighth, queryResultNext);
        let queryResultAlt = VictoryOutroModule.getCachedStringListSecondary();
        let queryResultAux = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepSeventh((queryResultAlt + 40), (localDataNinth + 64), localDataNinth);
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStep(localDataSeventh, queryResultAux);
        VictoryOutroModule.processPlantXP(zombie, localDataNinth, localDataEighth, localDataSeventh, outResult);
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepSecondary(localDataSeventh);
        let queryResultExtra = VictoryOutroModule.processCoreLoopRewardsLevelModuleStepSecondary(localDataEighth);
        result = queryResultExtra;
        workItemNext = localDataFifth;
        if (workItemNext != 0) {
            workItem = localDataSixth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataFifth;
            } else {
                result = workItemNext;
            }
            localDataSixth = workItemNext;
            queryResultFifth = Memory.release(result);
            result = queryResultFifth;
        }
        if ((localDataAux & 1) == 0) {
            if ((localDataNext & 1) != 0) {
                queryResultSixth = Memory.release(localDataAlt);
                result = queryResultSixth;
                if ((localDataNinth & 1) != 0) {
                queryResultSeventh = Memory.release(localData);
                return queryResultSeventh;
                }
                return result;
            }
            if ((localDataNinth & 1) != 0) {
                queryResultSeventh = Memory.release(localData);
                result = queryResultSeventh;
            }
            return result;
        }
        let queryResultEighth = Memory.release(localDataExtra);
        result = queryResultEighth;
        if ((localDataNext & 1) == 0) {
            if ((localDataNinth & 1) != 0) {
            queryResultSeventh = Memory.release(localData);
            result = queryResultSeventh;
            }
            return result;
        }
        queryResultSixth = Memory.release(localDataAlt);
        result = queryResultSixth;
        if ((localDataNinth & 1) != 0) {
            queryResultSeventh = Memory.release(localData);
            return queryResultSeventh;
        }
        return result;
    }

    static processPlantXP(target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, skipSectionStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, skipSectionStep93 = false, skipSectionStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, enterBranchStep131 = false, enterBranchStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, enterBranchStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, enterBranchStep145 = false, enterBranchStep146 = false, enterBranchStep147 = false, enterBranchStep148 = false, enterBranchStep149 = false, enterBranchStep150 = false, enterBranchStep151 = false, enterBranchStep152 = false, enterBranchStep153 = false, enterBranchStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false;
        let workItem = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, randomRoll = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0;
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataExtra, (context + 24), 11);
        localDataExtra = CoreLoopCoinsRewardChooser.ClassDescriptor;
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataNext, (context + 48), 12);
        localDataNext = CoreLoopGemRewardChooser.ClassDescriptor;
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataSlot17, (context + 72), 28);
        localDataSlot17 = CoreLoopMintRewardChooser.ClassDescriptor;
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataSlot14, (context + 96), 29);
        localDataSlot14 = CoreLoopSeasonCrownRewardChooser.ClassDescriptor;
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant14(localDataTenth, context);
        VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant14(localDataSeventh, options);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 24, 0);
        Memory.writeInt64(outResult, GeneralAwardSet.ClassDescriptor);
        Memory.writeInt64(outResult, 8, 0);
        workItemAux = outResult;
        workItemExtra = target;
        workItemFifth = target.facingDirection;
        workItemSixth = target.renderScale;
        workItemTenth = GeneralAwardSet.ClassDescriptor;
        shouldJumpSixth = false;
        shouldJumpStep11 = false;
        shouldJumpStep17 = false;
        enterBranchStep31 = false;
        enterBranchStep32 = false;
        enterBranchStep33 = false;
        enterBranchStep34 = false;
        enterBranchStep35 = false;
        shouldJumpStep51 = false;
        shouldJumpStep109 = false;
        shouldJumpStep174 = false;
        while (true) {
            shouldJumpStep50 = false;
            enterBranchStep74 = false;
            shouldJumpStep108 = false;
            shouldJumpStep173 = false;
            while (true) {
                shouldJumpStep107 = false;
                enterBranchStep131 = false;
                shouldJumpStep172 = false;
                while (true) {
                    shouldJumpStep171 = false;
                    while (enterBranchStep131 || (enterBranchStep74 || (enterBranchStep35 || true))) {
                        enterBranchStep132 = Boolean(enterBranchStep131);
                        if (!enterBranchStep132) {
                            enterBranchStep75 = Boolean(enterBranchStep74);
                            if (!enterBranchStep75) {
                                enterBranchStep36 = Boolean(enterBranchStep35);
                                shouldJumpStep49 = false;
                            }
                            enterBranchStep76 = false;
                            shouldJumpStep106 = false;
                        }
                        shouldJumpStep170 = false;
                        while (enterBranchStep132 || true) {
                            enterBranchStep133 = Boolean(enterBranchStep132);
                            if (!enterBranchStep133) {
                                shouldJumpStep105 = false;
                            }
                            enterBranchStep134 = false;
                            shouldJumpStep169 = false;
                            while (true) {
                                shouldJumpStep168 = false;
                                while (enterBranchStep134 || (enterBranchStep133 || (enterBranchStep76 || (enterBranchStep75 || (enterBranchStep36 || (enterBranchStep34 || true)))))) {
                                    enterBranchStep135 = Boolean(enterBranchStep134);
                                    shouldJumpStep155 = false;
                                    if (!enterBranchStep135) {
                                        if (enterBranchStep133) {
                                            shouldJumpStep155 = true;
                                        }
                                        if (!shouldJumpStep155) {
                                            enterBranchStep77 = Boolean(enterBranchStep76);
                                            shouldJumpStep95 = false;
                                            if (!enterBranchStep77) {
                                                if (enterBranchStep75) {
                                                    shouldJumpStep95 = true;
                                                }
                                                if (!shouldJumpStep95) {
                                                    enterBranchStep37 = Boolean(enterBranchStep36);
                                                    shouldJumpStep42 = false;
                                                    if (!enterBranchStep37) {
                                                        if (enterBranchStep34) {
                                                            shouldJumpStep42 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep42) {
                                                        shouldJumpStep49 = true;
                                                        break;
                                                    }
                                                    shouldJumpStep48 = false;
                                                }
                                            }
                                            if (shouldJumpStep95) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            enterBranchStep78 = false;
                                            shouldJumpStep104 = false;
                                        }
                                    }
                                    if (shouldJumpStep155) {
                                        shouldJumpStep168 = true;
                                        break;
                                    }
                                    shouldJumpStep167 = false;
                                    while (enterBranchStep135 || true) {
                                        enterBranchStep136 = Boolean(enterBranchStep135);
                                        if (!enterBranchStep136) {
                                            shouldJumpStep103 = false;
                                        }
                                        enterBranchStep137 = false;
                                        shouldJumpStep166 = false;
                                        while (true) {
                                            shouldJumpStep165 = false;
                                            while (enterBranchStep137 || (enterBranchStep136 || (enterBranchStep78 || (enterBranchStep77 || (enterBranchStep37 || (enterBranchStep33 || true)))))) {
                                                enterBranchStep138 = Boolean(enterBranchStep137);
                                                shouldJumpStep156 = false;
                                                if (!enterBranchStep138) {
                                                    if (enterBranchStep136) {
                                                        shouldJumpStep156 = true;
                                                    }
                                                    if (!shouldJumpStep156) {
                                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                                        shouldJumpStep96 = false;
                                                        if (!enterBranchStep79) {
                                                            if (enterBranchStep77) {
                                                                shouldJumpStep96 = true;
                                                            }
                                                            if (!shouldJumpStep96) {
                                                                enterBranchStep38 = Boolean(enterBranchStep37);
                                                                shouldJumpStep43 = false;
                                                                if (!enterBranchStep38) {
                                                                    if (enterBranchStep33) {
                                                                        shouldJumpStep43 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep43) {
                                                                    shouldJumpStep48 = true;
                                                                    break;
                                                                }
                                                                shouldJumpStep47 = false;
                                                            }
                                                        }
                                                        if (shouldJumpStep96) {
                                                            shouldJumpStep103 = true;
                                                            break;
                                                        }
                                                        enterBranchStep80 = false;
                                                        shouldJumpStep102 = false;
                                                    }
                                                }
                                                if (shouldJumpStep156) {
                                                    shouldJumpStep165 = true;
                                                    break;
                                                }
                                                shouldJumpStep164 = false;
                                                while (enterBranchStep138 || true) {
                                                    enterBranchStep139 = Boolean(enterBranchStep138);
                                                    if (!enterBranchStep139) {
                                                        shouldJumpStep101 = false;
                                                    }
                                                    enterBranchStep140 = false;
                                                    shouldJumpStep163 = false;
                                                    while (true) {
                                                        shouldJumpStep162 = false;
                                                        while (enterBranchStep140 || (enterBranchStep139 || (enterBranchStep80 || (enterBranchStep79 || (enterBranchStep38 || (enterBranchStep32 || true)))))) {
                                                            enterBranchStep141 = Boolean(enterBranchStep140);
                                                            shouldJumpStep157 = false;
                                                            if (!enterBranchStep141) {
                                                                if (enterBranchStep139) {
                                                                    shouldJumpStep157 = true;
                                                                }
                                                                if (!shouldJumpStep157) {
                                                                    enterBranchStep81 = Boolean(enterBranchStep80);
                                                                    shouldJumpStep97 = false;
                                                                    if (!enterBranchStep81) {
                                                                        if (enterBranchStep79) {
                                                                            shouldJumpStep97 = true;
                                                                        }
                                                                        if (!shouldJumpStep97) {
                                                                            enterBranchStep39 = Boolean(enterBranchStep38);
                                                                            shouldJumpStep44 = false;
                                                                            if (!enterBranchStep39) {
                                                                                if (enterBranchStep32) {
                                                                                    shouldJumpStep44 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep44) {
                                                                                shouldJumpStep47 = true;
                                                                                break;
                                                                            }
                                                                            shouldJumpStep46 = false;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep97) {
                                                                        shouldJumpStep101 = true;
                                                                        break;
                                                                    }
                                                                    enterBranchStep82 = false;
                                                                    shouldJumpStep100 = false;
                                                                }
                                                            }
                                                            if (shouldJumpStep157) {
                                                                shouldJumpStep162 = true;
                                                                break;
                                                            }
                                                            shouldJumpStep161 = false;
                                                            while (enterBranchStep141 || true) {
                                                                enterBranchStep142 = Boolean(enterBranchStep141);
                                                                if (!enterBranchStep142) {
                                                                    shouldJumpStep99 = false;
                                                                }
                                                                enterBranchStep143 = false;
                                                                shouldJumpStep160 = false;
                                                                while (true) {
                                                                    shouldJumpStep159 = false;
                                                                    if (enterBranchStep143 || (enterBranchStep142 || (enterBranchStep82 || (enterBranchStep81 || (enterBranchStep39 || (enterBranchStep31 || (workItemExtra.renderScale != workItemExtra.facingDirection))))))) {
                                                                        enterBranchStep144 = Boolean(enterBranchStep143);
                                                                        shouldJumpStep158 = false;
                                                                        if (!enterBranchStep144) {
                                                                            if (enterBranchStep142) {
                                                                                shouldJumpStep158 = true;
                                                                            }
                                                                            if (!shouldJumpStep158) {
                                                                                enterBranchStep83 = Boolean(enterBranchStep82);
                                                                                shouldJumpStep98 = false;
                                                                                if (!enterBranchStep83) {
                                                                                    if (enterBranchStep81) {
                                                                                        shouldJumpStep98 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep98) {
                                                                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                                                                        shouldJumpStep45 = false;
                                                                                        if (!enterBranchStep40) {
                                                                                            if (enterBranchStep31) {
                                                                                                shouldJumpStep45 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep45) {
                                                                                                workItemSeventh = VictoryOutroModule.staticDescriptorPrimary;
                                                                                                computedMetricNext = 2.3283064e-10;
                                                                                                computedMetricAlt = 0.0;
                                                                                                shouldJumpFifth = false;
                                                                                                shouldJumpStep10 = false;
                                                                                                shouldJumpStep16 = false;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep45) {
                                                                                            shouldJumpStep46 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep98) {
                                                                                    shouldJumpStep99 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep158) {
                                                                            shouldJumpStep159 = true;
                                                                        }
                                                                        if (!shouldJumpStep159) {
                                                                            if (enterBranchStep144 || (!shouldJumpStep99)) {
                                                                                enterBranchStep145 = Boolean(enterBranchStep144);
                                                                                if (enterBranchStep145 || (enterBranchStep83 || (!shouldJumpStep46))) {
                                                                                    enterBranchStep146 = Boolean(enterBranchStep145);
                                                                                    if (!enterBranchStep146) {
                                                                                        enterBranchStep84 = Boolean(enterBranchStep83);
                                                                                    }
                                                                                    do {
                                                                                        enterBranchStep147 = Boolean(enterBranchStep146);
                                                                                        if (!enterBranchStep147) {
                                                                                            enterBranchStep85 = Boolean(enterBranchStep84);
                                                                                            if (!enterBranchStep85) {
                                                                                                skipSectionStep41 = Boolean(enterBranchStep40);
                                                                                                if (!skipSectionStep41) {
                                                                                                    workItem = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    workItemNext = Memory.readUint8(workItemSixth);
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    workItemAlt = workItem - 4;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpFourth = false;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpStep9 = false;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpStep15 = false;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpStep22 = false;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep147 || (enterBranchStep85 || (!skipSectionStep41))) {
                                                                                            enterBranchStep148 = Boolean(enterBranchStep147);
                                                                                            if (!enterBranchStep148) {
                                                                                                enterBranchStep86 = Boolean(enterBranchStep85);
                                                                                            }
                                                                                            if (enterBranchStep148 || (enterBranchStep86 || (workItemAlt <= 10))) {
                                                                                                enterBranchStep149 = Boolean(enterBranchStep148);
                                                                                                if (!enterBranchStep149) {
                                                                                                    enterBranchStep87 = Boolean(enterBranchStep86);
                                                                                                    if (!enterBranchStep87) {
                                                                                                        computedMetric = Memory.readInt32(workItemSeventh + (workItemAlt << 2)) + workItemSeventh;
                                                                                                        shouldJumpThird = false;
                                                                                                        shouldJumpEighth = false;
                                                                                                        shouldJumpStep14 = false;
                                                                                                        shouldJumpStep21 = false;
                                                                                                        if (!(computedMetric == 0)) {
                                                                                                            if (computedMetric == 1) {
                                                                                                                shouldJumpEighth = true;
                                                                                                            }
                                                                                                            shouldJumpStep13 = false;
                                                                                                            shouldJumpStep20 = false;
                                                                                                            if (!shouldJumpEighth) {
                                                                                                                if ((computedMetric == 2) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9)) {
                                                                                                                    shouldJumpStep20 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep20) {
                                                                                                                    if (computedMetric == 3) {
                                                                                                                        shouldJumpStep13 = true;
                                                                                                                    }
                                                                                                                    shouldJumpStep19 = false;
                                                                                                                    if (!shouldJumpStep13) {
                                                                                                                        if (computedMetric == 10) {
                                                                                                                            shouldJumpThird = true;
                                                                                                                        }
                                                                                                                        shouldJumpStep18 = false;
                                                                                                                        if (!shouldJumpThird) {
                                                                                                                            shouldJumpStep18 = true;
                                                                                                                        }
                                                                                                                        if (shouldJumpStep18) {
                                                                                                                            shouldJumpStep19 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep19) {
                                                                                                                        shouldJumpStep20 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep20) {
                                                                                                                shouldJumpStep21 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep21) {
                                                                                                                if (shouldJumpStep13) {
                                                                                                                    shouldJumpStep14 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep21) {
                                                                                                            shouldJumpStep22 = true;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (enterBranchStep149 || (enterBranchStep87 || (!shouldJumpStep22))) {
                                                                                                    enterBranchStep150 = Boolean(enterBranchStep149);
                                                                                                    if (!enterBranchStep150) {
                                                                                                        enterBranchStep88 = Boolean(enterBranchStep87);
                                                                                                        if (!enterBranchStep88) {
                                                                                                            if (shouldJumpStep14) {
                                                                                                                shouldJumpStep15 = true;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep150 || (enterBranchStep88 || (!shouldJumpStep15))) {
                                                                                                        enterBranchStep151 = Boolean(enterBranchStep150);
                                                                                                        if (!enterBranchStep151) {
                                                                                                            enterBranchStep89 = Boolean(enterBranchStep88);
                                                                                                            if (!enterBranchStep89) {
                                                                                                                if (shouldJumpEighth) {
                                                                                                                    shouldJumpStep9 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep151 || (enterBranchStep89 || (!shouldJumpStep9))) {
                                                                                                            enterBranchStep152 = Boolean(enterBranchStep151);
                                                                                                            if (!enterBranchStep152) {
                                                                                                                enterBranchStep90 = Boolean(enterBranchStep89);
                                                                                                                if (!enterBranchStep90) {
                                                                                                                    if (shouldJumpThird) {
                                                                                                                        shouldJumpFourth = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (enterBranchStep152 || (enterBranchStep90 || (!shouldJumpFourth))) {
                                                                                                                enterBranchStep153 = Boolean(enterBranchStep152);
                                                                                                                if (!enterBranchStep153) {
                                                                                                                    enterBranchStep91 = Boolean(enterBranchStep90);
                                                                                                                }
                                                                                                                if (enterBranchStep153 || (enterBranchStep91 || ((Memory.readInt32((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1))) == StringUtils.packAscii("Gems")))) {
                                                                                                                    enterBranchStep154 = Boolean(enterBranchStep153);
                                                                                                                    if (!enterBranchStep154) {
                                                                                                                        enterBranchStep92 = Boolean(enterBranchStep91);
                                                                                                                        if (!enterBranchStep92) {
                                                                                                                            CoreLoopCurrencyRewardChooser.prototype.destroy.call(localDataNext, localDataSlot12);
                                                                                                                            GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (enterBranchStep154 || (enterBranchStep92 || (workItemNinth != 0))) {
                                                                                                                        if (!enterBranchStep154) {
                                                                                                                            skipSectionStep94 = Boolean(enterBranchStep92);
                                                                                                                            if (!skipSectionStep94) {
                                                                                                                                shouldJumpStep52 = false;
                                                                                                                            }
                                                                                                                            if (!skipSectionStep94) {
                                                                                                                                if (workItemEighth != workItemNinth) {
                                                                                                                                    do {
                                                                                                                                        if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                                                                                            Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                                                                                        }
                                                                                                                                        workItemTenth = workItemEighth - 64;
                                                                                                                                        if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                                                                                            Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                                                                                        }
                                                                                                                                        workItemEighth = workItemTenth;
                                                                                                                                    } while (workItemNinth != workItemEighth);
                                                                                                                                    result = localData;
                                                                                                                                    workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                                                                                                    shouldJumpStep52 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!skipSectionStep94) {
                                                                                                                                skipSectionStep93 = Boolean(shouldJumpStep52);
                                                                                                                            }
                                                                                                                        }
                                                                                                                        enterBranchStep143 = false;
                                                                                                                        enterBranchStep140 = false;
                                                                                                                        enterBranchStep137 = false;
                                                                                                                        enterBranchStep134 = false;
                                                                                                                        enterBranchStep131 = false;
                                                                                                                        if (!skipSectionStep94) {
                                                                                                                            if (!skipSectionStep93) {
                                                                                                                                result = workItemNinth;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!skipSectionStep94) {
                                                                                                                            skipSectionStep93 = false;
                                                                                                                        }
                                                                                                                        skipSectionStep94 = false;
                                                                                                                        enterBranchStep82 = false;
                                                                                                                        enterBranchStep80 = false;
                                                                                                                        enterBranchStep78 = false;
                                                                                                                        enterBranchStep76 = false;
                                                                                                                        enterBranchStep74 = false;
                                                                                                                        Memory.release(result);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!skipSectionStep41) {
                                                                                            if (!shouldJumpStep22) {
                                                                                                if (shouldJumpStep15) {
                                                                                                    shouldJumpStep16 = true;
                                                                                                    break;
                                                                                                }
                                                                                                if (shouldJumpStep9) {
                                                                                                    shouldJumpStep10 = true;
                                                                                                    break;
                                                                                                }
                                                                                                if (shouldJumpFourth) {
                                                                                                    shouldJumpFifth = true;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        skipSectionStep41 = false;
                                                                                        enterBranchStep35 = false;
                                                                                        enterBranchStep34 = false;
                                                                                        enterBranchStep33 = false;
                                                                                        enterBranchStep32 = false;
                                                                                        enterBranchStep31 = false;
                                                                                        workItemSixth = workItemSixth + 24;
                                                                                    } while (workItemSixth != options);
                                                                                    if (shouldJumpStep16) {
                                                                                        shouldJumpStep17 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep17) {
                                                                                        if (shouldJumpStep10) {
                                                                                            shouldJumpStep11 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep11) {
                                                                                            if (shouldJumpFifth) {
                                                                                                shouldJumpSixth = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep159) {
                                                                        shouldJumpStep160 = true;
                                                                        break;
                                                                    }
                                                                    if (shouldJumpStep99) {
                                                                        shouldJumpStep100 = true;
                                                                        break;
                                                                    }
                                                                    if (shouldJumpStep46) {
                                                                        shouldJumpStep47 = true;
                                                                        break;
                                                                    }
                                                                    if (!shouldJumpStep17) {
                                                                        skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                        if (!skipSectionStep12) {
                                                                            skipSectionSeventh = Boolean(shouldJumpSixth);
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                Engine.executeHelperVariant48((localDataSeventh + 32), localDataNinth, localDataSeventh);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (outResult != 0) {
                                                                                    if (target != outResult) {
                                                                                        do {
                                                                                            if (((Memory.readUint8(workItemExtra - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 16));
                                                                                            }
                                                                                            workItemFifth = workItemExtra - 72;
                                                                                            if (((Memory.readUint8(workItemExtra - 72)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 56));
                                                                                            }
                                                                                            workItemExtra = workItemFifth;
                                                                                        } while (outResult != workItemExtra);
                                                                                        result = localDataEighth;
                                                                                    } else {
                                                                                        result = outResult;
                                                                                    }
                                                                                    Memory.release(result);
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                queryResultFifth = Engine.executeHelperVariant48((localDataTenth + 32), localDataSlot13, localDataTenth);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                result = queryResultFifth;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (outResult != 0) {
                                                                                    if (workItemExtra != outResult) {
                                                                                        do {
                                                                                            if (((Memory.readUint8(workItemExtra - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 16));
                                                                                            }
                                                                                            workItemFifth = workItemExtra - 72;
                                                                                            if (((Memory.readUint8(workItemExtra - 72)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 56));
                                                                                            }
                                                                                            workItemExtra = workItemFifth;
                                                                                        } while (outResult != workItemExtra);
                                                                                        result = localDataSlot11;
                                                                                    } else {
                                                                                        result = outResult;
                                                                                    }
                                                                                    queryResult = Memory.release(result);
                                                                                    result = queryResult;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemAux = CoreLoopCurrencyRewardChooser.ClassDescriptor;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemExtra = CoreLoopCurrencyRewardChooser.ClassDescriptor;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemFifth != 0) {
                                                                                    workItemNext = localDataSlot16;
                                                                                    if (workItemNext != workItemFifth) {
                                                                                        do {
                                                                                            workItemSixth = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemSixth;
                                                                                        } while (workItemFifth != workItemNext);
                                                                                        result = localDataSlot15;
                                                                                    } else {
                                                                                        result = workItemFifth;
                                                                                    }
                                                                                    queryResultNext = Memory.release(result);
                                                                                    result = queryResultNext;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemExtra != 0) {
                                                                                    workItemNext = localDataSlot19;
                                                                                    if (workItemNext != workItemExtra) {
                                                                                        do {
                                                                                            workItemFifth = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemFifth;
                                                                                        } while (workItemExtra != workItemNext);
                                                                                        result = localDataSlot18;
                                                                                    } else {
                                                                                        result = workItemExtra;
                                                                                    }
                                                                                    queryResultAlt = Memory.release(result);
                                                                                    result = queryResultAlt;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                localDataNext = workItemAux + 16;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemAux = workItemAux + 16;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemExtra = localDataAlt;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemExtra != 0) {
                                                                                    workItemNext = localDataAux;
                                                                                    if (workItemNext != workItemExtra) {
                                                                                        do {
                                                                                            workItemFifth = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemFifth;
                                                                                        } while (workItemExtra != workItemNext);
                                                                                        result = localDataAlt;
                                                                                    } else {
                                                                                        result = workItemExtra;
                                                                                    }
                                                                                    localDataAux = workItemExtra;
                                                                                    queryResultAux = Memory.release(result);
                                                                                    result = queryResultAux;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                localDataExtra = workItemAux;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemAux = localDataFifth;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemAux != 0) {
                                                                                    workItemNext = localDataSixth;
                                                                                    if (workItemNext != workItemAux) {
                                                                                        do {
                                                                                            workItemExtra = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemExtra;
                                                                                        } while (workItemAux != workItemNext);
                                                                                        result = localDataFifth;
                                                                                        localDataSixth = workItemAux;
                                                                                        queryResultExtra = Memory.release(result);
                                                                                        return queryResultExtra;
                                                                                    }
                                                                                    result = workItemAux;
                                                                                    localDataSixth = workItemAux;
                                                                                    queryResultExtra = Memory.release(result);
                                                                                    result = queryResultExtra;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                return result;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionSeventh) {
                                                                            queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1)), "PlantXP", 7);
                                                                        }
                                                                    }
                                                                    shouldJumpStep57 = false;
                                                                    shouldJumpStep114 = false;
                                                                    if (!skipSectionStep12) {
                                                                        shouldJumpStep56 = false;
                                                                        shouldJumpStep113 = false;
                                                                        if (!skipSectionSeventh) {
                                                                            shouldJumpStep55 = false;
                                                                            shouldJumpStep112 = false;
                                                                            if (queryResultSixth == 0) {
                                                                                VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant15(localDataTenth, localDataSlot12);
                                                                                GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                                                localDataSlot12 = workItemTenth + 16;
                                                                                shouldJumpStep54 = false;
                                                                                shouldJumpStep111 = false;
                                                                                if (workItemNinth != 0) {
                                                                                    shouldJumpStep53 = false;
                                                                                    if (workItemEighth != workItemNinth) {
                                                                                        do {
                                                                                            if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                                            }
                                                                                            workItemTenth = workItemEighth - 64;
                                                                                            if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                                            }
                                                                                            workItemEighth = workItemTenth;
                                                                                        } while (workItemNinth != workItemEighth);
                                                                                        result = localData;
                                                                                        workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                                                        shouldJumpStep53 = true;
                                                                                    }
                                                                                    if (shouldJumpStep53) {
                                                                                        shouldJumpStep54 = true;
                                                                                    }
                                                                                    shouldJumpStep110 = false;
                                                                                    if (!shouldJumpStep54) {
                                                                                        shouldJumpStep110 = true;
                                                                                    }
                                                                                    if (shouldJumpStep110) {
                                                                                        shouldJumpStep111 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep111) {
                                                                                    shouldJumpStep112 = true;
                                                                                }
                                                                                if (!shouldJumpStep112) {
                                                                                    if (shouldJumpStep54) {
                                                                                        shouldJumpStep55 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep112) {
                                                                                shouldJumpStep113 = true;
                                                                            }
                                                                            if (!shouldJumpStep113) {
                                                                                if (shouldJumpStep55) {
                                                                                    shouldJumpStep56 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep113) {
                                                                            shouldJumpStep114 = true;
                                                                        }
                                                                        if (!shouldJumpStep114) {
                                                                            if (shouldJumpStep56) {
                                                                                shouldJumpStep57 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep114) {
                                                                        enterBranchStep143 = true;
                                                                        continue;
                                                                    }
                                                                    break;
                                                                }
                                                                if (shouldJumpStep160) {
                                                                    shouldJumpStep161 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpStep57) {
                                                                    enterBranchStep82 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            if (shouldJumpStep161) {
                                                                shouldJumpStep162 = true;
                                                                break;
                                                            }
                                                            if (shouldJumpStep100) {
                                                                shouldJumpStep101 = true;
                                                                break;
                                                            }
                                                            shouldJumpStep24 = false;
                                                            if (!skipSectionStep12) {
                                                                shouldJumpStep23 = false;
                                                                if (!skipSectionSeventh) {
                                                                    shouldJumpStep23 = true;
                                                                }
                                                                if (shouldJumpStep23) {
                                                                    shouldJumpStep24 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep24) {
                                                                enterBranchStep31 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        if (shouldJumpStep162) {
                                                            shouldJumpStep163 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep101) {
                                                            shouldJumpStep102 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep47) {
                                                            shouldJumpStep48 = true;
                                                            break;
                                                        }
                                                        skipSectionStep12 = false;
                                                        if (!skipSectionSeventh) {
                                                            queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1)), "Coins", 5);
                                                        }
                                                        if (!skipSectionSeventh) {
                                                            workItemNinth = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                                                        }
                                                        if (!skipSectionSeventh) {
                                                            shouldJumpFirst = false;
                                                        }
                                                        shouldJumpStep27 = false;
                                                        shouldJumpStep63 = false;
                                                        shouldJumpStep120 = false;
                                                        if (!skipSectionSeventh) {
                                                            shouldJumpStep26 = false;
                                                            shouldJumpStep62 = false;
                                                            shouldJumpStep119 = false;
                                                            if (queryResultSeventh != 0) {
                                                                queryResultEighth = Memory.compare(workItemNinth, "Mints", 5);
                                                                if (queryResultEighth == 0) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep25 = false;
                                                                shouldJumpStep61 = false;
                                                                shouldJumpStep118 = false;
                                                                if (!shouldJumpFirst) {
                                                                    queryResultNinth = Memory.compare(workItemNinth, "Bonus", 5);
                                                                    if (queryResultNinth != 0) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                    shouldJumpStep60 = false;
                                                                    shouldJumpStep117 = false;
                                                                    if (!shouldJumpStep25) {
                                                                        randomRoll = RandomGenerator.nextUint32();
                                                                        if ((((randomRoll ^ (randomRoll >> 18)) * computedMetricNext) + computedMetricAlt) > target.velocityX) {
                                                                            shouldJumpStep25 = true;
                                                                        }
                                                                        shouldJumpStep59 = false;
                                                                        shouldJumpStep116 = false;
                                                                        if (!shouldJumpStep25) {
                                                                            VictoryOutroModule.processCoreLoopRewardsLevelModuleStepVariant15(localDataSeventh, localDataSlot12);
                                                                            GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                                            localDataSlot12 = workItemTenth + 16;
                                                                            if (workItemNinth == 0) {
                                                                                shouldJumpStep25 = true;
                                                                            }
                                                                            shouldJumpStep58 = false;
                                                                            shouldJumpStep115 = false;
                                                                            if (!shouldJumpStep25) {
                                                                                if (workItemEighth == workItemNinth) {
                                                                                    shouldJumpStep115 = true;
                                                                                }
                                                                                if (!shouldJumpStep115) {
                                                                                    do {
                                                                                        if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                                            Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                                        }
                                                                                        workItemTenth = workItemEighth - 64;
                                                                                        if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                                            Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                                        }
                                                                                        workItemEighth = workItemTenth;
                                                                                    } while (workItemNinth != workItemEighth);
                                                                                    result = localData;
                                                                                    workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                                                    shouldJumpStep58 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep115) {
                                                                                shouldJumpStep116 = true;
                                                                            }
                                                                            if (!shouldJumpStep116) {
                                                                                if (shouldJumpStep58) {
                                                                                    shouldJumpStep59 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep116) {
                                                                            shouldJumpStep117 = true;
                                                                        }
                                                                        if (!shouldJumpStep117) {
                                                                            if (shouldJumpStep59) {
                                                                                shouldJumpStep60 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep117) {
                                                                        shouldJumpStep118 = true;
                                                                    }
                                                                    if (!shouldJumpStep118) {
                                                                        if (shouldJumpStep60) {
                                                                            shouldJumpStep61 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep118) {
                                                                    shouldJumpStep119 = true;
                                                                }
                                                                if (!shouldJumpStep119) {
                                                                    if (shouldJumpStep61) {
                                                                        shouldJumpStep62 = true;
                                                                    }
                                                                    if (!shouldJumpStep62) {
                                                                        if (shouldJumpStep25) {
                                                                            shouldJumpStep26 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep119) {
                                                                shouldJumpStep120 = true;
                                                            }
                                                            if (!shouldJumpStep120) {
                                                                if (shouldJumpStep62) {
                                                                    shouldJumpStep63 = true;
                                                                }
                                                                if (!shouldJumpStep63) {
                                                                    if (shouldJumpStep26) {
                                                                        shouldJumpStep27 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep120) {
                                                            enterBranchStep140 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    if (shouldJumpStep163) {
                                                        shouldJumpStep164 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep63) {
                                                        enterBranchStep80 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep164) {
                                                    shouldJumpStep165 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep102) {
                                                    shouldJumpStep103 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep27) {
                                                    enterBranchStep32 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep165) {
                                                shouldJumpStep166 = true;
                                                break;
                                            }
                                            if (shouldJumpStep103) {
                                                shouldJumpStep104 = true;
                                                break;
                                            }
                                            if (shouldJumpStep48) {
                                                shouldJumpStep49 = true;
                                                break;
                                            }
                                            if (!skipSectionSeventh) {
                                                skipSectionSecond = Boolean(shouldJumpFirst);
                                            }
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionSecond) {
                                                    CoreLoopCoinsRewardChooser.prototype.destroy.call(localDataExtra, localDataSlot12);
                                                }
                                            }
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionSecond) {
                                                    GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                }
                                            }
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionSecond) {
                                                    localDataSlot12 = workItemTenth + 16;
                                                }
                                            }
                                            shouldJumpStep67 = false;
                                            shouldJumpStep124 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep66 = false;
                                                shouldJumpStep123 = false;
                                                if (!skipSectionSecond) {
                                                    shouldJumpStep65 = false;
                                                    shouldJumpStep122 = false;
                                                    if (workItemNinth != 0) {
                                                        shouldJumpStep64 = false;
                                                        if (workItemEighth != workItemNinth) {
                                                            do {
                                                                if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                    Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                }
                                                                workItemTenth = workItemEighth - 64;
                                                                if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                    Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                }
                                                                workItemEighth = workItemTenth;
                                                            } while (workItemNinth != workItemEighth);
                                                            result = localData;
                                                            workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                            shouldJumpStep64 = true;
                                                        }
                                                        if (shouldJumpStep64) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        shouldJumpStep121 = false;
                                                        if (!shouldJumpStep65) {
                                                            shouldJumpStep121 = true;
                                                        }
                                                        if (shouldJumpStep121) {
                                                            shouldJumpStep122 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep122) {
                                                        shouldJumpStep123 = true;
                                                    }
                                                    if (!shouldJumpStep123) {
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep123) {
                                                    shouldJumpStep124 = true;
                                                }
                                                if (!shouldJumpStep124) {
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep124) {
                                                enterBranchStep137 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep166) {
                                            shouldJumpStep167 = true;
                                            break;
                                        }
                                        if (shouldJumpStep67) {
                                            enterBranchStep78 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep167) {
                                        shouldJumpStep168 = true;
                                        break;
                                    }
                                    if (shouldJumpStep104) {
                                        shouldJumpStep105 = true;
                                        break;
                                    }
                                    shouldJumpStep29 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep28 = false;
                                        if (!skipSectionSecond) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (shouldJumpStep28) {
                                            shouldJumpStep29 = true;
                                        }
                                    }
                                    if (shouldJumpStep29) {
                                        enterBranchStep33 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep168) {
                                    shouldJumpStep169 = true;
                                    break;
                                }
                                if (shouldJumpStep105) {
                                    shouldJumpStep106 = true;
                                    break;
                                }
                                if (shouldJumpStep49) {
                                    shouldJumpStep50 = true;
                                    break;
                                }
                                skipSectionSeventh = false;
                                if (!skipSectionSecond) {
                                    queryResultTenth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1)), "SeasonProgress", 14);
                                }
                                shouldJumpStep71 = false;
                                shouldJumpStep128 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep70 = false;
                                    shouldJumpStep127 = false;
                                    if (queryResultTenth == 0) {
                                        CoreLoopCurrencyRewardChooser.prototype.destroy.call(localDataSlot14, localDataSlot12);
                                        GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                        localDataSlot12 = workItemTenth + 16;
                                        shouldJumpStep69 = false;
                                        shouldJumpStep126 = false;
                                        if (workItemNinth != 0) {
                                            shouldJumpStep68 = false;
                                            if (workItemEighth != workItemNinth) {
                                                do {
                                                    if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemEighth - 16));
                                                    }
                                                    workItemTenth = workItemEighth - 64;
                                                    if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemEighth - 40));
                                                    }
                                                    workItemEighth = workItemTenth;
                                                } while (workItemNinth != workItemEighth);
                                                result = localData;
                                                workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                shouldJumpStep68 = true;
                                            }
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                            shouldJumpStep125 = false;
                                            if (!shouldJumpStep69) {
                                                shouldJumpStep125 = true;
                                            }
                                            if (shouldJumpStep125) {
                                                shouldJumpStep126 = true;
                                            }
                                        }
                                        if (shouldJumpStep126) {
                                            shouldJumpStep127 = true;
                                        }
                                        if (!shouldJumpStep127) {
                                            if (shouldJumpStep69) {
                                                shouldJumpStep70 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep127) {
                                        shouldJumpStep128 = true;
                                    }
                                    if (!shouldJumpStep128) {
                                        if (shouldJumpStep70) {
                                            shouldJumpStep71 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep128) {
                                    enterBranchStep134 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep169) {
                                shouldJumpStep170 = true;
                                break;
                            }
                            if (shouldJumpStep71) {
                                enterBranchStep76 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep170) {
                            shouldJumpStep171 = true;
                            break;
                        }
                        if (shouldJumpStep106) {
                            shouldJumpStep107 = true;
                            break;
                        }
                        shouldJumpStep30 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep30 = true;
                        }
                        if (shouldJumpStep30) {
                            enterBranchStep34 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep171) {
                        shouldJumpStep172 = true;
                        break;
                    }
                    if (shouldJumpStep107) {
                        shouldJumpStep108 = true;
                        break;
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    skipSectionSecond = false;
                    CoreLoopCurrencyRewardChooser.prototype.destroy.call(localDataSlot17, localDataSlot12);
                    GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                    localDataSlot12 = workItemTenth + 16;
                    shouldJumpStep73 = false;
                    shouldJumpStep130 = false;
                    if (workItemNinth != 0) {
                        shouldJumpStep72 = false;
                        if (workItemEighth != workItemNinth) {
                            do {
                                if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemEighth - 16));
                                }
                                workItemTenth = workItemEighth - 64;
                                if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemEighth - 40));
                                }
                                workItemEighth = workItemTenth;
                            } while (workItemNinth != workItemEighth);
                            result = localData;
                            workItemTenth = GeneralAwardSet.ClassDescriptor;
                            shouldJumpStep72 = true;
                        }
                        if (shouldJumpStep72) {
                            shouldJumpStep73 = true;
                        }
                        shouldJumpStep129 = false;
                        if (!shouldJumpStep73) {
                            shouldJumpStep129 = true;
                        }
                        if (shouldJumpStep129) {
                            shouldJumpStep130 = true;
                        }
                    }
                    if (shouldJumpStep130) {
                        enterBranchStep131 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep172) {
                    shouldJumpStep173 = true;
                    break;
                }
                if (shouldJumpStep73) {
                    enterBranchStep74 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep173) {
                shouldJumpStep174 = true;
                break;
            }
            if (shouldJumpStep108) {
                shouldJumpStep109 = true;
                break;
            }
            enterBranchStep35 = true; continue;
            break;
        }
    }

    static processIMAGEMISSINGIMAGE(zombie, outResult) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0;
        Projectile.processProjectileStepVariant12(zombie, 1, outResult);
        let isMatch = WeakRef.isValid(outResult);
        result = isMatch;
        if ((result & 1) == 0) {
            Projectile.processProjectileStepVariant12("IMAGE_MISSING_IMAGE", 0, entityWeakRef);
            WeakRef.assign(outResult, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    static processUIThymedEvents(zombie) {
        let queryResultNext = 0;
        let result = 0;
        Engine.executeHelperVariant183(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorFeatureToUnlockDialog.ClassDescriptor + 840), 1, (AdaptorFeatureToUnlockDialog.ClassDescriptor + 928));
        Memory.writeInt64(zombie, AdaptorFeatureToUnlockDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.fill((zombie + 272), 0, 96);
        Memory.writeUint8(zombie, 345, 0);
        Memory.writeInt64(zombie, 392, 0);
        Memory.writeInt64(zombie, 400, 0);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, 376, Sexy_Event0.ClassDescriptor);
        Memory.writeInt64(zombie, 384, 0);
        let queryResult = Engine.executeHelperVariant415();
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = VictoryOutroModule.processVictoryOutroModuleStepVariant22("UI_ThymedEvents");
            result = queryResultNext;
        }
        return result;
    }

    static processVictoryOutroModuleStepVariant32(zombie, target, context, options) {
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemFifth = 0, queryResult = 0, workItemExtra = 0, workItemSixth = 0;
        let result = 0, workItem = 0;
        result = zombie + 272;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        result = zombie + 296;
        if (result != context) {
            workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            StringUtils.assign(result, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
        }
        result = zombie + 320;
        if (result != options) {
            workItemAux = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            StringUtils.assign(result, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemAux);
        }
        result = zombie + 344;
        if (result != workItemExtra) {
            workItemFifth = (((Memory.readUint8(workItemExtra)) & 1) == 0) ? ((Memory.readUint8(workItemExtra)) >> 1) : Memory.readInt64(workItemExtra, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(workItemExtra)) & 1) != 0) ? Memory.readInt64(workItemExtra, 16) : (workItemExtra + 1)), workItemFifth);
            result = queryResult;
        }
        Memory.writeInt64(zombie, 368, workItemSixth);
        return result;
    }

    static processVictoryOutroModuleStepVariant33(zombie, target) {
        let result = 0, workItem = 0, computedMetric = 0;
        result = zombie;
        workItem = target;
        computedMetric = zombie.chillTimer;
        if (result.chillTimer != result.freezeTimer) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128(workItem + 20));
            Memory.writeInt64(computedMetric, Sexy_Delegate0.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(workItem + 8));
            Memory.writeInt64(computedMetric, 40, workItem.gridCol);
            Memory.writeInt64(result, 392, (result.chillTimer + 48));
            return Memory.readBlock128(workItem + 8);
        }
        return Engine.executeHelperVariant45(result + 384);
    }

    static processCoreLoopRewardsLevelModuleStepVariant14(zombie) {
        return Engine.executeHelperVariant507(zombie);
    }

    static processCoreLoopRewardsLevelModuleStepVariant15(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 24, 0);
        Memory.writeInt64(outResult, GeneralAwardSet.ClassDescriptor);
        Memory.writeInt64(outResult, 8, 0);
        Engine.executeHelperVariant508(localDataSixth);
        let workItemSeventh = (((Memory.readUint8(VictoryOutroModule.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(VictoryOutroModule.staticDescriptorPrimary)) >> 1) : Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary + 8);
        workItemNext = ((localDataSixth & 1) == 0) ? (localDataSixth >> 1) : localData;
        workItemAux = localDataSixth;
        workItemExtra = localDataSixth >> 1;
        workItemFifth = VictoryOutroModule.staticDescriptorPrimary;
        workItemSixth = Memory.readUint8(VictoryOutroModule.staticDescriptorPrimary);
        stepGuard: {
            if (workItemNext == workItemSeventh) {
                result = (((workItemAux) & 1) == 0) ? (localDataSixth | 1) : localDataNext;
                workItem = (((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                workItemAlt = localDataSixth | 1;
                if (((workItemAux) & 1) == 0) {
                    if (workItemNext == 0) {
                        if ((localDataAux & 1) != 0) {
                        queryResult = Memory.release(localDataExtra);
                        result = queryResult;
                        }
                        if ((localDataSixth & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    workItemAux = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemAux != 0);
                    if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                if (workItemNext == 0) {
                    if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.compare();
                result = queryResultAlt;
                if (result == 0) {
                    if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
            }
        }
        localDataFifth = 0;
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataFifth, queryResultAux, localDataFifth);
        let queryResultExtra = GeneralAwardSet.prototype.destroy.call(outResult, 24, localDataSixth, (randomRoll + (localDataAlt & 4294967295)), (localDataSixth + 40));
        result = queryResultExtra;
        if ((localDataAux & 1) != 0) {
            queryResult = Memory.release(localDataExtra);
            result = queryResult;
        }
        if ((localDataSixth & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processVictoryOutroModuleStepVariant34(zombie) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        return VictoryOutroModule.processVictoryOutroModuleStepVariant35(zombie);
    }

    static processVictoryOutroModuleStepVariant35(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResultAlt = target.initializeRtClass();
        result = queryResultAlt;
        workItemNext = Memory.readInt64(queryResultAlt);
        workItemAlt = Memory.readInt64(queryResultAlt, 8);
        shouldJumpThird = false;
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            workItemAux = computedMetric + 8;
            workItemExtra = computedMetric + 32;
            shouldJumpSecond = false;
            do {
                queryResultAux = Engine.executeHelperVariant600(workItemNext, computedMetric);
                result = queryResultAux;
                workItem = Memory.readInt64(zombie, 8);
                shouldJumpFirst = false;
                if (workItem < (Memory.readInt64(zombie, 16))) {
                    Memory.writeInt32(workItem, localData);
                    Memory.writeInt64(workItem, 24, Memory.readInt64(workItemAux, 16));
                    Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemAux));
                    Memory.writeInt64(workItemAux, 8, 0);
                    Memory.writeInt64(workItemAux, 16, 0);
                    Memory.writeInt64(workItemAux, 0);
                    Memory.writeInt64(workItem, 48, Memory.readInt64(workItemExtra, 16));
                    Memory.writeBlock128(workItem + 32, Memory.readBlock128(workItemExtra));
                    Memory.writeInt64(workItemExtra, 8, 0);
                    Memory.writeInt64(workItemExtra, 16, 0);
                    Memory.writeInt64(workItemExtra, 0);
                    Memory.writeInt32(workItem, 56, localDataExtra);
                    Memory.writeInt64(workItem, 60, localDataFifth);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 72));
                    if ((localDataSixth & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    queryResultExtra = Engine.executeHelperVariant602(zombie, computedMetric);
                    result = queryResultExtra;
                    if ((localDataAlt & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemNext = workItemNext + 64;
            } while (workItemAlt != workItemNext);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!ArcadeModule._cachedRtClass) {
            ArcadeModule._cachedRtClass = RtClass.create("ArcadeModule", ArcadeModule.getStaticClass());
            ArcadeModule.registerReflection();
        }
        return ArcadeModule._cachedRtClass;
    }

    static processVictoryOutroModuleStepVariant36(zombie, target) {
        let queryResultAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0;
        let queryResultNext = ArcadeModule.getCachedStringListSecondary(zombie);
        workItemNinth = target;
        if ((queryResultNext & 1) != 0) {
            workItemNinth = 0;
        } else {
            queryResultAlt = Engine.executeHelperVariant632(zombie, target);
            Engine.executeHelperVariant113(computedMetric, queryResultAlt);
            workItemSixth = localDataNext;
            if (localData != workItemSixth) {
                workItem = (((Memory.readUint8(workItemSixth - 24)) & 1) == 0) ? ((Memory.readUint8(workItemSixth - 24)) >> 1) : Memory.readInt64((workItemSixth - 24) + 8);
                workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemAux = workItem;
                workItemExtra = workItemSixth - 24;
                workItemFifth = Memory.readUint8(workItemSixth - 24);
                workItemSeventh = (Memory.readUint8(workItemSixth - 24)) >> 1;
                workItemEighth = Memory.readUint8(target);
                if (workItemAux == workItemNext) {
                    workItemAlt = (((workItemEighth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    if (((workItemFifth) & 1) != 0) {
                        if (workItemAux != 0) {
                            queryResult = Memory.compare();
                            workItemNinth = queryResult != 0;
                            Engine.executeHelperVariant114(computedMetric);
                            return workItemNinth;
                        }
                        workItemNinth = 0;
                        Engine.executeHelperVariant114(computedMetric);
                        return workItemNinth;
                    }
                    if (workItemAux == 0) {
                        workItemNinth = 0;
                        Engine.executeHelperVariant114(computedMetric);
                        return workItemNinth;
                    }
                    workItemExtra = workItemExtra + 1;
                    workItemFifth = -workItemSeventh;
                    do {
                        shouldJumpFirst = false;
                        if ((Memory.readUint8(workItemExtra)) == (Memory.readUint8(workItemAlt))) {
                            workItemAlt = workItemAlt + 1;
                            workItemExtra = workItemExtra + 1;
                            workItemFifth = workItemFifth + 1;
                            if (workItemFifth != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                workItemNinth = 0;
                                Engine.executeHelperVariant114(computedMetric);
                                return workItemNinth;
                            }
                        }
                    } while (shouldJumpFirst);
                }
            }
            workItemNinth = 1;
            Engine.executeHelperVariant114(computedMetric);
        }
        return workItemNinth;
        if (workItemAux != 0) {
            queryResult = Memory.compare();
            workItemNinth = queryResult != 0;
            Engine.executeHelperVariant114(computedMetric);
            return workItemNinth;
        }
        workItemNinth = 0;
        Engine.executeHelperVariant114(computedMetric);
        return workItemNinth;
    }

    static getStaticClassVariant3() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", OutroModule.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    static getLawnMower(target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = target;
        workItemNext = Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary);
        if (workItemNext == 0) {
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
            workItemNext = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItemNext, 66, localDataNext);
        workItemNext = (resolvedEntity) & 255;
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    rtClass = LawnMower.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                WeakRef.clear(entityWeakRef);
                if (resolvedEntity != 0) {
                    if ((Memory.readInt32(resolvedEntity, 152)) == (workItemNext)) {
                        workItem = Memory.readInt64(outResult, 8);
                        if (workItem != Memory.readInt64(outResult, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant638(outResult, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processVictoryOutroModuleStepVariant37() {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        VictoryOutroModule.getLawnMower(computedMetric);
        result = localData;
        workItemAlt = localDataNext;
        if (result != workItemAlt) {
            workItemAux = result;
            do {
                workItem = (Memory.readInt32((Memory.readInt64(workItemAux)) + 156)) != 3;
                workItemNext = workItemAux;
                workItemAux = workItemAux + 8;
                workItemExtra = Memory.readInt64(workItemNext);
                shouldJumpFirst = false;
                if (!workItem) {
                    if (workItemAlt != workItemAux) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemExtra = 0;
                    }
                }
            } while (shouldJumpFirst);
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
            return workItemExtra;
        }
        workItemExtra = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemExtra;
        }
        return workItemExtra;
    }

    static processLevelOfTheDayIntroStepVariant16(zombie) {
        (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).handleVirtualGameObjectStepFourth(zombie);
        Engine.executeHelperVariant238(Memory.readInt64(engine.app));
        return (Memory.readInt64((Memory.readInt64(engine.app)) + 896)).onFlagWaveTriggered(zombie);
    }

    static processVictoryOutroModuleStepVariant38(zombie, target) {
        let computedMetric = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(localDataAlt);
        localDataAlt = 0;
        Engine.executeHelperVariant700("[", localDataFifth);
        workItem = localDataAlt + 32;
        if ((localDataAux & 1) == 0) {
            localDataAux = 0;
        } else {
            Memory.writeInt32(localDataExtra, 0);
        }
        Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localDataNext);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataFifth));
        WeakRef.copyAssign((localDataAlt + 128), target);
        Memory.writeFloat64(localData, 7.872604387297e-312);
        computedMetric = zombie.stateElapsedTime;
        if (computedMetric != zombie.animRigWeakRef) {
            StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, localDataAlt);
            Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
        } else {
            StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), localDataAlt);
        }
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant31(localDataAlt);
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant39(zombie) {
        let computedMetricNext = 0;
        let computedMetric = 0;
        let localData = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(computedMetricNext);
        Memory.writeFloat64(localData, 7.872604387297e-312);
        computedMetric = zombie.stateElapsedTime;
        if (computedMetric != zombie.animRigWeakRef) {
            StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, computedMetricNext);
            Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
        } else {
            StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), computedMetricNext);
        }
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant31(computedMetricNext);
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant40(zombie, target) {
        let computedMetric = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(localDataNext);
        localDataNext = 8;
        Engine.executeHelperVariant27((localDataNext + 56), "[", 28);
        Engine.executeHelperVariant316(target, localDataAux);
        workItem = localDataNext + 80;
        if ((localDataAlt & 1) == 0) {
            localDataAlt = 0;
        } else {
            Memory.writeInt32(localDataExtra, 0);
        }
        Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localData);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
        computedMetric = zombie.stateElapsedTime;
        if (computedMetric != zombie.animRigWeakRef) {
            StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, localDataNext);
            Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
        } else {
            StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), localDataNext);
        }
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant31(localDataNext);
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant41(zombie, target) {
        let computedMetric = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(localDataAlt);
        localDataAlt = 1;
        Engine.executeHelperVariant700("[", localDataFifth);
        workItem = localDataAlt + 32;
        if ((localDataAux & 1) == 0) {
            localDataAux = 0;
        } else {
            Memory.writeInt32(localDataExtra, 0);
        }
        Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localDataNext);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataFifth));
        WeakRef.copyAssign((localDataAlt + 136), target);
        Memory.writeFloat64(localData, 7.872604387297e-312);
        computedMetric = zombie.stateElapsedTime;
        if (computedMetric != zombie.animRigWeakRef) {
            StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, localDataAlt);
            Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
        } else {
            StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), localDataAlt);
        }
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant31(localDataAlt);
        return queryResult;
    }

    static processVictoryOutroModuleStepVariant42(zombie, target, context) {
        let computedMetric = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(localDataNext);
        localDataNext = 3;
        stepGuard: {
            if (((Memory.readInt64(context, 8) - Memory.readInt64(context)) >> 3) >= 2) {
                Engine.executeHelperVariant700("[", localDataNinth);
                workItem = localDataNext + 32;
                if ((localDataAlt & 1) != 0) {
                    Memory.writeInt32(localDataFifth, 0);
                    localDataExtra = 0;
                    Engine.executeHelperVariant21(workItem, 0);
                    break stepGuard;
                }
                localDataAux = 0;
                localDataAlt = 0;
                Engine.executeHelperVariant21(workItem, 0);
            } else {
                Engine.executeHelperVariant700("[", localDataNinth);
                workItem = localDataNext + 32;
                if ((localDataAlt & 1) == 0) {
                    localDataAux = 0;
                    localDataAlt = 0;
                } else {
                    Memory.writeInt32(localDataFifth, 0);
                    localDataExtra = 0;
                }
                Engine.executeHelperVariant21(workItem, 0);
            }
        }
        Memory.writeInt64(workItem, 16, localData);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataNinth));
        Engine.executeHelperVariant700("[", localDataNinth);
        workItem = localDataNext + 56;
        if ((localDataSixth & 1) == 0) {
            localDataSixth = 0;
        } else {
            Memory.writeInt32(localDataSeventh, 0);
        }
        Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localData);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataNinth));
        Engine.executeHelperVariant700("[", localDataNinth);
        workItem = localDataNext + 80;
        if ((localDataEighth & 1) == 0) {
            localDataEighth = 0;
        } else {
            Memory.writeInt32(localDataTenth, 0);
        }
        Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localData);
        Memory.writeBlock128(workItem, Memory.readBlock128(localDataNinth));
        computedMetric = localDataNext + 160;
        workItemNext = localDataNext;
        if (computedMetric != target) {
            Engine.executeHelperVariant366(computedMetric, Memory.readInt64(target), Memory.readInt64(target, 8));
        }
        computedMetric = workItemNext + 184;
        if (computedMetric != context) {
            Engine.executeHelperVariant367(computedMetric, Memory.readInt64(context), Memory.readInt64(context, 8));
        }
        computedMetric = zombie.stateElapsedTime;
        if (computedMetric != zombie.animRigWeakRef) {
            StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, localDataNext);
            Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
        } else {
            StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), localDataNext);
        }
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant31(localDataNext);
        return queryResult;
    }

    static processLevelOfTheDayIntroStepVariant20(zombie, target, context) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.fill(computedMetric, 0, 100);
        let queryResult = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant19(zombie, target, computedMetric, context);
        result = localDataAux;
        workItemNext = queryResult;
        if (result != 0) {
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
        if (target != 0) {
            workItem = localDataExtra;
            if (workItem != target) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (target != workItem);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            result = target;
            Memory.release(result);
        }
        return workItemNext;
    }

    static processVictoryOutroModuleStepVariant43(zombie, target) {
        let computedMetricNext = 0;
        let computedMetric = 0;
        StandardLevelIntro.processStandardLevelIntroStepVariant30(computedMetricNext);
        WeakRef.copyAssign((computedMetricNext + 320), target);
        computedMetric = zombie.stateElapsedTime;
        if (computedMetric != zombie.animRigWeakRef) {
            StandardLevelIntro.processStandardLevelIntroStepVariant33(computedMetric, computedMetricNext);
            Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 456));
        } else {
            StandardLevelIntro.processStandardLevelIntroStepVariant32((zombie + 336), computedMetricNext);
        }
        let queryResult = StandardLevelIntro.processStandardLevelIntroStepVariant31(computedMetricNext);
        return queryResult;
    }

    static processLevelOfTheDayIntroStepVariant21(zombie, target) {
        Memory.writeBlock128((zombie + 260), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 248, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 280, target.gridCol);
        return;
    }

    static processVictoryOutroModuleStepVariant44(zombie) {
        return ((zombie.stateElapsedTime - zombie.activeStateId) >> 3) * 3089362441;
    }

    static processVictoryOutroModuleStepVariant45(zombie, target) {
        Memory.writeInt32(zombie, 376, target);
        return;
    }

    static processLevelOfTheDayIntroStepVariant22(zombie) {
        if ((zombie.zombieRuntimeFlags) == 3) {
            StandardLevelIntro.processStandardLevelIntroStepVariant11(Memory.readInt64(engine.app));
        }
        let computedMetric = ((zombie.stateElapsedTime - zombie.activeStateId) >> 3) * 3089362441;
        if (computedMetric >= 1) {
        } else {
        }
        return StandardLevelIntro.processQUESTLOGAWARD(zombie);
    }

    static processVictoryOutroModuleStepVariant46(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = Engine.executeHelperVariant424();
        VictoryOutroModule.processVictoryOutroModuleStepVariant30(queryResult, 2, entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant426();
        Engine.executeHelperVariant429(computedMetric);
        let queryResultAlt = Engine.executeHelperVariant430(queryResultNext, computedMetric);
        workItemNext = zombie;
        workItemAlt = queryResultAlt;
        if (workItemAux != 0) {
            workItem = localDataAux;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = localData;
            } else {
                result = workItemAux;
            }
            Memory.release(result);
        }
        Memory.writeInt64(workItemAlt, 464, zombie);
        Memory.writeInt32(workItemAlt, 472, 1);
        Memory.writeInt64(workItemAlt, 480, VictoryOutroModule.staticDescriptorPrimary);
        Memory.writeBlock128(workItemAlt + 448, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorSecondary));
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(56);
        let computedMetricNext = simd_insert_u64(BitUtils.toFloat64(std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void.ClassDescriptor), 1, Sexy_Delegate0.ClassDescriptor);
        Memory.writeInt64(allocatedBuffer, 32, zombie);
        Memory.writeInt32(allocatedBuffer, 40, 1);
        Memory.writeInt64(allocatedBuffer, 48, VictoryOutroModule.staticDescriptorPrimary);
        Memory.writeBlock128(allocatedBuffer, computedMetricNext);
        Memory.writeBlock128(allocatedBuffer + 16, simd_insert_u64(0.0, 0, VictoryOutroModule.staticDescriptorTertiary));
        localDataAlt = allocatedBuffer;
        Engine.executeHelperVariant608(workItemAlt, localDataNext);
        result = localDataAlt;
        if (localDataNext != result) {
            if (result == 0) {
                queryResultAux = Engine.executeHelperVariant424();
                Engine.executeHelperVariant433(queryResultAux, 2);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            queryResultAux = Engine.executeHelperVariant424();
            Engine.executeHelperVariant433(queryResultAux, 2);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            return queryResultExtra;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        queryResultAux = Engine.executeHelperVariant424();
        Engine.executeHelperVariant433(queryResultAux, 2);
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processVictoryOutroModuleStepVariant47(zombie, target, context) {
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = target;
        localDataAlt = 0;
        localData = 0;
        Engine.executeHelperVariant659(localDataAlt, localDataNext);
        let queryResult = Engine.executeHelperVariant657(zombie, localDataAlt, context);
        result = localDataAlt;
        workItem = queryResult;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        return workItem;
    }

    static processVictoryOutroModuleStepVariant48(zombie) {
        let computedMetric = 0;
        let queryResult = Engine.executeHelperVariant437(Memory.readInt64(VictoryOutroModule.staticDescriptorPrimary), zombie);
        computedMetric = queryResult;
        if (computedMetric != 0) {
            do {
                if ((Memory.readInt32(computedMetric, 20)) == 7) {
                    return 0;
                }
                computedMetric = computedMetric.hasCustomAnimRig;
            } while (computedMetric != 0);
        }
        return 1;
    }

    static processVictoryOutroModuleStepVariant49(zombie, outResult) {
        let queryResultNext = 0, computedMetric = 0, computedMetricNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 1;
        localDataAlt = 0;
        localData = 0;
        Engine.executeHelperVariant659(localDataAlt, localDataNext);
        let queryResult = Engine.executeHelperVariant657(zombie, localDataAlt, 1);
        result = localDataAlt;
        workItemNext = queryResult;
        if (result != 0) {
            localData = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        if (workItemNext != 0) {
            workItem = workItemNext + 56;
            if (workItem != outResult) {
                computedMetric = (((workItemNext.velocityX) & 1) != 0) ? workItemNext.maxBaseHealth : (workItem + 1);
                computedMetricNext = (((workItemNext.velocityX) & 1) == 0) ? ((workItemNext.velocityX) >> 1) : workItemNext.velocityZ;
                queryResultAlt = StringUtils.assign(outResult, computedMetric, computedMetricNext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processMarigoldStepSecondary(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Engine.executeHelperVariant664(zombie, entityWeakRef, context, duration);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processBoardStepVariant135(zombie) {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false;
        let targetX = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItem = 0, queryResultEighth = 0;
        let result = 0, computedMetric = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        enterBranchStep22 = false;
        enterBranchStep23 = false;
        while (true) {
            while (enterBranchStep23 || true) {
                enterBranchStep24 = Boolean(enterBranchStep23);
                if (enterBranchStep24 || (enterBranchStep22 || ((Memory.readUint8(result, 20)) != 0))) {
                    enterBranchStep23 = false;
                    enterBranchStep22 = false;
                    computedMetric = zombie.velocityX - zombie.prevPositionX;
                    if (computedMetric != 0) {
                        targetX = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + (computedMetric >> 3);
                        queryResultNinth = VictoryOutroModule.processBoardStepVariant136((zombie + 24), targetX);
                        result = queryResultNinth;
                        timeMgr = Memory.readInt64((zombie + 24) + 24);
                        resolvedEntity = zombie + 24;
                        computedMetricNext = Memory.readInt64((zombie + 24) + 32);
                        if (timeMgr != resolvedEntity.positionZ) {
                            do {
                                resolvedEntityNext = zombie.positionZ;
                                if (resolvedEntityNext != zombie.gridCol) {
                                    WeakRef.initEmpty(resolvedEntityNext);
                                    queryResultTenth = WeakRef.copyAssign(resolvedEntityNext, timeMgr);
                                    Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
                                    result = queryResultTenth;
                                } else {
                                    queryResultSlot11 = VictoryOutroModule.processMarigoldStepTertiary(resolvedEntity, timeMgr);
                                    result = queryResultSlot11;
                                }
                                timeMgr = timeMgr + 8;
                            } while (computedMetricNext != timeMgr);
                            timeMgr = zombie.prevPositionX;
                            resolvedEntity = zombie.velocityX;
                            if (resolvedEntity != timeMgr) {
                                do {
                                    queryResult = WeakRef.clear(resolvedEntity - 8);
                                    result = queryResult;
                                    resolvedEntity = resolvedEntity - 8;
                                } while (timeMgr != resolvedEntity);
                            }
                        }
                        Memory.writeInt64(zombie, 56, timeMgr);
                    }
                    return result;
                }
                timeMgr = zombie.positionX;
                computedMetricNext = zombie.positionZ;
                if (timeMgr != computedMetricNext) {
                    do {
                        resolvedEntity = WeakRef.resolve(timeMgr);
                        computedMetricAlt = Memory.readFloat32(zombie, 16);
                        shouldJumpStep14 = false;
                        if (resolvedEntity.positionX == 0.0) {
                            if (Memory.readFloat32(resolvedEntity, 20) <= computedMetricAlt) {
                                shouldJumpStep14 = true;
                            }
                        }
                        enterBranchStep15 = Boolean(shouldJumpStep14);
                        if (!enterBranchStep15) {
                        }
                        if (enterBranchStep15 || (Memory.readFloat32(resolvedEntity, 16) <= computedMetricAlt)) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            resolvedEntity.drawModuleBackground(Memory.readFloat32(zombie, 16));
                        }
                        queryResultNext = WeakRef.clear(entityWeakRefNext);
                        result = queryResultNext;
                        timeMgr = timeMgr + 8;
                    } while (computedMetricNext != timeMgr);
                    timeMgr = zombie.positionX;
                    computedMetricNext = zombie.positionZ;
                }
                shouldJumpStep16 = false;
                if (computedMetricNext == timeMgr) {
                    timeMgr = TimeManager.getInstance();
                    Memory.writeFloat32(zombie, 16, (timeMgr.deltaTime + Memory.readFloat32(zombie, 16)));
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    enterBranchStep22 = true;
                    continue;
                }
                break;
            }
            stepGuard: {
                if (timeMgr != computedMetricNext) {
                    do {
                        resolvedEntity = WeakRef.resolve(timeMgr);
                        queryResultAlt = resolvedEntity.updateModule(Memory.readFloat32(zombie, 16));
                        shouldJumpStep13 = false;
                        if ((queryResultAlt & 1) == 0) {
                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                            result = queryResultAux;
                            timeMgr = timeMgr + 8;
                            if (computedMetricNext != timeMgr) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                break stepGuard;
                            }
                        }
                    } while (shouldJumpStep13);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if ((resolvedEntity.positionY) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        Board.attachEffectToEntity(resolvedEntity);
                    }
                    queryResultExtra = WeakRef.clear(entityWeakRefNext);
                    result = queryResultExtra;
                }
            }
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            enterBranchStep10 = false;
            shouldJumpStep21 = false;
            while (true) {
                if (enterBranchStep10 || (timeMgr != computedMetricNext)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        resolvedEntity = timeMgr + 8;
                        shouldJumpThird = false;
                        shouldJumpEighth = false;
                    }
                    if (enterBranchStep11 || (resolvedEntity != computedMetricNext)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            shouldJumpSecond = false;
                            shouldJumpSeventh = false;
                        }
                        do {
                            if (!enterBranchStep12) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                queryResultFifth = resolvedEntityNext.updateModule(Memory.readFloat32(zombie, 16));
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if ((queryResultFifth & 1) != 0) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRefNext, entityWeakRef);
                                    isMatch = WeakRef.isNull(entityWeakRef);
                                    resolvedEntityNext = queryResultSixth;
                                    if ((isMatch & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultSeventh = WeakRef.getTableId(entityWeakRef);
                                        queryResultSlot12 = ObjectIdManager.getTable(resolvedEntityNext, queryResultSeventh);
                                        result = queryResultSlot12;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                            resolvedEntityNext = queryResultSlot13;
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                                queryResultSlot14 = WeakRef.assign(timeMgr, resolvedEntity);
                                result = queryResultSlot14;
                                timeMgr = timeMgr + 8;
                            }
                            enterBranchStep10 = false;
                            resolvedEntity = resolvedEntity + 8;
                        } while (computedMetricNext != resolvedEntity);
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                shouldJumpStep20 = false;
                if (!shouldJumpStep9) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        resolvedEntity = zombie.positionZ;
                    }
                    shouldJumpStep18 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep17 = false;
                        if (timeMgr == resolvedEntity) {
                            timeMgr = TimeManager.getInstance();
                            Memory.writeFloat32(zombie, 16, (timeMgr.deltaTime + Memory.readFloat32(zombie, 16)));
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (!skipSectionFifth) {
                            if (resolvedEntity != resolvedEntity) {
                                workItem = resolvedEntity;
                                resolvedEntity = resolvedEntity - (((resolvedEntity - timeMgr) >> 3) << 3);
                                resolvedEntityNext = ((workItem - timeMgr) >> 3) << 3;
                                do {
                                    queryResultSlot15 = WeakRef.assign(timeMgr, (timeMgr + resolvedEntityNext));
                                    result = queryResultSlot15;
                                    timeMgr = timeMgr + 8;
                                } while (resolvedEntity != timeMgr);
                                resolvedEntity = zombie.positionZ;
                            }
                        }
                        if (!skipSectionFifth) {
                            if (resolvedEntity != timeMgr) {
                                do {
                                    queryResultEighth = WeakRef.clear(resolvedEntity - 8);
                                    result = queryResultEighth;
                                    resolvedEntity = resolvedEntity - 8;
                                } while (timeMgr != resolvedEntity);
                            }
                        }
                        if (!skipSectionFifth) {
                            Memory.writeInt64(zombie, 32, timeMgr);
                        }
                        if (!skipSectionFifth) {
                            timeMgr = TimeManager.getInstance();
                        }
                        if (!skipSectionFifth) {
                            Memory.writeFloat32(zombie, 16, (timeMgr.deltaTime + Memory.readFloat32(zombie, 16)));
                        }
                        shouldJumpStep19 = false;
                        if (!skipSectionFifth) {
                            shouldJumpStep19 = true;
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                if (!skipSectionFifth) {
                    resolvedEntityNext = 0;
                }
                skipSectionFifth = false;
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntityNext.positionY) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntityNext);
                }
                queryResultSlot16 = WeakRef.clear(entityWeakRefNext);
                result = queryResultSlot16;
                enterBranchStep10 = true; continue;
                break;
            }
            if (shouldJumpStep21) {
                enterBranchStep23 = true;
                continue;
            }
            break;
        }
    }

    static processBoardStepVariant136(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRefNext = 0;
        result = zombie;
        workItem = target;
        entityWeakRef = Memory.readInt64(zombie);
        stepGuard: {
            if (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) < workItem) {
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItem << 3);
                result = allocatedBuffer;
                workItemNext = allocatedBuffer;
                workItemAlt = allocatedBuffer + (Memory.readInt64(zombie, 8) - entityWeakRef);
                workItemAux = Memory.readInt64(zombie, 8);
                workItemExtra = workItem << 3;
                entityWeakRefNext = allocatedBuffer + (Memory.readInt64(zombie, 8) - entityWeakRef);
                if ((workItemAux - entityWeakRef) != 0) {
                    do {
                        WeakRef.initEmpty(entityWeakRefNext - 8);
                        queryResult = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                        result = queryResult;
                        workItemAux = workItemAux - 8;
                        entityWeakRefNext = entityWeakRefNext - 8;
                    } while (entityWeakRef != workItemAux);
                    entityWeakRef = Memory.readInt64(zombie, 8);
                    workItemAux = Memory.readInt64(zombie);
                }
                Memory.writeInt64(zombie, entityWeakRefNext);
                Memory.writeInt64(zombie, 8, workItemAlt);
                Memory.writeInt64(zombie, 16, (workItemNext + workItemExtra));
                if (entityWeakRef != workItemAux) {
                    do {
                        queryResultNext = WeakRef.clear(entityWeakRef - 8);
                        result = queryResultNext;
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                if (workItemAux != 0) {
                    return Memory.release(workItemAux);
                }
            }
            return result;
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processMarigoldStepTertiary(zombie, target) {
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

}
