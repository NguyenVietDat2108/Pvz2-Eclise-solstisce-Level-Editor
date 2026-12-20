/**
 * ZombieBigHeadAllStar extends ZombieModernAllStar
 * Hierarchy: ZombieBigHeadAllStar -> ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBigHeadAllStar extends ZombieModernAllStar {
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
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("HOCK"));
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint16(allocatedBuffer, 32, 18515);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBigHeadAllStar.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBigHeadAllStar.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBigHeadAllStar.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 80, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieModernAllStar", rtClassAlt, ZombieModernAllStar.createInstance);
                ZombieBigHeadAllStar.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 80);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBigHeadAllStar", workItem, ZombieBigHeadAllStar.createInstance);
            ZombieBigHeadAllStar.registerReflection();
            result = Memory.readInt64(ZombieBigHeadAllStar.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBigHeadAllStar", 1096);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernAllStar", 1096);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadAllStar.getStaticClass(), [
            { stateId: 16, name: "ZMASZS_Running", onEnter: "enterStateRunning", onUpdate: "updateStateRunning", onExit: "exitStateRunning" },
            { stateId: 17, name: "ZMASZS_Tackling", onEnter: "enterStateTackling", onUpdate: "updateStateTackling", onExit: "exitStateTackling" },
            { stateId: 18, name: "ZMASZS_PuntTheImp", onEnter: "enterStatePuntTheImp", onUpdate: "updateStatePuntTheImp", onExit: "exitStatePuntTheImp" },
        ]);
    }

}
