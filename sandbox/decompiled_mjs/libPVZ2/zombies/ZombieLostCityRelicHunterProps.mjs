/**
 * ZombieLostCityRelicHunterProps extends ZombieSwashbucklerProps
 * Hierarchy: ZombieLostCityRelicHunterProps -> ZombieSwashbucklerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityRelicHunterProps extends ZombieSwashbucklerProps {
    constructor() {
        super();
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
        result = Memory.readInt64(ZombieLostCityRelicHunterProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieLostCityRelicHunterProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieLostCityRelicHunterProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2560, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieSwashbucklerProps", rtClassAlt, ZombieSwashbucklerProps.createInstance);
                ZombieLostCityRelicHunterProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 2560);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieLostCityRelicHunterProps", workItem, ZombieLostCityRelicHunterProps.createInstance);
            ZombieLostCityRelicHunterProps.registerReflection();
            result = Memory.readInt64(ZombieLostCityRelicHunterProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityRelicHunterProps", 576);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSwashbucklerProps", 576);
        }
    }

}
