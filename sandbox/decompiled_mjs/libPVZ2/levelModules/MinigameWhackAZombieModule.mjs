/**
 * MinigameWhackAZombieModule extends LevelModule
 * Hierarchy: MinigameWhackAZombieModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class MinigameWhackAZombieModule extends LevelModule {
    constructor() {
        super();
        this.puddles = [];
        this.reservedPuddles = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!MinigameWhackAZombieModule._cachedRtClass) {
            MinigameWhackAZombieModule._cachedRtClass = RtClass.create("MinigameWhackAZombieModule", LevelModule.getStaticClass());
            MinigameWhackAZombieModule.registerReflection();
        }
        return MinigameWhackAZombieModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = MinigameWhackAZombieModule.ClassDescriptor;
        workItem = this.reservedPuddles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.reservedPuddles;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.puddles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.puddles;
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
        this.classDescriptor = MinigameWhackAZombieModule.ClassDescriptor;
        workItem = this.reservedPuddles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.reservedPuddles;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.puddles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.puddles;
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
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, computedMetricAlt = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot11 + 56, simd_insert_u64(0.0, 0, MinigameWhackAZombieModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localData = MinigameWhackAZombieModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot11;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localData);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, MinigameWhackAZombieModule.staticDescriptorTertiary));
        localDataSlot11 = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot11 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot11 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot12);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataSlot11);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, MinigameWhackAZombieModule.staticDescriptorFourth));
        localDataEighth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 168);
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(computedMetric, 40, localDataTenth);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), localDataEighth);
        }
        localDataAlt = this;
        localDataAux = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, MinigameWhackAZombieModule.staticDescriptorFifth));
        localDataNext = Sexy_Delegate1_BoardEntity.ClassDescriptor;
        localDataExtra = MinigameWhackAZombieModule.staticDescriptorEntry6;
        MessageRouter.registerListener(engine.messageRouter, MinigameWhackAZombieModule.staticDescriptorEntry7, localDataNext);
        localDataAlt = this;
        localDataAux = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, MinigameWhackAZombieModule.staticDescriptorEntry8));
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataExtra = MinigameWhackAZombieModule.staticDescriptorEntry9;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataNext);
        localDataSixth = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, MinigameWhackAZombieModule.staticDescriptorEntry10));
        WeakRef.initEmpty(entityWeakRef);
        localDataFifth = computedMetricNext + 16;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataSixth, 0, entityWeakRef, localDataFifth);
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    registerModuleListeners() {
        return Engine.executeHelperVariant362(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    drawModuleForeground() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MinigameWhackAZombieModule", 80);
        }
    }

}
