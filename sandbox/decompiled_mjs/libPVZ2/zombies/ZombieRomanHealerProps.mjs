/**
 * ZombieRomanHealerProps extends ZombieWithActionsProps
 * Hierarchy: ZombieRomanHealerProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanHealerProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.GridItemToDrop = null;
        this.BreaksStaff = {"ListType": "excludelist", "List": []};
        this.BlocksStaff = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!ZombieRomanHealerProps._cachedRtClass) {
            ZombieRomanHealerProps._cachedRtClass = RtClass.create("ZombieRomanHealerProps", ZombieWithActionsProps.getStaticClass());
            ZombieRomanHealerProps.registerReflection();
        }
        return ZombieRomanHealerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieRomanHealerProps.ClassDescriptor;
        this.BlocksStaff = StringRestrictionSet.ClassDescriptor;
        entityWeakRef = this.BlocksStaff;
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
        this.BreaksStaff = workItemNext;
        entityWeakRef = this.BreaksStaff;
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
        WeakRef.clear(this.GridItemToDrop);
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

    setPosition(newPosition) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.GridItemToDrop);
        result = resolvedEntityNext;
        workItem = this.GridItemToDrop;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Engine.invokeExecuteHelperVariant61Helper(workItem, newPosition);
                result = queryResultNext;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanHealerProps", 680);
        }
    }

}
