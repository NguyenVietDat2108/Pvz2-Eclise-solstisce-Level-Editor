/**
 * HollyKnightProps extends PlantLauncherProps
 * Hierarchy: HollyKnightProps -> PlantLauncherProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HollyKnightProps extends PlantLauncherProps {
    constructor() {
        super();
        this.PlantfoodMinTargets = null;
        this.PlantfoodUnaimedRepeatCount = null;
        this.PlantfoodUnaimedOffsetStart = null;
        this.ProjectileDamage = null;
        this.ProjectileDamagePF = null;
        this.ProjectileKnockback = null;
        this.ProjectileKnockbackPF = null;
        this.BarrierLeafHitpoints = null;
        this.BarrierLeafDamage = null;
        this.BarrierLeafHitpointsPF = null;
        this.BarrierLeafDamagePF = null;
        this.AttackDamage = null;
        this.StartingNumCharges = 3;
        this.DamagePhases = {"Phases": []};
        this.PlantfoodUnaimedSlotDegrees = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!HollyKnightProps._cachedRtClass) {
            HollyKnightProps._cachedRtClass = RtClass.create("HollyKnightProps", PlantLauncherProps.getStaticClass());
            HollyKnightProps.registerReflection();
        }
        return HollyKnightProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = HollyKnightProps.ClassDescriptor;
        this.DamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.DamagePhases;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = HollyKnightProps.ClassDescriptor;
        this.DamagePhases = DamageLifetime.ClassDescriptor;
        workItem = this.DamagePhases;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleSecondary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItem);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyKnightProps", 568);
        }
    }

}
