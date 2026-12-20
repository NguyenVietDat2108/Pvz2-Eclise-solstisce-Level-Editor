/**
 * PlantStatDistributorNode_Wintermelon_ChillDuration extends PlantStatDistributorNode_Specific_WintermelonProps
 * Hierarchy: PlantStatDistributorNode_Wintermelon_ChillDuration -> 33PlantStatDistributorNode_SpecificI16WintermelonPropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_Wintermelon_ChillDuration extends PlantStatDistributorNode_Specific_WintermelonProps {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        let result = 0;
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        result = this;
        if ((result.isStateFlagActive & 1) == 0) {
            return result;
        }
        return Memory.release(result.positionX);
    }

    getObjectFlags() {
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Memory.release(this);
    }

    destroy(target, context, options) {
        let queryResult = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = options;
        if (workItem != 0) {
            queryResult = PlantStatDistributorNode_Wintermelon_ChillDuration.getStaticClassVariant2();
            isMatch = target.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        return this.registerOrSerializeFields(workItem, context, (workItemNext));
    }

    destroyAndFree(target, context, options) {
        let queryResult = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = options;
        if (workItem != 0) {
            queryResult = PlantStatDistributorNode_Wintermelon_ChillDuration.getStaticClassVariant2();
            isMatch = target.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        return this.onPostSerialize(workItem, context, (workItemNext));
    }

    isInstanceOf(targetClass, context, options) {
        let queryResult = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = targetClass;
        workItemNext = options;
        if (workItem != 0) {
            queryResult = PlantStatDistributorNode_Wintermelon_ChillDuration.getStaticClassVariant2();
            isMatch = targetClass.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? targetClass : 0;
        }
        return this.initializeFramework(workItem, context, (workItemNext));
    }

    registerOrSerializeFields(className, symbolBuilder, instanceSize) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItem = className;
        workItemNext = Memory.readInt64(symbolBuilder, 120);
        workItemAlt = instanceSize;
        if (((Memory.readInt64(symbolBuilder, 128) - workItemNext) >> 2) > workItemAlt) {
            Memory.writeInt32(workItem, 468, (Memory.readInt32(workItemNext + (workItemAlt << 2))));
        }
        return result;
    }

    onPostSerialize(target, context, options) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItem = target;
        workItemNext = Memory.readInt64(context, 120);
        workItemAlt = options;
        if (((Memory.readInt64(context, 128) - workItemNext) >> 2) > workItemAlt) {
            Memory.writeFloat32(workItem, 468, (Memory.readFloat32(workItemNext + (workItemAlt << 2)) + Memory.readFloat32(workItem, 468)));
        }
        return result;
    }

    initializeFramework(target, context, options) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItem = target;
        workItemNext = Memory.readInt64(context, 120);
        workItemAlt = options;
        if (((Memory.readInt64(context, 128) - workItemNext) >> 2) > workItemAlt) {
            Memory.writeFloat32(workItem, 468, (Memory.readFloat32(workItemNext + (workItemAlt << 2)) * Memory.readFloat32(workItem, 468)));
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantStatDistributorNode_Wintermelon_ChillDuration.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantStatDistributorNode_Wintermelon_ChillDuration.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantStatDistributorNode_Wintermelon_ChillDuration.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MelonpultProps", workItem, MelonpultProps.createInstance);
            PlantStatDistributorNode_Wintermelon_ChillDuration.registerReflection();
            result = Memory.readInt64(PlantStatDistributorNode_Wintermelon_ChillDuration.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MelonpultProps", 472);
        }
    }

    getStaticClassVariant2() {
        if (!WintermelonProps._cachedRtClass) {
            WintermelonProps._cachedRtClass = RtClass.create("WintermelonProps", PlantStatDistributorNode_Specific_WintermelonProps.getStaticClass());
            WintermelonProps.registerReflection();
        }
        return WintermelonProps._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WintermelonProps", 472);
        }
    }

}
