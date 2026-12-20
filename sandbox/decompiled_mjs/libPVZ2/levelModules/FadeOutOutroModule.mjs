/**
 * FadeOutOutroModule extends OutroModule
 * Hierarchy: FadeOutOutroModule -> OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class FadeOutOutroModule extends OutroModule {
    constructor() {
        super();
        this.stateCounter = 0;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!FadeOutOutroModule._cachedRtClass) {
            FadeOutOutroModule._cachedRtClass = RtClass.create("FadeOutOutroModule", OutroModule.getStaticClass());
            FadeOutOutroModule.registerReflection();
        }
        return FadeOutOutroModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = FadeOutOutroModule.ClassDescriptor;
        FadeOutOutroModule.processCannonMinigameModuleStepSecondary(this.cachedHandleTertiary);
        workItemAlt = this.cachedHandleTertiary;
        workItemAux = this.cachedHandleFourth;
        workItemExtra = this.cachedHandleFifth;
        if (workItemAux != workItemExtra) {
            do {
                Memory.release(Memory.readInt64(workItemAux));
                workItemAux = workItemAux + 8;
            } while (workItemExtra != workItemAux);
            workItem = this.cachedHandleFifth;
            workItemNext = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                this.cachedHandleFifth = workItem + ((~((workItem - 8) - workItemNext)) & 18446744073709551608);
            }
        }
        result = Memory.readInt64(workItemAlt);
        if (result != 0) {
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = FadeOutOutroModule.ClassDescriptor;
        FadeOutOutroModule.processCannonMinigameModuleStepSecondary(this.cachedHandleTertiary);
        workItemAlt = this.cachedHandleTertiary;
        workItemAux = this.cachedHandleFourth;
        workItemExtra = this.cachedHandleFifth;
        if (workItemAux != workItemExtra) {
            do {
                Memory.release(Memory.readInt64(workItemAux));
                workItemAux = workItemAux + 8;
            } while (workItemExtra != workItemAux);
            workItem = this.cachedHandleFifth;
            workItemNext = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                this.cachedHandleFifth = workItem + ((~((workItem - 8) - workItemNext)) & 18446744073709551608);
            }
        }
        result = Memory.readInt64(workItemAlt);
        if (result != 0) {
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAux = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, FadeOutOutroModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSeventh = FadeOutOutroModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 392);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (result.chillTimer != result.freezeTimer) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 392, (result.chillTimer + 48));
        } else {
            Engine.executeHelperVariant45((result + 384), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, FadeOutOutroModule.staticDescriptorTertiary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, FadeOutOutroModule.staticDescriptorFourth));
        localDataSixth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = FadeOutOutroModule.staticDescriptorFifth;
        result = queryResultAlt;
        workItem = Memory.readInt64(queryResultAlt, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            queryResultAux = Engine.executeHelperVariant110((result + 640), localDataSixth);
            result = queryResultAux;
        }
        return result;
    }

    drawModuleForeground() {
        let computedMetric = {};
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        Engine.executeHelperVariant714((queryResult + 128), computedMetric);
        workItem = this.isStateFlagActive;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            this.stateCounter = 0;
            this.classDescriptor = 0;
        } else {
            Memory.writeInt32(this.cachedHandleSecondary, 0);
            this.cachedHandle = 0;
        }
        let queryResultNext = Engine.executeHelperVariant21(this, 0);
        this.propertySheetPtr = localDataNext;
        this.classDescriptor = Memory.readBlock128(localData);
        return queryResultNext;
    }

    static processCannonMinigameModuleStepSecondary(zombie) {
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, workItemFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        stepGuard: {
            if (Memory.readInt64(result, 16) != Memory.readInt64(result, 8)) {
                computedMetric = (((zombie.positionZ) >> 2) * (5270498306774157605)) >> 64;
                computedMetricNext = (((zombie.gridCol + zombie.positionZ) >> 2) * (5270498306774157605)) >> 64;
                computedMetricAlt = Memory.readInt64(workItem + ((computedMetric >> 1) << 3)) + ((zombie.positionZ - ((computedMetric >> 1) * 28)) * 144);
                computedMetricAux = Memory.readInt64(workItem + ((computedMetricNext >> 1) << 3)) + (((zombie.gridCol + zombie.positionZ) - ((computedMetricNext >> 1) * 28)) * 144);
                workItemAlt = computedMetric >> 1;
                workItemAux = zombie + 40;
                workItemExtra = computedMetricAux;
                entityWeakRef = computedMetricAlt;
                if (workItemExtra == entityWeakRef) break stepGuard;
                workItemFifth = workItem + (workItemAlt << 3);
                do {
                    if (((entityWeakRef.velocityZ) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef, 80));
                    }
                    queryResult = WeakRef.clear(entityWeakRef + 56);
                    result = queryResult;
                    entityWeakRef = entityWeakRef + 144;
                    if ((entityWeakRef - Memory.readInt64(workItemFifth)) == 4032) {
                        entityWeakRef = Memory.readInt64(workItemFifth, 8);
                        workItemFifth = workItemFifth + 8;
                    }
                } while (workItemExtra != entityWeakRef);
                workItem = Memory.readInt64(zombie, 8);
                workItemNext = Memory.readInt64(zombie, 16);
            } else {
                workItemAux = zombie + 40;
            }
        }
        Memory.writeInt64(workItemAux, 0);
        workItemNext = (workItemNext - workItem) >> 3;
        if (workItemNext >= 3) {
            do {
                queryResultNext = Memory.release(Memory.readInt64(workItem));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                result = queryResultNext;
                workItem = Memory.readInt64(zombie, 8) + 8;
                workItemNext = (Memory.readInt64(zombie, 16) - (Memory.readInt64(zombie, 8) + 8)) >> 3;
            } while (((Memory.readInt64(zombie, 16) - workItem) >> 3) > 2);
        }
        if (workItemNext != 2) {
            if (workItemNext != 1) {
                return result;
            }
            workItem = 14;
            Memory.writeInt64(zombie, 32, workItem);
            return result;
        }
        workItem = 28;
        Memory.writeInt64(zombie, 32, workItem);
        return result;
    }

}
