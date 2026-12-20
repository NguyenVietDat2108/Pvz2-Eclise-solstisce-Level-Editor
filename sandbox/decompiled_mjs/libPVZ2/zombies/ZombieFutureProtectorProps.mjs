/**
 * ZombieFutureProtectorProps extends ZombieMechProps
 * Hierarchy: ZombieFutureProtectorProps -> ZombieMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieFutureProtectorProps extends ZombieMechProps {
    constructor() {
        super();
        this.ShieldActivationColumn = 15.0;
        this.ShieldSizeX = 3.0;
        this.ShieldSizeY = 3.0;
        this.ShieldHP = 1200.0;
        this.ShieldCount = 1;
        this.ShieldReactivationDelay = -1.0;
        this.ShieldDiesUponLossOfControl = true;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!ZombieFutureProtectorProps._cachedRtClass) {
            ZombieFutureProtectorProps._cachedRtClass = RtClass.create("ZombieFutureProtectorProps", ZombieMechProps.getStaticClass());
            ZombieFutureProtectorProps.registerReflection();
        }
        return ZombieFutureProtectorProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieFutureProtectorProps.ClassDescriptor;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.classDescriptor = ZombieMechProps.ClassDescriptor;
        if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.SoundOnDeactivate & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieFutureProtectorProps.ClassDescriptor;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.classDescriptor = ZombieMechProps.ClassDescriptor;
        if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.SoundOnDeactivate & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieFutureProtectorProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieFutureProtectorProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieFutureProtectorProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechProps", workItem, ZombieMechProps.createInstance);
            ZombieFutureProtectorProps.registerReflection();
            result = Memory.readInt64(ZombieFutureProtectorProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechProps", 624);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFutureProtectorProps", 696);
        }
    }

}
