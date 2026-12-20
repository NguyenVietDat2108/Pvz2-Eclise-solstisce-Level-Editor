/**
 * PlantStatDistributorNode_Power extends PlantStatDistributorNode
 * Hierarchy: PlantStatDistributorNode_Power -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_Power extends PlantStatDistributorNode {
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
        let workItemSeventh = 0, workItemEighth = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = this.processPowerType((context + 48), (context + 72), localDataNext, localData);
        result = queryResult;
        workItemNext = options;
        workItemAlt = Memory.readInt64(target, 184);
        workItemAux = Memory.readInt64(target, 176);
        if (workItemAux != workItemAlt) {
            workItemNext = workItemNext;
            workItemExtra = localDataNext;
            workItemFifth = localData;
            workItemSixth = 24;
            do {
                if ((Memory.readInt32(workItemAux)) == (workItemExtra)) {
                    if ((Memory.readInt32(workItemAux, 4)) == (workItemFifth)) {
                        result = workItemAux + 8;
                        computedMetric = Memory.readInt64(context, 120) + (workItemNext * workItemSixth);
                        workItem = Memory.readInt64(context, 120);
                        if (result != computedMetric) {
                            workItemSeventh = (((Memory.readUint8(computedMetric)) & 1) == 0) ? (computedMetric + 1) : Memory.readInt64((Memory.readInt64((workItem + (workItemNext * workItemSixth)) + 8)) + 16);
                            workItemEighth = (((Memory.readUint8(computedMetric)) & 1) == 0) ? ((Memory.readUint8(computedMetric)) >> 1) : Memory.readInt64((workItem + (workItemNext * workItemSixth)) + 8);
                            StringUtils.assign(result, workItemSeventh, workItemEighth);
                        }
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.assign((workItemAux + 32), entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        result = queryResultNext;
                    }
                }
                workItemAux = workItemAux + 40;
            } while (target != workItemAux);
        }
        return result;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    processPowerType(target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let isReflectionActive = 0, workItem = 0, isReflectionActiveNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        Memory.writeInt32(options, 0);
        Memory.writeInt32(workItemNext, 0);
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        computedMetric = context;
        computedMetricNext = options;
        computedMetricAlt = target;
        stepGuardThird: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                if (enterBranchSecond || (workItemAlt != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (!enterBranchThird) {
                        isReflectionActive = ReflectionRegistry.isEnabled();
                        queryResult = Engine.executeHelperVariant50((isReflectionActive + 136), "PowerType");
                        result = queryResult;
                        stepGuard: {
                            if ((isReflectionActive + 144) != result) {
                                computedMetricAux = result.velocityX;
                                if (computedMetricAux == 0) break stepGuard;
                                PlantStatDistributorNode_Power.processStatDistributorNode_AttackExplodeTypeStep(computedMetricAux);
                            } else {
                                computedMetricAux = 0;
                            }
                        }
                        queryResultNext = Engine.executeHelperVariant50((computedMetricAux + 152), target);
                        result = queryResultNext;
                        if ((computedMetricAux + 160) == result) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (enterBranchThird || (!shouldJumpFirst)) {
                        if (!enterBranchThird) {
                            computedMetricAlt = result.velocityX;
                        }
                        enterBranchSecond = false;
                        Memory.writeInt32(options, (computedMetricAlt.facingDirection));
                    }
                }
                if (!shouldJumpFirst) {
                    workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    if (workItem != 0) {
                        isReflectionActiveNext = ReflectionRegistry.isEnabled();
                        computedMetricExtra = "PowerContext";
                        queryResultAlt = Engine.executeHelperVariant50((isReflectionActiveNext + 136), computedMetricFifth);
                        result = queryResultAlt;
                        stepGuardSecond: {
                            if ((isReflectionActiveNext + 144) != result) {
                                computedMetricNext = result.velocityX;
                                if (computedMetricNext == 0) break stepGuardSecond;
                                PlantStatDistributorNode_Power.processStatDistributorNode_AttackExplodeTypeStep(computedMetricNext);
                            } else {
                                computedMetricNext = 0;
                            }
                        }
                        queryResultAux = Engine.executeHelperVariant50((computedMetricNext + 152), context);
                        result = queryResultAux;
                        if ((computedMetricNext + 160) == result) break stepGuardThird;
                        computedMetric = result.velocityX;
                        Memory.writeInt32(workItemNext, (computedMetric.facingDirection));
                    }
                    return result;
                }
                computedMetricAlt = 0;
                enterBranchSecond = true; continue;
                break;
            }
        }
        computedMetric = 0;
        Memory.writeInt32(workItemNext, (computedMetric.facingDirection));
        return result;
    }

    static processStatDistributorNode_AttackExplodeTypeStep(zombie) {
        return (Memory.readInt64((Memory.readInt64(zombie, 112)) + 168)).isInstanceOf(zombie);
    }

}
