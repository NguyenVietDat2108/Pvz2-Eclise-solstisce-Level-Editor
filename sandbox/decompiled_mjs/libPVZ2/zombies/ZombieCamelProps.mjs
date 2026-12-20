/**
 * ZombieCamelProps extends ZombiePropertySheet
 * Hierarchy: ZombieCamelProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCamelProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.CamelSegmentOffset = 60;
        this.CamelSegmentTooCloseBuffer = 2;
        this.CamelSegmentTooFarBuffer = 6;
        this.WalkCycleOffset = -10;
        this.SpawnManyCamelSegmentAtPosition = 780;
        this.PropagateSignDestruction = false;
        this.OnlyHeadZombieEats = false;
        this.SurprisedTime = 300.0;
        this.DropArmOnSignDrop = false;
        this.SwitchToHeadCamelSign = false;
        this.SegmentZombieType = null;
        this.SegmentCount = 0;
    }

    getRtClass() {
        return this.processZombiePropertySheet();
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
        result = Memory.readInt64(ZombieCamelProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCamelProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCamelProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCamelProps", workItem, ZombieCamelProps.staticDescriptorTertiary);
            ZombieCamelProps.registerReflectionFields();
            result = Memory.readInt64(ZombieCamelProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelProps", 600);
        }
    }

}
