/**
 * ZombieEightiesMC extends Zombie
 * Hierarchy: ZombieEightiesMC -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesMC extends Zombie {
    constructor() {
        super();
        this.isJamming = false;
    }

    getRtClass() {
        if (!ZombieEightiesMC._cachedRtClass) {
            ZombieEightiesMC._cachedRtClass = RtClass.create("ZombieEightiesMC", Zombie.getStaticClass());
            ZombieEightiesMC.registerReflection();
        }
        return ZombieEightiesMC._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    isJamActive() {
        this.isJamming = 1;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        return this.processEightiesBreakDancerLogicFifth();
    }

    getJamSpeedMultiplier() {
        this.isJamming = 0;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        return this.processEightiesBreakDancerLogicFifth();
    }

    onJamChanged(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieEightiesMC.getProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = props;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 568)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 568) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 568));
            } else {
                workItemNext = Memory.readInt64(result, 576);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 584);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    updateStateWalk() {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        if (this.isJamming != 0) {
            queryResult = this.process_HealerStaffLogicTertiary();
            if ((queryResult & 1) != 0) {
                this.processEightiesMCLogicSecondary(computedMetric);
                if (workItem != 0) {
                    Memory.release(workItem);
                }
                if (workItemNext != workItem) {
                    queryResultNext = this.enterState("ZS_JamAttack");
                    return queryResultNext;
                }
            }
        }
        let queryResultAlt = super.updateStateWalk();
        return queryResultAlt;
    }

    onPopAnimEvent(context) {
        let workItemAux = 0, queryResultNext = 0, props = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = this.isInState("ZS_JamAttack");
        result = queryResult;
        workItemNext = this;
        workItemAlt = context;
        if ((result & 1) != 0) {
            workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemAux == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                result = queryResultNext;
                if (result == 0) {
                    localData = 0;
                    localDataNext = 0;
                    Memory.fill((localData + 16), 0, 108, localData);
                    props = this.getProps();
                    localDataNext = props.JamAttackDamage;
                    this.processEightiesMCLogicSecondary(computedMetric);
                    if (this != context) {
                        do {
                            (Memory.readInt64(workItemNext)).takeDamage(localData);
                            workItemNext = workItemNext + 8;
                        } while (context != workItemNext);
                    }
                    if (workItemNext != 0) {
                        Memory.release(workItemNext);
                    }
                    if (workItemNext != 0) {
                        workItem = localDataSixth;
                        if (workItem != workItemNext) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = localDataFifth;
                        } else {
                            result = workItemNext;
                        }
                        Memory.release(result);
                    }
                    result = localDataExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataAux;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataAlt;
                    if (result != 0) {
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
            }
        }
        return result;
    }

    enterStateJamAttack() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAttackJamAnimComplete");
        ZombieEightiesMC.processAttackJam(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateJamAttack() {
        return;
    }

    exitStateJamAttack() {
        return;
    }

    static processEightiesMCLogic(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, ZombieEightiesMC.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant52((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.invokeGetCurrentHelper(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesMCProps", 600);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesMC", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieEightiesMC.getStaticClass(), [
            { stateId: 16, name: "ZS_JamAttack", onEnter: "enterStateJamAttack", onUpdate: "updateStateJamAttack", onExit: "exitStateJamAttack" },
        ]);
    }

    processEightiesMCLogicSecondary(outResult) {
        let queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0, queryResultAlt = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultExtra = this.processEightiesMCLogicTertiary(localData);
        result = queryResultExtra;
        if (workItemAlt != workItemExtra) {
            do {
                workItemAux = Memory.readInt64(workItemAlt);
                if (workItemAux != 0) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = workItemAux.isInstanceOf(rtClass);
                    result = isMatch;
                    shouldJumpThird = false;
                    if ((result & 1) != 0) {
                        queryResultFifth = this.processLilyPadLogicFourth(workItemAux);
                        result = queryResultFifth;
                        shouldJumpSecond = false;
                        if ((result & 1) != 0) {
                            queryResult = ZombieEightiesMC.processEightiesGlitterLogicFourth(workItemAux);
                            result = queryResult;
                            shouldJumpFirst = false;
                            if ((result & 1) == 0) {
                                queryResultNext = workItemAux.getElevationHeight();
                                result = queryResultNext;
                                if (result > 1) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    enterBranchFourth = Boolean(shouldJumpThird);
                    if (enterBranchFourth || (workItemAux != 0)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            rtClassNext = GridItem.getStaticClass();
                            isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                            result = isMatchNext;
                        }
                        if (enterBranchFifth || ((result & 1) != 0)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            shouldJumpStep11 = false;
                            if (!enterBranchSixth) {
                                workItem = workItemAux.entityFlags;
                                workItemNext = this.teamFlags;
                                shouldJumpStep10 = false;
                                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                    if (((workItem) & 1) != 0) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            enterBranchStep12 = Boolean(shouldJumpStep11);
                            if (enterBranchStep12 || (enterBranchSixth || (((workItemNext) & 1) != 0))) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    enterBranchSeventh = Boolean(enterBranchSixth);
                                }
                                if (enterBranchStep13 || (enterBranchSeventh || (((workItem) & BitUtils.bitMask(1)) != 0))) {
                                    if (!enterBranchStep13) {
                                        enterBranchEighth = Boolean(enterBranchSeventh);
                                    }
                                    if (!enterBranchEighth) {
                                        queryResultAlt = workItemAux.getActiveHelmHealthFraction();
                                    }
                                    if (!enterBranchEighth) {
                                        result = queryResultAlt;
                                    }
                                    if (enterBranchEighth || ((result & 1) != 0)) {
                                        enterBranchStep9 = Boolean(enterBranchEighth);
                                        if (!enterBranchStep9) {
                                            rtClassAlt = ZombieEightiesMC.getStaticClass();
                                            isMatchAlt = workItemAux.isInstanceOf(rtClassAlt);
                                            result = isMatchAlt;
                                        }
                                        if (enterBranchStep9 || ((result & 1) == 0)) {
                                            workItem = Memory.readInt64(outResult, 8);
                                            if (workItem != Memory.readInt64(outResult, 16)) {
                                                Memory.writeInt64(workItem, localDataNext);
                                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                            } else {
                                                queryResultSixth = Engine.executeHelperVariant54(outResult, localDataNext);
                                                result = queryResultSixth;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemExtra != workItemAlt);
        }
        if (workItemAlt != 0) {
            queryResultAux = Memory.release(workItemAlt);
            result = queryResultAux;
        }
        return result;
    }

    static processEightiesMCLogicTertiary(zombie, outResult) {
        let localData = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let props = ZombieEightiesMC.getProps(zombie);
        Zombie.getTypeRefPtr(zombie);
        let queryResult = Zombie.getFacingMultiplier();
        Memory.writeFloat32(localData, (zombie.positionY - zombie.positionZ));
        let targetY = ZombieEightiesMC.processEightiesMCLogic(outResult, 36, computedMetric, (Memory.readFloat32(props, 592) * queryResult), (zombie.positionY - zombie.positionZ), zombie.positionZ);
        return targetY;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesMCProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processAttackJam(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(zombie, "attack_jam", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "attack_jam", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(zombie, "attack_jam", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processLilyPadLogicFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = 0, workItem = 0;
        let localData = 0;
        computedMetric = zombie.entityFlags;
        workItem = target.entityFlags;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            if (((computedMetric) & 1) != 0) {
                queryResult = ZombieEightiesMC.processEntityTargetingLogicVariant10(target, zombie);
                if ((queryResult & 1) != 0) {
                localData = Memory.readInt64((Memory.readInt64(zombie)) + 824);
                queryResultNext = target.getElevationHeight();
                return FunctionPointer.invoke(localData)(zombie, queryResultNext, localData);
                }
                return 0;
            }
        }
        if (((workItem) & 1) != 0) {
            if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                queryResult = ZombieEightiesMC.processEntityTargetingLogicVariant10(target, zombie);
                if ((queryResult & 1) != 0) {
                    localData = Memory.readInt64((Memory.readInt64(zombie)) + 824);
                    queryResultNext = target.getElevationHeight();
                    return FunctionPointer.invoke(localData)(zombie, queryResultNext, localData);
                }
            }
        }
        return 0;
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processEightiesBreakDancerLogicFifth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        result = zombie;
        if (((Memory.readInt32(result, 176)) & BitUtils.bitMask(31)) == 0) {
            if (zombie.hasCustomAnimRig == 0) {
                if (zombie.pushStepCount == 0) {
                    if (Memory.readInt64(zombie, 208) == 0) {
                    if (Memory.readInt64(zombie, 192) == 0) {
                    Memory.writeInt64(zombie, 352, 0);
                    return result;
                    }
                    }
                    queryResult = (zombie + 184).drawShadow(Memory.readInt32(zombie, 176));
                    result = queryResult;
                    Memory.writeInt64(zombie, 352, 0);
                    return result;
                }
            }
            queryResultNext = (zombie + 280).canStackOnTile();
            result = queryResultNext;
            if (Memory.readInt64(zombie, 208) == 0) {
                if (Memory.readInt64(zombie, 192) == 0) {
                    Memory.writeInt64(zombie, 352, 0);
                    return result;
                }
            }
            queryResult = (zombie + 184).drawShadow(Memory.readInt32(zombie, 176));
            result = queryResult;
        }
        Memory.writeInt64(zombie, 352, 0);
        return result;
    }

    static getStaticClass() {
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

    static processEightiesGlitterLogicFourth(zombie) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        workItem = Memory.readInt64(zombie, 136);
        if (workItem != Memory.readInt64(zombie, 144)) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = Engine.executeHelperVariant129(resolvedEntity);
            result = queryResult;
            return (result) & 1;
        }
        result = 0;
        return (result) & 1;
    }

    static processEntityTargetingLogicVariant10(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        shouldJumpThird = false;
        if (workItem != workItemNext) {
            shouldJumpSecond = false;
            do {
                isMatch = WeakRef.isValid(workItem);
                shouldJumpFirst = false;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    if ((Memory.readInt32(resolvedEntity, 320)) <= 2) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            if (!enterBranchFourth) {
                result = 0;
                return (result) & 1;
            }
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = GridItemEntityTargeting.processEntityTargetingLogicNinth(resolvedEntity);
        } while ((queryResult & 1) == 0);
        resolvedEntity = WeakRef.resolve(workItem);
        let queryResultNext = GridItemEntityTargeting.processEntityTargetingLogicTenth(workItem, target);
        result = queryResultNext;
        return (result) & 1;
    }

}
