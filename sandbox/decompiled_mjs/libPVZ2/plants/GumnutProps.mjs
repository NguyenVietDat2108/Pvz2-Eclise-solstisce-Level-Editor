/**
 * GumnutProps extends PlantPropertySheet
 * Hierarchy: GumnutProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GumnutProps extends PlantPropertySheet {
    constructor() {
        super();
        this.GumZombieType = "gum";
        this.BaseGumHealth = 4000.0;
        this.ZombieGumHealthPercent = 100.0;
        this.PFZombiesGummed = 5;
        this.ProjectileLobHeight = 300.0;
        this.ProjectileTimeOfFlight = 0.5;
        this.TargetPriorityBuckets = {"Buckets": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GumnutProps._cachedRtClass) {
            GumnutProps._cachedRtClass = RtClass.create("GumnutProps", PlantPropertySheet.getStaticClass());
            GumnutProps.registerReflection();
        }
        return GumnutProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GumnutProps.ClassDescriptor;
        this.TargetPriorityBuckets = ClassBucketFilter.ClassDescriptor;
        workItem = this.TargetPriorityBuckets;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleTertiary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 40).destroy();
                    workItemNext = workItemNext - 40;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                if ((this.GumZombieType & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        if ((this.GumZombieType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GumnutProps.ClassDescriptor;
        this.TargetPriorityBuckets = ClassBucketFilter.ClassDescriptor;
        workItem = this.TargetPriorityBuckets;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleTertiary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 40).destroy();
                    workItemNext = workItemNext - 40;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                if ((this.GumZombieType & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        if ((this.GumZombieType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GumnutProps", 536);
        }
    }

}
