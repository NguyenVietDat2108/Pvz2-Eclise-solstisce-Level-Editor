/**
 * ZombieZombossMechIceAgeProps extends ZombieZombossMechProps
 * Hierarchy: ZombieZombossMechIceAgeProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechIceAgeProps extends ZombieZombossMechProps {
    constructor() {
        super();
        this.RevealAction = null;
        this.CoverUpAction = null;
        this.IceCrustHealth = 1;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieZombossMechIceAgeProps.ClassDescriptor;
        WeakRef.clear(this.CoverUpAction);
        WeakRef.clear(this.RevealAction);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieZombossMechIceAgeProps.ClassDescriptor;
        WeakRef.clear(this.CoverUpAction);
        WeakRef.clear(this.RevealAction);
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMechIceAgeProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMechIceAgeProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMechIceAgeProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechIceAgeProps", workItem, ZombieZombossMechIceAgeProps.createInstance);
            ZombieZombossMechIceAgeProps.registerReflection();
            result = Memory.readInt64(ZombieZombossMechIceAgeProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechIceAgeProps", 784);
        }
    }

}
