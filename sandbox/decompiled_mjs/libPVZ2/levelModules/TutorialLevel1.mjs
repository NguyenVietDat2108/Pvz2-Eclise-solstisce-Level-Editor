/**
 * TutorialLevel1 extends IntroModule
 * Hierarchy: TutorialLevel1 -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel1 extends IntroModule {
    constructor() {
        super();
        this.state = null;
        this.stateEnterTime = null;
        this.sodRollTimeStart = null;
        this.sodRollTimeEnd = null;
        this.stateTimerEnd = null;
        this.animationMgr = null;
        this.bouncingArrow = null;
        this.sodRoller = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!TutorialLevel1._cachedRtClass) {
            TutorialLevel1._cachedRtClass = RtClass.create("TutorialLevel1", IntroModule.getStaticClass());
            TutorialLevel1.registerReflection();
        }
        return TutorialLevel1._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TutorialLevel1.ClassDescriptor;
        WeakRef.clear(this.sodRoller);
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TutorialLevel1.ClassDescriptor;
        WeakRef.clear(this.sodRoller);
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, computedMetricAlt = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(computedMetricAlt + 8, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = computedMetricAlt;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAlt = TutorialLevel1.staticDescriptorSecondary;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNext + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorTertiary));
        localDataSeventh = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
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
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorFourth));
        localDataExtra = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataSixth);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataExtra);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorFifth));
        localDataNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataAux = TutorialLevel1.staticDescriptorEntry6;
        result = queryResultAux;
        workItem = Memory.readInt64(queryResultAux, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataNext + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataNext);
        }
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorEntry7));
        localDataSlot11 = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        localData = TutorialLevel1.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot61, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorEntry9));
        localDataSlot11 = Sexy_Delegate2_CollectableSun_int.ClassDescriptor;
        localData = TutorialLevel1.staticDescriptorEntry10;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot184, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorEntry11));
        localDataSlot11 = Sexy_Delegate1_Collectable.ClassDescriptor;
        localData = TutorialLevel1.staticDescriptorEntry12;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot185, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorEntry13));
        localDataSlot11 = Sexy_Delegate1_Plant.ClassDescriptor;
        localData = TutorialLevel1.staticDescriptorEntry14;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot107, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorEntry15));
        localDataSlot11 = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        localData = TutorialLevel1.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel1.staticDescriptorEntry16));
        localDataSlot11 = computedMetricNext + 16;
        localData = workItemAlt;
        let queryResultExtra = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataSlot11);
        return queryResultExtra;
    }

    drawModuleForeground() {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        this.state = -1;
        let rtClass = Effect_BouncingArrow.getStaticClass(this);
        let queryResult = Board.createBoardEffect(rtClass, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.bouncingArrow, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.bouncingArrow);
        Engine.executeHelperVariant368(workItem, 0);
        let rtClassNext = TutorialLevel1.getStaticClass();
        let queryResultAlt = Board.createBoardEffect(rtClassNext, 65, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.animationMgr, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.sodRollTimeEnd = simd_splat_gpr(Number.MAX_VALUE);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.assign(this.sodRoller, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRefNext = 0;
        localData = 0;
        Engine.executeHelperVariant19(entityWeakRefNext, "[", 15);
        TutorialLevel1.processTutorialLevel1Step(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext);
        workItem = engine.app;
        let queryResultAux = Engine.executeHelperVariant243(Memory.readInt64(workItem), "UI_SkipTutorial");
        return queryResultAux;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel1", 120);
        }
    }

    processTutorialLevel1Step(target) {
        let workItemNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        result = this.cachedHandle;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(workItem)) & 1) == 0) ? (workItem + 4) : Memory.readInt64(workItem, 16)), workItemNext);
        }
        result = this.cachedHandleSecondary;
        if (result != 0) {
            computedMetric = result.destroyAndFree();
            this.cachedHandleSecondary = 0;
            result = computedMetric;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_BouncingArrow", 200);
        }
    }

    static getStaticClass() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", IntroModule.getStaticClass());
            AnimationMgr.registerReflection();
        }
        return AnimationMgr._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimationMgr", 72);
        }
    }

    static processResourceGroupLoad(zombie) {
        let computedMetricFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, skipSectionStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, skipSectionStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep112 = false, enterBranchStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAux = 0, isMatch = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, computedMetric = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricNext = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        workItemSlot12 = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readUint8(zombie, 17)) != 0) {
            return 0;
        }
        computedMetricNext = Memory.readInt64((Memory.readInt64((Memory.readInt64(zombie, 8)) + 416)) + 2136);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchStep113 = false;
        while (true) {
            enterBranchStep120 = false;
            while (true) {
                if (enterBranchStep120 || (enterBranchStep113 || (computedMetricNext != 0))) {
                    enterBranchStep121 = Boolean(enterBranchStep120);
                    if (!enterBranchStep121) {
                        enterBranchStep114 = Boolean(enterBranchStep113);
                        if (!enterBranchStep114) {
                            queryResult = Engine.executeHelperVariant838(computedMetricNext);
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                        }
                    }
                    if (enterBranchStep121 || (enterBranchStep114 || ((queryResult & 1) != 0))) {
                        enterBranchStep122 = Boolean(enterBranchStep121);
                        if (!enterBranchStep122) {
                            enterBranchStep115 = Boolean(enterBranchStep114);
                            if (!enterBranchStep115) {
                                queryResultNext = WeakRef.fromObject();
                                computedMetricFifth = WeakRef.equals(queryResultNext, zombie.positionZ);
                                localDataSeventh = 0;
                                localDataSixth = 0;
                                queryResultAlt = StringUtils.wideLength();
                                Engine.executeHelperVariant19(localDataSixth, computedMetricFifth, queryResultAlt);
                                Engine.executeHelperVariant712(localDataSixth, 0, localDataEighth);
                                Engine.executeHelperVariant839(computedMetricNext, localDataEighth, "ResourceGroup::Load");
                                if ((localDataExtra & 1) != 0) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                        if (enterBranchStep122 || (enterBranchStep115 || (!shouldJumpFourth))) {
                            enterBranchStep123 = Boolean(enterBranchStep122);
                            if (!enterBranchStep123) {
                                enterBranchStep116 = Boolean(enterBranchStep115);
                                if (!enterBranchStep116) {
                                    if ((localDataEighth & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (enterBranchStep123 || (enterBranchStep116 || (!shouldJumpFirst))) {
                                if (!enterBranchStep123) {
                                    enterBranchStep117 = Boolean(enterBranchStep116);
                                }
                                enterBranchStep120 = false;
                                if (enterBranchStep117 || ((localDataSixth & 1) != 0)) {
                                    enterBranchStep113 = false;
                                    Memory.release(localDataSeventh);
                                }
                            }
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                }
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
                shouldJumpStep112 = false;
                shouldJumpStep119 = false;
                repeatStep111: while (true) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            computedMetric = Memory.readInt64(zombie, 8);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((computedMetric.speedModifier) & 1) == 0) {
                                Memory.writeUint16(computedMetric, 384, 0);
                            } else {
                                Memory.writeUint8(computedMetric.freezeTimer, 0);
                                Memory.writeInt64(computedMetric, 392, 0);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataNinth = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot11 = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataEighth = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            stepGuard: {
                                if ((Memory.readUint8(zombie, 16)) != 0) {
                                    computedMetric = zombie.velocityX;
                                    targetX = zombie.velocityZ - zombie.velocityX;
                                    if (((zombie.velocityZ - computedMetric) >> 3) <= 0) {
                                        computedMetricNext = 0;
                                        workItemSlot14 = localDataEighth + 8;
                                        break stepGuard;
                                    }
                                    computedMetricNext = 0;
                                    workItemTenth = 0;
                                    workItemSlot11 = (targetX << 29) >> 32;
                                    workItemSlot14 = localDataEighth + 8;
                                    do {
                                        localDataSixth = Memory.readInt64(computedMetric + (workItemTenth << 3));
                                        computedMetric = Memory.readInt64(computedMetric + (workItemTenth << 3));
                                        if ((computedMetric.positionZ) != 0) {
                                            targetX = Memory.readInt32(computedMetric, 20);
                                            if (!(targetX != 0) || !((targetX) != (Memory.readInt32((Memory.readInt64(zombie, 8)) + 480)))) {
                                                targetX = computedMetric.positionX;
                                                if (!(targetX != 0) || !((targetX) != (Memory.readInt32((Memory.readInt64(zombie, 8)) + 484)))) {
                                                    targetX = localDataNinth;
                                                    if (targetX != localDataSlot11) {
                                                        Memory.writeInt64(targetX, computedMetric);
                                                        localDataNinth = localDataNinth + 8;
                                                    } else {
                                                        Engine.executeHelperVariant827(localDataEighth, localDataSixth);
                                                    }
                                                    workItem = (computedMetricNext) + ((Memory.readInt64(localDataSixth, 88) - Memory.readInt64(localDataSixth, 80)) >> 3);
                                                    computedMetricNext = workItem;
                                                }
                                            }
                                        }
                                        workItemTenth = workItemTenth + 1;
                                        shouldJumpStep110 = false;
                                        if (workItemTenth < workItemSlot11) {
                                            computedMetric = zombie.velocityX;
                                            shouldJumpStep110 = true;
                                        }
                                    } while (shouldJumpStep110);
                                } else {
                                    Engine.executeHelperVariant832(localDataEighth, localDataSixth);
                                    computedMetricNext = (zombie.renderScale - Memory.readInt64(zombie, 80)) >> 3;
                                    workItemSlot14 = localDataEighth + 8;
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            workItemSixth = Memory.readInt64(workItemSlot14) - localDataEighth;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            workItemSeventh = (Memory.readInt64(workItemSlot14) - localDataEighth) >> 3;
                        }
                    }
                    shouldJumpStep14 = false;
                    shouldJumpStep21 = false;
                    shouldJumpStep26 = false;
                    shouldJumpStep43 = false;
                    enterBranchStep49 = false;
                    enterBranchStep60 = false;
                    while (true) {
                        while (enterBranchStep60 || true) {
                            enterBranchStep61 = Boolean(enterBranchStep60);
                            enterBranchStep79 = false;
                            enterBranchStep88 = false;
                            while (true) {
                                while (enterBranchStep88 || true) {
                                    enterBranchStep89 = Boolean(enterBranchStep88);
                                    if (enterBranchStep89 || (enterBranchStep79 || (enterBranchStep61 || (enterBranchStep49 || (!skipSectionSixth))))) {
                                        enterBranchStep90 = Boolean(enterBranchStep89);
                                        if (!enterBranchStep90) {
                                            enterBranchStep80 = Boolean(enterBranchStep79);
                                            if (!enterBranchStep80) {
                                                enterBranchStep62 = Boolean(enterBranchStep61);
                                                if (!enterBranchStep62) {
                                                    enterBranchStep50 = Boolean(enterBranchStep49);
                                                    if (!enterBranchStep50) {
                                                        shouldJumpStep13 = false;
                                                        shouldJumpStep20 = false;
                                                        shouldJumpStep25 = false;
                                                        shouldJumpStep42 = false;
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep90 || (enterBranchStep80 || (enterBranchStep62 || (enterBranchStep50 || (!skipSectionThird))))) {
                                            enterBranchStep91 = Boolean(enterBranchStep90);
                                            if (!enterBranchStep91) {
                                                enterBranchStep81 = Boolean(enterBranchStep80);
                                                if (!enterBranchStep81) {
                                                    enterBranchStep63 = Boolean(enterBranchStep62);
                                                    if (!enterBranchStep63) {
                                                        enterBranchStep51 = Boolean(enterBranchStep50);
                                                        if (!enterBranchStep51) {
                                                            shouldJumpStep12 = false;
                                                            shouldJumpStep19 = false;
                                                            shouldJumpStep24 = false;
                                                            shouldJumpStep41 = false;
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep91 || (enterBranchStep81 || (enterBranchStep63 || (enterBranchStep51 || ((workItemSixth >> 3) != 0))))) {
                                                enterBranchStep92 = Boolean(enterBranchStep91);
                                                if (!enterBranchStep92) {
                                                    enterBranchStep82 = Boolean(enterBranchStep81);
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            enterBranchStep52 = Boolean(enterBranchStep51);
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                localDataTenth = (workItemSixth >> 3) & 4294967295;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                localData = workItemSeventh;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                localDataNext = workItemSixth;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                workItemEighth = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                workItemNext = computedMetricNext;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                computedMetricNext = "!ref:";
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                workItemSlot13 = 2;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                workItemSlot17 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                computedMetricAlt = workItemNext;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep92) {
                                                    if (!enterBranchStep82) {
                                                        if (!enterBranchStep64) {
                                                            if (!enterBranchStep52) {
                                                                computedMetricAux = 100.0;
                                                            }
                                                        }
                                                    }
                                                }
                                                do {
                                                    if (!enterBranchStep92) {
                                                        if (!enterBranchStep82) {
                                                            if (!enterBranchStep64) {
                                                                if (!enterBranchStep52) {
                                                                    computedMetric = Memory.readInt64(zombie, 8);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep92) {
                                                        if (!enterBranchStep82) {
                                                            if (!enterBranchStep64) {
                                                                if (!enterBranchStep52) {
                                                                    targetX = Memory.readUint8((Memory.readInt64(zombie, 8)) + 384);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep92) {
                                                        if (!enterBranchStep82) {
                                                            if (!enterBranchStep64) {
                                                                if (!enterBranchStep52) {
                                                                    shouldJumpStep23 = false;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep102 = false;
                                                    if (!enterBranchStep92) {
                                                        shouldJumpStep101 = false;
                                                        if (!enterBranchStep82) {
                                                            shouldJumpStep100 = false;
                                                            if (!enterBranchStep64) {
                                                                shouldJumpStep99 = false;
                                                                if (!enterBranchStep52) {
                                                                    shouldJumpStep98 = false;
                                                                    if (((computedMetric.speedModifier) & 1) == 0) {
                                                                        if ((targetX >> 1) == 0) {
                                                                            shouldJumpStep98 = true;
                                                                        }
                                                                        if (!shouldJumpStep98) {
                                                                            shouldJumpStep23 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep98) {
                                                                        shouldJumpStep99 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep99) {
                                                                    shouldJumpStep100 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep100) {
                                                                shouldJumpStep101 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep101) {
                                                            shouldJumpStep102 = true;
                                                        }
                                                    }
                                                    enterBranchStep103 = Boolean(shouldJumpStep102);
                                                    if (!enterBranchStep103) {
                                                        if (!enterBranchStep92) {
                                                            if (!enterBranchStep82) {
                                                                if (!enterBranchStep64) {
                                                                    if (!enterBranchStep52) {
                                                                        if (shouldJumpStep23) {
                                                                            shouldJumpStep24 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep92) {
                                                            if (!enterBranchStep82) {
                                                                if (!enterBranchStep64) {
                                                                    if (!enterBranchStep52) {
                                                                        shouldJumpStep40 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep109 = false;
                                                    if (enterBranchStep103 || (enterBranchStep92 || (enterBranchStep82 || (enterBranchStep64 || (enterBranchStep52 || (!shouldJumpStep24)))))) {
                                                        enterBranchStep104 = Boolean(enterBranchStep103);
                                                        if (!enterBranchStep104) {
                                                            enterBranchStep93 = Boolean(enterBranchStep92);
                                                            if (!enterBranchStep93) {
                                                                enterBranchStep83 = Boolean(enterBranchStep82);
                                                                if (!enterBranchStep83) {
                                                                    enterBranchStep65 = Boolean(enterBranchStep64);
                                                                    if (!enterBranchStep65) {
                                                                        enterBranchStep53 = Boolean(enterBranchStep52);
                                                                        if (!enterBranchStep53) {
                                                                            shouldJumpStep11 = false;
                                                                            shouldJumpStep18 = false;
                                                                            shouldJumpStep39 = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep108 = false;
                                                        if (enterBranchStep104 || (enterBranchStep93 || (enterBranchStep83 || (enterBranchStep65 || (enterBranchStep53 || (computedMetric.chillTimer == 0)))))) {
                                                            if (!enterBranchStep104) {
                                                                enterBranchStep94 = Boolean(enterBranchStep93);
                                                                if (!enterBranchStep94) {
                                                                    skipSectionStep84 = Boolean(enterBranchStep83);
                                                                }
                                                                if (!enterBranchStep94) {
                                                                    if (!skipSectionStep84) {
                                                                        enterBranchStep66 = Boolean(enterBranchStep65);
                                                                    }
                                                                }
                                                                if (!enterBranchStep94) {
                                                                    if (!skipSectionStep84) {
                                                                        if (!enterBranchStep66) {
                                                                            enterBranchStep54 = Boolean(enterBranchStep53);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            workItemAlt = Memory.readInt64((Memory.readInt64(localDataEighth + (workItemEighth << 3))) + 88) - Memory.readInt64((Memory.readInt64(localDataEighth + (workItemEighth << 3))) + 80);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            localDataAux = workItemAlt >> 3;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            workItemSixth = workItemAlt >> 3;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            workItemSlot12 = (workItemAlt >> 3) & 4294967295;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            workItemSlot15 = 0;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            workItemSlot16 = Memory.readInt64(localDataEighth + (workItemEighth << 3));
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            computedMetricExtra = workItemAlt >> 3;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            shouldJumpStep27 = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep94) {
                                                                if (!skipSectionStep84) {
                                                                    shouldJumpStep73 = false;
                                                                }
                                                            }
                                                            if (enterBranchStep94 || (!skipSectionStep84)) {
                                                                enterBranchStep95 = Boolean(enterBranchStep94);
                                                                if (enterBranchStep95 || (!enterBranchStep66)) {
                                                                    enterBranchStep96 = Boolean(enterBranchStep95);
                                                                    if (!enterBranchStep96) {
                                                                        shouldJumpStep72 = false;
                                                                    }
                                                                    if (enterBranchStep96 || (!enterBranchStep54)) {
                                                                        enterBranchStep97 = Boolean(enterBranchStep96);
                                                                        if (!enterBranchStep97) {
                                                                            shouldJumpStep71 = false;
                                                                        }
                                                                        if (!enterBranchStep97 && (((targetX) & 1) != 0)) {
                                                                        } else {
                                                                            enterBranchStep88 = false;
                                                                            if ((((targetX) & 254) >> 1) == 0) {
                                                                                shouldJumpStep71 = true;
                                                                            }
                                                                            if (!shouldJumpStep71) {
                                                                                shouldJumpStep27 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep71) {
                                                                            shouldJumpStep72 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep72) {
                                                                        shouldJumpStep73 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep84) {
                                                                enterBranchStep74 = Boolean(shouldJumpStep73);
                                                            }
                                                            if (!skipSectionStep84) {
                                                                if (!enterBranchStep74) {
                                                                    if (!enterBranchStep66) {
                                                                        if (!enterBranchStep54) {
                                                                            enterBranchStep28 = Boolean(shouldJumpStep27);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            skipSectionStep84 = false;
                                                            enterBranchStep79 = false;
                                                            if (!enterBranchStep74) {
                                                                if (!enterBranchStep66) {
                                                                    if (!enterBranchStep54) {
                                                                        if (!enterBranchStep28) {
                                                                            shouldJumpStep10 = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep74) {
                                                                if (!enterBranchStep66) {
                                                                    if (!enterBranchStep54) {
                                                                        if (!enterBranchStep28) {
                                                                            shouldJumpStep17 = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep74) {
                                                                if (!enterBranchStep66) {
                                                                    if (!enterBranchStep54) {
                                                                        shouldJumpStep38 = false;
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep74 || (enterBranchStep66 || (enterBranchStep54 || (!enterBranchStep28)))) {
                                                                enterBranchStep75 = Boolean(enterBranchStep74);
                                                                if (!enterBranchStep75) {
                                                                    enterBranchStep67 = Boolean(enterBranchStep66);
                                                                    if (!enterBranchStep67) {
                                                                        enterBranchStep55 = Boolean(enterBranchStep54);
                                                                        if (!enterBranchStep55) {
                                                                            shouldJumpStep37 = false;
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep75 || (enterBranchStep67 || (enterBranchStep55 || (computedMetric.chillTimer == 0)))) {
                                                                    if (!enterBranchStep75) {
                                                                        enterBranchStep68 = Boolean(enterBranchStep67);
                                                                        if (!enterBranchStep68) {
                                                                            enterBranchStep56 = Boolean(enterBranchStep55);
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep68) {
                                                                        if (!enterBranchStep56) {
                                                                            shouldJumpStep9 = false;
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep68) {
                                                                        if (!enterBranchStep56) {
                                                                            shouldJumpStep36 = false;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep68 || (enterBranchStep56 || ((workItemSixth) != 0))) {
                                                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                                                        if (!enterBranchStep69) {
                                                                            skipSectionStep57 = Boolean(enterBranchStep56);
                                                                            if (!skipSectionStep57) {
                                                                                workItemSlot14 = 0;
                                                                            }
                                                                            if (!skipSectionStep57) {
                                                                                shouldJumpStep30 = false;
                                                                            }
                                                                            if (!skipSectionStep57) {
                                                                                shouldJumpStep44 = false;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep69 || (!skipSectionStep57)) {
                                                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                                                            if (!enterBranchStep70 && (((targetX) & 1) != 0)) {
                                                                            } else {
                                                                                enterBranchStep60 = false;
                                                                                if ((((targetX) & 254) >> 1) == 0) {
                                                                                    shouldJumpStep44 = true;
                                                                                }
                                                                                if (!shouldJumpStep44) {
                                                                                    shouldJumpStep30 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep57) {
                                                                            enterBranchStep45 = Boolean(shouldJumpStep44);
                                                                        }
                                                                        if (!skipSectionStep57) {
                                                                            if (!enterBranchStep45) {
                                                                                enterBranchStep34 = Boolean(shouldJumpStep30);
                                                                            }
                                                                        }
                                                                        skipSectionStep57 = false;
                                                                        enterBranchStep49 = false;
                                                                        if (!enterBranchStep45) {
                                                                            if (!enterBranchStep34) {
                                                                                shouldJumpEighth = false;
                                                                            }
                                                                        }
                                                                        if (!enterBranchStep45) {
                                                                            if (!enterBranchStep34) {
                                                                                shouldJumpStep33 = false;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep45 || (!enterBranchStep34)) {
                                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                                            if (enterBranchStep46 || (computedMetric.chillTimer == 0)) {
                                                                                workItemTenth = Memory.readInt64((Memory.readInt64(workItemSlot16, 80)) + (workItemSlot14 << 3));
                                                                                if (workItemTenth != 0) {
                                                                                    queryResultAux = Engine.executeHelperVariant828();
                                                                                    isMatch = workItemTenth.isInstanceOf(queryResultAux);
                                                                                    workItemSlot11 = isMatch;
                                                                                } else {
                                                                                    workItemSlot11 = 0;
                                                                                }
                                                                                queryResultExtra = NativeRuntime.strncmp(workItemTenth.velocityZ, computedMetricNext, 5);
                                                                                workItemAux = ((((workItemSlot11) & 1) != 0) ? 0 : (workItemSlot13)) | (queryResultExtra == 0);
                                                                                shouldJumpSeventh = false;
                                                                                shouldJumpStep32 = false;
                                                                                if ((workItemSlot15) == workItemAux) {
                                                                                    if ((Memory.readUint8(workItemTenth, 128)) == 0) {
                                                                                        workItemTenth.handleVirtualGameObjectStepSecondary();
                                                                                    }
                                                                                    Memory.writeFloat32(workItemSlot16, 104, (((workItemSlot14 + 1) * computedMetricAux) / computedMetricExtra));
                                                                                    workItemSlot14 = workItemSlot14 + 1;
                                                                                    workItemSlot17 = (workItemSlot17) + 1;
                                                                                    if ((Memory.readUint8(zombie, 16)) != 0) {
                                                                                        Memory.writeFloat32(zombie, 104, ((workItemSlot17 * computedMetricAux) / computedMetricAlt));
                                                                                    }
                                                                                    if (workItemSlot14 < workItemSlot12) {
                                                                                        shouldJumpSeventh = true;
                                                                                    }
                                                                                    shouldJumpStep31 = false;
                                                                                    if (!shouldJumpSeventh) {
                                                                                        shouldJumpStep31 = true;
                                                                                    }
                                                                                    if (shouldJumpStep31) {
                                                                                        shouldJumpStep32 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep32) {
                                                                                    shouldJumpStep33 = true;
                                                                                }
                                                                                if (!shouldJumpStep33) {
                                                                                    if (shouldJumpSeventh) {
                                                                                        shouldJumpEighth = true;
                                                                                    }
                                                                                    if (!shouldJumpEighth) {
                                                                                        workItemSlot14 = workItemSlot14 + 1;
                                                                                        if (workItemSlot14 < workItemSlot12) {
                                                                                            shouldJumpEighth = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        shouldJumpStep35 = false;
                                                                        if (!enterBranchStep34) {
                                                                            if (shouldJumpStep33) {
                                                                                shouldJumpStep35 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep35) {
                                                                            shouldJumpStep36 = true;
                                                                        }
                                                                        if (!shouldJumpStep36) {
                                                                            if (!enterBranchStep34) {
                                                                                if (shouldJumpEighth) {
                                                                                    shouldJumpStep9 = true;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep34 || (!shouldJumpStep9)) {
                                                                                workItemSixth = localDataAux;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep36) {
                                                                        shouldJumpStep37 = true;
                                                                    }
                                                                    if (!shouldJumpStep37) {
                                                                        if (shouldJumpStep9) {
                                                                            shouldJumpStep10 = true;
                                                                        }
                                                                        shouldJumpStep16 = false;
                                                                        if (!shouldJumpStep10) {
                                                                            if (workItemSlot15 <= 2) {
                                                                                shouldJumpStep16 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep16) {
                                                                            shouldJumpStep17 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep37) {
                                                                    shouldJumpStep38 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep38) {
                                                                shouldJumpStep39 = true;
                                                            }
                                                            shouldJumpStep107 = false;
                                                            if (!shouldJumpStep39) {
                                                                if (!enterBranchStep28) {
                                                                    if (shouldJumpStep17) {
                                                                        shouldJumpStep18 = true;
                                                                    }
                                                                }
                                                                shouldJumpStep106 = false;
                                                                if (enterBranchStep28 || (!shouldJumpStep18)) {
                                                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                                                    if (!enterBranchStep29) {
                                                                        if (shouldJumpStep10) {
                                                                            shouldJumpStep11 = true;
                                                                        }
                                                                    }
                                                                    shouldJumpStep105 = false;
                                                                    if (enterBranchStep29 || (!shouldJumpStep11)) {
                                                                        workItemSixth = localDataNext;
                                                                        workItemSeventh = localData;
                                                                        workItemEighth = workItemEighth + 1;
                                                                        workItemSlot14 = localDataAlt;
                                                                        if (workItemEighth < localDataTenth) {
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
                                                        if (!shouldJumpStep109) {
                                                            if (shouldJumpStep39) {
                                                                shouldJumpStep40 = true;
                                                            }
                                                            if (!shouldJumpStep40) {
                                                                if (shouldJumpStep18) {
                                                                    shouldJumpStep19 = true;
                                                                }
                                                                if (!shouldJumpStep19) {
                                                                    if (shouldJumpStep11) {
                                                                        shouldJumpStep12 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } while (shouldJumpStep109);
                                                if (shouldJumpStep40) {
                                                    shouldJumpStep41 = true;
                                                }
                                            }
                                            if (shouldJumpStep41) {
                                                shouldJumpStep42 = true;
                                            }
                                            if (!shouldJumpStep42) {
                                                if (shouldJumpStep24) {
                                                    shouldJumpStep25 = true;
                                                }
                                                if (!shouldJumpStep25) {
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                    if (!shouldJumpStep20) {
                                                        if (shouldJumpStep12) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep42) {
                                            shouldJumpStep43 = true;
                                        }
                                        if (!shouldJumpStep43) {
                                            if (shouldJumpStep25) {
                                                shouldJumpStep26 = true;
                                            }
                                            if (!shouldJumpStep26) {
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                }
                                                if (!shouldJumpStep21) {
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!shouldJumpStep26) {
                                        skipSectionStep22 = Boolean(shouldJumpStep21);
                                        if (!skipSectionStep22) {
                                            skipSectionStep15 = Boolean(shouldJumpStep14);
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    computedMetric = Memory.readInt64(zombie, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    targetX = Memory.readUint8((Memory.readInt64(zombie, 8)) + 384);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    stepGuardSecond: {
                                                        if (((computedMetric.speedModifier) & 1) == 0) {
                                                            if ((targetX >> 1) == 0) break stepGuardSecond;
                                                            result = localDataEighth;
                                                            computedMetricNext = 0;
                                                            if (result != 0) {
                                                                Memory.writeInt64(workItemSlot14, result);
                                                                Memory.release(result);
                                                                return computedMetricNext;
                                                            }
                                                            return computedMetricNext;
                                                        }
                                                        if (computedMetric.chillTimer != 0) {
                                                            result = localDataEighth;
                                                            computedMetricNext = 0;
                                                            if (result != 0) {
                                                                Memory.writeInt64(workItemSlot14, result);
                                                                Memory.release(result);
                                                                return computedMetricNext;
                                                            }
                                                            return computedMetricNext;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    if ((workItemSeventh) != 0) {
                                                        computedMetric = (workItemSixth >> 3) & 4294967295;
                                                        targetX = localDataEighth;
                                                        if (computedMetric <= 1) {
                                                            workItemFifth = 0;
                                                        } else {
                                                            workItemFifth = computedMetric - ((workItemSixth >> 3) & 1);
                                                            workItemExtra = workItemSixth;
                                                            workItemSixth = (workItemSixth >> 3) & 1;
                                                            workItemSeventh = targetX + 8;
                                                            workItemEighth = 1;
                                                            workItemNinth = computedMetric - ((workItemExtra >> 3) & 1);
                                                            do {
                                                                Memory.writeUint8((Memory.readInt64(workItemSeventh - 8)) + 17, (workItemEighth));
                                                                Memory.writeUint8((Memory.readInt64(workItemSeventh)) + 17, (workItemEighth));
                                                                workItemSeventh = workItemSeventh + 16;
                                                                workItemNinth = workItemNinth - 2;
                                                            } while (workItemNinth != 0);
                                                            if (workItemSixth == 0) {
                                                                computedMetricNext = 1;
                                                                if ((Memory.readUint8(zombie, 16)) != 0) {
                                                                    Memory.writeUint8(zombie, 17, (computedMetricNext));
                                                                }
                                                                result = localDataEighth;
                                                                if (result == 0) return (computedMetricNext);
                                                                Memory.writeInt64(workItemSlot14, result);
                                                                Memory.release(result);
                                                                return computedMetricNext;
                                                            }
                                                        }
                                                        computedMetric = computedMetric - workItemFifth;
                                                        targetX = targetX + (workItemFifth << 3);
                                                        workItemFifth = 1;
                                                        do {
                                                            Memory.writeUint8((Memory.readInt64(targetX)) + 17, (workItemFifth));
                                                            computedMetric = computedMetric - 1;
                                                            targetX = targetX + 8;
                                                        } while (computedMetric != 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    computedMetricNext = 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    if ((Memory.readUint8(zombie, 16)) != 0) {
                                                        Memory.writeUint8(zombie, 17, (computedMetricNext));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    result = localDataEighth;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    if (result == 0) return (computedMetricNext);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    Memory.writeInt64(workItemSlot14, result);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep15) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionThird) {
                                                    return computedMetricNext;
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep22 = false;
                                    if (!skipSectionStep15) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                computedMetric = Memory.readInt64(zombie, 8);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep15) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                targetX = Memory.readUint8((Memory.readInt64(zombie, 8)) + 384);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep15) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                workItemSlot15 = (workItemSlot15) + 1;
                                            }
                                        }
                                    }
                                    shouldJumpStep78 = false;
                                    if (!skipSectionStep15) {
                                        shouldJumpStep77 = false;
                                        if (!skipSectionSixth) {
                                            shouldJumpStep76 = false;
                                            if (!skipSectionThird) {
                                                if (((computedMetric.speedModifier) & 1) != 0) {
                                                    shouldJumpStep76 = true;
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        enterBranchStep79 = true;
                                        continue;
                                    }
                                    break;
                                }
                                shouldJumpStep87 = false;
                                if (!skipSectionStep15) {
                                    shouldJumpStep86 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep85 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep85 = true;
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
                                    enterBranchStep88 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionStep15 = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = Memory.readInt64(zombie, 8);
                                }
                            }
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    targetX = Memory.readUint8((Memory.readInt64(zombie, 8)) + 384);
                                }
                            }
                            shouldJumpStep48 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep47 = false;
                                if (!skipSectionThird) {
                                    if (((computedMetric.speedModifier) & 1) != 0) {
                                        shouldJumpStep47 = true;
                                    }
                                }
                                if (shouldJumpStep47) {
                                    shouldJumpStep48 = true;
                                }
                            }
                            if (shouldJumpStep48) {
                                enterBranchStep49 = true;
                                continue;
                            }
                            break;
                        }
                        shouldJumpStep59 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep58 = false;
                            if (!skipSectionThird) {
                                shouldJumpStep58 = true;
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                            }
                        }
                        if (shouldJumpStep59) {
                            enterBranchStep60 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        Memory.release(localDataFifth);
                    }
                    shouldJumpStep118 = false;
                    if (!skipSectionThird) {
                        if ((localDataEighth & 1) == 0) {
                            shouldJumpStep118 = true;
                        }
                    }
                    if (shouldJumpStep118) {
                        shouldJumpStep119 = true;
                        break;
                    }
                    skipSectionThird = false;
                    Memory.release(localDataSlot11);
                    if ((localDataSixth & 1) != 0) {
                        shouldJumpStep112 = true;
                        break;
                    }
                    continue repeatStep111;
                    break;
                }
                if (shouldJumpStep119) {
                    enterBranchStep120 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep112) {
                enterBranchStep113 = true;
                continue;
            }
            break;
        }
    }

}
