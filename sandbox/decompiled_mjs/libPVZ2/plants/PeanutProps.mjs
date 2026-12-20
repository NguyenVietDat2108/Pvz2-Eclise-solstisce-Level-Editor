/**
 * PeanutProps extends PeashooterProps
 * Hierarchy: PeanutProps -> PeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PeanutProps extends PeashooterProps {
    constructor() {
        super();
        this.PlantFoodShieldHitpoints = 0.0;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeashooterProps", 456);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PeanutProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PeanutProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PeanutProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 456, rtClassNext);
                rtClassAlt = PlantPropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("PeashooterProps", rtClassAlt, PeashooterProps.createInstance);
                PeanutProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 456);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PeanutProps", workItem, PeanutProps.createInstance);
            PeanutProps.registerReflectionVariant2();
            result = Memory.readInt64(PeanutProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeanutProps", 464);
        }
    }

}
