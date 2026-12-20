/**
 * ZombieBullVeteran extends ZombieBull
 * Hierarchy: ZombieBullVeteran -> ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBullVeteran extends ZombieBull {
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

    updateStateWalk() {
        let queryResultNext = 0;
        let workItem = 0;
        let queryResult = this.getZombieBullVeteranProps();
        workItem = queryResult;
        if (Memory.readFloat32(workItem, 592) > 0.0) {
            queryResultNext = this.clearPendingAnimCallback();
            if (queryResultNext > Memory.readFloat32(workItem, 592)) {
                return this.enterState("ZS_BULL_Pawing");
            }
        }
        return super.updateStateWalk();
    }

    handleVirtualStateTransition(stateContext) {
        let queryResult = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        if (stateContext != 0) {
            queryResult = Zombie.hasSecondaryEatTarget(this);
            if ((queryResult & 1) == 0) {
                queryResultNext = this.getZombieBullVeteranProps();
                Memory.fill((localDataFifth + 24), 0, 100, localDataFifth);
                stateContext.takeDamage(localDataFifth);
                if (stateContext != 0) {
                    workItem = localDataExtra;
                    if (workItem != stateContext) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (stateContext != workItem);
                        result = localDataAux;
                    } else {
                        result = stateContext;
                    }
                    Memory.release(result);
                }
                result = localDataAlt;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataNext;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localData;
                if (result != 0) {
                    Memory.release(result);
                }
            }
        }
        let queryResultAlt = Zombie.isDyingOrDead(this);
        result = queryResultAlt;
        if ((result & 1) == 0) {
            queryResultAux = this.enterState("ZS_BULL_Rearing");
            result = queryResultAux;
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBull", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBull.getStaticClass(), [
            { stateId: 16, name: "ZS_BULL_Entering", onEnter: "enterStateEntering", onUpdate: "updateStateEntering", onExit: "exitStateEntering" },
            { stateId: 17, name: "ZS_BULL_Pawing", onEnter: "enterStatePawing", onUpdate: "updateStatePawing", onExit: "exitStatePawing" },
            { stateId: 18, name: "ZS_BULL_PreRun", onEnter: "enterStatePreRun", onUpdate: "updateStatePreRun", onExit: "exitStatePreRun" },
            { stateId: 19, name: "ZS_BULL_Running", onEnter: "enterStateRunning", onUpdate: "updateStateRunning", onExit: "exitStateRunning" },
            { stateId: 20, name: "ZS_BULL_Rearing", onEnter: "enterStateRearing", onUpdate: "updateStateRearing", onExit: "exitStateRearing" },
        ]);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBullVeteran.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBullVeteran.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBullVeteran.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3560, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBull", rtClassAlt, ZombieBull.createInstance);
                ZombieBullVeteran.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3560);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBullVeteran", workItem, ZombieBullVeteran.createInstance);
            ZombieBullVeteran.registerReflectionVariant2();
            result = Memory.readInt64(ZombieBullVeteran.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullVeteran", 1104);
        }
    }

    getZombieBullVeteranProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieBullVeteran.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBullVeteran.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBullVeteran.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBullVeteran.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBullProps", workItem, ZombieBullProps.createInstance);
            ZombieBullProps.registerReflection();
            result = Memory.readInt64(ZombieBullVeteran.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!ZombieBullVeteranProps._cachedRtClass) {
            ZombieBullVeteranProps._cachedRtClass = RtClass.create("ZombieBullVeteranProps", ZombieBull.getStaticClass());
            ZombieBullVeteranProps.registerReflection();
        }
        return ZombieBullVeteranProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBullVeteranProps", 600);
        }
    }

}
