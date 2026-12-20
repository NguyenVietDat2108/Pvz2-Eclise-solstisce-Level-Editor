/**
 * CactusProps extends PlantPropertySheet
 * Hierarchy: CactusProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CactusProps extends PlantPropertySheet {
    constructor() {
        super();
        this.DuckAndCoverRange = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.StayDuckedRange = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.SpikeRange = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.SpikeDamage = 10;
        this.SpikeCooldown = 0.5;
        this.PFSpikeDamage = 10;
        this.PFSpikeCooldown = 0.5;
        this.ZombiesWhichDoNotCauseCower = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!CactusProps._cachedRtClass) {
            CactusProps._cachedRtClass = RtClass.create("CactusProps", PlantPropertySheet.getStaticClass());
            CactusProps.registerReflection();
        }
        return CactusProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = CactusProps.ClassDescriptor;
        this.ZombiesWhichDoNotCauseCower = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesWhichDoNotCauseCower;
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
        this.classDescriptor = CactusProps.ClassDescriptor;
        this.ZombiesWhichDoNotCauseCower = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesWhichDoNotCauseCower;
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
            ReflectionRegistry.registerClass("CactusProps", 560);
        }
    }

}
