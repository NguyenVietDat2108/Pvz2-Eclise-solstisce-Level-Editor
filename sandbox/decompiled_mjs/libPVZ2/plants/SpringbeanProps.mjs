/**
 * SpringbeanProps extends PlantPropertySheet
 * Hierarchy: SpringbeanProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpringbeanProps extends PlantPropertySheet {
    constructor() {
        super();
        this.KnockbackTime = 1.0;
        this.KnockbackHeight = 50.0;
        this.KnockbackOffset = 96.0;
        this.AttackRecoveryTime = 1.1;
        this.RectZombieProximity = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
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
        result = Memory.readInt64(SpringbeanProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpringbeanProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpringbeanProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpringbeanProps", workItem, SpringbeanProps.createInstance);
            SpringbeanProps.registerReflection();
            result = Memory.readInt64(SpringbeanProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpringbeanProps", 488);
        }
    }

}
