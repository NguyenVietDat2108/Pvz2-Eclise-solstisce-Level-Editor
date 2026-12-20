/**
 * SapflingProps extends PlantPropertySheet
 * Hierarchy: SapflingProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SapflingProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantfoodPineconeCount = 4;
        this.AmountToAimLeftOfZombie = 0.33;
        this.TargetableZombieTypes = {"ListType": "excludelist", "List": []};
        this.NormalLaunchProps = null;
        this.PlantfoodLaunchProps = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!SapflingProps._cachedRtClass) {
            SapflingProps._cachedRtClass = RtClass.create("SapflingProps", PlantPropertySheet.getStaticClass());
            SapflingProps.registerReflection();
        }
        return SapflingProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SapflingProps.ClassDescriptor;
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
        this.TargetableZombieTypes = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.TargetableZombieTypes;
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
            ReflectionRegistry.registerClass("SapflingProps", 632);
        }
    }

}
