/**
 * PlantStatDistributorNode_PlantFoodDurationSeconds extends PlantStatDistributorNode
 * Hierarchy: PlantStatDistributorNode_PlantFoodDurationSeconds -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_PlantFoodDurationSeconds extends PlantStatDistributorNode {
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
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        result = this;
        workItemAux = options;
        workItemFifth = Memory.readInt64(context, 128) - Memory.readInt64(context, 120);
        workItemSixth = Memory.readInt64(context, 120);
        stepGuard: {
            if (workItemFifth != 0) {
                workItemSeventh = workItemFifth >> 2;
                if ((workItemSeventh >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemFifth);
                localData = allocatedBuffer + (workItemSeventh << 2);
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                workItemSeventh = computedMetric + 8;
                if (workItemFifth < 1) {
                    workItem = workItemExtra;
                    workItemNext = workItemExtra;
                    workItemAlt = workItemAux;
                    if (((workItemNext - workItem) >> 2) > workItemAlt) {
                    Memory.writeInt32(target, 84, (Memory.readInt32(workItem + (workItemAlt << 2))));
                    }
                    if (workItem != 0) {
                    Memory.writeInt64(workItemSeventh, workItem);
                    queryResult = Memory.release(workItemExtra);
                    result = queryResult;
                    }
                    return result;
                }
                queryResultNext = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                localDataNext = workItemExtra + workItemFifth;
                result = queryResultNext;
                workItem = workItemExtra;
                workItemNext = workItemExtra + workItemFifth;
                workItemAlt = workItemAux;
                if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeInt32(target, 84, (Memory.readInt32(workItem + (workItemAlt << 2))));
                }
                if (workItem != 0) {
                Memory.writeInt64(workItemSeventh, workItem);
                queryResult = Memory.release(workItemExtra);
                result = queryResult;
                }
                return result;
            }
            workItem = 0;
            workItemNext = 0;
            workItemExtra = 0;
            workItemSeventh = computedMetric + 8;
            workItemAlt = workItemAux;
            if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeInt32(target, 84, (Memory.readInt32(workItem + (workItemAlt << 2))));
            }
            if (workItem != 0) {
                Memory.writeInt64(workItemSeventh, workItem);
                queryResult = Memory.release(workItemExtra);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    destroyAndFree(target, context, options) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        result = this;
        workItemAux = options;
        workItemFifth = Memory.readInt64(context, 128) - Memory.readInt64(context, 120);
        workItemSixth = Memory.readInt64(context, 120);
        stepGuard: {
            if (workItemFifth != 0) {
                workItemSeventh = workItemFifth >> 2;
                if ((workItemSeventh >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemFifth);
                localData = allocatedBuffer + (workItemSeventh << 2);
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                workItemSeventh = computedMetric + 8;
                if (workItemFifth < 1) {
                    workItem = workItemExtra;
                    workItemNext = workItemExtra;
                    workItemAlt = workItemAux;
                    if (((workItemNext - workItem) >> 2) > workItemAlt) {
                    Memory.writeFloat32(target, 84, (Memory.readFloat32(workItem + (workItemAlt << 2)) + Memory.readFloat32(target, 84)));
                    }
                    if (workItem != 0) {
                    Memory.writeInt64(workItemSeventh, workItem);
                    queryResult = Memory.release(workItemExtra);
                    result = queryResult;
                    }
                    return result;
                }
                queryResultNext = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                localDataNext = workItemExtra + workItemFifth;
                result = queryResultNext;
                workItem = workItemExtra;
                workItemNext = workItemExtra + workItemFifth;
                workItemAlt = workItemAux;
                if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32(target, 84, (Memory.readFloat32(workItem + (workItemAlt << 2)) + Memory.readFloat32(target, 84)));
                }
                if (workItem != 0) {
                Memory.writeInt64(workItemSeventh, workItem);
                queryResult = Memory.release(workItemExtra);
                result = queryResult;
                }
                return result;
            }
            workItem = 0;
            workItemNext = 0;
            workItemExtra = 0;
            workItemSeventh = computedMetric + 8;
            workItemAlt = workItemAux;
            if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32(target, 84, (Memory.readFloat32(workItem + (workItemAlt << 2)) + Memory.readFloat32(target, 84)));
            }
            if (workItem != 0) {
                Memory.writeInt64(workItemSeventh, workItem);
                queryResult = Memory.release(workItemExtra);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    isInstanceOf(targetClass, context, options) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        result = this;
        workItemAux = options;
        workItemFifth = Memory.readInt64(context, 128) - Memory.readInt64(context, 120);
        workItemSixth = Memory.readInt64(context, 120);
        stepGuard: {
            if (workItemFifth != 0) {
                workItemSeventh = workItemFifth >> 2;
                if ((workItemSeventh >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemFifth);
                localData = allocatedBuffer + (workItemSeventh << 2);
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                workItemSeventh = computedMetric + 8;
                if (workItemFifth < 1) {
                    workItem = workItemExtra;
                    workItemNext = workItemExtra;
                    workItemAlt = workItemAux;
                    if (((workItemNext - workItem) >> 2) > workItemAlt) {
                    Memory.writeFloat32(targetClass, 84, (Memory.readFloat32(workItem + (workItemAlt << 2)) * Memory.readFloat32(targetClass, 84)));
                    }
                    if (workItem != 0) {
                    Memory.writeInt64(workItemSeventh, workItem);
                    queryResult = Memory.release(workItemExtra);
                    result = queryResult;
                    }
                    return result;
                }
                queryResultNext = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                localDataNext = workItemExtra + workItemFifth;
                result = queryResultNext;
                workItem = workItemExtra;
                workItemNext = workItemExtra + workItemFifth;
                workItemAlt = workItemAux;
                if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32(targetClass, 84, (Memory.readFloat32(workItem + (workItemAlt << 2)) * Memory.readFloat32(targetClass, 84)));
                }
                if (workItem != 0) {
                Memory.writeInt64(workItemSeventh, workItem);
                queryResult = Memory.release(workItemExtra);
                result = queryResult;
                }
                return result;
            }
            workItem = 0;
            workItemNext = 0;
            workItemExtra = 0;
            workItemSeventh = computedMetric + 8;
            workItemAlt = workItemAux;
            if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32(targetClass, 84, (Memory.readFloat32(workItem + (workItemAlt << 2)) * Memory.readFloat32(targetClass, 84)));
            }
            if (workItem != 0) {
                Memory.writeInt64(workItemSeventh, workItem);
                queryResult = Memory.release(workItemExtra);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

}
