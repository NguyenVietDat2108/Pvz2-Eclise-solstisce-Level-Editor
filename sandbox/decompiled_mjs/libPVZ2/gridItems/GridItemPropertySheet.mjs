/**
 * GridItemPropertySheet extends PropertySheetBase
 * Hierarchy: GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemPropertySheet extends PropertySheetBase {
    constructor() {
        super();
        this.Hitpoints = 1000.0;
        this.HitRectOffsetX = 0;
        this.HitRectOffsetWidth = 0;
        this.Height = "normal";
        this.CanBeMowed = false;
        this.PlantingRestrictions = {"ListType": "excludelist", "List": [], "BlockedPlantingReason": 0};
        this.GridItemsOverride = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!GridItemPropertySheet._cachedRtClass) {
            GridItemPropertySheet._cachedRtClass = RtClass.create("GridItemPropertySheet", PropertySheetBase.getStaticClass());
            GridItemPropertySheet.registerReflection();
        }
        return GridItemPropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = GridItemPropertySheet.ClassDescriptor;
        Memory.writeInt64(this.GridItemsOverride, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.GridItemsOverride;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleFourth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleFourth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleFifth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(this);
        Memory.writeInt64(this.PlantingRestrictions, workItemAlt);
        workItemNext = this.PlantingRestrictions;
        workItemAlt = Memory.readInt64(this.PlantingRestrictions + 16);
        if (Memory.readInt64(workItemNext, 16) != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
