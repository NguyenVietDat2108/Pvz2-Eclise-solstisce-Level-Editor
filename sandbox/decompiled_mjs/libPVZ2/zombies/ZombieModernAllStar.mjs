/**
 * ZombieModernAllStar extends Zombie
 * Hierarchy: ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieModernAllStar extends Zombie {
    constructor() {
        super();
        this.runtimeMetric = 0.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieModernAllStar._cachedRtClass) {
            ZombieModernAllStar._cachedRtClass = RtClass.create("ZombieModernAllStar", Zombie.getStaticClass());
            ZombieModernAllStar.registerReflection();
        }
        return ZombieModernAllStar._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let queryResult = this.enterState("ZMASZS_Running");
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1340, 1);
        return queryResult;
    }

    onPlantContact(plant) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let targetY = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0;
        let localData = 0;
        let queryResult = this.isInState("ZS_Walk");
        elapsedDuration = plant;
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZMASZS_Running");
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.isInState("ZS_BleedingOut");
                result = queryResultAlt;
                if ((result & 1) == 0) {
                    targetY = this.positionY;
                    return result;
                }
            }
        }
        let queryResultAux = this.configureSpawnedMinion();
        let queryResultExtra = Zombie.getTypeRefPtr(this);
        workItem = queryResultExtra;
        computedMetricAlt = queryResultAux;
        if ((Memory.readUint8(Memory.readInt64(workItem, 80))) != 0) {
            workItem.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItem, 80), 0);
        }
        Memory.writeBlock128(localData, this.positionY);
        let computedMetricAux = Engine.executeHelperVariant99(this, ((computedMetricNext * workItem.velocityX) * computedMetric), -64.0);
        result = computedMetricAux;
        targetY = Memory.readBlock128(localData);
        return result;
    }

    updateStateWalk() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.getAttackRect(localDataNext);
        Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
        let queryResult = this.processZombieModernSuperfanImp(computedMetric);
        if (queryResult != 0) {
            queryResultNext = this.enterState("ZMASZS_PuntTheImp");
            result = queryResultNext;
        } else {
            queryResultAlt = super.updateStateWalk();
            result = queryResultAlt;
        }
        return result;
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResultNext = 0, workItemNext = 0, queryResultAlt = 0, queryResultAux = 0, targetX = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        result = queryResult;
        if (result != 17) {
            if ((result) != 18) {
                queryResultNext = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                return queryResultNext;
            }
            workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemNext != 10) return result;
            queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
            result = queryResultAlt;
            if (result != 0) return result;
            this.getAttackRect(localData);
            localDataNext = localDataNext + localDataNext;
            localDataAlt = localData - localDataNext;
            localData = localData - localDataNext;
            queryResultAux = this.processZombieModernSuperfanImp(localDataAlt, (localDataNext + localDataNext));
            result = queryResultAux;
            if (result == 0) return result;
            targetX = result.exitStateRunning(0, (this.positionX + -100.0), this.positionY, this.positionZ, 1.5);
            return targetX;
        }
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResultExtra = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
            result = queryResultExtra;
            if (result == 0) {
                queryResultFifth = this.processModernAllStarLogic();
                result = queryResultFifth;
            }
        }
        return result;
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

    enterStateRunning() {
        let computedMetric = {};
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = this.getProps();
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(animRig, computedMetric, 0, localDataAlt);
        workItem = props;
        this.onBullHookSecondary(1);
        let computedMetricNext = this.processModernAllStarLogicFourth(workItem.RunningSpeedScale);
        return computedMetricNext;
    }

    updateStateRunning() {
        let props = 0, eatTarget = 0, queryResultNext = 0, targetX = 0, computedMetricNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        this.getAttackRect(localDataNext);
        Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
        let queryResult = this.processZombieModernSuperfanImp(computedMetricNext);
        result = queryResult;
        stepGuard: {
            if (result != 0) {
                props = this.getProps();
                computedMetric = simd_scvtf(Memory.readFloat32(props, 572));
                if (result.positionX >= computedMetric) break stepGuard;
            }
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            if (result != 0) {
                queryResultNext = this.enterState("ZMASZS_Tackling");
                result = queryResultNext;
            }
            return result;
        }
        this.getAttackRect(localDataAux);
        localDataExtra = localDataExtra + localDataExtra;
        localDataAlt = localDataAux - localDataExtra;
        localDataAux = localDataAux - localDataExtra;
        let queryResultAlt = this.processZombieModernSuperfanImp(localDataAlt, (localDataExtra + localDataExtra));
        result = queryResultAlt;
        if (result != 0) {
            targetX = result.exitStateRunning(0, (this.positionX + -100.0), this.positionY, this.positionZ, 1.5);
            result = targetX;
        }
        return result;
    }

    exitStateRunning() {
        this.onBullHookSecondary(0);
        return this.processModernAllStarLogicFourth(1.0);
    }

    enterStateTackling() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onTackleAnimationStopped");
        ZombieModernAllStar.processModernAllStarLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateTackling() {
        return;
    }

    exitStateTackling() {
        return;
    }

    enterStatePuntTheImp() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPuntingAnimationStopped");
        ZombieModernAllStar.processModernAllStarLogicTertiary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStatePuntTheImp() {
        return;
    }

    exitStatePuntTheImp() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieModernAllStar.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieModernAllStar.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieModernAllStar.staticDescriptorSecondary);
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
            ZombieModernAllStar.registerReflection();
            result = Memory.readInt64(ZombieModernAllStar.staticDescriptorPrimary);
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

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernAllStarProps", 576);
        }
    }

    processModernAllStarLogic() {
        let rtClass = 0, isMatch = 0, queryResult = 0, props = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        workItemNext = eatTarget;
        workItemAlt = this;
        if (result != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = ZombieModernAllStar.processZombossDinoLaserLogicNinth(workItemNext, this);
                Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1341, 1);
                result = queryResult;
            } else {
                localData = 0;
                Memory.fill((localDataSixth + 16), 0, 108, localDataSixth);
                props = this.getProps();
                computedMetric = simd_scvtf(props.SmashDamage);
                Memory.writeFloat32(localData, computedMetric);
                workItemNext.takeDamage(localDataSixth);
                if (workItemNext != 0) {
                    workItem = localDataFifth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataExtra;
                    } else {
                        result = workItemNext;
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
            }
        }
        return result;
    }

    processZombieModernSuperfanImp(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0, isMatch = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let targetY = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        result = this;
        workItemFifth = target;
        shouldJumpStep9 = false;
        if ((result.teamFlags & 1) == 0) {
            localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            workItemAux = Memory.readInt64(ZombieModernAllStar.staticDescriptorPrimary);
            workItemSixth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
            targetY = result.positionY;
            if (workItemAux == 0) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                workItemNext = 0;
                workItemAlt = 0;
            }
        } else {
            return 0;
            rtClass = RtClass.create();
            Memory.writeInt64(workItemSeventh, 944, rtClass);
            rtClassNext = ZombieModernAllStar.getStaticClass();
            rtClass.initializeRtClass("ZombieModernSuperfanImp", rtClassNext, ZombieModernSuperfanImp.createInstance);
            ZombieModernAllStar.registerReflectionVariant4();
            workItemNext = localDataSeventh;
            workItemAlt = localDataEighth;
            workItemAux = Memory.readInt64(workItemSeventh, 944);
        }
        localDataSlot17 = localDataSlot16;
        localDataAlt = -100;
        localDataExtra = workItemAux;
        let workItemEighth = std_function_func_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_std_allocator_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_bool_BoardEntity.ClassDescriptor;
        localDataSlot15 = workItemEighth + 16;
        localDataSlot16 = workItemEighth + 16;
        Memory.writeFloat64(localDataAux, 2.12199589e-314);
        localDataSlot11 = 0;
        localData = 0;
        localDataSlot12 = localDataExtra;
        localDataSlot13 = 1;
        Memory.writeBlock128(localDataTenth, simd_insert_u64(0.0, 0, ZombieModernAllStar.staticDescriptorSecondary));
        localDataNinth = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(target));
        localDataSlot14 = ZombieModernAllStar.staticDescriptorTertiary;
        let workItemNinth = workItemNext == workItemAlt;
        workItemAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemExtra = localDataFifth + 8;
        workItemSeventh = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        if (!workItemNinth) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localDataNinth + 8) + 12));
            Memory.writeInt64(workItemNext, workItemAlt);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localDataNinth + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot14);
            localDataSeventh = localDataSeventh + 48;
            workItemNext = localDataSeventh + 48;
        } else {
            Engine.executeHelperVariant52(workItemExtra, localDataNinth);
            workItemNext = localDataSeventh;
        }
        localDataSlot12 = localDataSlot16;
        localDataSlot13 = 1;
        Memory.writeBlock128(localDataTenth, simd_insert_u64(0.0, 0, ZombieModernAllStar.staticDescriptorFourth));
        localDataNinth = workItemSeventh + 16;
        localDataSlot14 = ZombieModernAllStar.staticDescriptorFifth;
        workItemAlt = workItemSeventh + 16;
        if (workItemNext != localDataEighth) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localDataNinth + 8) + 12));
            Memory.writeInt64(workItemNext, workItemAlt);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localDataNinth + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot14);
            localDataSeventh = localDataSeventh + 48;
            workItemNext = localDataSeventh + 48;
        } else {
            Engine.executeHelperVariant52(workItemExtra, localDataNinth);
            workItemNext = localDataSeventh;
        }
        localDataSlot12 = localDataAlt;
        localDataSlot13 = 1;
        Memory.writeBlock128(localDataTenth, simd_insert_u64(0.0, 0, ZombieModernAllStar.staticDescriptorEntry6));
        localDataNinth = workItemSeventh + 16;
        localDataSlot14 = ZombieModernAllStar.staticDescriptorEntry7;
        workItemAlt = workItemSeventh + 16;
        if (workItemNext != localDataEighth) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localDataNinth + 8) + 12));
            Memory.writeInt64(workItemNext, workItemAlt);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localDataNinth + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot14);
            localDataSeventh = localDataSeventh + 48;
            workItemNext = localDataSeventh + 48;
        } else {
            Engine.executeHelperVariant52(workItemExtra, localDataNinth);
            workItemNext = localDataSeventh;
        }
        localDataSlot12 = localDataNext;
        localDataSlot13 = 1;
        Memory.writeBlock128(localDataTenth, simd_insert_u64(0.0, 0, ZombieModernAllStar.staticDescriptorEntry8));
        localDataNinth = workItemSeventh + 16;
        localDataSlot14 = ZombieModernAllStar.staticDescriptorEntry9;
        workItemAlt = workItemSeventh + 16;
        if (workItemNext != localDataEighth) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localDataNinth + 8) + 12));
            Memory.writeInt64(workItemNext, workItemAlt);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localDataNinth + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot14);
            localDataSeventh = localDataSeventh + 48;
        } else {
            Engine.executeHelperVariant52(workItemExtra, localDataNinth);
        }
        Engine.invokeGetCurrentHelper(localDataSlot11, 2, localDataFifth);
        result = localDataSlot11;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            if (result != localData) {
                workItemExtra = Memory.readInt64(result);
                shouldJumpThird = false;
                if (workItemExtra != 0) {
                    rtClassAlt = ZombieModernAllStar.getStaticClass();
                    isMatch = workItemExtra.isInstanceOf(rtClassAlt);
                    result = localDataSlot11;
                    workItem = workItemExtra;
                    workItemExtra = ((isMatch & 1) != 0) ? workItemExtra : 0;
                    workItemFifth = Memory.readInt64((Memory.readInt64(workItem)) + 32);
                    if (result == 0) {
                        shouldJumpThird = true;
                    }
                }
                skipSectionFourth = Boolean(shouldJumpThird);
                if (!skipSectionFourth) {
                    localData = result;
                }
                if (!skipSectionFourth) {
                    Memory.release(result);
                }
                skipSectionFourth = false;
                result = localDataSlot17;
                if (localDataSlot16 == result) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    if (result == 0) break stepGuard;
                    workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                }
            } else {
                workItemExtra = 0;
                if (result != 0) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    shouldJumpFifth = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        FunctionPointer.invoke(workItemNext)(result);
                    }
                }
            }
        }
        localDataFifth = workItemSixth + 16;
        if (workItemSixth != 0) {
            if (workItemFifth != workItemSixth) {
                do {
                    (workItemFifth - 48).destroy();
                    workItemFifth = workItemFifth - 48;
                } while (workItemSixth != workItemFifth);
                result = localDataSixth;
                Memory.release(result);
                return workItemExtra;
            }
            result = workItemSixth;
            Memory.release(result);
        }
        return workItemExtra;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieModernAllStarProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processModernAllStarLogicSecondary(zombie, target) {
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

    static processModernAllStarLogicTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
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

    static registerReflectionVariant4() {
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

    processModernAllStarLogicFourth(duration) {
        let computedMetric = 0.0;
        this.speedScale = duration;
        computedMetric = duration;
        if ((Memory.readUint8(this.cachedHandle)) != 0) {
            this.conditionTracker.destroyAndFree();
            Memory.writeUint8(this.cachedHandle, 0);
            computedMetric = this.speedScale;
        }
        Zombie.getAnimRig(this, computedMetric, this.runtimeMetric);
        let computedMetricNext = Engine.invokeSetLayerVisibleHelper(this.runtimeMetric * computedMetric);
        this.stateMachineTimeScale = this.runtimeMetric * computedMetric;
        return computedMetricNext;
    }

    static onBullHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processZombossDinoLaserLogicEighth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processZombossDinoLaserLogicNinth(zombie, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombieModernAllStar.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
