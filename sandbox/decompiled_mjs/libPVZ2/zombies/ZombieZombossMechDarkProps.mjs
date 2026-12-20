/**
 * ZombieZombossMechDarkProps extends ZombieZombossMechProps
 * Hierarchy: ZombieZombossMechDarkProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechDarkProps extends ZombieZombossMechProps {
    constructor() {
        super();
        this.MagnetStunDuration = 3.0;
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
        result = Memory.readInt64(ZombieZombossMechDarkProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMechDarkProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMechDarkProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechDarkProps", workItem, ZombieZombossMechDarkProps.createInstance);
            ZombieZombossMechDarkProps.registerReflection();
            result = Memory.readInt64(ZombieZombossMechDarkProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechDarkProps", 0);
        }
    }

}
