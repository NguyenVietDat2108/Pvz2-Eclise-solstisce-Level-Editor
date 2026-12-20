/**
 * CoconutCannonProps extends PlantPropertySheet
 * Hierarchy: CoconutCannonProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CoconutCannonProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MinimumSpeedScaleWhilePushing = 0.3;
        this.NumPushedZombiesForMinSpeed = 5;
        this.ExplodeAtXPosition = 750.0;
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
        result = Memory.readInt64(CoconutCannonProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(CoconutCannonProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(CoconutCannonProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "CoconutCannonProps", workItem, CoconutCannonProps.createInstance);
            CoconutCannonProps.registerReflection();
            result = Memory.readInt64(CoconutCannonProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CoconutCannonProps", 464);
        }
    }

}
