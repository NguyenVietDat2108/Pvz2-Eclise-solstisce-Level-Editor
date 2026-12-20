/**
 * PlantFullRowChallenge extends Challenge
 * Hierarchy: PlantFullRowChallenge -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PlantFullRowChallenge extends Challenge {
    constructor() {
        super();
        this.plantCounterWidget = null;
        this.currentPlantsOnBoard = [];
        this.highestNumberOfPlantsInAnyRow = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantFullRowChallenge._cachedRtClass) {
            PlantFullRowChallenge._cachedRtClass = RtClass.create("PlantFullRowChallenge", Challenge.getStaticClass());
            PlantFullRowChallenge.registerReflection();
        }
        return PlantFullRowChallenge._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PlantFullRowChallenge.ClassDescriptor;
        result = this.currentPlantsOnBoard;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        WeakRef.clear(this.plantCounterWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PlantFullRowChallenge.ClassDescriptor;
        result = this.currentPlantsOnBoard;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        WeakRef.clear(this.plantCounterWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantFullRowChallenge.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantFullRowChallenge.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantFullRowChallenge.staticDescriptorTertiary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot107, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantFullRowChallenge.staticDescriptorFourth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot80, localDataAlt);
        localDataAlt = Sexy_Delegate2_Plant_Sexy_Point.ClassDescriptor;
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantFullRowChallenge.staticDescriptorFifth));
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot86, localDataAlt);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFullRowChallenge", 72);
        }
    }

}
