/**
 * ZombieBugProps extends ZombiePropertySheet
 * Hierarchy: ZombieBugProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBugProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.BasicHelm = "none";
        this.DamageFraction = 0.5;
        this.PlantsWhichAlsoKillBasic = {"ListType": "excludelist", "List": []};
        this.DamageAmountWhichAlsoKillsBasic = 1000.0;
        this.SpawnedZombieName = "lostcity";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieBugProps._cachedRtClass) {
            ZombieBugProps._cachedRtClass = RtClass.create("ZombieBugProps", ZombiePropertySheet.getStaticClass());
            ZombieBugProps.registerReflection();
        }
        return ZombieBugProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieBugProps.ClassDescriptor;
        if ((this.SpawnedZombieName & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.PlantsWhichAlsoKillBasic = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantsWhichAlsoKillBasic;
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
        this.classDescriptor = ZombieBugProps.ClassDescriptor;
        if ((this.SpawnedZombieName & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.PlantsWhichAlsoKillBasic = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantsWhichAlsoKillBasic;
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
            ReflectionRegistry.registerClass("BasicHelmType", 648);
        }
    }

}
