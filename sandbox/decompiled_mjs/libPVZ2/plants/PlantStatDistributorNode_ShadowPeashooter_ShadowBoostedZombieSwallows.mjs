/**
 * PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows extends PlantStatDistributorNode_Specific_ShadowPeashooterProps
 * Hierarchy: PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows -> 33PlantStatDistributorNode_SpecificI21ShadowPeashooterPropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows extends PlantStatDistributorNode_Specific_ShadowPeashooterProps {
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
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = options;
        if (workItem != 0) {
            rtClass = PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        return this.registerOrSerializeFields(workItem, context, (workItemNext));
    }

    destroyAndFree(target, context, options) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = options;
        if (workItem != 0) {
            rtClass = PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        return this.onPostSerialize(workItem, context, (workItemNext));
    }

    isInstanceOf(targetClass, context, options) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = targetClass;
        workItemNext = options;
        if (workItem != 0) {
            rtClass = PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.getStaticClass();
            isMatch = targetClass.isInstanceOf(rtClass);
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
            Memory.writeInt32(workItem, 468, (Memory.readFloat32(workItemNext + (workItemAlt << 2))));
        }
        return result;
    }

    onPostSerialize(target, context, options) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        result = this;
        workItem = target;
        workItemNext = Memory.readInt64(context, 120);
        workItemAlt = options;
        if (((Memory.readInt64(context, 128) - workItemNext) >> 2) > workItemAlt) {
            computedMetric = simd_scvtf(Memory.readFloat32(workItem, 468));
            Memory.writeInt32(workItem, 468, (Memory.readFloat32(workItemNext + (workItemAlt << 2)) + computedMetric));
        }
        return result;
    }

    initializeFramework(target, context, options) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        result = this;
        workItem = target;
        workItemNext = Memory.readInt64(context, 120);
        workItemAlt = options;
        if (((Memory.readInt64(context, 128) - workItemNext) >> 2) > workItemAlt) {
            computedMetric = simd_scvtf(Memory.readFloat32(workItem, 468));
            Memory.writeInt32(workItem, 468, (Memory.readFloat32(workItemNext + (workItemAlt << 2)) * computedMetric));
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ShadowPeashooterProps", workItem, ShadowPeashooterProps.createInstance);
            PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.registerReflection();
            result = Memory.readInt64(PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShadowPeashooterProps", 0);
        }
    }

}
