/**
 * ZombieCarnieMonkeyProps extends ZombieChickenProps
 * Hierarchy: ZombieCarnieMonkeyProps -> ZombieChickenProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieMonkeyProps extends ZombieChickenProps {
    constructor() {
        super();
        this.PercentageChanceToDropCoin = 0.0;
        this.CoinType = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieCarnieMonkeyProps._cachedRtClass) {
            ZombieCarnieMonkeyProps._cachedRtClass = RtClass.create("ZombieCarnieMonkeyProps", ZombieChickenProps.getStaticClass());
            ZombieCarnieMonkeyProps.registerReflection();
        }
        return ZombieCarnieMonkeyProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieChickenProps.ClassDescriptor;
        if ((this.ElectrocutePAMName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieMonkeyProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieMonkeyProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieMonkeyProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieChickenProps", workItem, ZombieChickenProps.createInstance);
            ZombieCarnieMonkeyProps.registerReflection();
            result = Memory.readInt64(ZombieCarnieMonkeyProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenProps", 600);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMonkeyProps", 608);
        }
    }

}
