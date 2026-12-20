/**
 * SproutPlantingMinigameModule extends StandardLevelIntro
 * Hierarchy: SproutPlantingMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SproutPlantingMinigameModule extends StandardLevelIntro {
    constructor() {
        super();
        this.sproutPlantingState = -1;
        this.stateEntryTime = 3.4028235e+38;
        this.sproutsRemaining = null;
        this.timeToPlantAllSprouts = null;
        this.startedPlantingTime = 3.4028235e+38;
        this.plantedSproutGridLocations = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SproutPlantingMinigameModule._cachedRtClass) {
            SproutPlantingMinigameModule._cachedRtClass = RtClass.create("SproutPlantingMinigameModule", StandardLevelIntro.getStaticClass());
            SproutPlantingMinigameModule.registerReflection();
        }
        return SproutPlantingMinigameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = SproutPlantingMinigameModule.ClassDescriptor;
        result = this.plantedSproutGridLocations;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = SproutPlantingMinigameModule.ClassDescriptor;
        result = this.plantedSproutGridLocations;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, computedMetricAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot11 + 152, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataAux = SproutPlantingMinigameModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot11;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAlt = SproutPlantingMinigameModule.staticDescriptorSecondary;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorTertiary));
        localDataNext = computedMetricNext + 16;
        localDataAlt = workItemAlt;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataNext + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataNext + 8));
            Memory.writeInt64(computedMetric, 40, localDataAlt);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataNext);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorFourth));
        localDataSlot13 = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot13 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot13 + 8));
            Memory.writeInt64(computedMetric, 40, localData);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataSlot13);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorFifth));
        localDataSlot11 = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataSlot12 = SproutPlantingMinigameModule.staticDescriptorEntry6;
        result = queryResultAux;
        workItem = Memory.readInt64(queryResultAux, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSlot11 + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSlot11 + 8));
            Memory.writeInt64(workItem, 40, localDataSlot12);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataSlot11);
        }
        localDataNinth = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataTenth, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorEntry7));
        WeakRef.initEmpty(entityWeakRef);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorEntry8));
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataNinth, 6, entityWeakRef, localDataSeventh);
        WeakRef.clear(entityWeakRef);
        localDataSixth = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorEntry9));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot108, localDataExtra);
        localDataSixth = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorEntry10));
        localDataExtra = computedMetricNext + 16;
        let queryResultExtra = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot130, localDataExtra);
        return queryResultExtra;
    }

    configureStageEnvironment() {
        return 1;
    }

    canSpawnWaveEntity() {
        return 1;
    }

    handleVirtualSproutPlantingMinigameModuleStep() {
        return this.processUIStartGameButton(2);
    }

    handleVirtualSproutPlantingMinigameModuleStepSecondary() {
        return;
    }

    handleVirtualSproutPlantingMinigameModuleStepTertiary() {
        super.handleVirtualStandardLevelIntroStepSixth();
        return this.processUIStartGameButton(0);
    }

    static processCowboyMinigameModuleStep(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(SproutPlantingMinigameModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
        let queryResult = Engine.executeHelperVariant524(workItem, 62);
        return ObjectIdTable.resolveWeakRef(queryResult, zombie);
    }

    static processCowboyMinigameModuleStepSecondary(zombie, target, outResult) {
        return WeakRef.copy(outResult, (Memory.readInt64(zombie, 120) + (target << 3)));
    }

    static processBoardStepTertiary(zombie, target, context) {
        let localData = 0;
        let queryResult = Engine.executeHelperVariant819((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1));
        let queryResultNext = Board.createBoardEffect(queryResult, 62, 1);
        localData = Memory.readInt32(target);
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, (Memory.readInt32(target)));
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, (Memory.readInt32(target)));
        Engine.executeHelperVariant39(queryResultNext, localData);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, (Memory.readInt32(target)));
        Engine.executeHelperVariant38(queryResultNext);
        let workItem = ((context & 1) != 0) ? ((Memory.readInt32(queryResultNext, 144)) | 1) : ((Memory.readInt32(queryResultNext, 144)) & 4294967294);
        Memory.writeInt32(queryResultNext, 144, workItem);
        queryResultNext.handleVirtualStandardLevelIntroStepFourth(context & 1);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutPlantingMinigameModule", 136);
        }
    }

    processUIStartGameButton(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0;
        let queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, props = 0;
        let queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0, queryResultSlot44 = 0, allocatedBuffer = 0, queryResultSlot48 = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, entityWeakRefSlot12 = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefSlot13 = 0, entityWeakRefSlot14 = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefSlot15 = 0;
        result = this;
        workItem = this;
        resolvedEntity = target;
        if (result.sproutPlantingState == resolvedEntity) {
            return result;
        }
        this.sproutPlantingState = resolvedEntity;
        timeMgr = TimeManager.getInstance();
        this.stateEntryTime = BitUtils.toInt32Bits(timeMgr.curTime);
        if (resolvedEntity > 8) return result;
        workItemNext = localDataAux;
        let computedMetric = resolvedEntity;
        if (computedMetric == 0) {
            queryResult = Engine.executeHelperVariant64(this);
            this.sproutsRemaining = Memory.readInt64(queryResult, 156);
            return queryResult;
        }
        if (computedMetric == 1) {
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 779, 1);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1108, 1);
            queryResultNext = this.processLastStandMinigameModuleStepVariant15(0);
            return queryResultNext;
        }
        stepGuardFifth: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuardFourth: {
                        stepGuard: {
                            if (!(computedMetric == 2)) {
                                if (computedMetric == 3) break stepGuard;
                                if (!(computedMetric == 4)) {
                                    if (computedMetric == 5) break stepGuardSecond;
                                    if (computedMetric == 6) break stepGuardThird;
                                    if (computedMetric == 7) break stepGuardFourth;
                                    if (computedMetric == 8) break stepGuardFifth;
                                    return result;
                                }
                                SproutPlantingMinigameModule.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 1);
                                Memory.writeUint16(workItemNext, 17, 110);
                                queryResultAlt = Engine.executeHelperVariant36("UIStartGameButton");
                                Engine.executeHelperVariant40(queryResultAlt, 0);
                                timeMgr = engine.app;
                                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472) + 800);
                                Memory.writeUint8(resolvedEntity, 20, 0);
                                queryResultAux = Engine.executeHelperVariant64(this);
                                timeMgr = queryResultAux;
                                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472) + 800);
                                SproutPlantingMinigameModule.processBananaTutorialModuleStepFourth(5, localDataTenth, localDataNinth);
                                queryResultExtra = SproutPlantingMinigameModule.processAnimationController(localDataTenth, localDataNinth, 0, 0, 4, Memory.readFloat32(timeMgr, 132));
                                SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultExtra, localDataEighth, resolvedEntity.propertySheetPtr);
                                WeakRef.initEmpty(entityWeakRefSlot11);
                                WeakRef.copyAssign(entityWeakRefSlot11, this.thisPtr);
                                WeakRef.copy(entityWeakRefSlot12, entityWeakRefSlot11);
                                localDataAux = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                queryResultFifth = SproutPlantingMinigameModule.getStaticClassVariant2();
                                queryResultSixth = Board.createBoardEffect(queryResultFifth, 65, 1);
                                WeakRef.copy(entityWeakRefSlot15, entityWeakRefSlot12);
                                SproutPlantingMinigameModule.processBananaTutorialModuleStep(queryResultSixth, entityWeakRefSlot15, localDataAux);
                                WeakRef.clear(entityWeakRefSlot15);
                                SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSixth, entityWeakRefSlot15, Memory.readFloat32(localDataEighth));
                                workItem = this.thisPtr;
                                WeakRef.clear(entityWeakRefSlot12);
                                WeakRef.clear(entityWeakRefSlot11);
                                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) + 0.25));
                                WeakRef.initEmpty(entityWeakRefNinth, (Memory.readFloat32(localDataEighth) + 0.25), 0.25);
                                WeakRef.copyAssign(entityWeakRefNinth, workItem);
                                WeakRef.copy(entityWeakRefTenth, entityWeakRefNinth);
                                localDataAux = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                queryResultSeventh = SproutPlantingMinigameModule.getStaticClassVariant2();
                                queryResultEighth = Board.createBoardEffect(queryResultSeventh, 65, 1);
                                WeakRef.copy(entityWeakRefSlot15, entityWeakRefTenth);
                                SproutPlantingMinigameModule.processBananaTutorialModuleStep(queryResultEighth, entityWeakRefSlot15, localDataAux);
                                WeakRef.clear(entityWeakRefSlot15);
                                SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultEighth, localDataEighth, Memory.readFloat32(localDataEighth));
                                WeakRef.clear(entityWeakRefTenth);
                                queryResultNinth = WeakRef.clear(entityWeakRefNinth);
                                return queryResultNinth;
                            }
                            queryResultTenth = Engine.executeHelperVariant64(this);
                            timeMgr = queryResultTenth;
                            workItemNext = engine.app;
                            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
                            SproutPlantingMinigameModule.processBananaTutorialModuleStepFourth(4, localDataTenth, localDataNinth);
                            queryResultSlot11 = SproutPlantingMinigameModule.processAnimationController(localDataTenth, localDataNinth, 0, 0, 4, Memory.readFloat32(timeMgr, 136));
                            SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot11, localDataEighth, resolvedEntity.propertySheetPtr);
                            WeakRef.initEmpty(entityWeakRefSlot13);
                            WeakRef.copyAssign(entityWeakRefSlot13, this.thisPtr);
                            WeakRef.copy(entityWeakRefSlot14, entityWeakRefSlot13);
                            computedMetricNext = "onSproutPanEnd";
                            queryResultSlot12 = SproutPlantingMinigameModule.getStaticClassVariant2();
                            queryResultSlot13 = Board.createBoardEffect(queryResultSlot12, 65, 1);
                            WeakRef.copy(entityWeakRefSlot15, entityWeakRefSlot14);
                            SproutPlantingMinigameModule.processBananaTutorialModuleStep(queryResultSlot13, entityWeakRefSlot15, computedMetricNext);
                            WeakRef.clear(entityWeakRefSlot15);
                            SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot13, entityWeakRefSlot15, Memory.readFloat32(localDataEighth));
                            WeakRef.clear(entityWeakRefSlot14);
                            queryResultSlot14 = WeakRef.clear(entityWeakRefSlot13);
                            SproutPlantingMinigameModule.processUIPlantfood(queryResultSlot14, 1);
                            queryResultSlot15 = WeakRef.fromObject();
                            queryResultSlot16 = Engine.executeHelperVariant730(queryResultSlot15, "U");
                            localDataNext = queryResultSlot16;
                            queryResultSlot17 = WeakRef.fromObject();
                            WeakRef.notEquals(queryResultSlot17, queryResultSlot16);
                            queryResultSlot18 = WeakRef.fromObject();
                            queryResultSlot19 = WeakRef.equals(queryResultSlot18, queryResultSlot16);
                            localDataAlt = queryResultSlot19;
                            queryResultSlot20 = Engine.executeHelperVariant37(localDataNext, 1);
                            queryResultSlot21 = WeakRef.fromObject();
                            WeakRef.releaseHandle(queryResultSlot21, localDataNext);
                            localDataAlt = SproutPlantingMinigameModule.staticDescriptorPrimary;
                            Engine.executeHelperVariant40(queryResultSlot20, 0);
                            Memory.writeInt32(queryResultSlot20, 144, ((Memory.readInt32(queryResultSlot20, 144)) | 8));
                            queryResultSlot22 = SproutPlantingMinigameModule.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), 0);
                            return queryResultSlot22;
                        }
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        localDataAux = 40;
                        Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("bies"));
                        Memory.writeBlock128(localData, Memory.readBlock128("UIViewBoardOrZombies"));
                        computedMetricNext = "UIViewBoardOrZombies";
                        queryResultSlot23 = Engine.executeHelperVariant36(computedMetricNext);
                        Engine.executeHelperVariant40(queryResultSlot23, 1);
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        localDataAux = 40;
                        Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("bies"));
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
                        queryResultSlot24 = Engine.executeHelperVariant36(localDataAux);
                        Memory.writeInt32(queryResultSlot24, 144, ((Memory.readInt32(queryResultSlot24, 144)) | 4));
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        localDataAux = 16;
                        localDataSixth = 0;
                        queryResultSlot25 = Engine.executeHelperVariant36(localDataAux);
                        Engine.executeHelperVariant40(queryResultSlot25, 1);
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        localDataAux = 16;
                        localDataSixth = 0;
                        queryResultSlot26 = Engine.executeHelperVariant36(localDataAux);
                        Memory.writeInt32(queryResultSlot26, 144, ((Memory.readInt32(queryResultSlot26, 144)) | 4));
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        localDataAux = 34;
                        Memory.writeBlock128(localData, Memory.readBlock128("UIStartGameButton"));
                        computedMetricNext = "UIStartGameButton";
                        Memory.writeUint16(workItemNext, 17, 110);
                        queryResultSlot27 = Engine.executeHelperVariant36(computedMetricNext);
                        Engine.executeHelperVariant40(queryResultSlot27, 1);
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        localDataAux = 34;
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
                        Memory.writeUint16(workItemNext, 17, 110);
                        queryResultSlot28 = Engine.executeHelperVariant36(localDataAux);
                        result = queryResultSlot28;
                        Memory.writeInt32(result, 144, ((result.cachedHandleFifth) | 4));
                        if ((localDataAux & 1) == 0) return result;
                        queryResultSlot29 = Memory.release(localDataSeventh);
                        return queryResultSlot29;
                    }
                    localDataAux = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    localDataAux = 40;
                    Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("bies"));
                    computedMetricNext = "UIViewBoardOrZombies";
                    queryResultSlot30 = Engine.executeHelperVariant36(computedMetricNext);
                    Memory.writeInt32(queryResultSlot30, 144, ((Memory.readInt32(queryResultSlot30, 144)) & 4294967291));
                    queryResultSlot31 = Engine.executeHelperVariant64(this);
                    timeMgr = queryResultSlot31;
                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
                    SproutPlantingMinigameModule.processBananaTutorialModuleStepFourth(4, localDataTenth, localDataNinth);
                    queryResultSlot32 = SproutPlantingMinigameModule.processAnimationController(localDataTenth, localDataNinth, 0, 0, 4, Memory.readFloat32(timeMgr, 136));
                    SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot32, localDataEighth, (resolvedEntity.propertySheetPtr + 0.2));
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, this.thisPtr);
                    WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                    computedMetricNext = "onViewZombiesComplete";
                    Memory.writeInt64(workItemNext, 14, Memory.readInt64("onViewZombiesComplete" + 13));
                    queryResultSlot33 = SproutPlantingMinigameModule.getStaticClassVariant2();
                    queryResultSlot34 = Board.createBoardEffect(queryResultSlot33, 65, 1);
                    WeakRef.copy(entityWeakRefSlot15, entityWeakRefFifth);
                    SproutPlantingMinigameModule.processBananaTutorialModuleStep(queryResultSlot34, entityWeakRefSlot15, computedMetricNext);
                    WeakRef.clear(entityWeakRefSlot15);
                    SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot34, entityWeakRefSlot15, Memory.readFloat32(localDataEighth));
                    WeakRef.clear(entityWeakRefFifth);
                    queryResultSlot35 = WeakRef.clear(entityWeakRefExtra);
                    return queryResultSlot35;
                }
                localDataAux = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                localDataAux = 40;
                Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("bies"));
                computedMetricNext = "UIViewBoardOrZombies";
                queryResultSlot36 = Engine.executeHelperVariant36(computedMetricNext);
                Memory.writeInt32(queryResultSlot36, 144, ((Memory.readInt32(queryResultSlot36, 144)) & 4294967291));
                localDataAux = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                localDataAux = 16;
                localDataExtra = StringUtils.packAscii("UIShovel");
                localDataSixth = 0;
                queryResultSlot37 = Engine.executeHelperVariant36(localDataAux);
                Memory.writeInt32(queryResultSlot37, 144, ((Memory.readInt32(queryResultSlot37, 144)) & 4294967291));
                computedMetricNext = "UIStartGameButton";
                Memory.writeUint16(workItemNext, 17, 110);
                queryResultSlot38 = Engine.executeHelperVariant36(computedMetricNext);
                Memory.writeInt32(queryResultSlot38, 144, ((Memory.readInt32(queryResultSlot38, 144)) & 4294967291));
                props = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                entityWeakRefSlot15 = 0;
                resolvedEntity = props;
                workItemAlt = engine.app;
                if ((Memory.readInt8(resolvedEntity, 504)) >= 1) {
                    do {
                        SproutPlantingMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot15, entityWeakRefEighth);
                        timeMgr = WeakRef.resolve(entityWeakRefEighth);
                        Memory.writeInt32(timeMgr, 144, ((Memory.readInt32(timeMgr, 144)) & 4294967291));
                        WeakRef.clear(entityWeakRefEighth);
                        entityWeakRefSlot15 = entityWeakRefSlot15 + 1;
                    } while ((entityWeakRefSlot15 + 1) < (Memory.readInt8(resolvedEntity, 504)));
                }
                Engine.executeHelperVariant355(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472));
                queryResultSlot39 = Engine.executeHelperVariant64(this);
                timeMgr = queryResultSlot39;
                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472) + 800);
                SproutPlantingMinigameModule.processBananaTutorialModuleStepFourth(5, localDataTenth, localDataNinth);
                queryResultSlot40 = SproutPlantingMinigameModule.processAnimationController(localDataTenth, localDataNinth, 0, 0, 4, Memory.readFloat32(timeMgr, 132));
                SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot40, localDataEighth, (resolvedEntity.propertySheetPtr + 0.2));
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, this.thisPtr);
                WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
                computedMetricNext = "onViewZombiesComplete";
                Memory.writeInt64(workItemNext, 14, Memory.readInt64("onViewZombiesComplete" + 13));
                queryResultSlot41 = SproutPlantingMinigameModule.getStaticClassVariant2();
                queryResultSlot42 = Board.createBoardEffect(queryResultSlot41, 65, 1);
                WeakRef.copy(entityWeakRefSlot15, entityWeakRefSeventh);
                SproutPlantingMinigameModule.processBananaTutorialModuleStep(queryResultSlot42, entityWeakRefSlot15, computedMetricNext);
                WeakRef.clear(entityWeakRefSlot15);
                SproutPlantingMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot42, entityWeakRefSlot15, Memory.readFloat32(localDataEighth));
                WeakRef.clear(entityWeakRefSeventh);
                queryResultSlot43 = WeakRef.clear(entityWeakRefSixth);
                return queryResultSlot43;
            }
            localDataAux = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataAux = 40;
            Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("bies"));
            computedMetricNext = "UIViewBoardOrZombies";
            queryResultSlot44 = Engine.executeHelperVariant36(computedMetricNext);
            result = queryResultSlot44;
            Memory.writeInt32(result, 144, ((result.cachedHandleFifth) | 4));
            if ((localDataAux & 1) == 0) return result;
            queryResultSlot29 = Memory.release(localDataSeventh);
            return queryResultSlot29;
        }
        let queryResultSlot45 = SproutPlantingMinigameModule.processBoardStepVariant88(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1280, 0);
        SproutPlantingMinigameModule.processUIPlantfood(queryResultSlot45, 0);
        localDataAux = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        localDataAux = 40;
        Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("bies"));
        computedMetricNext = "UIViewBoardOrZombies";
        let queryResultSlot46 = Engine.executeHelperVariant36(computedMetricNext);
        Engine.executeHelperVariant40(queryResultSlot46, 0);
        timeMgr = engine.app;
        SproutPlantingMinigameModule.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472), 0);
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(timeMgr)) + 2472)) + 779, 1);
        let queryResultSlot47 = SproutPlantingMinigameModule.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472));
        workItem = queryResultSlot47;
        if (workItem != 0) {
            resolvedEntity = Memory.readInt64(workItemAlt, 16);
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                resolvedEntity = allocatedBuffer;
            }
            SproutPlantingMinigameModule.processLastStandMinigameModuleStepFifth(workItem, (resolvedEntity.entityFlags + 2.0), 2.0);
        }
        let propsNext = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472));
        entityWeakRefSlot15 = 0;
        result = propsNext;
        workItem = propsNext;
        if ((Memory.readInt8(result, 504)) < 1) return result;
        timeMgr = 1;
        do {
            SproutPlantingMinigameModule.processCowboyMinigameModuleStepVariant16(workItem, entityWeakRefSlot15, entityWeakRefAux);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            Memory.writeUint8(resolvedEntity, 464, (timeMgr));
            WeakRef.clear(entityWeakRefAux);
            SproutPlantingMinigameModule.processCowboyMinigameModuleStepVariant16(workItem, entityWeakRefSlot15, entityWeakRefAlt);
            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
            SproutPlantingMinigameModule.processLastStandMinigameModuleStepVariant20(resolvedEntity);
            WeakRef.clear(entityWeakRefAlt);
            SproutPlantingMinigameModule.processCowboyMinigameModuleStepVariant16(workItem, entityWeakRefSlot15, entityWeakRefNext);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Memory.writeInt32(resolvedEntity, 448, ((Memory.readInt32(resolvedEntity, 448)) & 4294967293));
            WeakRef.clear(entityWeakRefNext);
            SproutPlantingMinigameModule.processCowboyMinigameModuleStepVariant16(workItem, entityWeakRefSlot15, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Memory.writeUint8(resolvedEntity, 465, 0);
            queryResultSlot48 = WeakRef.clear(entityWeakRef);
            entityWeakRefSlot15 = entityWeakRefSlot15 + 1;
            result = queryResultSlot48;
        } while ((entityWeakRefSlot15 + 1) < (Memory.readInt8(workItem, 504)));
        return result;
    }

    static processAnimationController(zombie, target, context, options, duration) {
        let workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let rtClass = SproutPlantingMinigameModule.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        Memory.writeInt32(queryResult, 16, 0);
        Memory.writeUint8(queryResult, 28, 1);
        Memory.writeFloat32(queryResult, 20, (duration + 0.0));
        Memory.writeFloat32(queryResult, 24, duration);
        result = queryResult + 32;
        workItem = "AnimationController";
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = workItemSeventh;
        workItemFifth = zombie;
        workItemSixth = queryResult;
        if (workItem != result) {
            StringUtils.assign(result, (workItem | 1), 19);
        }
        Memory.writeInt32(workItemSixth, 68, (workItemNext));
        Memory.writeInt32(workItemSixth, 72, (workItemExtra));
        Memory.writeInt32(workItemSixth, 56, (workItemFifth));
        Memory.writeInt32(workItemSixth, 60, (workItemAux));
        Memory.writeInt32(workItemSixth, 64, (workItemAlt));
        return workItemSixth;
    }

    static processUIPlantfood(target) {
        let workItemFifth = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Engine.executeHelperVariant36("UIPlantfood");
        workItem = target;
        workItemNext = queryResult;
        let workItemAux = (((workItem) & 1) != 0) ? ((Memory.readInt32(workItemNext, 144)) & 4294967291) : ((Memory.readInt32(workItemNext, 144)) | 4);
        Memory.writeInt32(workItemNext, 144, workItemAux);
        computedMetric = "UIPowerupHolder";
        let queryResultNext = Engine.executeHelperVariant36(computedMetric);
        result = queryResultNext;
        workItemNext = queryResultNext;
        let workItemExtra = (((workItem) & 1) != 0) ? ((Memory.readInt32(workItemNext, 144)) & 4294967291) : ((Memory.readInt32(workItemNext, 144)) | 4);
        Memory.writeInt32(workItemNext, 144, workItemExtra);
        if (((Memory.readInt64(workItemNext, 128) - Memory.readInt64(workItemNext, 120)) >> 3) >= 1) {
            workItemAlt = 0;
            do {
                SproutPlantingMinigameModule.processCowboyMinigameModuleStepSecondary(workItemNext, (workItemAlt), entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                workItemFifth = (((workItem) & 1) != 0) ? ((Memory.readInt32(resolvedEntity, 144)) & 4294967291) : ((Memory.readInt32(resolvedEntity, 144)) | 4);
                Memory.writeInt32(resolvedEntity, 144, workItemFifth);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < ((Memory.readInt64(workItemNext, 128) - Memory.readInt64(workItemNext, 120)) >> 3));
        }
        return result;
    }

    static processBananaTutorialModuleStep(zombie, context) {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        WeakRef.copy(entityWeakRefNext);
        Engine.executeHelperVariant115(entityWeakRef, entityWeakRefNext, context);
        WeakRef.assign((zombie + 56), entityWeakRef);
        workItem = zombie + 64;
        workItemNext = entityWeakRef;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(Memory.readInt64(zombie, 80), 0);
            Memory.writeInt64(zombie, 72, 0);
        }
        Engine.executeHelperVariant46(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(zombie + 108, Memory.readBlock128(localDataNext));
        Memory.writeBlock128(zombie + 96, Memory.readBlock128(localData));
        Memory.writeInt64(zombie, 128, localDataAlt);
        Memory.writeUint8(zombie, 136, localDataAux);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processBoardStepVariant27(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            workItemAux = 0;
            workItemExtra = 0;
            workItemFifth = 17216961135462248175;
            do {
                workItemAlt = workItem + workItemAux;
                if (!(workItemAlt.maxBaseHealth == 0) || !(workItemAlt.velocityX == 0)) {
                    queryResult = (workItemAlt + 48).handleVirtualGameObjectStepFourth();
                    result = queryResult;
                    workItem = Memory.readInt64(zombie);
                    workItemNext = Memory.readInt64(zombie, 8);
                }
                workItemAux = workItemAux + 120;
                workItemExtra = workItemExtra + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemFifth) > workItemExtra);
        }
        return result;
    }

    static processLastStandMinigameModuleStepFifth(zombie, duration) {
        Memory.writeFloat32(zombie, 44, duration);
        Memory.writeFloat32(zombie, 48, (duration + -4.0));
        return;
    }

    static processLastStandMinigameModuleStepSixth(zombie, target) {
        Memory.writeUint8(zombie, 64, (target & 1));
        return;
    }

    static processLastStandMinigameModuleStepVariant15(zombie, target) {
        let queryResultNext = 0, computedMetricNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = SproutPlantingMinigameModule.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        result = queryResult;
        workItem = localData;
        workItemNext = target;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) == 0) {
                queryResultNext = SproutPlantingMinigameModule.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
                return queryResultNext;
            }
            computedMetricNext = zombie.handleVirtualStandardLevelIntroStepFourth(workItemNext);
            return computedMetricNext;
        }
        Memory.release(result);
        if (workItemAlt != 0) {
            computedMetricNext = zombie.handleVirtualStandardLevelIntroStepFourth(workItemNext);
            return computedMetricNext;
        }
        queryResultNext = SproutPlantingMinigameModule.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
        return queryResultNext;
    }

    static playUiStarObjectiveChallengeSound(zombie, target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, healthThreshold = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, computedMetricNext = 0, localDataSixth = 0;
        let queryResultSixth = CowboyMinigameModule.processCowboyMinigameModuleStepVariant13(zombie);
        workItemNext = target;
        workItemExtra = engine.app;
        workItemFifth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 772);
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpStep13 = false;
            if ((queryResultSixth & 1) == 0) {
                queryResult = LevelOfTheDayIntro.processLevelOfTheDayIntroStepSecondary();
                if ((queryResult & 1) == 0) {
                    shouldJumpStep13 = true;
                }
            }
            enterBranchStep14 = Boolean(shouldJumpStep13);
            if (!enterBranchStep14) {
                LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant23();
            }
            if (!enterBranchStep14) {
                Memory.writeInt32(zombie, 72, (workItemNext));
            }
            do {
                if (!enterBranchStep14) {
                    workItem = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                }
                if (!enterBranchStep14) {
                    shouldJumpFirst = false;
                }
                if (!enterBranchStep14) {
                    shouldJumpFifth = false;
                }
                if (!enterBranchStep14) {
                    shouldJumpStep9 = false;
                }
                enterBranchStep20 = false;
                shouldJumpStep25 = false;
                while (true) {
                    if (enterBranchStep20 || (!enterBranchStep14)) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (enterBranchStep21 || ((Memory.readInt32(workItem, 1800)) != -1)) {
                            enterBranchStep20 = false;
                            LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant16(Memory.readInt64(workItem, 952));
                            localData = 0;
                            LevelOfTheDayIntro.processLevelOfTheDayIntroStepFourth(localData, computedMetric);
                            workItemNext = Memory.readInt64(workItem, 952);
                            if (workItemAlt == workItem) break stepGuard;
                            Memory.fill(localDataNext, 0, 100);
                            workItemExtra = localDataNext;
                            if (workItemAux == workItem) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFourth = false;
                            shouldJumpEighth = false;
                            if (!shouldJumpFirst) {
                                if (workItemExtra == workItemAux) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepFifth(localDataNext, Memory.readInt64(workItemAux), Memory.readInt64(workItemAux, 8));
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (workItemAux + 24));
                                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepSeventh((localDataNext + 48), workItemAux.prevPositionX, workItemAux.velocityX, localDataNext);
                                    workItemAlt = localDataNext;
                                    shouldJumpFourth = true;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                        }
                    }
                    if (!enterBranchStep14) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                    shouldJumpStep19 = false;
                    shouldJumpStep24 = false;
                    if (enterBranchStep14 || (!shouldJumpStep10)) {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                        if (!enterBranchStep15) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        shouldJumpStep18 = false;
                        shouldJumpStep23 = false;
                        if (enterBranchStep15 || (!shouldJumpSixth)) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep17 = false;
                            shouldJumpStep22 = false;
                            if (enterBranchStep16 || (!shouldJumpSecond)) {
                                if (!enterBranchStep16) {
                                    if (Memory.readInt64(workItem, 952) != 0) {
                                        LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant17();
                                    }
                                    queryResultNext = Engine.executeHelperVariant64(zombie);
                                    if ((Memory.readInt32(queryResultNext, 152)) != 0) {
                                        queryResultAlt = LevelOfTheDayIntro.processLevelOfTheDayIntroStepSixth(zombie);
                                        result = queryResultAlt;
                                    } else {
                                        healthThreshold = zombie.handleVirtualStandardLevelIntroStepFifth(zombie.maxBaseHealth);
                                        result = healthThreshold;
                                    }
                                    return result;
                                }
                                queryResultAux = LevelOfTheDayIntro.processLevelOfTheDayIntroStepEighth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                                queryResultExtra = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant23();
                                Memory.writeInt32(zombie, 72, (workItemNext));
                                workItemAlt = queryResultExtra;
                                workItemAux = queryResultAux;
                                if ((workItemAux & 1) != 0) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    queryResultFifth = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant9(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472));
                                    if ((((workItemAlt) | (((workItemFifth) >= 0) & queryResultFifth)) & 1) == 0) {
                                        shouldJumpStep22 = true;
                                    }
                                    if (!shouldJumpStep22) {
                                        workItem = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                                        shouldJumpStep17 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    if (shouldJumpStep19) {
                        enterBranchStep20 = true;
                        continue;
                    }
                    break;
                }
            } while (shouldJumpStep25);
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    queryResultSeventh = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant20(workItemNext, localData, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    workItemAlt = queryResultSeventh;
                }
            }
        }
        repeatStep12: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        StringUtils.assign((workItemAlt + 104), "Play_UI_StarObjective_Challenge", 31);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultEighth = Engine.executeHelperVariant64(zombie);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if ((Memory.readInt32(queryResultEighth, 152)) == 0) {
                            LevelOfTheDayIntro.processGrassTransition(workItemNext, 1);
                            LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant18(workItemNext, 1);
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, SproutPlantingMinigameModule.staticDescriptorPrimary));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant21(workItemNext, computedMetricNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant22(workItemNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        LevelOfTheDayIntro.processLevelOfTheDayIntroStep(computedMetric);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultNinth = LevelOfTheDayIntro.processLevelOfTheDayIntroStep(localData);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = queryResultNinth;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 24), (localDataNext + 24), localDataNext);
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                LevelOfTheDayIntro.processLevelOfTheDayIntroStepTertiary((localDataNext + 72), (workItemAux + 72), localDataNext);
            }
            skipSectionThird = false;
            queryResultTenth = LevelOfTheDayIntro.processLevelOfTheDayIntroStepVariant19(workItemNext, localDataNext, workItemAlt, 0);
            result = localDataFifth;
            workItemAlt = queryResultTenth;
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
            if (workItemAux != 0) {
                workItem = localDataAlt;
                if (workItem != workItemAux) {
                    workItemExtra = workItem;
                    do {
                        workItemExtra = workItemExtra - 24;
                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemExtra;
                    } while (workItemAux != workItem);
                    result = localDataNext;
                } else {
                    result = workItemAux;
                }
                Memory.release(result);
            }
            continue repeatStep12;
            break;
        }
    }

    static processBananaTutorialModuleStepFourth(zombie, target, context) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if (result <= 7) {
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            computedMetric = result;
            if (computedMetric == 0) {
                queryResult = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResult);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 1) {
                queryResult = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResult);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 2) {
                workItem = Memory.readInt32(workItemNext, 1144);
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 3) {
                workItem = Memory.readInt32(workItemNext, 1144);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 4) {
                workItem = Memory.readInt32(workItemNext, 1140);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 5) {
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 6) {
                workItem = Memory.readInt32(workItemNext, 1132);
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 7) {
                workItem = Memory.readInt32(workItemNext, 1132);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            return result;
        }
        return result;
    }

    static getStaticClass() {
        if (!MoveBoard._cachedRtClass) {
            MoveBoard._cachedRtClass = RtClass.create("MoveBoard", StandardLevelIntro.getStaticClass());
            MoveBoard.registerReflection();
        }
        return MoveBoard._cachedRtClass;
    }

    static processDinosaurAnkylosaurusStepSecondary(zombie) {
        let rtClass = WaveManagerModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
    }

    static processBoardStepVariant88() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(SproutPlantingMinigameModule.staticDescriptorPrimary);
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
                if ((Memory.readInt32(resolvedEntity, 420)) == -2) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
    }

    static processBananaTutorialModuleStepFifth(zombie, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, entityWeakRefNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        result = zombie;
        workItemNext = outResult;
        resolvedEntity = zombie;
        stepGuard: {
            if ((Memory.readInt32((Memory.readInt64(engine.app)) + 2564)) >= 1) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
            } else {
                if ((zombie.conditionTracker) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (zombie + 984));
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    result = queryResult;
                    workItem = resolvedEntity + 336;
                    workItemAux = 0;
                    workItemExtra = 1;
                } else {
                    resolvedEntity = WeakRef.resolve(zombie + 984);
                    result = queryResultNext;
                    workItem = resolvedEntity + 312;
                    workItemAux = 1;
                    workItemExtra = 0;
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                if ((workItemExtra) != 0) {
                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAlt;
                }
                if ((workItemAux) != 0) {
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                }
            }
            return result;
        }
        resolvedEntity = Memory.readInt64(workItem, 8);
        if (resolvedEntity < -16) {
            workItemAlt = Memory.readInt64(workItem, 16);
            stepGuardSecond: {
                if (resolvedEntity < 23) {
                    Memory.writeUint8(outResult, (resolvedEntity << 1));
                    workItemNext = outResult + 1;
                    if (resolvedEntity != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemNext + resolvedEntity, 0);
                    if ((workItemExtra) != 0) {
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        if ((workItemAux) != 0) {
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        result = queryResultAux;
                        }
                        return result;
                    }
                    if ((workItemAux) != 0) {
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, resolvedEntity);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((resolvedEntity + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
            }
            queryResultExtra = Memory.copy(workItemNext, workItemAlt, resolvedEntity);
            Memory.writeUint8(workItemNext + resolvedEntity, 0);
            result = queryResultExtra;
            if ((workItemExtra) != 0) {
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                if ((workItemAux) != 0) {
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
                }
                return result;
            }
            if ((workItemAux) != 0) {
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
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
            return SproutPlantingMinigameModule.processLastStandMinigameModuleStepSixth(((queryResultNext == 0) ? 0 : (queryResultNext + 24)), ((workItem) & 1));
        }
        return result;
    }

    static processLastStandMinigameModuleStepVariant19(zombie) {
        let queryResultNext = 0, entityWeakRefNext = 0;
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 416));
        let isMatch = WeakRef.isValid(entityWeakRef);
        workItem = zombie + 416;
        if ((isMatch & 1) != 0) {
            computedMetric = 90.0;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResult = resolvedEntity.handleVirtualGameObjectStepSecondary(Memory.readInt32(zombie, 488));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItem);
            queryResultNext = Engine.executeHelperVariant650(entityWeakRefNext, queryResult);
            WeakRef.clear(entityWeakRefNext);
            computedMetricNext = queryResultNext;
        }
    }

    static processLastStandMinigameModuleStepVariant20(zombie) {
        let isMatch = 0, queryResult = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = Memory.readInt64((Memory.readInt64(zombie)) + 208);
        if ((Memory.readUint8(zombie, 464)) != 0) {
            FunctionPointer.invoke(workItem)(zombie, 3);
            isMatch = WeakRef.isValid(zombie + 416);
            result = isMatch;
            if ((result & 1) != 0) {
                queryResult = SproutPlantingMinigameModule.processLastStandMinigameModuleStepVariant19(zombie);
                result = queryResult;
                computedMetricNext = queryResult;
                if (Math.abs(result) >= 0.001) {
                    timeMgr = TimeManager.getInstance();
                    Memory.writeFloat32(zombie, 452, (computedMetric + timeMgr.curTime));
                    computedMetricAlt = zombie.computeModifiedDamage(timeMgr.curTime);
                    Memory.writeFloat32(zombie, 148, ((computedMetric + timeMgr.curTime) - computedMetricAlt));
                    result = computedMetricAlt;
                }
            }
            return result;
        }
        return FunctionPointer.invoke(workItem)(zombie, 2);
    }

    static processCowboyMinigameModuleStepVariant16(zombie, target, outResult) {
        let entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        SproutPlantingMinigameModule.processCowboyMinigameModuleStepSecondary(zombie, Memory.readInt32(target), entityWeakRef);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        let queryResult = SproutPlantingMinigameModule.processCowboyMinigameModuleStep(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SproutPlantingMinigameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SproutPlantingMinigameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SproutPlantingMinigameModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3328, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("AnimationController", rtClassAlt, AnimationController.createInstance);
                AnimationController.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3328);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "TimeEvent", workItem, TimeEvent.createInstance);
            SproutPlantingMinigameModule.registerReflectionVariant2();
            result = Memory.readInt64(SproutPlantingMinigameModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TimeEvent", 144);
        }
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

}
