/**
 * AttachedEffectManager extends Sexy_RtObject
 * Hierarchy: AttachedEffectManager -> RtObject
 */
"use strict";

export class AttachedEffectManager extends Sexy_RtObject {
    constructor() {
        super();
        this.nodes = [];
    }

    getRtClass() {
        return;
    }

    getObjectFlags() {
        return;
    }

    destroy() {
        return;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    registerOrSerializeFields() {
        return;
    }

    onPostSerialize() {
        return;
    }

    handleVirtualAttachedEffectManagerStep() {
        return;
    }

    initializeRtClass() {
        return;
    }

    handleVirtualAttachedEffectManagerStepSecondary() {
        return;
    }

    handleVirtualAttachedEffectManagerStepTertiary() {
        return;
    }

    handleVirtualAttachedEffectManagerStepFourth() {
        return;
    }

    handleVirtualGridItemFlowerPot(target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(EngineGlobals.staticSlot237);
        workItemNext = EngineGlobals.staticSlot237;
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(72);
            Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
            queryResult = SnowieRuntime.invokeHelperVariant1209(23307276);
            FunctionPointer.invoke(queryResult)(allocatedBuffer);
            Memory.writeInt64(workItemNext, allocatedBuffer);
            queryResultNext = SnowieRuntime.invokeHelperVariant1210(7785916);
            queryResultAlt = FunctionPointer.invoke(queryResultNext)(queryResultNext);
            allocatedBuffer.initializeRtClass("GridItemFlowerPot", queryResultAlt, AttachedEffectManager.staticDescriptorPrimary);
            AttachedEffectManager.processGridItemFlowerPot();
            workItem = Memory.readInt64(workItemNext);
        }
        AttachedEffectManager.processAttachedEffectManagerStep(workItem, target);
        Memory.writeInt64(target, 136, workItem);
        let queryResultAux = this.handleVirtualAttachedEffectManagerStepFourth("GridItemAnimation");
        workItem = queryResultAux;
        let queryResultExtra = workItem.setPosition();
        let queryResultFifth = this.handleVirtualGridItemFlowerPot(target, queryResultExtra, 0);
        return queryResultFifth;
    }

    static processGridItemFlowerPot() {
        let queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1210(23216164);
        let queryResultNext = FunctionPointer.invoke(queryResult)(queryResult);
        result = queryResultNext;
        workItem = 23216164;
        if (result != 0) {
            queryResultAlt = SnowieRuntime.invokeHelperVariant1210(workItem + 280);
            queryResultAux = FunctionPointer.invoke(queryResultAlt)(result);
            result = queryResultAux;
            if (result != 0) {
                computedMetric = result.registerOrSerializeFields("GridItemFlowerPot", SnowieRuntime.invokeHelperVariant204, 320, 0);
                result = computedMetric;
            }
        }
        return result;
    }

    static processAttachedEffectManagerStep(zombie, target) {
        Memory.writeInt64(zombie, 64, target);
        return;
    }

}
