/**
 * ZombieCakeTankProps extends ZombieGeneralProps
 * Hierarchy: ZombieCakeTankProps -> ZombieGeneralProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCakeTankProps extends ZombieGeneralProps {
    constructor() {
        super();
        this.CustomDamageSteps = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0;
        this.classDescriptor = ZombieCakeTankProps.ClassDescriptor;
        entityWeakRefNext = this.CustomDamageSteps;
        if (entityWeakRefNext != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 16;
                } while (entityWeakRefNext != entityWeakRef);
                result = this.CustomDamageSteps;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandleSecondary = entityWeakRefNext;
            Memory.release(result);
        }
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRefNext = this.cachedHandle;
            if (entityWeakRefNext != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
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
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0;
        this.classDescriptor = ZombieCakeTankProps.ClassDescriptor;
        entityWeakRefNext = this.CustomDamageSteps;
        if (entityWeakRefNext != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 16;
                } while (entityWeakRefNext != entityWeakRef);
                result = this.CustomDamageSteps;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandleSecondary = entityWeakRefNext;
            Memory.release(result);
        }
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRefNext = this.cachedHandle;
            if (entityWeakRefNext != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralCollide", 608);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCakeTankProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCakeTankProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCakeTankProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieCakeTankProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCakeTankProps", workItem, ZombieCakeTankProps.createInstance);
            ZombieCakeTankProps.registerReflectionVariant2();
            result = Memory.readInt64(ZombieCakeTankProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneralDamageStep", 16);
        }
    }

}
