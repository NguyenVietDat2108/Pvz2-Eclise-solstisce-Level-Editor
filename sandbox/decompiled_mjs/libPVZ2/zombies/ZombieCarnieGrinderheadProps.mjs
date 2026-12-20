/**
 * ZombieCarnieGrinderheadProps extends ZombiePropertySheet
 * Hierarchy: ZombieCarnieGrinderheadProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieGrinderheadProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.MonkeyAudioFrequency = 0.0;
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
        result = Memory.readInt64(ZombieCarnieGrinderheadProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieGrinderheadProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieGrinderheadProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieGrinderheadProps", workItem, ZombieCarnieGrinderheadProps.createInstance);
            ZombieCarnieGrinderheadProps.registerReflection();
            result = Memory.readInt64(ZombieCarnieGrinderheadProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieGrinderheadProps", 576);
        }
    }

}
