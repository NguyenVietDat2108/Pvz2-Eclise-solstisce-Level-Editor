/**
 * GridItemButterProps extends GridItemAnimationProps
 * Hierarchy: GridItemButterProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemButterProps extends GridItemAnimationProps {
    constructor() {
        super();
        this.PopAnim = "";
        this.PopAnimRenderOffset = {"x": 100.0, "y": 115.0};
        this.ZombiesExcludeList = {"ListType": "excludelist", "List": []};
        this.ParentPlantType = "";
        this.ZConditions = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!GridItemButterProps._cachedRtClass) {
            GridItemButterProps._cachedRtClass = RtClass.create("GridItemButterProps", GridItemAnimationProps.getStaticClass());
            GridItemButterProps.registerReflection();
        }
        return GridItemButterProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = GridItemButterProps.ClassDescriptor;
        result = this.ZConditions;
        if (result != 0) {
            this.cachedHandleSeventh = result;
            Memory.release(result);
        }
        if ((this.ParentPlantType & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        this.ZombiesExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesExcludeList;
        workItemAlt = this.cachedHandleFourth;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleFourth;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFifth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemButterProps", 344);
        }
    }

}
