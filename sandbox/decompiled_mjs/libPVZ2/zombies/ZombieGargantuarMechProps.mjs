/**
 * ZombieGargantuarMechProps extends ZombieGargantuarProps
 * Hierarchy: ZombieGargantuarMechProps -> ZombieGargantuarProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieGargantuarMechProps extends ZombieGargantuarProps {
    constructor() {
        super();
        this.EyeLaserDelayBetweenShots = null;
        this.EyeLaserWarmUpTime = null;
        this.EyeLaserSweepTime = null;
        this.EyeLaserTotalDamage = null;
        this.EyeLaserMinDistance = null;
        this.EyeLaserMaxDistance = null;
        this.EyeLaserSweepLength = null;
        this.SoundOnDeactivate = "";
        this.SoundOnActivate = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieGargantuarMechProps._cachedRtClass) {
            ZombieGargantuarMechProps._cachedRtClass = RtClass.create("ZombieGargantuarMechProps", ZombieGargantuarProps.getStaticClass());
            ZombieGargantuarMechProps.registerReflection();
        }
        return ZombieGargantuarMechProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieGargantuarMechProps.ClassDescriptor;
        if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.SoundOnDeactivate & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieGargantuarMechProps.ClassDescriptor;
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
        result = Memory.readInt64(ZombieGargantuarMechProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGargantuarMechProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGargantuarMechProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGargantuarProps", workItem, ZombieGargantuarProps.createInstance);
            ZombieGargantuarMechProps.registerReflection();
            result = Memory.readInt64(ZombieGargantuarMechProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarProjectilePair", 32);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarMechProps", 784);
        }
    }

}
