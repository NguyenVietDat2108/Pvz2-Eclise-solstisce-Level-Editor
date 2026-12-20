/**
 * TutorialLevel4 extends IntroModule
 * Hierarchy: TutorialLevel4 -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevel4 extends IntroModule {
    constructor() {
        super();
        this.state = null;
        this.animationMgr = null;
        this.sodRollTimeStart = null;
        this.sodRollTimeEnd = null;
        this.stateTimerEnd = null;
        this.sodRollerTop = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!TutorialLevel4._cachedRtClass) {
            TutorialLevel4._cachedRtClass = RtClass.create("TutorialLevel4", IntroModule.getStaticClass());
            TutorialLevel4.registerReflection();
        }
        return TutorialLevel4._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TutorialLevel4.ClassDescriptor;
        WeakRef.clear(this.sodRollerTop);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TutorialLevel4.ClassDescriptor;
        WeakRef.clear(this.sodRollerTop);
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, computedMetricAlt = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth + 104, simd_insert_u64(0.0, 0, TutorialLevel4.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataNext = TutorialLevel4.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemNext = TutorialLevel4.staticDescriptorSecondary;
        workItemAlt = localDataNinth;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemAlt + 56, simd_insert_u64(0.0, 0, TutorialLevel4.staticDescriptorTertiary));
        localDataSlot11 = computedMetricNext + 16;
        localDataSlot12 = workItemNext;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 200);
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot11 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot11 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot12);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), localDataSlot11);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemAlt + 8, simd_insert_u64(0.0, 0, TutorialLevel4.staticDescriptorFourth));
        localDataNinth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataNinth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataNinth + 8));
            Memory.writeInt64(computedMetric, 40, localDataTenth);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataNinth);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, TutorialLevel4.staticDescriptorFifth));
        localDataFifth = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataEighth);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataFifth);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, TutorialLevel4.staticDescriptorEntry6));
        localDataAlt = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataExtra = TutorialLevel4.staticDescriptorEntry7;
        result = queryResultExtra;
        workItem = Memory.readInt64(queryResultExtra, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(workItem, 40, localDataExtra);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataAlt);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, TutorialLevel4.staticDescriptorEntry8));
        localDataSeventh = computedMetricNext + 16;
        let queryResultFifth = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataSeventh);
        return queryResultFifth;
    }

    drawModuleForeground() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.state = -1;
        this.sodRollTimeEnd = simd_splat_gpr(Number.MAX_VALUE);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.sodRollerTop, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.isStateFlagActive = Memory.readUint8(EngineGlobals.staticSlot186);
        Memory.writeUint8(EngineGlobals.staticSlot186, 0);
        let rtClass = TutorialLevel4.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.animationMgr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevel4", 120);
        }
    }

    static getStaticClass() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", IntroModule.getStaticClass());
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
