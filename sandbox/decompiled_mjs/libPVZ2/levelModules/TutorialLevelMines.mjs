/**
 * TutorialLevelMines extends IntroModule
 * Hierarchy: TutorialLevelMines -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TutorialLevelMines extends IntroModule {
    constructor() {
        super();
        this.state = null;
        this.animationMgr = null;
        this.sodRollTimeStart = null;
        this.sodRollTimeEnd = null;
        this.stateTimerEnd = null;
    }

    getRtClass() {
        if (!TutorialLevelMines._cachedRtClass) {
            TutorialLevelMines._cachedRtClass = RtClass.create("TutorialLevelMines", IntroModule.getStaticClass());
            TutorialLevelMines.registerReflection();
        }
        return TutorialLevelMines._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TutorialLevelMines.ClassDescriptor;
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TutorialLevelMines.ClassDescriptor;
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, computedMetricAlt = 0, localDataTenth = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth + 56, simd_insert_u64(0.0, 0, TutorialLevelMines.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataTenth = TutorialLevelMines.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataEighth;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, TutorialLevelMines.staticDescriptorTertiary));
        localDataEighth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNinth);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataEighth);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, TutorialLevelMines.staticDescriptorFourth));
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
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, TutorialLevelMines.staticDescriptorFifth));
        localDataNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataAux = TutorialLevelMines.staticDescriptorEntry6;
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
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, TutorialLevelMines.staticDescriptorEntry7));
        localDataSixth = computedMetricNext + 16;
        let queryResultExtra = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataSixth);
        return queryResultExtra;
    }

    drawModuleForeground() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.state = -1;
        let rtClass = this.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.animationMgr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        this.sodRollTimeEnd = simd_splat_gpr(Number.MAX_VALUE);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TutorialLevelMines", 104);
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
