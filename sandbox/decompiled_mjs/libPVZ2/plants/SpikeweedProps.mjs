/**
 * SpikeweedProps extends PlantPropertySheet
 * Hierarchy: SpikeweedProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpikeweedProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodDPS = 100;
        this.PFConveyorSpeed = 4.0;
        this.PFSpikeCooldown = 0.25;
        this.PFSpikeDamage = 40;
        this.PFSpikeOffset = {"x": 0.0, "y": 0.0};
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
        result = Memory.readInt64(SpikeweedProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpikeweedProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpikeweedProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpikeweedProps", workItem, SpikeweedProps.createInstance);
            SpikeweedProps.registerReflection();
            result = Memory.readInt64(SpikeweedProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpikeweedProps", 0);
        }
    }

}
