/**
 * BrambleBushProps extends PlantPropertySheet
 * Hierarchy: BrambleBushProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BrambleBushProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TrapNumber = 3;
        this.KnockbackDistance = 70.0;
        this.KnockbackHeight = 120.0;
        this.KnockbackTime = 0.5;
        this.RetrapDelay = 1.0;
        this.ZombieDragSpeed = 4.0;
        this.ZombieTrapExcludelist = {"ListType": "excludelist", "List": []};
        this.ZombieTrapUseExcludelist = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!BrambleBushProps._cachedRtClass) {
            BrambleBushProps._cachedRtClass = RtClass.create("BrambleBushProps", PlantPropertySheet.getStaticClass());
            BrambleBushProps.registerReflection();
        }
        return BrambleBushProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = BrambleBushProps.ClassDescriptor;
        this.ZombieTrapUseExcludelist = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombieTrapUseExcludelist;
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
        this.ZombieTrapExcludelist = workItemAlt;
        workItemNext = this.ZombieTrapExcludelist;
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
            ReflectionRegistry.registerClass("BrambleBushProps", 560);
        }
    }

}
