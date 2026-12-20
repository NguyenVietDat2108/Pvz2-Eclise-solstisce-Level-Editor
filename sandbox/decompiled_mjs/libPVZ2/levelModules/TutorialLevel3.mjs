/**
 * TutorialLevel3 extends IntroModule
 * Hierarchy: TutorialLevel3 -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel3 extends IntroModule {
    constructor() {
        super();
        this.state = null;
        this.animationMgr = null;
        this.sodRollTimeStart = null;
        this.sodRollTimeEnd = null;
        this.stateTimerEnd = null;
        this.bouncingArrow = null;
        this.bouncingArrowPlants = [];
        this.sunflowerCount = null;
        this.peashooterCount = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!TutorialLevel3._cachedRtClass) {
            TutorialLevel3._cachedRtClass = RtClass.create("TutorialLevel3", IntroModule.getStaticClass());
            TutorialLevel3.registerReflection();
        }
        return TutorialLevel3._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = TutorialLevel3.ClassDescriptor;
        workItem = this.bouncingArrowPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrowPlants;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.bouncingArrow);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = TutorialLevel3.ClassDescriptor;
        workItem = this.bouncingArrowPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrowPlants;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.bouncingArrow);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, computedMetricAlt = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(computedMetricAlt + 8, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = computedMetricAlt;
        workItemAlt = TutorialLevel3.staticDescriptorSecondary;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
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
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorTertiary));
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
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorFourth));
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
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorFifth));
        localDataNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataAux = TutorialLevel3.staticDescriptorEntry6;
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
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry7));
        localDataSlot11 = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        localData = TutorialLevel3.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot61, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry9));
        localDataSlot11 = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        localData = TutorialLevel3.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry10));
        localDataSlot11 = Sexy_Delegate1_Plant.ClassDescriptor;
        localData = TutorialLevel3.staticDescriptorEntry11;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot107, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry12));
        localDataSlot11 = Sexy_Delegate1_Plant.ClassDescriptor;
        localData = TutorialLevel3.staticDescriptorEntry11;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot134, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry13));
        localDataSlot11 = Sexy_Delegate1_Plant.ClassDescriptor;
        localData = TutorialLevel3.staticDescriptorEntry11;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry14));
        localDataSlot11 = computedMetricNext + 16;
        localData = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel3.staticDescriptorEntry15));
        localDataSlot11 = computedMetricNext + 16;
        localData = workItemAlt;
        let queryResultExtra = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataSlot11);
        return queryResultExtra;
    }

    drawModuleForeground() {
        let rtClassNext = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.state = -1;
        let rtClass = Effect_BouncingArrow.getStaticClass(this);
        let queryResult = Board.createBoardEffect(rtClass, 75, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign(this.bouncingArrow, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntity = WeakRef.resolve(this.bouncingArrow);
        Engine.executeHelperVariant368(resolvedEntity, 0);
        resolvedEntity = this.bouncingArrowPlants;
        workItem = TutorialLevel3.staticDescriptorPrimary;
        workItemNext = -1;
        do {
            rtClassNext = Effect_BouncingArrow.getStaticClass();
            queryResultNext = Board.createBoardEffect(rtClassNext, 75, 1);
            RtObjectIdMgr.getInstance(workItem, entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            TutorialLevel3.processPowerupTutorialIntroStepVariant13(queryResultNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant368(queryResultNext, 0);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            result = this.cachedHandle;
            if (result < this.cachedHandleSecondary) {
                WeakRef.copyHandle(result, entityWeakRefNext);
                this.cachedHandle = this.cachedHandle + 8;
            } else {
                TutorialLevel3.processTutorialLevel3Step(resolvedEntity, entityWeakRefNext);
            }
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
            workItemNext = (workItemNext) + 1;
        } while (workItemNext < 2);
        let rtClassAlt = TutorialLevel3.getStaticClass();
        let queryResultAlt = Board.createBoardEffect(rtClassAlt, 65, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign(this.animationMgr, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAux = WeakRef.clear(entityWeakRefAlt);
        this.sodRollTimeEnd = simd_splat_gpr(Number.MAX_VALUE);
        this.sunflowerCount = 6.365987373e-314;
        return queryResultAux;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel3", 144);
        }
    }

    static processTutorialLevel3Step(zombie, target) {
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_BouncingArrow", 200);
        }
    }

    static processPowerupTutorialIntroStepVariant13(zombie) {
        return WeakRef.copyAssign(zombie + 176);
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

}
