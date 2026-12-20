/**
 * GridItemType extends ObjectTypeDescriptor
 * Hierarchy: GridItemType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class GridItemType extends ObjectTypeDescriptor {
    constructor() {
        super();
        this.GridItemClass = "";
        this.ResourceGroups = [];
        this.AudioGroups = [];
        this.Properties = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!GridItemType._cachedRtClass) {
            GridItemType._cachedRtClass = RtClass.create("GridItemType", ObjectTypeDescriptor.getStaticClass());
            GridItemType.registerReflection();
        }
        return GridItemType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GridItemType.ClassDescriptor;
        WeakRef.clear(this.Properties);
        workItemNext = this.AudioGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.AudioGroups;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.ResourceGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ResourceGroups;
                this.cachedHandleTertiary = workItemNext;
                Memory.release(result);
                if ((this.GridItemClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.TypeName & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return Sexy_RtObject.prototype.destroy.call(this);
            }
            result = workItemNext;
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        if ((this.GridItemClass & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
        if ((this.TypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Sexy_RtObject.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemType", 120);
        }
    }

}
