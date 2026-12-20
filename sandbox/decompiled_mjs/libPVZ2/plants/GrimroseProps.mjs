/**
 * GrimroseProps extends PlantPropertySheet
 * Hierarchy: GrimroseProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GrimroseProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MaxPlantfoodKills = 1;
        this.NumTimesToActivateWhenNotPowered = 1;
        this.NumTimesToActivateWhenPowered = 3;
        this.ShadowStretcherProps = null;
        this.ZombieDeathExcludeList = [];
        this.SlapDamage = 200.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GrimroseProps._cachedRtClass) {
            GrimroseProps._cachedRtClass = RtClass.create("GrimroseProps", PlantPropertySheet.getStaticClass());
            GrimroseProps.registerReflection();
        }
        return GrimroseProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GrimroseProps.ClassDescriptor;
        workItemNext = this.ZombieDeathExcludeList;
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
                result = this.ZombieDeathExcludeList;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                ComponentVisualStretcherProps.prototype.destroy.call(this.ShadowStretcherProps);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        ComponentVisualStretcherProps.prototype.destroy.call(this.ShadowStretcherProps);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GrimroseProps.ClassDescriptor;
        workItemNext = this.ZombieDeathExcludeList;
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
                result = this.ZombieDeathExcludeList;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                ComponentVisualStretcherProps.prototype.destroy.call(this.ShadowStretcherProps);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        ComponentVisualStretcherProps.prototype.destroy.call(this.ShadowStretcherProps);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrimroseProps", 712);
        }
    }

}
