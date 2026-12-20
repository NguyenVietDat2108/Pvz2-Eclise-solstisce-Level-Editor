/**
 * ApplyZombieConditionsChallenge extends Challenge
 * Hierarchy: ApplyZombieConditionsChallenge -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ApplyZombieConditionsChallenge extends Challenge {
    constructor() {
        super();
        this.numConditionsApplied = 0;
        this.conditionCounterWidget = null;
    }

    getRtClass() {
        if (!ApplyZombieConditionsChallenge._cachedRtClass) {
            ApplyZombieConditionsChallenge._cachedRtClass = RtClass.create("ApplyZombieConditionsChallenge", Challenge.getStaticClass());
            ApplyZombieConditionsChallenge.registerReflection();
        }
        return ApplyZombieConditionsChallenge._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ApplyZombieConditionsChallenge.ClassDescriptor;
        WeakRef.clear(this.conditionCounterWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ApplyZombieConditionsChallenge.ClassDescriptor;
        WeakRef.clear(this.conditionCounterWidget);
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
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ApplyZombieConditionsChallenge.staticDescriptorPrimary));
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
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ApplyZombieConditionsChallenge.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataAlt);
        localDataAlt = Sexy_Delegate3_Zombie_int_float.ClassDescriptor;
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ApplyZombieConditionsChallenge.staticDescriptorTertiary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot89, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ApplyZombieConditionsChallenge.staticDescriptorFourth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot90, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ApplyZombieConditionsChallenge.staticDescriptorFifth));
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot91, localDataAlt);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ApplyZombieConditionsChallenge", 48);
        }
    }

}
