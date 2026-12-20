/**
 * ZombieEightiesBoomboxProps extends ZombiePropertySheet
 * Hierarchy: ZombieEightiesBoomboxProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesBoomboxProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.PlantBoomRestrictionSet = {"ListType": "excludelist", "List": []};
        this.JamStyle = "";
        this.BoomBoxDuration = 0.0;
        this.PlantFreezeRadius = 0;
        this.BoomBoxColumn = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieEightiesBoomboxProps._cachedRtClass) {
            ZombieEightiesBoomboxProps._cachedRtClass = RtClass.create("ZombieEightiesBoomboxProps", ZombiePropertySheet.getStaticClass());
            ZombieEightiesBoomboxProps.registerReflection();
        }
        return ZombieEightiesBoomboxProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieEightiesBoomboxProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.PlantBoomRestrictionSet = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantBoomRestrictionSet;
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
        this.classDescriptor = ZombieEightiesBoomboxProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.PlantBoomRestrictionSet = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantBoomRestrictionSet;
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
            ReflectionRegistry.registerClass("ZombieEightiesBoomboxProps", 648);
        }
    }

}
