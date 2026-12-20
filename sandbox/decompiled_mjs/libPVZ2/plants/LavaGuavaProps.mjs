/**
 * LavaGuavaProps extends PlantPropertySheet
 * Hierarchy: LavaGuavaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LavaGuavaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ExplosionRadius = 2.0736;
        this.ExplosionDamage = 600.0;
        this.CrackLengthInNumTiles = 1.0;
        this.NormalWarmingRadius = null;
        this.PlantfoodWarmingRadius = null;
    }

    getRtClass() {
        if (!LavaGuavaProps._cachedRtClass) {
            LavaGuavaProps._cachedRtClass = RtClass.create("LavaGuavaProps", PlantPropertySheet.getStaticClass());
            LavaGuavaProps.registerReflection();
        }
        return LavaGuavaProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LavaGuavaProps.ClassDescriptor;
        LavaGuavaProps.processFirePeashooterPropsStep(this.PlantfoodWarmingRadius);
        LavaGuavaProps.processFirePeashooterPropsStep(this.NormalWarmingRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LavaGuavaProps.ClassDescriptor;
        LavaGuavaProps.processFirePeashooterPropsStep(this.PlantfoodWarmingRadius);
        LavaGuavaProps.processFirePeashooterPropsStep(this.NormalWarmingRadius);
        super.destroy();
        return Memory.release(this);
    }

    static processFirePeashooterPropsStep(zombie) {
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 288, DamageInfoProps.ClassDescriptor);
        computedMetric = Memory.readInt64(zombie, 360);
        workItemAlt = DamageInfoProps.ClassDescriptor;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 368, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = zombie.activeStateId;
        workItem = zombie + 288;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 344, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 288, PropertySheetBase.ClassDescriptor);
        workItemNext = PropertySheetBase.ClassDescriptor;
        computedMetricAlt = zombie.hasCustomAnimRig;
        if (computedMetricAlt != 0) {
            computedMetricNext = zombie.animRigRef;
            if (computedMetricNext != computedMetricAlt) {
                workItemAux = computedMetricNext;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemAux;
                } while (computedMetricAlt != computedMetricNext);
                computedMetric = zombie.hasCustomAnimRig;
            } else {
                computedMetric = computedMetricAlt;
            }
            Memory.writeInt64(zombie, 312, computedMetricAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        Memory.writeInt64((zombie + 192), (workItemAlt + 16));
        computedMetric = Memory.readInt64((zombie + 192) + 72);
        workItem = zombie + 192;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 272, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = Memory.readInt64(zombie, 240);
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 248, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 192, (workItemNext + 16));
        workItemAlt = Memory.readInt64(zombie, 208);
        if (workItemAlt != 0) {
            computedMetricNext = Memory.readInt64(zombie, 216);
            if (computedMetricNext != workItemAlt) {
                workItemNext = computedMetricNext;
                do {
                    workItemNext = workItemNext - 40;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemNext;
                } while (workItemAlt != computedMetricNext);
                computedMetric = Memory.readInt64(zombie, 208);
                Memory.writeInt64(zombie, 216, workItemAlt);
                Memory.release(computedMetric);
                GameObject.prototype.destroy.call(workItem);
                return Engine.executeHelperVariant158(zombie);
            }
            computedMetric = workItemAlt;
            Memory.writeInt64(zombie, 216, workItemAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        return Engine.executeHelperVariant158(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LavaGuavaProps", 1232);
        }
    }

}
