/**
 * BowlingMinigameModule extends LevelModule
 * Hierarchy: BowlingMinigameModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BowlingMinigameModule extends LevelModule {
    constructor() {
        super();
        this.foulLine = null;
    }

    getRtClass() {
        if (!BowlingMinigameModule._cachedRtClass) {
            BowlingMinigameModule._cachedRtClass = RtClass.create("BowlingMinigameModule", LevelModule.getStaticClass());
            BowlingMinigameModule.registerReflection();
        }
        return BowlingMinigameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricNext = 0;
        localDataFifth = Sexy_Delegate2_Sexy_Point_const_std_vector_PlantingReason.ClassDescriptor;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, BowlingMinigameModule.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot105, localDataFifth);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, BowlingMinigameModule.staticDescriptorSecondary));
        localDataAlt = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataExtra = BowlingMinigameModule.staticDescriptorTertiary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 648);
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
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, BowlingMinigameModule.staticDescriptorFourth));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = BowlingMinigameModule.staticDescriptorFifth;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant45((result + 224), computedMetricNext);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleForeground() {
        let queryResult = Engine.executeHelperVariant64(this);
        this.foulLine = Memory.readInt32(queryResult, 124);
        return queryResult;
    }

    onWaveStarted() {
        let rtClass = this.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        return BowlingMinigameModule.processBowlingMinigameModuleStep(queryResult, 1, (8 - this.foulLine));
    }

    getStaticClass() {
        if (!HighTideSign._cachedRtClass) {
            HighTideSign._cachedRtClass = RtClass.create("HighTideSign", LevelModule.getStaticClass());
            HighTideSign.registerReflection();
        }
        return HighTideSign._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HighTideSign", 168);
        }
    }

    static processBowlingMinigameModuleStep(zombie, target, duration) {
        Memory.writeFloat32(zombie, 124, duration);
        Memory.writeInt32(zombie, 128, target);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingMinigameModule", 32);
        }
    }

}
