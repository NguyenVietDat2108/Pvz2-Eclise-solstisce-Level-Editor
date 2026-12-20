/**
 * ZombieZombossMechLostCityProps extends ZombieZombossMechProps
 * Hierarchy: ZombieZombossMechLostCityProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechLostCityProps extends ZombieZombossMechProps {
    constructor() {
        super();
        this.SpawnZombieAction = null;
        this.DropSandbagAction = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieZombossMechLostCityProps.ClassDescriptor;
        WeakRef.clear(this.DropSandbagAction);
        WeakRef.clear(this.SpawnZombieAction);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieZombossMechLostCityProps.ClassDescriptor;
        WeakRef.clear(this.DropSandbagAction);
        WeakRef.clear(this.SpawnZombieAction);
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMechLostCityProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMechLostCityProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMechLostCityProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechLostCityProps", workItem, ZombieZombossMechLostCityProps.createInstance);
            ZombieZombossMechLostCityProps.registerReflection();
            result = Memory.readInt64(ZombieZombossMechLostCityProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechLostCityProps", 776);
        }
    }

}
