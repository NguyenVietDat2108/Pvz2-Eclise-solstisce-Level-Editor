/**
 * CannonMinigameModule extends LevelModule
 * Hierarchy: CannonMinigameModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class CannonMinigameModule extends LevelModule {
    constructor() {
        super();
        this.state = null;
        this.lanes = [];
        this.zombiesKilledSinceLastUpdate = [];
        this.score = null;
        this.zombiesSpawned = null;
        this.zombiesKilled = null;
        this.scoreDisplay = null;
        this.minScoreDisplay = null;
        this.lastScoreChangeTime = null;
        this.scoreBounceScale = null;
        this.displayedScore = null;
        this.outroStartTime = null;
        this.outroEndTime = null;
        this.rewardCoinSpewTimeline = {"m_currTime": 0.0, "m_events": []};
        this.outroScoreValue = null;
        this.outroScorePosition = {"m_initialValue": {"x": 0.0, "y": 0.0, "z": 0.0}, "m_keyFrames": []};
        this.outroMinScorePosition = {"m_initialValue": {"x": 0.0, "y": 0.0, "z": 0.0}, "m_keyFrames": []};
        this.playerLost = null;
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
    }

    getRtClass() {
        if (!CannonMinigameModule._cachedRtClass) {
            CannonMinigameModule._cachedRtClass = RtClass.create("CannonMinigameModule", LevelModule.getStaticClass());
            CannonMinigameModule.registerReflection();
        }
        return CannonMinigameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = CannonMinigameModule.ClassDescriptor;
        result = this.cachedHandleSlot10;
        if (result != 0) {
            this.cachedHandleSlot11 = result;
            Memory.release(result);
        }
        result = this.cachedHandleEighth;
        if (result != 0) {
            this.cachedHandleSlot9 = result;
            Memory.release(result);
        }
        result = this.cachedHandleSixth;
        if (result != 0) {
            this.cachedHandleSeventh = result;
            Memory.release(result);
        }
        CannonMinigameModule.processCannonMinigameModuleStepSecondary(this.cachedHandleTertiary);
        entityWeakRef = this.cachedHandleTertiary;
        workItemAlt = this.cachedHandleFourth;
        workItemAux = this.cachedHandleFifth;
        if (workItemAlt != workItemAux) {
            do {
                Memory.release(Memory.readInt64(workItemAlt));
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
            workItem = this.cachedHandleFifth;
            workItemNext = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                this.cachedHandleFifth = workItem + ((~((workItem - 8) - workItemNext)) & 18446744073709551608);
            }
        }
        result = Memory.readInt64(entityWeakRef);
        if (result != 0) {
            Memory.release(result);
        }
        WeakRef.clear(this.minScoreDisplay);
        WeakRef.clear(this.scoreDisplay);
        workItemAlt = this.zombiesKilledSinceLastUpdate;
        if (workItemAlt != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItemAlt) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemAlt != entityWeakRef);
                result = this.zombiesKilledSinceLastUpdate;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                CannonMinigameModule.processCannonMinigameModuleStepFifth(this.lanes);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        CannonMinigameModule.processCannonMinigameModuleStepFifth(this.lanes);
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
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, computedMetricAlt = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot14 + 104, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataNext = CannonMinigameModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 136);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot14;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 136, (Memory.readInt64(result, 136) + 48));
        } else {
            Engine.executeHelperVariant45((result + 128), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorTertiary));
        localDataSlot16 = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 168);
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot16 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot16 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot17);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), localDataSlot16);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorFourth));
        localDataSlot14 = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot14 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot14 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot15);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataSlot14);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot11, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorFifth));
        localDataTenth = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot13);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataTenth);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorEntry6));
        localDataSeventh = computedMetricNext + 16;
        result = queryResultExtra;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultExtra, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(computedMetric, 40, localDataNinth);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataSeventh);
        }
        let queryResultFifth = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorEntry7));
        localDataSlot12 = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataSixth = CannonMinigameModule.staticDescriptorEntry8;
        result = queryResultFifth;
        workItem = Memory.readInt64(queryResultFifth, 584);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 584) != Memory.readInt64(result, 592)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(workItem, 40, localDataSixth);
            Memory.writeInt64(result, 584, (Memory.readInt64(result, 584) + 48));
        } else {
            Engine.executeHelperVariant63((result + 576), localDataSlot12);
        }
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorEntry9));
        localDataAlt = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataFifth = CannonMinigameModule.staticDescriptorEntry10;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataAlt);
        localDataExtra = 1;
        localDataAux = this;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorEntry11));
        localDataAlt = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataFifth = CannonMinigameModule.staticDescriptorEntry12;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot106, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CannonMinigameModule.staticDescriptorEntry13));
        localDataAlt = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataFifth = CannonMinigameModule.staticDescriptorEntry12;
        let queryResultSixth = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataAlt);
        return queryResultSixth;
    }

    registerModuleListeners() {
        return;
    }

    handleVirtualGameObjectStepFourth() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = this.processCannonMinigameModuleStepSixth();
        result = queryResult;
        workItem = this.lanes;
        if (this.cachedHandle != workItem) {
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = 14757395258967641293;
            do {
                queryResultNext = CannonMinigameModule.processCannonMinigameModuleStepEighth(workItem + workItemNext);
                result = queryResultNext;
                workItem = this.lanes;
                workItemNext = workItemNext + 80;
                workItemAlt = workItemAlt + 1;
            } while ((((this.cachedHandle - workItem) >> 4) * workItemAux) > workItemAlt);
        }
        return result;
    }

    drawModuleForeground() {
        let result = 0, timeMgr = 0;
        let queryResult = this.processCannonMinigameModuleStepSixth();
        this.state = 0;
        this.displayedScore = 0;
        this.score = 0;
        this.zombiesKilled = 0;
        this.playerLost = 0;
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.outroStartTime = simd_splat_gpr(Number.MAX_VALUE);
        this.lastScoreChangeTime = BitUtils.toInt32Bits(timeMgr.curTime);
        return simd_splat_gpr(Number.MAX_VALUE);
    }

    static processCannonMinigameModuleStep(zombie, target) {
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

    static processCannonMinigameModuleStepSecondary(zombie) {
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, workItemFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        stepGuard: {
            if (Memory.readInt64(result, 16) != Memory.readInt64(result, 8)) {
                computedMetric = (((zombie.positionZ) >> 2) * (5270498306774157605)) >> 64;
                computedMetricNext = (((zombie.gridCol + zombie.positionZ) >> 2) * (5270498306774157605)) >> 64;
                computedMetricAlt = Memory.readInt64(workItem + ((computedMetric >> 1) << 3)) + ((zombie.positionZ - ((computedMetric >> 1) * 28)) * 144);
                computedMetricAux = Memory.readInt64(workItem + ((computedMetricNext >> 1) << 3)) + (((zombie.gridCol + zombie.positionZ) - ((computedMetricNext >> 1) * 28)) * 144);
                workItemAlt = computedMetric >> 1;
                workItemAux = zombie + 40;
                workItemExtra = computedMetricAux;
                entityWeakRef = computedMetricAlt;
                if (workItemExtra == entityWeakRef) break stepGuard;
                workItemFifth = workItem + (workItemAlt << 3);
                do {
                    if (((entityWeakRef.velocityZ) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef, 80));
                    }
                    queryResult = WeakRef.clear(entityWeakRef + 56);
                    result = queryResult;
                    entityWeakRef = entityWeakRef + 144;
                    if ((entityWeakRef - Memory.readInt64(workItemFifth)) == 4032) {
                        entityWeakRef = Memory.readInt64(workItemFifth, 8);
                        workItemFifth = workItemFifth + 8;
                    }
                } while (workItemExtra != entityWeakRef);
                workItem = Memory.readInt64(zombie, 8);
                workItemNext = Memory.readInt64(zombie, 16);
            } else {
                workItemAux = zombie + 40;
            }
        }
        Memory.writeInt64(workItemAux, 0);
        workItemNext = (workItemNext - workItem) >> 3;
        if (workItemNext >= 3) {
            do {
                queryResultNext = Memory.release(Memory.readInt64(workItem));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                result = queryResultNext;
                workItem = Memory.readInt64(zombie, 8) + 8;
                workItemNext = (Memory.readInt64(zombie, 16) - (Memory.readInt64(zombie, 8) + 8)) >> 3;
            } while (((Memory.readInt64(zombie, 16) - workItem) >> 3) > 2);
        }
        if (workItemNext != 2) {
            if (workItemNext != 1) {
                return result;
            }
            workItem = 14;
            Memory.writeInt64(zombie, 32, workItem);
            return result;
        }
        workItem = 28;
        Memory.writeInt64(zombie, 32, workItem);
        return result;
    }

    static processCannonMinigameModuleStepTertiary(zombie, target) {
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

    static processCannonMinigameModuleStepFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TargetListEntry", 16);
        }
    }

    static processCannonMinigameModuleStepFifth(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemNext = Memory.readInt64(zombie, 8);
            if (workItemNext == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                workItemAlt = workItemNext - 80;
                workItemAux = Memory.readInt64(workItemNext - 32);
                if (workItemAux != 0) {
                    entityWeakRef = Memory.readInt64(workItemNext - 24);
                    if (entityWeakRef != workItemAux) {
                        do {
                            WeakRef.clear(entityWeakRef - 16);
                            entityWeakRef = entityWeakRef - 16;
                        } while (workItemAux != entityWeakRef);
                        result = Memory.readInt64(workItemNext - 32);
                    } else {
                        result = workItemAux;
                    }
                    Memory.writeInt64(workItemNext - 24, workItemAux);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemNext - 56);
                if (result != 0) {
                    Memory.writeInt64(workItemNext - 48, result);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemAlt);
                if (result != 0) {
                    Memory.writeInt64(workItemNext - 72, result);
                    Memory.release(result);
                }
                workItemNext = workItemAlt;
            } while (workItemNext != workItem);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    processCannonMinigameModuleStepSixth() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        let computedMetric = ((Memory.readInt64(this.lanes + 8) - Memory.readInt64(this.lanes)) >> 4) * 14757395258967641293;
        result = queryResult;
        workItemAux = this.lanes;
        workItemExtra = queryResult;
        if (computedMetric != ((Memory.readInt64(CannonMinigameModule.staticDescriptorPrimary + 8) - Memory.readInt64(CannonMinigameModule.staticDescriptorPrimary)) >> 4)) {
            queryResultNext = this.processCannonMinigameModuleStepSeventh();
            result = queryResultNext;
        }
        workItem = Memory.readInt64(workItemExtra, 136);
        workItemNext = Memory.readInt64(workItemExtra, 144);
        if (workItemNext != workItem) {
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 0;
            workItemEighth = 12297829382473034411;
            do {
                result = this.classDescriptor + workItemFifth;
                workItemAlt = workItem + workItemSixth;
                if (workItemAlt != result) {
                    queryResultAlt = CannonMinigameModule.processCannonMinigameModuleStepVariant10(result, Memory.readInt64(workItemAlt), Memory.readInt64(workItemAlt, 8));
                    result = queryResultAlt;
                    workItem = Memory.readInt64(workItemExtra, 136);
                    workItemNext = Memory.readInt64(workItemExtra, 144);
                }
                workItemFifth = workItemFifth + 80;
                workItemSixth = workItemSixth + 24;
                workItemSeventh = workItemSeventh + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemEighth) > workItemSeventh);
        }
        return result;
    }

    static processCannonMinigameModuleStepSeventh(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, entityWeakRef = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = target;
        workItemNext = Memory.readInt64(zombie);
        computedMetric = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 14757395258967641293;
        workItemAlt = Memory.readInt64(zombie, 8);
        if ((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * 14757395258967641293) < workItem) {
            return CannonMinigameModule.processCannonMinigameModuleStepVariant9(zombie, (workItem - computedMetric));
        }
        if ((workItemFifth & 6) == 2) {
            computedMetricNext = workItemNext + (workItem * 80);
            if (computedMetricNext != workItemAlt) {
                do {
                    workItemAux = workItemAlt - 80;
                    workItemExtra = Memory.readInt64(workItemAlt - 32);
                    if (workItemExtra != 0) {
                        entityWeakRef = Memory.readInt64(workItemAlt - 24);
                        if (entityWeakRef != workItemExtra) {
                            do {
                                WeakRef.clear(entityWeakRef - 16);
                                entityWeakRef = entityWeakRef - 16;
                            } while (workItemExtra != entityWeakRef);
                            result = Memory.readInt64(workItemAlt - 32);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAlt - 24, workItemExtra);
                        Memory.release(result);
                    }
                    result = Memory.readInt64(workItemAlt - 56);
                    if (result != 0) {
                        Memory.writeInt64(workItemAlt - 48, result);
                        Memory.release(result);
                    }
                    result = Memory.readInt64(workItemAux);
                    if (result != 0) {
                        Memory.writeInt64(workItemAlt - 72, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItemAlt = workItemAux;
                } while (workItemAlt != computedMetricNext);
            }
            Memory.writeInt64(zombie, 8, computedMetricNext);
        }
        return result;
    }

    static processCannonMinigameModuleStepEighth(zombie) {
        let computedMetricEighth = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, queryResult = 0, targetX = 0, queryResultNext = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        CannonMinigameModule.processCannonMinigameModuleStepVariant11(localDataAux);
        computedMetricNext = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) != computedMetricNext) {
            workItem = 0;
            workItemNext = 0;
            do {
                CannonMinigameModule.processCannonMinigameModuleStepVariant12(localDataAux, Memory.readFloat32(computedMetricNext + workItem), Memory.readFloat32((computedMetricNext + workItem) + 4));
                computedMetricNext = Memory.readInt64(zombie);
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
            } while (((Memory.readInt64(zombie, 8) - computedMetricNext) >> 3) > workItemNext);
        }
        CannonMinigameModule.processCannonMinigameModuleStepVariant17(localDataAux, 0);
        Memory.writeInt64(zombie, 32, zombie.positionX);
        workItem = zombie + 24;
        if (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) >= 2) {
            localDataAlt = 0;
            computedMetricEighth = CannonMinigameModule.processCannonMinigameModuleStepVariant14(localDataAux, 0.0);
            queryResultAlt = CannonMinigameModule.processCannonMinigameModuleStepVariant15(localDataAux, Memory.readFloat32(localDataAlt));
            Memory.writeFloat32(localDataSeventh, computedMetricEighth);
            Memory.writeFloat32(localDataNinth, queryResultAlt);
            computedMetricNext = zombie.positionZ;
            computedMetricSixth = computedMetricEighth;
            elapsedDuration = queryResultAlt;
            if (computedMetricNext < (zombie.gridCol)) {
                Memory.writeInt64(computedMetricNext, localDataSeventh);
                Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
            } else {
                CannonMinigameModule.processCannonMinigameModuleStepTertiary(workItem, localDataSeventh);
            }
            computedMetricExtra = 10.0;
            computedMetricFifth = 0.0;
            do {
                queryResultAux = CannonMinigameModule.processCannonMinigameModuleStepVariant13(localDataAux, localDataNext, localData, localDataAlt, 1, computedMetricSeventh);
                shouldJumpSecond = false;
                if ((queryResultAux & 1) != 0) {
                    computedMetric = ((Memory.readFloat32(localDataNext) - computedMetricAlt) * (Memory.readFloat32(localDataNext) - computedMetricAlt)) + ((Memory.readFloat32(localData) - computedMetricAux) * (Memory.readFloat32(localData) - computedMetricAux));
                    computedMetricFifth = Math.sqrt(computedMetric);
                    if (StreamRuntime.flushOverflow(computedMetricFifth, computedMetricFifth)) {
                        queryResult = Math.sqrt();
                        elapsedDurationNext = queryResult;
                    }
                    Memory.writeFloat32(localDataSeventh, Memory.readFloat32(localDataNext));
                    Memory.writeFloat32(localDataNinth, Memory.readFloat32(localData));
                    computedMetricNext = zombie.positionZ;
                    computedMetricAlt = Memory.readFloat32(localDataNext);
                    computedMetricAux = Memory.readFloat32(localData);
                    shouldJumpFirst = false;
                    if (computedMetricNext < (zombie.gridCol)) {
                        Memory.writeInt64(computedMetricNext, localDataSeventh);
                        Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        CannonMinigameModule.processCannonMinigameModuleStepTertiary(workItem, localDataSeventh);
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
            targetX = ((zombie.positionZ - zombie.positionX) >> 3) - 2;
            Memory.writeFloat32(zombie, 72, (computedMetricFifth + (targetX * computedMetricExtra)));
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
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
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processCannonMinigameModuleStepVariant9(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let workItem = 0, allocatedBuffer = 0, workItemNext = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetricSixth = 0;
        let computedMetricSeventh = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 4) * 14757395258967641293;
        result = Memory.readInt64(zombie, 8);
        computedMetricNext = Memory.readInt64(zombie, 16);
        computedMetricAlt = 14757395258967641293;
        workItemExtra = target;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if (computedMetricSeventh < workItemExtra) {
                workItemAlt = zombie + 16;
                workItem = computedMetricAlt;
                computedMetricAlt = (((result - Memory.readInt64(zombie)) >> 4) * computedMetricAlt) + target;
                workItemAux = Memory.readInt64(zombie);
                computedMetricAux = ((result - Memory.readInt64(zombie)) >> 4) * workItem;
                computedMetricFifth = 230584300921369395;
                if (computedMetricAlt > computedMetricFifth) break stepGuard;
                computedMetricNext = ((computedMetricNext - workItemAux) >> 4) * 14757395258967641293;
                if (computedMetricNext >= (115292150460684697)) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    localDataNext = 0;
                    localDataAlt = workItemAlt;
                    workItemFifth = computedMetric + 24;
                    computedMetricFifth = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
                    if (computedMetricFifth != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        result = 0;
                    }
                }
            } else {
                do {
                    Memory.fill(result, 0, 76);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 80));
                    result = Memory.readInt64(zombie, 8) + 80;
                    workItemExtra = workItemExtra - 1;
                } while (workItemExtra != 0);
                return result;
                localDataNext = 0;
                localDataAlt = workItemAlt;
                workItemFifth = computedMetric + 24;
                allocatedBuffer = Memory.allocate((computedMetricFifth + (computedMetricFifth << 2)) << 4);
                result = allocatedBuffer;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    localData = result;
                    computedMetricSixth = result + (computedMetricAux * 80);
                    workItemNext = computedMetricAux;
                    computedMetricAux = result + (computedMetricAux * 80);
                    computedMetricExtra = result + (workItemNext * 80);
                    computedMetricFifth = (result + (workItemNext * 80)) + (target * 80);
                    do {
                        Memory.fill(computedMetricAux, 0, 76);
                        workItemExtra = workItemExtra - 1;
                        computedMetricAux = computedMetricAux + 80;
                    } while (workItemExtra != 0);
                    workItemAlt = Memory.readInt64(zombie);
                    computedMetricNext = Memory.readInt64(zombie, 8);
                    if (computedMetricNext != workItemAlt) {
                        do {
                            Memory.writeInt64(computedMetricExtra - 72, 0);
                            Memory.writeInt64(computedMetricExtra - 64, 0);
                            Memory.writeInt64(computedMetricExtra - 80, 0);
                            Memory.writeBlock128(computedMetricExtra - 80, Memory.readBlock128(computedMetricNext - 80));
                            Memory.writeInt64(computedMetricExtra - 64, Memory.readInt64((computedMetricNext - 80) + 16));
                            Memory.writeInt64((computedMetricNext - 80) + 8, 0);
                            Memory.writeInt64((computedMetricNext - 80) + 16, 0);
                            Memory.writeInt64((computedMetricNext - 80), 0);
                            Memory.writeInt64(computedMetricExtra - 48, 0);
                            Memory.writeInt64(computedMetricExtra - 40, 0);
                            Memory.writeInt64(computedMetricExtra - 56, 0);
                            Memory.writeBlock128(computedMetricExtra - 56, Memory.readBlock128((computedMetricNext - 80) + 24));
                            Memory.writeInt64(computedMetricExtra - 40, Memory.readInt64((computedMetricNext - 80) + 40));
                            Memory.writeInt64((computedMetricNext - 80) + 32, 0);
                            Memory.writeInt64((computedMetricNext - 80) + 40, 0);
                            Memory.writeInt64((computedMetricNext - 80) + 24, 0);
                            Memory.writeInt64(computedMetricExtra - 24, 0);
                            Memory.writeInt64(computedMetricExtra - 16, 0);
                            Memory.writeInt64(computedMetricExtra - 32, 0);
                            Memory.writeBlock128(computedMetricExtra - 32, Memory.readBlock128((computedMetricNext - 80) + 48));
                            Memory.writeInt64(computedMetricExtra - 16, Memory.readInt64((computedMetricNext - 80) + 64));
                            Memory.writeInt64((computedMetricNext - 80) + 56, 0);
                            Memory.writeInt64((computedMetricNext - 80) + 64, 0);
                            Memory.writeInt64((computedMetricNext - 80) + 48, 0);
                            Memory.writeInt32(computedMetricExtra - 8, (Memory.readInt32((computedMetricNext - 80) + 72)));
                            computedMetricNext = computedMetricNext - 80;
                            computedMetricExtra = computedMetricSixth - 80;
                        } while (workItemAlt != computedMetricNext);
                        workItemAlt = Memory.readInt64(zombie);
                        computedMetricNext = Memory.readInt64(zombie, 8);
                        Memory.writeInt64(zombie, computedMetricExtra);
                        Memory.writeInt64(zombie, 8, computedMetricFifth);
                        computedMetricSixth = workItemAlt;
                        Memory.writeInt64(zombie, 16, Memory.readInt64(workItemFifth));
                        Memory.writeInt64(workItemFifth, Memory.readInt64(zombie, 16));
                        localData = workItemAlt;
                        queryResult = Engine.executeHelperVariant224(computedMetric);
                        return queryResult;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricFifth);
                    computedMetricSixth = workItemAlt;
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemFifth));
                    Memory.writeInt64(workItemFifth, Memory.readInt64(zombie, 16));
                    localData = workItemAlt;
                    queryResult = Engine.executeHelperVariant224(computedMetric);
                    return queryResult;
                }
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCannonMinigameModuleStepVariant10(zombie, target, context) {
        let workItemEighth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = target;
        workItemAlt = context - target;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = context;
        workItemSixth = (context - target) >> 3;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemExtra - workItemNext) >> 3) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(zombie, 8, workItemAux);
                        Memory.release(workItemAux);
                        Memory.writeInt64(zombie, 0);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        workItem = 0;
                    }
                    if ((workItemSixth >> 61) == 0) {
                        if ((workItem >> 3) > (1152921504606846974)) break stepGuard;
                        workItem = workItem >> 2;
                        if (workItem < workItemSixth) break stepGuardSecond;
                        workItemSixth = workItem;
                        if ((workItemSixth >> 61) == 0) break stepGuardSecond;
                    }
                    RuntimeError.throwLengthError(zombie);
                }
                workItemEighth = (workItemSixth > ((Memory.readInt64(zombie, 8) - workItemAux) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                workItemAlt = workItemEighth;
                workItemFifth = workItemEighth - target;
                workItemSeventh = (Memory.readInt64(zombie, 8) - workItemAux) >> 3;
                if ((workItemAlt - target) != 0) {
                    queryResult = Memory.move(workItemAux, target, workItemFifth);
                    result = queryResult;
                }
                if (workItemSixth > workItemSeventh) {
                    workItemNext = context - workItemAlt;
                    if (workItemNext < 1) {
                        return result;
                    }
                    queryResultNext = Memory.copy(Memory.readInt64(zombie, 8), workItemAlt, workItemNext);
                    result = queryResultNext;
                    workItem = Memory.readInt64(zombie, 8) + workItemNext;
                    Memory.writeInt64(zombie, 8, workItem);
                    return result;
                }
                workItem = workItemAux + ((workItemFifth >> 3) << 3);
                Memory.writeInt64(zombie, 8, workItem);
                return result;
            }
            workItemSixth = 2305843009213693951;
        }
        let allocatedBuffer = Memory.allocate(workItemSixth << 3);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSixth << 3)));
        result = allocatedBuffer;
        workItemAux = allocatedBuffer;
        if (workItemAlt >= 1) {
            queryResultAlt = Memory.copy(workItemAux, target, workItemAlt);
            result = queryResultAlt;
            workItem = workItemAux + workItemAlt;
            Memory.writeInt64(zombie, 8, workItem);
            return result;
        }
        return result;
    }

    static processCannonMinigameModuleStepVariant11(zombie) {
        let queryResult = Memory.fill(zombie, 0, 120);
        return queryResult;
    }

    static processCannonMinigameModuleStepVariant12(zombie, duration, targetX) {
        let queryResult = 0, queryResultNext = 0, computedMetricAlt = 0;
        let result = 0, computedMetric = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(localData, targetX);
        Memory.writeFloat32(localDataNext, duration);
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 8);
        computedMetricNext = duration;
        if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
            Memory.writeFloat32(computedMetric, computedMetricNext);
            Memory.writeInt64(zombie, 8, (computedMetric + 4));
        } else {
            queryResult = CannonMinigameModule.processCannonMinigameModuleStepFourth(zombie, localDataNext);
            result = queryResult;
        }
        computedMetric = zombie.positionZ;
        if (computedMetric != zombie.gridCol) {
            Memory.writeInt32(computedMetric, localData);
            Memory.writeInt64(zombie, 32, (computedMetric + 4));
        } else {
            queryResultNext = CannonMinigameModule.processCannonMinigameModuleStepFourth((zombie + 24), computedMetricAlt);
            result = queryResultNext;
        }
        return result;
    }

    static processCannonMinigameModuleStepVariant13(zombie, target, context, options, duration) {
        let healthThresholdFifth = 0, healthThresholdSixth = 0, healthThresholdSeventh = 0, computedMetricSlot32 = 0, healthThresholdEighth = 0, computedMetricSlot33 = 0, workItemSlot15 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false;
        let workItem = 0, healthThreshold = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, healthThresholdNext = 0, computedMetricAux = 0, healthThresholdAlt = 0, computedMetricExtra = 0, workItemExtra = 0, workItemFifth = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, healthThresholdAux = 0, workItemTenth = 0, computedMetricSlot23 = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let computedMetricSlot24 = 0.0, computedMetricSlot25 = 0.0, computedMetricSlot26 = 0.0, computedMetricSlot27 = 0.0, healthThresholdExtra = 0.0, computedMetricSlot28 = 0.0, computedMetricSlot29 = 0.0, computedMetricSlot30 = 0.0, computedMetricSlot31 = 0.0;
        result = zombie;
        workItemSixth = target;
        workItemSeventh = context;
        workItemEighth = options;
        workItemNinth = workItemSlot14;
        workItemTenth = Math.floor(Memory.readFloat32(options));
        computedMetricSlot24 = duration;
        computedMetricSlot25 = Memory.readFloat32(options);
        shouldJumpFirst = false;
        if (((Math.floor(Memory.readFloat32(workItemEighth))) & BitUtils.bitMask(31)) == 0) {
            healthThresholdAux = Memory.readInt64(result, 8) - Memory.readInt64(result);
            workItemSlot11 = (Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2;
            if (((healthThresholdAux >> 2) - 1) <= (workItemTenth)) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                workItem = (((healthThresholdAux >> 2) - 1) > (workItemTenth)) ? (workItemTenth) : ((healthThresholdAux >> 2) - 2);
                computedMetricSlot29 = (((healthThresholdAux >> 2) - 1) > (workItemTenth)) ? computedMetricSlot25 : ((healthThresholdAux >> 2) - 1);
                healthThreshold = Memory.readFloat32((result.maxBaseHealth) + (((workItem << 2) << 32) >> 30));
                computedMetric = Memory.readFloat32((result.facingDirection) + (((workItem << 2) << 32) >> 30));
                computedMetricNext = Memory.readFloat32((result.prevPositionX) + (workItemTenth << 2)) * 100.0;
                workItemNext = (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 32) >> 30;
                workItemAlt = (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 32) >> 30;
                computedMetricAlt = (computedMetricSlot29 - workItem) * ((computedMetricSlot29 - workItem) * (computedMetricSlot29 - workItem));
                workItemAux = (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 32) >> 30;
                healthThresholdNext = Memory.readFloat32((result.maxBaseHealth) + workItemNext) * ((computedMetricSlot29 - workItem) * (computedMetricSlot29 - workItem));
                computedMetricAux = Memory.readFloat32((result.facingDirection) + workItemNext) * ((computedMetricSlot29 - workItem) * (computedMetricSlot29 - workItem));
                healthThresholdAlt = Memory.readFloat32((result.maxBaseHealth) + workItemAlt) * (computedMetricSlot29 - workItem);
                computedMetricExtra = Memory.readFloat32((result.facingDirection) + workItemAlt) * (computedMetricSlot29 - workItem);
                workItemExtra = healthThresholdAux;
                healthThresholdAux = result.maxBaseHealth;
                computedMetricSlot23 = result.facingDirection;
                workItemFifth = workItemSlot11;
                workItemSlot11 = (workItemExtra >> 2) - 1;
                workItemSlot12 = (workItemExtra >> 2) - 2;
                computedMetricSlot24 = computedMetricSlot24 * computedMetricSlot24;
                computedMetricSlot26 = (workItemExtra >> 2) - 1;
                computedMetricSlot27 = workItemNinth / computedMetricNext;
                healthThresholdExtra = Memory.readFloat32((result.maxBaseHealth) + workItemAux) + (healthThresholdAlt + (healthThresholdNext + (healthThreshold * computedMetricAlt)));
                computedMetricSlot28 = Memory.readFloat32((result.facingDirection) + workItemAux) + (computedMetricExtra + (computedMetricAux + (computedMetric * computedMetricAlt)));
                computedMetricSlot29 = workItemFifth - 1;
                do {
                    workItemTenth = Math.floor(computedMetricSlot27 + computedMetricSlot25);
                    computedMetricSlot25 = computedMetricSlot27 + computedMetricSlot25;
                    computedMetricSlot30 = 0.0;
                    if ((workItemTenth & BitUtils.bitMask(31)) == 0) {
                        computedMetricSlot31 = ((workItemSlot11) > (workItemTenth)) ? computedMetricSlot25 : computedMetricSlot26;
                        workItemSlot13 = ((workItemSlot11) > (workItemTenth)) ? (workItemTenth) : (workItemSlot12);
                    } else {
                        workItemSlot13 = 0;
                        computedMetricSlot31 = 0.0;
                    }
                    computedMetricFifth = Memory.readFloat32(healthThresholdAux + (((1 & ~4294967292) | ((workItemSlot13 & 1073741823) << 2)) << 2));
                    computedMetricSixth = Memory.readFloat32(healthThresholdAux + (((2 & ~4294967292) | ((workItemSlot13 & 1073741823) << 2)) << 2));
                    computedMetricSeventh = Memory.readFloat32(healthThresholdAux + (((3 & ~4294967292) | ((workItemSlot13 & 1073741823) << 2)) << 2));
                    computedMetricEighth = (computedMetricSlot31 - workItemSlot13) * ((computedMetricSlot31 - workItemSlot13) * (computedMetricSlot31 - workItemSlot13));
                    computedMetricNinth = ((computedMetricSlot31 - workItemSlot13) * (computedMetricSlot31 - workItemSlot13)) * computedMetricFifth;
                    computedMetricTenth = computedMetricNinth + (Memory.readFloat32(healthThresholdAux + (((workItemSlot13) << 2) << 2)) * computedMetricEighth);
                    computedMetricSlot31 = computedMetricSeventh + (((computedMetricSlot31 - workItemSlot13) * computedMetricSixth) + computedMetricTenth);
                    if (((workItemTenth) & BitUtils.bitMask(31)) == 0) {
                        computedMetricSlot30 = ((workItemSlot11) > (workItemTenth)) ? computedMetricSlot25 : computedMetricSlot26;
                        workItemTenth = ((workItemSlot11) > (workItemTenth)) ? (workItemTenth) : (workItemSlot12);
                    } else {
                        workItemTenth = 0;
                    }
                    computedMetricSlot11 = Memory.readFloat32(computedMetricSlot23 + (((1 & ~4294967292) | ((workItemTenth & 1073741823) << 2)) << 2));
                    computedMetricSlot12 = Memory.readFloat32(computedMetricSlot23 + (((2 & ~4294967292) | ((workItemTenth & 1073741823) << 2)) << 2));
                    computedMetricSlot13 = (computedMetricSlot30 - workItemTenth) * ((computedMetricSlot30 - workItemTenth) * (computedMetricSlot30 - workItemTenth));
                    computedMetricSlot14 = Memory.readFloat32(computedMetricSlot23 + (((3 & ~4294967292) | ((workItemTenth & 1073741823) << 2)) << 2));
                    computedMetricSlot15 = (((computedMetricSlot30 - workItemTenth) * (computedMetricSlot30 - workItemTenth)) * computedMetricSlot11) + (Memory.readFloat32(computedMetricSlot23 + (((workItemTenth) << 2) << 2)) * computedMetricSlot13);
                    computedMetricSlot16 = ((computedMetricSlot14 + (((computedMetricSlot30 - workItemTenth) * computedMetricSlot12) + computedMetricSlot15)) - computedMetricSlot28) * ((computedMetricSlot14 + (((computedMetricSlot30 - workItemTenth) * computedMetricSlot12) + computedMetricSlot15)) - computedMetricSlot28);
                    computedMetricSlot30 = computedMetricSlot14 + (((computedMetricSlot30 - workItemTenth) * computedMetricSlot12) + computedMetricSlot15);
                    shouldJumpFourth = false;
                    if ((((computedMetricSlot31 - healthThresholdExtra) * (computedMetricSlot31 - healthThresholdExtra)) + computedMetricSlot16) < computedMetricSlot24) {
                        if (computedMetricSlot25 <= computedMetricSlot29) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
                Memory.writeFloat32(workItemSixth, computedMetricSlot31);
                Memory.writeFloat32(workItemSeventh, computedMetricSlot30);
                Memory.writeFloat32(workItemEighth, computedMetricSlot25);
                return 1;
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        if (!skipSectionSecond) {
            workItemTenth = 0;
        }
        if (!skipSectionSecond) {
            computedMetricSlot25 = 0.0;
        }
        repeatStep3: while (true) {
            if (!skipSectionSecond) {
                healthThresholdFifth = Memory.readFloat32((result.maxBaseHealth) + (((workItemTenth) << 2) << 2));
            }
            if (!skipSectionSecond) {
                healthThresholdSixth = Memory.readFloat32((result.maxBaseHealth) + (((1 & ~4294967292) | ((workItemTenth & 1073741823) << 2)) << 2));
            }
            if (!skipSectionSecond) {
                healthThresholdSeventh = Memory.readFloat32((result.maxBaseHealth) + (((2 & ~4294967292) | ((workItemTenth & 1073741823) << 2)) << 2));
            }
            if (!skipSectionSecond) {
                computedMetricSlot32 = (computedMetricSlot25 - workItemTenth) * ((computedMetricSlot25 - workItemTenth) * (computedMetricSlot25 - workItemTenth));
            }
            if (!skipSectionSecond) {
                healthThresholdEighth = Memory.readFloat32((result.maxBaseHealth) + (((3 & ~4294967292) | ((workItemTenth & 1073741823) << 2)) << 2));
            }
            if (!skipSectionSecond) {
                computedMetricSlot33 = (healthThresholdFifth * computedMetricSlot32) + (((computedMetricSlot25 - workItemTenth) * (computedMetricSlot25 - workItemTenth)) * healthThresholdSixth);
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(workItemSixth, (healthThresholdEighth + (computedMetricSlot33 + ((computedMetricSlot25 - workItemTenth) * healthThresholdSeventh))));
            }
            if (!skipSectionSecond) {
                workItemTenth = 2;
            }
            if (!skipSectionSecond) {
                computedMetricSlot23 = 1;
            }
            if (!skipSectionSecond) {
                workItemSlot11 = 3;
            }
            if (!skipSectionSecond) {
                workItemSlot12 = Math.floor(Memory.readFloat32(workItemEighth));
            }
            if (!skipSectionSecond) {
                computedMetricSlot24 = Memory.readFloat32(workItemEighth);
            }
            if (!skipSectionSecond) {
                if ((workItemSlot12 & BitUtils.bitMask(31)) == 0) {
                    healthThresholdAux = (Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2;
                    workItemSlot13 = ((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) - 1;
                    if ((healthThresholdAux - 1) > (workItemSlot12)) {
                        computedMetricSlot17 = Memory.readFloat32((result.facingDirection) + (((workItemSlot12) << 2) << 2));
                        computedMetricSlot18 = Memory.readFloat32((result.facingDirection) + (((computedMetricSlot23 & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
                        computedMetricSlot19 = Memory.readFloat32((result.facingDirection) + (((workItemTenth & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
                        computedMetricSlot20 = (computedMetricSlot24 - workItemSlot12) * ((computedMetricSlot24 - workItemSlot12) * (computedMetricSlot24 - workItemSlot12));
                        computedMetricSlot21 = Memory.readFloat32((result.facingDirection) + (((workItemSlot11 & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
                        computedMetricSlot22 = ((computedMetricSlot24 - workItemSlot12) * (computedMetricSlot24 - workItemSlot12)) * computedMetricSlot18;
                        Memory.writeFloat32(workItemSeventh, (computedMetricSlot21 + (((computedMetricSlot17 * computedMetricSlot20) + computedMetricSlot22) + ((computedMetricSlot24 - workItemSlot12) * computedMetricSlot19))));
                        return 0;
                    }
                    workItemSlot12 = (healthThresholdAux) - 2;
                    computedMetricSlot24 = workItemSlot13;
                    computedMetricSlot17 = Memory.readFloat32((result.facingDirection) + (((workItemSlot12) << 2) << 2));
                    computedMetricSlot18 = Memory.readFloat32((result.facingDirection) + (((computedMetricSlot23 & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
                    computedMetricSlot19 = Memory.readFloat32((result.facingDirection) + (((workItemTenth & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
                    computedMetricSlot20 = (computedMetricSlot24 - workItemSlot12) * ((computedMetricSlot24 - workItemSlot12) * (computedMetricSlot24 - workItemSlot12));
                    computedMetricSlot21 = Memory.readFloat32((result.facingDirection) + (((workItemSlot11 & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
                    computedMetricSlot22 = ((computedMetricSlot24 - workItemSlot12) * (computedMetricSlot24 - workItemSlot12)) * computedMetricSlot18;
                    Memory.writeFloat32(workItemSeventh, (computedMetricSlot21 + (((computedMetricSlot17 * computedMetricSlot20) + computedMetricSlot22) + ((computedMetricSlot24 - workItemSlot12) * computedMetricSlot19))));
                    return 0;
                }
            }
            if (!skipSectionSecond) {
                workItemSlot12 = 0;
            }
            if (!skipSectionSecond) {
                computedMetricSlot24 = 0.0;
            }
            if (!skipSectionSecond) {
                computedMetricSlot17 = Memory.readFloat32((result.facingDirection) + (((workItemSlot12) << 2) << 2));
            }
            if (!skipSectionSecond) {
                computedMetricSlot18 = Memory.readFloat32((result.facingDirection) + (((computedMetricSlot23 & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
            }
            if (!skipSectionSecond) {
                computedMetricSlot19 = Memory.readFloat32((result.facingDirection) + (((workItemTenth & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
            }
            if (!skipSectionSecond) {
                computedMetricSlot20 = (computedMetricSlot24 - workItemSlot12) * ((computedMetricSlot24 - workItemSlot12) * (computedMetricSlot24 - workItemSlot12));
            }
            if (!skipSectionSecond) {
                computedMetricSlot21 = Memory.readFloat32((result.facingDirection) + (((workItemSlot11 & ~4294967292) | ((workItemSlot12 & 1073741823) << 2)) << 2));
            }
            if (!skipSectionSecond) {
                computedMetricSlot22 = ((computedMetricSlot24 - workItemSlot12) * (computedMetricSlot24 - workItemSlot12)) * computedMetricSlot18;
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(workItemSeventh, (computedMetricSlot21 + (((computedMetricSlot17 * computedMetricSlot20) + computedMetricSlot22) + ((computedMetricSlot24 - workItemSlot12) * computedMetricSlot19))));
            }
            if (!skipSectionSecond) {
                return 0;
            }
            skipSectionSecond = false;
            workItemSlot15 = healthThresholdAux;
            healthThresholdAux = healthThresholdAux >> 2;
            computedMetricSlot23 = (workItemSlot15 >> 2) - 1;
            if ((healthThresholdAux - 1) <= (workItemTenth)) {
                workItemTenth = (healthThresholdAux) - 2;
                computedMetricSlot25 = computedMetricSlot23;
            }
            continue repeatStep3;
            break;
        }
    }

    static processCannonMinigameModuleStepVariant14(zombie, duration) {
        let healthThreshold = 0, healthThresholdNext = 0, healthThresholdAlt = 0, computedMetricNext = 0, healthThresholdAux = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItem = Math.floor(duration);
        computedMetric = duration;
        if (((Math.floor(fx0)) & BitUtils.bitMask(31)) == 0) {
            workItemNext = (Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2;
            workItemAlt = ((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) - 1;
            if ((workItemNext - 1) > (workItem)) {
                healthThreshold = Memory.readFloat32((result.maxBaseHealth) + (((workItem) << 2) << 2));
                healthThresholdNext = Memory.readFloat32((result.maxBaseHealth) + (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
                healthThresholdAlt = Memory.readFloat32((result.maxBaseHealth) + (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
                computedMetricNext = (computedMetric - workItem) * ((computedMetric - workItem) * (computedMetric - workItem));
                healthThresholdAux = Memory.readFloat32((result.maxBaseHealth) + (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
                computedMetricAlt = (healthThreshold * computedMetricNext) + (((computedMetric - workItem) * (computedMetric - workItem)) * healthThresholdNext);
                return healthThresholdAux + (computedMetricAlt + ((computedMetric - workItem) * healthThresholdAlt));
            }
            workItem = (workItemNext) - 2;
            computedMetric = workItemAlt;
            healthThreshold = Memory.readFloat32((result.maxBaseHealth) + (((workItem) << 2) << 2));
            healthThresholdNext = Memory.readFloat32((result.maxBaseHealth) + (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
            healthThresholdAlt = Memory.readFloat32((result.maxBaseHealth) + (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
            computedMetricNext = (computedMetric - workItem) * ((computedMetric - workItem) * (computedMetric - workItem));
            healthThresholdAux = Memory.readFloat32((result.maxBaseHealth) + (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
            computedMetricAlt = (healthThreshold * computedMetricNext) + (((computedMetric - workItem) * (computedMetric - workItem)) * healthThresholdNext);
            return healthThresholdAux + (computedMetricAlt + ((computedMetric - workItem) * healthThresholdAlt));
        }
        workItem = 0;
        computedMetric = 0.0;
        healthThreshold = Memory.readFloat32((result.maxBaseHealth) + (((workItem) << 2) << 2));
        healthThresholdNext = Memory.readFloat32((result.maxBaseHealth) + (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
        healthThresholdAlt = Memory.readFloat32((result.maxBaseHealth) + (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
        computedMetricNext = (computedMetric - workItem) * ((computedMetric - workItem) * (computedMetric - workItem));
        healthThresholdAux = Memory.readFloat32((result.maxBaseHealth) + (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
        computedMetricAlt = (healthThreshold * computedMetricNext) + (((computedMetric - workItem) * (computedMetric - workItem)) * healthThresholdNext);
        return healthThresholdAux + (computedMetricAlt + ((computedMetric - workItem) * healthThresholdAlt));
    }

    static processCannonMinigameModuleStepVariant15(zombie, duration) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItem = Math.floor(duration);
        computedMetric = duration;
        if (((Math.floor(fx0)) & BitUtils.bitMask(31)) == 0) {
            workItemNext = (Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2;
            workItemAlt = ((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) - 1;
            if ((workItemNext - 1) > (workItem)) {
                computedMetricNext = Memory.readFloat32((result.facingDirection) + (((workItem) << 2) << 2));
                computedMetricAlt = Memory.readFloat32((result.facingDirection) + (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
                computedMetricAux = Memory.readFloat32((result.facingDirection) + (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
                computedMetricExtra = (computedMetric - workItem) * ((computedMetric - workItem) * (computedMetric - workItem));
                computedMetricFifth = Memory.readFloat32((result.facingDirection) + (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
                computedMetricSixth = (computedMetricNext * computedMetricExtra) + (((computedMetric - workItem) * (computedMetric - workItem)) * computedMetricAlt);
                return computedMetricFifth + (computedMetricSixth + ((computedMetric - workItem) * computedMetricAux));
            }
            workItem = (workItemNext) - 2;
            computedMetric = workItemAlt;
            computedMetricNext = Memory.readFloat32((result.facingDirection) + (((workItem) << 2) << 2));
            computedMetricAlt = Memory.readFloat32((result.facingDirection) + (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
            computedMetricAux = Memory.readFloat32((result.facingDirection) + (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
            computedMetricExtra = (computedMetric - workItem) * ((computedMetric - workItem) * (computedMetric - workItem));
            computedMetricFifth = Memory.readFloat32((result.facingDirection) + (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
            computedMetricSixth = (computedMetricNext * computedMetricExtra) + (((computedMetric - workItem) * (computedMetric - workItem)) * computedMetricAlt);
            return computedMetricFifth + (computedMetricSixth + ((computedMetric - workItem) * computedMetricAux));
        }
        workItem = 0;
        computedMetric = 0.0;
        computedMetricNext = Memory.readFloat32((result.facingDirection) + (((workItem) << 2) << 2));
        computedMetricAlt = Memory.readFloat32((result.facingDirection) + (((1 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
        computedMetricAux = Memory.readFloat32((result.facingDirection) + (((2 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
        computedMetricExtra = (computedMetric - workItem) * ((computedMetric - workItem) * (computedMetric - workItem));
        computedMetricFifth = Memory.readFloat32((result.facingDirection) + (((3 & ~4294967292) | ((workItem & 1073741823) << 2)) << 2));
        computedMetricSixth = (computedMetricNext * computedMetricExtra) + (((computedMetric - workItem) * (computedMetric - workItem)) * computedMetricAlt);
        return computedMetricFifth + (computedMetricSixth + ((computedMetric - workItem) * computedMetricAux));
    }

    static processCannonMinigameModuleStepVariant16(zombie, target, context) {
        let workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItemSlot15 = target;
        workItemSlot17 = Memory.readInt64(target, 8) - Memory.readInt64(target);
        if (((Memory.readInt64(workItemSlot15, 8) - Memory.readInt64(workItemSlot15)) >> 2) >= 2) {
            Engine.executeHelperVariant825(computedMetric, (((workItemSlot17 >> 2) - 1) << 2));
            Memory.writeInt32(localData + ((2 + (localDataAux * localDataExtra)) << 2), 1.0);
            localDataExtra = localDataExtra + 1;
            workItemExtra = localDataAux;
            workItemFifth = localData;
            workItemSixth = 1.0;
            workItemNinth = localDataExtra + 1;
            workItemSlot16 = computedMetric;
            workItemSlot18 = (workItemSlot17 >> 2) - 1;
            if ((workItemSlot17 >> 2) >= 2) {
                result = (18446744065119617024 + (workItemSlot17 << 30)) >> 32;
                workItem = 1086324736;
                workItemNext = 3221225472;
                workItemAlt = 0;
                workItemSeventh = 0;
                workItemEighth = Memory.readInt64(target);
                workItemTenth = (workItemExtra) - 1;
                workItemSlot11 = workItemSlot18;
                workItemSlot12 = 3.0;
                workItemSlot13 = 2.0;
                workItemSlot14 = -1.0;
                do {
                    Memory.writeInt32(workItemFifth + ((((workItemSeventh) + ((workItemNinth) * (workItemExtra))) + 3) << 2), (workItemSixth));
                    Memory.writeInt32(workItemFifth + ((((workItemNinth) * (workItemExtra)) + (workItemTenth)) << 2), (Memory.readInt32(workItemEighth + workItemSeventh)));
                    Memory.writeInt32(workItemFifth + ((workItemSeventh + (((workItemNinth) + 1) * (workItemExtra))) << 2), (workItemSixth));
                    Memory.writeInt32(workItemFifth + (((workItemSeventh + (((workItemNinth) + 1) * (workItemExtra))) + 1) << 2), (workItemSixth));
                    Memory.writeInt32(workItemFifth + (((workItemSeventh + (((workItemNinth) + 1) * (workItemExtra))) + 2) << 2), (workItemSixth));
                    Memory.writeFloat32(workItemFifth + (((((workItemNinth) + 1) * (workItemExtra)) + (workItemTenth)) << 2), (Memory.readFloat32((workItemEighth + workItemSeventh) + 4) - Memory.readFloat32(workItemEighth + workItemSeventh)));
                    Memory.writeInt32(workItemFifth + ((workItemSeventh + (((workItemNinth) + 2) * (workItemExtra))) << 2), (workItemSlot12));
                    Memory.writeInt32(workItemFifth + (((workItemSeventh + (((workItemNinth) + 2) * (workItemExtra))) + 1) << 2), (workItemSlot13));
                    Memory.writeInt32(workItemFifth + (((workItemSeventh + (((workItemNinth) + 2) * (workItemExtra))) + 2) << 2), (workItemSixth));
                    workItemSlot19 = workItemAlt >= result;
                    workItemSlot20 = workItemAlt;
                    workItemAlt = (workItemNinth) + 2;
                    workItemAux = workItemSlot20 + 1;
                    computedMetricNext = ((workItemNinth) + 2) * (workItemExtra);
                    if (!workItemSlot19) {
                        Memory.writeInt32(workItemFifth + ((((workItemSeventh) + (computedMetricNext)) + 6) << 2), (workItemSlot14));
                        Memory.writeInt32(workItemFifth + ((workItemSeventh + (((workItemNinth) + 3) * (workItemExtra))) << 2), (workItem));
                        Memory.writeInt32(workItemFifth + (((workItemSeventh + (((workItemNinth) + 3) * (workItemExtra))) + 1) << 2), (workItemSlot13));
                        Memory.writeInt32(workItemFifth + (((workItemSeventh + (((workItemNinth) + 3) * (workItemExtra))) + 5) << 2), (workItemNext));
                        workItemAlt = (workItemNinth) + 3;
                    }
                    workItemSlot21 = workItemAlt;
                    workItemAlt = workItemAux;
                    workItemSeventh = workItemSeventh + 4;
                    workItemNinth = (workItemSlot21) + 1;
                } while (workItemSlot11 != workItemAlt);
                localDataExtra = workItemNinth;
            }
            Engine.executeHelperVariant826(computedMetric);
            if ((workItemSlot16 + 24) != context) {
                LevelOfTheDayIntro.processLevelOfTheDayIntroStepSeventh(context, localDataNext, localDataAlt);
            }
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            result = localData;
            if (result != 0) {
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    static processCannonMinigameModuleStepVariant17(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemSlot13 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, skipSectionStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false;
        let computedMetric = 0, targetX = 0, queryResult = 0, healthThreshold = 0, workItem = 0, computedMetricNext = 0, targetXNext = 0, queryResultNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, targetXAlt = 0, healthThresholdNext = 0, healthThresholdAlt = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0;
        Memory.writeInt64(zombie, 56, zombie.prevPositionX);
        result = zombie;
        targetXAlt = Memory.readInt64(zombie);
        healthThresholdNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        workItemNinth = zombie + 48;
        workItemTenth = target;
        stepGuard: {
            if (((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) >= 2) {
                workItemSlot11 = 0;
                workItemSlot12 = ((healthThresholdNext) - 1) - 1;
                repeatStep50: while (true) {
                    computedMetric = (Memory.readFloat32((targetXAlt + (workItemSlot11 << 2)) + 4) - Memory.readFloat32(targetXAlt + (workItemSlot11 << 2))) * (Memory.readFloat32((targetXAlt + (workItemSlot11 << 2)) + 4) - Memory.readFloat32(targetXAlt + (workItemSlot11 << 2)));
                    targetX = Memory.readFloat32((zombie.positionX + (workItemSlot11 << 2)) + 4) - Memory.readFloat32(zombie.positionX + (workItemSlot11 << 2));
                    computedMetricAlt = Math.sqrt(computedMetric + (targetX * targetX));
                    computedMetricAux = computedMetric + (targetX * targetX);
                    if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                        queryResult = Math.sqrt(elapsedDuration);
                        result = queryResult;
                        computedMetricAlt = queryResult;
                    }
                    Memory.writeFloat32(localData, computedMetricAlt);
                    targetXAlt = zombie.velocityX;
                    shouldJumpStep48 = false;
                    if (targetXAlt != zombie.velocityZ) {
                        Memory.writeFloat32(targetXAlt, computedMetricAlt);
                        Memory.writeInt64(zombie, 56, (targetXAlt + 4));
                        shouldJumpStep47 = false;
                        if (workItemSlot12 != workItemSlot11) {
                            targetXAlt = Memory.readInt64(zombie);
                            workItemSlot11 = workItemSlot11 + 1;
                            shouldJumpStep47 = true;
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep48) {
                        continue repeatStep50;
                    }
                    queryResultAlt = CannonMinigameModule.processCannonMinigameModuleStepFourth(workItemNinth, localData);
                    result = queryResultAlt;
                    shouldJumpStep49 = false;
                    if (workItemSlot12 != workItemSlot11) {
                        targetXAlt = Memory.readInt64(zombie);
                        workItemSlot11 = workItemSlot11 + 1;
                        shouldJumpStep49 = true;
                    }
                    if (shouldJumpStep49) {
                        continue repeatStep50;
                    }
                    break;
                }
            }
        }
        workItemExtra = zombie + 72;
        shouldJumpStep15 = false;
        shouldJumpStep26 = false;
        shouldJumpStep31 = false;
        if (((workItemTenth) & 1) != 0) {
            targetXAlt = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
            if ((targetXAlt >> 2) < 2) {
                shouldJumpStep15 = true;
            }
            shouldJumpStep25 = false;
            shouldJumpStep30 = false;
            if (!shouldJumpStep15) {
                healthThreshold = ((Memory.readInt64(zombie, 80) - zombie.maxBaseHealth) >> 2) >= (((targetXAlt >> 2) - 1) << 2);
                workItem = targetXAlt;
                targetXAlt = zombie.maxBaseHealth;
                healthThresholdNext = ((workItem >> 2) - 1) << 2;
                healthThresholdAlt = (Memory.readInt64(zombie, 80) - zombie.maxBaseHealth) >> 2;
                workItemTenth = (workItem >> 2) - 1;
                workItemSlot11 = workItem >> 2;
                if (healthThreshold) {
                    shouldJumpStep30 = true;
                }
                if (!shouldJumpStep30) {
                    queryResultAux = CannonMinigameModule.processCannonMinigameModuleStep(workItemExtra, (healthThresholdNext - healthThresholdAlt));
                    result = queryResultAux;
                    if ((workItemSlot11) >= 2) {
                        shouldJumpStep25 = true;
                    }
                    if (!shouldJumpStep25) {
                        shouldJumpStep15 = true;
                    }
                }
            }
            if (shouldJumpStep30) {
                shouldJumpStep31 = true;
            }
            if (!shouldJumpStep31) {
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
            }
        }
        skipSectionStep32 = Boolean(shouldJumpStep31);
        if (!skipSectionStep32) {
            enterBranchStep27 = Boolean(shouldJumpStep26);
        }
        if (!skipSectionStep32) {
            if (!enterBranchStep27) {
                skipSectionStep18 = Boolean(shouldJumpStep15);
            }
        }
        if (!skipSectionStep32) {
            if (!enterBranchStep27) {
                if (!skipSectionStep18) {
                    queryResultExtra = CannonMinigameModule.processCannonMinigameModuleStepVariant16(result, zombie);
                }
            }
        }
        if (!skipSectionStep32) {
            if (!enterBranchStep27) {
                if (!skipSectionStep18) {
                    queryResultFifth = CannonMinigameModule.processCannonMinigameModuleStepVariant16(queryResultExtra, (zombie + 24), (zombie + 96));
                }
            }
        }
        if (!skipSectionStep32) {
            if (!enterBranchStep27) {
                if (!skipSectionStep18) {
                    result = queryResultFifth;
                }
            }
        }
        do {
            if (!skipSectionStep32) {
                if (!enterBranchStep27) {
                    if (!skipSectionStep18) {
                        Memory.writeInt64(zombie, 56, zombie.prevPositionX);
                    }
                }
            }
            if (!skipSectionStep32) {
                if (!enterBranchStep27) {
                    if (!skipSectionStep18) {
                        targetXAlt = Memory.readInt64(zombie);
                    }
                }
            }
            if (!skipSectionStep32) {
                if (!enterBranchStep27) {
                    if (!skipSectionStep18) {
                        healthThresholdNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
                    }
                }
            }
            if (!skipSectionStep32) {
                if (!enterBranchStep27) {
                    if (!skipSectionStep18) {
                        if (((Memory.readInt64(zombie, 8) - targetXAlt) >> 2) >= 2) {
                            workItemTenth = 0;
                            workItemSlot11 = ((healthThresholdNext) - 1) - 1;
                            repeatStep36: while (true) {
                                computedMetricNext = (Memory.readFloat32((targetXAlt + (workItemTenth << 2)) + 4) - Memory.readFloat32(targetXAlt + (workItemTenth << 2))) * (Memory.readFloat32((targetXAlt + (workItemTenth << 2)) + 4) - Memory.readFloat32(targetXAlt + (workItemTenth << 2)));
                                targetXNext = Memory.readFloat32((zombie.positionX + (workItemTenth << 2)) + 4) - Memory.readFloat32(zombie.positionX + (workItemTenth << 2));
                                computedMetricAlt = Math.sqrt(computedMetricNext + (targetXNext * targetXNext));
                                computedMetricAux = computedMetricNext + (targetXNext * targetXNext);
                                if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                                    queryResultNext = Math.sqrt(elapsedDuration);
                                    result = queryResultNext;
                                    computedMetricAlt = queryResultNext;
                                }
                                Memory.writeFloat32(localData, computedMetricAlt);
                                targetXAlt = zombie.velocityX;
                                shouldJumpStep34 = false;
                                if (targetXAlt != zombie.velocityZ) {
                                    Memory.writeFloat32(targetXAlt, computedMetricAlt);
                                    Memory.writeInt64(zombie, 56, (targetXAlt + 4));
                                    shouldJumpStep33 = false;
                                    if (workItemSlot11 != workItemTenth) {
                                        targetXAlt = Memory.readInt64(zombie);
                                        workItemTenth = workItemTenth + 1;
                                        shouldJumpStep33 = true;
                                    }
                                    if (shouldJumpStep33) {
                                        shouldJumpStep34 = true;
                                    }
                                    if (!shouldJumpStep34) {
                                        return result;
                                    }
                                }
                                if (shouldJumpStep34) {
                                    continue repeatStep36;
                                }
                                queryResultSixth = CannonMinigameModule.processCannonMinigameModuleStepFourth(workItemNinth, localData);
                                result = queryResultSixth;
                                shouldJumpStep35 = false;
                                if (workItemSlot11 != workItemTenth) {
                                    targetXAlt = Memory.readInt64(zombie);
                                    workItemTenth = workItemTenth + 1;
                                    shouldJumpStep35 = true;
                                }
                                if (shouldJumpStep35) {
                                    continue repeatStep36;
                                }
                                break;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep32) {
                if (!enterBranchStep27) {
                    if (!skipSectionStep18) {
                        return result;
                    }
                }
            }
            skipSectionStep32 = false;
            if (!enterBranchStep27) {
                if (!skipSectionStep18) {
                    if ((workItemSlot13 & 6) == 2) {
                        Memory.writeInt64(zombie, 80, (targetXAlt + (healthThresholdNext << 2)));
                    }
                }
            }
            if (!enterBranchStep27) {
                if (!skipSectionStep18) {
                    shouldJumpSixth = false;
                }
            }
            if (!enterBranchStep27) {
                enterBranchStep22 = false;
            }
            shouldJumpStep46 = false;
            while (enterBranchStep27 || true) {
                enterBranchStep28 = Boolean(enterBranchStep27);
                if (enterBranchStep28 || (enterBranchStep22 || (!skipSectionStep18))) {
                    enterBranchStep29 = Boolean(enterBranchStep28);
                    if (!enterBranchStep29) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                    }
                    if (enterBranchStep29 || (enterBranchStep23 || ((workItemSlot11) >= 2))) {
                        if (!enterBranchStep29) {
                            enterBranchStep24 = Boolean(enterBranchStep23);
                        }
                        if (!enterBranchStep24) {
                            targetXAlt = Memory.readInt64(zombie);
                        }
                        if (!enterBranchStep24) {
                            healthThresholdNext = zombie.maxBaseHealth;
                        }
                        if (!enterBranchStep24) {
                            healthThresholdAlt = workItemTenth;
                        }
                        if (!enterBranchStep24) {
                            shouldJumpFifth = false;
                        }
                        if (!enterBranchStep24) {
                            if (healthThresholdAlt >= 4) {
                                if (healthThresholdNext >= ((targetXAlt + (healthThresholdAlt << 2)) + 4)) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (targetXAlt >= (healthThresholdNext + (healthThresholdAlt << 4))) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep24) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (enterBranchStep24 || (!shouldJumpSixth)) {
                            if (!enterBranchStep24) {
                                workItemFifth = 0;
                            }
                            enterBranchStep22 = false;
                            workItemNext = targetXAlt;
                            targetXAlt = (healthThresholdNext + (workItemFifth << 4)) + 12;
                            healthThresholdNext = (workItemNext + (workItemFifth << 2)) + 4;
                            healthThresholdAlt = healthThresholdAlt - workItemFifth;
                            do {
                                Memory.writeInt64(targetXAlt - 12, 0);
                                Memory.writeFloat32(targetXAlt - 4, (Memory.readFloat32(healthThresholdNext) - Memory.readFloat32(healthThresholdNext - 4)));
                                Memory.writeFloat32(targetXAlt, Memory.readFloat32(healthThresholdNext - 4));
                                targetXAlt = targetXAlt + 16;
                                healthThresholdNext = healthThresholdNext + 4;
                                healthThresholdAlt = healthThresholdAlt - 1;
                            } while (healthThresholdAlt != 0);
                        }
                    }
                }
                if (!skipSectionStep18) {
                    skipSectionSeventh = Boolean(shouldJumpSixth);
                }
                skipSectionStep18 = false;
                shouldJumpStep21 = false;
                shouldJumpStep45 = false;
                do {
                    if (!skipSectionSeventh) {
                        targetXAlt = zombie.positionZ - zombie.positionX;
                    }
                    if (!skipSectionSeventh) {
                        shouldJumpThird = false;
                    }
                    enterBranchEighth = false;
                    shouldJumpStep17 = false;
                    shouldJumpStep20 = false;
                    shouldJumpStep44 = false;
                    while (true) {
                        shouldJumpStep41 = false;
                        if (enterBranchEighth || (!skipSectionSeventh)) {
                            enterBranchStep9 = Boolean(enterBranchEighth);
                            shouldJumpStep40 = false;
                            if (enterBranchStep9 || ((targetXAlt >> 2) >= 2)) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                shouldJumpStep13 = false;
                                shouldJumpStep39 = false;
                                if (!enterBranchStep10) {
                                    workItemAlt = targetXAlt;
                                    targetXAlt = ((targetXAlt >> 2) - 1) << 2;
                                    healthThresholdNext = zombie.facingDirection;
                                    healthThresholdAlt = (Memory.readInt64(zombie, 104) - zombie.facingDirection) >> 2;
                                    workItemTenth = (workItemAlt >> 2) - 1;
                                    workItemSlot11 = workItemAlt >> 2;
                                    shouldJumpStep12 = false;
                                    shouldJumpStep38 = false;
                                    if (((Memory.readInt64(zombie, 104) - healthThresholdNext) >> 2) < targetXAlt) {
                                        queryResultSeventh = CannonMinigameModule.processCannonMinigameModuleStep((zombie + 96), (targetXAlt - healthThresholdAlt));
                                        result = queryResultSeventh;
                                        if ((workItemSlot11) >= 2) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep37 = false;
                                        if (!shouldJumpStep12) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (shouldJumpStep37) {
                                            shouldJumpStep38 = true;
                                        }
                                    }
                                    if (shouldJumpStep38) {
                                        shouldJumpStep39 = true;
                                    }
                                    if (!shouldJumpStep39) {
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            if ((workItemSlot13 & 6) == 2) {
                                                Memory.writeInt64(zombie, 104, (healthThresholdNext + (targetXAlt << 2)));
                                            }
                                            shouldJumpSecond = false;
                                        }
                                    }
                                }
                                if (shouldJumpStep39) {
                                    shouldJumpStep40 = true;
                                }
                                if (!shouldJumpStep40) {
                                    enterBranchStep14 = Boolean(shouldJumpStep13);
                                    if (enterBranchStep14 || (enterBranchStep10 || ((workItemSlot11) >= 2))) {
                                        if (!enterBranchStep14) {
                                            enterBranchStep11 = Boolean(enterBranchStep10);
                                        }
                                        if (!enterBranchStep11) {
                                            targetXAlt = zombie.positionX;
                                        }
                                        if (!enterBranchStep11) {
                                            healthThresholdNext = zombie.facingDirection;
                                        }
                                        if (!enterBranchStep11) {
                                            healthThresholdAlt = workItemTenth;
                                        }
                                        if (!enterBranchStep11) {
                                            shouldJumpFirst = false;
                                        }
                                        if (!enterBranchStep11) {
                                            if (healthThresholdAlt >= 4) {
                                                if (healthThresholdNext >= ((targetXAlt + (healthThresholdAlt << 2)) + 4)) {
                                                    shouldJumpFirst = true;
                                                }
                                                if (!shouldJumpFirst) {
                                                    if (targetXAlt >= (healthThresholdNext + (healthThresholdAlt << 4))) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep11) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep11 || (!shouldJumpSecond)) {
                                            if (!enterBranchStep11) {
                                                workItemFifth = 0;
                                            }
                                            enterBranchEighth = false;
                                            workItemAux = targetXAlt;
                                            targetXAlt = (healthThresholdNext + (workItemFifth << 4)) + 12;
                                            healthThresholdNext = (workItemAux + (workItemFifth << 2)) + 4;
                                            healthThresholdAlt = healthThresholdAlt - workItemFifth;
                                            do {
                                                Memory.writeInt64(targetXAlt - 12, 0);
                                                Memory.writeFloat32(targetXAlt - 4, (Memory.readFloat32(healthThresholdNext) - Memory.readFloat32(healthThresholdNext - 4)));
                                                Memory.writeFloat32(targetXAlt, Memory.readFloat32(healthThresholdNext - 4));
                                                targetXAlt = targetXAlt + 16;
                                                healthThresholdNext = healthThresholdNext + 4;
                                                healthThresholdAlt = healthThresholdAlt - 1;
                                            } while (healthThresholdAlt != 0);
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                            }
                            if (shouldJumpStep40) {
                                shouldJumpStep41 = true;
                            }
                        }
                        if (shouldJumpStep41) {
                            shouldJumpStep44 = true;
                            break;
                        }
                        if (!skipSectionSeventh) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                        }
                        shouldJumpStep43 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep42 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep42 = true;
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                            break;
                        }
                        skipSectionSeventh = false;
                        if (!skipSectionFourth) {
                            workItemFifth = healthThresholdAlt & 4294967292;
                        }
                        if (!skipSectionFourth) {
                            workItemSixth = targetXAlt + 4;
                        }
                        if (!skipSectionFourth) {
                            workItemSeventh = healthThresholdAlt & 4294967292;
                        }
                        if (!skipSectionFourth) {
                            workItemEighth = healthThresholdNext;
                        }
                        if (!skipSectionFourth) {
                            computedMetricExtra = 0.0;
                        }
                        if (!skipSectionFourth) {
                            do {
                                computedMetricFifth = simd_f32x4((Memory.readFloat32(workItemSixth) - Memory.readFloat32(workItemSixth - 4)), (Memory.readFloat32(workItemSixth, 4) - Memory.readFloat32(workItemSixth)), (Memory.readFloat32(workItemSixth, 8) - Memory.readFloat32(workItemSixth, 4)), (Memory.readFloat32(workItemSixth, 12) - Memory.readFloat32(workItemSixth, 8)));
                                simd_st4_store(workItemEighth + 0, computedMetricExtra);
                                simd_st4_store(workItemEighth + 16, computedMetricExtra);
                                simd_st4_store(workItemEighth + 32, computedMetricFifth);
                                simd_st4_store(workItemEighth + 48, Memory.readBlock128(workItemSixth - 4));
                                workItemSixth = workItemSixth + 16;
                                workItemSeventh = workItemSeventh - 4;
                                workItemEighth = workItemEighth + 64;
                            } while (workItemSeventh != 0);
                        }
                        shouldJumpStep16 = false;
                        if (!skipSectionFourth) {
                            if (workItemFifth == healthThresholdAlt) {
                                shouldJumpStep16 = true;
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                            break;
                        }
                        shouldJumpStep19 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep19 = true;
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                            break;
                        }
                        skipSectionFourth = false;
                        workItemFifth = healthThresholdAlt & 4294967292;
                        workItemSixth = targetXAlt + 4;
                        workItemSeventh = healthThresholdAlt & 4294967292;
                        workItemEighth = healthThresholdNext;
                        computedMetricExtra = 0.0;
                        do {
                            computedMetricSixth = simd_f32x4((Memory.readFloat32(workItemSixth) - Memory.readFloat32(workItemSixth - 4)), (Memory.readFloat32(workItemSixth, 4) - Memory.readFloat32(workItemSixth)), (Memory.readFloat32(workItemSixth, 8) - Memory.readFloat32(workItemSixth, 4)), (Memory.readFloat32(workItemSixth, 12) - Memory.readFloat32(workItemSixth, 8)));
                            simd_st4_store(workItemEighth + 0, computedMetricExtra);
                            simd_st4_store(workItemEighth + 16, computedMetricExtra);
                            simd_st4_store(workItemEighth + 32, computedMetricSixth);
                            simd_st4_store(workItemEighth + 48, Memory.readBlock128(workItemSixth - 4));
                            workItemSixth = workItemSixth + 16;
                            workItemSeventh = workItemSeventh - 4;
                            workItemEighth = workItemEighth + 64;
                        } while (workItemSeventh != 0);
                        if (workItemFifth == healthThresholdAlt) {
                            shouldJumpStep44 = true;
                            break;
                        }
                        enterBranchEighth = true; continue;
                        break;
                    }
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                        break;
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                        break;
                    }
                } while (shouldJumpStep17);
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                    break;
                }
                if (shouldJumpStep21) {
                    enterBranchStep22 = true;
                    continue;
                }
                break;
            }
        } while (shouldJumpStep46);
    }

}
