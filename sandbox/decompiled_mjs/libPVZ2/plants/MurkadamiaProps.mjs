/**
 * MurkadamiaProps extends PlantPropertySheet
 * Hierarchy: MurkadamiaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MurkadamiaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MurkRegenerationDelay = 3.0;
        this.MurkRegenerationDPS = 5.0;
        this.MurkArmorMax = 1000.0;
        this.MurkArmorInitial = 5000.0;
        this.MurkReflectionDamage = 0.5;
        this.MurkDamageAnimThreshold = 0.5;
        this.MurkUnboostedLayers = [];
        this.MurkBoostedLayers = [];
        this.BoostAnimLayers = {};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!MurkadamiaProps._cachedRtClass) {
            MurkadamiaProps._cachedRtClass = RtClass.create("MurkadamiaProps", PlantPropertySheet.getStaticClass());
            MurkadamiaProps.registerReflection();
        }
        return MurkadamiaProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = MurkadamiaProps.ClassDescriptor;
        MurkadamiaProps.processMurkadamiaPropsStep(this.BoostAnimLayers, this.cachedHandleTertiary);
        workItemNext = this.MurkBoostedLayers;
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
                result = this.MurkBoostedLayers;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.MurkUnboostedLayers;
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
                result = this.MurkUnboostedLayers;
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
        super.destroy();
        return Memory.release(this);
    }

    static processMurkadamiaPropsStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItemNext = zombie;
        if (target != 0) {
            MurkadamiaProps.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            MurkadamiaProps.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
            workItemNext = target.velocityX;
            if (workItemNext == 0) {
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItem = target.velocityZ;
            if (workItem == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(target, 64, workItemNext);
                Memory.release(result);
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
            result = target.velocityX;
            Memory.writeInt64(target, 64, workItemNext);
            Memory.release(result);
            if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
        if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
        }
        return Memory.release(target);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MurkadamiaProps", 552);
        }
    }

}
