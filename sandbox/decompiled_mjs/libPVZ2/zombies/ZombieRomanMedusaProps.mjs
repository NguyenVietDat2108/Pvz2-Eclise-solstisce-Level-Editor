/**
 * ZombieRomanMedusaProps extends ZombieIceAgeTroglobiteProps
 * Hierarchy: ZombieRomanMedusaProps -> ZombieIceAgeTroglobiteProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanMedusaProps extends ZombieIceAgeTroglobiteProps {
    constructor() {
        super();
        this.PetrifiedZombieHealthMultiplier = 1.5;
        this.PetrifiedZombieType = "zombie_statue";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        return this.processZombieIceAgeTroglobiteProps();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieRomanMedusaProps.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.IceBlockChillsZombie);
        }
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
        this.classDescriptor = ZombieRomanMedusaProps.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.IceBlockChillsZombie);
        }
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

    static processZombieIceAgeTroglobiteProps() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanMedusaProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3496, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieIceAgeTroglobiteProps", rtClassAlt, ZombieRomanMedusaProps.staticDescriptorTertiary);
                ZombieRomanMedusaProps.registerReflectionFields();
                workItem = Memory.readInt64(workItemAux, 3496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRomanMedusaProps", workItem, ZombieRomanMedusaProps.staticDescriptorFourth);
            ZombieRomanMedusaProps.registerReflectionFieldsSecondary();
            result = Memory.readInt64(ZombieRomanMedusaProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFieldsSecondary() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanMedusaProps", 680);
        }
    }

}
