/**
 * EscapeRootProps extends PlantPropertySheet
 * Hierarchy: EscapeRootProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EscapeRootProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TimeUntilArmed = null;
        this.SwapCooldownTime = null;
        this.PlantfoodAttackCount = null;
        this.ExplodingPlantWeights = [];
        this.UnswappablePlants = {"ListType": "excludelist", "List": [], "BlockedPlantingReason": 0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!EscapeRootProps._cachedRtClass) {
            EscapeRootProps._cachedRtClass = RtClass.create("EscapeRootProps", PlantPropertySheet.getStaticClass());
            EscapeRootProps.registerReflection();
        }
        return EscapeRootProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = EscapeRootProps.ClassDescriptor;
        this.UnswappablePlants = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.UnswappablePlants;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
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
        workItemAlt = this.ExplodingPlantWeights;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandle;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.ExplodingPlantWeights;
                this.cachedHandle = workItemAlt;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandle = workItemAlt;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = EscapeRootProps.ClassDescriptor;
        this.UnswappablePlants = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.UnswappablePlants;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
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
        workItemAlt = this.ExplodingPlantWeights;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandle;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.ExplodingPlantWeights;
                this.cachedHandle = workItemAlt;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandle = workItemAlt;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EscapeRootProps", 536);
        }
    }

}
