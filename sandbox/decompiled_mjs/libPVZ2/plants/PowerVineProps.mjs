/**
 * PowerVineProps extends PlantPropertySheet
 * Hierarchy: PowerVineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PowerVineProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NetworkShots = 3;
        this.NetworkPlantMin = 2;
        this.NetworkedPlantFoodPlayCount = 1;
        this.PFRotationAngleDegrees = 15.0;
        this.PFProjectileRotationOffset = {"Min": -8.0, "Max": 8.0};
        this.NetworkShotCooldown = 0.5;
        this.PFEmpBurstIncludeList = {"ListType": "excludelist", "List": []};
        this.EmpBurstActivationRadius = 0.0;
        this.EmpBurstStunTime = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PowerVineProps._cachedRtClass) {
            PowerVineProps._cachedRtClass = RtClass.create("PowerVineProps", PlantPropertySheet.getStaticClass());
            PowerVineProps.registerReflection();
        }
        return PowerVineProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PowerVineProps.ClassDescriptor;
        this.PFEmpBurstIncludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PFEmpBurstIncludeList;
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
        this.classDescriptor = PowerVineProps.ClassDescriptor;
        this.PFEmpBurstIncludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PFEmpBurstIncludeList;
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
            ReflectionRegistry.registerClass("PowerVineProps", 528);
        }
    }

}
