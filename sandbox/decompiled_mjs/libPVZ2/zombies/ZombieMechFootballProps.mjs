/**
 * ZombieMechFootballProps extends ZombieMechProps
 * Hierarchy: ZombieMechFootballProps -> ZombieMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieMechFootballProps extends ZombieMechProps {
    constructor() {
        super();
        this.SoundOnPush = "";
        this.PushDamageToZombies = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieMechFootballProps._cachedRtClass) {
            ZombieMechFootballProps._cachedRtClass = RtClass.create("ZombieMechFootballProps", ZombieMechProps.getStaticClass());
            ZombieMechFootballProps.registerReflection();
        }
        return ZombieMechFootballProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieMechFootballProps.ClassDescriptor;
        if ((this.SoundOnPush & 1) != 0) {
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
        this.classDescriptor = ZombieMechFootballProps.ClassDescriptor;
        if ((this.SoundOnPush & 1) != 0) {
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
        result = Memory.readInt64(ZombieMechFootballProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechFootballProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMechFootballProps.staticDescriptorSecondary);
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
            ZombieMechFootballProps.registerReflection();
            result = Memory.readInt64(ZombieMechFootballProps.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombieMechFootballProps", 656);
        }
    }

}
