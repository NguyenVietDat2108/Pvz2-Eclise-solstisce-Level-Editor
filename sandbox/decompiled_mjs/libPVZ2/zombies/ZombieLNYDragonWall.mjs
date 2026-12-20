/**
 * ZombieLNYDragonWall extends ZombieCamel
 * Hierarchy: ZombieLNYDragonWall -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieLNYDragonWall extends ZombieCamel {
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

    handleVirtualCamelSegment(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeUint8(outResult, 38);
        Memory.writeUint8(outResult, 19, 116);
        Memory.writeUint16(outResult, 17, 28261);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("lunar_camel_segment"));
        Memory.writeUint8(outResult, 20, 0);
        return;
    }

    handleVirtualCamelLogicSecondary(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("luna"));
        Memory.writeUint16(outResult, 5, 114);
        return;
    }

    handleVirtualCamelLogicTertiary(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("luna"));
        Memory.writeUint16(outResult, 5, 114);
        return;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelSegmentType", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCamel.getStaticClass(), [
            { stateId: 16, name: "ZS_C_CamelIdle", onEnter: "enterStateCamelIdle", onUpdate: "updateStateCamelIdle", onExit: "exitStateCamelIdle" },
            { stateId: 17, name: "ZS_C_Surprised", onEnter: "enterStateSurprised", onUpdate: "updateStateSurprised", onExit: "exitStateSurprised" },
        ]);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieLNYDragonWall.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieLNYDragonWall.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieLNYDragonWall.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1656, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieCamel", rtClassAlt, ZombieCamel.createInstance);
                ZombieLNYDragonWall.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1656);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieLNYDragonWall", workItem, ZombieLNYDragonWall.createInstance);
            ZombieLNYDragonWall.registerReflectionVariant2();
            result = Memory.readInt64(ZombieLNYDragonWall.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLNYDragonWall", 1112);
        }
    }

}
