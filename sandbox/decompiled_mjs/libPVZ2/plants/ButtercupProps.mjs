/**
 * ButtercupProps extends PlantPropertySheet
 * Hierarchy: ButtercupProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ButtercupProps extends PlantPropertySheet {
    constructor() {
        super();
        this.AmountToAimLeftOfZombie = 0.33;
        this.ZombiesExcludeList = {"ListType": "excludelist", "List": []};
        this.NormalLaunchProps = null;
        this.PlantfoodLaunchProps = null;
        this.ButterLifetime = 5.0;
        this.PFButterLifetime = 5.0;
        this.ButterConditionDuration = 5.0;
        this.PFButterConditionDuration = 5.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!ButtercupProps._cachedRtClass) {
            ButtercupProps._cachedRtClass = RtClass.create("ButtercupProps", PlantPropertySheet.getStaticClass());
            ButtercupProps.registerReflection();
        }
        return ButtercupProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = ButtercupProps.ClassDescriptor;
        this.PlantfoodLaunchProps = PropertySheetBase.ClassDescriptor;
        workItemNext = this.PlantfoodLaunchProps;
        workItemAlt = PropertySheetBase.ClassDescriptor;
        workItemAux = this.cachedHandleFifth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 40;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleFifth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSixth = workItemAux;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        this.NormalLaunchProps = workItemAlt;
        workItemNext = this.NormalLaunchProps;
        workItemAux = this.cachedHandleTertiary;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAux;
            }
            this.cachedHandleFourth = workItemAux;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        this.ZombiesExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesExcludeList;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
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
            ReflectionRegistry.registerClass("ButtercupProps", 640);
        }
    }

}
