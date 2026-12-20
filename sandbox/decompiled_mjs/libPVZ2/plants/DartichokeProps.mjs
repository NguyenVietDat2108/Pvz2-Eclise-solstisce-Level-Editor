/**
 * DartichokeProps extends PlantPropertySheet
 * Hierarchy: DartichokeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DartichokeProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ThistlePlantfoodUnaimedRepeatCount = 5;
        this.ThistleUnaimedOffsetStart = -8;
        this.ThistleAimedOffsetStart = -4;
        this.ThistleUnaimedSlotDegrees = 15;
        this.DartichokeNormalBoostChance = 0.0;
        this.DartichokeMaxAmmo = 2;
        this.DartichokeOutOfAmmoSadSeconds = 6.0;
        this.MainTargetPriority = {"Buckets": []};
        this.PlantfoodStartOffset = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!DartichokeProps._cachedRtClass) {
            DartichokeProps._cachedRtClass = RtClass.create("DartichokeProps", PlantPropertySheet.getStaticClass());
            DartichokeProps.registerReflection();
        }
        return DartichokeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = DartichokeProps.ClassDescriptor;
        result = this.PlantfoodStartOffset;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.MainTargetPriority = ClassBucketFilter.ClassDescriptor;
        workItem = this.MainTargetPriority;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 40).destroy();
                    workItemNext = workItemNext - 40;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = DartichokeProps.ClassDescriptor;
        result = this.PlantfoodStartOffset;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        this.MainTargetPriority = ClassBucketFilter.ClassDescriptor;
        workItem = this.MainTargetPriority;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 40).destroy();
                    workItemNext = workItemNext - 40;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DartichokeProps", 536);
        }
    }

}
