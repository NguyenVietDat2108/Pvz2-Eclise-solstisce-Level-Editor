/**
 * HollyBarrierLeafProps extends PlantPropertySheet
 * Hierarchy: HollyBarrierLeafProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HollyBarrierLeafProps extends PlantPropertySheet {
    constructor() {
        super();
        this.AttackEffectPopAnimID = "";
        this.AttackEffectAnim = "";
        this.DamagePhases = {"Phases": []};
        this.IsFromPlantFood = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!HollyBarrierLeafProps._cachedRtClass) {
            HollyBarrierLeafProps._cachedRtClass = RtClass.create("HollyBarrierLeafProps", PlantPropertySheet.getStaticClass());
            HollyBarrierLeafProps.registerReflection();
        }
        return HollyBarrierLeafProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = HollyBarrierLeafProps.ClassDescriptor;
        this.DamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.DamagePhases;
        workItemAlt = this.cachedHandleTertiary;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleFourth;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                if ((this.AttackEffectAnim & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                if ((this.AttackEffectPopAnimID & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        if ((this.AttackEffectAnim & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.AttackEffectPopAnimID & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = HollyBarrierLeafProps.ClassDescriptor;
        this.DamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.DamagePhases;
        workItemAlt = this.cachedHandleTertiary;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleFourth;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        if ((this.AttackEffectAnim & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.AttackEffectPopAnimID & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyBarrierLeafProps", 544);
        }
    }

}
