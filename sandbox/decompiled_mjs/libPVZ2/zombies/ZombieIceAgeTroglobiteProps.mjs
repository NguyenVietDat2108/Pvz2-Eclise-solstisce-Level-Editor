/**
 * ZombieIceAgeTroglobiteProps extends ZombieWithActionsProps
 * Hierarchy: ZombieIceAgeTroglobiteProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieIceAgeTroglobiteProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.ImpType = "iceage_imp";
        this.NumberOfIceblocksToSpawnWith = 1;
        this.ConditionToApply = "icecubed";
        this.IceBlockType = "zombietarget_iceblock";
        this.IceBlockChillsZombie = true;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieIceAgeTroglobiteProps._cachedRtClass) {
            ZombieIceAgeTroglobiteProps._cachedRtClass = RtClass.create("ZombieIceAgeTroglobiteProps", ZombieWithActionsProps.getStaticClass());
            ZombieIceAgeTroglobiteProps.registerReflection();
        }
        return ZombieIceAgeTroglobiteProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieIceAgeTroglobiteProps.ClassDescriptor;
        if ((this.ConditionToApply & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.ImpType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItem;
                Memory.release(result);
                return ZombiePropertySheet.prototype.destroy.call(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return ZombiePropertySheet.prototype.destroy.call(this);
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieIceAgeTroglobiteProps.ClassDescriptor;
        if ((this.ConditionToApply & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.ImpType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItem;
                Memory.release(result);
                ZombiePropertySheet.prototype.destroy.call(this);
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        ZombiePropertySheet.prototype.destroy.call(this);
        return Memory.release(this);
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeTroglobiteProps", 648);
        }
    }

}
