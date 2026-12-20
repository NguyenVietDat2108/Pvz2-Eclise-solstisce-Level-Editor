/**
 * ZombieBigHeadBarrelRoller extends ZombiePirateBarrelPusher
 * Hierarchy: ZombieBigHeadBarrelRoller -> ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBigHeadBarrelRoller extends ZombiePirateBarrelPusher {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombiePirateBarrelPusher.ClassDescriptor;
        this.secondaryInterface = ZombiePirateBarrelPusher.ClassDescriptor + 1664;
        WeakRef.clear(this.myOldBarrel);
        WeakRef.clear(this.myBarrel);
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBigHeadBarrelRoller.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBigHeadBarrelRoller.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBigHeadBarrelRoller.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1008, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePirateBarrelPusher", rtClassAlt, ZombiePirateBarrelPusher.createInstance);
                ZombieBigHeadBarrelRoller.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1008);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBigHeadBarrelRoller", workItem, ZombieBigHeadBarrelRoller.createInstance);
            ZombieBigHeadBarrelRoller.registerReflection();
            result = Memory.readInt64(ZombieBigHeadBarrelRoller.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBigHeadBarrelRoller", 1112);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrelPusher", 1112);
        }
    }

}
