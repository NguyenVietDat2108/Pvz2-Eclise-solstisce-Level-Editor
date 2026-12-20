/**
 * ShadowShroomProps extends PlantPropertySheet
 * Hierarchy: ShadowShroomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ShadowShroomProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PoisonDPS = 100.0;
        this.PoisonDuration = 10.0;
        this.CannotBePoisoned = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ShadowShroomProps._cachedRtClass) {
            ShadowShroomProps._cachedRtClass = RtClass.create("ShadowShroomProps", PlantPropertySheet.getStaticClass());
            ShadowShroomProps.registerReflection();
        }
        return ShadowShroomProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ShadowShroomProps.ClassDescriptor;
        workItemNext = this.CannotBePoisoned;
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
                result = this.CannotBePoisoned;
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
        this.classDescriptor = ShadowShroomProps.ClassDescriptor;
        workItemNext = this.CannotBePoisoned;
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
                result = this.CannotBePoisoned;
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
            ReflectionRegistry.registerClass("ShadowShroomProps", 488);
        }
    }

}
