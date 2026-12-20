/**
 * KiwiBeastProps extends PlantPropertySheet
 * Hierarchy: KiwiBeastProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class KiwiBeastProps extends PlantPropertySheet {
    constructor() {
        super();
        this.GrowthStageOneDamageLimit = null;
        this.GrowthStageTwoDamageLimit = null;
        this.GrowthStageOneDamageRadius = null;
        this.GrowthStageTwoDamageRadius = null;
        this.GrowthStageThreeDamageRadius = null;
        this.PlantfoodDamageRadius = null;
    }

    getRtClass() {
        if (!KiwiBeastProps._cachedRtClass) {
            KiwiBeastProps._cachedRtClass = RtClass.create("KiwiBeastProps", PlantPropertySheet.getStaticClass());
            KiwiBeastProps.registerReflection();
        }
        return KiwiBeastProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = KiwiBeastProps.ClassDescriptor;
        KiwiBeastProps.processKiwiBeastPropsStep(this.PlantfoodDamageRadius);
        KiwiBeastProps.processKiwiBeastPropsStep(this.GrowthStageThreeDamageRadius);
        KiwiBeastProps.processKiwiBeastPropsStep(this.GrowthStageTwoDamageRadius);
        KiwiBeastProps.processKiwiBeastPropsStep(this.GrowthStageOneDamageRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = KiwiBeastProps.ClassDescriptor;
        KiwiBeastProps.processKiwiBeastPropsStep(this.PlantfoodDamageRadius);
        KiwiBeastProps.processKiwiBeastPropsStep(this.GrowthStageThreeDamageRadius);
        KiwiBeastProps.processKiwiBeastPropsStep(this.GrowthStageTwoDamageRadius);
        KiwiBeastProps.processKiwiBeastPropsStep(this.GrowthStageOneDamageRadius);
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
            ReflectionRegistry.registerClass("KiwiBeastProps", 1808);
        }
    }

}
