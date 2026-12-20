/**
 * ZombieBullVeteranProps extends ZombieBullProps
 * Hierarchy: ZombieBullVeteranProps -> ZombieBullProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBullVeteranProps extends ZombieBullProps {
    constructor() {
        super();
        this.BullRunAgainDelay = 0.0;
        this.BullRammingDamage = 0.0;
    }

    getRtClass() {
        if (!ZombieBullVeteranProps._cachedRtClass) {
            ZombieBullVeteranProps._cachedRtClass = RtClass.create("ZombieBullVeteranProps", ZombieBullProps.getStaticClass());
            ZombieBullVeteranProps.registerReflection();
        }
        return ZombieBullVeteranProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBullVeteranProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBullVeteranProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBullVeteranProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBullProps", workItem, ZombieBullProps.createInstance);
            ZombieBullVeteranProps.registerReflection();
            result = Memory.readInt64(ZombieBullVeteranProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullProps", 592);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullVeteranProps", 600);
        }
    }

}
