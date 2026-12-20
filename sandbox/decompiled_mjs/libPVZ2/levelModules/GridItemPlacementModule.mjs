/**
 * GridItemPlacementModule extends LevelModule
 * Hierarchy: GridItemPlacementModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class GridItemPlacementModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemPlacementModule._cachedRtClass) {
            GridItemPlacementModule._cachedRtClass = RtClass.create("GridItemPlacementModule", LevelModule.getStaticClass());
            GridItemPlacementModule.registerReflection();
        }
        return GridItemPlacementModule._cachedRtClass;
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
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemPlacementModule.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = GridItemPlacementModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 160), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlacementModule", 24);
        }
    }

}
