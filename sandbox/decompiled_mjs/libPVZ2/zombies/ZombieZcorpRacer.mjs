/**
 * ZombieZcorpRacer extends Zombie
 * Hierarchy: ZombieZcorpRacer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZcorpRacer extends Zombie {
    constructor() {
        super();
        this.hitEntity = null;
        this.damageState = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!ZombieZcorpRacer._cachedRtClass) {
            ZombieZcorpRacer._cachedRtClass = RtClass.create("ZombieZcorpRacer", Zombie.getStaticClass());
            ZombieZcorpRacer.registerReflection();
        }
        return ZombieZcorpRacer._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResult = Engine.executeHelperVariant101(this);
        if (queryResult == 1) {
            this.enterState("ZS_RACER_Rolling");
        }
        return super.update();
    }

    onSpawned() {
        let localData = 0;
        this.damageState = 0;
        this.isStateFlagActive = 0;
        super.onSpawned();
        this.enterState("ZS_RACER_Rolling");
        localData = 1147535360;
        let queryResult = this.setPosition(localData);
        return queryResult;
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if (conditionType == 23) {
            return Zombie.getAnimRig(result, 0);
        }
        return result;
    }

    enterStateWalk() {
        return;
    }

    exitStateElectrocute(stateContext) {
        let animRig = Zombie.getAnimRig(this);
        Engine.executeHelperVariant84(animRig, 0);
        return super.exitStateElectrocute(stateContext);
    }

    onPopAnimEvent() {
        return super.onPopAnimEvent();
    }

    enterStateElectrocute() {
        let animRig = Zombie.getAnimRig(this);
        PopAnimRig.setLayerVisible(animRig, "chair_bottom_2", 0);
        let queryResult = super.enterStateElectrocute();
        return queryResult;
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

    canBeTossedWeak() {
        return this.hitEntity == 0;
    }

    onEnteringHouseWin() {
        let computedMetric = 0.0;
        computedMetric = (this.isStateFlagActive == 0) ? 20.0 : -50.0;
        return;
    }

    handleVirtualStateTransition(stateContext) {
        let queryResult = 0, props = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.enterState("ZS_RACER_Colliding");
        this.requestIdleState();
        if (stateContext != 0) {
            queryResult = Zombie.hasSecondaryEatTarget(this);
            if ((queryResult & 1) == 0) {
                props = this.getProps();
                Memory.fill((localDataFifth + 24), 0, 100, localDataFifth);
                stateContext.takeDamage(localDataFifth);
                workItemNext = props;
                if (workItemNext != 0) {
                    workItem = localDataExtra;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataAux;
                    } else {
                        result = workItemNext;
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
        let isMatch = WeakRef.isValid(this.thisPtr);
        result = isMatch;
        if ((result & 1) != 0) {
            queryResultNext = Zombie.isDyingOrDead(this);
            result = queryResultNext;
            if ((result & 1) == 0) {
                queryResultAlt = Zombie.resetToIdleAction(this, stateContext);
                result = queryResultAlt;
            }
        }
        return result;
    }

    enterStateRolling() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        let animRigNext = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        ZombieZcorpRacer.processWalkLogicSecondary(entityWeakRefAlt, entityWeakRefNext, "onWalkAnimContinued");
        animRigNext.playWalkAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRigAlt = Zombie.getAnimRig(this);
        let props = this.getProps();
        ZombieZcorpRacer.processBeachFastSwimmerLogicFourth(animRigAlt, props.RacerSpeed);
        this.hitEntity = 0;
        let queryResult = this.processBullLogicFourth();
        return queryResult;
    }

    updateStateRolling() {
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = this.getProps();
        let workItemAux = ((props.RacerRectWidth) >= 0) ? (props.RacerRectWidth) : ((props.RacerRectWidth) + 1);
        computedMetricAux = simd_scvtf(props.RacerRectX);
        let targetX = Engine.executeHelperVariant99(this, props.RacerRectX, this.positionX, (workItemAux >> 1), this.positionZ);
        computedMetricAlt = simd_scvtf(props.RacerRectY);
        let targetXNext = (this.positionX - (workItemAux >> 1)) + (targetX * computedMetricAux);
        let targetY = (this.positionY - this.positionZ) - (props.RacerRectHeight);
        localDataNext = targetXNext;
        localData = 0;
        localDataAlt = 0;
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(computedMetric, 38, localDataNext, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), 76.0, computedMetricAlt, -160.0);
        result = localData;
        if (localDataAlt != result) {
            workItemAlt = 0;
            do {
                queryResult = (Memory.readInt64(result + (workItemAlt << 3))).getElevationHeight();
                workItemNext = Memory.readInt64(result + (workItemAlt << 3));
                if (queryResult >= 2) {
                    computedMetricNext = workItemNext.entityFlags;
                    workItem = this.teamFlags;
                    shouldJumpFirst = false;
                    if ((workItem & BitUtils.bitMask(1)) != 0) {
                        if (((computedMetricNext) & 1) != 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (enterBranchSecond || (((workItem) & 1) != 0)) {
                        enterBranchThird = Boolean(enterBranchSecond);
                        if (enterBranchThird || (((computedMetricNext) & BitUtils.bitMask(1)) != 0)) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemNext.isInstanceOf(rtClass);
                            if ((isMatch & 1) == 0) {
                                this.hitEntity = 1;
                                this.handleVirtualStateTransition(workItemNext);
                                result = localData;
                                if (result != 0) {
                                    localDataAlt = result;
                                    queryResultNext = Memory.release(result);
                                    result = queryResultNext;
                                }
                                return result;
                            }
                            queryResultAlt = ZombieZcorpRacer.processZcorpRacerLogic(workItemNext);
                            if ((queryResultAlt & 1) == 0) {
                                this.hitEntity = 1;
                                this.handleVirtualStateTransition(workItemNext);
                                result = localData;
                                if (result != 0) {
                                    localDataAlt = result;
                                    queryResultNext = Memory.release(result);
                                    result = queryResultNext;
                                }
                                return result;
                            }
                        }
                    }
                }
                result = localData;
                workItemAlt = workItemAlt + 1;
            } while (((localDataAlt - result) >> 3) > workItemAlt);
        }
        if (this.hitEntity != 0) {
            workItemNext = 0;
            this.handleVirtualStateTransition(workItemNext);
            result = localData;
        }
        if (result != 0) {
            localDataAlt = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    exitStateRolling() {
        return;
    }

    enterStateColliding() {
        this.processZcorpRacer();
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        return this.onBullHook(0);
    }

    updateStateColliding() {
        return;
    }

    exitStateColliding() {
        return;
    }

    enterStateCollided() {
        return;
    }

    updateStateCollided() {
        return;
    }

    exitStateCollided() {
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

    static processWalkLogic(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant194(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant15((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processWalkLogicSecondary(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = ZombieZcorpRacer.processWalkLogic(zombie);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZcorpRacerProps", 600);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZcorpRacer", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZcorpRacer.getStaticClass(), [
            { stateId: 16, name: "ZS_RACER_Rolling", onEnter: "enterStateRolling", onUpdate: "updateStateRolling", onExit: "exitStateRolling" },
            { stateId: 17, name: "ZS_RACER_Colliding", onEnter: "enterStateColliding", onUpdate: "updateStateColliding", onExit: "exitStateColliding" },
            { stateId: 18, name: "ZS_RACER_Collided", onEnter: "enterStateCollided", onUpdate: "updateStateCollided", onExit: "exitStateCollided" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieZcorpRacerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processZcorpRacer() {
        let props = 0, board = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, workItemAux = 0, queryResultAlt = 0, computedMetricExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let entityWeakRef = 0, targetX = 0, localData = 0;
        result = this;
        if (result.isStateFlagActive == 0) {
            props = this.getProps();
            board = Board.getCurrent();
            workItem = props;
            workItemNext = board;
            typeDirectory = Memory.readInt64(ZombieZcorpRacer.staticDescriptorPrimary);
            computedMetricNext = props.LaunchZombieDistance;
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant20((typeDirectory + 8), "zcorp_racer");
            workItemAlt = queryResult;
            if ((typeDirectory + 16) != workItemAlt) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            queryResultNext = Board.spawnZombieByType(workItemNext, entityWeakRef, -1, 6, -1);
            WeakRef.clear(entityWeakRef);
            workItemNext = queryResultNext;
            isMatch = this.hasCondition("shrinking");
            computedMetricAlt = Memory.readFloat32(typeDirectory, 872);
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    isMatchNext = this.hasCondition("shrunken");
                    if ((isMatchNext & 1) == 0) break stepGuard;
                }
                Zombie.applyCondition(workItemNext, "shrunken", 0, Number.MAX_VALUE, 0.0);
            }
            targetX = this.positionX;
            BoardEntity.setPosition3D(workItemNext, targetX);
            workItemNext.requestIdleState();
            isMatchAlt = this.hasCondition("hypnotized");
            workItemAux = computedMetricNext;
            computedMetricNext = Memory.readFloat32(localData);
            computedMetricAlt = workItemAux * computedMetricAlt;
            if ((isMatchAlt & 1) != 0) {
                Zombie.applyCondition(workItemNext, "hypnotized", 0, Number.MAX_VALUE, 0.0);
                Engine.executeHelperVariant113(workItemNext, this.teamFlags);
                queryResultAlt = this.processRomanMedusaPetrifyDefLogicTertiary();
                Zombie.getAnimRig(workItemNext, queryResultAlt);
                computedMetric = Math.min((computedMetricAlt + Memory.readFloat32(targetX)), 776.0);
            } else {
                computedMetric = Math.max((Memory.readFloat32(targetX) - computedMetricAlt), 232.0);
            }
            computedMetricExtra = workItemNext.updateStateRolling(0, computedMetric, computedMetricAux, 0.0, workItem.LaunchZombieTimeToLand);
            this.isStateFlagActive = 1;
            result = computedMetricExtra;
        }
        return result;
    }

    static processRomanMedusaPetrifyDefLogicTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
    }

    static processBullLogicFourth(zombie) {
        Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 96, simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
        Memory.writeUint8((Memory.readInt64(zombie, 568)) + 6, 0);
        return Zombie.refreshChillAndFreezeVisuals(zombie, 6);
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processZcorpRacerLogic(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 3) & 1;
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
                        queryResultNext = ZombieZcorpRacer.processBeachFastSwimmerLogicSixth(zombie, targetXAlt);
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
