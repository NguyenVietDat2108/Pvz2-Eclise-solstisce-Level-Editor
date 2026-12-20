/**
 * SolarSageProps extends PlantPropertySheet
 * Hierarchy: SolarSageProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SolarSageProps extends PlantPropertySheet {
    constructor() {
        super();
        this.IlluminationExcludeList = {"ListType": "excludelist", "List": []};
        this.SunSpawnOffset = {"x": 0.0, "y": 0.0};
        this.InfectivityPercentage = 0.1;
        this.InfectivityPercentagePF = 0.25;
        this.SunProductionTimer = 5.0;
        this.SunProductionTimerCap = 60.0;
        this.InfectivityCooldown = 1.0;
        this.InfectivityRange = 1.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!SolarSageProps._cachedRtClass) {
            SolarSageProps._cachedRtClass = RtClass.create("SolarSageProps", PlantPropertySheet.getStaticClass());
            SolarSageProps.registerReflection();
        }
        return SolarSageProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SolarSageProps.ClassDescriptor;
        this.IlluminationExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.IlluminationExcludeList;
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
        this.classDescriptor = SolarSageProps.ClassDescriptor;
        this.IlluminationExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.IlluminationExcludeList;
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
            ReflectionRegistry.registerClass("SolarSageProps", 528);
        }
    }

}
