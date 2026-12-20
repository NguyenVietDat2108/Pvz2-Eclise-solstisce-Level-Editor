/**
 * CaulipowerProps extends PlantPropertySheet
 * Hierarchy: CaulipowerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CaulipowerProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodTargets = 3;
        this.PlantFoodAttackCooldown = 2.0;
        this.PlantFoodPushBackDistance = 100.0;
        this.PlantFoodPushBackHeight = 100.0;
        this.PlantFoodPushBackTime = 1.0;
        this.NormalHypnoTargets = 1;
        this.NormalAttackCooldown = 2.0;
        this.HealsOnHypnosis = false;
        this.HypnotismHealPercentage = 1.0;
        this.WeightTargetNormalZombie = 1;
        this.WeightTargetGargantuarZombie = 1;
        this.WeightTargetOtherZombie = 1;
        this.CannotBeHypnotized = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!CaulipowerProps._cachedRtClass) {
            CaulipowerProps._cachedRtClass = RtClass.create("CaulipowerProps", PlantPropertySheet.getStaticClass());
            CaulipowerProps.registerReflection();
        }
        return CaulipowerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = CaulipowerProps.ClassDescriptor;
        this.CannotBeHypnotized = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotBeHypnotized;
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
        this.classDescriptor = CaulipowerProps.ClassDescriptor;
        this.CannotBeHypnotized = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.CannotBeHypnotized;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CaulipowerProps", 544);
        }
    }

}
