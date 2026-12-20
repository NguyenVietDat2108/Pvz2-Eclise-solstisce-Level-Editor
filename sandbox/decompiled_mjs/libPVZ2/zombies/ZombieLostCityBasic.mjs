/**
 * ZombieLostCityBasic extends ZombieBasic
 * Hierarchy: ZombieLostCityBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityBasic extends ZombieBasic {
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

    enterStateTent() {
        return;
    }

    updateStateTent() {
        return;
    }

    exitStateTent() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieLostCityBasic.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieLostCityBasic.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieLostCityBasic.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieLostCityBasic", workItem, ZombieLostCityBasic.createInstance);
            ZombieLostCityBasic.registerReflection();
            result = Memory.readInt64(ZombieLostCityBasic.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityBasic", 1104);
        }
        StateMachineTableBuilder.registerClassStates(GridItemTent.getStaticClass(), [
            { stateId: 16, name: "ZS_LCB_Tent", onEnter: "enterStateTent", onUpdate: "updateStateTent", onExit: "exitStateTent" },
        ]);
    }

}
