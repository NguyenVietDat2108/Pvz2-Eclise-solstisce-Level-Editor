/**
 * ZombieMechFootball extends ZombieMech
 * Hierarchy: ZombieMechFootball -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieMechFootball extends ZombieMech {
    constructor() {
        super();
        this.activeAnim = -1;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieMech.ClassDescriptor;
        this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
        WeakRef.clear(this.stunDamageEffect);
        super.destroy();
        return Memory.release(this);
    }

    canTargetPlantHeight(plantHeightClass) {
        return plantHeightClass > 1;
    }

    onProjectileBlocked() {
        return 0;
    }

    updateStateWalk() {
        let queryResultNext = 0, isMatch = 0;
        let result = 0, workItem = 0;
        let eatTarget = this.findTargetInAttackRect();
        let queryResult = this.isInState("ZS_BleedingOut");
        result = queryResult;
        workItem = eatTarget;
        if (workItem != 0) {
            if (((result) & 1) == 0) {
                queryResultNext = ZombieMechFootball.getStaticClassVariant2();
                isMatch = workItem.isInstanceOf(queryResultNext);
                result = isMatch;
                if ((result & 1) == 0) return this.enterState("ZS_MF_Push");
            }
        }
        return result;
    }

    onPopAnimEvent(context) {
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 4) {
            if ((Memory.readInt32((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1))) == StringUtils.packAscii("push")) return ZombieMechFootball.playFutureFootballMvmtFlingSound();
        }
        return result;
    }

    enterStatePush() {
        let computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        this.activeAnim = queryResult;
        let queryResultNext = this.getZombieMechFootballProps();
        let computedMetricNext = BoardEntity.playSound(this, (queryResultNext + 624), 0.0);
        return computedMetricNext;
    }

    updateStatePush() {
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        let queryResult = ZombieMechFootball.processEntityLogicVariant12(animRig, this.activeAnim);
        result = queryResult;
        if ((result & 1) != 0) {
            return this.requestWalkState();
        }
        return result;
    }

    exitStatePush() {
        return;
    }

    static processEntityLogicVariant12(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static processBeachFishermanLogicFourth(zombie, target, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, target);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64((zombie + 32), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        result = zombie;
        workItem = context;
        workItemNext = zombie + 32;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(zombie, (workItemAlt << 1));
                    workItemNext = zombie + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(zombie, 40, workItemAlt);
                Memory.writeInt64(zombie, 48, allocatedBuffer);
                Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBeachFishermanLogicFifth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        if (zombie != 0) {
            queryResult = Engine.executeHelperVariant129(zombie);
            if ((queryResult & 1) == 0) {
                if ((zombie.zombieRuntimeFlags) == 0) {
                    queryResultNext = ZombieSpawnActionDefinition.processSpawnDefLogicTertiary(zombie);
                    workItem = queryResultNext ^ 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processMechFootballLogic(zombie, target, context) {
        return ZombieMechFootball.processBeachFishermanLogicSeventh(zombie, target, context, -1);
    }

    static processBeachFishermanLogicSeventh(zombie, target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSeventh = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, workItemNext = 0, queryResultExtra = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = target;
        result = zombie;
        workItemFifth = options;
        workItemSixth = context;
        workItemEighth = target;
        shouldJumpStep14 = false;
        if (workItemEighth <= 8) {
            workItemExtra = engine.app;
            workItemSeventh = localData;
            workItemEighth = localData;
            workItemTenth = workItemSixth;
            resolvedEntity = workItemFifth;
            workItemSlot12 = 0;
            shouldJumpStep13 = false;
            stepGuardThird: {
                shouldJumpStep12 = false;
                do {
                    workItem = Memory.readUint8(((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472) + (workItemSeventh + (workItemSeventh << 2))) + workItemTenth) + 692);
                    workItemAlt = Memory.readInt64(zombie, 16);
                    workItemAux = Memory.readInt64(zombie, 8);
                    workItemSlot12 = (workItemSlot12) | (workItem != 0);
                    shouldJumpStep11 = false;
                    stepGuardSecond: {
                        shouldJumpStep10 = false;
                        if (workItemAlt != workItemAux) {
                            stepGuard: {
                                do {
                                    if ((Memory.readInt32(workItemAux)) == (workItemSeventh)) {
                                        if ((Memory.readInt32(workItemAux, 4)) == (workItemSixth)) break stepGuard;
                                    }
                                    workItemAux = workItemAux + 8;
                                } while (workItemAlt != workItemAux);
                            }
                            if (workItemAlt != workItemAux) break stepGuardSecond;
                            result = Memory.readInt64(workItemSlot11, 3360);
                            if (result == 0) {
                                Memory.allocate(8);
                                BoardEvents.subscribe();
                                result = Memory.readInt64(workItemSlot11, 3360);
                            }
                            entityWeakRefAux = workItemSeventh;
                            localDataAlt = workItemSixth;
                            queryResultFifth = BoardEvents.getSubsystem(result, entityWeakRefAux);
                            result = queryResultFifth;
                            resolvedEntity = queryResultFifth;
                            if (result == 0) break stepGuardThird;
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 8));
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                            queryResultSixth = Engine.invokeGetInstanceHelperVariant9(zombie, entityWeakRefAlt, (workItemFifth), 1);
                            WeakRef.clear(entityWeakRefAlt);
                            queryResult = WeakRef.clear(entityWeakRefAux);
                            result = queryResult;
                            workItemAlt = Memory.readInt64(resolvedEntity, 144);
                            workItemNinth = queryResultSixth;
                            workItemTenth = Memory.readInt64(resolvedEntity, 136);
                            if (workItemTenth == workItemAlt) {
                                workItemExtra = engine.app;
                                break stepGuardSecond;
                            }
                            localDataNext = workItemAlt - 8;
                            do {
                                resolvedEntity = WeakRef.resolve(workItemTenth);
                                result = queryResultSeventh;
                                if (resolvedEntity == 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                queryResultNext = Engine.executeHelperVariant129(resolvedEntity);
                                result = queryResultNext;
                                if ((result & 1) != 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                if ((resolvedEntity.zombieRuntimeFlags) != 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                queryResultAlt = ZombieSpawnActionDefinition.processSpawnDefLogicTertiary(resolvedEntity);
                                result = queryResultAlt;
                                if ((result & 1) != 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                stepGuardFourth: {
                                    if (((workItemNinth) & 1) == 0) {
                                        queryResultEighth = Engine.invokeInitEmptyHelperVariant11(result, resolvedEntity, (workItemFifth));
                                        if ((queryResultEighth & 1) == 0) break stepGuardFourth;
                                    }
                                    queryResultNinth = Engine.invokeSubscribeHelper((workItemFifth), resolvedEntity);
                                    entityWeakRefAux = queryResultNinth;
                                    localDataAlt = workItemSixth;
                                    workItemAlt = Memory.readInt64(workItemSlot11, 3360);
                                    if (workItemAlt == 0) {
                                        Memory.allocate(8);
                                        BoardEvents.subscribe();
                                        workItemAlt = Memory.readInt64(ZombieMechFootball.staticDescriptorPrimary);
                                    }
                                    queryResultTenth = GridItemLilyPad.processLilyPadLogicTertiary(workItemAlt, entityWeakRefAux);
                                    result = queryResultTenth;
                                    if ((result & 1) != 0) {
                                        workItemSlot12 = 1;
                                        workItemExtra = engine.app;
                                        break stepGuardSecond;
                                    }
                                    workItemSlot12 = (workItemSlot12) | (result);
                                }
                                workItemEighth = Memory.readInt64(zombie);
                                stepGuardFifth: {
                                    if (workItemEighth != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemEighth.isInstanceOf(rtClass);
                                        if ((isMatch & 1) == 0) break stepGuardFifth;
                                    }
                                }
                                queryResultAux = Engine.executeHelperVariant132(resolvedEntity);
                                result = queryResultAux;
                                shouldJumpEighth = false;
                                if ((result & 1) == 0) {
                                    workItemNext = localDataNext != workItemTenth;
                                    workItemEighth = workItemSeventh;
                                    workItemTenth = workItemTenth + 8;
                                    if (workItemNext) {
                                        shouldJumpEighth = true;
                                    }
                                }
                            } while (shouldJumpEighth);
                            workItemEighth = workItemSeventh;
                            workItemExtra = engine.app;
                        } else {
                            shouldJumpStep9 = false;
                            if (workItemAlt == workItemAlt) {
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    workItemSeventh = workItemSeventh + resolvedEntity;
                } while (workItemSeventh < 9);
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                if (((workItemSlot12) & 1) != 0) return result;
            }
        }
        workItemTenth = engine.app;
        do {
            workItemAlt = Memory.readInt64(zombie, 16);
            workItemAux = Memory.readInt64(zombie, 8);
            enterBranchFirst = false;
            shouldJumpSeventh = false;
            while (true) {
                shouldJumpFifth = false;
                if (enterBranchFirst || (workItemAlt != workItemAux)) {
                    shouldJumpThird = false;
                    if (!enterBranchFirst) {
                        stepGuardSixth: {
                            do {
                                if ((Memory.readInt32(workItemAux)) == (workItemEighth)) {
                                    if ((Memory.readInt32(workItemAux, 4)) == (workItemSixth)) break stepGuardSixth;
                                }
                                workItemAux = workItemAux + 8;
                            } while (workItemAlt != workItemAux);
                        }
                        shouldJumpSecond = false;
                        if (workItemAlt != workItemAux) {
                            workItemEighth = (workItemEighth) - (workItemFifth);
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        enterBranchFirst = false;
                        result = Memory.readInt64(workItemSeventh, 3360);
                        if (result == 0) {
                            Memory.allocate(8);
                            BoardEvents.subscribe();
                            result = Memory.readInt64(workItemSeventh, 3360);
                        }
                        entityWeakRefAux = workItemEighth;
                        localDataAlt = workItemSixth;
                        queryResultSlot11 = BoardEvents.getSubsystem(result, entityWeakRefAux);
                        workItemNinth = queryResultSlot11;
                        if (workItemNinth != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (workItemNinth + 8));
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                            WeakRef.initEmpty(entityWeakRefAux);
                            localDataExtra = 0;
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                            localDataAux = workItemFifth;
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRef);
                            ZombieEightiesPunk.processEightiesPunkLogic(zombie, entityWeakRefAux);
                            WeakRef.clear(entityWeakRefAux);
                        }
                        localDataAux = 0;
                        localDataExtra = 0;
                        entityWeakRefAux = 0;
                        ZombieBeachFisherman.processBeachFishermanLogicNinth(Memory.readInt64((Memory.readInt64(workItemTenth)) + 2472), (workItemEighth), (workItemSixth), entityWeakRefAux);
                        result = entityWeakRefAux;
                        if (localDataAux != result) {
                            workItemNinth = 0;
                            do {
                                Engine.invokeGetStaticClassHelperVariant2(zombie, Memory.readInt64(result + (workItemNinth << 3)), (workItemFifth));
                                result = entityWeakRefAux;
                                workItemNinth = workItemNinth + 1;
                            } while (((localDataAux - result) >> 3) > workItemNinth);
                        }
                        if (result != 0) {
                            localDataAux = result;
                            queryResultExtra = Memory.release(result);
                            result = queryResultExtra;
                        }
                        shouldJumpFourth = false;
                        if ((workItemEighth) != localData) {
                            workItemEighth = (workItemEighth) - (workItemFifth);
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            return result;
                        }
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSeventh = true;
                    break;
                }
                shouldJumpSixth = false;
                if (workItemAlt != workItemAlt) {
                    workItemEighth = (workItemEighth) - (workItemFifth);
                    shouldJumpSixth = true;
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                enterBranchFirst = true; continue;
                break;
            }
        } while (shouldJumpSeventh);
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMech", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieFutureProtector.getStaticClass(), [
            { stateId: 17, name: "ZS_Protector_ActivatingShield", onEnter: "enterStateActivatingShield", onUpdate: "updateStateActivatingShield", onExit: "exitStateActivatingShield" },
            { stateId: 18, name: "ZS_Protector_DeactivatingShield", onEnter: "enterStateDeactivatingShield", onUpdate: "updateStateDeactivatingShield", onExit: "exitStateDeactivatingShield" },
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
        ]);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieMechFootball.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechFootball.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMechFootball.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3408, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieMech", rtClassAlt, ZombieMech.createInstance);
                ZombieMechFootball.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3408);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechFootball", workItem, ZombieMechFootball.createInstance);
            ZombieMechFootball.registerReflectionVariant2();
            result = Memory.readInt64(ZombieMechFootball.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechFootball", 1128);
        }
        StateMachineTableBuilder.registerClassStates(ZombieMechFootball.getStaticClass(), [
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
            { stateId: 17, name: "ZS_MF_Push", onEnter: "enterStatePush", onUpdate: "updateStatePush", onExit: "exitStatePush" },
        ]);
    }

    static playFutureFootballMvmtFlingSound(zombie) {
        let eatTarget = 0, allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, rtClassNext = 0, isMatchNext = 0, isMatchAlt = 0, rtClassAlt = 0;
        let isMatchAux = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResult = Zombie.isInState(zombie, 3);
        result = queryResult;
        if ((result & 1) == 0) {
            eatTarget = zombie.findTargetInAttackRect();
            result = eatTarget;
            workItemNext = eatTarget;
            if (result != 0) {
                allocatedBuffer = Memory.allocate(48);
                localDataAux = allocatedBuffer;
                Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("ling"));
                Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
                ZombieMechFootball.processBeachFishermanLogicFourth(localDataSixth, zombie, localDataNext);
                rtClass = PlantGroup.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    queryResultNext = ZombieMechFootball.processZombossFanPullLogicVariant12(workItemNext, zombie);
                    if ((queryResultNext & 1) != 0) {
                        ZombieMechFootball.processMechFootballLogic(localDataSixth, Memory.readInt32(workItemNext, 124), Memory.readInt32(workItemNext, 128));
                        result = localData;
                        if (result != 0) {
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                }
                rtClassNext = GridItem.getStaticClass();
                isMatchNext = workItemNext.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) != 0) {
                    isMatchAlt = Zombie.hasCondition(zombie, "hypnotized");
                    if ((isMatchAlt & 1) == 0) {
                        ZombieMechFootball.processMechFootballLogic(localDataSixth, workItemNext.pushStepCount, Memory.readInt32(workItemNext, 292));
                        result = localData;
                        if (result != 0) {
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    ZombieMechFootball.processMechFootballLogicSecondary(zombie, workItemNext);
                    result = localData;
                    if (result != 0) {
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                    }
                    return result;
                }
                rtClassAlt = Zombie.getStaticClass();
                isMatchAux = workItemNext.isInstanceOf(rtClassAlt);
                if ((isMatchAux & 1) != 0) {
                    localDataNext = 0;
                    localDataAlt = 0;
                    Memory.fill((localDataNext + 16), 0, 108, localDataNext);
                    queryResultAux = ZombieMechFootball.getZombieMechFootballProps(zombie);
                    localDataAlt = Memory.readInt32(queryResultAux, 648);
                    workItemNext.takeDamage(localDataNext);
                    if (zombie != 0) {
                        workItem = localDataNinth;
                        if (workItem != zombie) {
                            workItemNext = workItem;
                            do {
                                workItemNext = workItemNext - 24;
                                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemNext;
                            } while (zombie != workItem);
                            result = localDataEighth;
                        } else {
                            result = zombie;
                        }
                        Memory.release(result);
                    }
                    result = localDataSeventh;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataFifth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
                result = localData;
                if (result != 0) {
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
            }
        }
        return result;
    }

    static processMechFootballLogicSecondary(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataSixth = 0;
        localData = 0;
        Memory.fill((localDataSixth + 16), 0, 108);
        let queryResult = ZombieMechFootball.getZombieMechFootballProps(zombie);
        localData = Memory.readInt32(queryResult, 648);
        target.takeDamage(localDataSixth);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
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
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    getZombieMechFootballProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieMechFootball.getStaticClassVariant4();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant2() {
        if (!GridItemZombiePotion._cachedRtClass) {
            GridItemZombiePotion._cachedRtClass = RtClass.create("GridItemZombiePotion", Zombie.getStaticClass());
            GridItemZombiePotion.registerReflection();
        }
        return GridItemZombiePotion._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombiePotion", 328);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieMechFootball.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechFootball.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMechFootball.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechProps", workItem, ZombieMechProps.createInstance);
            ZombieMechProps.registerReflection();
            result = Memory.readInt64(ZombieMechFootball.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant4() {
        if (!ZombieMechFootballProps._cachedRtClass) {
            ZombieMechFootballProps._cachedRtClass = RtClass.create("ZombieMechFootballProps", ZombieMech.getStaticClass());
            ZombieMechFootballProps.registerReflection();
        }
        return ZombieMechFootballProps._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechFootballProps", 656);
        }
    }

    static processEntityTargetingLogicNinth(zombie) {
        let workItem = 0;
        if ((zombie.zombieRuntimeFlags) == 0) {
            if (((zombie.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(zombie, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    (zombie + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                    workItem = Memory.readInt64(zombie, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) return (Memory.readInt64(zombie, 128)).requestIdleState();
            }
        }
        return 0;
    }

    static processEntityTargetingLogicTenth(zombie) {
        return (Memory.readInt64(zombie, 128)).requestWalkState();
    }

    static processZombossFanPullLogicVariant12(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItemAlt = Memory.readInt64(zombie, 136);
        workItemAux = Memory.readInt64(zombie, 144);
        if (workItemAlt != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = ZombieMechFootball.processBeachFishermanLogicFifth(resolvedEntity);
                shouldJumpSecond = false;
                if ((queryResult & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    queryResultNext = ZombieMechFootball.processEntityTargetingLogicNinth(resolvedEntity);
                    shouldJumpFirst = false;
                    if ((queryResultNext & 1) != 0) {
                        if (target != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            queryResultAlt = ZombieMechFootball.processEntityTargetingLogicTenth(resolvedEntity, target);
                            if ((queryResultAlt & 1) == 0) {
                                return 0;
                            }
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            workItem = resolvedEntity.entityFlags;
                            workItemNext = target.entityFlags;
                            if (!((workItemNext & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                                result = 0;
                                if (((workItemNext) & 1) == 0) return result;
                                if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                        if (workItemAux != workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return 1;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
        }
        return 0;
    }

}
