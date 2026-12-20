/**
 * ImpPearProps extends PlantPropertySheet
 * Hierarchy: ImpPearProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ImpPearProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PFZombiesImped = null;
        this.ImpIndigestion = null;
        this.ZombiePFExcludelist = {"ListType": "excludelist", "List": []};
        this.ImpType = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ImpPearProps._cachedRtClass) {
            ImpPearProps._cachedRtClass = RtClass.create("ImpPearProps", PlantPropertySheet.getStaticClass());
            ImpPearProps.registerReflection();
        }
        return ImpPearProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ImpPearProps.ClassDescriptor;
        if ((this.ImpType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.ZombiePFExcludelist = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiePFExcludelist;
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
        this.classDescriptor = ImpPearProps.ClassDescriptor;
        if ((this.ImpType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.ZombiePFExcludelist = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiePFExcludelist;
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
            ReflectionRegistry.registerClass("ImpPearProps", 528);
        }
    }

}
