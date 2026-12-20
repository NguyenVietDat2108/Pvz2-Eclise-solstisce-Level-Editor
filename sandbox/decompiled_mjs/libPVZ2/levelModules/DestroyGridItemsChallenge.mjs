/**
 * DestroyGridItemsChallenge extends Challenge
 * Hierarchy: DestroyGridItemsChallenge -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DestroyGridItemsChallenge extends Challenge {
    constructor() {
        super();
        this.numGridItemsDestroyed = 0;
        this.gridItemCounterWidget = null;
    }

    getRtClass() {
        if (!DestroyGridItemsChallenge._cachedRtClass) {
            DestroyGridItemsChallenge._cachedRtClass = RtClass.create("DestroyGridItemsChallenge", Challenge.getStaticClass());
            DestroyGridItemsChallenge.registerReflection();
        }
        return DestroyGridItemsChallenge._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DestroyGridItemsChallenge.ClassDescriptor;
        WeakRef.clear(this.gridItemCounterWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DestroyGridItemsChallenge.ClassDescriptor;
        WeakRef.clear(this.gridItemCounterWidget);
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
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DestroyGridItemsChallenge.staticDescriptorPrimary));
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
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DestroyGridItemsChallenge.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DestroyGridItemsChallenge.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot120, localDataAlt);
        localDataExtra = 1;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DestroyGridItemsChallenge.staticDescriptorTertiary));
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot121, localDataAlt);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DestroyGridItemsChallenge", 48);
        }
    }

}
