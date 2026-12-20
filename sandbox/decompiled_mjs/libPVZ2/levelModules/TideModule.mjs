/**
 * TideModule extends LevelModule
 * Hierarchy: TideModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TideModule extends LevelModule {
    constructor() {
        super();
        this.waveLocation = 0.0;
        this.waveStart = 0.0;
        this.waveDestination = 0.0;
        this.waveTransitionStart = 0.0;
        this.waveTransitionEnd = 0.0;
        this.hasWaveTransition = false;
        this.waveCoveredTiles = 0;
        this.maxWaveLocation = 0.0;
        this.wetSandEffect = null;
        this.lowerWaveEffects = [];
        this.upperWaveEffect = null;
        this.underWaveEffect = null;
        this.tideRegion = null;
        this.drySandRegion = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!TideModule._cachedRtClass) {
            TideModule._cachedRtClass = RtClass.create("TideModule", LevelModule.getStaticClass());
            TideModule.registerReflection();
        }
        return TideModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = TideModule.ClassDescriptor;
        WeakRef.clear(this.drySandRegion);
        WeakRef.clear(this.tideRegion);
        WeakRef.clear(this.underWaveEffect);
        WeakRef.clear(this.upperWaveEffect);
        workItem = this.lowerWaveEffects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.lowerWaveEffects;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.wetSandEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.wetSandEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, TideModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 488);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, TideModule.staticDescriptorSecondary));
        localDataExtra = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 168);
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant45((result + 160), localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleForeground() {
        let queryResult = Engine.executeHelperVariant64(this);
        this.waveLocation = Memory.readInt32(queryResult, 124);
        return this.playAmbBeachTideDecreaseSound(0.0);
    }

    onWaveStarted() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, queryResultAlt = 0, workItem = 0;
        let result = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        this.processTideModuleStepSecondary(entityWeakRefNext);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((resolvedEntityNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntity = queryResultExtra;
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetric = this.waveLocation;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                this.maxWaveLocation = computedMetric;
            }
        }
        do {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAlt = engine.app;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (Memory.readInt64(TideModule.staticDescriptorPrimary) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 1968, rtClass);
                        queryResultAlt = TideModule.getStaticClassVariant3();
                        rtClass.initializeRtClass("BoardRegionDrySand", queryResultAlt, BoardRegionDrySand.createInstance);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultFifth = TideModule.processEmpowermintStepFifth(resolvedEntity);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRef, (queryResultFifth + 8));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.assign(this.drySandRegion, entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    resolvedEntity = WeakRef.resolve(this.drySandRegion);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    TideModule.processEmpowermintStepVariant13(resolvedEntity, entityWeakRefAlt, (9.0 - this.maxWaveLocation), 9.0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultSixth = WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultSixth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                resolvedEntity = 0;
            }
            skipSectionSecond = false;
            WeakRef.clear(entityWeakRefAlt);
            computedMetric = this.waveLocation;
            shouldJumpFifth = false;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResultSeventh = TideModule.processTideModuleStepFourth(localData, (resolvedEntity + 40));
                queryResultEighth = TideModule.processTideModuleStepTertiary(queryResultSeventh, localData, computedMetricNext);
                this.maxWaveLocation = queryResultEighth;
                if (workItemNext != 0) {
                    if (workItemAux != workItemNext) {
                        workItemAlt = workItemAux;
                        do {
                            workItem = workItemAlt;
                            workItemAlt = workItemAlt - 24;
                            workItemExtra = Memory.readInt64(workItem - 24);
                            if (Memory.readInt64(workItemAlt) != 0) {
                                resolvedEntity = Memory.readInt64(workItemAux - 16);
                                if (resolvedEntity != workItemExtra) {
                                    do {
                                        WeakRef.clear(resolvedEntity - 8);
                                        resolvedEntity = resolvedEntity - 8;
                                    } while (workItemExtra != resolvedEntity);
                                    result = Memory.readInt64(workItemAlt);
                                } else {
                                    result = workItemExtra;
                                }
                                Memory.writeInt64(workItemAux - 16, workItemExtra);
                                Memory.release(result);
                            }
                            workItemAux = workItemAlt;
                        } while (workItemAux != workItemNext);
                        result = localData;
                    } else {
                        result = workItemNext;
                    }
                    Memory.release(result);
                }
                shouldJumpFifth = true;
            }
        } while (shouldJumpFifth);
    }

    static getStaticClass() {
        if (!TidalChangeWaveActionProps._cachedRtClass) {
            TidalChangeWaveActionProps._cachedRtClass = RtClass.create("TidalChangeWaveActionProps", LevelModule.getStaticClass());
            TidalChangeWaveActionProps.registerReflection();
        }
        return TidalChangeWaveActionProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TidalChangeType", 8);
        }
    }

    static processTideModuleStep(zombie, duration) {
        let computedMetric = 0.0;
        computedMetric = ((zombie.renderScale) == 0) ? Memory.readFloat32(zombie, 92) : (Memory.readFloat32(zombie, 92) + duration);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TideModule", 120);
        }
    }

    static playAmbBeachTideDecreaseSound(zombie, duration) {
        let workItemNext = 0;
        let audioMgr = 0, workItem = 0, audioMgrNext = 0;
        if (duration < 0.0) {
            audioMgrNext = Memory.readInt64(engine.audioManager);
            if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
            workItem = "Play_Amb_Beach_Tide_Decrease";
            AudioSystem.playEvent(audioMgrNext, workItem, 0);
            Memory.writeInt32(zombie, 48, (zombie.positionX * 5.0));
            audioMgr = Memory.readInt64(engine.audioManager);
            audioMgrNext = zombie.positionX * 5.0;
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            return TideModule.processStageModuleStepSeventh(audioMgr, "Board_WaterOnTiles", audioMgrNext);
        }
        if (((workItemNext & 4) == 0) && (((workItemNext >> 3) & 1) == (workItemNext & 1))) {
            audioMgrNext = Memory.readInt64(engine.audioManager);
            if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
            workItem = "Play_Amb_Beach_Tide_Increase";
            AudioSystem.playEvent(audioMgrNext, workItem, 0);
        }
        Memory.writeInt32(zombie, 48, (zombie.positionX * 5.0));
        audioMgr = Memory.readInt64(engine.audioManager);
        audioMgrNext = zombie.positionX * 5.0;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return TideModule.processStageModuleStepSeventh(audioMgr, "Board_WaterOnTiles", audioMgrNext);
    }

    processTideModuleStepSecondary(outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant481();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResultNext = Engine.executeHelperVariant334(queryResult, rtClass);
        result = queryResultNext;
        if (result != 0) {
            queryResultAlt = TideModule.processDangerRoomModuleStepFourth(result + 24);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (queryResultAlt + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRef);
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
        } else {
            queryResultExtra = WeakRef.initEmpty(outResult);
            result = queryResultExtra;
        }
        return result;
    }

    static processTideModuleStepTertiary(zombie, target, duration) {
        let queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, queryResultNext = 0, workItemExtra = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        computedMetricNext = duration;
        if (workItem != workItemAlt) {
            elapsedDuration = computedMetricNext;
            do {
                queryResult = TideModule.processLevelEscalationModuleStepTertiary(localData, workItem);
                result = queryResult;
                if (workItemNext != workItemAux) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, workItemNext);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        if (resolvedEntity != 0) {
                            rtClass = TideModule.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                if (resolvedEntity != 0) {
                                    rtClassNext = TideModule.getStaticClass();
                                    resolvedEntity.isInstanceOf(rtClassNext);
                                } else {
                                }
                                queryResultNext = TideModule.processTideModuleStep(elapsedDuration);
                                workItemExtra = computedMetric;
                                computedMetric = (computedMetric < queryResultNext) ? queryResultNext : computedMetric;
                                elapsedDuration = queryResultNext;
                            }
                        }
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        result = queryResultAlt;
                        workItemNext = workItemNext + 8;
                    } while (workItemAux != workItemNext);
                }
                if (workItemNext != 0) {
                    if (resolvedEntity != workItemNext) {
                        do {
                            WeakRef.clear(resolvedEntity - 8);
                            resolvedEntity = resolvedEntity - 8;
                        } while (workItemNext != resolvedEntity);
                        result = localData;
                    } else {
                        result = workItemNext;
                    }
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
                workItem = workItem + 24;
            } while (workItem != workItemAlt);
        }
        return computedMetricNext;
    }

    static processTideModuleStepFourth(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 12297829382473034411;
                if (computedMetric >= (768614336404564651)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 24)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    do {
                        TideModule.processLevelEscalationModuleStepTertiary(result, computedMetric);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        result = Memory.readInt64(zombie, 8) + 24;
                        computedMetric = computedMetric + 24;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelEscalationModuleStepTertiary(zombie, target) {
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

    static getStaticClassVariant2() {
        if (!WaveActionProperties._cachedRtClass) {
            WaveActionProperties._cachedRtClass = RtClass.create("WaveActionProperties", WaveActionProperties.getStaticClass());
            WaveActionProperties.registerReflection();
        }
        return WaveActionProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static processDangerRoomModuleStepFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 8), entityWeakRef);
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
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processEmpowermintStepFourth(zombie, target, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(target)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(target, 4)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processStageModuleStepSeventh(zombie, target, duration) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        computedMetric = duration;
        if (result != 0) {
            return result.handleVirtualGameObjectStepFourth(workItem, 0, computedMetricNext);
        }
        return result;
    }

    static processEmpowermintStepFifth(zombie, target) {
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Board.createBoardEffect(target, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        result = Memory.readInt64(zombie, 360);
        workItem = queryResult;
        if (result < (Memory.readInt64(zombie, 368))) {
            WeakRef.copyHandle(result, entityWeakRef);
            Memory.writeInt64(zombie, 360, (Memory.readInt64(zombie, 360) + 8));
        } else {
            TideModule.processEmpowermintStepEighth((zombie + 352), entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processEmpowermintStepEighth(zombie, target) {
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

    static getStaticClassVariant3() {
        if (!BoardRegion._cachedRtClass) {
            BoardRegion._cachedRtClass = RtClass.create("BoardRegion", LevelModule.getStaticClass());
            BoardRegion.registerReflection();
        }
        return BoardRegion._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoardRegion", 40);
        }
    }

    static processEmpowermintStepVariant13(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = Memory.readInt64(target);
        TideModule.processEmpowermintStepFourth(localDataNext, computedMetric, localData);
        computedMetricNext = simd_scvtf_4s(Memory.readBlock128(localData));
        Memory.writeBlock128(zombie + 20, computedMetricNext);
        let queryResult = engine.messageRouter.destroyAndFree(TideModule.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

}
