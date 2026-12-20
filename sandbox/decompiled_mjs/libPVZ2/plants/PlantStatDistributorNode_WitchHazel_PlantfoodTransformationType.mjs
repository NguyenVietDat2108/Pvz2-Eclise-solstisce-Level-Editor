/**
 * PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType extends PlantStatDistributorNode_Specific_WitchHazelProps
 * Hierarchy: PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType -> 33PlantStatDistributorNode_SpecificI15WitchHazelPropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType extends PlantStatDistributorNode_Specific_WitchHazelProps {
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
            rtClass = PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType.getStaticClass();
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
            rtClass = PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType.getStaticClass();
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
            rtClass = PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType.getStaticClass();
            isMatch = targetClass.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? targetClass : 0;
        }
        return this.initializeFramework(workItem, context, (workItemNext));
    }

    registerOrSerializeFields(className, symbolBuilder, instanceSize) {
        let workItemAux = 0, workItemExtra = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0;
        let computedMetricNext = ((Memory.readInt64(symbolBuilder, 128) - Memory.readInt64(symbolBuilder, 120)) >> 3) * 12297829382473034411;
        result = this;
        workItem = className;
        workItemNext = Memory.readInt64(symbolBuilder, 120);
        workItemAlt = instanceSize;
        if (computedMetricNext > workItemAlt) {
            result = workItem + 488;
            computedMetric = workItemNext + (workItemAlt * 24);
            if (result != computedMetric) {
                workItemAux = (((Memory.readUint8(computedMetric)) & 1) == 0) ? (computedMetric + 1) : Memory.readInt64((Memory.readInt64((workItemNext + (workItemAlt * 24)) + 8)) + 16);
                workItemExtra = (((Memory.readUint8(computedMetric)) & 1) == 0) ? ((Memory.readUint8(computedMetric)) >> 1) : Memory.readInt64((workItemNext + (workItemAlt * 24)) + 8);
                queryResult = StringUtils.assign(result, workItemAux, workItemExtra);
                result = queryResult;
            }
        }
        return result;
    }

    onPostSerialize() {
        return;
    }

    initializeFramework() {
        return;
    }

    static getStaticClass() {
        if (!WitchHazelProps._cachedRtClass) {
            WitchHazelProps._cachedRtClass = RtClass.create("WitchHazelProps", PlantStatDistributorNode_Specific_WitchHazelProps.getStaticClass());
            WitchHazelProps.registerReflection();
        }
        return WitchHazelProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WitchHazelProps", 600);
        }
    }

}
