/**
 * ZombieHeroProps extends ZombiePropertySheet
 * Hierarchy: ZombieHeroProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieHeroProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.HeroBehavior = "none";
        this.HeroBehaviorProps = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieHeroProps.ClassDescriptor;
        WeakRef.clear(this.HeroBehaviorProps);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieHeroProps.ClassDescriptor;
        WeakRef.clear(this.HeroBehaviorProps);
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieHeroProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieHeroProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieHeroProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieHeroProps", workItem, ZombieHeroProps.createInstance);
            ZombieHeroProps.registerReflection();
            result = Memory.readInt64(ZombieHeroProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHeroBehavior", 576);
        }
    }

}
