/**
 * JoustOutro extends OutroModule
 * Hierarchy: JoustOutro -> OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class JoustOutro extends OutroModule {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!JoustOutro._cachedRtClass) {
            JoustOutro._cachedRtClass = RtClass.create("JoustOutro", OutroModule.getStaticClass());
            JoustOutro.registerReflection();
        }
        return JoustOutro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = JoustOutro.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        JoustIncompleteMatchData.prototype.destroy.call(this.cachedHandleFifth);
        workItem = this.cachedHandleTertiary;
        if (workItem != 0) {
            workItemNext = this.cachedHandleFourth;
            if (workItemNext != workItem) {
                do {
                    if (((Memory.readUint8(workItemNext - 40)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 24));
                    }
                    workItemAlt = workItemNext - 72;
                    if (((Memory.readUint8(workItemNext - 64)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 48));
                    }
                    workItemNext = workItemAlt;
                } while (workItem != workItemNext);
                result = this.cachedHandleTertiary;
            } else {
                result = workItem;
            }
            this.cachedHandleFourth = workItem;
            Memory.release(result);
        }
        workItem = this.cachedHandle;
        if (workItem != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItem) {
                do {
                    if (((Memory.readUint8(workItemNext - 40)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 24));
                    }
                    workItemAlt = workItemNext - 72;
                    if (((Memory.readUint8(workItemNext - 64)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 48));
                    }
                    workItemNext = workItemAlt;
                } while (workItem != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, JoustOutro.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 328);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            Engine.executeHelperVariant45((result + 320), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, JoustOutro.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 392);
        if (result.chillTimer != result.freezeTimer) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 392, (result.chillTimer + 48));
        } else {
            Engine.executeHelperVariant45((result + 384), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, JoustOutro.staticDescriptorTertiary));
        localDataSixth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        workItemNext = localDataEighth;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataSixth);
        }
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, JoustOutro.staticDescriptorFourth));
        localDataEighth = Sexy_Delegate2_int_int.ClassDescriptor;
        localDataSlot11 = JoustOutro.staticDescriptorFifth;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot127, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, JoustOutro.staticDescriptorEntry6));
        localDataEighth = Sexy_Delegate2_int_int.ClassDescriptor;
        localDataSlot11 = JoustOutro.staticDescriptorFifth;
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot128, localDataEighth);
        return queryResultAux;
    }

    static processJoustOutroStep(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemNext = Memory.readInt64(zombie, 8);
            if (workItemNext == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                if (((Memory.readUint8(workItemNext - 40)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemNext - 24));
                }
                workItemAlt = workItemNext - 72;
                if (((Memory.readUint8(workItemNext - 64)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemNext - 48));
                }
                workItemNext = workItemAlt;
            } while (workItem != workItemNext);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustOutro", 304);
        }
    }

}
