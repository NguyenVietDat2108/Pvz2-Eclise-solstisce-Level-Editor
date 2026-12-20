/**
 * ToadstoolProps extends PlantPropertySheet
 * Hierarchy: ToadstoolProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ToadstoolProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ZombieChewExcludelist = [];
        this.TongueOffRowRangeOffset = 2;
        this.TimeBetweenBites = 0.5;
        this.RectInstantGulpTriggerRange = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.NormalTongueStretcherProps = null;
        this.NormalTongueRange = 3.0;
        this.NormalTongueSlapDamage = 200.0;
        this.NormalTongueWaitTimeSeconds = 0.3;
        this.NormalChewTimeSeconds = 5.0;
        this.NormalAmountOfSunProducedPerZombie = 25;
        this.PFTongueStretcherProps = null;
        this.PFTargetSearchExpirationSeconds = 4.0;
        this.PFMaxNumberOfTargets = 5;
        this.PFTongueRange = 5.0;
        this.PFTongueSlapDamage = 200.0;
        this.PFTongueWaitTimeSeconds = 0.1;
        this.PFChewTimeSeconds = 5.0;
        this.PFAmountOfSunProducedPerZombie = 25;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ToadstoolProps._cachedRtClass) {
            ToadstoolProps._cachedRtClass = RtClass.create("ToadstoolProps", PlantPropertySheet.getStaticClass());
            ToadstoolProps.registerReflection();
        }
        return ToadstoolProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ToadstoolProps.ClassDescriptor;
        ComponentVisualStretcherProps.prototype.destroy.call(this.PFTongueStretcherProps);
        ComponentVisualStretcherProps.prototype.destroy.call(this.NormalTongueStretcherProps);
        workItemNext = this.ZombieChewExcludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ZombieChewExcludelist;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ToadstoolProps.ClassDescriptor;
        ComponentVisualStretcherProps.prototype.destroy.call(this.PFTongueStretcherProps);
        ComponentVisualStretcherProps.prototype.destroy.call(this.NormalTongueStretcherProps);
        workItemNext = this.ZombieChewExcludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ZombieChewExcludelist;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ToadstoolProps", 0);
        }
    }

}
