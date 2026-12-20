/**
 * PlantStatDistributorNode_BowlingBulb_RegenOrder extends PlantStatDistributorNode_Specific_BowlingBulbProps
 * Hierarchy: PlantStatDistributorNode_BowlingBulb_RegenOrder -> 33PlantStatDistributorNode_SpecificI16BowlingBulbPropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_BowlingBulb_RegenOrder extends PlantStatDistributorNode_Specific_BowlingBulbProps {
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
            rtClass = PlantStatDistributorNode_BowlingBulb_RegenOrder.getStaticClass();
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
            rtClass = PlantStatDistributorNode_BowlingBulb_RegenOrder.getStaticClass();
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
            rtClass = PlantStatDistributorNode_BowlingBulb_RegenOrder.getStaticClass();
            isMatch = targetClass.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? targetClass : 0;
        }
        return this.initializeFramework(workItem, context, (workItemNext));
    }

    registerOrSerializeFields(className, symbolBuilder, instanceSize) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetricExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        let computedMetricAux = Memory.readUint8(Memory.readInt64(symbolBuilder, 120) + (instanceSize * 24));
        result = this;
        workItemNext = instanceSize;
        computedMetric = Memory.readInt64(symbolBuilder, 120);
        computedMetricNext = Memory.readInt64(symbolBuilder, 120) + (instanceSize * 24);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if ((computedMetricAux & 1) == 0) {
                localDataNext = Memory.readInt64(computedMetricNext, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(computedMetricNext));
            } else {
                workItem = computedMetric;
                computedMetric = computedMetric + (workItemNext * 24);
                computedMetricAlt = Memory.readInt64((workItem + (workItemNext * 24)) + 8);
                if ((Memory.readInt64(computedMetric, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(computedMetric, 16);
                shouldJumpFirst = false;
                if (computedMetricAlt < 23) {
                    localData = computedMetricAlt << 1;
                    workItemAux = computedMetricExtra | 1;
                    if (computedMetricAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                    localData = ((computedMetricAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    queryResultNext = Memory.copy(workItemAux, workItemAlt, computedMetricAlt);
                    result = queryResultNext;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + computedMetricAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemAlt = localData;
                if ((((workItemAlt & 1) == 0) ? (workItemAlt >> 1) : localDataAlt) == 3) {
                    queryResultAlt = Memory.compare(((((workItemAlt) & 1) == 0) ? (computedMetricExtra | 1) : localDataNext), "lms", 3);
                    result = queryResultAlt;
                    computedMetricAlt = (((workItemAlt) & 1) == 0) ? (computedMetricExtra | 1) : localDataNext;
                    if (result == 0) {
                        Memory.writeInt32(className, 460, 21);
                        if (((workItemAlt) & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            return queryResult;
                        }
                        return result;
                    }
                    queryResultAux = Memory.compare(computedMetricAlt, "lsm", 3);
                    result = queryResultAux;
                    if (result == 0) {
                        Memory.writeInt32(className, 460, 19);
                        if (((workItemAlt) & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            return queryResult;
                        }
                        return result;
                    }
                    queryResultExtra = Memory.compare(computedMetricAlt, "mls", 3);
                    result = queryResultExtra;
                    if (result == 0) {
                        Memory.writeInt32(className, 460, 15);
                        if (((workItemAlt) & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            return queryResult;
                        }
                        return result;
                    }
                    queryResultFifth = Memory.compare(computedMetricAlt, "msl", 3);
                    result = queryResultFifth;
                    if (result == 0) {
                        Memory.writeInt32(className, 460, 11);
                        if (((workItemAlt) & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            return queryResult;
                        }
                        return result;
                    }
                    queryResultSixth = Memory.compare(computedMetricAlt, "slm", 3);
                    Memory.writeInt32(className, 460, ((queryResultSixth == 0) ? 7 : 5));
                    result = queryResultSixth;
                    if (((workItemAlt) & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        return queryResult;
                    }
                    return result;
                }
                Memory.writeInt32(className, 460, 5);
                if (((workItemAlt) & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                return result;
                if (((workItemAlt) & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    return queryResult;
                }
                return result;
                if (((workItemAlt) & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    return queryResult;
                }
                return result;
                if (((workItemAlt) & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    return queryResult;
                }
                return result;
                if (((workItemAlt) & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    return queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetricExtra);
    }

    onPostSerialize() {
        return;
    }

    initializeFramework() {
        return;
    }

    getStaticClass() {
        if (!BowlingBulbProps._cachedRtClass) {
            BowlingBulbProps._cachedRtClass = RtClass.create("BowlingBulbProps", PlantStatDistributorNode_Specific_BowlingBulbProps.getStaticClass());
            BowlingBulbProps.registerReflection();
        }
        return BowlingBulbProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BowlingBulbProps", 464);
        }
    }

}
