/**
 * ZombieModernSuperfanImp extends ZombieImp
 * Hierarchy: ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieModernSuperfanImp extends ZombieImp {
    constructor() {
        super();
        this.selectedTriggerColumn = null;
    }

    getRtClass() {
        if (!ZombieModernSuperfanImp._cachedRtClass) {
            ZombieModernSuperfanImp._cachedRtClass = RtClass.create("ZombieModernSuperfanImp", ZombieImp.getStaticClass());
            ZombieModernSuperfanImp.registerReflection();
        }
        return ZombieModernSuperfanImp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        super.onSpawned();
        let props = this.getProps();
        let workItem = ((props.MaxTriggerColumn) + 1) - (props.MinTriggerColumn);
        let queryResult = RandomGenerator.cRand();
        let computedMetric = queryResult - ((queryResult / workItem) * workItem);
        this.selectedTriggerColumn = (props.MinTriggerColumn) + computedMetric;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 680, 0);
        return animRig;
    }

    updateStateWalk() {
        let queryResult = 0;
        if (this.selectedTriggerColumn >= (Math.floor((this.positionX + -200.0) * 0.015625))) {
            if ((this.teamFlags & BitUtils.bitMask(1)) != 0) {
                queryResult = Zombie.isDyingOrDead(this);
                if ((queryResult & 1) == 0) return this.enterState("ZMSIZS_CheerForTheEnd");
            }
        }
        return super.updateStateWalk();
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let workItemFifth = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        workItemAlt = this;
        workItemAux = options;
        workItemExtra = eventName;
        stepGuard: {
            if ((queryResult & 1) == 0) {
                if ((this.teamFlags & BitUtils.bitMask(1)) != 0) {
                    workItemFifth = (((Memory.readUint8(eventName)) & 1) == 0) ? ((Memory.readUint8(eventName)) >> 1) : Memory.readInt64(eventName, 8);
                    workItem = Memory.readUint8(eventName);
                    workItemNext = workItemFifth;
                    if (workItemNext != 6) {
                        if (workItemNext != 4) {
                            queryResultNext = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                            return queryResultNext;
                        }
                        if ((Memory.readInt32((((workItem) & 1) != 0) ? Memory.readInt64(eventName, 16) : (eventName + 1))) != StringUtils.packAscii("land")) {
                            queryResultNext = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                            return queryResultNext;
                        }
                        workItemSixth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        workItem = Memory.readUint8(context);
                        if (workItemSixth == 10) {
                        queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                        if (queryResultAlt == 0) break stepGuard;
                        }
                        queryResultNext = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                        return queryResultNext;
                    }
                    queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(eventName, 16) : (eventName + 1)), "eplode", 6);
                    if (queryResultAux == 0) {
                        workItemSixth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        workItem = Memory.readUint8(context);
                        if (workItemSixth == 10) {
                            queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                            if (queryResultAlt == 0) break stepGuard;
                        }
                    }
                }
            }
            queryResultNext = super.onPopAnimEvent(eventName, context, options, eventNameNext);
            return queryResultNext;
        }
        let props = this.getProps();
        localData = 0;
        Memory.fill((localData + 24), 0, 100);
        Zombie.refreshRowAttachment(this, 1);
        this.onBeachFishermanHook(0);
        Zombie.setInvulnerableDuringIntro(this, 1);
        this.onBeachFishermanHookSecondary(1);
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 32, (Math.floor((this.positionX + -200.0) * 0.015625)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
        if (this != context) {
            do {
                rtClass = PlantGroup.getStaticClass();
                isMatch = (Memory.readInt64(workItemAlt)).isInstanceOf(rtClass);
                (((isMatch & 1) != 0) ? Memory.readInt64(workItemAlt) : 0).takeDamage(localData);
                workItemAlt = workItemAlt + 8;
            } while (context != workItemAlt);
        }
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
        }
        if (workItemAlt != 0) {
            workItem = localDataFifth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localDataExtra;
            } else {
                result = workItemAlt;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result == 0) return result;
        let queryResultExtra = Memory.release(result);
        return queryResultExtra;
    }

    exitStateActionIdle(stateContext) {
        let animRig = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = stateContext;
        if (result.positionX > ((result.selectedTriggerColumn << 6) + 232)) {
            super.exitStateActionIdle((workItem) & 1);
            animRig = Zombie.getAnimRig(this);
            Memory.writeUint8(animRig, 680, 1);
            result = animRig;
        }
        return result;
    }

    updateStateImpHitHead(stateContext) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(stateContext)) & 1) == 0) ? ((Memory.readUint8(stateContext)) >> 1) : Memory.readInt64(stateContext, 8);
        workItem = stateContext;
        workItemNext = Memory.readUint8(stateContext);
        if (workItemAlt == 5) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "land2", 5);
            if (queryResult == 0) {
                queryResultNext = Zombie.isDyingOrDead(this);
                if ((queryResultNext & 1) == 0) {
                    Zombie.setInvulnerableDuringIntro(this, 0);
                    return this.requestWalkState();
                }
            }
        }
        return this.processModernSuperfanImpLogicSecondary();
    }

    enterStateCheerForTheEnd() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCheerForTheEndAnimStopped");
        ZombieModernSuperfanImp.processModernSuperfanImpLogic(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateCheerForTheEnd() {
        return;
    }

    exitStateCheerForTheEnd() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieModernSuperfanImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieModernSuperfanImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieModernSuperfanImp.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieImp", workItem, ZombieImp.createInstance);
            ZombieModernSuperfanImp.registerReflection();
            result = Memory.readInt64(ZombieModernSuperfanImp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImp", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadImp.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernSuperfanImpProps", 584);
        }
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernSuperfanImp", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadSuperfan.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
            { stateId: 21, name: "ZMSIZS_CheerForTheEnd", onEnter: "enterStateCheerForTheEnd", onUpdate: "updateStateCheerForTheEnd", onExit: "exitStateCheerForTheEnd" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieModernSuperfanImpProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processModernSuperfanImpLogic(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    processModernSuperfanImpLogicSecondary() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            localDataFifth = 0;
            Memory.fill((localDataFifth + 24), 0, 100);
            Zombie.setInvulnerableDuringIntro(this, 0);
            this.takeSplashDamage(localDataFifth);
            if (this != 0) {
                workItem = localDataExtra;
                if (workItem != this) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (this != workItem);
                    result = localDataAux;
                } else {
                    result = this;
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
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    static onBeachFishermanHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static onBeachFishermanHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

}
