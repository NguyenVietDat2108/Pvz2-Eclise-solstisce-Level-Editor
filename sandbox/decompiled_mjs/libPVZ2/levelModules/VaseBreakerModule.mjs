/**
 * VaseBreakerModule extends LevelModule
 * Hierarchy: VaseBreakerModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerModule extends LevelModule {
    constructor() {
        super();
        this.minColumnIndex = 0;
        this.maxColumnIndex = 1;
        this.vaseConfigurations = [];
        this.vases = [];
        this.flowModule = null;
        this.arcadeModule = null;
        this.betweenEndlessWaves = false;
        this.haveStartedEndless = false;
        this.gridSquareExcludelist = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActive = false;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!VaseBreakerModule._cachedRtClass) {
            VaseBreakerModule._cachedRtClass = RtClass.create("VaseBreakerModule", LevelModule.getStaticClass());
            VaseBreakerModule.registerReflection();
        }
        return VaseBreakerModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = VaseBreakerModule.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        result = this.gridSquareExcludelist;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        WeakRef.clear(this.arcadeModule);
        WeakRef.clear(this.flowModule);
        workItem = this.vases;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.vases;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.vaseConfigurations;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.vaseConfigurations;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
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
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, computedMetricAlt = 0, localDataTenth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth + 56, simd_insert_u64(0.0, 0, VaseBreakerModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataTenth = VaseBreakerModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAlt = localDataEighth;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemAlt + 8, simd_insert_u64(0.0, 0, VaseBreakerModule.staticDescriptorTertiary));
        localDataEighth = Sexy_Delegate0wRet_bool.ClassDescriptor;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 584);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        workItemNext = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 584) != Memory.readInt64(result, 592)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            Memory.writeInt64(result, 584, (Memory.readInt64(result, 584) + 48));
        } else {
            Engine.executeHelperVariant63((result + 576), localDataEighth);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, VaseBreakerModule.staticDescriptorFourth));
        localDataExtra = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataSeventh);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataExtra);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, VaseBreakerModule.staticDescriptorFifth));
        localDataNext = workItemNext + 16;
        result = queryResultAux;
        workItem = workItemNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 616);
        if (Memory.readInt64(result, 616) != Memory.readInt64(result, 624)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataNext + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataNext + 8));
            Memory.writeInt64(computedMetric, 40, localDataAux);
            Memory.writeInt64(result, 616, (Memory.readInt64(result, 616) + 48));
        } else {
            Engine.executeHelperVariant63((result + 608), localDataNext);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, VaseBreakerModule.staticDescriptorEntry6));
        localDataSixth = computedMetricNext + 16;
        let queryResultExtra = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot96, localDataSixth);
        return queryResultExtra;
    }

    updateModule(target) {
        let result = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0;
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "V");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        let queryResultFifth = WeakRef.fromObject();
        let queryResultSixth = Engine.executeHelperVariant730(queryResultFifth, "L");
        localDataNext = queryResultSixth;
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSeventh, queryResultSixth);
        let queryResultEighth = WeakRef.fromObject();
        let queryResultNinth = WeakRef.equals(queryResultEighth, queryResultSixth);
        Engine.executeHelperVariant732(entityWeakRef, localData, localDataNext);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        result = Memory.readInt64(target, 8);
        if (result < (Memory.readInt64(target, 16))) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
        } else {
            VaseBreakerModule.processVaseBreakerModuleStep(target, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultTenth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultTenth, localDataNext);
        let queryResultSlot11 = WeakRef.fromObject();
        let queryResultSlot12 = WeakRef.releaseHandle(queryResultSlot11, localData);
        return queryResultSlot12;
    }

    onWaveStarted() {
        let boardNext = 0, queryResultAlt = 0, queryResultAux = 0, iterEnd = 0, queryResultFifth = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent(this);
        let rtClass = VaseBreakerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.flowModule, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = Engine.executeHelperVariant64(this);
        let computedMetric = queryResultNext.onFlagWaveTriggered();
        result = computedMetric;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            boardNext = Board.getCurrent();
            queryResultAlt = VaseBreakerModule.getStaticClassVariant2();
            queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), queryResultAlt);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (queryResultAux + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign(this.arcadeModule, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            resolvedEntityNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(this.arcadeModule);
            iterEnd = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepVariant17(resolvedEntityNext);
            if (iterEnd == 0) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                VaseBreakerModule.processVaseBreakerModuleStepFourth(resolvedEntityNext);
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                VaseBreakerModule.processVaseBreakerModuleStepSixth(resolvedEntityNext, 0, 0);
            }
            localData = 0;
            entityWeakRefNext = 0;
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            VaseBreakerModule.processVaseBreakerModuleStepFifth(resolvedEntity, entityWeakRefNext, localData);
            VaseBreakerModule.processBeghouledModuleStepEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext);
            queryResultFifth = VaseBreakerModule.processDangerRoomModuleStepVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData);
            result = queryResultFifth;
        }
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1280, 1);
        return result;
    }

    static processVaseBreakerModuleStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processArcadeModuleStep(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        shouldJumpSeventh = false;
        shouldJumpStep14 = false;
        shouldJumpStep21 = false;
        shouldJumpStep28 = false;
        stepGuardFifth: {
            shouldJumpSixth = false;
            shouldJumpStep13 = false;
            shouldJumpStep20 = false;
            shouldJumpStep27 = false;
            stepGuardFourth: {
                shouldJumpFifth = false;
                shouldJumpStep12 = false;
                shouldJumpStep19 = false;
                shouldJumpStep26 = false;
                stepGuardThird: {
                    shouldJumpFourth = false;
                    shouldJumpStep11 = false;
                    shouldJumpStep18 = false;
                    shouldJumpStep25 = false;
                    stepGuardSecond: {
                        shouldJumpThird = false;
                        shouldJumpStep10 = false;
                        shouldJumpStep17 = false;
                        shouldJumpStep24 = false;
                        stepGuard: {
                            shouldJumpStep23 = false;
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                Memory.writeBlock128(zombie, Memory.readBlock128(target));
                            } else {
                                workItemNext = Memory.readInt64(target, 8);
                                if (workItemNext >= -16) break stepGuard;
                                workItemAlt = Memory.readInt64(target, 16);
                                shouldJumpStep22 = false;
                                if (workItemNext < 23) {
                                    Memory.writeUint8(zombie, (workItemNext << 1));
                                    workItemAux = zombie + 1;
                                    if (workItemNext != 0) {
                                        shouldJumpStep22 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    Memory.writeInt64(zombie, 8, workItemNext);
                                    Memory.writeInt64(zombie, 16, allocatedBuffer);
                                    Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                                    workItemAux = allocatedBuffer;
                                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    Memory.writeUint8(workItemAux + workItemNext, 0);
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                Memory.writeInt64((zombie + 24), 0);
                                Memory.writeInt64((zombie + 24) + 8, 0);
                                Memory.writeInt64((zombie + 24) + 16, 0);
                                workItem = target + 24;
                                workItemNext = zombie + 24;
                                shouldJumpStep16 = false;
                                if (((Memory.readUint8(workItem)) & 1) == 0) {
                                    Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                                    Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                                } else {
                                    workItemAlt = target.positionZ;
                                    if (workItemAlt >= -16) break stepGuardSecond;
                                    workItemAux = target.gridCol;
                                    shouldJumpStep15 = false;
                                    if (workItemAlt < 23) {
                                        Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                        workItemExtra = workItemNext + 1;
                                        if (workItemAlt != 0) {
                                            shouldJumpStep15 = true;
                                        }
                                    } else {
                                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                        Memory.writeInt64(zombie, 32, workItemAlt);
                                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                                        Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                        workItemExtra = allocatedBufferNext;
                                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    if (!shouldJumpStep16) {
                                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    Memory.writeInt64((zombie + 48), 0);
                                    Memory.writeInt64((zombie + 48) + 8, 0);
                                    Memory.writeInt64((zombie + 48) + 16, 0);
                                    workItem = target + 48;
                                    workItemAlt = zombie + 48;
                                    shouldJumpStep9 = false;
                                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                                    } else {
                                        workItemAux = target.velocityX;
                                        if (workItemAux >= -16) break stepGuardThird;
                                        workItemExtra = target.velocityZ;
                                        shouldJumpEighth = false;
                                        if (workItemAux < 23) {
                                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                            workItemFifth = workItemAlt + 1;
                                            if (workItemAux != 0) {
                                                shouldJumpEighth = true;
                                            }
                                        } else {
                                            allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                            Memory.writeInt64(zombie, 56, workItemAux);
                                            Memory.writeInt64(zombie, 64, allocatedBufferAlt);
                                            Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                            workItemFifth = allocatedBufferAlt;
                                            Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            Memory.writeUint8(workItemFifth + workItemAux, 0);
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        Memory.writeInt64((zombie + 72), 0);
                                        Memory.writeInt64((zombie + 72) + 8, 0);
                                        Memory.writeInt64((zombie + 72) + 16, 0);
                                        workItem = target + 72;
                                        workItemAux = zombie + 72;
                                        shouldJumpSecond = false;
                                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                                            Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItem, 16));
                                            Memory.writeBlock128(workItemAux, Memory.readBlock128(workItem));
                                        } else {
                                            workItemExtra = Memory.readInt64(target, 80);
                                            if (workItemExtra >= -16) break stepGuardFourth;
                                            workItemFifth = target.renderScale;
                                            shouldJumpFirst = false;
                                            if (workItemExtra < 23) {
                                                Memory.writeUint8(workItemAux, (workItemExtra << 1));
                                                workItemSixth = workItemAux + 1;
                                                if (workItemExtra != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            } else {
                                                allocatedBufferAux = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                                Memory.writeInt64(zombie, 80, workItemExtra);
                                                Memory.writeInt64(zombie, 88, allocatedBufferAux);
                                                Memory.writeInt64(zombie, 72, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                                workItemSixth = allocatedBufferAux;
                                                Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(workItemSixth + workItemExtra, 0);
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            Memory.writeUint8(zombie, 96, (target.facingDirection));
                                            Engine.executeHelperVariant111((zombie + 104), (target + 104));
                                            Memory.writeInt64((zombie + 160), 0);
                                            Memory.writeInt64((zombie + 160) + 8, 0);
                                            Memory.writeInt64((zombie + 160) + 16, 0);
                                            workItem = target + 160;
                                            workItemFifth = zombie + 160;
                                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                Memory.writeInt64(workItemFifth, 16, Memory.readInt64(workItem, 16));
                                                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItem));
                                            } else {
                                                workItemSixth = Memory.readInt64(target, 168);
                                                if (workItemSixth >= -16) break stepGuardFifth;
                                                workItemSeventh = Memory.readInt64(target, 176);
                                                if (workItemSixth < 23) {
                                                    Memory.writeUint8(workItemFifth, (workItemSixth << 1));
                                                    workItemEighth = workItemFifth + 1;
                                                    if (workItemSixth != 0) {
                                                        Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                        Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        queryResult = Engine.executeHelperVariant112((zombie + 184), (target + 184));
                                                        return queryResult;
                                                    }
                                                    Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                    queryResult = Engine.executeHelperVariant112((zombie + 184), (target + 184));
                                                    return queryResult;
                                                }
                                                allocatedBufferExtra = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(zombie, 168, workItemSixth);
                                                Memory.writeInt64(zombie, 176, allocatedBufferExtra);
                                                Memory.writeInt64(zombie, 160, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferExtra;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
                                            queryResult = Engine.executeHelperVariant112((zombie + 184), (target + 184));
                                            return queryResult;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                        }
                        if (!shouldJumpStep25) {
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        RuntimeError.throwLengthError(zombie);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    RuntimeError.throwLengthError(workItemNext);
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                RuntimeError.throwLengthError(workItemAlt);
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
                if (!shouldJumpStep21) {
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            RuntimeError.throwLengthError(workItemAux);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(workItemFifth);
    }

    static processArcadeModuleStepSecondary(zombie) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0, computedMetric = 0, computedMetricNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 184);
        if (Memory.readInt64(result, 184) != 0) {
            workItem = Memory.readInt64(zombie, 192);
            if (workItem != workItemNext) {
                do {
                    Engine.executeHelperVariant114(workItem - 200);
                    workItem = workItem - 200;
                } while (workItemNext != workItem);
                result = Memory.readInt64(zombie, 184);
            } else {
                result = workItemNext;
            }
            Memory.writeInt64(zombie, 192, workItemNext);
            queryResult = Memory.release(result);
            result = queryResult;
        }
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    enterBranchStep14 = false;
                    while (true) {
                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || (((Memory.readUint8(zombie, 160)) & 1) == 0)))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        if (((Memory.readUint8(zombie, 128)) & 1) != 0) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                if (!enterBranchStep15) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                    }
                                }
                                enterBranchStep14 = false;
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        if (((Memory.readUint8(zombie, 104)) & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                    if (!enterBranchStep11) {
                                        skipSectionSeventh = Boolean(enterBranchSixth);
                                    }
                                    enterBranchStep9 = false;
                                    if (!skipSectionSeventh) {
                                        if (((zombie.maxBaseHealth) & 1) != 0) break stepGuard;
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    if (((zombie.prevPositionX) & 1) != 0) {
                                        computedMetric = Memory.release(zombie.velocityZ);
                                        result = computedMetric;
                                        if (((zombie.positionX) & 1) == 0) {
                                            if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
                                            return result;
                                        }
                                        computedMetricNext = Memory.release(zombie.gridCol);
                                        result = computedMetricNext;
                                        if (((Memory.readUint8(zombie)) & 1) == 0) return result;
                                        return Memory.release(Memory.readInt64(zombie, 16));
                                    }
                                    if (((zombie.positionX) & 1) != 0) {
                                        computedMetricNext = Memory.release(zombie.gridCol);
                                        result = computedMetricNext;
                                        if (((Memory.readUint8(zombie)) & 1) == 0) return result;
                                        return Memory.release(Memory.readInt64(zombie, 16));
                                    }
                                    if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
                                    return result;
                                }
                            }
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                queryResultNext = Memory.release(Memory.readInt64(zombie, 176));
                            }
                            if (!skipSectionSecond) {
                                result = queryResultNext;
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionSecond) {
                                if (((Memory.readUint8(zombie, 128)) & 1) == 0) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        queryResultAlt = Memory.release(Memory.readInt64(zombie, 144));
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAlt;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if (((Memory.readUint8(zombie, 104)) & 1) == 0) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                queryResultAux = Memory.release(Memory.readInt64(zombie, 120));
                result = queryResultAux;
                if (((zombie.maxBaseHealth) & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let computedMetricAlt = Memory.release(zombie.renderScale);
        result = computedMetricAlt;
        if (((zombie.prevPositionX) & 1) == 0) {
            if (((zombie.positionX) & 1) != 0) {
                computedMetricNext = Memory.release(zombie.gridCol);
                result = computedMetricNext;
                if (((Memory.readUint8(zombie)) & 1) == 0) return result;
                return Memory.release(Memory.readInt64(zombie, 16));
            }
            if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
            return result;
        }
        computedMetric = Memory.release(zombie.velocityZ);
        result = computedMetric;
        if (((zombie.positionX) & 1) == 0) {
            if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
            return result;
        }
        computedMetricNext = Memory.release(zombie.gridCol);
        result = computedMetricNext;
        if (((Memory.readUint8(zombie)) & 1) == 0) return result;
        return Memory.release(Memory.readInt64(zombie, 16));
    }

    static processVaseBreakerEndlessPropertiesStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 14757395258967641293;
                if (computedMetric >= (461168601842738791)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 40)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    workItemNext = ArcadePackProgress.ClassDescriptor;
                    do {
                        Memory.writeInt64(result, workItemNext);
                        Memory.writeInt32(result, 8, (Memory.readInt32(computedMetric, 8)));
                        Engine.executeHelperVariant206((result + 16), (computedMetric + 16));
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 40));
                        result = Memory.readInt64(zombie, 8) + 40;
                        computedMetric = computedMetric + 40;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processArcadeModuleStepFourth(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = VaseBreakerModule.getCachedStringListSecondary(Memory.readInt64(zombie, 8));
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = outResult;
        workItemAlt = target;
        if ((queryResult & 1) != 0) {
            queryResultNext = ArcadeModule.getCachedStringList(workItem, target);
            result = queryResultNext;
        } else {
            queryResultAlt = Engine.executeHelperVariant632(workItem, target);
            result = queryResultAlt;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        stepGuard: {
            if (((Memory.readUint8(result)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(result, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result));
            } else {
                workItemAlt = Memory.readInt64(result, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(result, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultAux;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultAux;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processArcadeModuleStepSixth(zombie, target) {
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, computedMetric);
        let queryResult = VaseBreakerModule.processArcadeModuleStepSeventh(target, computedMetric, (Memory.readInt64(zombie) + 1072));
        return queryResult;
    }

    static processVaseBreakerEndlessPropertiesStepTertiary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepSecondary(localDataAlt, (Memory.readInt64(zombie) + 1072));
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, target, computedMetric);
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, target, localDataAux);
        let queryResult = VaseBreakerModule.processArcadeModuleStepSeventh(target, localDataAux, (Memory.readInt64(zombie) + 1072));
        workItem = zombie;
        workItemNext = queryResult;
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, target, localDataAux);
        let iterEnd = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepSeventh(target, localDataAux, (Memory.readInt64(zombie) + 1072));
        workItemAlt = iterEnd;
        workItemAux = (workItemNext) + 1;
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepSixth(target, computedMetric, (workItemAux), localDataAlt);
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepEighth(target, computedMetric, (((workItemNext) < (workItemAlt)) ? (workItemAlt) : (workItemNext)), localDataAlt);
        let iterEndNext = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepVariant16(Memory.readInt64(zombie), localDataAlt);
        result = iterEndNext;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if (target != 0) {
            if (zombie != target) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (target != workItem);
                result = localDataAlt;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = target;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepSecondary(localDataNext, (Memory.readInt64(zombie) + 1072));
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, target, localDataAlt);
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepSixth(target, localDataAlt, 0, localDataNext);
        let iterEnd = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepVariant16(Memory.readInt64(zombie), localDataNext);
        result = iterEnd;
        workItem = zombie;
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        if (target != 0) {
            if (zombie != target) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (target != workItem);
                result = localDataNext;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseBreakerModuleStepSecondary(zombie, target, context, options) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, computedMetric);
        let queryResult = VaseBreakerModule.processVaseBreakerModuleStepTertiary(target, computedMetric, context, options, (Memory.readInt64(zombie) + 1072));
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepFifth(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepSecondary(localDataNext, (Memory.readInt64(zombie) + 1072));
        VaseBreakerModule.processArcadeModuleStepFourth(zombie, target, localDataAlt);
        let workItemNext = (options > 0) ? ((options < 15) ? options : 15) : 0;
        let workItemAlt = (context > 0) ? ((context < 9999) ? context : 9999) : 0;
        VaseBreakerModule.processVaseBreakerEndlessPropertiesStepVariant9(target, localDataAlt, workItemAlt, workItemNext, localDataNext);
        let iterEnd = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepVariant16(Memory.readInt64(zombie), localDataNext);
        result = iterEnd;
        workItem = zombie;
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        if (target != 0) {
            if (zombie != target) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (target != workItem);
                result = localDataNext;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processArcadeModuleStepSeventh(zombie, target, context) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot11, 2166136261);
        let workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSlot12, 2166136261);
        workItemAlt = queryResult;
        workItemExtra = queryResultNext;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = Memory.readInt64(context);
        workItemNinth = Memory.readInt64(context, 8);
        if (workItemEighth != workItemNinth) {
            workItemFifth = localData + 16;
            workItemTenth = ArcadePackProgress.ClassDescriptor;
            do {
                localDataNext = Memory.readInt32(workItemEighth, 8);
                Engine.executeHelperVariant206(workItemFifth, (workItemEighth + 16));
                workItem = localDataNext;
                stepGuardSecond: {
                    stepGuard: {
                        if (workItem == (workItemAlt)) {
                            if (workItemSeventh == workItem) break stepGuard;
                            workItemNext = workItemSeventh;
                            do {
                                if ((Memory.readInt32(workItemNext, 8)) == (workItemExtra)) {
                                    localDataAux = Memory.readUint16(workItemNext, 14);
                                    workItemAux = 1;
                                    break stepGuardSecond;
                                }
                                workItemNext = workItemNext + 24;
                            } while (workItem != workItemNext);
                        }
                    }
                    workItemAux = 0;
                }
                localData = workItemTenth + 16;
                if (workItemSeventh != 0) {
                    if (workItemSixth != workItemSeventh) {
                        do {
                            (workItemSixth - 24).getRtClass();
                            workItemSixth = workItemSixth - 24;
                        } while (workItemSeventh != workItemSixth);
                        result = localDataAlt;
                    } else {
                        result = workItemSeventh;
                    }
                    Memory.release(result);
                }
                shouldJumpFirst = false;
                if ((workItemAux) == 0) {
                    workItemEighth = workItemEighth + 40;
                    if (workItemEighth != workItemNinth) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            return localDataAux;
        }
        return 0;
    }

    static processVaseBreakerEndlessPropertiesStepSixth(zombie, target, context, options) {
        let queryResultAux = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemExtra, 2166136261);
        let queryResultNext = Engine.executeHelperVariant339(queryResult, options);
        let workItemFifth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultAlt = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemFifth, 2166136261);
        result = queryResultAlt;
        targetX = queryResultNext + 16;
        workItem = Memory.readInt64(queryResultNext, 24);
        workItemNext = Memory.readInt64(queryResultNext, 16);
        workItemAlt = context;
        workItemAux = queryResultNext;
        if (Memory.readInt64(targetX) != workItem) {
            do {
                if ((Memory.readInt32(workItemNext, 8)) == (result)) {
                    Memory.writeUint16(workItemNext, 14, (workItemAlt));
                    return result;
                }
                workItemNext = workItemNext + 24;
            } while (workItem != workItemNext);
        }
        localData = 0;
        workItemNext = ArcadeLevelProgress.ClassDescriptor;
        if (workItem != workItemAux.positionZ) {
            Memory.writeInt32(workItem, 8, (result));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeInt64(workItem, 12, localData);
            Memory.writeInt64(workItemAux, 24, (workItemAux.positionX + 24));
            targetX = workItemAux.positionX + 24;
        } else {
            queryResultAux = Engine.executeHelperVariant341(targetX, computedMetric);
            result = queryResultAux;
            targetX = workItemAux.positionX;
        }
        workItemNext = targetX - 24;
        Memory.writeUint16(workItemNext, 14, (workItemAlt));
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepSeventh(zombie, target, context) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot11, 2166136261);
        let workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSlot12, 2166136261);
        workItemAlt = queryResult;
        workItemExtra = queryResultNext;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = Memory.readInt64(context);
        workItemNinth = Memory.readInt64(context, 8);
        if (workItemEighth != workItemNinth) {
            workItemFifth = localData + 16;
            workItemTenth = ArcadePackProgress.ClassDescriptor;
            do {
                localDataNext = Memory.readInt32(workItemEighth, 8);
                Engine.executeHelperVariant206(workItemFifth, (workItemEighth + 16));
                workItem = localDataNext;
                stepGuardSecond: {
                    stepGuard: {
                        if (workItem == (workItemAlt)) {
                            if (workItemSeventh == workItem) break stepGuard;
                            workItemNext = workItemSeventh;
                            do {
                                if ((Memory.readInt32(workItemNext, 8)) == (workItemExtra)) {
                                    localDataAux = Memory.readUint16(workItemNext, 12);
                                    workItemAux = 1;
                                    break stepGuardSecond;
                                }
                                workItemNext = workItemNext + 24;
                            } while (workItem != workItemNext);
                        }
                    }
                    workItemAux = 0;
                }
                localData = workItemTenth + 16;
                if (workItemSeventh != 0) {
                    if (workItemSixth != workItemSeventh) {
                        do {
                            (workItemSixth - 24).getRtClass();
                            workItemSixth = workItemSixth - 24;
                        } while (workItemSeventh != workItemSixth);
                        result = localDataAlt;
                    } else {
                        result = workItemSeventh;
                    }
                    Memory.release(result);
                }
                shouldJumpFirst = false;
                if ((workItemAux) == 0) {
                    workItemEighth = workItemEighth + 40;
                    if (workItemEighth != workItemNinth) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            return localDataAux;
        }
        return 0;
    }

    static processVaseBreakerEndlessPropertiesStepEighth(zombie, target, context, options) {
        let queryResultAux = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemExtra, 2166136261);
        let queryResultNext = Engine.executeHelperVariant339(queryResult, options);
        let workItemFifth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultAlt = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemFifth, 2166136261);
        result = queryResultAlt;
        targetX = queryResultNext + 16;
        workItem = Memory.readInt64(queryResultNext, 24);
        workItemNext = Memory.readInt64(queryResultNext, 16);
        workItemAlt = context;
        workItemAux = queryResultNext;
        if (Memory.readInt64(targetX) != workItem) {
            do {
                if ((Memory.readInt32(workItemNext, 8)) == (result)) {
                    Memory.writeUint16(workItemNext, 12, (workItemAlt));
                    return result;
                }
                workItemNext = workItemNext + 24;
            } while (workItem != workItemNext);
        }
        localData = 0;
        workItemNext = ArcadeLevelProgress.ClassDescriptor;
        if (workItem != workItemAux.positionZ) {
            Memory.writeInt32(workItem, 8, (result));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeInt64(workItem, 12, localData);
            Memory.writeInt64(workItemAux, 24, (workItemAux.positionX + 24));
            targetX = workItemAux.positionX + 24;
        } else {
            queryResultAux = Engine.executeHelperVariant341(targetX, computedMetric);
            result = queryResultAux;
            targetX = workItemAux.positionX;
        }
        workItemNext = targetX - 24;
        Memory.writeUint16(workItemNext, 12, (workItemAlt));
        return result;
    }

    static processVaseBreakerModuleStepTertiary(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = options;
        localDataNext = context;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot11, 2166136261);
        let workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSlot12, 2166136261);
        result = queryResultNext;
        workItemExtra = queryResult;
        workItemFifth = queryResultNext;
        workItemEighth = Memory.readInt64(workItemSlot13);
        workItemNinth = Memory.readInt64(workItemSlot13, 8);
        if (workItemEighth != workItemNinth) {
            workItemSixth = localDataAlt + 16;
            workItemTenth = ArcadePackProgress.ClassDescriptor;
            do {
                localDataAux = Memory.readInt32(workItemEighth, 8);
                queryResultAlt = Engine.executeHelperVariant206(workItemSixth, (workItemEighth + 16));
                result = queryResultAlt;
                workItem = localDataAux;
                stepGuardSecond: {
                    stepGuard: {
                        if (workItem == (workItemExtra)) {
                            workItemNext = workItemAlt;
                            if (workItemNext == workItem) break stepGuard;
                            do {
                                if ((Memory.readInt32(workItemNext, 8)) == (workItemFifth)) {
                                    Memory.writeInt32(localDataNext, (((Memory.readInt64(workItemNext, 12)) >> 32) & 16383));
                                    Memory.writeInt32(localData, (((Memory.readInt64(workItemNext, 12)) >> 46) & 15));
                                    workItemAux = 1;
                                    break stepGuardSecond;
                                }
                                workItemNext = workItemNext + 24;
                            } while (workItem != workItemNext);
                        }
                    }
                    workItemAux = 0;
                }
                localDataAlt = workItemTenth + 16;
                if (workItemAlt != 0) {
                    if (workItemSeventh != workItemAlt) {
                        do {
                            (workItemSeventh - 24).getRtClass();
                            workItemSeventh = workItemSeventh - 24;
                        } while (workItemAlt != workItemSeventh);
                        result = localDataExtra;
                    } else {
                        result = workItemAlt;
                    }
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
                if ((workItemAux) != 0) return result;
                workItemEighth = workItemEighth + 40;
            } while (workItemEighth != workItemNinth);
        }
        Memory.writeInt32(localData, 0);
        Memory.writeInt32(localDataNext, 0);
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepVariant9(zombie, target, context, options) {
        let workItemEighth = 0, queryResultAux = 0, workItemSixth = 0, computedMetric = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemFifth, 2166136261);
        let queryResultNext = Engine.executeHelperVariant339(queryResult, workItemSixth);
        let workItemSeventh = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultAlt = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSeventh, 2166136261);
        result = queryResultAlt;
        targetX = queryResultNext + 16;
        workItem = Memory.readInt64(queryResultNext, 24);
        workItemNext = Memory.readInt64(queryResultNext, 16);
        workItemAlt = options;
        workItemAux = context;
        workItemExtra = queryResultNext;
        if (Memory.readInt64(targetX) != workItem) {
            do {
                if ((Memory.readInt32(workItemNext, 8)) == (result)) {
                    workItemEighth = (((workItemAux) & 16383) & ~245760) | ((workItemAlt & 15) << 14);
                    Memory.writeInt32(workItemNext, 16, workItemEighth);
                    return result;
                }
                workItemNext = workItemNext + 24;
            } while (workItem != workItemNext);
        }
        localData = 0;
        workItemNext = ArcadeLevelProgress.ClassDescriptor;
        if (workItem != workItemExtra.positionZ) {
            Memory.writeInt32(workItem, 8, (result));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeInt64(workItem, 12, localData);
            Memory.writeInt64(workItemExtra, 24, (workItemExtra.positionX + 24));
            targetX = workItemExtra.positionX + 24;
        } else {
            queryResultAux = Engine.executeHelperVariant341(targetX, computedMetric);
            result = queryResultAux;
            targetX = workItemExtra.positionX;
        }
        workItemNext = targetX - 24;
        workItemEighth = (((workItemAux) & 16383) & ~245760) | ((workItemAlt & 15) << 14);
        Memory.writeInt32(workItemNext, 16, workItemEighth);
        return result;
    }

    static processDangerRoomModuleStepVariant12(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItemFifth = ((target & (~(target >> 31))) > (Memory.readUint8(zombie, 742))) ? (Memory.readUint8(zombie, 742)) : (target & (~(target >> 31)));
        Memory.writeUint8(zombie, 320, workItemFifth);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot119);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = workItemFifth;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultNext;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processBeghouledModuleStepEighth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt32(zombie, 388, target);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot100);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = target;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultNext;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static getStaticClass() {
        if (!VaseBreakerFlowModule._cachedRtClass) {
            VaseBreakerFlowModule._cachedRtClass = RtClass.create("VaseBreakerFlowModule", LevelModule.getStaticClass());
            VaseBreakerFlowModule.registerReflection();
        }
        return VaseBreakerFlowModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerFlowModule", 56);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseConfiguration", 16);
        }
    }

    static processVaseBreakerEndlessPropertiesStepVariant16(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie + 1072;
        workItem = target;
        if (result != workItem) {
            Engine.executeHelperVariant312(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
        }
        if (Memory.readInt64(VaseBreakerModule.staticDescriptorPrimary) == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
        }
        return Engine.executeHelperVariant310();
    }

    static getStaticClassVariant2() {
        if (!ArcadeModule._cachedRtClass) {
            ArcadeModule._cachedRtClass = RtClass.create("ArcadeModule", ArcadeModule.getStaticClass());
            ArcadeModule.registerReflection();
        }
        return ArcadeModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModule", 24);
        }
    }

    static processVaseBreakerEndlessPropertiesStepVariant17() {
        let queryResultAux = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localDataNext, queryResult, queryResultNext);
        Engine.executeHelperVariant212();
        Engine.executeHelperVariant548(localDataAlt);
        Engine.executeHelperVariant710(localDataAlt, localDataAux);
        workItem = queryResultNext;
        let queryResultAlt = VaseBreakerModule.getCachedStringListSecondary(workItem, localDataAux);
        if ((queryResultAlt & 1) != 0) {
            queryResultAux = VaseBreakerModule.processArcadeModuleStepSixth(localDataNext, localDataAux);
            workItem = queryResultAux;
            if ((localDataAux & 1) != 0) {
                Memory.release(localData);
            }
            return workItem;
        }
        workItem = 0;
        if ((localDataAux & 1) != 0) {
            Memory.release(localData);
            return workItem;
        }
        return workItem;
    }

    static processVaseBreakerModuleStepFourth() {
        let iterEnd = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localDataNext, queryResult, queryResultNext);
        Engine.executeHelperVariant212();
        Engine.executeHelperVariant548(localDataAlt);
        Engine.executeHelperVariant710(localDataAlt, localDataAux);
        workItem = queryResultNext;
        let queryResultAlt = VaseBreakerModule.getCachedStringListSecondary(workItem, localDataAux);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            VaseBreakerModule.processVaseBreakerEndlessPropertiesStepFourth(localDataNext, localDataAux);
            iterEnd = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepTertiary(localDataNext, localDataAux);
            result = iterEnd;
        }
        if ((localDataAux & 1) != 0) {
            queryResultAux = Memory.release(localData);
            result = queryResultAux;
        }
        return result;
    }

    static processArcadeModuleStepVariant12(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let workItemSlot11 = (((Memory.readUint8(zombie, 104)) & 1) == 0) ? ((Memory.readUint8(zombie, 104)) >> 1) : Memory.readInt64((zombie + 104) + 8);
        let workItemSlot12 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = workItemSlot11;
        workItemAlt = zombie + 104;
        workItemAux = Memory.readUint8(zombie, 104);
        workItemExtra = (Memory.readUint8(zombie, 104)) >> 1;
        workItemFifth = Memory.readUint8(target);
        workItemSeventh = zombie;
        stepGuard: {
            if (workItemNext == workItemSlot12) {
                workItem = (((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                if (((workItemAux) & 1) == 0) {
                    if (workItemNext == 0) {
                        return 1;
                    }
                    workItemAlt = workItemAlt + 1;
                    workItemAux = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemAux != 0);
                    return 1;
                }
                if (workItemNext == 0) {
                    return 1;
                }
                queryResult = Memory.compare();
                if (queryResult == 0) {
                    return 1;
                }
            }
        }
        workItemSixth = Memory.readInt64(zombie, 184);
        workItemNinth = Memory.readInt64(zombie, 192);
        if (workItemSixth != workItemNinth) {
            workItemSeventh = computedMetric + 144;
            do {
                Engine.executeHelperVariant113(computedMetric, workItemSixth);
                stepGuardSecond: {
                    if (workItemEighth != workItemTenth) {
                        do {
                            queryResultNext = Engine.executeHelperVariant143();
                            queryResultAlt = Engine.executeHelperVariant144(queryResultNext, workItemEighth);
                            if ((queryResultAlt & 1) == 0) break stepGuardSecond;
                            workItemEighth = workItemEighth + 24;
                        } while (workItemTenth != workItemEighth);
                    }
                    queryResultAux = Engine.executeHelperVariant633(workItemSeventh, target);
                    if ((queryResultAux & 1) != 0) {
                        Engine.executeHelperVariant114(computedMetric);
                        return 1;
                    }
                }
                Engine.executeHelperVariant114(computedMetric);
                workItemSixth = workItemSixth + 200;
            } while (workItemSixth != workItemNinth);
        }
        return 0;
    }

    static getCachedStringListSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemSixth = target;
        computedMetric = zombie.gridCol;
        computedMetricNext = zombie.prevPositionX;
        shouldJumpThird = false;
        if (computedMetric != computedMetricNext) {
            shouldJumpSecond = false;
            do {
                queryResultNext = VaseBreakerModule.processArcadeModuleStepVariant12(computedMetric, target);
                if ((queryResultNext & 1) != 0) {
                    shouldJumpSecond = true;
                    break;
                }
                computedMetric = computedMetric + 208;
            } while (computedMetricNext != computedMetric);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        enterBranchFifth = false;
        enterBranchSixth = false;
        while (true) {
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (enterBranchFifth || (enterBranchFourth || (((Memory.atomicLoad(VaseBreakerModule.staticDescriptorPrimary)) & 1) != 0)))) {
                    if (!enterBranchSeventh) {
                        if (!enterBranchFifth) {
                            if (!enterBranchFourth) {
                                computedMetric = VaseBreakerModule.staticDescriptorSecondary;
                            }
                        }
                    }
                    enterBranchSixth = false;
                    enterBranchFifth = false;
                    VaseBreakerModule.processArcadeModuleStep(localDataAlt, computedMetric);
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemAlt = workItem;
                    workItemAux = Memory.readUint8(target);
                    workItemExtra = (Memory.readUint8(target)) >> 1;
                    workItemFifth = localData;
                    computedMetricNext = localDataAlt;
                    if (workItemAlt == (((workItemFifth & 1) == 0) ? (workItemFifth >> 1) : localDataNext)) {
                        workItemNext = (((workItemFifth) & 1) != 0) ? localDataAux : ((computedMetricNext + 104) + 1);
                        if (((workItemAux) & 1) != 0) {
                            if (workItemAlt != 0) {
                                queryResult = Memory.compare();
                                workItemSixth = queryResult == 0;
                            } else {
                                workItemSixth = 1;
                            }
                            VaseBreakerModule.processArcadeModuleStepSecondary(localDataAlt);
                            return workItemSixth;
                        }
                        if (workItemAlt == 0) {
                            workItemSixth = 1;
                            VaseBreakerModule.processArcadeModuleStepSecondary(localDataAlt);
                            return workItemSixth;
                        }
                        workItemAux = target + 1;
                        workItemExtra = -workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readUint8(workItemAux)) == (Memory.readUint8(workItemNext))) {
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 1;
                                workItemExtra = workItemExtra + 1;
                                if (workItemExtra != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemSixth = 1;
                                    VaseBreakerModule.processArcadeModuleStepSecondary(localDataAlt);
                                    return workItemSixth;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    workItemSixth = 0;
                    VaseBreakerModule.processArcadeModuleStepSecondary(localDataAlt);
                    return workItemSixth;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(VaseBreakerModule.staticDescriptorPrimary);
                computedMetric = VaseBreakerModule.staticDescriptorSecondary;
                if (queryResultAlt == 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            Memory.writeBlock128(computedMetric + 136, 0.0);
            Memory.writeBlock128(computedMetric + 120, 0.0);
            Memory.writeBlock128(computedMetric + 104, 0.0);
            Memory.fill(computedMetric, 0, 97);
            Memory.writeInt64(computedMetric, 192, 0);
            Memory.writeInt64(computedMetric, 200, 0);
            Memory.writeInt64(computedMetric, 176, 0);
            Memory.writeInt64(computedMetric, 184, 0);
            Memory.writeInt32(computedMetric, 152, 1);
            Memory.writeInt64(computedMetric, 160, 0);
            Memory.writeInt64(computedMetric, 168, 0);
            NativeRuntime.StaticInitGuard.registerAtExit(VaseBreakerModule.staticDescriptorTertiary, computedMetric, VaseBreakerModule.staticDescriptorFourth);
            NativeRuntime.StaticInitGuard.release(VaseBreakerModule.staticDescriptorPrimary);
            enterBranchSixth = true; continue;
            break;
        }
        if (workItemAlt != 0) {
            queryResult = Memory.compare();
            workItemSixth = queryResult == 0;
        } else {
            workItemSixth = 1;
        }
        VaseBreakerModule.processArcadeModuleStepSecondary(localDataAlt);
        return workItemSixth;
    }

    static processVaseBreakerModuleStepFifth(target, context) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localDataAlt, queryResult, queryResultNext);
        Engine.executeHelperVariant548(queryResult, computedMetric);
        let queryResultAlt = VaseBreakerModule.getCachedStringListSecondary(queryResultNext, computedMetric);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            queryResultAux = VaseBreakerModule.processVaseBreakerModuleStepSecondary(localDataAlt, computedMetric, target, context);
            result = queryResultAux;
        }
        if ((localData & 1) != 0) {
            queryResultExtra = Memory.release(localDataNext);
            result = queryResultExtra;
        }
        return result;
    }

    static processVaseBreakerModuleStepSixth(target, context) {
        let iterEnd = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localDataAlt, queryResult, queryResultNext);
        Engine.executeHelperVariant548(queryResult, computedMetric);
        let queryResultAlt = VaseBreakerModule.getCachedStringListSecondary(queryResultNext, computedMetric);
        result = queryResultAlt;
        workItem = context;
        workItemNext = target;
        if ((result & 1) != 0) {
            iterEnd = VaseBreakerModule.processVaseBreakerEndlessPropertiesStepFifth(localDataAlt, computedMetric, (workItemNext), (workItem));
            result = iterEnd;
        }
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    static processCamelStepFourth(zombie, target) {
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

    static processCamelStepFifth(zombie, target, options) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = target;
        workItemAlt = zombie + 8;
        workItemAux = Memory.readInt64(zombie, 8);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (Memory.readInt64(workItemAlt) != 0) {
                workItemAlt = zombie + 8;
                repeatStep11: while (true) {
                    queryResult = NativeRuntime.wcscmp(Memory.readInt64(workItemNext), workItemAux.positionZ);
                    shouldJumpStep9 = false;
                    if ((queryResult & BitUtils.bitMask(31)) == 0) {
                        queryResultNext = NativeRuntime.wcscmp(workItemAux.positionZ, Memory.readInt64(workItemNext));
                        if ((queryResultNext & BitUtils.bitMask(31)) == 0) break stepGuard;
                        workItem = Memory.readInt64(workItemAux, 8);
                        workItemAlt = workItemAux + 8;
                        shouldJumpEighth = false;
                        if (workItem != 0) {
                            workItemAux = workItem;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep9) {
                        continue repeatStep11;
                    }
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemAux;
                        workItemAux = workItem;
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        continue repeatStep11;
                    }
                    break;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemAux = zombie;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            workItemNext = Memory.readInt64(workItemAlt);
        }
        enterBranchFourth = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchFourth || (!skipSectionThird))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                    }
                    if (enterBranchSeventh || (!enterBranchFifth && (workItemNext != 0))) {
                        enterBranchSixth = false;
                    } else {
                        enterBranchFourth = false;
                        allocatedBuffer = Memory.allocate(48);
                        Memory.writeInt32(allocatedBuffer, 40, 0);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 16, workItemAux);
                        Memory.writeInt64(allocatedBuffer, 32, Memory.readInt64(Memory.readInt64(options)));
                        Memory.writeInt64(workItemAlt, allocatedBuffer);
                        workItem = Memory.readInt64(Memory.readInt64(zombie));
                        workItemNext = allocatedBuffer;
                        if (workItem != 0) {
                            Memory.writeInt64(zombie, workItem);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                    }
                }
                if (!skipSectionThird) {
                    return workItemNext;
                }
                skipSectionThird = false;
                workItemNext = Memory.readInt64(workItemAux);
                workItemAlt = workItemAux;
                if (workItemNext != 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

}
