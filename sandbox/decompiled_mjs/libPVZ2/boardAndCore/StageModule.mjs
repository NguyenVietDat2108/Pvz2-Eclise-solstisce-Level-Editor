/**
 * StageModule extends LevelModule
 * Hierarchy: StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StageModule extends LevelModule {
    constructor() {
        super();
        this.sendAlternateHugeWaveEvent = null;
        this.musicTriggerOverride = "";
        this.shouldStopMusic = null;
        this.shouldStartMusic = null;
        this.startMusicOnLastStandStart = null;
        this.musicState = null;
        this.suppressMusicStateChangeEvents = null;
        this.lastWaveIntroMusic = -1;
        this.backImage = null;
        this.backImageRight = null;
        this.backImageLeft = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
    }

    getRtClass() {
        if (!StageModule._cachedRtClass) {
            StageModule._cachedRtClass = RtClass.create("StageModule", LevelModule.getStaticClass());
            StageModule.registerReflection();
        }
        return StageModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StageModule.ClassDescriptor;
        WeakRef.clear(this.cachedHandleEighth);
        WeakRef.clear(this.cachedHandleSeventh);
        WeakRef.clear(this.cachedHandleSixth);
        WeakRef.clear(this.cachedHandleFifth);
        WeakRef.clear(this.cachedHandleFourth);
        WeakRef.clear(this.backImageLeft);
        WeakRef.clear(this.backImageRight);
        WeakRef.clear(this.backImage);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.musicTriggerOverride & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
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
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot15 + 152, simd_insert_u64(0.0, 0, StageModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataAlt = StageModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot15;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAlt = StageModule.staticDescriptorSecondary;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAlt);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        localDataExtra = this;
        localDataFifth = 1;
        Memory.writeBlock128(workItemNext + 200, simd_insert_u64(0.0, 0, StageModule.staticDescriptorTertiary));
        localDataAux = computedMetricNext + 16;
        localDataSixth = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, localDataAux);
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, StageModule.staticDescriptorFourth));
        localDataSlot19 = computedMetricNext + 16;
        localDataNext = workItemAlt;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 456);
        workItemAux = engine.messageRouter;
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSlot19 + 8) + 12));
            Memory.writeInt64(workItem, (computedMetricNext + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSlot19 + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataSlot19);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, StageModule.staticDescriptorFifth));
        localDataSlot17 = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot17 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot17 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot18);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataSlot17);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry6));
        localDataSlot15 = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot15 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot15 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot16);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataSlot15);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot12, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry7));
        localDataSlot11 = computedMetricNext + 16;
        result = queryResultExtra;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultExtra, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot11 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot11 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot14);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataSlot11);
        }
        let queryResultFifth = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry8));
        localDataEighth = computedMetricNext + 16;
        result = queryResultFifth;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultFifth, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(computedMetric, 40, localDataTenth);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataEighth);
        }
        let queryResultSixth = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry9));
        localDataSlot13 = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataSeventh = StageModule.staticDescriptorEntry10;
        result = queryResultSixth;
        workItem = Memory.readInt64(queryResultSixth, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSlot13 + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSlot13 + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataSlot13);
        }
        localDataExtra = this;
        localDataFifth = 1;
        Memory.writeBlock128(workItemNext + 200, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry11));
        localDataAux = computedMetricNext + 16;
        localDataSixth = workItemAlt;
        MessageRouter.subscribe(Memory.readInt64(workItemAux), EngineGlobals.staticSlot27, localDataAux);
        localDataExtra = this;
        localDataFifth = 1;
        Memory.writeBlock128(workItemNext + 200, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry12));
        localDataAux = computedMetricNext + 16;
        localDataSixth = workItemAlt;
        MessageRouter.subscribe(Memory.readInt64(workItemAux), EngineGlobals.staticSlot74, localDataAux);
        localDataExtra = this;
        localDataFifth = 1;
        Memory.writeBlock128(workItemNext + 200, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry13));
        localDataAux = Sexy_Delegate2_bool_int.ClassDescriptor;
        localDataSixth = StageModule.staticDescriptorEntry14;
        MessageRouter.registerListener(Memory.readInt64(workItemAux), EngineGlobals.staticSlot75, localDataAux);
        localDataExtra = this;
        localDataFifth = 1;
        Memory.writeBlock128(workItemNext + 200, simd_insert_u64(0.0, 0, StageModule.staticDescriptorEntry15));
        localDataAux = Sexy_Delegate3_int_WaveType_WaveType_bool.ClassDescriptor;
        localDataSixth = StageModule.staticDescriptorEntry16;
        MessageRouter.registerListener(Memory.readInt64(workItemAux), EngineGlobals.staticSlot76, localDataAux);
        localDataExtra = this;
        localDataFifth = 1;
        Memory.writeBlock128(workItemNext + 200, Memory.readBlock128(StageModule.staticDescriptorEntry17));
        localDataAux = computedMetricNext + 16;
        localDataSixth = workItemAlt;
        let queryResultSeventh = MessageRouter.subscribe(Memory.readInt64(workItemAux), EngineGlobals.staticSlot14, localDataAux);
        return queryResultSeventh;
    }

    handleVirtualGameObjectStepFourth() {
        this.canSpawnWaveEntity();
        return this.processSetSwitchMusic(this.musicState);
    }

    drawModuleForeground() {
        let audioMgr = 0;
        this.sendAlternateHugeWaveEvent = 0;
        this.startMusicOnLastStandStart = 0;
        this.musicState = 0;
        this.suppressMusicStateChangeEvents = 0;
        this.shouldStopMusic = 257;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        StageModule.processStageModuleStepSeventh(audioMgr, "FemaleZombieCount", 0.0);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return StageModule.processStageModuleStepSeventh(audioMgr, "BasicZombieCount", 0.0);
    }

    onFlagWaveTriggered(target, outResult) {
        let computedMetric = 0;
        let workItem = 0, entityWeakRef = 0;
        workItem = target;
        entityWeakRef = outResult;
        if (workItem <= 16) {
            computedMetric = workItem;
            if (computedMetric == 0) return StageModule.processStageModuleStepSecondary();
            if (computedMetric == 1) return StageModule.processStageModuleStepTertiary();
            if (computedMetric == 2) return StageModule.processStageModuleStepFourth();
            if ((computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14) || (computedMetric == 15)) return WeakRef.initEmpty(entityWeakRef);
            if (computedMetric == 16) return StageModule.processStageModuleStepFifth();
            return WeakRef.initEmpty(entityWeakRef);
        }
        return WeakRef.initEmpty(entityWeakRef);
    }

    onLevelCompleted(outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant64();
        Engine.executeHelperVariant109((queryResult + 176), "_gargantuar", localData);
        typeDirectory = Memory.readInt64(StageModule.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), localData);
        workItem = queryResultNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, (workItem + 56));
        } else {
            WeakRef.initEmpty(outResult);
        }
        let isMatch = WeakRef.isValid(outResult);
        result = isMatch;
        if ((result & 1) == 0) {
            typeDirectory = Memory.readInt64(StageModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultAlt = Engine.executeHelperVariant57((typeDirectory + 8), "tutorial_gargantuar");
            workItem = queryResultAlt;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(outResult, entityWeakRef);
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
        }
        if ((localData & 1) != 0) {
            queryResultExtra = Memory.release(localDataNext);
            result = queryResultExtra;
        }
        return result;
    }

    configureStageEnvironment(target, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemExtra;
        if (workItemAlt != 4) {
            if (workItemAlt == 6) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "armor1", 6);
                workItemAux = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
                if (queryResult != 0) {
                queryResultNext = Memory.compare(workItemAux, "armor2", 6);
                if (queryResultNext == 0) return this.processStageModuleStepFourth(outResult);
                queryResultAlt = Memory.compare(workItemAux, "armor4", 6);
                if (queryResultAlt == 0) return this.processStageModuleStepFifth(outResult);
                return WeakRef.initEmpty(outResult);
                }
                return this.processStageModuleStepTertiary(outResult);
            }
            if (workItemAlt != 5) return WeakRef.initEmpty(outResult);
            queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "basic", 5);
            if (queryResultAux != 0) return WeakRef.initEmpty(outResult);
            return this.processStageModuleStepSecondary(outResult);
        }
        if ((Memory.readInt32((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1))) == StringUtils.packAscii("flag")) {
            return Engine.executeHelperVariant187(this, outResult);
        }
        return WeakRef.initEmpty(outResult);
        if (queryResult != 0) {
            queryResultNext = Memory.compare(workItemAux, "armor2", 6);
            if (queryResultNext == 0) return this.processStageModuleStepFourth(outResult);
            queryResultAlt = Memory.compare(workItemAux, "armor4", 6);
            if (queryResultAlt == 0) return this.processStageModuleStepFifth(outResult);
            return WeakRef.initEmpty(outResult);
        }
        return this.processStageModuleStepTertiary(outResult);
    }

    canSpawnWaveEntity() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        audioMgr = this;
        stepGuardSecond: {
            if (audioMgr.shouldStartMusic != 0) {
                localDataExtra = 0;
                localDataFifth = 0;
                queryResult = Engine.executeHelperVariant64(this);
                StageModule.processDisableMinigameMusic(queryResult, localDataExtra, localDataAlt);
                Engine.executeHelperVariant725("Music_%s", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataAux), computedMetric);
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                Engine.executeHelperVariant324(audioMgr, "LevelStarted", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), 0);
                audioMgr = workItemAux.speedModifier;
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                Engine.executeHelperVariant324(audioMgr, "Music_Type", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), 0);
                workItem = this.musicTriggerOverride;
                workItemNext = Memory.readUint8(this.musicTriggerOverride);
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    workItemAlt = workItemNext >> 1;
                } else {
                    workItemAlt = this.cachedHandle;
                }
                audioMgr = Memory.readInt64(engine.app);
                stepGuard: {
                    if (workItemAlt != 0) {
                        if (((workItemNext) & 1) != 0) {
                            queryResultNext = StageModule.processStageModuleStepSixth();
                            audioMgr = queryResultNext;
                            break stepGuard;
                        }
                        queryResultNext = StageModule.processStageModuleStepSixth();
                        audioMgr = queryResultNext;
                    } else {
                        queryResultAlt = StageModule.processStageModuleStepSixth(audioMgr, "Play_Music_World");
                        audioMgr = queryResultAlt;
                    }
                }
                this.musicState = 1;
                if ((localData & 1) != 0) break stepGuardSecond;
                if ((localDataAlt & 1) != 0) {
                    queryResultAux = Memory.release(localDataAux);
                    audioMgr = queryResultAux;
                    if ((localDataExtra & 1) != 0) {
                    queryResultExtra = Memory.release(localDataFifth);
                    return queryResultExtra;
                    }
                    return audioMgr;
                }
                if ((localDataExtra & 1) != 0) {
                    queryResultExtra = Memory.release(localDataFifth);
                    audioMgr = queryResultExtra;
                }
            }
            return audioMgr;
        }
        let queryResultFifth = Memory.release(localDataNext);
        audioMgr = queryResultFifth;
        if ((localDataAlt & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
            queryResultExtra = Memory.release(localDataFifth);
            audioMgr = queryResultExtra;
            }
            return audioMgr;
        }
        queryResultAux = Memory.release(localDataAux);
        audioMgr = queryResultAux;
        if ((localDataExtra & 1) != 0) {
            queryResultExtra = Memory.release(localDataFifth);
            return queryResultExtra;
        }
        return audioMgr;
    }

    handleVirtualStageModuleStep() {
        return 1;
    }

    handleVirtualStageModuleStepSecondary() {
        return 1;
    }

    handleVirtualStageModuleStepTertiary() {
        return 820;
    }

    handleVirtualStageModuleStepFourth(target) {
        let isMatchNext = 0, isMatchAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let targetX = 0, targetXNext = 0, isMatchAux = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        let isMatch = WeakRef.isValid(this.backImage);
        result = isMatch;
        workItem = this.backImage;
        workItemNext = this;
        if ((result & 1) != 0) {
            isMatchNext = WeakRef.isValid(this.backImageLeft);
            result = isMatchNext;
            resolvedEntity = this.backImageLeft;
            if ((result & 1) != 0) {
                isMatchAlt = WeakRef.isValid(this.backImageRight);
                result = isMatchAlt;
                workItemNext = this.backImageRight;
                if ((result & 1) != 0) {
                    Engine.executeHelperVariant776(entityWeakRef, 0);
                    Memory.writeBlock128(target + 56, Memory.readBlock128(entityWeakRef));
                    resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                    queryResult = Engine.executeHelperVariant766(resolvedEntityNext);
                    queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -10);
                    queryResultAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1600);
                    queryResultAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 20);
                    Engine.executeHelperVariant801(target, (-queryResult), queryResultNext, queryResultAlt, queryResultAux);
                    workItemAlt = EngineGlobals.sexyAppInstance;
                    resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                    Engine.executeHelperVariant766(resolvedEntityNext);
                    resolvedEntityAlt = queryResultExtra;
                    resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                    queryResultFifth = Engine.executeHelperVariant767(resolvedEntityAlt);
                    queryResultSixth = Coords.scaleIntToScreen(Memory.readInt64(workItemAlt), -10);
                    queryResultSeventh = Coords.scaleIntToScreen(Memory.readInt64(workItemAlt), 1600);
                    queryResultEighth = Coords.scaleIntToScreen(Memory.readInt64(workItemAlt), 20);
                    Engine.executeHelperVariant801(target, (-(resolvedEntityNext)), (queryResultSixth + queryResultFifth), queryResultSeventh, queryResultEighth);
                    Engine.executeHelperVariant776(entityWeakRef, 1);
                    Memory.writeBlock128((target + 56), Memory.readBlock128(entityWeakRef));
                    Engine.executeHelperVariant799(target);
                    targetX = simd_pack_f32x2((Memory.readFloat32(target, 16) / target.positionX), (Memory.readFloat32(target, 20) / target.positionY));
                    Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) / target.positionX));
                    Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) / target.positionY));
                    targetXNext = ObjectIdManager.getInstance(targetX, target.positionX);
                    ObjectIdManager.lookupHandle(targetXNext, resolvedEntity, entityWeakRef);
                    isMatchAux = WeakRef.isNull(entityWeakRef);
                    resolvedEntityNext = targetXNext;
                    stepGuard: {
                        if ((isMatchAux & 1) == 0) {
                            queryResultNinth = WeakRef.getTableId(entityWeakRef);
                            queryResultTenth = ObjectIdManager.getTable(resolvedEntityNext, queryResultNinth);
                            result = queryResultTenth;
                            if (result != 0) {
                                queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                resolvedEntityNext = queryResultSlot11;
                                break stepGuard;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRef);
                    resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                    queryResultSlot12 = Engine.executeHelperVariant766(resolvedEntity);
                    Engine.executeHelperVariant802(target, resolvedEntityNext, (-queryResultSlot12), 0);
                    resolvedEntity = WeakRef.resolve(workItem);
                    Engine.executeHelperVariant802(target, resolvedEntity, 0, 0);
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultSlot13 = Engine.executeHelperVariant766(workItem);
                    Engine.executeHelperVariant802(target, workItemNext, (queryResultSlot13 + -0.2), 0, (queryResultSlot13 + -0.2), queryResultSlot13);
                    queryResultSlot14 = Engine.executeHelperVariant800(target);
                    result = queryResultSlot14;
                }
            }
        }
        return result;
    }

    handleVirtualStageModuleStepFifth() {
        return this.processStageModuleStep();
    }

    static processEightiesStageStep(zombie) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        let queryResult = StringUtils.assign(zombie, StageModule.staticDescriptorPrimary, 0);
        Memory.writeUint8(zombie, 32, 0);
        Memory.writeInt64(zombie, 64, 0);
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeFloat64(zombie, 24, simd_splat_imm(4294967297));
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeInt64(zombie, 48, zombie.gridCol);
        Memory.writeUint16(zombie, 76, 1);
        return queryResult;
    }

    static processDisableMinigameMusic(zombie, target, outResult) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false;
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, allocatedBuffer = 0, computedMetricAlt = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, allocatedBufferNext = 0, workItemNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, healthThreshold = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefAlt = 0;
        entityWeakRef = zombie + 344;
        workItemAux = target;
        workItemExtra = zombie;
        if (entityWeakRef != workItemAux) {
            computedMetric = (((zombie.stateElapsedTime) & 1) != 0) ? Memory.readInt64(zombie, 360) : (entityWeakRef + 1);
            computedMetricNext = (((zombie.stateElapsedTime) & 1) == 0) ? ((zombie.stateElapsedTime) >> 1) : zombie.animRigWeakRef;
            StringUtils.assign(target, computedMetric, computedMetricNext);
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("MainPath"));
        Memory.writeUint8(outResult, 9, 0);
        let queryResultSeventh = Engine.executeHelperVariant143();
        let queryResultEighth = Engine.executeHelperVariant144(queryResultSeventh, "DisableMinigameMusic");
        result = queryResultEighth;
        resolvedEntity = queryResultEighth;
        shouldJumpSeventh = false;
        shouldJumpStep16 = false;
        shouldJumpStep31 = false;
        stepGuardSixth: {
            shouldJumpSixth = false;
            shouldJumpStep15 = false;
            shouldJumpStep30 = false;
            stepGuardThird: {
                shouldJumpFifth = false;
                shouldJumpStep14 = false;
                shouldJumpStep29 = false;
                stepGuardFifth: {
                    shouldJumpFourth = false;
                    shouldJumpStep13 = false;
                    shouldJumpStep28 = false;
                    stepGuardFourth: {
                        shouldJumpThird = false;
                        shouldJumpStep12 = false;
                        shouldJumpStep27 = false;
                        if (((resolvedEntity) & 1) == 0) {
                            StageModule.processEightiesStageStepSecondary();
                            workItemFifth = queryResultNinth;
                            workItemEighth = engine.app;
                            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                            queryResult = WeakRef.clear(entityWeakRefAlt);
                            result = queryResult;
                            if ((Memory.readUint8(workItemFifth, 436)) != 0) {
                                result = Memory.readInt64(StageModule.staticDescriptorPrimary);
                                if (result == 0) {
                                    allocatedBuffer = Memory.allocate(232);
                                    Engine.executeHelperVariant309(allocatedBuffer);
                                    result = Memory.readInt64(workItemAux, 4008);
                                }
                                computedMetricAlt = result.destroyAndFree();
                                queryResultNext = Engine.executeHelperVariant656();
                                Engine.executeHelperVariant548(computedMetricAlt, localData);
                                queryResultTenth = StageModule.processEightiesStageStepEighth(queryResultNext, localData);
                                workItemAux = computedMetricAlt;
                                workItemExtra = queryResultTenth;
                                queryResultSlot11 = Engine.executeHelperVariant710((workItemExtra + 56), localDataSeventh);
                                result = queryResultSlot11;
                                workItemFifth = resolvedEntity.velocityZ;
                                workItemSixth = resolvedEntity.maxBaseHealth;
                                stepGuard: {
                                    if (workItemSixth != workItemFifth) {
                                        resolvedEntity = ((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth;
                                        workItemExtra = ((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : localDataNinth;
                                        do {
                                            workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                            entityWeakRef = Memory.readUint8(workItemFifth);
                                            workItemAlt = (Memory.readUint8(workItemFifth)) >> 1;
                                            stepGuardSecond: {
                                                if (workItem == resolvedEntity) {
                                                    result = (((entityWeakRef) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                                                    if (((entityWeakRef) & 1) == 0) {
                                                        if (resolvedEntity == 0) break stepGuard;
                                                        entityWeakRef = workItemFifth + 1;
                                                        workItemAlt = -workItemAlt;
                                                        healthThreshold = workItemExtra;
                                                        do {
                                                            if ((Memory.readUint8(entityWeakRef)) != (Memory.readUint8(healthThreshold))) break stepGuardSecond;
                                                            entityWeakRef = entityWeakRef + 1;
                                                            workItemAlt = workItemAlt + 1;
                                                            healthThreshold = healthThreshold + 1;
                                                        } while (workItemAlt != 0);
                                                        break stepGuard;
                                                    }
                                                    if (resolvedEntity == 0) break stepGuard;
                                                    queryResultSlot12 = Memory.compare(result, workItemExtra, resolvedEntity);
                                                    result = queryResultSlot12;
                                                    if (result == 0) break stepGuard;
                                                }
                                            }
                                            workItemFifth = workItemFifth + 24;
                                        } while (workItemFifth != workItemSixth);
                                    }
                                }
                                if (workItemSixth == workItemFifth) {
                                    if ((localDataSeventh & 1) != 0) {
                                        result = localDataNinth;
                                        queryResultAlt = Memory.release(result);
                                        return queryResultAlt;
                                    }
                                    return result;
                                }
                                queryResultSlot13 = StageModule.processEightiesStageStepVariant9(workItemAux, localDataSeventh);
                                StageModule.processEightiesStageStepFourth(localData, queryResultSlot13);
                                entityWeakRef = localDataAux;
                                if (entityWeakRef >= 3) {
                                    StringUtils.assign(outResult, ((((entityWeakRef) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                                }
                                if (outResult == 0) break stepGuardThird;
                                entityWeakRef = localDataSixth;
                                if (entityWeakRef == outResult) break stepGuardFourth;
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 16;
                                } while (outResult != entityWeakRef);
                                result = localDataFifth;
                                break stepGuardFifth;
                            }
                            localDataNext = 0;
                            localDataAlt = 0;
                            localData = 0;
                            shouldJumpStep26 = false;
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                localDataAlt = Memory.readInt64(target, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(target));
                            } else {
                                workItemFifth = Memory.readInt64(target, 8);
                                if (workItemFifth >= -16) break stepGuardSixth;
                                workItemSixth = Memory.readInt64(target, 16);
                                shouldJumpStep25 = false;
                                if (workItemFifth < 23) {
                                    localData = workItemFifth << 1;
                                    workItemSeventh = localData | 1;
                                    if (workItemFifth != 0) {
                                        shouldJumpStep25 = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                    localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                                    workItemSeventh = allocatedBufferNext;
                                    queryResultSlot14 = Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                                    result = queryResultSlot14;
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                                }
                            }
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            if (!shouldJumpStep27) {
                                entityWeakRef = zombie + 368;
                                workItemAlt = Memory.readUint8(zombie, 368);
                                if ((workItemAlt & 1) == 0) {
                                    healthThreshold = workItemAlt >> 1;
                                } else {
                                    healthThreshold = zombie.currentHealth;
                                }
                                if (localData != entityWeakRef) {
                                    if (healthThreshold != 0) {
                                        queryResultSlot15 = StringUtils.assign(localData, ((((workItemAlt) & 1) != 0) ? zombie.speedModifier : (entityWeakRef + 1)), ((((workItemAlt) & 1) == 0) ? (workItemAlt >> 1) : zombie.currentHealth));
                                        result = queryResultSlot15;
                                    }
                                }
                                workItemFifth = resolvedEntity.gridCol;
                                workItemSixth = resolvedEntity.prevPositionX;
                                shouldJumpStep20 = false;
                                if (workItemSixth != workItemFifth) {
                                    resolvedEntity = ((localData & 1) == 0) ? (localData >> 1) : localDataNext;
                                    workItemExtra = ((localData & 1) == 0) ? (localData | 1) : localDataAlt;
                                    shouldJumpStep19 = false;
                                    do {
                                        workItemNext = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                        entityWeakRef = Memory.readUint8(workItemFifth);
                                        workItemAlt = (Memory.readUint8(workItemFifth)) >> 1;
                                        shouldJumpStep18 = false;
                                        shouldJumpStep24 = false;
                                        if (workItemNext == resolvedEntity) {
                                            result = (((entityWeakRef) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                                            shouldJumpStep17 = false;
                                            shouldJumpStep23 = false;
                                            if (((entityWeakRef) & 1) == 0) {
                                                if (resolvedEntity == 0) {
                                                    shouldJumpStep17 = true;
                                                }
                                                shouldJumpStep22 = false;
                                                if (!shouldJumpStep17) {
                                                    entityWeakRef = workItemFifth + 1;
                                                    workItemAlt = -workItemAlt;
                                                    healthThreshold = workItemExtra;
                                                    shouldJumpStep21 = false;
                                                    do {
                                                        if ((Memory.readUint8(entityWeakRef)) != (Memory.readUint8(healthThreshold))) {
                                                            shouldJumpStep21 = true;
                                                            break;
                                                        }
                                                        entityWeakRef = entityWeakRef + 1;
                                                        workItemAlt = workItemAlt + 1;
                                                        healthThreshold = healthThreshold + 1;
                                                    } while (workItemAlt != 0);
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    if (!shouldJumpStep22) {
                                                        shouldJumpStep17 = true;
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
                                                if (shouldJumpStep17) {
                                                    shouldJumpStep18 = true;
                                                }
                                                if (!shouldJumpStep18) {
                                                    if (resolvedEntity == 0) {
                                                        shouldJumpStep18 = true;
                                                    }
                                                    if (!shouldJumpStep18) {
                                                        queryResultSlot16 = Memory.compare(result, workItemExtra, resolvedEntity);
                                                        result = queryResultSlot16;
                                                        if (result == 0) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!shouldJumpStep24) {
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                                break;
                                            }
                                        }
                                        workItemFifth = workItemFifth + 24;
                                    } while (workItemFifth != workItemSixth);
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                                shouldJumpSecond = false;
                                shouldJumpStep11 = false;
                                if (workItemSixth != workItemFifth) {
                                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 984);
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    localDataSeventh = 0;
                                    shouldJumpFirst = false;
                                    shouldJumpStep10 = false;
                                    if (((Memory.readUint8(workItemExtra, 488)) & 1) == 0) {
                                        localDataNinth = Memory.readInt64((workItemExtra + 488) + 16);
                                        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(workItemExtra + 488));
                                    } else {
                                        resolvedEntity = Memory.readInt64(workItemExtra, 496);
                                        if (resolvedEntity >= -16) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpStep9 = false;
                                        if (!shouldJumpFirst) {
                                            workItemExtra = Memory.readInt64(workItemExtra, 504);
                                            shouldJumpEighth = false;
                                            if (resolvedEntity < 23) {
                                                localDataSeventh = resolvedEntity << 1;
                                                workItemFifth = localDataSeventh | 1;
                                                if (resolvedEntity != 0) {
                                                    shouldJumpEighth = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                workItemFifth = allocatedBufferAlt;
                                                Memory.copy(workItemFifth, workItemExtra, resolvedEntity);
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                Memory.writeUint8(workItemFifth + resolvedEntity, 0);
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                                            result = queryResultAux;
                                            entityWeakRef = localDataSeventh;
                                            if ((((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localDataEighth) != 0) {
                                                workItemAlt = localDataSeventh;
                                                if (workItemAlt != outResult) {
                                                    queryResultSlot17 = StringUtils.assign(outResult, ((((entityWeakRef) & 1) == 0) ? (workItemAlt | 1) : localDataNinth));
                                                    result = queryResultSlot17;
                                                }
                                                entityWeakRef = localData;
                                                if (entityWeakRef != target) {
                                                    queryResultSlot18 = StringUtils.assign(target, (((localData & 1) == 0) ? (entityWeakRef | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
                                                    result = queryResultSlot18;
                                                }
                                            }
                                            if ((localDataSeventh & 1) != 0) {
                                                queryResultExtra = Memory.release(localDataNinth);
                                                result = queryResultExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        if ((localData & 1) != 0) {
                                            result = localDataAlt;
                                            queryResultAlt = Memory.release(result);
                                            result = queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep27) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    return result;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep28) {
                        shouldJumpStep29 = true;
                    }
                    if (!shouldJumpStep29) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                result = outResult;
                            }
                        }
                    }
                }
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                }
                if (!shouldJumpStep30) {
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            Memory.release(result);
                        }
                    }
                }
            }
            if (shouldJumpStep30) {
                shouldJumpStep31 = true;
            }
            if (!shouldJumpStep31) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        result = localDataExtra;
                        if (result != 0) {
                            queryResultFifth = Memory.release(result);
                            result = queryResultFifth;
                        }
                        if ((localData & 1) != 0) {
                            queryResultSixth = Memory.release(localDataAlt);
                            result = queryResultSixth;
                        }
                        if ((localDataSeventh & 1) != 0) {
                            result = localDataNinth;
                            queryResultAlt = Memory.release(result);
                            return queryResultAlt;
                        }
                        return result;
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            RuntimeError.throwLengthError(localData);
        }
        RuntimeError.throwLengthError(localDataSeventh);
    }

    static processEightiesStageStepSecondary() {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0;
        resolvedEntity = Memory.readInt64(StageModule.staticDescriptorPrimary);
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
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "M");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        StageModule.processEightiesStageStepTertiary(resolvedEntity, 10, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        return resolvedEntity;
    }

    static processEightiesStageStepTertiary(zombie, target, context, outResult) {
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
        localDataNext = StageModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processEightiesStageStepFourth(zombie, target) {
        let workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        result = zombie;
        workItem = zombie + 40;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            queryResult = StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
            result = queryResult;
        }
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeUint8(zombie, 32, (target.positionZ));
        Memory.writeUint16(zombie, 34, (Memory.readUint16(target, 34)));
        if (zombie != target) {
            queryResultNext = Engine.executeHelperVariant168(zombie, target.gridCol, target.prevPositionX);
            result = queryResultNext;
        }
        Memory.writeInt64(zombie, 64, target.velocityZ);
        Memory.writeInt32(zombie, 72, (target.maxBaseHealth));
        Memory.writeUint8(zombie, 76, (Memory.readUint8(target, 76)));
        Memory.writeUint8(zombie, 77, (Memory.readUint8(target, 77)));
        return result;
    }

    processStageModuleStep() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let isMatch = 0, isMatchNext = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0;
        let isMatchAlt = WeakRef.isValid(this.backImage);
        entityWeakRef = this.backImage;
        if ((isMatchAlt & 1) != 0) {
            isMatch = WeakRef.isValid(this.backImageRight);
            if ((isMatch & 1) != 0) {
                isMatchNext = WeakRef.isValid(this.backImageLeft);
                result = isMatchNext;
                if ((result & 1) != 0) return result;
            }
        }
        let queryResultSeventh = Engine.executeHelperVariant64(this);
        localDataFifth = 0;
        localDataSixth = 0;
        localDataExtra = 0;
        result = queryResultSeventh + 152;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            stepGuard: {
                shouldJumpSeventh = false;
                if (((Memory.readUint8(result)) & 1) == 0) {
                    localDataSixth = Memory.readInt64(result, 16);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(result));
                } else {
                    resolvedEntity = Memory.readInt64(result, 8);
                    if (resolvedEntity >= -16) break stepGuard;
                    workItem = Memory.readInt64(result, 16);
                    shouldJumpSixth = false;
                    if (resolvedEntity < 23) {
                        localDataExtra = resolvedEntity << 1;
                        workItemNext = localDataExtra | 1;
                        if (resolvedEntity != 0) {
                            shouldJumpSixth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                        localDataExtra = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                        workItemNext = allocatedBuffer;
                        Memory.copy(workItemNext, workItem, resolvedEntity);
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
                    workItemAux = engine.app;
                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                    shouldJumpThird = false;
                    if ((Memory.readUint8(resolvedEntity, 437)) != 0) {
                        Engine.executeHelperVariant615();
                        queryResult = Engine.executeHelperVariant616();
                        localData = 0;
                        localDataNext = 0;
                        resolvedEntity = queryResult;
                        shouldJumpSecond = false;
                        if ((localDataExtra & 1) == 0) {
                            localDataNext = localDataSixth;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                        } else {
                            if (workItem >= -16) break stepGuardSecond;
                            shouldJumpFirst = false;
                            if (workItem < 23) {
                                localData = workItem << 1;
                                workItemAlt = localData | 1;
                                if (workItem != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                                localData = ((workItem + 16) & 18446744073709551600) | 1;
                                workItemAlt = allocatedBufferNext;
                                Memory.copy(workItemAlt, workItemNext, workItem);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemAlt + workItem, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            StageModule.processStageModuleStepEighth(resolvedEntity, localData, localDataAlt);
                            if ((localDataExtra & 1) == 0) {
                                localDataExtra = 0;
                            } else {
                                Memory.writeUint8(localDataSixth, 0);
                                localDataFifth = 0;
                            }
                            Engine.executeHelperVariant46(localDataExtra, 0);
                            localDataAlt = 0;
                            localDataSixth = localDataAux;
                            Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                            localDataAux = 0;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Engine.executeHelperVariant725("%s_TEXTURE", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataSixth), localDataAlt);
                        queryResultNext = Engine.executeHelperVariant828();
                        queryResultEighth = Engine.executeHelperVariant831(Memory.readInt64((Memory.readInt64(workItemAux)) + 1992), queryResultNext, localDataAlt);
                        resolvedEntity = queryResultEighth;
                        workItem = localDataExtra | 1;
                        if (resolvedEntity != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 32));
                            WeakRef.assign(entityWeakRef, entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                        }
                        Engine.executeHelperVariant725("%s_TEXTURE_RIGHT", (((localDataExtra & 1) == 0) ? workItem : localDataSixth), localDataAlt);
                        queryResultAlt = Engine.executeHelperVariant828();
                        queryResultNinth = Engine.executeHelperVariant831(Memory.readInt64((Memory.readInt64(workItemAux)) + 1992), queryResultAlt, localDataAlt);
                        entityWeakRef = queryResultNinth;
                        if (entityWeakRef != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (entityWeakRef + 32));
                            WeakRef.assign(this.backImageRight, entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                        }
                        Engine.executeHelperVariant725("%s_TEXTURE_LEFT", (((localDataExtra & 1) == 0) ? workItem : localDataSixth), localDataAlt);
                        queryResultAux = Engine.executeHelperVariant828();
                        queryResultTenth = Engine.executeHelperVariant831(Memory.readInt64((Memory.readInt64(workItemAux)) + 1992), queryResultAux, localDataAlt);
                        result = queryResultTenth;
                        entityWeakRef = queryResultTenth;
                        if (result != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (entityWeakRef + 32));
                            WeakRef.assign(this.backImageLeft, entityWeakRefNext);
                            queryResultExtra = WeakRef.clear(entityWeakRefNext);
                            result = queryResultExtra;
                        }
                        if ((localDataAlt & 1) != 0) {
                            queryResultFifth = Memory.release(localDataAux);
                            result = queryResultFifth;
                        }
                        if ((localDataExtra & 1) != 0) {
                            queryResultSixth = Memory.release(localDataSixth);
                            result = queryResultSixth;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localDataExtra);
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processSetSwitchMusic(zombie, target) {
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, audioMgr = 0, workItemNext = 0;
        result = zombie;
        workItemNext = target;
        if ((result.renderScale) == 0) {
            audioMgr = (workItemNext) - 2;
            if (audioMgr <= 5) {
                computedMetric = Memory.readInt32(StageModule.staticDescriptorPrimary + (audioMgr << 2)) + StageModule.staticDescriptorPrimary;
                if (computedMetric == 0) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_GameStart";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 1) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_HugeWave";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 2) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_HugeWave_2";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 3) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_FinalWave";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 4) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_LoseGame";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 5) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_WinGame";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                Memory.writeInt32(zombie, 84, (workItemNext));
                return result;
            }
        }
        Memory.writeInt32(zombie, 84, (workItemNext));
        return result;
    }

    static processStageModuleStepSecondary(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual((zombie + 128), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = zombie + 128;
        entityWeakRefNext = zombie;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(StageModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(zombie);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 200));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    processStageModuleStepTertiary(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual(this.cachedHandleSixth, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = this.cachedHandleSixth;
        entityWeakRefNext = this;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(StageModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(this);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 272));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    processStageModuleStepFourth(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual(this.cachedHandleSeventh, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = this.cachedHandleSeventh;
        entityWeakRefNext = this;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(StageModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(this);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 296));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    processStageModuleStepFifth(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual(this.cachedHandleEighth, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = this.cachedHandleEighth;
        entityWeakRefNext = this;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(StageModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(this);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 320));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    static processStageModuleStepSixth(zombie, target) {
        let audioMgr = 0;
        Memory.writeInt32(zombie, 3040, 0);
        Memory.writeUint8(zombie, 3035, 1);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, target, 0);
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

    static processEightiesStageStepSeventh(zombie) {
        let queryResultFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, allocatedBufferAlt = 0, queryResult = 0, workItemNext = 0, allocatedBufferAux = 0, queryResultNext = 0, allocatedBufferExtra = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, timeMgr = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 24, 1);
        Memory.writeUint8(zombie, 32, 0);
        timeMgr = 1;
        if (Memory.readInt64(StageModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemSeventh, 208, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, (timeMgr));
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeUint16(zombie, 76, (timeMgr));
        Engine.executeHelperVariant513();
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant70(zombie, entityWeakRef);
        Memory.writeInt64((zombie + 40) + 8, zombie.gridCol);
        workItemSeventh = zombie + 40;
        workItemEighth = queryResultExtra;
        timeMgr = WeakRef.resolve(entityWeakRef);
        workItemNinth = localData;
        workItemSlot13 = workItemEighth.gridCol;
        workItemSlot14 = workItemEighth.prevPositionX;
        shouldJumpStep16 = false;
        shouldJumpStep22 = false;
        shouldJumpStep27 = false;
        stepGuard: {
            shouldJumpStep21 = false;
            shouldJumpStep26 = false;
            if (workItemSlot13 != workItemSlot14) {
                workItemSlot12 = workItemNinth | 1;
                shouldJumpStep20 = false;
                shouldJumpStep25 = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpStep24 = false;
                    if (((Memory.readUint8(workItemSlot13)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemSlot13, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                    } else {
                        workItemEighth = Memory.readInt64(workItemSlot13, 8);
                        if (workItemEighth >= -16) break stepGuard;
                        workItemNinth = Memory.readInt64(workItemSlot13, 16);
                        shouldJumpStep23 = false;
                        if (workItemEighth < 23) {
                            localData = workItemEighth << 1;
                            workItemTenth = workItemSlot12;
                            if (workItemEighth != 0) {
                                shouldJumpStep23 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                            localData = ((workItemEighth + 16) & 18446744073709551600) | 1;
                            workItemTenth = allocatedBufferNext;
                            Memory.copy(workItemTenth, workItemNinth, workItemEighth);
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint8(workItemTenth + workItemEighth, 0);
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    queryResultFifth = Engine.executeHelperVariant512(timeMgr, localData);
                    localDataAux = queryResultFifth;
                    result = queryResultFifth;
                    computedMetric = zombie.prevPositionX;
                    shouldJumpStep19 = false;
                    if (computedMetric < (zombie.velocityX)) {
                        Memory.writeInt32(computedMetric, (result));
                        Memory.writeInt64(zombie, 48, (computedMetric + 4));
                        if ((localData & 1) != 0) {
                            shouldJumpStep19 = true;
                        }
                    } else {
                        Engine.executeHelperVariant164(workItemSeventh, localDataAux);
                        if ((localData & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    workItemSlot13 = workItemSlot13 + 24;
                } while (workItemSlot14 != workItemSlot13);
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    localData = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    computedMetric = 0;
                    workItemAlt = 0;
                    workItemTenth = 0;
                    workItemSlot11 = 1;
                    workItemSlot12 = 4611686018427387902;
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    enterBranchStep18 = false;
                    while (true) {
                        if (enterBranchStep18 || (0 < 0)) {
                            enterBranchStep18 = false;
                            Memory.writeUint8(workItemAlt, (workItemSlot11));
                            localDataNext = localDataNext + 1;
                            if (workItemTenth <= 3) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(shouldJumpFirst);
                        }
                        shouldJumpStep15 = false;
                        do {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                skipSectionFourth = Boolean(enterBranchThird);
                                if (!skipSectionFourth) {
                                    workItem = workItemAlt;
                                }
                                if (!skipSectionFourth) {
                                    workItemAlt = (workItemAlt - timeMgr) + 1;
                                }
                                if (!skipSectionFourth) {
                                    workItemSeventh = workItem - timeMgr;
                                }
                                if (!skipSectionFourth) {
                                    shouldJumpSecond = false;
                                }
                            }
                            shouldJumpStep14 = false;
                            if (enterBranchEighth || (!skipSectionFourth)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                shouldJumpStep13 = false;
                                if (enterBranchStep9 || (workItemAlt >= 0)) {
                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                    if (!enterBranchStep10) {
                                        computedMetric = computedMetric - timeMgr;
                                    }
                                    shouldJumpStep12 = false;
                                    if (!enterBranchStep10) {
                                        shouldJumpStep11 = false;
                                        if (computedMetric <= workItemSlot12) {
                                            workItemNinth = ((computedMetric << 1) < workItemAlt) ? workItemAlt : (computedMetric << 1);
                                            if (workItemNinth != 0) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                workItemEighth = 0;
                                            }
                                        } else {
                                            workItemNinth = 9223372036854775807;
                                            allocatedBufferAlt = Memory.allocate(workItemNinth);
                                            workItemEighth = allocatedBufferAlt;
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                    if (!shouldJumpStep13) {
                                        if (!enterBranchStep10) {
                                            Memory.writeUint8((workItemEighth + workItemSeventh), (workItemSlot11));
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemSeventh >= 1) {
                                                Memory.copy(workItemEighth, timeMgr, workItemSeventh);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (timeMgr != 0) {
                                                Memory.release(timeMgr);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemTenth <= 3) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep10 || (!shouldJumpSecond)) {
                                            Memory.writeUint16(zombie, 34, ((Memory.readUint16(zombie, 34)) | 1));
                                            timeMgr = TimeManager.getInstance();
                                            queryResult = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResult);
                                            computedMetric = (Memory.readUint16(zombie, 34)) & 1;
                                            workItemAlt = localData;
                                            workItemAux = localDataNext - localData;
                                            if ((localDataNext - workItemAlt) != 0) {
                                                workItemExtra = 1;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = workItemFifth + 1;
                                                    if ((Memory.readUint8(workItemAlt + workItemFifth)) != 0) {
                                                        workItemNext = ((workItemExtra) << (((workItemFifth) + 1) & 31)) | ((computedMetric) & 65535);
                                                        computedMetric = workItemNext;
                                                    }
                                                    workItemFifth = workItemSixth;
                                                } while (workItemAux != workItemFifth);
                                            }
                                            Memory.writeUint16(zombie, 34, (computedMetric));
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferAux = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAux, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferAux;
                                            }
                                            queryResultNext = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultNext);
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferExtra;
                                            }
                                            queryResultAlt = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultAlt);
                                            result = localData;
                                            if (result != 0) {
                                                localDataNext = result;
                                                Memory.release(result);
                                            }
                                            queryResultAux = WeakRef.clear(entityWeakRef);
                                            return queryResultAux;
                                        }
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                if (!shouldJumpSecond) {
                                    RuntimeError.throwLengthError(localData);
                                }
                            }
                            skipSectionFourth = false;
                            computedMetric = localDataAlt;
                            workItemAlt = localDataNext;
                            workItemTenth = (workItemTenth) + 1;
                        } while (workItemAlt >= computedMetric);
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            enterBranchStep18 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processEightiesStageStepEighth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant440(zombie, 1, target);
        result = queryResult;
        shouldJumpSecond = false;
        if (result != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
            shouldJumpFirst = false;
            if ((Memory.readInt64(zombie, 16) - workItem) == 0) {
                result = 0;
            } else {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = result + 384;
                workItemExtra = 12297829382473034411;
                do {
                    result = Memory.readInt64(workItem + (workItemNext << 3));
                    if (result != 0) {
                        computedMetric = result.gridCol - result.positionZ;
                        computedMetricNext = result.positionZ;
                        if (computedMetric != 0) {
                            workItemFifth = 0;
                            computedMetric = (computedMetric >> 7) * workItemExtra;
                            computedMetricNext = workItemAux - computedMetricNext;
                            do {
                                computedMetricNext = computedMetricNext - 384;
                                if (computedMetricNext == 0) {
                                    return result;
                                }
                                workItemFifth = workItemFifth + 1;
                            } while (computedMetric > workItemFifth);
                        }
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return result;
    }

    static processStageModuleStepEighth(target, outResult) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0, healthThreshold = 0;
        let queryResultAlt = Engine.executeHelperVariant527();
        result = queryResultAlt;
        workItem = outResult;
        computedMetricNext = target;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (result != 0) {
                    computedMetric = Memory.readUint8(result, 240);
                    shouldJumpFirst = false;
                    enterBranchSixth = false;
                    while (true) {
                        if (enterBranchSixth || ((computedMetric & 1) == 0)) {
                            if (!enterBranchSixth) {
                                if ((computedMetric >> 1) == 0) {
                                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 0);
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    return result;
                                }
                            }
                            enterBranchSixth = false;
                            computedMetric = result.gridCellX;
                            if ((computedMetric & 1) != 0) break stepGuard;
                            if ((computedMetric >> 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                Memory.writeInt64(target, 0);
                                Memory.writeInt64(target, 8, 0);
                                Memory.writeInt64(target, 16, 0);
                                return result;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpFifth = false;
                        if (!shouldJumpSecond) {
                            if (Memory.readInt64(result, 248) != 0) {
                                shouldJumpFifth = true;
                            }
                        }
                        if (shouldJumpFifth) {
                            enterBranchSixth = true;
                            continue;
                        }
                        break;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                    Memory.writeInt64(target, 0);
                    Memory.writeInt64(target, 8, 0);
                    Memory.writeInt64(target, 16, 0);
                    return result;
                }
            }
            enterBranchFourth = Boolean(shouldJumpThird);
            if (enterBranchFourth || (result.gridItemTypeRef != 0)) {
                queryResult = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(engine.app)) + 1992));
                result = queryResult;
                if (result != 0) {
                    queryResultNext = Engine.executeHelperVariant527();
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    result = queryResultNext;
                    if (((result.gridCellX) & 1) != 0) break stepGuardSecond;
                    Memory.writeInt64(outResult, 16, Memory.readInt64((result + 264) + 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(result + 264));
                    return result;
                }
            }
            Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(target));
            Memory.writeInt64(target, 0);
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            return result;
        }
        computedMetricNext = result.gridItemTypeRef;
        if (computedMetricNext < -16) {
            healthThreshold = result.currentHealth;
            if (computedMetricNext < 23) {
                Memory.writeUint8(outResult, (computedMetricNext << 1));
                workItem = outResult + 1;
                if (computedMetricNext != 0) {
                    queryResultAux = Memory.copy(workItem, healthThreshold, computedMetricNext);
                    result = queryResultAux;
                    Memory.writeUint8(workItem + computedMetricNext, 0);
                    return result;
                }
                Memory.writeUint8(workItem + computedMetricNext, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((computedMetricNext + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, computedMetricNext);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((computedMetricNext + 16) & 18446744073709551600) | 1));
            workItem = allocatedBuffer;
            queryResultAux = Memory.copy(workItem, healthThreshold, computedMetricNext);
            result = queryResultAux;
            Memory.writeUint8(workItem + computedMetricNext, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processEightiesStageStepVariant9(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Memory.readInt64(zombie, 568);
        entityWeakRef = Memory.readInt64(zombie, 576) - Memory.readInt64(zombie, 568);
        workItemAlt = zombie;
        timeMgr = target;
        shouldJumpThird = false;
        if (entityWeakRef != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemExtra = 4294967296;
            workItemSixth = 0;
            workItemSeventh = 0;
            workItemEighth = localData + 16;
            computedMetric = (entityWeakRef >> 3) * 5675921253449092805;
            workItemNinth = workItem;
            shouldJumpSecond = false;
            do {
                entityWeakRef = Memory.readUint8(workItemEighth - 16);
                if ((entityWeakRef & 1) == 0) {
                    result = workItemEighth - 15;
                    workItemFifth = entityWeakRef >> 1;
                } else {
                    result = Memory.readInt64(workItemEighth);
                    workItemFifth = Memory.readInt64(workItemEighth - 8);
                }
                shouldJumpFirst = false;
                stepGuard: {
                    if (((workItemNinth < workItemFifth) ? workItemNinth : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemAux);
                        if (queryResultNext != 0) break stepGuard;
                    }
                    if (workItemFifth == workItemNinth) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemSixth = workItemSixth + workItemExtra;
                workItemSeventh = workItemSeventh + 1;
                workItemEighth = workItemEighth + 104;
            } while (computedMetric > workItemSeventh);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            skipSectionFifth = Boolean(enterBranchFourth);
            if (!skipSectionFifth) {
                StageModule.processEightiesStageStep(localDataNext);
            }
            if (!skipSectionFifth) {
                if (localDataNext != target) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localDataNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
                }
            }
            if (!skipSectionFifth) {
                StageModule.processEightiesStageStepSeventh(localDataNext);
            }
            if (!skipSectionFifth) {
                timeMgr = TimeManager.getInstance();
            }
            if (!skipSectionFifth) {
                queryResult = Engine.executeHelperVariant503(timeMgr);
            }
            if (!skipSectionFifth) {
                result = Memory.readInt64(zombie, 576);
            }
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (result != Memory.readInt64(zombie, 584)) {
                    StageModule.processEightiesStageStepFourth(result, localDataNext);
                    Memory.writeInt64(zombie, 576, (Memory.readInt64(zombie, 576) + 104));
                    timeMgr = Memory.readInt64(zombie, 576) + 104;
                    if (zombie != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                if (!skipSectionFifth) {
                    StageModule.processEightiesStageStepVariant10((zombie + 568), localDataNext);
                }
                if (!skipSectionFifth) {
                    timeMgr = Memory.readInt64(zombie, 576);
                }
            }
            if (enterBranchEighth || (!skipSectionFifth)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (enterBranchStep9 || (zombie != 0)) {
                    entityWeakRef = localDataExtra;
                    if (entityWeakRef != zombie) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (zombie != entityWeakRef);
                        result = localDataAux;
                        Memory.release(result);
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                    result = zombie;
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataAlt;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                workItemAlt = timeMgr - 104;
            }
            if (!skipSectionFifth) {
                return workItemAlt;
            }
            skipSectionFifth = false;
        } while (((workItemSeventh) & BitUtils.bitMask(31)) != 0);
        return localData + ((workItemSixth >> 32) * 104);
    }

    static processEightiesStageStepVariant10(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 5675921253449092805;
        workItemAlt = target;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805;
        workItemExtra = 177372539170284150;
        shouldJumpSecond = false;
        if (computedMetricAlt <= workItemExtra) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (88686269585142075);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpFirst = false;
            if (!computedMetricNext) {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                workItemExtra = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemExtra != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    result = 0;
                }
            } else {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                allocatedBuffer = Memory.allocate(workItemExtra * 104);
                result = allocatedBuffer;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricFifth = result + (computedMetricExtra * 104);
                computedMetricSixth = result + (workItemExtra * 104);
                computedMetricSeventh = result + (computedMetricExtra * 104);
                StageModule.processEightiesStageStepFourth((result + (computedMetricExtra * 104)), target);
                computedMetricFifth = computedMetricFifth + 104;
                workItemNext = computedMetricFifth + 104;
                workItemAlt = Memory.readInt64(zombie, 8);
                computedMetricExtra = Memory.readInt64(zombie);
                if (workItemAlt != computedMetricExtra) {
                    computedMetricAlt = computedMetricSeventh;
                    do {
                        StageModule.processEightiesStageStepFourth((computedMetricAlt - 104), (workItemAlt - 104));
                        computedMetricSeventh = computedMetricSeventh - 104;
                        computedMetricAlt = computedMetricSeventh - 104;
                        workItemAlt = workItemAlt - 104;
                    } while (computedMetricExtra != workItemAlt);
                    workItemNext = computedMetricFifth;
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                    return queryResult;
                }
                computedMetricAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, workItemNext);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processStageModuleStepVariant9() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant828();
        let queryResultNext = Engine.executeHelperVariant765();
        Memory.writeInt64(queryResult, 72, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant828();
        Memory.writeInt64(queryResultAlt, 80, StageModule.staticDescriptorPrimary);
        let queryResultAux = Engine.executeHelperVariant828();
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = Engine.executeHelperVariant730(queryResultExtra, "I");
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSixth, queryResultFifth);
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.equals(queryResultSeventh, queryResultFifth);
        workItem = queryResultFifth;
        workItemNext = queryResultAux;
        if ((workItemNext.renderScale) != workItem) {
            queryResultEighth = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultEighth, workItemNext.renderScale);
            Memory.writeInt32(workItemNext, 88, (workItem));
            queryResultNinth = WeakRef.fromObject();
            WeakRef.notEquals(queryResultNinth, workItemNext.renderScale);
            queryResultTenth = WeakRef.fromObject();
            computedMetric = WeakRef.equals(queryResultTenth, workItemNext.renderScale);
            Memory.writeInt64(workItemNext, 96, computedMetric);
        }
        let queryResultSlot11 = WeakRef.fromObject();
        let queryResultSlot12 = WeakRef.releaseHandle(queryResultSlot11, (workItem));
        return queryResultSlot12;
    }

}
