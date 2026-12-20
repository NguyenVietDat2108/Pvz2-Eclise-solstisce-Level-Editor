/**
 * PlantfoodTutorialIntro extends StandardLevelIntro
 * Hierarchy: PlantfoodTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PlantfoodTutorialIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.state = null;
        this.stateTimer = null;
        this.animationMgr = null;
        this.plantfoodUsed = null;
        this.bouncingArrows = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantfoodTutorialIntro._cachedRtClass) {
            PlantfoodTutorialIntro._cachedRtClass = RtClass.create("PlantfoodTutorialIntro", StandardLevelIntro.getStaticClass());
            PlantfoodTutorialIntro.registerReflection();
        }
        return PlantfoodTutorialIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantfoodTutorialIntro.ClassDescriptor;
        workItem = this.bouncingArrows;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrows;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantfoodTutorialIntro.ClassDescriptor;
        workItem = this.bouncingArrows;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrows;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAlt = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        let queryResult = PlantfoodTutorialIntro.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        if ((queryResult & 1) != 0) {
            queryResultNext = super.handleVirtualGameObjectStep();
            result = queryResultNext;
        } else {
            queryResultAlt = Engine.executeHelperVariant481(this);
            Memory.writeUint8(queryResultAlt, 112, 1);
            queryResultAux = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(computedMetricAlt + 8, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorPrimary));
            computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
            result = queryResultAux;
            workItem = Memory.readInt64(queryResultAux, 200);
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            workItemNext = computedMetricAlt;
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNext + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNext + 8));
                Memory.writeInt64(workItem, 40, localDataNinth);
                Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
            } else {
                Engine.executeHelperVariant45((result + 192), computedMetricAlt);
            }
            queryResultExtra = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorSecondary));
            localDataFifth = computedMetricNext + 16;
            result = queryResultExtra;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultExtra, 456);
            if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
                Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
                Memory.writeInt64(computedMetric, workItem);
                Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
                Memory.writeInt64(computedMetric, 40, localDataEighth);
                Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
            } else {
                Engine.executeHelperVariant45((result + 448), localDataFifth);
            }
            queryResultFifth = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorTertiary));
            localDataAlt = computedMetricNext + 16;
            result = queryResultFifth;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultFifth, 488);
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
            queryResultSixth = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorFourth));
            localDataSeventh = Sexy_Delegate1_RenderQueue.ClassDescriptor;
            localDataNext = PlantfoodTutorialIntro.staticDescriptorFifth;
            result = queryResultSixth;
            workItem = Memory.readInt64(queryResultSixth, 648);
            computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
            if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSeventh + 8));
                Memory.writeInt64(workItem, 40, localDataNext);
                Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
            } else {
                Engine.executeHelperVariant110((result + 640), localDataSeventh);
            }
            localDataSlot11 = this;
            localDataSlot12 = 1;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry6));
            localDataTenth = Sexy_Delegate1_PlantGroup.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry7;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot159, localDataTenth);
            localDataSlot12 = 1;
            localDataSlot11 = this;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry8));
            localDataTenth = Sexy_Delegate1_BaseCursor.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry9;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot61, localDataTenth);
            localDataSlot11 = this;
            localDataSlot12 = 1;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry10));
            localDataTenth = Sexy_Delegate1_BaseCursor.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry9;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataTenth);
            localDataSlot11 = this;
            localDataSlot12 = 1;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry11));
            localDataTenth = Sexy_Delegate1_Plant.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry12;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataTenth);
            localDataSlot11 = this;
            localDataSlot12 = 1;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry13));
            localDataTenth = Sexy_Delegate1_CollectablePlantfood.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry14;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot56, localDataTenth);
            localDataSlot11 = this;
            localDataSlot12 = 1;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry15));
            localDataTenth = Sexy_Delegate1_Collectable.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry16;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot156, localDataTenth);
            localDataSlot12 = 1;
            localDataSlot11 = this;
            Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, PlantfoodTutorialIntro.staticDescriptorEntry17));
            localDataTenth = Sexy_Delegate1_int.ClassDescriptor;
            localDataSlot13 = PlantfoodTutorialIntro.staticDescriptorEntry18;
            queryResultSeventh = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot119, localDataTenth);
            result = queryResultSeventh;
        }
        return result;
    }

    drawModuleForeground() {
        let rtClass = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.drawModuleForeground();
        let queryResult = PlantfoodTutorialIntro.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = queryResult;
        workItem = this;
        if ((result & 1) == 0) {
            this.plantfoodUsed = 0;
            this.state = -1;
            rtClass = PlantfoodTutorialIntro.getStaticClass();
            queryResultNext = Board.createBoardEffect(rtClass, 65, 1);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign(this.animationMgr, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            result = Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemNext, 4008);
            }
            computedMetric = result.destroyAndFree();
            queryResultAlt = PlantfoodTutorialIntro.processBeghouledModuleStepVariant12(computedMetric, 5);
            result = queryResultAlt;
        }
        return result;
    }

    static processfoodPurchaseTutorialIntroStep(zombie) {
        return zombie.conditionTracker;
    }

    static processBeghouledModuleStepVariant9(zombie) {
        let result = 0;
        result = zombie;
        if (result <= 122) {
            return Memory.readInt64((EngineGlobals.staticSlot101) + (result << 3));
        }
        return 0;
    }

    static processBeghouledModuleStepVariant10(zombie, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0;
        resolvedEntity = Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 41, localData);
        workItemAux = zombie + 1;
        do {
            queryResultExtra = Engine.executeHelperVariant743(localData);
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if ((queryResultExtra & 1) != 0) {
                    RtObjectIdMgr.getInstance(localData, entityWeakRef);
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity = WeakRef.resolve(outResult);
                    queryResult = PlantfoodTutorialIntro.processBeghouledModuleStepVariant9(Memory.readInt32(resolvedEntity, 104));
                    queryResultNext = StringUtils.byteLength(queryResult);
                    workItem = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemNext = queryResultNext;
                    workItemAlt = Memory.readUint8(zombie);
                    resolvedEntity = queryResult;
                    if (workItemNext == workItem) {
                        if (workItemNext == 0) {
                            queryResultAlt = Engine.executeHelperVariant741(localData);
                            return queryResultAlt;
                        }
                        if (workItemNext == -1) break stepGuard;
                        queryResultFifth = Memory.compare(((((workItemAlt) & 1) == 0) ? workItemAux : Memory.readInt64(zombie, 16)), resolvedEntity, workItemNext);
                        if (queryResultFifth == 0) {
                            queryResultAlt = Engine.executeHelperVariant741(localData);
                            return queryResultAlt;
                        }
                    }
                    WeakRef.clear(outResult);
                    Engine.executeHelperVariant742(localData);
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Engine.executeHelperVariant741(localData);
                    queryResultAux = WeakRef.initEmpty(outResult);
                    return queryResultAux;
                }
            }
        } while (shouldJumpSecond);
        RuntimeError.throwLengthError(zombie);
    }

    static processBeghouledModuleStepVariant11(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = PlantfoodTutorialIntro.processBeghouledModuleStepVariant9();
        workItem = queryResult;
        stepGuard: {
            stepGuardSecond: {
                if (workItem != 0) {
                    localData = 0;
                    localDataNext = 0;
                    queryResultNext = StringUtils.byteLength(workItem);
                    workItemNext = queryResultNext;
                    if (workItemNext >= -16) break stepGuard;
                    if (workItemNext >= 23) break stepGuardSecond;
                    localData = workItemNext << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, workItem, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        queryResultAlt = PlantfoodTutorialIntro.processBeghouledModuleStepVariant10(computedMetric, outResult);
                        result = queryResultAlt;
                        if ((localData & 1) != 0) {
                        queryResultAux = Memory.release(localDataNext);
                        result = queryResultAux;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    queryResultAlt = PlantfoodTutorialIntro.processBeghouledModuleStepVariant10(computedMetric, outResult);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                    }
                    return result;
                }
                queryResultExtra = WeakRef.initEmpty(outResult);
                return queryResultExtra;
            }
            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
            localData = ((workItemNext + 16) & 18446744073709551600) | 1;
            workItemAlt = allocatedBuffer;
            Memory.copy(workItemAlt, workItem, workItemNext);
            Memory.writeUint8(workItemAlt + workItemNext, 0);
            queryResultAlt = PlantfoodTutorialIntro.processBeghouledModuleStepVariant10(computedMetric, outResult);
            result = queryResultAlt;
            if ((localData & 1) != 0) {
                queryResultAux = Memory.release(localDataNext);
                result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBeghouledModuleStepVariant12(zombie, target) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        localData = target;
        result = zombie;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 496);
        workItemAlt = Memory.readInt64(zombie, 488);
        workItemAux = zombie;
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (Memory.readInt64(result, 496) == Memory.readInt64(result, 488))) {
            } else {
                enterBranchThird = false;
                if ((Memory.readInt32(workItemAlt)) != (workItem)) {
                    shouldJumpFirst = true;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    if (workItemNext == workItemAlt) {
                        if (workItemNext != Memory.readInt64(workItemAux, 504)) {
                            Memory.writeInt32(workItemNext, (workItem));
                            Memory.writeInt64(workItemAux, 496, (workItemNext + 4));
                        } else {
                            PlantfoodTutorialIntro.processBeghouledModuleStepVariant15((workItemAux + 488), localData);
                        }
                        PlantfoodTutorialIntro.processBeghouledModuleStepVariant11(localData, entityWeakRef);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        if (resolvedEntity != 0) {
                            if ((Memory.readUint8(resolvedEntity, 108)) != 0) {
                                PlantfoodTutorialIntro.processBeghouledModuleStepVariant13(workItemAux, (resolvedEntity + 8), 1);
                            }
                        }
                        queryResult = engine.messageRouter.destroyAndFree(PlantfoodTutorialIntro.staticDescriptorPrimary);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        workItemAux = engine.messageRouter;
                        resolvedEntity = localData;
                        workItemExtra = Memory.readInt64(queryResult);
                        workItemFifth = Memory.readInt64(queryResult, 8);
                        if (workItemExtra != workItemFifth) {
                            do {
                                workItemExtra.registerOrSerializeFields(resolvedEntity);
                                workItemExtra = workItemExtra + 48;
                            } while (workItemFifth != workItemExtra);
                            workItemNext = Memory.readInt32(workItemAux, 80);
                        }
                        Memory.writeInt32(workItemAux, 80, ((workItemNext) - 1));
                        if (((workItemNext) - 1) == 0) {
                            MessageRouter.flushDeferred(workItemAux);
                        }
                        if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorSecondary) == 0) {
                            Memory.allocate(232);
                            Engine.executeHelperVariant309();
                        }
                        queryResultNext = Engine.executeHelperVariant310();
                        result = queryResultNext;
                    }
                    return result;
                }
                workItemAlt = workItemAlt + 4;
            } while (workItemNext == workItemAlt);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processBeghouledModuleStepVariant13(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, allocatedBuffer = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemExtra = Memory.readInt64(zombie, 680) - Memory.readInt64(zombie, 672);
        workItemSixth = Memory.readInt64(zombie, 680);
        workItemSeventh = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(zombie, 672);
        workItemSlot11 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot13 = zombie;
        stepGuard: {
            enterBranchStep12 = false;
            while (true) {
                if (enterBranchStep12 || (workItemExtra == 0)) {
                    if (!enterBranchStep12) {
                        workItemSlot12 = -1;
                        if (((workItemEighth) & 1) != 0) break stepGuard;
                    }
                    enterBranchStep12 = false;
                    if (((workItemSlot12) & BitUtils.bitMask(31)) != 0) {
                        if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary) == 0) {
                            Memory.allocate(232);
                            Engine.executeHelperVariant309();
                        }
                        queryResult = Engine.executeHelperVariant310();
                        return queryResult;
                    }
                    workItemSeventh = workItemTenth + (workItemSlot12 << 5);
                    if ((workItemSeventh + 32) != workItemSixth) {
                        workItem = workItemSixth;
                        workItemSixth = workItemSeventh;
                        workItemEighth = workItem - 32;
                        do {
                            if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                Memory.writeUint16(workItemSixth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(workItemSixth, 16), 0);
                                Memory.writeInt64(workItemSixth, 8, 0);
                            }
                            Engine.executeHelperVariant46(workItemSixth, 0);
                            Memory.writeInt64(workItemSixth, 32, 0);
                            Memory.writeInt64(workItemSixth, 40, 0);
                            Memory.writeInt64(workItemSixth, 48, 0);
                            Memory.writeInt64(workItemSixth, 16, workItemSixth.prevPositionX);
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSixth + 32));
                            Memory.writeInt32(workItemSixth, 24, (workItemSixth.velocityX));
                            workItemNext = workItemSixth;
                            workItemSixth = workItemSixth + 32;
                            workItemSeventh = workItemNext + 32;
                        } while (workItemEighth != workItemSixth);
                        workItemSixth = Memory.readInt64(workItemSlot13, 680);
                        if (workItemSixth == workItemSeventh) {
                            Memory.writeInt64(workItemSlot13, 680, workItemSeventh);
                            if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary) == 0) {
                                Memory.allocate(232);
                                Engine.executeHelperVariant309();
                            }
                            queryResult = Engine.executeHelperVariant310();
                            return queryResult;
                        }
                    }
                    workItemFifth = workItemSixth;
                    do {
                        workItemFifth = workItemFifth - 32;
                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemSixth - 16));
                        }
                        workItemSixth = workItemFifth;
                    } while (workItemSeventh != workItemSixth);
                    Memory.writeInt64(workItemSlot13, 680, workItemSeventh);
                    if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary) == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                    }
                    queryResult = Engine.executeHelperVariant310();
                    return queryResult;
                }
                workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemNinth = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItemSlot11 = workItemTenth + 16;
                workItemSlot12 = 0;
                workItemSlot13 = workItemExtra >> 5;
                workItemSlot14 = workItemAlt;
                do {
                    workItemExtra = Memory.readUint8(workItemSlot11 - 16);
                    if ((workItemExtra & 1) == 0) {
                        result = workItemSlot11 - 15;
                        workItemFifth = workItemExtra >> 1;
                    } else {
                        result = Memory.readInt64(workItemSlot11);
                        workItemFifth = Memory.readInt64(workItemSlot11 - 8);
                    }
                    shouldJumpStep9 = false;
                    if (((workItemSlot14 < workItemFifth) ? workItemSlot14 : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemNinth);
                        if (queryResultNext != 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    enterBranchStep10 = Boolean(shouldJumpStep9);
                    shouldJumpStep11 = false;
                    if (enterBranchStep10 || (workItemFifth != workItemSlot14)) {
                        workItemSlot11 = workItemSlot11 + 32;
                        workItemSlot12 = workItemSlot12 + 1;
                        if (workItemSlot13 > workItemSlot12) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            workItemSlot12 = -1;
                        }
                    }
                } while (shouldJumpStep11);
                if (((workItemEighth) & 1) == 0) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
        }
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if ((workItemSlot12) == -1) {
                localData = 0;
                localDataAlt = 0;
                localDataNext = 0;
                if (localData != target) {
                    workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localData, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
                    workItemSixth = Memory.readInt64(workItemSlot13, 680);
                }
                localDataAlt = 0;
                shouldJumpFirst = false;
                if (workItemSixth != Memory.readInt64(workItemSlot13, 688)) {
                    Memory.writeInt64(workItemSixth, 8, 0);
                    Memory.writeInt64(workItemSixth, 16, 0);
                    Memory.writeInt64(workItemSixth, 0);
                    if ((localData & 1) != 0) break stepGuardSecond;
                    Memory.writeInt64(workItemSixth, 16, localDataNext);
                    Memory.writeBlock128(workItemSixth, Memory.readBlock128(localData));
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    PlantfoodTutorialIntro.processfoodTutorialIntroStep((workItemSlot13 + 672), localData);
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary) == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                }
                queryResult = Engine.executeHelperVariant310();
                return queryResult;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        shouldJumpEighth = false;
        if (enterBranchFourth || (target < -16)) {
            skipSectionFifth = Boolean(enterBranchFourth);
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (target < 23) {
                    Memory.writeUint8(workItemSixth, (target << 1));
                    workItemNinth = workItemSixth + 1;
                    if (target != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((target + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemSixth, 8, target);
                    Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                    Memory.writeInt64(workItemSixth, (((target + 16) & 18446744073709551600) | 1));
                    workItemNinth = allocatedBuffer;
                    Memory.copy(workItemNinth, workItemEighth, target);
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (!skipSectionFifth) {
                    Memory.writeUint8(workItemNinth + target, 0);
                }
                skipSectionFifth = false;
                Memory.writeInt32(workItemSixth, 24, localDataAlt);
                Memory.writeInt64(workItemSlot13, 680, (Memory.readInt64(workItemSlot13, 680) + 32));
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary) == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                    }
                    queryResult = Engine.executeHelperVariant310();
                    return queryResult;
                }
                if (Memory.readInt64(PlantfoodTutorialIntro.staticDescriptorPrimary) == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                }
                queryResult = Engine.executeHelperVariant310();
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processfoodTutorialIntroStep(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemTenth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        shouldJumpFourth = false;
        stepGuardThird: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 5) + 1) >> 59) == 0) {
                workItemNext = Memory.readInt64(zombie, 16) - workItemFifth;
                stepGuard: {
                    stepGuardSecond: {
                        if ((workItemNext >> 5) <= (288230376151711742)) {
                            workItemSlot11 = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                            if (workItemSlot11 == 0) {
                                workItemSixth = 0;
                                break stepGuard;
                            }
                            if ((workItemSlot11 >> 59) == 0) break stepGuardSecond;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        workItemSlot11 = 576460752303423487;
                    }
                    allocatedBuffer = Memory.allocate(workItemSlot11 << 5);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)), 0);
                workItemSeventh = workItemSixth + (workItemTenth << 5);
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(workItemSeventh, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(workItemSeventh, Memory.readBlock128(target));
                } else {
                    workItemFifth = Memory.readInt64(target, 8);
                    if (workItemFifth >= -16) break stepGuardThird;
                    workItemEighth = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(workItemSeventh, (workItemFifth << 1));
                        workItemNinth = workItemSeventh + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, workItemFifth);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, allocatedBufferNext);
                        Memory.writeInt64(workItemSeventh, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        workItemNinth = allocatedBufferNext;
                        queryResultAlt = Memory.copy(workItemNinth, workItemEighth, workItemFifth);
                        result = queryResultAlt;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNinth + workItemFifth, 0);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32((workItemSixth + (workItemTenth << 5)) + 24, (target.positionX));
                    workItem = workItemSixth + (workItemSlot11 << 5);
                    workItemNext = workItemSeventh + 32;
                    workItemAux = workItemSixth + (workItemTenth << 5);
                    if (workItemEighth != workItemFifth) {
                        workItemAlt = (workItemTenth - 1) - (((workItemEighth - 32) - workItemFifth) >> 5);
                        workItemAux = workItemAux - 8;
                        do {
                            Memory.writeInt64(workItemAux - 8, Memory.readInt64(workItemEighth - 16));
                            Memory.writeBlock128(workItemAux - 24, Memory.readBlock128(workItemEighth - 32));
                            Memory.writeInt64(workItemEighth - 24, 0);
                            Memory.writeInt64(workItemEighth - 16, 0);
                            Memory.writeInt64(workItemEighth - 32, 0);
                            Memory.writeInt32(workItemAux, (Memory.readInt32(workItemEighth - 8)));
                            workItemAux = workItemAux - 32;
                            workItemEighth = workItemEighth - 32;
                        } while (workItemFifth != workItemEighth);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSeventh = workItemSixth + (workItemAlt << 5);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, workItemSeventh);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, workItem);
                    if (workItemEighth != workItemFifth) {
                        workItemExtra = workItemEighth;
                        do {
                            workItemExtra = workItemExtra - 32;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                queryResultNext = Memory.release(Memory.readInt64(workItemEighth - 16));
                                result = queryResultNext;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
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
        RuntimeError.throwLengthError(workItemSeventh);
    }

    static processBeghouledModuleStepVariant15(zombie, target) {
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
            ReflectionRegistry.registerClass("PlantfoodTutorialIntro", 144);
        }
    }

    static getStaticClass() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", StandardLevelIntro.getStaticClass());
            AnimationMgr.registerReflection();
        }
        return AnimationMgr._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimationMgr", 72);
        }
    }

}
