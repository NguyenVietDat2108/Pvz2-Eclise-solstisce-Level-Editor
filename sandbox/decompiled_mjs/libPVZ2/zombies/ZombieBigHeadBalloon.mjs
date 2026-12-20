/**
 * ZombieBigHeadBalloon extends ZombieModernBalloon
 * Hierarchy: ZombieBigHeadBalloon -> ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBigHeadBalloon extends ZombieModernBalloon {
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
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_ASH";
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBigHeadBalloon.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBigHeadBalloon.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBigHeadBalloon.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 264, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieModernBalloon", rtClassAlt, ZombieModernBalloon.createInstance);
                ZombieBigHeadBalloon.registerReflectionVariant2();
                workItem = workItemAux.gridCellX;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBigHeadBalloon", workItem, ZombieBigHeadBalloon.createInstance);
            ZombieBigHeadBalloon.registerReflection();
            result = Memory.readInt64(ZombieBigHeadBalloon.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBigHeadBalloon", 1096);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernBalloon", 1096);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadBalloon.getStaticClass(), [
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyingUp", onUpdate: "updateStateFlyingUp", onExit: "exitStateFlyingUp" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateFlyingOver", onUpdate: "updateStateFlyingOver", onExit: "exitStateFlyingOver" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStateFlyingDown", onUpdate: "updateStateFlyingDown", onExit: "exitStateFlyingDown" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStatePop", onUpdate: "updateStatePop", onExit: "exitStatePop" },
        ]);
    }

}
