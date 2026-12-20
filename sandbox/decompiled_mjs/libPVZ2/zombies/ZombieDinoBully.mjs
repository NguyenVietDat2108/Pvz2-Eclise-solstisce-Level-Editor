/**
 * ZombieDinoBully extends ZombieDinoBasic
 * Hierarchy: ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieDinoBully extends ZombieDinoBasic {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieDinoBully._cachedRtClass) {
            ZombieDinoBully._cachedRtClass = RtClass.create("ZombieDinoBully", ZombieDinoBasic.getStaticClass());
            ZombieDinoBully.registerReflection();
        }
        return ZombieDinoBully._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieDinoBasic.ClassDescriptor;
        this.secondaryInterface = ZombieDinoBasic.ClassDescriptor + 1728;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onPterodactylDrop);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onPterodactylGrab);
        super.destroy();
        return Memory.release(this);
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieDinoBully.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDinoBully.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieDinoBully.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDinoBasic", workItem, ZombieDinoBasic.createInstance);
            ZombieDinoBully.registerReflection();
            result = Memory.readInt64(ZombieDinoBully.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBasic", 1280);
        }
        StateMachineTableBuilder.registerClassStates(ZombieDinoBasic.getStaticClass(), [
            { stateId: 16, name: "ZDBS_Dropping", onEnter: "enterStateDropping", onUpdate: "updateStateDropping", onExit: "exitStateDropping" },
            { stateId: 17, name: "ZDBS_GrabbedIdle", onEnter: "enterStateGrabbedIdle", onUpdate: "updateStateGrabbedIdle", onExit: "exitStateGrabbedIdle" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBully", 1280);
        }
    }

}
