/**
 * LastStandMinigameModule extends StandardLevelIntro
 * Hierarchy: LastStandMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LastStandMinigameModule extends StandardLevelIntro {
    constructor() {
        super();
        this.lastStandState = -1;
        this.stateEntryTime = 3.4028235e+38;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandle = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", StandardLevelIntro.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LastStandMinigameModule.ClassDescriptor;
        workItem = this.cachedHandleSecondary;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItem;
                Memory.release(result);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LastStandMinigameModule.ClassDescriptor;
        workItem = this.cachedHandleSecondary;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItem;
                Memory.release(result);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleTertiary = workItem;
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
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemNext = LastStandMinigameModule.staticDescriptorSecondary;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorTertiary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorFourth));
        localDataSixth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataSixth);
        }
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorFifth));
        localDataEighth = computedMetricNext + 16;
        localDataSlot11 = workItemNext;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot108, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry6));
        localDataEighth = computedMetricNext + 16;
        localDataSlot11 = workItemNext;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot130, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry7));
        localDataEighth = computedMetricNext + 16;
        localDataSlot11 = workItemNext;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot131, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry8));
        localDataEighth = computedMetricNext + 16;
        localDataSlot11 = workItemNext;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot132, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry9));
        localDataEighth = computedMetricNext + 16;
        localDataSlot11 = workItemNext;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot133, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry10));
        localDataEighth = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataSlot11 = LastStandMinigameModule.staticDescriptorEntry11;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot107, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry12));
        localDataEighth = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataSlot11 = LastStandMinigameModule.staticDescriptorEntry11;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot134, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorEntry13));
        localDataEighth = Sexy_Delegate2_Plant_Plant.ClassDescriptor;
        localDataSlot11 = LastStandMinigameModule.staticDescriptorEntry14;
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot135, localDataEighth);
        return queryResultAux;
    }

    onFlagWaveTriggered(target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefSixth = 0;
        workItem = this;
        workItemNext = options;
        if (workItem.lastStandState == 7) {
            if (this.isStateFlagActiveTertiary != 0) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
                WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
                queryResult = LastStandMinigameModule.getStaticClassVariant5();
                queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
                WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                LastStandMinigameModule.processBananaTutorialModuleStep(queryResultNext, entityWeakRefFifth, "showZomboss");
                WeakRef.clear(entityWeakRefFifth);
                LastStandMinigameModule.processMarigoldStepSecondary(target, queryResultNext, context, Memory.readFloat32(context));
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.clear(entityWeakRefAux);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(options + 20));
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(options + 8));
            queryResultAlt = super.onFlagWaveTriggered(target, context, computedMetricNext, 0);
            return queryResultAlt;
        }
        this.isStateFlagActiveSecondary = Memory.readBlock128(options + 20);
        this.isStateFlagActive = Memory.readBlock128(options + 8);
        this.cachedHandle = options.gridCol;
        Memory.writeFloat32(context, (Memory.readFloat32(context) + 0.5));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        computedMetricAlt = "showPrepareToPlant";
        let queryResultAux = LastStandMinigameModule.getStaticClassVariant5();
        let queryResultExtra = Board.createBoardEffect(queryResultAux, 65, 1);
        WeakRef.copy(entityWeakRefFifth, entityWeakRefAlt);
        LastStandMinigameModule.processBananaTutorialModuleStep(queryResultExtra, entityWeakRefFifth, computedMetricAlt);
        WeakRef.clear(entityWeakRefFifth);
        LastStandMinigameModule.processMarigoldStepSecondary(target, queryResultExtra, entityWeakRefFifth, Memory.readFloat32(context));
        workItem = this.thisPtr;
        computedMetric = 0.5;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeFloat32(context, (Memory.readFloat32(context) + computedMetric));
        WeakRef.initEmpty("showZomboss");
        WeakRef.copyAssign(entityWeakRef, workItem);
        WeakRef.copy(entityWeakRefSixth, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        let queryResultFifth = LastStandMinigameModule.getStaticClassVariant5();
        let queryResultSixth = Board.createBoardEffect(queryResultFifth, 65, 1);
        WeakRef.copy(entityWeakRefFifth, entityWeakRefSixth);
        LastStandMinigameModule.processBananaTutorialModuleStep(queryResultSixth, entityWeakRefFifth, localData);
        WeakRef.clear(entityWeakRefFifth);
        LastStandMinigameModule.processMarigoldStepSecondary(target, queryResultSixth, entityWeakRefFifth, Memory.readFloat32(context));
        WeakRef.clear(entityWeakRefSixth);
        let queryResultSeventh = WeakRef.clear("onFinishShowPrepareToPlant");
        return queryResultSeventh;
    }

    configureStageEnvironment() {
        return 1;
    }

    handleVirtualUISunBank() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        StandardLevelIntro.prototype.handleVirtualUIPauseButton.call();
        let queryResult = Engine.executeHelperVariant36("UISunBank");
        result = queryResult;
        workItem = queryResult;
        if (workItem != 0) {
            Engine.executeHelperVariant40(workItem, 1);
            computedMetric = "UIZenGarden";
            queryResultNext = Engine.executeHelperVariant36(computedMetric);
            result = queryResultNext;
            workItemNext = queryResultNext;
            if (workItemNext != 0) {
                queryResultAlt = Engine.executeHelperVariant31(workItemNext);
                Engine.executeHelperVariant29(workItem, localDataNext);
                Engine.executeHelperVariant29(workItem, "UISunBank");
                computedMetricNext = Memory.readFloat32(queryResultAlt) + (localData + localDataAlt);
                queryResultAux = Engine.executeHelperVariant42(workItemNext, computedMetricNext, Memory.readFloat32(queryResultAlt, 4));
                result = queryResultAux;
            }
        }
        return result;
    }

    handleVirtualLastStandMinigameModuleStep() {
        super.handleVirtualStandardLevelIntroStepSixth();
        this.processUIViewBoardOrZombies(0);
        let queryResult = LastStandMinigameModule.processLastStandMinigameModuleStepSeventh();
        this.isStateFlagActiveTertiary = queryResult & 1;
        return queryResult;
    }

    static processBoardStep(zombie, target) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
            isMatch = WeakRef.areEqual(entityWeakRefAlt, (zombie + 112));
            queryResult = WeakRef.clear(entityWeakRefAlt);
            result = queryResult;
            workItem = target + 8;
            if ((isMatch & 1) != 0) return result;
            Engine.executeHelperVariant32(zombie);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItem);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            WeakRef.assign((zombie + 112), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant34(target, zombie);
            queryResultNext = Engine.executeHelperVariant30(zombie);
            return queryResultNext;
        }
        let queryResultAlt = Engine.executeHelperVariant32(zombie);
        return queryResultAlt;
    }

    static processCowboyMinigameModuleStep(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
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

    static processAnimationController(zombie, target, context, options, duration) {
        let workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = LastStandMinigameModule.getStaticClassVariant3(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        Memory.writeInt32(queryResultNext, 16, 0);
        Memory.writeUint8(queryResultNext, 28, 1);
        Memory.writeFloat32(queryResultNext, 20, (duration + 0.0));
        Memory.writeFloat32(queryResultNext, 24, duration);
        result = queryResultNext + 32;
        workItem = "AnimationController";
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = workItemSeventh;
        workItemFifth = zombie;
        workItemSixth = queryResultNext;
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

    static getStaticClass() {
        if (!LevelMutatorStartingPlantfoodModule._cachedRtClass) {
            LevelMutatorStartingPlantfoodModule._cachedRtClass = RtClass.create("LevelMutatorStartingPlantfoodModule", StandardLevelIntro.getStaticClass());
            LevelMutatorStartingPlantfoodModule.registerReflection();
        }
        return LevelMutatorStartingPlantfoodModule._cachedRtClass;
    }

    static processLastStandMinigameModuleStep() {
        let queryResult = Engine.executeHelperVariant64();
        return Memory.readInt32(queryResult, 124);
    }

    static getStaticClassVariant2() {
        if (!LevelMutatorStartSunModule._cachedRtClass) {
            LevelMutatorStartSunModule._cachedRtClass = RtClass.create("LevelMutatorStartSunModule", StandardLevelIntro.getStaticClass());
            LevelMutatorStartSunModule.registerReflection();
        }
        return LevelMutatorStartSunModule._cachedRtClass;
    }

    static processLastStandMinigameModuleStepSecondary() {
        let queryResult = Engine.executeHelperVariant64();
        return Memory.readInt32(queryResult, 124);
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

    static processLastStandMinigameModuleStepTertiary() {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        if (workItem != 0) {
            workItemNext = Memory.readInt64(workItem, 544);
            if (workItemNext == 0) {
                return 0;
            }
            queryResult = Engine.executeHelperVariant472();
            queryResultNext = JoustGameModule.processJoustGameModuleStepVariant23(queryResult, workItemNext);
            return queryResultNext != 0;
        }
        Memory.allocate(584);
        Engine.executeHelperVariant217();
        workItemNext = Memory.readInt64((Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary)) + 544);
        if (workItemNext != 0) {
            queryResult = Engine.executeHelperVariant472();
            queryResultNext = JoustGameModule.processJoustGameModuleStepVariant23(queryResult, workItemNext);
            return queryResultNext != 0;
        }
        return 0;
    }

    static processLastStandMinigameModuleStepFourth() {
        let computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(584);
            Engine.executeHelperVariant217();
            workItem = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        }
        let queryResult = Engine.executeHelperVariant472();
        let queryResultNext = JoustGameModule.processJoustGameModuleStepVariant23(queryResult, Memory.readInt64(workItem, 544));
        let queryResultAlt = NativeRuntime.ctime(computedMetric);
        let queryResultAux = NativeRuntime.strtok(queryResultAlt, "\n");
        return queryResultAux;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LastStandMinigameModule", 128);
        }
    }

    processUIViewBoardOrZombies(target) {
        let queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0;
        let queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, propsAux = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0;
        let queryResultSlot44 = 0, queryResultSlot45 = 0, queryResultSlot46 = 0, queryResultSlot47 = 0, queryResultSlot48 = 0, queryResultSlot49 = 0, queryResultSlot50 = 0, queryResultSlot51 = 0, queryResultSlot52 = 0, queryResultSlot53 = 0;
        let computedMetricAux = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, props = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, allocatedBuffer = 0, propsNext = 0, propsAlt = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, localDataNext = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefSlot12 = 0, entityWeakRefSlot13 = 0, entityWeakRefSlot14 = 0, computedMetric = 0;
        result = this;
        workItem = this;
        resolvedEntity = target;
        if (result.lastStandState == resolvedEntity) {
            return result;
        }
        this.lastStandState = resolvedEntity;
        timeMgr = TimeManager.getInstance();
        this.stateEntryTime = BitUtils.toInt32Bits(timeMgr.curTime);
        if (resolvedEntity > 9) return result;
        timeMgr = localDataAux;
        let computedMetricNext = resolvedEntity;
        if (computedMetricNext == 0) {
            queryResult = Engine.executeHelperVariant64(this);
            LastStandMinigameModule.processShineVineStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 388));
            queryResultNext = LastStandMinigameModule.processLastStandMinigameModuleStepVariant24(Memory.readInt32(queryResult, 156));
            LastStandMinigameModule.processLastStandMinigameModuleStepVariant16(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultNext);
            queryResultAlt = LastStandMinigameModule.processLastStandMinigameModuleStepVariant22(Memory.readInt32(queryResult, 160));
            LastStandMinigameModule.processDangerRoomModuleStepVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultAlt);
            queryResultAux = Engine.executeHelperVariant258();
            return queryResultAux;
        }
        if (computedMetricNext == 1) {
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 779, 0);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1108, 1);
            queryResultSlot25 = this.processLastStandMinigameModuleStepVariant15(0);
            return queryResultSlot25;
        }
        shouldJumpEighth = false;
        shouldJumpStep13 = false;
        shouldJumpStep20 = false;
        stepGuard: {
            shouldJumpSeventh = false;
            shouldJumpStep12 = false;
            shouldJumpStep19 = false;
            if (!(computedMetricNext == 2)) {
                if (computedMetricNext == 3) break stepGuard;
                shouldJumpSixth = false;
                shouldJumpStep11 = false;
                shouldJumpStep18 = false;
                stepGuardSecond: {
                    shouldJumpFifth = false;
                    shouldJumpStep10 = false;
                    shouldJumpStep17 = false;
                    if (!(computedMetricNext == 4)) {
                        if (computedMetricNext == 5) {
                            shouldJumpStep10 = true;
                        }
                        shouldJumpStep16 = false;
                        if (!shouldJumpStep10) {
                            if (computedMetricNext == 6) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep15 = false;
                            if (!shouldJumpFifth) {
                                if (computedMetricNext == 7) {
                                    shouldJumpStep15 = true;
                                }
                                if (!shouldJumpStep15) {
                                    if (computedMetricNext == 8) {
                                        LastStandMinigameModule.processUISunBank(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                        queryResultExtra = this.processLastStandMinigameModuleStepVariant10();
                                        return queryResultExtra;
                                    }
                                    if (computedMetricNext == 9) break stepGuardSecond;
                                    return result;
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
                    if (!shouldJumpStep18) {
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                localDataAux = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                localDataAux = 40;
                                Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("bies"));
                                queryResultFifth = Engine.executeHelperVariant36("UIViewBoardOrZombies");
                                Memory.writeInt32(queryResultFifth, 144, ((Memory.readInt32(queryResultFifth, 144)) & 4294967291));
                                localDataAux = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                localDataAux = 16;
                                localDataExtra = StringUtils.packAscii("UIShovel");
                                localDataSixth = 0;
                                queryResultSixth = Engine.executeHelperVariant36(localDataAux);
                                Memory.writeInt32(queryResultSixth, 144, ((Memory.readInt32(queryResultSixth, 144)) & 4294967291));
                                computedMetricAlt = "UIStartGameButton";
                                Memory.writeUint16(timeMgr, 17, 110);
                                queryResultSeventh = Engine.executeHelperVariant36(computedMetricAlt);
                                Memory.writeInt32(queryResultSeventh, 144, ((Memory.readInt32(queryResultSeventh, 144)) & 4294967291));
                                localDataAux = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                localDataAux = 40;
                                Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("tton"));
                                computedMetricAlt = "UIReloadLayoutButton";
                                queryResultEighth = Engine.executeHelperVariant36(computedMetricAlt);
                                Memory.writeInt32(queryResultEighth, 144, ((Memory.readInt32(queryResultEighth, 144)) & 4294967291));
                                props = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                entityWeakRefSlot14 = 0;
                                resolvedEntity = props;
                                workItemNext = engine.app;
                                if ((Memory.readInt8(resolvedEntity, 504)) >= 1) {
                                    do {
                                        LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRefEighth);
                                        timeMgr = WeakRef.resolve(entityWeakRefEighth);
                                        Memory.writeInt32(timeMgr, 144, ((Memory.readInt32(timeMgr, 144)) & 4294967291));
                                        WeakRef.clear(entityWeakRefEighth);
                                        entityWeakRefSlot14 = entityWeakRefSlot14 + 1;
                                    } while ((entityWeakRefSlot14 + 1) < (Memory.readInt8(resolvedEntity, 504)));
                                }
                                Engine.executeHelperVariant355(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472));
                                queryResultNinth = Engine.executeHelperVariant64(this);
                                timeMgr = queryResultNinth;
                                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472) + 800);
                                LastStandMinigameModule.processBananaTutorialModuleStepFourth(5, entityWeakRefSlot11, localDataAlt);
                                queryResultSlot26 = LastStandMinigameModule.processAnimationController(entityWeakRefSlot11, localDataAlt, 0, 0, 4, Memory.readFloat32(timeMgr, 132));
                                LastStandMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot26, localDataNext, (resolvedEntity.propertySheetPtr + 0.2));
                                WeakRef.initEmpty(entityWeakRefSixth);
                                WeakRef.copyAssign(entityWeakRefSixth, this.thisPtr);
                                WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
                                computedMetricAlt = "onViewZombiesComplete";
                                queryResultTenth = LastStandMinigameModule.getStaticClassVariant5();
                                queryResultSlot27 = Board.createBoardEffect(queryResultTenth, 65, 1);
                                WeakRef.copy(entityWeakRefSlot14, entityWeakRefSeventh);
                                LastStandMinigameModule.processBananaTutorialModuleStep(queryResultSlot27, entityWeakRefSlot14, computedMetricAlt);
                                WeakRef.clear(entityWeakRefSlot14);
                                LastStandMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot27, entityWeakRefSlot14, Memory.readFloat32(localDataNext));
                                WeakRef.clear(entityWeakRefSeventh);
                                queryResultSlot11 = WeakRef.clear(entityWeakRefSixth);
                                return queryResultSlot11;
                            }
                        }
                    }
                }
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot73);
                            LastStandMinigameModule.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 0);
                            Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 779, 1);
                            queryResultSlot12 = LastStandMinigameModule.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                            resolvedEntity = queryResultSlot12;
                            workItemNext = engine.app;
                            if (resolvedEntity != 0) {
                                timeMgr = Memory.readInt64(workItemAlt, 16);
                                if (timeMgr == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                    timeMgr = allocatedBuffer;
                                }
                                LastStandMinigameModule.processLastStandMinigameModuleStepFifth(resolvedEntity, (timeMgr.curTime + 2.0), 2.0);
                            }
                            propsNext = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472));
                            entityWeakRefSlot14 = 0;
                            resolvedEntity = propsNext;
                            if ((Memory.readInt8(resolvedEntity, 504)) >= 1) {
                                workItemAlt = 1;
                                do {
                                    LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRefAux);
                                    timeMgr = WeakRef.resolve(entityWeakRefAux);
                                    Memory.writeUint8(timeMgr, 464, (workItemAlt));
                                    WeakRef.clear(entityWeakRefAux);
                                    LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRefAlt);
                                    timeMgr = WeakRef.resolve(entityWeakRefAlt);
                                    LastStandMinigameModule.processLastStandMinigameModuleStepVariant20(timeMgr);
                                    WeakRef.clear(entityWeakRefAlt);
                                    LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRefNext);
                                    timeMgr = WeakRef.resolve(entityWeakRefNext);
                                    Memory.writeInt32(timeMgr, 448, ((Memory.readInt32(timeMgr, 448)) & 4294967293));
                                    WeakRef.clear(entityWeakRefNext);
                                    LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRef);
                                    timeMgr = WeakRef.resolve(entityWeakRef);
                                    Memory.writeUint8(timeMgr, 465, 0);
                                    WeakRef.clear(entityWeakRef);
                                    entityWeakRefSlot14 = entityWeakRefSlot14 + 1;
                                } while ((entityWeakRefSlot14 + 1) < (Memory.readInt8(resolvedEntity, 504)));
                            }
                            this.processLastStandMinigameModuleStepVariant11();
                            queryResultSlot28 = LastStandMinigameModule.processLastStandMinigameModuleStepVariant18(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), 1);
                            return queryResultSlot28;
                        }
                    }
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        LastStandMinigameModule.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 1);
                        propsAlt = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                        entityWeakRefSlot14 = 0;
                        result = propsAlt;
                        resolvedEntity = propsAlt;
                        workItemNext = engine.app;
                        if ((Memory.readInt8(result, 504)) >= 1) {
                            do {
                                LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRefSlot13);
                                timeMgr = WeakRef.resolve(entityWeakRefSlot13);
                                Memory.writeUint8(timeMgr, 464, 0);
                                WeakRef.clear(entityWeakRefSlot13);
                                LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(resolvedEntity, entityWeakRefSlot14, entityWeakRefSlot12);
                                timeMgr = WeakRef.resolve(entityWeakRefSlot12);
                                LastStandMinigameModule.processLastStandMinigameModuleStepVariant21(timeMgr);
                                queryResultSlot13 = WeakRef.clear(entityWeakRefSlot12);
                                entityWeakRefSlot14 = entityWeakRefSlot14 + 1;
                                result = queryResultSlot13;
                            } while ((entityWeakRefSlot14 + 1) < (Memory.readInt8(resolvedEntity, 504)));
                        }
                        Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1276, 1.0);
                        LastStandMinigameModule.processUIPlantfood(result, 1);
                        queryResultSlot14 = WeakRef.fromObject();
                        queryResultSlot29 = Engine.executeHelperVariant730(queryResultSlot14, "U");
                        localDataNinth = queryResultSlot29;
                        queryResultSlot15 = WeakRef.fromObject();
                        WeakRef.notEquals(queryResultSlot15, queryResultSlot29);
                        queryResultSlot16 = WeakRef.fromObject();
                        queryResultSlot30 = WeakRef.equals(queryResultSlot16, queryResultSlot29);
                        localDataTenth = queryResultSlot30;
                        queryResultSlot31 = Engine.executeHelperVariant37(localDataNinth, 1);
                        queryResultSlot17 = WeakRef.fromObject();
                        WeakRef.releaseHandle(queryResultSlot17, localDataNinth);
                        localDataTenth = LastStandMinigameModule.staticDescriptorPrimary;
                        Memory.writeInt32(queryResultSlot31, 144, ((Memory.readInt32(queryResultSlot31, 144)) | 8));
                        queryResultSlot18 = WeakRef.fromObject();
                        queryResultSlot32 = Engine.executeHelperVariant730(queryResultSlot18, "U");
                        localDataEighth = queryResultSlot32;
                        queryResultSlot19 = WeakRef.fromObject();
                        WeakRef.notEquals(queryResultSlot19, queryResultSlot32);
                        queryResultSlot20 = WeakRef.fromObject();
                        queryResultSlot33 = WeakRef.equals(queryResultSlot20, queryResultSlot32);
                        queryResultSlot34 = Engine.executeHelperVariant37(localDataEighth, 1);
                        queryResultSlot21 = WeakRef.fromObject();
                        WeakRef.releaseHandle(queryResultSlot21, localDataEighth);
                        Memory.writeInt32(queryResultSlot34, 144, ((Memory.readInt32(queryResultSlot34, 144)) | 8));
                        queryResultSlot22 = this.processReloadBattlezLayout();
                        Engine.executeHelperVariant40(queryResultSlot34, (queryResultSlot22 & 1));
                        queryResultSlot35 = this.processUIViewBoardOrZombies(3);
                        return queryResultSlot35;
                    }
                }
            }
        }
        skipSectionStep21 = Boolean(shouldJumpStep20);
        if (!skipSectionStep21) {
            skipSectionStep14 = Boolean(shouldJumpStep13);
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                skipSectionStep9 = Boolean(shouldJumpEighth);
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataFifth = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataSeventh = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 40;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("bies"));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeBlock128(localData, Memory.readBlock128("UIViewBoardOrZombies"));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    computedMetricAlt = "UIViewBoardOrZombies";
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    queryResultSlot36 = Engine.executeHelperVariant36(computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Engine.executeHelperVariant40(queryResultSlot36, 1);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataFifth = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataSeventh = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 40;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("bies"));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    queryResultSlot37 = Engine.executeHelperVariant36(localDataAux);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(queryResultSlot37, 144, ((Memory.readInt32(queryResultSlot37, 144)) | 4));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataFifth = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataSeventh = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 16;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataExtra = StringUtils.packAscii("UIShovel");
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataSixth = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    queryResultSlot38 = Engine.executeHelperVariant36(localDataAux);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(queryResultSlot38, 144, ((Memory.readInt32(queryResultSlot38, 144)) | 4));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    computedMetricAlt = "UIStartGameButton";
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeUint16(timeMgr, 17, 110);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    queryResultSlot39 = Engine.executeHelperVariant36(computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(queryResultSlot39, 144, ((Memory.readInt32(queryResultSlot39, 144)) | 4));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataFifth = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataSeventh = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAux = 40;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("tton"));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    computedMetricAlt = "UIReloadLayoutButton";
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    queryResultSlot40 = Engine.executeHelperVariant36(computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    Memory.writeInt32(queryResultSlot40, 144, ((Memory.readInt32(queryResultSlot40, 144)) | 4));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    propsAux = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    workItem = propsAux;
                }
            }
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    shouldJumpThird = false;
                }
            }
        }
        enterBranchStep22 = false;
        while (true) {
            enterBranchStep29 = false;
            while (true) {
                if (enterBranchStep29 || (enterBranchStep22 || (!skipSectionStep21))) {
                    enterBranchStep30 = Boolean(enterBranchStep29);
                    if (!enterBranchStep30) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                    }
                    if (enterBranchStep30 || (enterBranchStep23 || (!skipSectionStep14))) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            enterBranchStep24 = Boolean(enterBranchStep23);
                        }
                        if (enterBranchStep31 || (enterBranchStep24 || (!skipSectionStep9))) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                enterBranchStep25 = Boolean(enterBranchStep24);
                            }
                            if (enterBranchStep32 || (enterBranchStep25 || ((Memory.readInt8(workItem, 504)) >= 1))) {
                                enterBranchStep33 = Boolean(enterBranchStep32);
                                if (!enterBranchStep33) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        timeMgr = 1;
                                        shouldJumpSecond = false;
                                    }
                                }
                                do {
                                    if (!enterBranchStep33) {
                                        skipSectionStep27 = Boolean(enterBranchStep26);
                                        if (!skipSectionStep27) {
                                            LastStandMinigameModule.processCowboyMinigameModuleStepVariant16(workItem, localDataAlt, entityWeakRefSlot14);
                                        }
                                        if (!skipSectionStep27) {
                                            resolvedEntity = WeakRef.resolve(entityWeakRefSlot14);
                                        }
                                        if (!skipSectionStep27) {
                                            Engine.executeHelperVariant533(resolvedEntity, entityWeakRefSlot11);
                                        }
                                        if (!skipSectionStep27) {
                                            resolvedEntity = WeakRef.resolve(entityWeakRefSlot14);
                                        }
                                        if (!skipSectionStep27) {
                                            Memory.writeInt32(resolvedEntity, 144, ((resolvedEntity.cachedHandleFifth) | 4));
                                        }
                                        if (!skipSectionStep27) {
                                            WeakRef.initEmpty(entityWeakRefTenth);
                                        }
                                        if (!skipSectionStep27) {
                                            WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefSlot11);
                                        }
                                        if (!skipSectionStep27) {
                                            queryResultSlot23 = LastStandMinigameModule.processLastStandMinigameModuleStepVariant9(entityWeakRefTenth);
                                        }
                                        if (!skipSectionStep27) {
                                            shouldJumpFirst = false;
                                        }
                                        if (!skipSectionStep27) {
                                            if ((queryResultSlot23 & 1) == 0) {
                                                WeakRef.initEmpty(entityWeakRefNinth);
                                                WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSlot11);
                                                queryResultSlot24 = LastStandMinigameModule.processLastStandMinigameModuleStepEighth(entityWeakRefNinth);
                                                if ((queryResultSlot24 & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                if (!shouldJumpFirst) {
                                                    WeakRef.clear(entityWeakRefNinth);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep27) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                                break;
                                            }
                                        }
                                        if (!skipSectionStep27) {
                                            WeakRef.clear(entityWeakRefTenth);
                                        }
                                    }
                                    enterBranchStep29 = false;
                                    if (!skipSectionStep27) {
                                        resolvedEntity = WeakRef.resolve(entityWeakRefSlot14);
                                    }
                                    if (!skipSectionStep27) {
                                        Memory.writeInt32(resolvedEntity, 448, ((Memory.readInt32(resolvedEntity, 448)) | 2));
                                    }
                                    if (!skipSectionStep27) {
                                        resolvedEntity = WeakRef.resolve(entityWeakRefSlot14);
                                    }
                                    if (!skipSectionStep27) {
                                        Memory.writeUint8(resolvedEntity, 465, (timeMgr));
                                    }
                                    skipSectionStep27 = false;
                                    enterBranchStep22 = false;
                                    WeakRef.clear(entityWeakRefSlot11);
                                    WeakRef.clear(entityWeakRefSlot14);
                                    localDataAlt = localDataAlt + 1;
                                } while ((localDataAlt + 1) < (Memory.readInt8(workItem, 504)));
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                        }
                    }
                }
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                queryResultAux = Engine.executeHelperVariant258();
                            }
                        }
                    }
                }
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                result = queryResultAux;
                            }
                        }
                    }
                }
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                    }
                }
                skipSectionStep21 = false;
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            workItemNext = engine.app;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            entityWeakRefSlot14 = resolvedEntity.propertySheetPtr;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            LastStandMinigameModule.processCamelMinigameModuleStepVariant10(resolvedEntity);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Memory.writeBlock128(timeMgr + 88, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorSecondary));
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            computedMetric = Sexy_Delegate0.ClassDescriptor;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            this.onFlagWaveTriggered(resolvedEntity, entityWeakRefSlot14, computedMetric, 0);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot41 = LastStandMinigameModule.processBoardStepVariant88(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472));
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1276, 0);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            LastStandMinigameModule.processUIPlantfood(queryResultSlot41, 0);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataAux = 0;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataFifth = 0;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataSeventh = 0;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataAux = 40;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("bies"));
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            computedMetricAlt = "UIViewBoardOrZombies";
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot42 = Engine.executeHelperVariant36(computedMetricAlt);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Engine.executeHelperVariant40(queryResultSlot42, 0);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            computedMetricAlt = "UIStartGameButton";
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Memory.writeUint16(timeMgr, 17, 110);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot43 = Engine.executeHelperVariant36(computedMetricAlt);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Engine.executeHelperVariant40(queryResultSlot43, 0);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataAux = 0;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataFifth = 0;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataSeventh = 0;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataAux = 40;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("tton"));
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            computedMetricAlt = "UIReloadLayoutButton";
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot44 = Engine.executeHelperVariant36(computedMetricAlt);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot45 = Engine.executeHelperVariant40(queryResultSlot44, 0);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            result = queryResultSlot45;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            if ((localDataAux & 1) == 0) return result;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot46 = Memory.release(localDataSeventh);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            result = queryResultSlot46;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                skipSectionStep14 = false;
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataFifth = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataSeventh = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataAux = 40;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("bies"));
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        computedMetricAlt = "UIViewBoardOrZombies";
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        queryResultSlot47 = Engine.executeHelperVariant36(computedMetricAlt);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        Memory.writeInt32(queryResultSlot47, 144, ((Memory.readInt32(queryResultSlot47, 144)) | 4));
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        result = queryResultSlot47;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        if ((localDataAux & 1) == 0) return result;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        queryResultSlot46 = Memory.release(localDataSeventh);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        result = queryResultSlot46;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        return result;
                    }
                }
                skipSectionStep9 = false;
                if (!skipSectionFourth) {
                    localDataAux = 0;
                }
                if (!skipSectionFourth) {
                    localDataFifth = 0;
                }
                if (!skipSectionFourth) {
                    localDataSeventh = 0;
                }
                if (!skipSectionFourth) {
                    localDataAux = 40;
                }
                if (!skipSectionFourth) {
                    Memory.writeInt32(timeMgr, 17, StringUtils.packAscii("bies"));
                }
                if (!skipSectionFourth) {
                    computedMetricAlt = "UIViewBoardOrZombies";
                }
                if (!skipSectionFourth) {
                    queryResultSlot48 = Engine.executeHelperVariant36(computedMetricAlt);
                }
                if (!skipSectionFourth) {
                    Memory.writeInt32(queryResultSlot48, 144, ((Memory.readInt32(queryResultSlot48, 144)) & 4294967291));
                }
                if (!skipSectionFourth) {
                    queryResultSlot49 = Engine.executeHelperVariant64(this);
                }
                if (!skipSectionFourth) {
                    timeMgr = queryResultSlot49;
                }
                if (!skipSectionFourth) {
                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
                }
                if (!skipSectionFourth) {
                    LastStandMinigameModule.processBananaTutorialModuleStepFourth(4, entityWeakRefSlot11, localDataAlt);
                }
                if (!skipSectionFourth) {
                    queryResultSlot50 = LastStandMinigameModule.processAnimationController(entityWeakRefSlot11, localDataAlt, 0, 0, 4, Memory.readFloat32(timeMgr, 136));
                }
                if (!skipSectionFourth) {
                    LastStandMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot50, localDataNext, (resolvedEntity.propertySheetPtr + 0.2));
                }
                if (!skipSectionFourth) {
                    WeakRef.initEmpty(entityWeakRefExtra);
                }
                if (!skipSectionFourth) {
                    WeakRef.copyAssign(entityWeakRefExtra, this.thisPtr);
                }
                if (!skipSectionFourth) {
                    WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                }
                if (!skipSectionFourth) {
                    computedMetricAlt = "onViewZombiesComplete";
                }
                if (!skipSectionFourth) {
                    queryResultSlot51 = LastStandMinigameModule.getStaticClassVariant5();
                }
                if (!skipSectionFourth) {
                    queryResultSlot52 = Board.createBoardEffect(queryResultSlot51, 65, 1);
                }
                if (!skipSectionFourth) {
                    WeakRef.copy(entityWeakRefSlot14, entityWeakRefFifth);
                }
                if (!skipSectionFourth) {
                    LastStandMinigameModule.processBananaTutorialModuleStep(queryResultSlot52, entityWeakRefSlot14, computedMetricAlt);
                }
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefSlot14);
                }
                if (!skipSectionFourth) {
                    LastStandMinigameModule.processMarigoldStepSecondary(resolvedEntity, queryResultSlot52, entityWeakRefSlot14, Memory.readFloat32(localDataNext));
                }
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefFifth);
                }
                if (!skipSectionFourth) {
                    queryResultSlot53 = WeakRef.clear(entityWeakRefExtra);
                }
                if (!skipSectionFourth) {
                    result = queryResultSlot53;
                }
                if (!skipSectionFourth) {
                    return result;
                }
                skipSectionFourth = false;
                resolvedEntity = WeakRef.resolve(entityWeakRefSlot11);
                computedMetricAux = resolvedEntity.initializeRtClass(-1);
                WeakRef.clear(entityWeakRefNinth);
                WeakRef.clear(entityWeakRefTenth);
                shouldJumpStep28 = false;
                if (computedMetricAux == 0) {
                    shouldJumpStep28 = true;
                }
                if (shouldJumpStep28) {
                    enterBranchStep29 = true;
                    continue;
                }
                break;
            }
            enterBranchStep22 = true; continue;
            break;
        }
    }

    static processLastStandMinigameModuleStepSeventh() {
        let boardNext = 0, queryResult = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            resolvedEntity = WeakRef.resolve(boardNext + 984);
            queryResult = LastStandMinigameModule.getZombossBattleModuleProperties(resolvedEntity);
            resolvedEntity = queryResult;
            return (resolvedEntity) & 1;
        }
        resolvedEntity = 0;
        return (resolvedEntity) & 1;
    }

    static processLastStandMinigameModuleStepEighth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = zombie;
        resolvedEntity = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                resolvedEntity = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = Engine.executeHelperVariant403(resolvedEntity, -1, -1, 0);
                if ((Memory.readUint8(queryResultExtra, 402)) != 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                queryResultFifth = Engine.executeHelperVariant403(workItem, -1, -1, 0);
                result = (Memory.readUint8(queryResultFifth, 401)) != 0;
                return result;
                }
                return 0;
            }
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant403(resolvedEntity, -1, -1, 0);
        if ((Memory.readUint8(queryResultExtra, 402)) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            queryResultFifth = Engine.executeHelperVariant403(workItem, -1, -1, 0);
            result = (Memory.readUint8(queryResultFifth, 401)) != 0;
            return result;
        }
        return 0;
    }

    static processLastStandMinigameModuleStepVariant9(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0, isMatch = 0, entityWeakRef = 0;
        let workItem = 0, targetX = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let queryResult = Engine.executeHelperVariant347(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItem = Memory.readInt64(queryResult, 176);
        workItemAlt = Memory.readInt64(queryResult, 184);
        if (workItem != workItemAlt) {
            typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
            workItemExtra = -1;
            do {
                targetX = workItemAux.positionX;
                if (targetX == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(workItemAux, 24, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeUint8(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, typeDirectory);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt32(allocatedBuffer, 60, (workItemExtra));
                    targetX = allocatedBuffer;
                }
                queryResultNext = Engine.executeHelperVariant28((targetX + 8), workItem);
                workItemNext = queryResultNext;
                if ((targetX + 16) != workItemNext) {
                    WeakRef.initEmpty();
                    WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                } else {
                    WeakRef.initEmpty();
                }
                isMatch = WeakRef.areEqual(entityWeakRef, zombie);
                WeakRef.clear(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 24;
            } while (workItemAlt != workItem);
        }
        return 0;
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
                LastStandMinigameModule.processCowboyMinigameModuleStepSecondary(workItemNext, (workItemAlt), entityWeakRef);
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

    static processReloadBattlezLayout(zombie) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ReloadBattlezLayout");
        workItem = queryResultNext;
        if (((workItem) & 1) != 0) {
            queryResultAlt = LastStandMinigameModule.processLastStandMinigameModuleStepVariant13(zombie);
            result = queryResultAlt;
        } else {
            result = 0;
        }
        return (result) & 1;
    }

    static processLastStandMinigameModuleStepVariant10() {
        let queryResultNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = LastStandMinigameModule.processLastStandMinigameModuleStepVariant12();
        workItemNext = queryResult;
        if ((Memory.readUint8(workItemNext, 696)) != 0) {
            workItemAux = 1;
        } else {
            queryResultNext = LastStandMinigameModule.processLastStandMinigameModuleStepVariant12();
            computedMetric = ((Memory.readInt64(queryResultNext, 680) - Memory.readInt64(queryResultNext, 672)) >> 3) * (3303820997);
            workItemAux = computedMetric;
        }
        let queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot136);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemExtra = Memory.readInt64(queryResultAlt);
        workItemFifth = engine.messageRouter;
        workItemSixth = Memory.readInt64(queryResultAlt, 8);
        if (workItemExtra != workItemSixth) {
            do {
                workItemExtra.registerOrSerializeFields(workItemAux);
                workItemExtra = workItemExtra + 48;
            } while (workItemSixth != workItemExtra);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        let queryResultAux = (Memory.readInt64(workItemFifth)).destroyAndFree(EngineGlobals.staticSlot137);
        Memory.writeInt32((Memory.readInt64(workItemFifth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1));
        workItem = (Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1;
        let workItemSeventh = workItemNext;
        workItemNext = Memory.readInt64(queryResultAux);
        workItemAlt = Memory.readInt64(workItemFifth);
        workItemAux = Memory.readUint8(workItemSeventh, 696);
        workItemExtra = Memory.readInt64(queryResultAux, 8);
        if (workItemNext != workItemExtra) {
            do {
                workItemNext.registerOrSerializeFields((workItemAux) != 0);
                workItemNext = workItemNext + 48;
            } while (workItemExtra != workItemNext);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        let queryResultExtra = (Memory.readInt64(workItemFifth)).destroyAndFree(EngineGlobals.staticSlot138);
        Memory.writeInt32((Memory.readInt64(workItemFifth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1));
        workItem = (Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1;
        workItemNext = Memory.readInt64(workItemFifth);
        workItemAlt = Memory.readInt64(queryResultExtra);
        workItemAux = Memory.readInt64(queryResultExtra, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(0.0);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        return Engine.executeHelperVariant258(Memory.readInt64(workItemFifth), EngineGlobals.staticSlot139);
    }

    static processLastStandMinigameModuleStepVariant11(zombie) {
        let queryResultExtra = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false;
        let queryResult = 0, resolvedEntity = 0, queryResultNext = 0, workItem = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntityNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Sexy.rtObjectInitVtable(localDataAlt);
        localDataAlt = LastStandSavedLoadout.ClassDescriptor;
        Memory.fill((localDataAlt + 8), 0, 72);
        Engine.executeHelperVariant212();
        Engine.executeHelperVariant548(localDataSeventh);
        workItemAux = localDataAlt + 8;
        workItemExtra = zombie;
        workItemTenth = LastStandSavedLoadout.ClassDescriptor;
        if ((localDataAux & 1) == 0) {
            localDataAux = 0;
        } else {
            Memory.writeUint8(localDataExtra, 0);
        }
        Engine.executeHelperVariant46(workItemAux, 0);
        Memory.writeInt64(workItemAux, 16, localDataNinth);
        Memory.writeBlock128(workItemAux, Memory.readBlock128(localDataSeventh));
        let queryResultAux = LastStandMinigameModule.processLastStandMinigameModuleStepTertiary();
        shouldJumpFirst = false;
        shouldJumpThird = false;
        shouldJumpStep14 = false;
        enterBranchStep22 = false;
        while (true) {
            if (enterBranchStep22 || ((queryResultAux & 1) != 0)) {
                enterBranchStep23 = Boolean(enterBranchStep22);
                if (!enterBranchStep23) {
                    queryResult = LastStandMinigameModule.processLastStandMinigameModuleStepFourth();
                    queryResultExtra = StringUtils.byteLength(queryResult, localDataAlt);
                    StringUtils.assign((localDataAlt + 32), queryResult, queryResultExtra);
                    workItemAux = Memory.readInt64(zombie, 104);
                    workItemExtra = Memory.readInt64(zombie, 112);
                    workItemFifth = localDataAlt + 32;
                    if (workItemAux == workItemExtra) {
                        shouldJumpThird = true;
                    }
                    shouldJumpStep13 = false;
                }
                if (enterBranchStep23 || (!shouldJumpThird)) {
                    enterBranchStep24 = Boolean(enterBranchStep23);
                    if (!enterBranchStep24) {
                        localDataNext = localDataAlt + 56;
                        workItemFifth = localDataSeventh + 8;
                        workItemSixth = LastStandSavedLoadoutPlant.ClassDescriptor;
                        workItemSeventh = localDataAlt + 64;
                        workItemEighth = localDataSeventh + 32;
                        workItemNinth = LastStandSavedLoadoutPlant.ClassDescriptor;
                        shouldJumpStep12 = false;
                    }
                    do {
                        enterBranchStep25 = Boolean(enterBranchStep24);
                        if (!enterBranchStep25) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, workItemAux);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            shouldJumpStep11 = false;
                        }
                        if (enterBranchStep25 || ((resolvedEntity & 1) != 0)) {
                            enterBranchStep26 = Boolean(enterBranchStep25);
                            if (!enterBranchStep26) {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                shouldJumpStep10 = false;
                            }
                            if (enterBranchStep26 || (resolvedEntityNext != 0)) {
                                enterBranchStep27 = Boolean(enterBranchStep26);
                                if (!enterBranchStep27) {
                                    Sexy.rtObjectInitVtable(localDataSeventh);
                                    localDataSeventh = workItemSixth;
                                    Memory.writeInt64(workItemFifth, 0);
                                    Memory.writeInt64(workItemFifth, 8, 0);
                                    Memory.writeInt64(workItemFifth, 16, 0);
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                    BoardEntity.getGridCoords(resolvedEntityNext, gridCoords);
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                    queryResultNext = resolvedEntityNext.getDefaultPropertySheet();
                                    result = queryResultNext;
                                    if (workItemFifth != result) {
                                        workItem = (((Memory.readUint8(result)) & 1) == 0) ? ((Memory.readUint8(result)) >> 1) : Memory.readInt64(result, 8);
                                        StringUtils.assign(workItemFifth, ((((Memory.readUint8(result)) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItem);
                                    }
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                    shouldJumpStep9 = false;
                                    if (resolvedEntityNext != workItemAlt) {
                                        Memory.writeInt64(resolvedEntityNext, (workItemNinth + 16));
                                        Memory.writeInt64((resolvedEntityNext + 8), 0);
                                        Memory.writeInt64(resolvedEntityNext, 16, 0);
                                        Memory.writeInt64(resolvedEntityNext, 24, 0);
                                        workItemSixth = resolvedEntityNext + 8;
                                        if ((localDataEighth & 1) != 0) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemFifth, 16));
                                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemFifth));
                                            Memory.writeUint8(resolvedEntityNext, 40, (Memory.readUint8(workItemEighth, 8)));
                                            Memory.writeInt64(resolvedEntityNext, 32, Memory.readInt64(workItemEighth));
                                            localDataSixth = localDataSixth + 48;
                                        }
                                    } else {
                                        LastStandMinigameModule.processLastStandMinigameModuleStepVariant14(localDataNext, localDataSeventh);
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (enterBranchStep27 || (!shouldJumpStep10)) {
                                    enterBranchStep22 = false;
                                    localDataSeventh = workItemNinth + 16;
                                    Sexy_RtObject.prototype.destroy.call(localDataSeventh);
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        WeakRef.clear(entityWeakRef);
                        workItemAux = workItemAux + 8;
                    } while (workItemExtra != workItemAux);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
            }
            skipSectionStep15 = Boolean(shouldJumpStep14);
            if (!skipSectionStep15) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
            if (!skipSectionStep15) {
                if (!skipSectionFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
            }
            if (!skipSectionStep15) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemAux = 0;
                    }
                }
            }
            shouldJumpStep21 = false;
            repeatStep16: while (true) {
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            localDataAlt = workItemTenth + 16;
                        }
                    }
                }
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (workItemFifth != 0) {
                                if (workItemExtra != workItemFifth) {
                                    do {
                                        (workItemExtra - 48).destroy();
                                        workItemExtra = workItemExtra - 48;
                                    } while (workItemFifth != workItemExtra);
                                    result = localDataFifth;
                                    Memory.release(result);
                                    Sexy_RtObject.prototype.destroy.call(localDataAlt);
                                    return workItemAux;
                                }
                                result = workItemFifth;
                                Memory.release(result);
                            }
                        }
                    }
                }
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Sexy_RtObject.prototype.destroy.call(localDataAlt);
                        }
                    }
                }
                if (!skipSectionStep15) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return workItemAux;
                        }
                    }
                }
                skipSectionStep15 = false;
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemSlot11 = workItemSeventh;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemSeventh = localDataNinth;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemEighth = workItemSlot11;
                    }
                }
                shouldJumpEighth = false;
                shouldJumpStep20 = false;
                if (!skipSectionFourth) {
                    shouldJumpSeventh = false;
                    shouldJumpStep19 = false;
                    if (!skipSectionSecond) {
                        shouldJumpSixth = false;
                        shouldJumpStep18 = false;
                        if (workItemEighth < -16) {
                            workItemNext = localDataTenth;
                            shouldJumpFifth = false;
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(workItemSixth, (workItemSeventh << 1));
                                workItemSixth = workItemSixth + 1;
                                if (workItemSeventh != 0) {
                                    shouldJumpFifth = true;
                                }
                            } else {
                                localData = workItemNext;
                                allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                Memory.writeInt64(resolvedEntityNext, 16, workItemSeventh);
                                Memory.writeInt64(resolvedEntityNext, 24, allocatedBuffer);
                                Memory.writeInt64(resolvedEntityNext, 8, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                                workItemNext = localData;
                                workItemSixth = allocatedBuffer;
                                workItemTenth = LastStandSavedLoadout.ClassDescriptor;
                                Memory.copy(workItemSixth, workItemNext, workItemSeventh);
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            shouldJumpStep17 = false;
                            if (!shouldJumpSixth) {
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                workItemSeventh = workItemEighth;
                                Memory.writeUint8(resolvedEntityNext, 40, (Memory.readUint8(workItemEighth, 8)));
                                Memory.writeInt64(resolvedEntityNext, 32, Memory.readInt64(workItemEighth));
                                localDataSixth = localDataSixth + 48;
                                shouldJumpStep17 = true;
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        RuntimeError.throwLengthError(workItemSixth);
                    }
                }
                skipSectionFourth = false;
                if (!skipSectionSecond) {
                    localDataNext = localDataAlt + 56;
                }
                if (!skipSectionSecond) {
                    workItemSeventh = localDataAlt + 64;
                }
                skipSectionSecond = false;
                if (Memory.readInt64(workItemSeventh) != Memory.readInt64(localDataNext)) {
                    queryResultAlt = Engine.executeHelperVariant212();
                    LastStandMinigameModule.processLastStandMinigameModuleStepVariant25(queryResultAlt, localDataAlt);
                }
                workItemAux = 1;
                continue repeatStep16;
                break;
            }
            if (shouldJumpStep21) {
                enterBranchStep22 = true;
                continue;
            }
            break;
        }
    }

    static processLastStandMinigameModuleStepVariant12() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant255();
        localDataNext = 0;
        localData = 0;
        result = queryResult;
        workItem = queryResult + 144;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result, 144)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                typeDirectory = Memory.readInt64(result, 152);
                if (typeDirectory >= -16) break stepGuard;
                workItemNext = Memory.readInt64(result, 160);
                shouldJumpFirst = false;
                if (typeDirectory < 23) {
                    localData = typeDirectory << 1;
                    workItemAlt = localData | 1;
                    if (typeDirectory != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, typeDirectory);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + typeDirectory, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                typeDirectory = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), localData);
                workItemNext = queryResultNext;
                if ((typeDirectory + 16) != workItemNext) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItemNext + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefAlt);
                }
                typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (typeDirectory + 224));
                WeakRef.copyHandle(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                typeDirectory = WeakRef.resolve(entityWeakRef);
                if (typeDirectory != 0) {
                    rtClass = ZombieZombossMechProps.getStaticClass();
                    isMatch = typeDirectory.isInstanceOf(rtClass);
                    typeDirectory = ((isMatch & 1) != 0) ? typeDirectory : 0;
                }
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                return typeDirectory;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processLastStandMinigameModuleStepVariant13() {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant256();
        result = queryResult;
        workItemNext = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFifth = false;
            if (result != 0) {
                computedMetric = result.velocityX;
                computedMetricNext = result.velocityZ;
                shouldJumpFourth = false;
                if (computedMetric != computedMetricNext) {
                    workItemNext = localData + 8;
                    workItemExtra = LastStandSavedLoadoutPlant.ClassDescriptor;
                    workItemFifth = localData + 32;
                    shouldJumpThird = false;
                    do {
                        Memory.writeInt64(workItemNext, 8, 0);
                        Memory.writeInt64(workItemNext, 16, 0);
                        Memory.writeInt64(workItemNext, 0);
                        workItem = computedMetric + 8;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = Memory.readInt64(computedMetric, 16);
                            if (workItemAlt >= -16) break stepGuard;
                            targetX = computedMetric.positionX;
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                localDataNext = workItemAlt << 1;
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
                            break;
                        }
                        Memory.writeUint8(workItemFifth, 8, (computedMetric.gridCol));
                        Memory.writeInt64(workItemFifth, computedMetric.positionZ);
                        queryResultNext = Engine.executeHelperVariant170(workItemNext, localDataExtra);
                        queryResultAlt = Engine.executeHelperVariant257(queryResultNext, queryResultNext, localDataAlt, localDataAux);
                        localData = workItemExtra + 16;
                        workItemAlt = queryResultAlt;
                        Sexy_RtObject.prototype.destroy.call(localData);
                        if (((workItemAlt) & 1) != 0) {
                            return 1;
                        }
                        computedMetric = computedMetric + 48;
                    } while (computedMetricNext != computedMetric);
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    result = 0;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static getZombossBattleModuleProperties(zombie) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(zombie, 160);
        if (Memory.readInt64(zombie, 168) == workItem) {
            return 0;
        }
        workItemNext = 0;
        workItemAlt = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItem + workItemNext);
            if (resolvedEntity != 0) {
                queryResult = LastStandMinigameModule.getStaticClassVariant4();
                isMatch = resolvedEntity.isInstanceOf(queryResult);
                resolvedEntity = isMatch & 1;
            }
            shouldJumpFirst = false;
            if ((resolvedEntity) == 0) {
                workItem = Memory.readInt64(zombie, 160);
                workItemNext = workItemNext + 8;
                workItemAlt = workItemAlt + 1;
                if (((Memory.readInt64(zombie, 168) - workItem) >> 3) > workItemAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return 0;
                }
            }
        } while (shouldJumpFirst);
        return 1;
    }

    static processLastStandMinigameModuleStepVariant14(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, targetX = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, computedMetricExtra = 0, workItemFifth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411) + 1;
        computedMetricNext = 12297829382473034411;
        workItemAlt = Memory.readInt64(zombie);
        targetX = Memory.readInt64(zombie, 8);
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411;
        workItemFifth = 384307168202282325;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemFifth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemAlt) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (192153584101141161)) {
                        workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemFifth == 0) {
                            workItemAux = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 4);
                    result = allocatedBuffer;
                    workItemAux = allocatedBuffer;
                }
                Memory.writeInt64((workItemAux + (computedMetricExtra * 48)), LastStandSavedLoadoutPlant.ClassDescriptor);
                Memory.writeInt64(((workItemAux + (computedMetricExtra * 48)) + 8), 0);
                Memory.writeInt64((workItemAux + (computedMetricExtra * 48)) + 16, 0);
                Memory.writeInt64((workItemAux + (computedMetricExtra * 48)) + 24, 0);
                computedMetric = target + 8;
                workItemNext = 48;
                computedMetricAlt = workItemAux + (computedMetricExtra * 48);
                computedMetricAux = (workItemAux + (computedMetricExtra * 48)) + 8;
                workItemExtra = LastStandSavedLoadoutPlant.ClassDescriptor;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuardSecond;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemAlt << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemAux + (computedMetricExtra * 48)) + 16, workItemAlt);
                        Memory.writeInt64((workItemAux + (computedMetricExtra * 48)) + 24, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        workItemExtra = LastStandSavedLoadoutPlant.ClassDescriptor;
                        queryResultNext = Memory.copy(computedMetricAux, targetX, workItemAlt);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemAlt, 0);
                        workItemNext = 48;
                        workItemAlt = Memory.readInt64(zombie);
                        targetX = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeUint8((workItemAux + (computedMetricExtra * 48)) + 40, (target.gridCol));
                    Memory.writeInt64((workItemAux + (computedMetricExtra * 48)) + 32, target.positionZ);
                    computedMetric = workItemAux + (workItemFifth * workItemNext);
                    computedMetricNext = computedMetricAlt + 48;
                    if (targetX != workItemAlt) {
                        workItem = workItemExtra + 16;
                        do {
                            Memory.writeInt64((computedMetricAlt - 48), workItem);
                            Memory.writeInt64((computedMetricAlt - 48) + 24, Memory.readInt64(targetX - 24));
                            Memory.writeBlock128((computedMetricAlt - 48) + 8, Memory.readBlock128(targetX - 40));
                            Memory.writeInt64(targetX - 40, 0);
                            Memory.writeInt64(targetX - 32, 0);
                            Memory.writeInt64(targetX - 24, 0);
                            Memory.writeInt64((computedMetricAlt - 48) + 32, Memory.readInt64(targetX - 16));
                            Memory.writeUint8((computedMetricAlt - 48) + 40, (Memory.readUint8(targetX - 8)));
                            computedMetricAlt = computedMetricAlt - 48;
                            targetX = targetX - 48;
                        } while (workItemAlt != targetX);
                        workItemAlt = Memory.readInt64(zombie);
                        targetX = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (targetX != workItemAlt) {
                        do {
                            queryResult = (targetX - 48).destroy();
                            result = queryResult;
                            targetX = targetX - 48;
                        } while (workItemAlt != targetX);
                    }
                    if (workItemAlt != 0) {
                        return Memory.release(workItemAlt);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processLastStandMinigameModuleStepVariant15(zombie, target) {
        let queryResultNext = 0, computedMetricNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = LastStandMinigameModule.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        result = queryResult;
        workItem = localData;
        workItemNext = target;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) == 0) {
                queryResultNext = LastStandMinigameModule.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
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
        queryResultNext = LastStandMinigameModule.playUiStarObjectiveChallengeSound(zombie, (workItemNext));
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
                        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, LastStandMinigameModule.staticDescriptorPrimary));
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

    static processBoardStepVariant62(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result, 4)) < (Memory.readInt32(result))) {
            queryResult = Engine.executeHelperVariant36(workItem);
            result = queryResult;
            if (result != 0) {
                Memory.writeInt64((zombie + (Memory.readInt32(zombie, 4) << 3)) + 8, result);
                Memory.writeInt32(zombie, 4, ((Memory.readInt32(zombie, 4)) + 1));
            }
        }
        return result;
    }

    static processBoardStepVariant63(zombie, target, context, options) {
        let workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, computedMetric = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        workItemAux = context;
        workItemExtra = options;
        workItemFifth = workItemSlot16;
        workItemSixth = workItemSlot17;
        workItemSeventh = workItemSlot18;
        workItemEighth = Memory.readInt32(zombie, 4);
        workItemSlot13 = target;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemEighth >= 1) {
            if ((workItemEighth) != 1) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemNinth = 0;
                workItemTenth = 0;
                workItemSlot11 = 1;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!enterBranchSecond) {
                workItemTenth = 0;
            }
        }
        if (!skipSectionFourth) {
            if (!enterBranchSecond) {
                computedMetricNext = 1.0;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemNinth = (workItemTenth) + ((workItemSixth) << 1);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemTenth = (workItemSeventh) - ((workItemTenth) + ((workItemSixth) << 1));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if (((workItemSeventh) - workItemNinth) >= 0) {
                        computedMetricAlt = workItemTenth / computedMetricNext;
                    } else {
                        computedMetricAlt = 0.0;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    computedMetricAux = (computedMetricAlt < workItemFifth) ? workItemFifth : computedMetricAlt;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    computedMetric = (computedMetricAux * computedMetricNext) + workItemNinth;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if ((workItemEighth) >= 1) {
                        workItemSlot14 = 0;
                        workItemSlot15 = zombie + 8;
                        computedMetricExtra = workItemExtra;
                        computedMetricFifth = (computedMetricAux + workItemSixth) + workItemAux;
                        do {
                            Engine.executeHelperVariant41(Memory.readInt64(workItemSlot15 + (workItemSlot14 << 3)));
                            queryResult = Engine.executeHelperVariant31(Memory.readInt64(workItemSlot15 + (workItemSlot14 << 3)));
                            computedMetricNext = ((workItemSlot13) == 0) ? computedMetricFifth : Memory.readFloat32(queryResult);
                            computedMetricAlt = ((workItemSlot13) == 0) ? Memory.readFloat32(queryResult, 4) : computedMetricExtra;
                            Engine.executeHelperVariant42(Memory.readInt64(workItemSlot15 + (workItemSlot14 << 3)), computedMetricNext, computedMetricAlt);
                            computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemSlot15 + (workItemSlot14 << 3))) + 96));
                            workItemSlot14 = workItemSlot14 + 1;
                            computedMetricFifth = computedMetricFifth + (computedMetricAux + computedMetricNext);
                        } while (workItemSlot14 < Memory.readInt32(zombie, 4));
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    return computedMetric;
                }
            }
            skipSectionFourth = false;
            if (!enterBranchSecond) {
                workItemNinth = workItemEighth & 18446744073709551614;
            }
            if (!enterBranchSecond) {
                workItemTenth = 0;
            }
            if (!enterBranchSecond) {
                workItemSlot11 = 0;
            }
            if (!enterBranchSecond) {
                workItemSlot12 = 0;
            }
            if (!enterBranchSecond) {
                do {
                    workItem = (Memory.readInt32((Memory.readInt64((zombie + (workItemSlot11 << 3)) + 8)) + 96)) + (workItemTenth);
                    workItemNext = (Memory.readInt32((Memory.readInt64((zombie + (workItemSlot11 << 3)) + 16)) + 96)) + (workItemSlot12);
                    workItemTenth = workItem;
                    workItemSlot11 = workItemSlot11 + 2;
                    workItemSlot12 = workItemNext;
                } while (workItemNinth != workItemSlot11);
            }
            if (!enterBranchSecond) {
                workItemTenth = (workItemSlot12) + (workItemTenth);
            }
            if (!enterBranchSecond) {
                workItemSlot11 = workItemSlot11 + 1;
            }
            if (enterBranchSecond || (workItemNinth != workItemEighth)) {
                do {
                    workItemAlt = (Memory.readInt32((Memory.readInt64((zombie + (workItemNinth << 3)) + 8)) + 96)) + (workItemTenth);
                    workItemNinth = workItemNinth + 1;
                    workItemTenth = workItemAlt;
                    workItemSlot11 = (workItemSlot11) + 1;
                } while (workItemNinth < workItemEighth);
            }
            computedMetricNext = workItemSlot11;
            continue repeatStep5;
            break;
        }
    }

    static processBoardStepVariant64(zombie, target) {
        return Memory.readInt64((zombie + (target << 3)) + 8);
    }

    static getStaticClassVariant3() {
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

    static getCollectableSun() {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(workItem, 72, localData);
        workItem = 0;
        do {
            queryResultAux = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultAux & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    rtClass = CollectableSun.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        queryResult = CollectableLawnMower.processCollectableLawnMowerStepSecondary(resolvedEntity);
                        if ((queryResult & 1) != 0) {
                            queryResultNext = Engine.executeHelperVariant90(resolvedEntity);
                            if ((queryResultNext & 1) == 0) {
                                queryResultAlt = Engine.executeHelperVariant142(resolvedEntity);
                                workItem = queryResultAlt + (workItem);
                            }
                        }
                    }
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return workItem;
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

    static processLastStandMinigameModuleStepVariant16(zombie, target) {
        let queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = LastStandMinigameModule.processLastStandMinigameModuleStepVariant23(Memory.readUint16((Memory.readInt64(zombie, 1040)) + 44));
        let workItemFifth = (queryResult < ((Memory.readInt32(zombie, 388)) + target)) ? queryResult : ((Memory.readInt32(zombie, 388)) + target);
        Memory.writeInt32(zombie, 388, workItemFifth);
        let queryResultNext = LastStandMinigameModule.getCollectableSun();
        let workItemSixth = (queryResult < (workItemFifth + queryResultNext)) ? queryResult : (workItemFifth + queryResultNext);
        let queryResultAlt = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot140);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultAlt;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = workItemSixth;
        workItemAux = Memory.readInt64(queryResultAlt);
        workItemExtra = Memory.readInt64(queryResultAlt, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAux = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultAux;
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

    static processBoardStepVariant88() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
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

    static playBuzzerSound(zombie) {
        let computedMetric = {};
        let audioMgr = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot141);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, "[", 23);
        Engine.executeHelperVariant351(zombie, computedMetric, 9, 2);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = AudioSystem.playEvent(audioMgr, "Play_Buzzer", 0);
        return queryResult;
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
            return LastStandMinigameModule.processLastStandMinigameModuleStepSixth(((queryResultNext == 0) ? 0 : (queryResultNext + 24)), ((workItem) & 1));
        }
        return result;
    }

    static processUISunBank() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0;
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0;
        let queryResultSlot31 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        Memory.writeFloat64(localDataSeventh, 1.5e-323);
        workItemNext = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        workItemAlt = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary + 8);
        if (workItemNext != workItemAlt) {
            do {
                LastStandMinigameModule.processBoardStepVariant62(localDataSeventh, workItemNext);
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataSixth = 0;
        localDataNext = 26;
        localDataFifth = 0;
        let queryResult = LastStandMinigameModule.processBoardStepVariant62(localDataSeventh, localDataNext);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataSixth);
            result = queryResultNext;
        }
        if (localDataEighth >= 1) {
            queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 129);
            queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 242);
            queryResultExtra = Engine.executeHelperVariant36("UISunBank");
            workItemNext = queryResultAlt;
            workItemAlt = queryResultAux;
            workItemAux = queryResultExtra;
            workItemExtra = Memory.readInt32((Memory.readInt64(engine.app)) + 1820);
            workItemSixth = EngineGlobals.sexyAppInstance;
            if (workItemAux != 0) {
                Engine.executeHelperVariant29(workItemAux, localDataNext);
                workItemNext = localDataAux + localDataNext;
            }
            computedMetric = "UICoinBank";
            queryResultFifth = Engine.executeHelperVariant36(computedMetric);
            workItemAux = queryResultFifth;
            if (workItemAux != 0) {
                Engine.executeHelperVariant29(workItemAux, localDataNext);
                workItem = localDataNext;
            } else {
                workItem = (workItemExtra) - (workItemAlt);
            }
            queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), ((localDataEighth << 3) + 8));
            workItemAlt = (workItem) - (workItemNext);
            workItemExtra = ((workItem) - (workItemNext)) - queryResultSixth;
            workItemFifth = 0;
            if (localDataEighth >= 1) {
                workItemAux = 0;
                do {
                    queryResultSeventh = LastStandMinigameModule.processBoardStepVariant64(localDataSeventh, (workItemAux));
                    workItemAux = (workItemAux) + 1;
                    workItemFifth = (Memory.readInt32(queryResultSeventh, 96)) + (workItemFifth);
                } while (workItemAux < localDataEighth);
            }
            workItemExtra = (workItemExtra) - (workItemFifth);
            if (workItemExtra < 0) {
                localDataNext = 0;
                localDataAux = 0;
                localDataSixth = 0;
                localDataNext = 26;
                localDataFifth = 0;
                queryResultEighth = Engine.executeHelperVariant36(localDataNext);
                workItemAux = queryResultEighth;
                Memory.writeInt32(workItemAux, 96, ((workItemExtra) + (workItemAux.facingDirection)));
                computedMetric = "UIBossProgressBar";
                queryResultNinth = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultNinth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemExtra, 96, (workItemAux.facingDirection));
                }
                computedMetric = "UIBeghouledProgressBar";
                queryResultTenth = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultTenth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemExtra, 96, (workItemAux.facingDirection));
                }
                computedMetric = "UIRiftBossProgressBar";
                queryResultSlot11 = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultSlot11;
                if (workItemExtra != 0) {
                    queryResultSlot12 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), 30);
                    Memory.writeInt32(workItemExtra, 96, ((workItemAux.facingDirection) - queryResultSlot12));
                }
            }
            if (localDataEighth >= 1) {
                workItemAux = 0;
                workItemFifth = 1;
                workItemSeventh = 16;
                do {
                    queryResultSlot13 = LastStandMinigameModule.processBoardStepVariant64(localDataSeventh, (workItemAux));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = workItemSeventh;
                    localDataExtra = 0;
                    queryResultSlot14 = Engine.executeHelperVariant36(localDataNext);
                    LastStandMinigameModule.processBoardStep(queryResultSlot13, queryResultSlot14);
                    workItemExtra = queryResultSlot13;
                    Memory.writeInt32(workItemExtra, 104, (workItemFifth));
                    Engine.executeHelperVariant30(workItemExtra);
                    Memory.writeInt32(workItemExtra, 108, (workItemFifth));
                    Engine.executeHelperVariant30(workItemExtra);
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataEighth);
            }
            queryResultSlot15 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 8);
            LastStandMinigameModule.processBoardStepVariant63(localDataSeventh, 0, (workItemNext), 0, queryResultSlot15, 0, (workItemAlt));
            localDataNext = 0;
            localDataAux = 0;
            localDataSixth = 0;
            localDataNext = 26;
            localDataFifth = 0;
            queryResultSlot16 = Engine.executeHelperVariant36(localDataNext);
            result = queryResultSlot16;
            workItemNext = queryResultSlot16;
            workItemSixth = EngineGlobals.sexyAppInstance;
            if ((localDataNext & 1) != 0) {
                queryResultSlot17 = Memory.release(localDataSixth);
                result = queryResultSlot17;
            }
            if (workItemNext != 0) {
                computedMetric = "UIBossProgressBar";
                queryResultSlot18 = Engine.executeHelperVariant36(computedMetric);
                workItemAlt = queryResultSlot18;
                if (workItemAlt != 0) {
                    queryResultSlot19 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot19), Memory.readFloat32(queryResultSlot19, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot20 = Engine.executeHelperVariant36(localDataNext);
                    LastStandMinigameModule.processBoardStep(workItemAlt, queryResultSlot20);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                }
                localDataNext = 0;
                localDataAux = 0;
                localDataSixth = 0;
                localDataNext = 42;
                Memory.writeBlock128(localData, Memory.readBlock128("UIRiftBossProgressBar"));
                computedMetric = "UIRiftBossProgressBar";
                queryResultSlot21 = Engine.executeHelperVariant36(computedMetric);
                workItemAlt = queryResultSlot21;
                if (workItemAlt != 0) {
                    queryResultSlot22 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot22), Memory.readFloat32(queryResultSlot22, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot23 = Engine.executeHelperVariant36(localDataNext);
                    LastStandMinigameModule.processBoardStep(workItemAlt, queryResultSlot23);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    queryResultSlot24 = Engine.executeHelperVariant36(localDataNext);
                    workItemAlt = queryResultSlot24;
                    queryResultSlot25 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), -50);
                    queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), -6);
                    Engine.executeHelperVariant42(workItemAlt, queryResultSlot25, queryResultSlot26);
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 42;
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
                    queryResultSlot27 = Engine.executeHelperVariant36(localDataNext);
                    LastStandMinigameModule.processBoardStep(workItemAlt, queryResultSlot27);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                }
                computedMetric = "UIBeghouledProgressBar";
                queryResultSlot28 = Engine.executeHelperVariant36(computedMetric);
                result = queryResultSlot28;
                workItemAlt = queryResultSlot28;
                if (workItemAlt != 0) {
                    queryResultSlot29 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot29), Memory.readFloat32(queryResultSlot29, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot30 = Engine.executeHelperVariant36(localDataNext);
                    LastStandMinigameModule.processBoardStep(workItemAlt, queryResultSlot30);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    queryResultSlot31 = Engine.executeHelperVariant30(workItemAlt);
                    result = queryResultSlot31;
                }
            }
        }
        return result;
    }

    static processLastStandMinigameModuleStepVariant18(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = target;
        workItemNext = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        workItemAux = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary + 8);
        if (workItemNext != workItemAux) {
            workItemAlt = (workItem) & 1;
            do {
                queryResult = Engine.executeHelperVariant36(workItemNext);
                result = queryResult;
                if (result != 0) {
                    queryResultNext = Engine.executeHelperVariant40(result, (workItemAlt));
                    result = queryResultNext;
                }
                workItemNext = workItemNext + 24;
            } while (workItemAux != workItemNext);
        }
        return result;
    }

    static processShineVineStepSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = LastStandMinigameModule.getCollectableSun(zombie);
        workItemNext = target;
        workItemAlt = zombie;
        if ((queryResult + (Memory.readInt32(workItemAlt, 388))) < workItemNext) {
            LastStandMinigameModule.playBuzzerSound(zombie);
            result = 0;
        } else {
            Memory.writeInt32(zombie, 388, ((Memory.readInt32(zombie, 388)) - (workItemNext)));
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot100);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = (Memory.readInt32(zombie, 388)) - (workItemNext);
            workItemExtra = Memory.readInt64(queryResultNext);
            workItemFifth = engine.messageRouter;
            workItemSixth = Memory.readInt64(queryResultNext, 8);
            if (workItemExtra != workItemSixth) {
                do {
                    workItemExtra.registerOrSerializeFields(workItemAux);
                    workItemExtra = workItemExtra + 48;
                } while (workItemSixth != workItemExtra);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            queryResultAlt = (Memory.readInt64(workItemFifth)).destroyAndFree(EngineGlobals.staticSlot142);
            Memory.writeInt32((Memory.readInt64(workItemFifth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1));
            workItem = (Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1;
            workItemAlt = Memory.readInt64(workItemFifth);
            workItemAux = Memory.readInt64(queryResultAlt);
            workItemExtra = Memory.readInt64(queryResultAlt, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(workItemNext);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            result = 1;
        }
        return result;
    }

    static getStaticClassVariant4() {
        if (!ZombossBattleModuleProperties._cachedRtClass) {
            ZombossBattleModuleProperties._cachedRtClass = RtClass.create("ZombossBattleModuleProperties", StandardLevelIntro.getStaticClass());
            ZombossBattleModuleProperties.registerReflection();
        }
        return ZombossBattleModuleProperties._cachedRtClass;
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
                queryResult = LastStandMinigameModule.processLastStandMinigameModuleStepVariant19(zombie);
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

    static processLastStandMinigameModuleStepVariant21(zombie) {
        return zombie.handleVirtualStandardLevelIntroStepTertiary(2);
    }

    static processCowboyMinigameModuleStepVariant16(zombie, target, outResult) {
        let entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        LastStandMinigameModule.processCowboyMinigameModuleStepSecondary(zombie, Memory.readInt32(target), entityWeakRef);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        let queryResult = LastStandMinigameModule.processCowboyMinigameModuleStep(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processLastStandMinigameModuleStepVariant22(zombie) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = LastStandMinigameModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = zombie;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            queryResultNext = LastStandMinigameModule.processLastStandMinigameModuleStep(workItemNext);
            if ((queryResultNext & BitUtils.bitMask(31)) == 0) {
                return LastStandMinigameModule.processLastStandMinigameModuleStep(workItemNext);
            }
        }
        return workItem;
    }

    static processLastStandMinigameModuleStepVariant23(zombie) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = LevelMutatorMaxSunModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = zombie;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            queryResultNext = Engine.executeHelperVariant132(workItemNext);
            if (queryResultNext >= 1) {
                return Engine.executeHelperVariant132(workItemNext);
            }
        }
        return workItem;
    }

    static processLastStandMinigameModuleStepVariant24(zombie) {
        let queryResultAlt = 0, workItemNext = 0;
        let workItem = 0;
        let board = Board.getCurrent(zombie);
        let queryResult = LastStandMinigameModule.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        workItem = zombie;
        if (queryResultNext != 0) {
            queryResultAlt = LastStandMinigameModule.processLastStandMinigameModuleStepSecondary();
            workItemNext = (queryResultAlt + (workItem)) & (~((queryResultAlt + (workItem)) >> 31));
            workItem = workItemNext;
        }
        return workItem;
    }

    static getStaticClassVariant5() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LastStandMinigameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(LastStandMinigameModule.staticDescriptorSecondary);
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
            LastStandMinigameModule.registerReflectionVariant2();
            result = Memory.readInt64(LastStandMinigameModule.staticDescriptorPrimary);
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

    static processCamelMinigameModuleStepVariant10(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetric = 0;
        let entityWeakRef = 0;
        result = zombie;
        resolvedEntity = zombie.positionX;
        computedMetric = zombie.positionZ;
        if (result.positionX != result.positionZ) {
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if ((resolvedEntityNext.positionY) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntityNext);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                resolvedEntity = resolvedEntity + 8;
            } while (computedMetric != resolvedEntity);
            resolvedEntity = zombie.positionX;
            resolvedEntityNext = zombie.positionZ;
            if (resolvedEntityNext != resolvedEntity) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntityNext - 8);
                    result = queryResultNext;
                    resolvedEntityNext = resolvedEntityNext - 8;
                } while (resolvedEntity != resolvedEntityNext);
            }
        }
        Memory.writeInt64(zombie, 32, resolvedEntity);
        resolvedEntityNext = zombie.prevPositionX;
        computedMetric = zombie.velocityX;
        if (resolvedEntityNext != computedMetric) {
            do {
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                if ((resolvedEntity.positionY) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                resolvedEntityNext = resolvedEntityNext + 8;
            } while (computedMetric != resolvedEntityNext);
            resolvedEntity = zombie.velocityX;
            resolvedEntityNext = zombie.prevPositionX;
            if (resolvedEntity != resolvedEntityNext) {
                do {
                    queryResultAux = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAux;
                    resolvedEntity = resolvedEntity - 8;
                } while (resolvedEntityNext != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 56, resolvedEntityNext);
        return result;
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

    static processLastStandMinigameModuleStepVariant25(target) {
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant666();
        workItem = queryResult;
        if ((workItem + 640) != target) {
            workItemNext = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemAlt = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign((workItem + 648), workItemNext, workItemAlt);
            workItemAux = (((target.positionZ) & 1) == 0) ? (target + 33) : target.prevPositionX;
            workItemExtra = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : target.gridCol;
            StringUtils.assign((workItem + 672), workItemAux, workItemExtra);
            Engine.executeHelperVariant675((workItem + 696), target.velocityX, target.velocityZ);
        }
        return JoustGameModule.processJoustGameModuleStepVariant30();
    }

}
