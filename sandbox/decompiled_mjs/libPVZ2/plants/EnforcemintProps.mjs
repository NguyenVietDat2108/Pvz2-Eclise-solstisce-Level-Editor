/**
 * EnforcemintProps extends EmpowermintProps
 * Hierarchy: EnforcemintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EnforcemintProps extends EmpowermintProps {
    constructor() {
        super();
        this.NumShrinkTargets = 4;
        this.ShrinkTime = 1.5;
        this.CannotBeShrunk = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!EnforcemintProps._cachedRtClass) {
            EnforcemintProps._cachedRtClass = RtClass.create("EnforcemintProps", EmpowermintProps.getStaticClass());
            EnforcemintProps.registerReflection();
        }
        return EnforcemintProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = EnforcemintProps.ClassDescriptor;
        this.CannotBeShrunk = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotBeShrunk;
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
        this.classDescriptor = EnforcemintProps.ClassDescriptor;
        this.CannotBeShrunk = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotBeShrunk;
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
            ReflectionRegistry.registerClass("EnforcemintProps", 560);
        }
    }

}
