/**
 * ZombieEightiesPunkProps extends ZombiePropertySheet
 * Hierarchy: ZombieEightiesPunkProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesPunkProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.JamStyle = "";
        this.PushCooldown = 2.0;
        this.PushDamageToZombies = 100.0;
        this.KickFallbackDPS = 100.0;
        this.PlantsToKickInsteadOfPush = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieEightiesPunkProps._cachedRtClass) {
            ZombieEightiesPunkProps._cachedRtClass = RtClass.create("ZombieEightiesPunkProps", ZombiePropertySheet.getStaticClass());
            ZombieEightiesPunkProps.registerReflection();
        }
        return ZombieEightiesPunkProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieEightiesPunkProps.ClassDescriptor;
        this.PlantsToKickInsteadOfPush = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantsToKickInsteadOfPush;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                if ((this.JamStyle & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieEightiesPunkProps.ClassDescriptor;
        this.PlantsToKickInsteadOfPush = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.PlantsToKickInsteadOfPush;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                if ((this.JamStyle & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesPunkProps", 648);
        }
    }

}
