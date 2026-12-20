/**
 * PlantStatDistributorNode_AttackExplodeType extends PlantStatDistributorNode
 * Hierarchy: PlantStatDistributorNode_AttackExplodeType -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_AttackExplodeType extends PlantStatDistributorNode {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getObjectFlags() {
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Memory.release(this);
    }

    destroy(target, context, options) {
        let enterBranchFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let workItemNext = (((context.prevPositionX) & 1) == 0) ? (context + 49) : context.velocityZ;
        Engine.executeHelperVariant720(workItemNext, localDataAlt);
        Engine.executeHelperVariant66(localData, (context + 120));
        let isReflectionActive = ReflectionRegistry.isEnabled();
        let queryResultNext = Engine.executeHelperVariant50((isReflectionActive + 136), "SplashDamageType");
        result = queryResultNext;
        computedMetric = options;
        stepGuard: {
            if ((isReflectionActive + 144) != result) {
                computedMetricNext = result.velocityX;
                if (computedMetricNext == 0) break stepGuard;
                PlantStatDistributorNode_AttackExplodeType.processStatDistributorNode_AttackExplodeTypeStep(computedMetricNext);
            } else {
                computedMetricNext = 0;
            }
        }
        let computedMetricAlt = Engine.executeHelperVariant50((computedMetricNext + 152), (localData + (computedMetric * 24)));
        result = computedMetricAlt;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || ((computedMetricNext + 160) != result)) {
                if (!enterBranchFirst) {
                    computedMetric = result.velocityX;
                }
                enterBranchFirst = false;
                Memory.writeInt32((Memory.readInt64(target, 152) + (localDataAlt * 120)) + 16, (computedMetric.facingDirection));
                if (target == 0) return result;
                workItem = localDataNext;
                if (workItem == target) {
                    result = target;
                    queryResult = Memory.release(result);
                    return queryResult;
                }
                computedMetric = workItem;
                do {
                    computedMetric = computedMetric - 24;
                    if (((Memory.readUint8(computedMetric)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = computedMetric;
                } while (target != workItem);
                result = localData;
                queryResult = Memory.release(result);
                return queryResult;
            }
            computedMetric = 0;
            enterBranchFirst = true; continue;
            break;
        }
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    static processStatDistributorNode_AttackExplodeTypeStep(zombie) {
        return (Memory.readInt64((Memory.readInt64(zombie, 112)) + 168)).isInstanceOf(zombie);
    }

}
