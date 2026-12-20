/**
 * ProtectThePlantChallengeModule extends Challenge
 * Hierarchy: ProtectThePlantChallengeModule -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ProtectThePlantChallengeModule extends Challenge {
    constructor() {
        super();
        this.spawnedPlants = [];
        this.protectTileRig = null;
        this.failureText = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ProtectThePlantChallengeModule._cachedRtClass) {
            ProtectThePlantChallengeModule._cachedRtClass = RtClass.create("ProtectThePlantChallengeModule", Challenge.getStaticClass());
            ProtectThePlantChallengeModule.registerReflection();
        }
        return ProtectThePlantChallengeModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ProtectThePlantChallengeModule.ClassDescriptor;
        WeakRef.clear(this.protectTileRig);
        workItem = this.spawnedPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = this.spawnedPlants;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ProtectThePlantChallengeModule.ClassDescriptor;
        WeakRef.clear(this.protectTileRig);
        workItem = this.spawnedPlants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = this.spawnedPlants;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, computedMetricAlt = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot14 + 104, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataNext = ProtectThePlantChallengeModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot14;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorTertiary));
        localDataSlot16 = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot16 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot16 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot17);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataSlot16);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorFourth));
        localDataSlot14 = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot14 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot14 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot15);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataSlot14);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot11, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorFifth));
        localDataTenth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataSlot13 = ProtectThePlantChallengeModule.staticDescriptorEntry6;
        result = queryResultAux;
        workItem = Memory.readInt64(queryResultAux, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot13);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataTenth);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorEntry7));
        localDataSeventh = computedMetricNext + 16;
        result = queryResultExtra;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultExtra, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(computedMetric, 40, localDataNinth);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataSeventh);
        }
        let queryResultFifth = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorEntry8));
        localDataSlot12 = computedMetricNext + 16;
        result = queryResultFifth;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultFifth, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSixth);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataSlot12);
        }
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorEntry9));
        localDataAlt = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataFifth = ProtectThePlantChallengeModule.staticDescriptorEntry10;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorEntry11));
        localDataAlt = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataFifth = ProtectThePlantChallengeModule.staticDescriptorEntry10;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot165, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorEntry12));
        localDataAlt = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataFifth = ProtectThePlantChallengeModule.staticDescriptorEntry13;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, ProtectThePlantChallengeModule.staticDescriptorEntry14));
        localDataAlt = Sexy_Delegate1_GridItemRailcart.ClassDescriptor;
        localDataFifth = ProtectThePlantChallengeModule.staticDescriptorEntry15;
        let queryResultSixth = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot149, localDataAlt);
        return queryResultSixth;
    }

    handleVirtualGameObjectStepFourth() {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = this;
        if (result.cachedHandle != result.spawnedPlants) {
            workItem = this.protectTileRig;
            workItemNext = 0;
            workItemAlt = 16;
            workItemAux = 12297829382473034411;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                Memory.writeInt64(this.spawnedPlants + workItemAlt, resolvedEntity);
                result = queryResult;
                workItemNext = workItemNext + 1;
                workItemAlt = workItemAlt + 24;
            } while ((((this.cachedHandle - this.spawnedPlants) >> 3) * workItemAux) > workItemNext);
        }
        return result;
    }

    drawModuleForeground() {
        this.failureText = 2;
        return;
    }

    handleVirtualChallengeStepTertiary() {
        return 1;
    }

    handleVirtualChallengeStepFourth() {
        let rtClassNext = 0, isMatch = 0;
        let result = 0, workItem = 0;
        let board = Board.getCurrent();
        let rtClass = OutroModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            rtClassNext = ProtectThePlantChallengeModule.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClassNext);
            result = ((isMatch & 1) != 0) ? workItem : 0;
        }
        return result;
    }

    handleVirtualChallengeStepFifth() {
        return this.failureText;
    }

    static getStaticClass() {
        if (!ZombiesAteYourBrainsOutro._cachedRtClass) {
            ZombiesAteYourBrainsOutro._cachedRtClass = RtClass.create("ZombiesAteYourBrainsOutro", Challenge.getStaticClass());
            ZombiesAteYourBrainsOutro.registerReflection();
        }
        return ZombiesAteYourBrainsOutro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnedPlant", 24);
        }
    }

}
