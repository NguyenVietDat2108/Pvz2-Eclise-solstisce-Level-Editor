/**
 * OlivePitProps extends PlantPropertySheet
 * Hierarchy: OlivePitProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class OlivePitProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PitCapacity = 1;
        this.ChewTime = 3.0;
        this.PitExcludelist = {"ListType": "excludelist", "List": []};
        this.PitCapacityExcludelist = {"ListType": "excludelist", "List": []};
        this.OilItemName = "oil";
        this.OilSpitRecharge = 3.0;
        this.OilSpitRange = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.OilDuration = 3.0;
        this.OilCondition = "speeddown3";
        this.CanBeTargetedByList = {"ListType": "excludelist", "List": []};
        this.ZombieFallTime = 3.0;
        this.PFZombiePullTime = 1.0;
        this.PFZombieFallTime = 1.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!OlivePitProps._cachedRtClass) {
            OlivePitProps._cachedRtClass = RtClass.create("OlivePitProps", PlantPropertySheet.getStaticClass());
            OlivePitProps.registerReflection();
        }
        return OlivePitProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = OlivePitProps.ClassDescriptor;
        this.CanBeTargetedByList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CanBeTargetedByList;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleSixth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSeventh;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleSixth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSeventh = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.OilItemName & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        this.PitCapacityExcludelist = workItemAlt + 16;
        workItemNext = this.PitCapacityExcludelist;
        workItemAlt = workItemAlt + 16;
        workItemAux = this.cachedHandleTertiary;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAux;
            }
            this.cachedHandleFourth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.PitExcludelist = workItemAlt;
        workItemNext = this.PitExcludelist;
        workItemAux = this.cachedHandle;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAux;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleSecondary = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OlivePitProps", 656);
        }
    }

}
