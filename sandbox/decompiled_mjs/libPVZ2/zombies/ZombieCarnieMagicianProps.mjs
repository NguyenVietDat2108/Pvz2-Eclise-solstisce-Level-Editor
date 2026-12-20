/**
 * ZombieCarnieMagicianProps extends ZombieWithActionsProps
 * Hierarchy: ZombieCarnieMagicianProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieMagicianProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.TeleportOtherStartTime = 0.0;
        this.TeleportSelfStartTime = 5.0;
        this.DoveSpawnStartTime = 10.0;
        this.TimeBetweenTeleportOther = 10.0;
        this.TimeBetweenTeleportSelf = 5.0;
        this.TimeBetweenDoveSpawn = 15.0;
        this.TeleportationFailPercentage = 50.0;
        this.ImmuneToPlantRestrictionSet = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieCarnieMagicianProps._cachedRtClass) {
            ZombieCarnieMagicianProps._cachedRtClass = RtClass.create("ZombieCarnieMagicianProps", ZombieWithActionsProps.getStaticClass());
            ZombieCarnieMagicianProps.registerReflection();
        }
        return ZombieCarnieMagicianProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieCarnieMagicianProps.ClassDescriptor;
        this.ImmuneToPlantRestrictionSet = StringRestrictionSet.ClassDescriptor;
        entityWeakRef = this.ImmuneToPlantRestrictionSet;
        workItemNext = this.cachedHandleSecondary;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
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
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieCarnieMagicianProps.ClassDescriptor;
        this.ImmuneToPlantRestrictionSet = StringRestrictionSet.ClassDescriptor;
        entityWeakRef = this.ImmuneToPlantRestrictionSet;
        workItemNext = this.cachedHandleSecondary;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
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
                ZombiePropertySheet.prototype.destroy.call(this);
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        ZombiePropertySheet.prototype.destroy.call(this);
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMagicianProps", 664);
        }
    }

}
