/**
 * RiftOutro extends OutroModule
 * Hierarchy: RiftOutro -> OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class RiftOutro extends OutroModule {
    constructor() {
        super();
        this.state = 0;
        this.attemptPlayed = 0;
        this.levelWasWon = false;
        this.unlockedZomboss = false;
        this.levelHasEnded = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!RiftOutro._cachedRtClass) {
            RiftOutro._cachedRtClass = RtClass.create("RiftOutro", OutroModule.getStaticClass());
            RiftOutro.registerReflection();
        }
        return RiftOutro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = RiftOutro.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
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
        result = this.cachedHandleSecondary;
        if (result != 0) {
            Memory.release(result);
        }
        result = this.cachedHandle;
        if (result != 0) {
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
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricAlt = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, RiftOutro.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataNinth = RiftOutro.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 328);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            Engine.executeHelperVariant45((result + 320), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, RiftOutro.staticDescriptorTertiary));
        localDataExtra = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 392);
        if (result.chillTimer != result.freezeTimer) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataSeventh);
            Memory.writeInt64(result, 392, (result.chillTimer + 48));
        } else {
            Engine.executeHelperVariant45((result + 384), localDataExtra);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, RiftOutro.staticDescriptorFourth));
        localDataNext = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataNext + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataNext + 8));
            Memory.writeInt64(computedMetric, 40, localDataAux);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataNext);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, RiftOutro.staticDescriptorFifth));
        localDataSixth = computedMetricNext + 16;
        let queryResultAux = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot166, localDataSixth);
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
            ReflectionRegistry.registerClass("RiftOutro", 136);
        }
    }

    static processRiftOutroStep(zombie) {
        let targetX = 0;
        targetX = zombie.positionX;
        if (targetX != 0) {
            Memory.release(targetX);
        }
        targetX = Memory.readInt64(zombie);
        if (targetX != 0) {
            return Memory.release(targetX);
        }
        return targetX;
    }

}
