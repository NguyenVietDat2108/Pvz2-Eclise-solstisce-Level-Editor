/**
 * GridItemJammable extends GridItemBoardEntityConditionTarget
 * Hierarchy: GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemJammable extends GridItemBoardEntityConditionTarget {
    constructor() {
        super();
        this.trackedEntityRef = null;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemJammable._cachedRtClass) {
            GridItemJammable._cachedRtClass = RtClass.create("GridItemJammable", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemJammable.registerReflection();
        }
        return GridItemJammable._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemJammable.ClassDescriptor;
        this.secondaryInterface = GridItemJammable.ClassDescriptor + 664;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        this.classDescriptor = GridItemBoardEntityConditionTarget.ClassDescriptor;
        this.secondaryInterface = GridItemBoardEntityConditionTarget.ClassDescriptor + 632;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.owner);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemJammable.ClassDescriptor;
        this.secondaryInterface = GridItemJammable.ClassDescriptor + 664;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        this.classDescriptor = GridItemBoardEntityConditionTarget.ClassDescriptor;
        this.secondaryInterface = GridItemBoardEntityConditionTarget.ClassDescriptor + 632;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    setupAnimRig() {
        return;
    }

    onJamActivated() {
        this.isStateFlagActive = 1;
        return;
    }

    onJamDeactivated() {
        this.isStateFlagActive = 0;
        return;
    }

    canAcceptArcadePush(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItem = outResult;
        stepGuard: {
            if ((result.isStateFlagActiveSecondary & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 416) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 416));
            } else {
                workItemNext = Memory.readInt64(result, 424);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 432);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    hasReachedBoardEdge() {
        return this.isStateFlagActive;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemJammable", 440);
        }
    }

    static getStaticClass() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

}
