/**
 * SweetPotatoProps extends PlantPropertySheet
 * Hierarchy: SweetPotatoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SweetPotatoProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NormalAttractRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.PlantfoodAttractRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.MovableZombies = {"ListType": "excludelist", "List": []};
        this.LaneChangeTime = null;
        this.TimeBetweenLaneChanges = null;
        this.DrawAttractRects = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!SweetPotatoProps._cachedRtClass) {
            SweetPotatoProps._cachedRtClass = RtClass.create("SweetPotatoProps", PlantPropertySheet.getStaticClass());
            SweetPotatoProps.registerReflection();
        }
        return SweetPotatoProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SweetPotatoProps.ClassDescriptor;
        this.MovableZombies = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.MovableZombies;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SweetPotatoProps.ClassDescriptor;
        this.MovableZombies = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.MovableZombies;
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
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SweetPotatoProps", 544);
        }
    }

}
