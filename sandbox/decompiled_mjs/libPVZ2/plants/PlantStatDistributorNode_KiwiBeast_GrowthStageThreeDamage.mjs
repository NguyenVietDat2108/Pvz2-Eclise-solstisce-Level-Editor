/**
 * PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage extends PlantStatDistributorNode_Specific_KiwiBeastProps
 * Hierarchy: PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage -> 33PlantStatDistributorNode_SpecificI14KiwiBeastPropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage extends PlantStatDistributorNode_Specific_KiwiBeastProps {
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
            rtClass = PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage.getStaticClass();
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
            rtClass = PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage.getStaticClass();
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
            rtClass = PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage.getStaticClass();
            isMatch = targetClass.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? targetClass : 0;
        }
        return this.initializeFramework(workItem, context, (workItemNext));
    }

    registerOrSerializeFields(className, symbolBuilder, instanceSize) {
        Memory.writeInt32(className, 1416, (Memory.readInt32((Memory.readInt64(symbolBuilder, 120)) + (instanceSize << 2))));
        return;
    }

    onPostSerialize(target, context, options) {
        let computedMetric = Memory.readFloat32((Memory.readInt64(context, 120)) + (options << 2));
        Memory.writeFloat32(target, 1416, (Memory.readFloat32(target, 1416) + computedMetric));
        return;
    }

    initializeFramework(target, context, options) {
        let computedMetric = Memory.readFloat32((Memory.readInt64(context, 120)) + (options << 2));
        Memory.writeFloat32(target, 1416, (Memory.readFloat32(target, 1416) * computedMetric));
        return;
    }

    static getStaticClass() {
        if (!KiwiBeastProps._cachedRtClass) {
            KiwiBeastProps._cachedRtClass = RtClass.create("KiwiBeastProps", PlantStatDistributorNode_Specific_KiwiBeastProps.getStaticClass());
            KiwiBeastProps.registerReflection();
        }
        return KiwiBeastProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KiwiBeastProps", 1808);
        }
    }

}
