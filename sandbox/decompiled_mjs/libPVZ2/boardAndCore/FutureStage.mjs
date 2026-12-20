/**
 * FutureStage extends StageModule
 * Hierarchy: FutureStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class FutureStage extends StageModule {
    constructor() {
        super();
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!FutureStage._cachedRtClass) {
            FutureStage._cachedRtClass = RtClass.create("FutureStage", StageModule.getStaticClass());
            FutureStage.registerReflection();
        }
        return FutureStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, Memory.readBlock128(FutureStage.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = FutureStage.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 456);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 448), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleForeground() {
        let queryResult = super.drawModuleForeground();
        this.isStateFlagActive = 0;
        return queryResult;
    }

    handleVirtualDiscoMech(context) {
        let queryResultNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(context);
        let workItemAux = (((Memory.readUint8(workItemAlt, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAlt, 8)) >> 1) : Memory.readInt64((workItemAlt + 8) + 8);
        workItem = workItemAlt + 8;
        workItemNext = Memory.readUint8(workItemAlt, 8);
        if (workItemAux == 10) {
            queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? workItemAlt.positionX : (workItem + 1)), "disco_mech", 10);
            workItem = queryResultNext == 0;
        } else {
            workItem = 0;
        }
        workItemNext = ((resolvedEntity) | 4) != 4;
        return (workItemNext) | ((workItem) ^ 1);
    }

    handleVirtualFutureStageStep() {
        return Engine.executeHelperVariant259(engine.messageRouter, this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FutureStage", 168);
        }
    }

}
