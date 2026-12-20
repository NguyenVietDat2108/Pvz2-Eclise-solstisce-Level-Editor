/**
 * ArmamintPeashooterProps extends PlantPropertySheet
 * Hierarchy: ArmamintPeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ArmamintPeashooterProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.NumberOfShots = 5;
        this.NumberOfPlantFoodShots = 5;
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ArmamintPeashooterProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ArmamintPeashooterProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ArmamintPeashooterProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ArmamintPeashooterProps", workItem, ArmamintPeashooterProps.createInstance);
            ArmamintPeashooterProps.registerReflection();
            result = Memory.readInt64(ArmamintPeashooterProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArmamintPeashooterProps", 472);
        }
    }

}
