/**
 * PotatomineProps extends PlantPropertySheet
 * Hierarchy: PotatomineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PotatomineProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TimeUntilArmed = null;
        this.DuplicationInformation = {"NumberOfDuplicates": 0, "PlantingRanges": []};
        this.ExplodeRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PotatomineProps._cachedRtClass) {
            PotatomineProps._cachedRtClass = RtClass.create("PotatomineProps", PlantPropertySheet.getStaticClass());
            PotatomineProps.registerReflection();
        }
        return PotatomineProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = PotatomineProps.ClassDescriptor;
        PotatomineProps.processKiwiBeastPropsStep(this.ExplodeRadius);
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    Engine.executeHelperVariant2((workItem - 24), Memory.readInt64(workItem - 16));
                    workItem = workItem - 24;
                } while (workItemNext != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = PotatomineProps.ClassDescriptor;
        PotatomineProps.processKiwiBeastPropsStep(this.ExplodeRadius);
        workItemNext = this.cachedHandle;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    Engine.executeHelperVariant2((workItem - 24), Memory.readInt64(workItem - 16));
                    workItem = workItem - 24;
                } while (workItemNext != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static processKiwiBeastPropsStep(zombie) {
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt64((zombie + 240), DamageInfoProps.ClassDescriptor);
        computedMetric = Memory.readInt64((zombie + 240) + 72);
        workItem = zombie + 240;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 320, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = zombie.pushStepCount;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 296, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 240, PropertySheetBase.ClassDescriptor);
        workItemNext = Memory.readInt64(zombie, 256);
        if (workItemNext != 0) {
            computedMetricNext = zombie.gridCellX;
            if (computedMetricNext != workItemNext) {
                workItemAlt = computedMetricNext;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemAlt;
                } while (workItemNext != computedMetricNext);
                computedMetric = Memory.readInt64(zombie, 256);
                Memory.writeInt64(zombie, 264, workItemNext);
                Memory.release(computedMetric);
                GameObject.prototype.destroy.call(zombie);
                if (((Memory.readUint8(zombie, 216)) & 1) != 0) {
                Memory.release(Memory.readInt64(zombie, 232));
                }
                if (((Memory.readUint8(zombie, 184)) & 1) != 0) {
                Memory.release(Memory.readInt64(zombie, 200));
                }
                return Engine.executeHelperVariant158(zombie);
            }
            computedMetric = workItemNext;
            Memory.writeInt64(zombie, 264, workItemNext);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(zombie);
        if (((Memory.readUint8(zombie, 216)) & 1) != 0) {
            Memory.release(Memory.readInt64(zombie, 232));
        }
        if (((Memory.readUint8(zombie, 184)) & 1) != 0) {
            Memory.release(Memory.readInt64(zombie, 200));
        }
        return Engine.executeHelperVariant158(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PotatomineProps", 824);
        }
    }

}
