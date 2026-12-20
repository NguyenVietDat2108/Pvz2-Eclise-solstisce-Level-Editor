/**
 * TutorialLevel2 extends IntroModule
 * Hierarchy: TutorialLevel2 -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel2 extends IntroModule {
    constructor() {
        super();
        this.state = null;
        this.sodRollTimeStart = null;
        this.sodRollTimeEnd = null;
        this.stateTimerEnd = null;
        this.animationMgr = null;
        this.bouncingArrow = null;
        this.sodRollerTop = null;
        this.sodRollerBottom = null;
        this.sodRollerBottom = null;
    }

    getRtClass() {
        if (!TutorialLevel2._cachedRtClass) {
            TutorialLevel2._cachedRtClass = RtClass.create("TutorialLevel2", IntroModule.getStaticClass());
            TutorialLevel2.registerReflection();
        }
        return TutorialLevel2._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TutorialLevel2.ClassDescriptor;
        WeakRef.clear(this.sodRollerBottom);
        WeakRef.clear(this.sodRollerTop);
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TutorialLevel2.ClassDescriptor;
        WeakRef.clear(this.sodRollerBottom);
        WeakRef.clear(this.sodRollerTop);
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
        Memory.writeBlock128(computedMetricAlt + 8, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = computedMetricAlt;
        workItemAlt = TutorialLevel2.staticDescriptorSecondary;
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
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorTertiary));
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
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorFourth));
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
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorFifth));
        localDataNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataAux = TutorialLevel2.staticDescriptorEntry6;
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
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorEntry7));
        localDataSlot11 = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        localData = TutorialLevel2.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot61, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorEntry9));
        localDataSlot11 = Sexy_Delegate1_Plant.ClassDescriptor;
        localData = TutorialLevel2.staticDescriptorEntry10;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot107, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorEntry11));
        localDataSlot11 = computedMetricNext + 16;
        localData = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorEntry12));
        localDataSlot11 = computedMetricNext + 16;
        localData = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataSlot11);
        localDataSlot12 = this;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, TutorialLevel2.staticDescriptorEntry13));
        localDataSlot11 = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        localData = TutorialLevel2.staticDescriptorEntry8;
        let queryResultExtra = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataSlot11);
        return queryResultExtra;
    }

    drawModuleForeground() {
        let resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.state = -1;
        let rtClass = Effect_BouncingArrow.getStaticClass(this);
        let queryResult = Board.createBoardEffect(rtClass, 75, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.bouncingArrow, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(this.bouncingArrow);
        Engine.executeHelperVariant368(resolvedEntity, 0);
        this.sodRollTimeEnd = simd_splat_gpr(Number.MAX_VALUE);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.sodRollerTop, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.sodRollerBottom, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let rtClassNext = TutorialLevel2.getStaticClass();
        let queryResultNext = Board.createBoardEffect(rtClassNext, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.animationMgr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel2", 120);
        }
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

}
