/**
 * PlantStatDistributorNode_AttackFreezeDuration extends PlantStatDistributorNode
 * Hierarchy: PlantStatDistributorNode_AttackFreezeDuration -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_AttackFreezeDuration extends PlantStatDistributorNode {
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
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemTenth = (((context.prevPositionX) & 1) == 0) ? (context + 49) : context.velocityZ;
        let queryResult = Engine.executeHelperVariant720(workItemTenth, localDataAlt);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        result = queryResult;
        workItemAux = options;
        workItemFifth = Memory.readInt64(context, 128) - Memory.readInt64(context, 120);
        workItemSixth = Memory.readInt64(context, 120);
        workItemSeventh = Memory.readInt64(target, 152);
        workItemEighth = localDataAlt;
        stepGuard: {
            if (workItemFifth != 0) {
                workItemNinth = workItemFifth >> 2;
                if ((workItemNinth >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemFifth);
                localDataNext = allocatedBuffer + (workItemNinth << 2);
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                workItemNinth = localDataAux + 8;
                if (workItemFifth < 1) {
                    workItem = workItemExtra;
                    workItemNext = workItemExtra;
                    workItemAlt = workItemAux;
                    if (((workItemNext - workItem) >> 2) > workItemAlt) {
                    Memory.writeInt32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readInt32(workItem + (workItemAlt << 2))));
                    }
                    if (workItem != 0) {
                    Memory.writeInt64(workItemNinth, workItem);
                    queryResultNext = Memory.release(workItemExtra);
                    result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                localData = workItemExtra + workItemFifth;
                result = queryResultAlt;
                workItem = workItemExtra;
                workItemNext = workItemExtra + workItemFifth;
                workItemAlt = workItemAux;
                if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeInt32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readInt32(workItem + (workItemAlt << 2))));
                }
                if (workItem != 0) {
                Memory.writeInt64(workItemNinth, workItem);
                queryResultNext = Memory.release(workItemExtra);
                result = queryResultNext;
                }
                return result;
            }
            workItem = 0;
            workItemNext = 0;
            workItemExtra = 0;
            workItemNinth = localDataAux + 8;
            workItemAlt = workItemAux;
            if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeInt32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readInt32(workItem + (workItemAlt << 2))));
            }
            if (workItem != 0) {
                Memory.writeInt64(workItemNinth, workItem);
                queryResultNext = Memory.release(workItemExtra);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAux);
    }

    destroyAndFree(target, context, options) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemTenth = (((context.prevPositionX) & 1) == 0) ? (context + 49) : context.velocityZ;
        let queryResult = Engine.executeHelperVariant720(workItemTenth, localDataAlt);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        result = queryResult;
        workItemAux = options;
        workItemFifth = Memory.readInt64(context, 128) - Memory.readInt64(context, 120);
        workItemSixth = Memory.readInt64(context, 120);
        workItemSeventh = Memory.readInt64(target, 152);
        workItemEighth = localDataAlt;
        stepGuard: {
            if (workItemFifth != 0) {
                workItemNinth = workItemFifth >> 2;
                if ((workItemNinth >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemFifth);
                localDataNext = allocatedBuffer + (workItemNinth << 2);
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                workItemNinth = localDataAux + 8;
                if (workItemFifth < 1) {
                    workItem = workItemExtra;
                    workItemNext = workItemExtra;
                    workItemAlt = workItemAux;
                    if (((workItemNext - workItem) >> 2) > workItemAlt) {
                    Memory.writeFloat32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readFloat32(workItem + (workItemAlt << 2)) + Memory.readFloat32((workItemSeventh + (workItemEighth * 120)) + 64)));
                    }
                    if (workItem != 0) {
                    Memory.writeInt64(workItemNinth, workItem);
                    queryResultNext = Memory.release(workItemExtra);
                    result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                localData = workItemExtra + workItemFifth;
                result = queryResultAlt;
                workItem = workItemExtra;
                workItemNext = workItemExtra + workItemFifth;
                workItemAlt = workItemAux;
                if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readFloat32(workItem + (workItemAlt << 2)) + Memory.readFloat32((workItemSeventh + (workItemEighth * 120)) + 64)));
                }
                if (workItem != 0) {
                Memory.writeInt64(workItemNinth, workItem);
                queryResultNext = Memory.release(workItemExtra);
                result = queryResultNext;
                }
                return result;
            }
            workItem = 0;
            workItemNext = 0;
            workItemExtra = 0;
            workItemNinth = localDataAux + 8;
            workItemAlt = workItemAux;
            if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readFloat32(workItem + (workItemAlt << 2)) + Memory.readFloat32((workItemSeventh + (workItemEighth * 120)) + 64)));
            }
            if (workItem != 0) {
                Memory.writeInt64(workItemNinth, workItem);
                queryResultNext = Memory.release(workItemExtra);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAux);
    }

    isInstanceOf(targetClass, context, options) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemTenth = (((context.prevPositionX) & 1) == 0) ? (context + 49) : context.velocityZ;
        let queryResult = Engine.executeHelperVariant720(workItemTenth, localDataAlt);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        result = queryResult;
        workItemAux = options;
        workItemFifth = Memory.readInt64(context, 128) - Memory.readInt64(context, 120);
        workItemSixth = Memory.readInt64(context, 120);
        workItemSeventh = Memory.readInt64(targetClass, 152);
        workItemEighth = localDataAlt;
        stepGuard: {
            if (workItemFifth != 0) {
                workItemNinth = workItemFifth >> 2;
                if ((workItemNinth >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemFifth);
                localDataNext = allocatedBuffer + (workItemNinth << 2);
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                workItemNinth = localDataAux + 8;
                if (workItemFifth < 1) {
                    workItem = workItemExtra;
                    workItemNext = workItemExtra;
                    workItemAlt = workItemAux;
                    if (((workItemNext - workItem) >> 2) > workItemAlt) {
                    Memory.writeFloat32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readFloat32(workItem + (workItemAlt << 2)) * Memory.readFloat32((workItemSeventh + (workItemEighth * 120)) + 64)));
                    }
                    if (workItem != 0) {
                    Memory.writeInt64(workItemNinth, workItem);
                    queryResultNext = Memory.release(workItemExtra);
                    result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                localData = workItemExtra + workItemFifth;
                result = queryResultAlt;
                workItem = workItemExtra;
                workItemNext = workItemExtra + workItemFifth;
                workItemAlt = workItemAux;
                if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readFloat32(workItem + (workItemAlt << 2)) * Memory.readFloat32((workItemSeventh + (workItemEighth * 120)) + 64)));
                }
                if (workItem != 0) {
                Memory.writeInt64(workItemNinth, workItem);
                queryResultNext = Memory.release(workItemExtra);
                result = queryResultNext;
                }
                return result;
            }
            workItem = 0;
            workItemNext = 0;
            workItemExtra = 0;
            workItemNinth = localDataAux + 8;
            workItemAlt = workItemAux;
            if (((workItemNext - workItem) >> 2) > workItemAlt) {
                Memory.writeFloat32((workItemSeventh + (workItemEighth * 120)) + 64, (Memory.readFloat32(workItem + (workItemAlt << 2)) * Memory.readFloat32((workItemSeventh + (workItemEighth * 120)) + 64)));
            }
            if (workItem != 0) {
                Memory.writeInt64(workItemNinth, workItem);
                queryResultNext = Memory.release(workItemExtra);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAux);
    }

}
