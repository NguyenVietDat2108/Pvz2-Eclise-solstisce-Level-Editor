/**
 * ZombieBullRiderProps extends ZombiePropertySheet
 * Hierarchy: ZombieBullRiderProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieBullRiderProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.LaunchDistance = 200.0;
        this.LaunchHeight = 200.0;
        this.LaunchAirTime = 1.5;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBullRiderProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBullRiderProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBullRiderProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBullRiderProps", workItem, ZombieBullRiderProps.createInstance);
            ZombieBullRiderProps.registerReflection();
            result = Memory.readInt64(ZombieBullRiderProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullRiderProps", 576);
        }
    }

}
