/**
 * LevelOfTheDayOutro extends OutroModule
 * Hierarchy: LevelOfTheDayOutro -> OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelOfTheDayOutro extends OutroModule {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!LevelOfTheDayOutro._cachedRtClass) {
            LevelOfTheDayOutro._cachedRtClass = RtClass.create("LevelOfTheDayOutro", OutroModule.getStaticClass());
            LevelOfTheDayOutro.registerReflection();
        }
        return LevelOfTheDayOutro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = LevelOfTheDayOutro.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = LevelOfTheDayOutro.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, LevelOfTheDayOutro.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataAux = LevelOfTheDayOutro.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 328);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            Engine.executeHelperVariant45((result + 320), computedMetricNext);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LevelOfTheDayOutro.staticDescriptorTertiary));
        localDataExtra = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataNext = LevelOfTheDayOutro.staticDescriptorFourth;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 616);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 616) != Memory.readInt64(result, 624)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 616, (Memory.readInt64(result, 616) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant63((result + 608), localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayOutro", 56);
        }
    }

}
