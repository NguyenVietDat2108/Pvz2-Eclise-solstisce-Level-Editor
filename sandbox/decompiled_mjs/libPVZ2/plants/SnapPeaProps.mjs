/**
 * SnapPeaProps extends PlantPropertySheet
 * Hierarchy: SnapPeaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SnapPeaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ChewTimeSeconds = null;
        this.FiredZombieHeadAttackCooldownSeconds = null;
        this.CouldNotEatAttackCooldownSeconds = null;
        this.PlantfoodTargetCount = null;
        this.ZombieEatExcludelist = {"ListType": "excludelist", "List": []};
        this.ZombieBurrowAttackExcludelist = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!SnapPeaProps._cachedRtClass) {
            SnapPeaProps._cachedRtClass = RtClass.create("SnapPeaProps", PlantPropertySheet.getStaticClass());
            SnapPeaProps.registerReflection();
        }
        return SnapPeaProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SnapPeaProps.ClassDescriptor;
        this.ZombieBurrowAttackExcludelist = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombieBurrowAttackExcludelist;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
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
        this.ZombieEatExcludelist = workItemAlt;
        workItemNext = this.ZombieEatExcludelist;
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
            ReflectionRegistry.registerClass("SnapPeaProps", 552);
        }
    }

}
