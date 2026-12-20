/**
 * JoustStage extends StageModule
 * Hierarchy: JoustStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class JoustStage extends StageModule {
    constructor() {
        super();
        this.scoreMultipliers = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!JoustStage._cachedRtClass) {
            JoustStage._cachedRtClass = RtClass.create("JoustStage", StageModule.getStaticClass());
            JoustStage.registerReflection();
        }
        return JoustStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = JoustStage.ClassDescriptor;
        result = this.scoreMultipliers;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = JoustStage.ClassDescriptor;
        result = this.scoreMultipliers;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, JoustStage.staticDescriptorPrimary));
        localDataExtra = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataSeventh = JoustStage.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataExtra);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, JoustStage.staticDescriptorTertiary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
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
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, JoustStage.staticDescriptorFourth));
        localDataSixth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 296);
        workItemNext = localDataEighth;
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataSixth);
        }
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, JoustStage.staticDescriptorFifth));
        localDataEighth = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataSlot11 = JoustStage.staticDescriptorEntry6;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, JoustStage.staticDescriptorEntry7));
        localDataEighth = Sexy_Delegate1_GridItemJammable.ClassDescriptor;
        localDataSlot11 = JoustStage.staticDescriptorEntry8;
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot69, localDataEighth);
        return queryResultAux;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustStage", 192);
        }
    }

}
