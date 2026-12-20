/**
 * ElectricCurrantProps extends PlantPropertySheet
 * Hierarchy: ElectricCurrantProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ElectricCurrantProps extends PlantPropertySheet {
    constructor() {
        super();
        this.FromEating = null;
        this.ZombiesAffectedByEating = {"ListType": "excludelist", "List": []};
        this.KnockbackDetails = {"KnockbackDistance": 0.0, "KnockbackHeight": 0.0};
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!ElectricCurrantProps._cachedRtClass) {
            ElectricCurrantProps._cachedRtClass = RtClass.create("ElectricCurrantProps", PlantPropertySheet.getStaticClass());
            ElectricCurrantProps.registerReflection();
        }
        return ElectricCurrantProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ElectricCurrantProps.ClassDescriptor;
        this.ZombiesAffectedByEating = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesAffectedByEating;
        workItemAlt = this.cachedHandleFourth;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleFourth;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFifth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.isStateFlagActiveTertiary & 1) == 0) {
            if ((this.isStateFlagActiveSecondary & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.isStateFlagActiveSecondary & 1) == 0) {
            if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KnockbackInfo", 8);
        }
    }

}
