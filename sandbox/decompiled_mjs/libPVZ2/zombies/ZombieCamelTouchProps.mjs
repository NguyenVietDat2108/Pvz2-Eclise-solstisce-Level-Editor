/**
 * ZombieCamelTouchProps extends ZombieCamelProps
 * Hierarchy: ZombieCamelTouchProps -> ZombieCamelProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCamelTouchProps extends ZombieCamelProps {
    constructor() {
        super();
        this.PostMatchStunChance = 0.0;
        this.PostMatchStunDuration = 1.0;
    }

    getRtClass() {
        if (!ZombieCamelTouchProps._cachedRtClass) {
            ZombieCamelTouchProps._cachedRtClass = RtClass.create("ZombieCamelTouchProps", ZombieCamelProps.getStaticClass());
            ZombieCamelTouchProps.registerReflection();
        }
        return ZombieCamelTouchProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static processZombiePropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCamelTouchProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCamelTouchProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCamelTouchProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCamelProps", workItem, ZombieCamelTouchProps.staticDescriptorTertiary);
            ZombieCamelTouchProps.registerReflectionFields();
            result = Memory.readInt64(ZombieCamelTouchProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelProps", 600);
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelTouchProps", 608);
        }
    }

}
