/**
 * ZombieEightiesBreakDancer extends Zombie
 * Hierarchy: ZombieEightiesBreakDancer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesBreakDancer extends Zombie {
    constructor() {
        super();
        this.isJamming = false;
    }

    getRtClass() {
        if (!ZombieEightiesBreakDancer._cachedRtClass) {
            ZombieEightiesBreakDancer._cachedRtClass = RtClass.create("ZombieEightiesBreakDancer", Zombie.getStaticClass());
            ZombieEightiesBreakDancer.registerReflection();
        }
        return ZombieEightiesBreakDancer._cachedRtClass;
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
        let props = this.getProps();
        ZombieEightiesBreakDancer.processBeachFastSwimmerLogicFourth(animRig, (props.Speed * props.JamWalkSpeedMult), props.JamWalkSpeedMult);
        return this.processEightiesBreakDancerLogicFifth();
    }

    getJamSpeedMultiplier() {
        this.isJamming = 0;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        let props = this.getProps();
        ZombieEightiesBreakDancer.processBeachFastSwimmerLogicFourth(animRig, props.Speed);
        return this.processEightiesBreakDancerLogicFifth();
    }

    onJamChanged(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieEightiesBreakDancer.getProps();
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
        let queryResult = 0, props = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        if (this.isJamming != 0) {
            queryResult = this.process_HealerStaffLogicTertiary();
            if ((queryResult & 1) != 0) {
                props = this.getProps();
                Memory.writeBlock128(localData, Memory.readBlock128(props + 152));
                this.processEightiesBreakDancerLogicSecondary(computedMetric, localDataNext);
                if (workItem != 0) {
                    Memory.release(workItem);
                }
                if (workItemNext != workItem) {
                    queryResultNext = this.enterState("ZS_StartToss");
                    return queryResultNext;
                }
            }
        }
        let queryResultAlt = super.updateStateWalk();
        return queryResultAlt;
    }

    updateStateEat() {
        let queryResult = 0, props = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        if (this.isJamming != 0) {
            queryResult = this.process_HealerStaffLogicTertiary();
            if ((queryResult & 1) != 0) {
                props = this.getProps();
                Memory.writeBlock128(localData, Memory.readBlock128(props + 152));
                this.processEightiesBreakDancerLogicSecondary(computedMetric, localDataNext);
                if (workItem != 0) {
                    Memory.release(workItem);
                }
                if (workItemNext != workItem) {
                    queryResultNext = this.enterState("ZS_StartToss");
                    return queryResultNext;
                }
            }
        }
        let queryResultAlt = super.updateStateEat();
        return queryResultAlt;
    }

    onPopAnimEvent(context) {
        let workItemNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = this.isInState("ZS_StartToss");
        result = queryResult;
        if ((result & 1) != 0) {
            workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemNext == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                result = queryResultNext;
                if (result == 0) return this.processStateTransition();
            }
        }
        return result;
    }

    enterStateStartToss() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "spinIntroComplete");
        ZombieEightiesBreakDancer.processJamTransitionStart(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateStartToss() {
        return;
    }

    exitStateStartToss() {
        return;
    }

    enterStateTossing() {
        return;
    }

    updateStateTossing() {
        return;
    }

    exitStateTossing() {
        return;
    }

    static processBeachFastSwimmerLogic(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processBeachFastSwimmerLogicSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processBeachFastSwimmerLogicTertiary(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processEightiesBreakDancerLogic(zombie, target, context, options, duration, targetX, targetY) {
        let queryResult = 0, allocatedBuffer = 0, workItemFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetXNext = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localData, (target.positionX + duration));
        WeakRef.copy(entityWeakRef, context, (target.positionX + duration), target.positionX);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = workItemFifth;
        workItemAlt = options;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuard;
                targetXNext = context.positionX;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, targetXNext, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                        queryResult = Engine.invokeInitEmptyHelperVariant5(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                    queryResult = Engine.invokeInitEmptyHelperVariant5(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, targetXNext, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
            queryResult = Engine.invokeInitEmptyHelperVariant5(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

    static processBeachFastSwimmerLogicFourth(zombie, duration) {
        let queryResult = 0, computedMetricAux = 0, queryResultNext = 0, computedMetricExtra = 0, computedMetricAlt = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(zombie, 620, duration);
        Engine.executeHelperVariant80(zombie, computedMetricAlt);
        if ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) != 0) {
            queryResult = PopAnim.setLayerVisible(zombie, (zombie + 592), computedMetricAlt);
            computedMetricNext = queryResult;
            if (computedMetricNext <= 0.0) {
                computedMetricAux = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
                result = computedMetricAux;
                if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
                }
                return result;
            }
            Board.getCurrent();
            computedMetricExtra = zombie.onPositionUpdated((((Memory.readFloat32(zombie, 620) * 64.0) / computedMetric) * Memory.readFloat32(zombie, 624)), 64.0, Memory.readFloat32(zombie, 624));
            result = computedMetricExtra;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        let computedMetricFifth = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
        result = computedMetricFifth;
        if ((localData & 1) != 0) {
        queryResultNext = Memory.release(localDataNext);
        result = queryResultNext;
        }
        return result;
    }

    static processEntityLogicVariant14(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesBreakDancerProps", 664);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesBreakDancer", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieEightiesBreakDancer.getStaticClass(), [
            { stateId: 16, name: "ZS_StartToss", onEnter: "enterStateStartToss", onUpdate: "updateStateStartToss", onExit: "exitStateStartToss" },
            { stateId: 17, name: "ZS_Tossing", onEnter: "enterStateTossing", onUpdate: "updateStateTossing", onExit: "exitStateTossing" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesBreakDancerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEightiesBreakDancerLogicSecondary(zombie, target, outResult) {
        let queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeBlock128(localData, Memory.readBlock128(target));
        ZombieEightiesBreakDancer.processEightiesBreakDancerLogicTertiary(zombie, computedMetric, localDataNext);
        let targetY = Engine.invokeInvokeGetCurrentHelperHelperVariant2(outResult, 2, localDataNext, (Math.floor((zombie.positionY + -160.0) / 76.0)), (Math.floor((zombie.positionY + -160.0) / 76.0)), ((zombie.positionY + -160.0) / 76.0), 76.0);
        result = targetY;
        workItem = Memory.readInt64(outResult);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (Memory.readInt64(outResult, 8) == workItem)) {
            } else {
                do {
                    enterBranchThird = false;
                    queryResultNext = ZombieEightiesBreakDancer.processEightiesBreakDancerLogicFourth(zombie, Memory.readInt64(workItem));
                    result = queryResultNext;
                    shouldJumpSecond = false;
                    if ((result & 1) != 0) {
                        workItem = workItem + 8;
                        if (Memory.readInt64(outResult, 8) != workItem) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            return result;
                        }
                    }
                } while (shouldJumpSecond);
                workItemNext = (Memory.readInt64(outResult, 8) - (workItem + 8)) >> 3;
                if ((Memory.readInt64(outResult, 8) - (workItem + 8)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResult = Memory.move(workItem);
                    return queryResult;
                }
            }
            Memory.writeInt64(outResult, 8, (workItem + (workItemNext << 3)));
            if ((workItem + (workItemNext << 3)) == workItem) return result;
            enterBranchThird = true; continue;
            break;
        }
    }

    static processEightiesBreakDancerLogicTertiary(zombie, target, outResult) {
        let resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        let workItem = ((Memory.readInt32(target, 8)) >= 0) ? (Memory.readInt32(target, 8)) : ((Memory.readInt32(target, 8)) + 1);
        let targetX = zombie.positionX - (workItem >> 1);
        computedMetricNext = simd_scvtf(Memory.readFloat32(target));
        let targetXNext = Engine.executeHelperVariant99(zombie, (workItem >> 1), zombie.positionZ, zombie.positionX, Memory.readFloat32(target));
        computedMetric = simd_scvtf(Memory.readFloat32(target, 4));
        let targetY = (zombie.positionY - zombie.positionZ) - (Memory.readInt32(target, 12));
        Memory.writeInt32(target, (targetX + (targetXNext * computedMetricNext)));
        Memory.writeInt32(target, 4, (targetY + computedMetric));
        Memory.writeInt32(outResult, (targetX + (targetXNext * computedMetricNext)));
        Memory.writeInt32(outResult, 4, (targetY + computedMetric));
        Memory.writeInt32(outResult, 8, (Memory.readInt32(target, 8)));
        Memory.writeInt32(outResult, 12, (Memory.readInt32(target, 12)));
        return targetXNext;
    }

    static processEightiesBreakDancerLogicFourth(zombie, target) {
        let queryResultNext = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, queryResultAlt = 0, queryResultAux = 0, workItemAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0;
        let props = ZombieEightiesBreakDancer.getProps(zombie);
        let queryResult = Engine.executeHelperVariant141((props + 624), target);
        result = queryResult;
        workItemNext = zombie;
        if (workItemNext != target) {
            if (((result) & 1) == 0) {
                queryResultNext = Zombie.isDyingOrDead(target);
                if ((queryResultNext & 1) == 0) {
                    workItem = target.entityFlags;
                    computedMetric = zombie.entityFlags;
                    if ((computedMetric & BitUtils.bitMask(1)) != 0) {
                        if (((workItem) & 1) != 0) {
                            return 0;
                        }
                    }
                    if (((computedMetric) & 1) != 0) {
                        if (((workItem) & BitUtils.bitMask(1)) != 0) {
                            return 0;
                        }
                    }
                    isMatch = Zombie.hasCondition(target, "freeze");
                    if ((isMatch & 1) == 0) {
                        isMatchNext = Zombie.hasCondition(target, "icecubed");
                        if ((isMatchNext & 1) == 0) {
                            isMatchAlt = Zombie.hasCondition(target, "present_boxed");
                            if ((isMatchAlt & 1) == 0) {
                                isMatchAux = Zombie.hasCondition(target, "stoneblocked");
                                if ((isMatchAux & 1) == 0) {
                                    queryResultAlt = Engine.executeHelperVariant104(target);
                                    if ((queryResultAlt & 1) == 0) {
                                        queryResultAux = Zombie.isDead(target);
                                        if ((queryResultAux & 1) == 0) {
                                            workItemAlt = rt_dynamic_cast<ZombieGeneralBase>target;
                                            return (~(workItemAlt != null)) & 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    static processJamTransitionStart(zombie, target) {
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
                        FunctionPointer.invoke(workItemAux)(zombie, "jam_transition_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "jam_transition_start", 0, entityWeakRef);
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
            FunctionPointer.invoke(workItemAux)(zombie, "jam_transition_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    processStateTransition() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        this.enterState("ZS_Tossing");
        let props = this.getProps();
        Memory.writeBlock128(localData, Memory.readBlock128(props + 608));
        let queryResult = this.processEightiesBreakDancerLogicSecondary(computedMetric, localDataNext);
        result = queryResult;
        if (workItem != workItemNext) {
            do {
                queryResultNext = this.processGridItemSpawn(Memory.readInt64(workItem));
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            queryResultAlt = Memory.release(workItem);
            result = queryResultAlt;
        }
        return result;
    }

    static processGridItemSpawn(zombie, target) {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let props = ZombieEightiesBreakDancer.getProps(zombie);
        let propsNext = ZombieEightiesBreakDancer.getProps(zombie);
        let propsAlt = ZombieEightiesBreakDancer.getProps(zombie);
        let board = Board.getCurrent();
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(board, rtClass);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        ZombieEightiesBreakDancer.processEightiesBreakDancerLogic(queryResult, target, entityWeakRef, 1, 0, Memory.readFloat32(propsAlt, 604), Memory.readFloat32(propsNext, 600), Memory.readFloat32(props, 596));
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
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

    static processBeachFastSwimmerLogicSixth(zombie, target) {
        let queryResult = 0, targetXExtra = 0, healthThreshold = 0, computedMetricExtra = 0, queryResultNext = 0;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, targetX = 0, workItemNext = 0, targetXNext = 0, workItemAlt = 0, targetXAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        let targetXAux = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        computedMetric = zombie;
        workItemAlt = targetXAux;
        targetXAlt = Memory.readInt64((target.positionX) + 32);
        computedMetricAlt = Memory.readFloat32(target, 12);
        if ((Memory.readUint8(target, 11)) != 0) {
            queryResult = Engine.invokeExecuteHelperVariant152Helper(zombie, target, workItemAlt);
            computedMetric = queryResult;
        }
        if ((Memory.readUint8((targetXAlt + (computedMetricAlt * 56)) + 24)) != 0) {
            if (zombie.facingDirection != target) {
                return computedMetric;
            }
            if ((Memory.readUint8(zombie, 178)) == 0) return computedMetric;
            Memory.writeUint8(zombie, 178, 0);
            computedMetric = zombie.positionZ;
            if (computedMetric == 0) return computedMetric;
            return computedMetric.destroyAndFree(zombie.positionX);
        }
        computedMetricNext = Memory.readInt64((targetXAlt + (computedMetricAlt * 56)) + 8);
        workItem = Memory.readInt64(workItemAlt);
        computedMetricAlt = (targetXAlt + (computedMetricAlt * 56)) + 8;
        if (((computedMetricNext - workItem) >> 2) >= 1) {
            workItemAux = 0;
            workItemExtra = 36;
            workItemFifth = 3067833783;
            workItemSixth = 1;
            do {
                targetXExtra = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItem + (workItemAux << 2)) * workItemExtra);
                targetX = target.positionX;
                workItemNext = Memory.readInt32(workItem + (workItemAux << 2));
                targetXNext = Memory.readInt64((target.positionX) + 112);
                if ((Memory.readUint8(targetXExtra, 6)) != 0) {
                    healthThreshold = Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(targetXNext + (workItemNext * workItemExtra)) << 6)) + 8);
                    targetXAlt = healthThreshold;
                    if (targetXAlt != 0) {
                        computedMetricExtra = (Memory.readInt32(target, 16)) * ((targetX.gridCol - targetX.positionZ) >> 3);
                        computedMetricNext = Memory.readInt32(targetXAlt, 20);
                        computedMetricAux = (Memory.readFloat32(target, 12)) + (computedMetricExtra * (workItemFifth));
                        if (computedMetricNext != computedMetricAux) {
                            if ((computedMetricNext) != ((computedMetricAux) - 1)) {
                                Memory.writeInt64(targetXAlt, 12, 0);
                                Memory.writeUint16(targetXAlt, 8, 0);
                                Memory.writeUint8(targetXAlt, 11, (workItemSixth));
                            }
                        }
                        queryResultNext = ZombieEightiesBreakDancer.processBeachFastSwimmerLogicSixth(zombie, targetXAlt);
                        Memory.writeInt32(targetXAlt, 20, (computedMetricAux));
                        computedMetric = queryResultNext;
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        workItem = Memory.readInt64(workItemAlt);
                    }
                }
                workItemAux = workItemAux + 1;
            } while (workItemAux < ((computedMetricNext - workItem) >> 2));
        }
        return computedMetric;
    }

}
