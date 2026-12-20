/**
 * PlantStatDistributorNode_MissileToe_NumPlantfoodRockets extends PlantStatDistributorNode_Specific_MissileToeProps
 * Hierarchy: PlantStatDistributorNode_MissileToe_NumPlantfoodRockets -> 33PlantStatDistributorNode_SpecificI15MissileToePropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_MissileToe_NumPlantfoodRockets extends PlantStatDistributorNode_Specific_MissileToeProps {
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
            rtClass = PlantStatDistributorNode_MissileToe_NumPlantfoodRockets.getStaticClass();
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
            rtClass = PlantStatDistributorNode_MissileToe_NumPlantfoodRockets.getStaticClass();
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
            rtClass = PlantStatDistributorNode_MissileToe_NumPlantfoodRockets.getStaticClass();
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
            Memory.writeInt32(workItem, 452, (Memory.readFloat32(workItemNext + (workItemAlt << 2))));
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
            computedMetric = simd_scvtf(Memory.readFloat32(workItem, 452));
            Memory.writeInt32(workItem, 452, (Memory.readFloat32(workItemNext + (workItemAlt << 2)) + computedMetric));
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
            computedMetric = simd_scvtf(Memory.readFloat32(workItem, 452));
            Memory.writeInt32(workItem, 452, (Memory.readFloat32(workItemNext + (workItemAlt << 2)) * computedMetric));
        }
        return result;
    }

    static getStaticClass() {
        if (!MissileToeProps._cachedRtClass) {
            MissileToeProps._cachedRtClass = RtClass.create("MissileToeProps", PlantStatDistributorNode_Specific_MissileToeProps.getStaticClass());
            MissileToeProps.registerReflection();
        }
        return MissileToeProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MissileToeProps", 0);
        }
    }

}
