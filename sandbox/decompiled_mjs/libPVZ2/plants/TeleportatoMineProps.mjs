/**
 * TeleportatoMineProps extends PlantPropertySheet
 * Hierarchy: TeleportatoMineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TeleportatoMineProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ArmingTime = 3.0;
        this.TeleportationUnitLimit = 5;
        this.CannotTeleport = {"ListType": "excludelist", "List": []};
        this.TimeOfWarpOut = 2.0;
        this.TimeZombieIsGone = 2.0;
        this.TimeOfWarpIn = 2.0;
        this.ConditionsRemovedByWarping = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!TeleportatoMineProps._cachedRtClass) {
            TeleportatoMineProps._cachedRtClass = RtClass.create("TeleportatoMineProps", PlantPropertySheet.getStaticClass());
            TeleportatoMineProps.registerReflection();
        }
        return TeleportatoMineProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = TeleportatoMineProps.ClassDescriptor;
        result = this.ConditionsRemovedByWarping;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.CannotTeleport = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotTeleport;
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
        this.classDescriptor = TeleportatoMineProps.ClassDescriptor;
        result = this.ConditionsRemovedByWarping;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.CannotTeleport = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotTeleport;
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
            ReflectionRegistry.registerClass("TeleportatoMineProps", 544);
        }
    }

}
