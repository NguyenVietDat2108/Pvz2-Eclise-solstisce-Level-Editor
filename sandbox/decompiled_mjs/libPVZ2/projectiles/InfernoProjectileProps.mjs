/**
 * InfernoProjectileProps extends ProjectilePropertySheet
 * Hierarchy: InfernoProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InfernoProjectileProps extends ProjectilePropertySheet {
    constructor() {
        super();
        this.DamagePulseMultiple = 1.0;
        this.TimeBetweenDamagePulses = 1.0;
        this.UnmovableZombies = {"ListType": "excludelist", "List": []};
        this.MeltableGridItems = {"ListType": "excludelist", "List": []};
        this.InitialExtraVelocityStart = 0.0;
        this.InitialExtraVelocitySeconds = 0.0;
        this.InitialExtraVelocityCurve = "linear";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!InfernoProjectileProps._cachedRtClass) {
            InfernoProjectileProps._cachedRtClass = RtClass.create("InfernoProjectileProps", ProjectilePropertySheet.getStaticClass());
            InfernoProjectileProps.registerReflection();
        }
        return InfernoProjectileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = InfernoProjectileProps.ClassDescriptor;
        this.MeltableGridItems = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.MeltableGridItems;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleTertiary;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAux;
            }
            this.cachedHandleFourth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.UnmovableZombies = workItemAlt;
        workItemNext = this.UnmovableZombies;
        workItemAux = this.cachedHandle;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAux;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleSecondary = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoProjectileProps", 744);
        }
    }

}
