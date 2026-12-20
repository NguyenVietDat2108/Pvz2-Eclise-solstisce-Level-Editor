/**
 * PickupCollectableTutorialModule extends LevelModule
 * Hierarchy: PickupCollectableTutorialModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PickupCollectableTutorialModule extends LevelModule {
    constructor() {
        super();
        this.collectableDropperSpawned = null;
        this.collectableDropper = null;
        this.collectableDropped = null;
        this.collectableCollected = null;
        this.collectable = null;
        this.displayAdviceAfter = null;
        this.continueLevelAfter = null;
        this.bouncingArrow = null;
    }

    getRtClass() {
        if (!PickupCollectableTutorialModule._cachedRtClass) {
            PickupCollectableTutorialModule._cachedRtClass = RtClass.create("PickupCollectableTutorialModule", LevelModule.getStaticClass());
            PickupCollectableTutorialModule.registerReflection();
        }
        return PickupCollectableTutorialModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PickupCollectableTutorialModule.ClassDescriptor;
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.collectable);
        WeakRef.clear(this.collectableDropper);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PickupCollectableTutorialModule.ClassDescriptor;
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.collectable);
        WeakRef.clear(this.collectableDropper);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PickupCollectableTutorialModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 488);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PickupCollectableTutorialModule.staticDescriptorSecondary));
        localDataSixth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataSixth);
        }
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PickupCollectableTutorialModule.staticDescriptorTertiary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataExtra);
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PickupCollectableTutorialModule.staticDescriptorFourth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot154, localDataExtra);
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PickupCollectableTutorialModule.staticDescriptorFifth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot155, localDataExtra);
        localDataSeventh = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PickupCollectableTutorialModule.staticDescriptorEntry6));
        let queryResultAlt = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot156, localDataExtra);
        return queryResultAlt;
    }

    drawModuleForeground() {
        this.collectableDropperSpawned = 0;
        this.collectableDropped = 0;
        this.displayAdviceAfter = simd_splat_gpr(Number.MAX_VALUE);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PickupCollectableTutorialModule", 72);
        }
    }

}
