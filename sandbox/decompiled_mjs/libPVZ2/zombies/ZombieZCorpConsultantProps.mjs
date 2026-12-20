/**
 * ZombieZCorpConsultantProps extends ZombiePropertySheet
 * Hierarchy: ZombieZCorpConsultantProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpConsultantProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.ForwardShovePercentage = 0.5;
        this.ShoveHeight = 85.0;
        this.ShoveTime = 1.0;
        this.SlideTime = 1.0;
        this.SlideCooldown = 0.1;
        this.TimeBetweenDirectionChanges = 8.0;
        this.ShoveExcludeList = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieZCorpConsultantProps._cachedRtClass) {
            ZombieZCorpConsultantProps._cachedRtClass = RtClass.create("ZombieZCorpConsultantProps", ZombiePropertySheet.getStaticClass());
            ZombieZCorpConsultantProps.registerReflection();
        }
        return ZombieZCorpConsultantProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieZCorpConsultantProps.ClassDescriptor;
        this.ShoveExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ShoveExcludeList;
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
        this.classDescriptor = ZombieZCorpConsultantProps.ClassDescriptor;
        this.ShoveExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ShoveExcludeList;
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
            ReflectionRegistry.registerClass("ZombieZCorpConsultantProps", 632);
        }
    }

}
