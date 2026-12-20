/**
 * EgyptStage extends StageModule
 * Hierarchy: EgyptStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class EgyptStage extends StageModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EgyptStage._cachedRtClass) {
            EgyptStage._cachedRtClass = RtClass.create("EgyptStage", StageModule.getStaticClass());
            EgyptStage.registerReflection();
        }
        return EgyptStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, computedMetricAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, EgyptStage.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAlt);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, EgyptStage.staticDescriptorSecondary));
        localDataAux = computedMetricNext + 16;
        let queryResultNext = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataAux);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EgyptStage", 168);
        }
    }

}
