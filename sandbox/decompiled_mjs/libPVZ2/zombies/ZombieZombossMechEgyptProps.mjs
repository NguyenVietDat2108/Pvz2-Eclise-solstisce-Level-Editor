/**
 * ZombieZombossMechEgyptProps extends ZombieZombossMechProps
 * Hierarchy: ZombieZombossMechEgyptProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechEgyptProps extends ZombieZombossMechProps {
    constructor() {
        super();
        this.NumRocketGravestones = 2;
        this.BoneProjectileType = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieZombossMechEgyptProps.ClassDescriptor;
        WeakRef.clear(this.BoneProjectileType);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieZombossMechEgyptProps.ClassDescriptor;
        WeakRef.clear(this.BoneProjectileType);
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMechEgyptProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMechEgyptProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMechEgyptProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechEgyptProps", workItem, ZombieZombossMechEgyptProps.createInstance);
            ZombieZombossMechEgyptProps.registerReflection();
            result = Memory.readInt64(ZombieZombossMechEgyptProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechEgyptProps", 776);
        }
    }

}
