/**
 * ZombieBeachFishermanProps extends ZombiePropertySheet
 * Hierarchy: ZombieBeachFishermanProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachFishermanProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.DelayBetweenCasting = -1.0;
        this.DelayBeforeReeling = -1.0;
        this.CastingAreaMinRange = -1;
        this.CastingAreaMaxRange = -1;
        this.CastingAreaHeight = -1;
        this.CastTimePerGridSquare = -1.0;
        this.ReelTimePerGridSquare = -1.0;
        this.PlantablePlants = [];
        this.AllowedLowPlants = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieBeachFishermanProps._cachedRtClass) {
            ZombieBeachFishermanProps._cachedRtClass = RtClass.create("ZombieBeachFishermanProps", ZombiePropertySheet.getStaticClass());
            ZombieBeachFishermanProps.registerReflection();
        }
        return ZombieBeachFishermanProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieBeachFishermanProps.ClassDescriptor;
        workItemNext = this.AllowedLowPlants;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.AllowedLowPlants;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PlantablePlants;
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
                result = this.PlantablePlants;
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
        this.classDescriptor = ZombieBeachFishermanProps.ClassDescriptor;
        workItemNext = this.AllowedLowPlants;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.AllowedLowPlants;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PlantablePlants;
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
                result = this.PlantablePlants;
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
            ReflectionRegistry.registerClass("ZombieBeachFishermanProps", 640);
        }
    }

}
