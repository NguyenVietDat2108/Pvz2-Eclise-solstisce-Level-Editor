/**
 * ZombieMechDiscoProps extends ZombieMechProps
 * Hierarchy: ZombieMechDiscoProps -> ZombieMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieMechDiscoProps extends ZombieMechProps {
    constructor() {
        super();
        this.DanceCountdown = null;
        this.DanceDuration = null;
        this.SummonDuration = null;
        this.SoundOnSummon = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieMechDiscoProps._cachedRtClass) {
            ZombieMechDiscoProps._cachedRtClass = RtClass.create("ZombieMechDiscoProps", ZombieMechProps.getStaticClass());
            ZombieMechDiscoProps.registerReflection();
        }
        return ZombieMechDiscoProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieMechDiscoProps.ClassDescriptor;
        if ((this.SoundOnSummon & 1) != 0) {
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
        this.classDescriptor = ZombieMechDiscoProps.ClassDescriptor;
        if ((this.SoundOnSummon & 1) != 0) {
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
        result = Memory.readInt64(ZombieMechDiscoProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechDiscoProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMechDiscoProps.staticDescriptorSecondary);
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
            ZombieMechDiscoProps.registerReflection();
            result = Memory.readInt64(ZombieMechDiscoProps.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombieMechDiscoProps", 656);
        }
    }

}
