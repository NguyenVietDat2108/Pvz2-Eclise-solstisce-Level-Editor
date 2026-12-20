/**
 * ZombieZcorpRacerZombie extends ZombieImp
 * Hierarchy: ZombieZcorpRacerZombie -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZcorpRacerZombie extends ZombieImp {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieZcorpRacerZombie._cachedRtClass) {
            ZombieZcorpRacerZombie._cachedRtClass = RtClass.create("ZombieZcorpRacerZombie", ZombieImp.getStaticClass());
            ZombieZcorpRacerZombie.registerReflection();
        }
        return ZombieZcorpRacerZombie._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    canBeBlownByWind(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, rtClassNext = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItemNext = target;
        if (workItemNext != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                queryResult = target.getDefaultPropertySheet();
                workItemAlt = (((Memory.readUint8(queryResult)) & 1) == 0) ? ((Memory.readUint8(queryResult)) >> 1) : Memory.readInt64(queryResult, 8);
                result = queryResult;
                workItem = Memory.readUint8(queryResult);
                if (workItemAlt == 6) {
                    queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), "blover", 6);
                    result = queryResultNext;
                    if (result == 0) {
                        queryResultAlt = Zombie.isDead(this);
                        result = queryResultAlt;
                        if ((result & 1) != 0) {
                            queryResultAux = Engine.executeHelperVariant101(this);
                            result = queryResultAux;
                            if (result != 1) {
                                queryResultExtra = Engine.executeHelperVariant101(this);
                                result = queryResultExtra;
                                if (result == 16) {
                                    rtClassNext = ZombieTosserSubSystem.getStaticClass();
                                    queryResultFifth = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
                                    ZombieZcorpRacerZombie.processImpLogic(queryResultFifth, this);
                                    return this.enterState("ZS_I_HitHead");
                                }
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_ASH";
    }

    isImpClass() {
        return 0;
    }

    static processImpLogic(zombie, target) {
        let result = 0;
        let queryResult = ZombieZcorpRacerZombie.processImpLogicSecondary(zombie);
        result = queryResult;
        if (result != 0) {
            Engine.executeHelperVariant102(target, Memory.readUint8(result, 161));
            Zombie.removeCondition(target, "stun");
            Zombie.removeCondition(target, "tossed");
            Zombie.refreshRowAttachment(target, 0);
            return ZombieZcorpRacerZombie.processImpLogicTertiary(zombie, target);
        }
        return result;
    }

    static processImpLogicSecondary(zombie, target) {
        let isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = zombie;
        if (workItemNext.positionX != workItem) {
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = 14933078535860113213;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAlt) + 64), entityWeakRef);
                if ((isMatch & 1) != 0) {
                    workItemNext = Memory.readInt64(zombie, 16) + workItemAlt;
                    WeakRef.clear(entityWeakRef);
                    return workItemNext;
                }
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 168;
                workItemAux = workItemAux + 1;
            } while ((((zombie.positionX - workItem) >> 3) * workItemExtra) > workItemAux);
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processImpLogicTertiary(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, targetX = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        workItemAlt = Memory.readInt64(zombie, 16);
        if (zombie.positionX != workItemAlt) {
            workItemAux = 0;
            workItemExtra = 0;
            entityWeakRef = 14933078535860113213;
            do {
                isMatch = WeakRef.areEqual(((workItemAlt + workItemAux) + 64), entityWeakRefNext);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemAlt = Memory.readInt64(zombie, 16);
                    workItemAux = workItemAux + 168;
                    workItemExtra = workItemExtra + 1;
                    if ((((zombie.positionX - workItemAlt) >> 3) * entityWeakRef) > workItemExtra) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        return queryResult;
                    }
                }
            } while (shouldJumpFirst);
            workItem = workItemAux;
            workItemAux = Memory.readInt64(zombie, 16) + workItemAux;
            entityWeakRef = (Memory.readInt64(zombie, 16) + workItem) + 168;
            targetX = zombie.positionX;
            if ((workItemAux + 168) != targetX) {
                do {
                    ZombieZcorpRacerZombie.processImpLogicSixth(workItemAux, (workItemAux + 168));
                    workItemNext = workItemAux;
                    workItemAux = workItemAux + 168;
                    workItemExtra = workItemNext + 168;
                } while (workItemExtra != targetX);
                workItemAux = workItemExtra;
                entityWeakRef = zombie.positionX;
                if (entityWeakRef == workItemAux) {
                    Memory.writeInt64(zombie, 24, workItemAux);
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    return queryResult;
                }
            }
            do {
                workItemExtra = entityWeakRef - 168;
                if (((Memory.readUint8(entityWeakRef - 88)) & 1) != 0) {
                    Memory.release(Memory.readInt64(entityWeakRef - 72));
                }
                WeakRef.clear(entityWeakRef - 96);
                WeakRef.clear(entityWeakRef - 104);
                entityWeakRef = workItemExtra;
            } while (workItemAux != entityWeakRef);
            Memory.writeInt64(zombie, 24, workItemAux);
        }
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processImpLogicSixth(zombie, target) {
        let workItem = 0;
        Memory.writeInt64(zombie, Memory.readInt64(target));
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 8));
        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeInt64(zombie, 32, target.positionZ);
        Memory.writeInt64(zombie, 40, target.gridCol);
        Memory.writeInt64(zombie, 48, target.prevPositionX);
        Memory.writeInt32(zombie, 56, (target.velocityX));
        WeakRef.assign((zombie + 64), (target + 64));
        WeakRef.assign((zombie + 72), (target + 72));
        workItem = zombie + 80;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(zombie.facingDirection, 0);
            Memory.writeInt64(zombie, 88, 0);
        }
        Engine.executeHelperVariant11(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64((target + 80) + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target + 80));
        Memory.writeInt64((target + 80) + 8, 0);
        Memory.writeInt64((target + 80) + 16, 0);
        Memory.writeInt64((target + 80), 0);
        Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
        Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
        Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
        Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
        return zombie;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZcorpRacerZombie.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZcorpRacerZombie.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZcorpRacerZombie.staticDescriptorSecondary);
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
            ZombieZcorpRacerZombie.registerReflection();
            result = Memory.readInt64(ZombieZcorpRacerZombie.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombieZcorpRacerZombie", 1112);
        }
    }

}
