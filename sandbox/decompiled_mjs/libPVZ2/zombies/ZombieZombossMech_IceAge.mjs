/**
 * ZombieZombossMech_IceAge extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_IceAge -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_IceAge extends ZombieZombossMech {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getGroundBaselineY() {
        return 0;
    }

    isTargetableOnBoard() {
        return BoardEntity.computeRenderOrder(407000, 4, 0);
    }

    onSpawned() {
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, gridCoords = 0, localDataExtra = 0;
        super.onSpawned();
        BoardEntity.getGridCoords(this, gridCoords);
        let queryResult = this.isTargetableOnBoard();
        BoardEntity.computeRenderOrder(401000, localDataExtra, (-gridCoords));
        Memory.writeFloat32(localDataNext, 94.0);
        Memory.writeFloat32(localDataAlt, -228.0);
        localDataAux = 0;
        let queryResultNext = BoardEntity.computeRenderOrder(401000, (localDataExtra - 3), (-gridCoords));
        localData = 2;
        Engine.invokeExecuteHelperVariant34Helper(this, "zomboss_crust_helm_1", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP", "animation", localDataNext, (queryResultNext - queryResult), 0);
        Memory.writeFloat64(localDataNext, 2097152.5213623047);
        localDataAux = 0;
        let queryResultAlt = BoardEntity.computeRenderOrder(401000, (localDataExtra + 1), (-gridCoords));
        localData = 2;
        Engine.invokeExecuteHelperVariant34Helper(this, "zomboss_crust_helm_3", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM", "animation", localDataNext, (queryResultAlt - queryResult), 0);
        let queryResultAux = this.getZombieZombossMechIceAgeProps();
        computedMetric = simd_scvtf(Memory.readFloat32(queryResultAux, 776));
        let queryResultExtra = this.attachKnightHelm(12, computedMetric);
        return queryResultExtra;
    }

    onConditionApplied() {
        super.onConditionApplied();
        return this.processZombossCrustHelm();
    }

    onConditionRemoved() {
        return this.processZombossCrustHelm();
    }

    onEnragedOrModeChanged() {
        let queryResult = 0, queryResultNext = 0, props = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, gridCoords = 0, localDataExtra = 0;
        result = this;
        if (result.helm == 12) {
            BoardEntity.getGridCoords(this, gridCoords);
            queryResult = this.isTargetableOnBoard();
            localDataAlt = 0;
            localDataAux = 0;
            Engine.executeHelperVariant120(localDataAlt, "animation2", 0);
            workItemNext = queryResult;
            computedMetric = "animation";
            Engine.executeHelperVariant121(localDataAlt, computedMetric, 0, Number.MAX_VALUE);
            this.processEightiesGlitterLogic("zomboss_crust_helm_2");
            Memory.writeFloat32(localData, 80.0);
            Memory.writeFloat32(localDataNext, -114.0);
            queryResultNext = BoardEntity.computeRenderOrder(401000, (localDataExtra - 1), (-gridCoords));
            Engine.invokeExecuteHelperVariant34Helper(this, "zomboss_crust_helm_2", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE", "animation2", localData, (queryResultNext - (workItemNext)), 0);
            props = PropsResolver.getEffect_PopAnim();
            Engine.executeHelperVariant123(props, localDataAlt);
            this.processZombossCrustHelm();
            animRig = Zombie.getAnimRig(this);
            Memory.writeUint8(animRig, 664, 1);
            this.processZombossCrustHelmSecondary();
            queryResultAlt = this.onZombossMech_IceAgeHook(1);
            result = queryResultAlt;
            if (this != 0) {
                workItem = localDataAux;
                if (workItem != this) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 32;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = workItemNext;
                    } while (this != workItem);
                    result = localDataAlt;
                    queryResultAux = Memory.release(result);
                    return queryResultAux;
                }
                result = this;
                queryResultAux = Memory.release(result);
                result = queryResultAux;
            }
        }
        return result;
    }

    getHelmHitSound() {
        return this.processZombossCrustHelm();
    }

    spawnDroppedHelmParticle() {
        let entityWeakRef = {};
        let queryResult = this.processBeachFishermanLogic("zomboss_crust_helm_2");
        Engine.invokeGetEffect_PopAnimHelperVariant3(queryResult, "animation3", 2);
        this.actionRepeatsLeft = 0;
        this.processZombossMech_IceAgeLogicFifth();
        let queryResultNext = this.getZombieZombossMechIceAgeProps();
        WeakRef.initEmpty("animation3");
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 760));
        this.processZombossHelmLostActionHandler(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.enterState(16);
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 0);
        this.onZombossMech_IceAgeHook(0);
        this.processZombossCrustHelmSecondary();
        return 0;
    }

    getZombossMechProps(target) {
        let props = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0;
        workItemExtra = target;
        if (workItemExtra != 24) {
            props = Zombie.getPropertySheet(this);
            result = props;
            computedMetric = this.currentStageIndex;
            if ((Memory.readUint8(result, 696)) != 0) {
                workItem = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - workItem) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        computedMetric = (computedMetric) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                        if (computedMetric < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItemNext;
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (computedMetric + 32));
                            this.processZombossCoverUpActionHandler(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            this.setActionBusy(workItemExtra);
                            queryResult = this.enterState(16);
                            return queryResult;
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (computedMetric + 32));
                this.processZombossCoverUpActionHandler(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                this.setActionBusy(workItemExtra);
                queryResult = this.enterState(16);
                return queryResult;
            }
            computedMetric = Memory.readInt64(result, 672) + (computedMetric * 104);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (computedMetric + 32));
            this.processZombossCoverUpActionHandler(entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        this.setActionBusy(workItemExtra);
        queryResult = this.enterState(16);
        return queryResult;
    }

    onPhaseChanged(target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ZombieZombossMech_IceAge.processOrbitalStrikeDefLogicFourth(target);
        workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        workItemNext = queryResult;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        }
        let queryResultNext = BoardEvents.getSubsystem(workItem, workItemNext);
        result = queryResultNext;
        if (result != 0) {
            ZombieZombossMech_IceAge.processZombossDinoLaserLogicNinth(result, 0);
        }
        let props = Zombie.getPropertySheet(this);
        let propsNext = Zombie.getPropertySheet(this);
        return ZombieZombossMech_IceAge.getEffect_PopAnim(target, (props + 576), (propsNext + 648));
    }

    configureBossPhaseParameters() {
        if (this.helm != 0) {
            return ZombieZombossMech.prototype.configureBossPhaseParameters.call();
        }
        return ZombieZombossMech_IceAge.processStateTransition();
    }

    crushPlantsInBossFootprint() {
        this.processZombossMech_IceAgeLogicSecondary("zomboss_crust_helm_1");
        this.processZombossMech_IceAgeLogicSecondary("zomboss_crust_helm_3");
        this.processZombossMechLogicVariant27();
        return Board.attachEffectToEntity(this);
    }

    getActiveBossWeaponMount() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItem = this.cachedHandle;
        workItemNext = this.movementCurves;
        if (result.cachedHandle != result.movementCurves) {
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItem - 8));
                    result = queryResult;
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
        }
        this.cachedHandle = workItemNext;
        workItem = this.cachedHandleTertiary;
        workItemAlt = this.cachedHandleSecondary;
        if (workItem != workItemAlt) {
            workItemNext = workItem;
            do {
                result = Memory.readInt64(workItemNext - 24);
                workItemNext = workItemNext - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                workItem = workItemNext;
            } while (workItemAlt != workItem);
        }
        this.cachedHandleTertiary = workItemAlt;
        return result;
    }

    static processZombossMech_IceAgeLogic(zombie) {
        let queryResult = 0, entityWeakRef = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(zombie);
        result = props;
        if (result != 0) {
            ZombieZombossMech_IceAge.processZombossMech_IceAgeLogicFourth();
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign((zombie + 32), entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    static processZombossMechLogicTertiary(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = zombie;
        stepGuard: {
            if (target != context) {
                workItemAlt = target;
                workItemFifth = 0;
                do {
                    workItemNext = workItemFifth;
                    workItemAux = Memory.readInt64(workItemAlt, 8);
                    workItemFifth = workItemFifth + 1;
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItemAlt = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                        } while (Memory.readInt64(workItemAlt) != 0);
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        workItemAux = workItemAlt + 16;
                        workItemExtra = Memory.readInt64(workItemAlt, 16);
                    }
                    shouldJumpThird = false;
                    if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemAlt)) {
                        if (!enterBranchSecond) {
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                            } while (workItem);
                        }
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    } else {
                        workItemAlt = workItemExtra;
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    }
                } while (shouldJumpThird);
                if (workItemNext >= (768614336404564650)) break stepGuard;
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemFifth * 24)));
                queryResult = ZombieZombossMech_IceAge.processZombossMechLogicFourth(zombie, target, context, workItemFifth);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMechLogicFourth(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItemFifth = target;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            if (workItemFifth != context) {
                workItemSixth = Memory.readInt64(zombie, 8);
                shouldJumpThird = false;
                shouldJumpStep9 = false;
                do {
                    Memory.writeInt64(workItemSixth, 8, 0);
                    Memory.writeInt64(workItemSixth, 16, 0);
                    Memory.writeInt64(workItemSixth, 0);
                    workItemAux = workItemFifth + 32;
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                    stepGuardSecond: {
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                            Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemAux, 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemAux));
                            workItemAux = Memory.readInt64(workItemFifth, 8);
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            workItemSeventh = workItemFifth.gridCol;
                            if (workItemSeventh >= -16) break stepGuard;
                            workItemEighth = workItemFifth.prevPositionX;
                            shouldJumpSixth = false;
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(workItemSixth, (workItemSeventh << 1));
                                workItemSixth = workItemSixth + 1;
                                if (workItemSeventh != 0) {
                                    shouldJumpSixth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemSixth, 8, workItemSeventh);
                                Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                                Memory.writeInt64(workItemSixth, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                                workItemSixth = allocatedBuffer;
                                queryResult = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                                result = queryResult;
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                workItemAux = Memory.readInt64(workItemFifth, 8);
                                if (workItemAux != 0) {
                                    do {
                                        workItem = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux);
                                        workItemFifth = workItem;
                                    } while (workItemFifth != 0);
                                    break stepGuardSecond;
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                workItemAux = workItemFifth + 16;
                                workItemExtra = Memory.readInt64(workItemFifth, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemFifth) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                        workItemAlt = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux) + 16;
                                        workItemFifth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                } else {
                                    workItemFifth = workItemExtra;
                                }
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    workItemSixth = Memory.readInt64(zombie, 8) + 24;
                } while (workItemFifth != context);
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    return result;
                }
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processBeachFishermanLogic(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 48).onRemovedFromBoard();
        workItem = zombie + 48;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant34(zombie, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    processZombossMech_IceAgeLogicSecondary(target) {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, entityWeakRef = 0;
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0, resolvedEntity = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        let queryResultFifth = StringUtils.byteLength(target);
        workItem = this;
        workItemNext = target;
        workItemAlt = queryResultFifth;
        shouldJumpSeventh = false;
        if (workItemAlt < -16) {
            shouldJumpSixth = false;
            if (workItemAlt < 23) {
                localData = workItemAlt << 1;
                workItemAux = entityWeakRef | 1;
                if (workItemAlt != 0) {
                    shouldJumpSixth = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, target, workItemAlt);
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                Memory.writeUint8(workItemAux + workItemAlt, 0);
                queryResult = this.attachedEffects.onRemovedFromBoard(entityWeakRef);
                workItem = this.attachedEffects;
                enterBranchFirst = false;
                while (true) {
                    enterBranchThird = false;
                    while (true) {
                        if (enterBranchThird || (enterBranchFirst || (queryResult != -1))) {
                            enterBranchFourth = Boolean(enterBranchThird);
                            if (!enterBranchFourth) {
                                skipSectionSecond = Boolean(enterBranchFirst);
                                if (!skipSectionSecond) {
                                    queryResultSixth = Engine.executeHelperVariant34(workItem, entityWeakRef);
                                }
                                if (!skipSectionSecond) {
                                    workItem = queryResultSixth;
                                }
                            }
                            if (enterBranchFourth || (!skipSectionSecond)) {
                                enterBranchFifth = Boolean(enterBranchFourth);
                                if (enterBranchFifth || ((localData & 1) != 0)) {
                                    enterBranchThird = false;
                                    Memory.release(localDataNext);
                                }
                            }
                            skipSectionSecond = false;
                            enterBranchFirst = false;
                            resolvedEntity = WeakRef.resolve(workItem + 32);
                            result = resolvedEntity;
                            workItemAlt = workItem + 32;
                            if ((result & 1) == 0) return result;
                            queryResultNext = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultNext, workItemAlt, entityWeakRef);
                            isMatch = WeakRef.isNull(entityWeakRef);
                            workItemNext = queryResultNext;
                            if ((isMatch & 1) != 0) {
                                workItemNext = 0;
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                result = queryResultAlt;
                                if (workItemNext != 0) {
                                    queryResultAux = ZombieZombossMech_IceAge.processZombossMech_IceAgeLogic(workItem);
                                    result = queryResultAux;
                                }
                                return result;
                            }
                            queryResultExtra = WeakRef.getTableId(entityWeakRef);
                            queryResultSeventh = ObjectIdManager.getTable(workItemNext, queryResultExtra);
                            result = queryResultSeventh;
                            if (result == 0) {
                                workItemNext = 0;
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                result = queryResultAlt;
                                if (workItemNext != 0) {
                                    queryResultAux = ZombieZombossMech_IceAge.processZombossMech_IceAgeLogic(workItem);
                                    result = queryResultAux;
                                }
                                return result;
                            }
                            queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            workItemNext = queryResultEighth;
                            queryResultAlt = WeakRef.clear(entityWeakRef);
                            result = queryResultAlt;
                            if (workItemNext != 0) {
                                queryResultAux = ZombieZombossMech_IceAge.processZombossMech_IceAgeLogic(workItem);
                                result = queryResultAux;
                            }
                            return result;
                        }
                        workItem = 0;
                        if ((localData & 1) != 0) {
                            enterBranchThird = true;
                            continue;
                        }
                        break;
                    }
                    enterBranchFirst = true; continue;
                    break;
                }
            }
        }
        RuntimeError.throwLengthError(entityWeakRef);
        if (workItemNext != 0) {
            queryResultAux = ZombieZombossMech_IceAge.processZombossMech_IceAgeLogic(workItem);
            result = queryResultAux;
        }
        return result;
    }

    static processEightiesGlitterLogic(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        let queryResult = StringUtils.byteLength(target);
        workItem = queryResult;
        workItemNext = zombie;
        if (workItem < -16) {
            workItemNext = zombie + 48;
            if (workItem < 23) {
                localData = workItem << 1;
                workItemAlt = computedMetric | 1;
                if (workItem != 0) {
                    Memory.copy(workItemAlt, target, workItem);
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    queryResultNext = Engine.executeHelperVariant35(workItemNext, computedMetric);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItem, 0);
                queryResultNext = Engine.executeHelperVariant35(workItemNext, computedMetric);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
            allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
            localData = ((workItem + 16) & 18446744073709551600) | 1;
            workItemAlt = allocatedBuffer;
            Memory.copy(workItemAlt, target, workItem);
            Memory.writeUint8(workItemAlt + workItem, 0);
            queryResultNext = Engine.executeHelperVariant35(workItemNext, computedMetric);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static playNamedAnimation(zombie, target) {
        Memory.writeUint8(zombie, 132, 1);
        Memory.writeBlock128(zombie + 152, Memory.readBlock128(target));
        return;
    }

    static onAnimationHookTertiary(zombie) {
        Memory.writeUint8(zombie, 132, 0);
        return;
    }

    static processOrbitalStrikeDefLogicFourth(zombie) {
        return zombie + 144;
    }

    static processZombossFireLogicSecondary(zombie) {
        let resolvedEntity = 0, workItem = 0;
        ZombieZombossMech_IceAge.processOrbitalStrikeLogicSecondary(zombie);
        ZombieZombossMech_IceAge.processZombossFireLogicTertiary(zombie);
        let isMatch = WeakRef.isValid(zombie + 128);
        workItem = zombie + 128;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            resolvedEntity.onBossActionStarted(zombie);
        }
        let isMatchNext = WeakRef.isValid(zombie + 136);
        workItem = zombie + 136;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            ZombieZombossMech_IceAge.onZombossFireActionHandlerHook(resolvedEntity, zombie);
        }
        let queryResult = Board.attachEffectToEntity(zombie);
        return queryResult;
    }

    static processOrbitalStrikeLogicSecondary(zombie) {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(zombie + 160);
        result = isMatch;
        workItem = zombie + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetric = ZombieOrbitalStrikeActionHandler.processOrbitalStrikeLogicTenth(resolvedEntity, 0.618, 1.7, 0.0);
            result = computedMetric;
        }
        return result;
    }

    static processZombossFireLogicTertiary(zombie) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(zombie + 152);
        entityWeakRef = zombie + 152;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(target, entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Engine.executeHelperVariant73((zombie + 144), computedMetricNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        let queryResultAlt = EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, 412001, computedMetric, simd_splat_imm(1));
        return queryResultAlt;
    }

    static processZombossMech_IceAgeLogicTertiary(zombie) {
        return WeakRef.isValid(zombie + 152);
    }

    static processZombossMechLogicVariant19(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = 12297829382473034411;
            do {
                queryResult = ZombieZombossMech_IceAge.processZombossMechLogicVariant20(zombie, (workItem + workItemNext));
                result = queryResult;
                workItem = Memory.readInt64(target);
                workItemNext = workItemNext + 24;
                workItemAlt = workItemAlt + 1;
            } while ((((Memory.readInt64(target, 8) - workItem) >> 3) * workItemAux) > workItemAlt);
        }
        return result;
    }

    static processZombossMechLogicVariant20(zombie, target) {
        let workItemFifth = 0, workItemSixth = 0, queryResultNext = 0, queryResultAlt = 0, workItemSeventh = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.invokeExecuteHelperVariant4Helper(Memory.readInt64(engine.app));
        result = queryResult;
        workItemExtra = target;
        computedMetric = zombie.gridItemPropsRef;
        computedMetricNext = zombie.hasCustomAnimRig;
        stepGuard: {
            if (computedMetricNext != computedMetric) {
                workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemAux = workItemFifth;
                workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                do {
                    workItemSixth = (((Memory.readUint8(computedMetric)) & 1) == 0) ? ((Memory.readUint8(computedMetric)) >> 1) : Memory.readInt64(computedMetric, 8);
                    workItem = Memory.readUint8(computedMetric);
                    workItemNext = (Memory.readUint8(computedMetric)) >> 1;
                    stepGuardSecond: {
                        if (workItemSixth == workItemAux) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(computedMetric, 16) : (computedMetric + 1);
                            if (((workItem) & 1) == 0) {
                                if (workItemAux == 0) break stepGuard;
                                workItem = computedMetric + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemExtra;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuard;
                            }
                            if (workItemAux == 0) break stepGuard;
                            queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                            result = queryResultNext;
                            if (result == 0) break stepGuard;
                        }
                    }
                    computedMetric = computedMetric + 24;
                } while (computedMetric != computedMetricNext);
            }
        }
        if ((computedMetric + 24) != computedMetricNext) {
            workItemAux = computedMetric;
            workItemExtra = computedMetricNext - 24;
            do {
                if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                    Memory.writeUint16(workItemAux, 0);
                } else {
                    Memory.writeUint8(Memory.readInt64(workItemAux, 16), 0);
                    Memory.writeInt64(workItemAux, 8, 0);
                }
                queryResultAlt = Engine.executeHelperVariant11(workItemAux, 0);
                Memory.writeInt64(workItemAux, 24, 0);
                Memory.writeInt64(workItemAux, 32, 0);
                Memory.writeInt64(workItemAux, 16, workItemAux.gridCol);
                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemAux + 24));
                Memory.writeInt64(workItemAux, 40, 0);
                result = queryResultAlt;
                workItemSeventh = workItemAux;
                workItemAux = workItemAux + 24;
                computedMetric = workItemSeventh + 24;
            } while (workItemExtra != workItemAux);
            computedMetricNext = zombie.hasCustomAnimRig;
            if (computedMetricNext == computedMetric) {
                Memory.writeInt64(zombie, 304, computedMetric);
                return result;
            }
        }
        workItemAux = computedMetricNext;
        do {
            workItemAux = workItemAux - 24;
            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                queryResultAux = Memory.release(Memory.readInt64(computedMetricNext - 8));
                result = queryResultAux;
            }
            computedMetricNext = workItemAux;
        } while (computedMetric != computedMetricNext);
        Memory.writeInt64(zombie, 304, computedMetric);
        return result;
    }

    static processZombossMech_IceAgeLogicFourth(zombie) {
        let entityWeakRef = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 40), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) & 4294967293));
        return queryResult;
    }

    static processZombossMechLogicVariant22(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSixth = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(resolvedEntity + 224);
        result = queryResultExtra;
        workItem = Memory.readInt64(resolvedEntity, 680);
        workItemNext = Memory.readInt64(resolvedEntity, 672);
        if (workItem == workItemNext) {
            return result;
        }
        workItemAlt = 104;
        workItemAux = 5675921253449092805;
        workItemExtra = 0;
        do {
            computedMetric = Memory.readInt64((workItemNext + (workItemExtra * workItemAlt)) + 80);
            computedMetricNext = (workItemNext + (workItemExtra * workItemAlt)) + 80;
            computedMetricAlt = ((workItemNext + (workItemExtra * workItemAlt)) + 80) + 8;
            if (Memory.readInt64(computedMetricNext, 8) != computedMetric) {
                workItemFifth = 0;
                workItemSixth = 0;
                do {
                    resolvedEntityNext = WeakRef.resolve(computedMetric + workItemSixth);
                    queryResultFifth = resolvedEntityNext.setPosition(target);
                    result = queryResultFifth;
                    computedMetric = Memory.readInt64(computedMetricNext);
                    workItemFifth = workItemFifth + 1;
                    workItemSixth = workItemSixth + 8;
                } while (((Memory.readInt64(computedMetricAlt) - computedMetric) >> 3) > workItemFifth);
                workItem = Memory.readInt64(resolvedEntity, 680);
                workItemNext = Memory.readInt64(resolvedEntity, 672);
                workItemAlt = 104;
                workItemAux = 5675921253449092805;
            }
            workItemExtra = workItemExtra + 1;
        } while ((((workItem - workItemNext) >> 3) * workItemAux) > workItemExtra);
        return result;
    }

    static processZombossMechLogicVariant27(zombie) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 160));
        ZombieZombossMech_IceAge.processZombossMechLogicVariant22(entityWeakRef, localDataNext);
        WeakRef.clear(entityWeakRef);
        ZombieZombossMech_IceAge.processZombossMechLogicTertiary(computedMetric, localDataNext, (localDataNext + 8));
        ZombieZombossMech_IceAge.processZombossMechLogicVariant19(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        workItemNext = localDataNext + 8;
        if (workItemNext != 0) {
            workItem = localDataAux;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                queryResult = Engine.executeHelperVariant14(localDataNext, localDataAlt);
                return queryResult;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResult = Engine.executeHelperVariant14(localDataNext, localDataAlt);
        return queryResult;
    }

    static processZombossFireLogicSeventh(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMech_IceAgeLogicFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = ZombieZombossMech_IceAge.processZombossFireLogicSeventh(localData, (zombie + 1328));
        result = queryResult;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResultNext = ZombieZombossMech_IceAge.processZombossMech_IceAgeLogicTertiary(resolvedEntity);
                if ((queryResultNext & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    ZombieZombossMech_IceAge.processZombossFireLogicSecondary(resolvedEntity);
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (resolvedEntity != workItem) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static onZombossFireActionHandlerHook() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechIceAgeProps", workItem, ZombieZombossMechIceAgeProps.createInstance);
            ZombieZombossMech_IceAge.registerReflection();
            result = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechIceAgeProps", 784);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_IceAge", workItem, ZombieZombossMech_IceAge.createInstance);
            ZombieZombossMech_IceAge.registerReflectionVariant2();
            result = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_IceAge", 1384);
        }
    }

    getZombieZombossMechIceAgeProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieZombossMech_IceAge.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processZombossCrustHelm() {
        let props = 0, queryResult = 0;
        let result = 0;
        result = this;
        if (result.helm == 12) {
            this.processBeachFishermanLogic("zomboss_crust_helm_2");
            props = PropsResolver.getEffect_PopAnim();
            queryResult = this.processZombossMech_IceAgeLogicSixth(props);
            result = queryResult;
        }
        return result;
    }

    processZombossCrustHelmSecondary() {
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0;
        let queryResult = this.isTargetableOnBoard();
        BoardEntity.getGridCoords(this, gridCoords);
        Memory.writeFloat32(localData, 113.0);
        Memory.writeFloat32(localDataNext, -80.0);
        let queryResultNext = BoardEntity.computeRenderOrder(401000, (localDataAlt - 1), (1 - gridCoords));
        let queryResultAlt = Engine.invokeExecuteHelperVariant34Helper(this, "zomboss_crust_helm_2_explosion", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_FOGGING", "animation", localData, (queryResultNext - queryResult), 0);
        let queryResultAux = Engine.invokeGetEffect_PopAnimHelperVariant3(queryResultAlt, "animation", 2);
        return queryResultAux;
    }

    static processZombossHelmLostActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossHelmLostActionHandler", rtClassNext, ZombossHelmLostActionHandler.createInstance);
            ZombieZombossMech_IceAge.registerReflectionVariant4();
            workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(zombie, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(zombie, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 1136, (Memory.readInt64(zombie, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((zombie + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    processStateTransition() {
        let entityWeakRef = {};
        let queryResult = this.getZombieZombossMechIceAgeProps();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 768));
        this.processZombossCoverUpActionHandler(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = this.enterState(16);
        return queryResultNext;
    }

    static processZombossCoverUpActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossCoverUpActionHandler", rtClassNext, ZombossCoverUpActionHandler.createInstance);
            ZombieZombossMech_IceAge.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombieZombossMech_IceAge.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(zombie, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(zombie, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 1136, (Memory.readInt64(zombie, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((zombie + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processZombossMech_IceAgeLogicSixth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultSlot12 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = Zombie.getTypeRefPtr(zombie);
        workItem = Memory.readInt64(queryResult, 80);
        workItemNext = target;
        workItemAlt = zombie;
        workItemAux = queryResult;
        if ((Memory.readUint8(workItem)) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
            workItem = Memory.readInt64(workItemAux, 80);
        }
        if ((Memory.readUint8(workItem, 4)) != 0) {
            queryResultNext = Zombie.getTypeRefPtr(zombie);
            workItemAux = queryResultNext;
            if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
                workItemAux.destroyAndFree();
                Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
            }
            StringUtils.copy(computedMetricNext, (workItemAux + 120));
            queryResultAlt = Engine.invokeGetInstanceHelperVariant2(target);
            ZombieZombossMech_IceAge.playNamedAnimation(queryResultAlt, computedMetricNext);
        } else {
            Engine.invokeGetInstanceHelperVariant2(target);
            ZombieZombossMech_IceAge.onAnimationHookTertiary();
        }
        let queryResultAux = ZombieZombossMech_IceAge.getZombieZombossMechIceAgeProps(zombie);
        computedMetric = simd_scvtf(Memory.readFloat32(queryResultAux, 776));
        let queryResultExtra = ZombieZombossMech_IceAge.processZombossMech_IceAgeLogicSeventh(zombie, 6, Memory.readFloat32(zombie, 128), computedMetric);
        let queryResultFifth = Engine.invokeGetInstanceHelperVariant2(target);
        Engine.executeHelperVariant155("damage_0%d", 1, computedMetricNext);
        PopAnimRig.setLayerVisible(queryResultFifth, computedMetricNext, (queryResultExtra > 0));
        workItemAlt = queryResultExtra;
        let queryResultSixth = Engine.invokeGetInstanceHelperVariant2(target);
        Engine.executeHelperVariant155("damage_0%d", 2, computedMetricNext);
        PopAnimRig.setLayerVisible(queryResultSixth, computedMetricNext, ((workItemAlt) > 1));
        let queryResultSeventh = Engine.invokeGetInstanceHelperVariant2(target);
        Engine.executeHelperVariant155("damage_0%d", 3, computedMetricNext);
        PopAnimRig.setLayerVisible(queryResultSeventh, computedMetricNext, ((workItemAlt) > 2));
        let queryResultEighth = Engine.invokeGetInstanceHelperVariant2(target);
        Engine.executeHelperVariant155("damage_0%d", 4, computedMetricNext);
        PopAnimRig.setLayerVisible(queryResultEighth, computedMetricNext, ((workItemAlt) > 3));
        let queryResultNinth = Engine.invokeGetInstanceHelperVariant2(target);
        Engine.executeHelperVariant155("damage_0%d", 5, computedMetricNext);
        PopAnimRig.setLayerVisible(queryResultNinth, computedMetricNext, ((workItemAlt) > 4));
        let queryResultTenth = Engine.invokeGetInstanceHelperVariant2(target);
        Engine.executeHelperVariant155("damage_0%d", 6, computedMetricNext);
        let queryResultSlot11 = PopAnimRig.setLayerVisible(queryResultTenth, computedMetricNext, ((workItemAlt) > 5));
        result = queryResultSlot11;
        if ((localData & 1) != 0) {
            queryResultSlot12 = Memory.release(localDataNext);
            result = queryResultSlot12;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossCoverUpActionHandler", 40);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossHelmLostActionHandler", 40);
        }
    }

    static attachKnightHelm(zombie, target, duration) {
        Memory.writeInt32(zombie, 124, target);
        Memory.writeFloat32(zombie, 128, duration);
        Memory.writeFloat32(zombie, 416, duration);
        return zombie.onEnragedOrModeChanged();
    }

    static processZombossMech_IceAgeLogicSeventh(target, duration, targetX) {
        let workItemNext = 0;
        let workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        workItem = target;
        computedMetric = duration;
        computedMetricNext = targetX;
        if (fx1 > 0.0) {
            workItemNext = ((workItem) - 1) - (computedMetric / (computedMetricNext / workItem));
            return (((workItem) - 1) < (workItemNext & (~(workItemNext >> 31)))) ? ((workItem) - 1) : (workItemNext & (~(workItemNext >> 31)));
        }
        return 0;
    }

    onZombossMech_IceAgeHook(target) {
        let workItem = ((target & 1) != 0) ? (this.zombieFlags | EngineGlobals.staticSlot58) : (this.zombieFlags & 4278190079);
        this.zombieFlags = workItem;
        return;
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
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
                ZombieZombossMech_IceAge.processZombossDinoLaserLogicEighth(resolvedEntity);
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
