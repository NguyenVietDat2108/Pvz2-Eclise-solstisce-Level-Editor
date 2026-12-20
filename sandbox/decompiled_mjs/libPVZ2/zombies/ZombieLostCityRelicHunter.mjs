/**
 * ZombieLostCityRelicHunter extends ZombieSwashbuckler
 * Hierarchy: ZombieLostCityRelicHunter -> ZombieSwashbuckler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityRelicHunter extends ZombieSwashbuckler {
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

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieLostCityRelicHunter.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieLostCityRelicHunter.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieLostCityRelicHunter.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2568, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieSwashbuckler", rtClassAlt, ZombieSwashbuckler.createInstance);
                ZombieLostCityRelicHunter.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 2568);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieLostCityRelicHunter", workItem, ZombieLostCityRelicHunter.createInstance);
            ZombieLostCityRelicHunter.registerReflection();
            result = Memory.readInt64(ZombieLostCityRelicHunter.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityRelicHunter", 1112);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSwashbuckler", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieLostCityRelicHunter.getStaticClass(), [
            { stateId: 16, name: "ZS_SB_Intro", onEnter: "enterStateIntro", onUpdate: "updateStateIntro", onExit: "exitStateIntro" },
            { stateId: 17, name: "ZS_SB_SwingSucceed", onEnter: "enterStateSwingSucceed", onUpdate: "updateStateSwingSucceed", onExit: "exitStateSwingSucceed" },
            { stateId: 18, name: "ZS_SB_SwingFail", onEnter: "enterStateSwingFail", onUpdate: "updateStateSwingFail", onExit: "exitStateSwingFail" },
        ]);
    }

}
