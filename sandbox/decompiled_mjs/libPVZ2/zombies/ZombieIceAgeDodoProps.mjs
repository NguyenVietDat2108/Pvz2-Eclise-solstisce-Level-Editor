/**
 * ZombieIceAgeDodoProps extends ZombieWithActionsProps
 * Hierarchy: ZombieIceAgeDodoProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieIceAgeDodoProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.MaximumGridSquaresToFlyOver = 1;
        this.MinRandomGridSquaresToFlyOver = 1;
        this.MaxRandomGridSquaresToFlyOver = 1;
        this.CooldownSecondsUntilNextJumpAvailable = 1;
        this.InitialSetRandomChanceForJump = 0.0;
        this.LandedResetRandomChanceForJump = 0.0;
        this.AddRandomChanceForJumpPerGridWalked = 0.0;
        this.PlantsToFlyOver = {"ListType": "excludelist", "List": []};
        this.GridItemsToFlyOver = {"ListType": "excludelist", "List": []};
        this.ElectrocutePAMName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!ZombieIceAgeDodoProps._cachedRtClass) {
            ZombieIceAgeDodoProps._cachedRtClass = RtClass.create("ZombieIceAgeDodoProps", ZombieWithActionsProps.getStaticClass());
            ZombieIceAgeDodoProps.registerReflection();
        }
        return ZombieIceAgeDodoProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieIceAgeDodoProps.ClassDescriptor;
        if ((this.ElectrocutePAMName & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        this.GridItemsToFlyOver = StringRestrictionSet.ClassDescriptor;
        entityWeakRef = this.GridItemsToFlyOver;
        workItemNext = StringRestrictionSet.ClassDescriptor;
        workItemAlt = this.cachedHandleFourth;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleFourth;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFifth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(entityWeakRef);
        this.PlantsToFlyOver = workItemNext;
        entityWeakRef = this.PlantsToFlyOver;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(entityWeakRef);
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItemNext = this.Actions;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return ZombiePropertySheet.prototype.destroy.call(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return ZombiePropertySheet.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeDodoProps", 728);
        }
    }

}
