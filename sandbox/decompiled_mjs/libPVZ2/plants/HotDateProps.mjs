/**
 * HotDateProps extends SweetPotatoProps
 * Hierarchy: HotDateProps -> SweetPotatoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HotDateProps extends SweetPotatoProps {
    constructor() {
        super();
        this.NormalWarmingRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = HotDateProps.ClassDescriptor;
        HotDateProps.processFirePeashooterPropsStep(this.NormalWarmingRadius);
        this.classDescriptor = SweetPotatoProps.ClassDescriptor;
        this.MovableZombies = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.MovableZombies;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = HotDateProps.ClassDescriptor;
        HotDateProps.processFirePeashooterPropsStep(this.NormalWarmingRadius);
        this.classDescriptor = SweetPotatoProps.ClassDescriptor;
        this.MovableZombies = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.MovableZombies;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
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
            ReflectionRegistry.registerClass("SweetPotatoProps", 544);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(HotDateProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(HotDateProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(HotDateProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 352, rtClassNext);
                rtClassAlt = PlantPropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("SweetPotatoProps", rtClassAlt, SweetPotatoProps.createInstance);
                HotDateProps.registerReflection();
                workItem = workItemAux.animRigWeakRef;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "HotDateProps", workItem, HotDateProps.createInstance);
            HotDateProps.registerReflectionVariant2();
            result = Memory.readInt64(HotDateProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HotDateProps", 928);
        }
    }

}
