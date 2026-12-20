/**
 * ZombieEightiesGargantuarProps extends ZombieGargantuarProps
 * Hierarchy: ZombieEightiesGargantuarProps -> ZombieGargantuarProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesGargantuarProps extends ZombieGargantuarProps {
    constructor() {
        super();
        this.JamStyle = "";
        this.ArbitrarySmashDelay = 0.0;
        this.ArbitrarySmashDelayVariance = 0.0;
        this.ShockWaveSpawnOffset = {"x": 0.0, "y": 0.0};
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieEightiesGargantuarProps._cachedRtClass) {
            ZombieEightiesGargantuarProps._cachedRtClass = RtClass.create("ZombieEightiesGargantuarProps", ZombieGargantuarProps.getStaticClass());
            ZombieEightiesGargantuarProps.registerReflection();
        }
        return ZombieEightiesGargantuarProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieEightiesGargantuarProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieEightiesGargantuarProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesGargantuarProps", 744);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieEightiesGargantuarProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieEightiesGargantuarProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieEightiesGargantuarProps.staticDescriptorSecondary);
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
            ZombieEightiesGargantuarProps.registerReflectionVariant2();
            result = Memory.readInt64(ZombieEightiesGargantuarProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarProjectilePair", 32);
        }
    }

}
