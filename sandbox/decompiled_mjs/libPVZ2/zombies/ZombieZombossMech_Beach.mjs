/**
 * ZombieZombossMech_Beach extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Beach -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Beach extends ZombieZombossMech {
    constructor() {
        super();
        this.isSubmerged = false;
        this.playingTangleKelpStunStart = false;
        this.playingTangleKelpStunEnd = false;
        this.minions = [];
        this.windEffect = null;
        this.isWindEffectEnabled = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant3();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, entityWeakRefNext = 0, resolvedEntity = 0;
        this.classDescriptor = ZombieZombossMech_Beach.ClassDescriptor;
        this.secondaryInterface = ZombieZombossMech_Beach.ClassDescriptor + 2080;
        let isMatch = WeakRef.isValid(this.windEffect);
        entityWeakRefNext = this.windEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = this.minions;
        if (resolvedEntity != 0) {
            entityWeakRefNext = this.cachedHandleSecondary;
            if (entityWeakRefNext != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (resolvedEntity != entityWeakRefNext);
                result = this.minions;
                this.cachedHandleSecondary = resolvedEntity;
                Memory.release(result);
                queryResult = super.destroy();
                return queryResult;
            }
            result = resolvedEntity;
            this.cachedHandleSecondary = resolvedEntity;
            Memory.release(result);
        }
        queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getShadowGroundY() {
        return 0;
    }

    update() {
        super.update();
        return this.processZombossMech_BeachLogicSixth();
    }

    onSpawned() {
        super.onSpawned();
        this.spawnZombossTurbineWindEffect();
        return this.getSharkMinion();
    }

    onPopAnimEvent(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        workItemAlt = workItemAux;
        if (workItemAlt != 7) {
            if (workItemAlt != 9) {
                return result;
            }
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "submerged", 9);
            result = queryResult;
            if (result != 0) return result;
            return ZombieZombossMech_Beach.processZombossMech_BeachLogicFifth();
        }
        let queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "emerged", 7);
        result = queryResultNext;
        if (result == 0) return ZombieZombossMech_Beach.processZombossMech_BeachLogicFifth();
        return result;
    }

    canSelectNextBossAction(target, context) {
        let workItem = 0, gridRow = 0;
        if (target != 0) {
            workItem = rt_dynamic_cast<ZombieBeachSurfer>target;
            if (((workItem != null) & 1) != 0) {
                gridRow = Board.pixelToRow(Memory.readFloat32(context, 4));
                ZombieZombossMech_Beach.processZombossMech_BeachLogicTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), target, gridRow);
                return 1;
            }
        }
        return 0;
    }

    getZombossMechProps(target) {
        let board = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, workItemFifth = 0;
        let entityWeakRef = 0, localData = 0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemExtra = target;
        computedMetricNext = this.currentStageIndex;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                workItem = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - workItem) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        computedMetricNext = (computedMetricNext) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                        if (computedMetricNext < 0) {
                            computedMetricNext = Memory.readInt64(result, 672) + workItemNext;
                            break stepGuard;
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetricNext = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetricNext = Memory.readInt64(result, 672) + (computedMetricNext * 104);
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (computedMetricNext + 32));
        let queryResult = this.processZombossBeachDiveActionHandler(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        localData = 0;
        computedMetricNext = queryResult;
        if ((workItemExtra) == 24) {
            board = Board.getCurrent();
            queryResultNext = ZombieZombossMech_Beach.getStaticClassVariant4();
            Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultNext);
            ZombieZombossMech_Beach.processZombossMechLogicVariant41(computedMetric);
            workItemFifth = Memory.readInt64(board, 992);
        } else {
            this.processZombossSpawnDefLogic(localData);
        }
        let queryResultAlt = this.getZombieZombossMechBeachProps();
        Memory.writeInt64(computedMetricNext, 36, workItemFifth);
        Memory.writeInt32(computedMetricNext, 44, (Memory.readInt32(queryResultAlt, 768)));
        this.setActionBusy(workItemExtra);
        let queryResultAux = this.enterState("ZS_Surfer_Surfing");
        return queryResultAux;
    }

    getBossFootprintGridRect(target, context, options) {
        let queryResultNext = 0, gridCoordsNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0;
        result = this;
        workItemAux = this;
        workItemExtra = context;
        workItemFifth = target;
        shouldJumpStep9 = false;
        enterBranchStep12 = false;
        enterBranchStep13 = false;
        shouldJumpStep23 = false;
        while (true) {
            shouldJumpStep22 = false;
            while (enterBranchStep13 || true) {
                enterBranchStep14 = Boolean(enterBranchStep13);
                shouldJumpStep21 = false;
                if (enterBranchStep14 || (enterBranchStep12 || (result.isSubmerged == 0))) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    shouldJumpStep20 = false;
                    if (!enterBranchStep15) {
                        if (enterBranchStep12) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            queryResultNext = this.getBoundingRect(gridCoords);
                            result = queryResultNext;
                            workItemNext = Memory.readInt32(target);
                            workItemAlt = gridCoords;
                            shouldJumpEighth = false;
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        if (enterBranchStep15 || (workItemNext >= workItemAlt)) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                shouldJumpSeventh = false;
                            }
                            if (enterBranchStep16 || ((workItemNext) < (localData + (workItemAlt)))) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    workItemNext = Memory.readInt32(target, 4);
                                    workItemAlt = localDataAlt;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep17 || (workItemNext >= workItemAlt)) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (!enterBranchStep18) {
                                        shouldJumpFifth = false;
                                    }
                                    if (enterBranchStep18 || ((workItemNext) < (localDataNext + (workItemAlt)))) {
                                        enterBranchStep19 = Boolean(enterBranchStep18);
                                        if (!enterBranchStep19) {
                                            gridCoordsNext = BoardEntity.getGridCoords(this, gridCoords);
                                            result = gridCoordsNext;
                                            shouldJumpFourth = false;
                                            if ((Memory.readInt32(target)) == gridCoords) {
                                                workItemNext = localDataAlt;
                                                workItemAlt = Memory.readInt32(target, 4);
                                                shouldJumpThird = false;
                                                if (workItemAlt >= (workItemNext - 1)) {
                                                    shouldJumpSecond = false;
                                                    if ((workItemAlt) <= (workItemNext)) {
                                                        workItem = (((Memory.readUint8(context, 8)) & 1) == 0) ? ((Memory.readUint8(context, 8)) >> 1) : Memory.readInt64((context + 8) + 8);
                                                        workItemNext = context + 8;
                                                        workItemAlt = Memory.readUint8(context, 8);
                                                        shouldJumpFirst = false;
                                                        if (workItem == 10) {
                                                            queryResultAlt = Memory.compare(((((workItemAlt) & 1) != 0) ? context.positionX : (workItemNext + 1)), "tanglekelp", 10);
                                                            result = queryResultAlt;
                                                            if (result == 0) {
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
                                                if (shouldJumpThird) {
                                                    shouldJumpFourth = true;
                                                }
                                            }
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                        if (enterBranchStep19 || (!shouldJumpFifth)) {
                                            enterBranchStep13 = false;
                                            enterBranchStep12 = false;
                                            gridCoords = 51;
                                            workItemNext = 51;
                                            workItemAlt = Memory.readInt64(options, 8);
                                            if (workItemAlt < (Memory.readInt64(options, 16))) {
                                                Memory.writeInt32(workItemAlt, (workItemNext));
                                                Memory.writeInt64(options, 8, (workItemAlt + 4));
                                            } else {
                                                queryResultAux = Engine.executeHelperVariant51(options, gridCoords);
                                                result = queryResultAux;
                                            }
                                        }
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                    break;
                }
                enterBranchStep10 = Boolean(shouldJumpStep9);
                shouldJumpStep11 = false;
                do {
                    if (!enterBranchStep10) {
                        return result;
                    }
                    queryResult = this.processZombossMechLogicVariant39();
                    result = queryResult;
                    workItemAux = queryResult;
                    if (result == 0) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    workItemSixth = rt_dynamic_cast<ZombossFanPullActionHandler>workItemAux;
                    result = workItemSixth != null;
                    if ((result & 1) == 0) {
                        shouldJumpStep11 = true;
                        break;
                    }
                } while ((Memory.readUint8(workItemAux, 33)) != 0);
                if (shouldJumpStep11) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
                break;
            }
            enterBranchStep13 = true; continue;
            break;
        }
    }

    onBossWeaponFired() {
        return;
    }

    enterStateZombossIntro() {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        super.enterStateZombossIntro();
        let gridCoords = BoardEntity.getGridCoords(this, gridCoordsNext);
        result = gridCoords;
        workItem = this.cachedHandleSecondary;
        workItemExtra = this.minions;
        if (workItem != workItemExtra) {
            workItemNext = 0;
            workItemAlt = localData;
            workItemAux = 0;
            do {
                if (workItemAlt != workItemAux) {
                    resolvedEntity = WeakRef.resolve(workItemExtra + workItemNext);
                    queryResult = ZombieZombossMech_Beach.onZombossMech_BeachHookSecondary(resolvedEntity);
                    result = queryResult;
                    workItem = this.cachedHandleSecondary;
                    workItemExtra = this.minions;
                }
                workItemNext = workItemNext + 8;
                workItemAux = workItemAux + 1;
            } while (((workItem - workItemExtra) >> 3) > workItemAux);
        }
        return result;
    }

    exitStateZombossStun() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.removeCondition("zombossstun");
        Zombie.getAnimRig(this);
        Engine.executeHelperVariant82();
        this.onZombossMechHookSecondary(1.0);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 112);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Beach_Zomboss_Stun_Stop", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    exitStateZombossStageChange() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 112);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Beach_Zomboss_Stun_Stop", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    onZombossDefeatSequenceComplete() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.playingTangleKelpStunStart = 1;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onTangleKelpStunAnimDone");
        ZombieZombossMech_Beach.processTangledOn(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.applyCondition("zombossstun", 0, Number.MAX_VALUE, 0.0);
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemAux = this.currentStageIndex;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        workItemAux = (workItemAux) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (workItemAux < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuard;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (workItemAux * 104);
            }
        }
        this.onZombossMechHookSecondary(computedMetric.gridRow);
        let queryResult = this.getZombieZombossMechBeachProps();
        result = queryResult;
        workItemAux = queryResult;
        if ((Memory.readUint8(result, 764)) != 0) {
            queryResultNext = this.getActiveBossWeaponMount();
            result = queryResultNext;
        }
        if ((Memory.readUint8(workItemAux, 765)) != 0) {
            queryResultAlt = this.processZombossMechLogicVariant21();
            result = queryResultAlt;
        }
        this.playingTangleKelpStunEnd = 0;
        return result;
    }

    cleanupZombossStageHazards() {
        let animRig = 0, animRigNext = 0, animRigAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        shouldJumpFourth = false;
        enterBranchFifth = false;
        while (true) {
            enterBranchEighth = false;
            while (true) {
                if (enterBranchEighth || (enterBranchFifth || (result.playingTangleKelpStunStart == 0))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        if (!enterBranchSixth) {
                            shouldJumpThird = false;
                        }
                    }
                    if (enterBranchStep9 || (enterBranchSixth || (this.playingTangleKelpStunEnd == 0))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            enterBranchSeventh = Boolean(enterBranchSixth);
                            if (!enterBranchSeventh) {
                                queryResult = this.getZombieZombossMechBeachProps();
                            }
                            if (!enterBranchSeventh) {
                                workItemAlt = queryResult;
                            }
                            if (!enterBranchSeventh) {
                                if ((Memory.readUint8(workItemAlt, 764)) != 0) {
                                    this.processZombossDropSandbagLogicSecondary(this.movementCurves);
                                }
                            }
                            if (!enterBranchSeventh) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (enterBranchStep10 || (!enterBranchSeventh)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (enterBranchStep11 || ((Memory.readUint8(workItemAlt, 765)) != 0)) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    workItem = this.cachedHandle;
                                    workItemNext = this.colorCurve;
                                    shouldJumpFirst = false;
                                    if (workItemNext != workItem) {
                                        computedMetricNext = this.zombossScaledTime;
                                        if (workItemNext.positionZ <= computedMetricNext) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchStep12 || (!shouldJumpSecond)) {
                                    if (!enterBranchStep12) {
                                        animRig = Zombie.getAnimRig(this);
                                        workItemAux = animRig;
                                    }
                                    enterBranchEighth = false;
                                    Engine.executeHelperVariant82(workItemAux);
                                }
                            }
                        }
                        if (!enterBranchSeventh) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        if (enterBranchSeventh || (!shouldJumpThird)) {
                            enterBranchFifth = false;
                            queryResultNext = this.clearPendingAnimCallback();
                            result = queryResultNext;
                            if (result > Memory.readFloat32(workItemAlt, 760)) {
                                this.playingTangleKelpStunEnd = 1;
                                this.removeCondition("zombossstun");
                                Zombie.getAnimRig(this);
                                Engine.executeHelperVariant82();
                                animRigNext = Zombie.getAnimRig(this);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                localData = 0;
                                localDataNext = 0;
                                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onTangleKelpStunEndAnimDone");
                                ZombieZombossMech_Beach.processTangledOff(animRigNext, entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                result = queryResultAlt;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (!shouldJumpFourth) {
                    return result;
                }
                animRigAlt = Zombie.getAnimRig(this);
                workItemAux = animRigAlt;
                if (Memory.readFloat32(workItem - 8) <= computedMetricNext) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
            ZombieZombossMech_Beach.processZombossMechLogicVariant33(this.colorCurve, this.zombossScaledTime, computedMetric);
            ZombieZombossMech_Beach.onAnimationHookSecondary(workItemAux, computedMetric);
            enterBranchFifth = true; continue;
            break;
        }
    }

    canZombossTargetRow() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.removeCondition("zombossstun");
        Zombie.getAnimRig(this);
        Engine.executeHelperVariant82();
        this.onZombossMechHookSecondary(1.0);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 34, 102);
        Memory.writeUint16(allocatedBuffer, 32, 26191);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Beach_Zomboss_Tangled_Off", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static getBoundingRect(zombie, outResult) {
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(zombie, gridCoords);
        let computedMetric = zombie.getRenderSortOrder(localDataNext);
        Memory.writeInt32(outResult, 8, localDataNext);
        Memory.writeInt32(outResult, 12, localDataAlt);
        Memory.writeInt32(outResult, gridCoords);
        Memory.writeInt32(outResult, 4, ((localData + 1) - localDataAlt));
        return computedMetric;
    }

    static getStaticClass() {
        if (!SharkMinion._cachedRtClass) {
            SharkMinion._cachedRtClass = RtClass.create("SharkMinion", ZombieZombossMech.getStaticClass());
            SharkMinion.registerReflection();
        }
        return SharkMinion._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SharkMinionParameters", 20);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZombossMech_Beach.getStaticClass(), [
            { stateId: 0, name: "SHARKMINION_IntroPan", onEnter: "enterStateIntroPan", onUpdate: "updateStateIntroPan", onExit: "exitStateIntroPan" },
            { stateId: 1, name: "SHARKMINION_Hidden", onEnter: "enterStateHidden", onUpdate: "updateStateHidden", onExit: "exitStateHidden" },
            { stateId: 2, name: "SHARKMINION_Appearing", onEnter: "enterStateAppearing", onUpdate: "updateStateAppearing", onExit: "exitStateAppearing" },
            { stateId: 3, name: "SHARKMINION_Idle", onEnter: "enterStateIdle", onUpdate: "updateStateIdle", onExit: "exitStateIdle" },
            { stateId: 4, name: "SHARKMINION_Submerging", onEnter: "enterStateSubmerging", onUpdate: "updateStateSubmerging", onExit: "exitStateSubmerging" },
            { stateId: 5, name: "SHARKMINION_Attacking", onEnter: "enterStateAttacking", onUpdate: "updateStateAttacking", onExit: "exitStateAttacking" },
            { stateId: 16, name: "ZS_Surfer_Surfing", onEnter: "enterStateSurfing", onUpdate: "updateStateSurfing", onExit: "exitStateSurfing" },
            { stateId: 17, name: "ZS_Surfer_SlamBoard", onEnter: "enterStateSlamBoard", onUpdate: "updateStateSlamBoard", onExit: "exitStateSlamBoard" },
            { stateId: 18, name: "ZS_Surfer_SurfingToWalking", onEnter: "enterStateSurfingToWalking", onUpdate: "updateStateSurfingToWalking", onExit: "exitStateSurfingToWalking" },
        ]);
    }

    static processZombossMech_BeachLogic(zombie, target) {
        let entityWeakRef = {};
        let localData = 0;
        zombie.getRenderSortOrder(entityWeakRef);
        Memory.writeFloat32(zombie, 24, (808 - (localData << 6)));
        Memory.writeFloat32(zombie, 28, ((target * 76) + 222));
        Memory.writeInt32(zombie, 32, 0);
        ZombieZombossMech_Beach.updateGroundSwatchLayer(zombie, entityWeakRef);
        WeakRef.assign((zombie + 304), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = ZombieZombossMech_Beach.registerStates(zombie, 0);
        return queryResult;
    }

    static updateGroundSwatchLayer(zombie, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        let queryResultNext = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(ZombieZombossMech_Beach.staticDescriptorPrimary, entityWeakRef);
        ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResult;
        workItemNext = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemNext = queryResultExtra;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItemNext != 0) {
            queryResultFifth = Engine.invokeCreateInstanceHelperVariant3();
            isMatchNext = workItemNext.isInstanceOf(queryResultFifth);
            workItemNext = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        }
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(workItem, workItemNext, 0);
        let queryResultSixth = Engine.invokeGetInstanceHelperVariant2(workItem);
        PopAnimRig.setLayerVisible(queryResultSixth, "ground_swatch", 0);
        let queryResultSeventh = Engine.invokeGetInstanceHelperVariant2(workItem);
        computedMetricNext = "ground_swatch_plane";
        PopAnimRig.setLayerVisible(queryResultSeventh, computedMetricNext, 0);
        EffectPopAnim.setCentered(workItem, 1);
        GridItemLava.processLavaLogicTertiary(8, (Math.floor((zombie.positionY + -160.0) / 76.0)), 1, 1, ((zombie.positionY + -160.0) / 76.0), -160.0, 76.0, entityWeakRefNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(entityWeakRefNext, computedMetric);
        EffectPopAnim.setPosition3D(workItem, entityWeakRefNext, -1, computedMetric, simd_splat_imm(1));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        let queryResultEighth = WeakRef.clear(entityWeakRefNext);
        return queryResultEighth;
    }

    static registerStates() {
        let stateId = 0;
        StateMachineTableBuilder.registerClassStates(ZombieZombossMech_Beach.getStaticClass(), [
            { stateId: 0, name: "SHARKMINION_IntroPan", onEnter: "enterStateIntroPan", onUpdate: "updateStateIntroPan", onExit: "exitStateIntroPan" },
            { stateId: 1, name: "SHARKMINION_Hidden", onEnter: "enterStateHidden", onUpdate: "updateStateHidden", onExit: "exitStateHidden" },
            { stateId: 2, name: "SHARKMINION_Appearing", onEnter: "enterStateAppearing", onUpdate: "updateStateAppearing", onExit: "exitStateAppearing" },
            { stateId: 3, name: "SHARKMINION_Idle", onEnter: "enterStateIdle", onUpdate: "updateStateIdle", onExit: "exitStateIdle" },
            { stateId: 4, name: "SHARKMINION_Submerging", onEnter: "enterStateSubmerging", onUpdate: "updateStateSubmerging", onExit: "exitStateSubmerging" },
            { stateId: 5, name: "SHARKMINION_Attacking", onEnter: "enterStateAttacking", onUpdate: "updateStateAttacking", onExit: "exitStateAttacking" },
            { stateId: 16, name: "ZS_Surfer_Surfing", onEnter: "enterStateSurfing", onUpdate: "updateStateSurfing", onExit: "exitStateSurfing" },
            { stateId: 17, name: "ZS_Surfer_SlamBoard", onEnter: "enterStateSlamBoard", onUpdate: "updateStateSlamBoard", onExit: "exitStateSlamBoard" },
            { stateId: 18, name: "ZS_Surfer_SurfingToWalking", onEnter: "enterStateSurfingToWalking", onUpdate: "updateStateSurfingToWalking", onExit: "exitStateSurfingToWalking" },
        ]);
    }

    static onZombossMech_BeachHook(zombie, target) {
        Memory.writeInt32(zombie, 372, (Memory.readInt32(target, 16)));
        Memory.writeBlock128((zombie + 356), Memory.readBlock128(target));
        return;
    }

    static onZombossMech_BeachHookSecondary(zombie) {
        Memory.writeUint8(zombie, 344, 1);
        return;
    }

    static processZombossMech_BeachLogicSecondary(zombie) {
        let result = 0;
        Memory.writeUint8(zombie, 344, 0);
        result = zombie;
        if (((Memory.readInt32(result, 128)) - 2) <= 2) {
            return ZombieZombossMech_Beach.registerStates(result, 1);
        }
        return result;
    }

    static processPoisonLogic(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static onAnimationHookSecondary(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static processZombossMech_BeachLogicTertiary(zombie, target, context) {
        let computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
        let queryResultNext = queryResult.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieZombossMech_Beach.staticDescriptorPrimary));
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataNext, queryResultAlt, localDataNext);
        Memory.writeFloat32(localData, (randomRoll + queryResultNext));
        Memory.writeFloat32(localDataAlt, ((context * 76) + 222));
        let queryResultAux = BoardEntity.setPosition3D(target, computedMetric);
        return queryResultAux;
    }

    static processEntityLogicVariant19(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachSurfer", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombossFanPullActionHandler.getStaticClass(), [
            { stateId: 16, name: "ZS_Surfer_Surfing", onEnter: "enterStateSurfing", onUpdate: "updateStateSurfing", onExit: "exitStateSurfing" },
            { stateId: 17, name: "ZS_Surfer_SlamBoard", onEnter: "enterStateSlamBoard", onUpdate: "updateStateSlamBoard", onExit: "exitStateSlamBoard" },
            { stateId: 18, name: "ZS_Surfer_SurfingToWalking", onEnter: "enterStateSurfingToWalking", onUpdate: "updateStateSurfingToWalking", onExit: "exitStateSurfingToWalking" },
        ]);
    }

    static processZombossBeachDiveActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Beach.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossBeachDiveActionHandler", rtClassNext, ZombossBeachDiveActionHandler.createInstance);
            ZombieZombossMech_Beach.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorPrimary);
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

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBeachDiveActionHandler", 56);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFanPullActionHandler", 64);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Beach.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechBeachProps", workItem, ZombieZombossMechBeachProps.createInstance);
            ZombieZombossMech_Beach.registerReflectionVariant5();
            result = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechBeachProps", 792);
        }
    }

    getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Beach.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Beach", workItem, ZombieZombossMech_Beach.createInstance);
            ZombieZombossMech_Beach.registerReflectionVariant6();
            result = Memory.readInt64(ZombieZombossMech_Beach.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Beach", 1424);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZombossMech_Beach.getStaticClass(), [
            { stateId: 0, name: "SHARKMINION_IntroPan", onEnter: "enterStateIntroPan", onUpdate: "updateStateIntroPan", onExit: "exitStateIntroPan" },
            { stateId: 1, name: "SHARKMINION_Hidden", onEnter: "enterStateHidden", onUpdate: "updateStateHidden", onExit: "exitStateHidden" },
            { stateId: 2, name: "SHARKMINION_Appearing", onEnter: "enterStateAppearing", onUpdate: "updateStateAppearing", onExit: "exitStateAppearing" },
            { stateId: 3, name: "SHARKMINION_Idle", onEnter: "enterStateIdle", onUpdate: "updateStateIdle", onExit: "exitStateIdle" },
            { stateId: 4, name: "SHARKMINION_Submerging", onEnter: "enterStateSubmerging", onUpdate: "updateStateSubmerging", onExit: "exitStateSubmerging" },
            { stateId: 5, name: "SHARKMINION_Attacking", onEnter: "enterStateAttacking", onUpdate: "updateStateAttacking", onExit: "exitStateAttacking" },
            { stateId: 16, name: "ZS_Surfer_Surfing", onEnter: "enterStateSurfing", onUpdate: "updateStateSurfing", onExit: "exitStateSurfing" },
            { stateId: 17, name: "ZS_Surfer_SlamBoard", onEnter: "enterStateSlamBoard", onUpdate: "updateStateSlamBoard", onExit: "exitStateSlamBoard" },
            { stateId: 18, name: "ZS_Surfer_SurfingToWalking", onEnter: "enterStateSurfingToWalking", onUpdate: "updateStateSurfingToWalking", onExit: "exitStateSurfingToWalking" },
        ]);
    }

    static processZombossMech_BeachLogicFourth(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    processZombossMech_BeachLogicFifth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let gridCoords = {};
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0;
        this.isSubmerged = target & 1;
        this.onBeachFishermanHookSecondary(target & 1);
        this.canShowDamageEffects = this.isSubmerged ^ 1;
        this.processZombossMechLogicVariant32(this.currentStageIndex);
        BoardEntity.getGridCoords(this, gridCoords);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.minions + (localData << 3));
        if (((resolvedEntity) & 1) != 0) {
            queryResultNext = ZombieZombossMech_Beach.onZombossMech_BeachHookSecondary();
            result = queryResultNext;
        } else {
            queryResultAlt = ZombieZombossMech_Beach.processZombossMech_BeachLogicSecondary();
            result = queryResultAlt;
        }
        return result;
    }

    static processZombossSpawnDefLogic(zombie, target) {
        let randomRoll = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let queryResultExtra = ZombieZombossMech_Beach.getStaticClassVariant4();
        let queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultExtra);
        workItemSixth = zombie;
        if (queryResultFifth != 0) {
            queryResult = ZombieZombossMech_Beach.processZombossSpawnDefLogicTertiary();
            result = queryResult;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        }
        localDataNext = result;
        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
        ZombieZombossMech_Beach.processZombossSpawnDefLogicSecondary(zombie, localDataNext, computedMetric);
        BoardEntity.getGridCoords(zombie, gridCoords);
        workItemNext = localData;
        workItemAlt = localDataExtra;
        workItemFifth = localDataExtra - localData;
        stepGuard: {
            enterBranchSecond = false;
            while (true) {
                if (enterBranchSecond || ((workItemAlt - workItemNext) == 0)) {
                    if (!enterBranchSecond) {
                        workItem = workItemNext == workItemAlt;
                        workItemNext = workItemAlt;
                        if (workItem) break stepGuard;
                    }
                    enterBranchSecond = false;
                    gridCoords = 0;
                    queryResultNext = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(gridCoords, queryResultNext, gridCoords);
                    Memory.writeInt64(target, Memory.readInt64(localData + (randomRoll << 3)));
                    result = localData;
                    if (result != 0) {
                        localDataExtra = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    return result;
                }
                workItemAux = 0;
                workItemExtra = localDataAux;
                workItemFifth = workItemFifth >> 3;
                workItemSixth = workItemNext;
                do {
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(workItemSixth, 4)) != (workItemExtra)) {
                        workItemAux = workItemAux + 1;
                        workItemSixth = workItemSixth + 8;
                        if (workItemFifth > workItemAux) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        workItemSeventh = (workItemAlt - (workItemSixth + 8)) >> 3;
                        if ((workItemAlt - (workItemSixth + 8)) != 0) {
                            Memory.move(workItemSixth);
                            workItemNext = localData;
                        }
                        localDataExtra = workItemSixth + (workItemSeventh << 3);
                        workItemAlt = workItemSixth + (workItemSeventh << 3);
                    }
                } while (shouldJumpFirst);
                if (workItemNext != workItemAlt) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let boardNext = Board.getCurrent();
        let queryResultSixth = ZombieZombossMech_Beach.getStaticClassVariant4();
        let queryResultSeventh = Engine.invokeIsValidHelper(Memory.readInt64(boardNext, 992), queryResultSixth);
        if (queryResultSeventh != 0) {
            queryResultAux = ZombieZombossMech_Beach.processZombossSpawnDefLogicTertiary();
            result = queryResultAux;
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
        }
        Memory.writeInt64(target, ((result) | 12884901888));
        result = localData;
        if (result != 0) {
            localDataExtra = result;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        return result;
    }

    getZombieZombossMechBeachProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieZombossMech_Beach.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    spawnZombossTurbineWindEffect() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        Memory.writeFloat32(localDataAlt, -448.0);
        Memory.writeFloat32(localDataAux, -152.0);
        let rtClass = Effect_PopAnim.getStaticClass(this);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, (StringUtils.packAscii("WIND")));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBOSS_TURBINE_WIND", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setWorldPosition(resolvedEntity, this, localDataAlt, 1);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        ZombieZombossMech_Beach.processPoisonLogic(computedMetric);
        resolvedEntity.setPosition(computedMetric);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.windEffect, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    getSharkMinion() {
        let rtClass = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, entityWeakRef = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = this.cachedHandleSecondary;
        workItemNext = (this.cachedHandleSecondary - this.minions) >> 3;
        workItemAlt = this.cachedHandleSecondary - this.minions;
        workItemAux = this.minions;
        workItemExtra = this.minions;
        if (((workItem - workItemExtra) >> 3) <= 4) {
            ZombieZombossMech_Beach.processZombossMech_BeachLogicSeventh(workItemAux, (5 - workItemNext));
        } else {
            if (workItemAlt != 40) {
                resolvedEntity = workItemExtra + 40;
                if (resolvedEntity != workItem) {
                    entityWeakRef = workItem - 40;
                    do {
                        WeakRef.clear(entityWeakRef + 32);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemExtra != entityWeakRef);
                }
                this.cachedHandleSecondary = resolvedEntity;
            }
        }
        workItemExtra = 18446744073709551615;
        entityWeakRef = 0;
        do {
            rtClass = ZombieZombossMech_Beach.getStaticClass();
            queryResult = Board.createBoardEffect(rtClass, 66, 1);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.assign((Memory.readInt64(workItemAux) + entityWeakRef), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
            resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemAux) + entityWeakRef);
            queryResultNext = this.getZombieZombossMechBeachProps();
            ZombieZombossMech_Beach.onZombossMech_BeachHook(resolvedEntity, (queryResultNext + 772));
            resolvedEntity = WeakRef.resolve(this.minions + entityWeakRef);
            queryResultAlt = ZombieZombossMech_Beach.processZombossMech_BeachLogic(resolvedEntity, (workItemExtra + 1));
            result = queryResultAlt;
            workItemExtra = workItemExtra + 1;
            entityWeakRef = entityWeakRef + 8;
        } while (workItemExtra < 4);
        return result;
    }

    processZombossMech_BeachLogicSixth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.windEffect, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Engine.invokeGetInstanceHelperVariant2(workItemNext);
        ZombieZombossMech_Beach.processPoisonLogic(entityWeakRef);
        workItem = localData;
        workItemNext = queryResultExtra;
        if (this.isWindEffectEnabled != 0) {
            if ((workItem) > 254) {
                queryResultFifth = Engine.executeHelperVariant81(workItemNext, entityWeakRef);
                return queryResultFifth;
            }
            workItem = (((workItem) + 30) < 255) ? ((workItem) + 30) : 255;
            localData = workItem;
            queryResultFifth = Engine.executeHelperVariant81(workItemNext, entityWeakRef);
            return queryResultFifth;
        }
        if ((workItem) >= 1) {
            workItem = ((workItem) - 20) & (~(((workItem) - 20) >> 31));
            localData = workItem;
        }
        queryResultFifth = Engine.executeHelperVariant81(workItemNext, entityWeakRef);
        return queryResultFifth;
    }

    static processTangledOn(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "tangled_on", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "tangled_on", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "tangled_on", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant21(zombie) {
        let queryResult = 0, computedMetricFifth = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(zombie, 1272, Memory.readInt64(zombie, 1264));
        let props = Zombie.getPropertySheet(zombie);
        result = props;
        workItemAux = zombie + 1264;
        workItemExtra = Memory.readInt32(zombie, 1160);
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (workItemExtra < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuard;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
            }
        }
        Engine.executeHelperVariant176(computedMetricFifth, 255, 255, 255, 255);
        Memory.writeInt64(zombie, 1272, Memory.readInt64(zombie, 1264));
        Engine.executeHelperVariant173(localDataNext);
        Engine.executeHelperVariant173(localDataNext + 16);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        workItemExtra = localDataNext + 16;
        workItemFifth = Memory.readInt64(zombie, 1272);
        workItemSixth = localDataNext;
        computedMetricAlt = computedMetric.gridCol;
        if (workItemFifth != Memory.readInt64(zombie, 1280)) {
            StringUtils.copy(workItemFifth, localDataNext);
            StringUtils.copy((workItemFifth + 16), workItemExtra);
            Memory.writeInt32(workItemFifth, 40, (Memory.readInt32((workItemSixth + 32) + 8)));
            Memory.writeInt64(workItemFifth, 32, workItemSixth.positionZ);
            Memory.writeInt64(zombie, 1272, (Memory.readInt64(zombie, 1272) + 44));
        } else {
            ZombieZombossMech_Beach.processZombossMechLogicVariant35(workItemAux, localDataNext);
        }
        Engine.executeHelperVariant176(localDataNext, 255, 255, 255, 0);
        let computedMetricSixth = ZombieZombossMech_Beach.processZombossMechLogicVariant28(workItemAux, (Memory.readInt64(zombie, 1272) - 28), localDataNext, 3, 0.2);
        result = computedMetricSixth;
        computedMetricNext = 0.2;
        if (computedMetricAlt > 0.0) {
            computedMetricAux = 0.0;
            do {
                Engine.executeHelperVariant176(localDataNext, 50, 50, 50, 255);
                Engine.executeHelperVariant176(computedMetricFifth, 255, 255, 255, 0);
                queryResult = ZombieZombossMech_Beach.processZombossMechLogicVariant28(workItemAux, computedMetricFifth, localDataNext, 9, computedMetricExtra);
                result = queryResult;
                computedMetricAux = computedMetricAux + computedMetricNext;
            } while (computedMetricAux < computedMetricAlt);
        }
        return result;
    }

    static processZombossDropSandbagLogicSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        if (target.positionZ != target.positionX) {
            localDataNext = 0;
            localDataAlt = 0;
            localDataFifth = 0;
            localData = 0;
            localDataSixth = 0;
            localData = 30722;
            localDataExtra = 0;
            ZombieZombossMech_Beach.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResult = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataAlt, queryResult);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 30978;
            localDataExtra = 0;
            ZombieZombossMech_Beach.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultNext = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataAux, queryResultNext);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 31234;
            localDataExtra = 0;
            ZombieZombossMech_Beach.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultAlt = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataFifth, queryResultAlt);
            computedMetricNext = zombie.setPosition(localDataAlt);
            result = computedMetricNext;
        }
        return result;
    }

    static processTangledOff(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "tangled_off", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "tangled_off", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "tangled_off", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processZombossBeachDiveDefLogicFourth(zombie, target) {
        let props = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 160));
        let queryResult = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target, 4)), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemAux = target;
        workItemSixth = engine.app;
        stepGuardSecond: {
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt32(target);
                if (workItemExtra < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 216))) {
                    props = Zombie.getPropertySheet(zombie);
                    result = props;
                    workItemFifth = Memory.readInt32(zombie, 1160);
                    stepGuard: {
                        if ((Memory.readUint8(result, 696)) != 0) {
                            computedMetric = Memory.readInt64(result, 728);
                            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                workItem = 0;
                                workItemNext = 0;
                                workItemAlt = workItemAlt >> 2;
                                do {
                                    workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                                    if (workItemFifth < 0) {
                                        computedMetric = Memory.readInt64(result, 672) + workItem;
                                        break stepGuard;
                                    }
                                    workItem = workItem + 104;
                                    workItemNext = workItemNext + 1;
                                } while (workItemAlt > workItemNext);
                            }
                            computedMetric = Memory.readInt64(result, 680) - 104;
                        } else {
                            computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
                        }
                    }
                    if ((workItemExtra) >= (computedMetric.positionX)) break stepGuardSecond;
                }
            }
            return 0;
        }
        let propsNext = Zombie.getPropertySheet(zombie);
        result = propsNext;
        workItemAux = Memory.readInt32(target);
        workItemExtra = Memory.readInt32(zombie, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        return (workItemAux) <= (computedMetric.positionY);
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            return (workItemAux) <= (computedMetric.positionY);
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        return (workItemAux) <= (computedMetric.positionY);
    }

    static processZombossSpawnDefLogicSecondary(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItemNext = Memory.readInt32(target, 8);
        if (workItemNext >= 1) {
            workItem = Memory.readInt32(target, 12);
            workItemAlt = Memory.readInt32(target);
            workItemAux = Memory.readInt32(target);
            do {
                if ((workItem) >= 1) {
                    workItemExtra = Memory.readInt32(target, 4);
                    do {
                        localData = workItemAux;
                        queryResult = ZombieZombossMech_Beach.processZombossBeachDiveDefLogicFourth(zombie, computedMetric);
                        result = queryResult;
                        if ((result & 1) != 0) {
                            workItem = Memory.readInt64(outResult, 8);
                            if (workItem != Memory.readInt64(outResult, 16)) {
                                Memory.writeInt64(workItem, localData);
                                Memory.writeInt64(outResult, 8, (workItem + 8));
                            } else {
                                queryResultNext = Engine.executeHelperVariant41(outResult, computedMetric);
                                result = queryResultNext;
                            }
                        }
                        workItem = Memory.readInt32(target, 12);
                        workItemExtra = (workItemExtra) + 1;
                    } while (workItemExtra < (workItem + (Memory.readInt32(target, 4))));
                    workItemNext = Memory.readInt32(target, 8);
                    workItemAlt = Memory.readInt32(target);
                }
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < ((workItemNext) + (workItemAlt)));
        }
        return result;
    }

    static processZombossMechLogicVariant28(zombie, target, context, duration) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant173(computedMetric);
        Engine.executeHelperVariant173(computedMetric + 16);
        Memory.writeBlock128(localData, Memory.readBlock128(target));
        Memory.writeFloat32(localDataAlt, Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8) + duration));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        workItem = computedMetric + 16;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAlt = computedMetric;
        if (workItemNext != Memory.readInt64(zombie, 16)) {
            StringUtils.copy(workItemNext, computedMetric);
            queryResult = StringUtils.copy((workItemNext + 16), workItem);
            Memory.writeInt32(workItemNext, 40, (Memory.readInt32((workItemAlt + 32) + 8)));
            Memory.writeInt64(workItemNext, 32, workItemAlt.positionZ);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 44));
            result = queryResult;
        } else {
            queryResultNext = ZombieZombossMech_Beach.processZombossMechLogicVariant35(zombie, computedMetric);
            result = queryResultNext;
        }
        return result;
    }

    static processZombossMechLogicVariant32(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let isMatchNext = WeakRef.isValid(zombie + 1304);
        result = isMatchNext;
        workItem = zombie;
        workItemNext = zombie + 1304;
        resolvedEntity = target;
        stepGuard: {
            if ((result & 1) != 0) {
                if ((resolvedEntity) != 1) {
                    if ((resolvedEntity) != 0) break stepGuard;
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, workItemNext, computedMetric);
                    isMatch = WeakRef.isNull(computedMetric);
                    workItem = queryResult;
                    queryResultNext = WeakRef.getTableId(computedMetric);
                    queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                    result = queryResultAux;
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, computedMetric);
                    workItem = queryResultExtra;
                }
                resolvedEntity = WeakRef.resolve(workItemNext);
                localDataAux = 0;
                localDataAlt = 0;
                localData = 12;
                localDataNext = StringUtils.packAscii("dama");
                EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetric, 0, Number.MAX_VALUE);
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.executeHelperVariant94();
                result = queryResultAlt;
            }
            return result;
        }
        if ((resolvedEntity) >= 2) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            localData = 0;
            localDataAux = 0;
            localDataAlt = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("damage2");
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetric, 0, Number.MAX_VALUE);
            resolvedEntity = WeakRef.resolve(workItemNext);
            queryResultAlt = Engine.executeHelperVariant94();
            return queryResultAlt;
        }
    }

    static processZombossMech_BeachLogicSeventh(zombie, target) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false;
        let queryResult = 0, allocatedBuffer = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, entityWeakRefNext = 0, workItemFifth = 0, entityWeakRefAlt = 0, workItemSixth = 0;
        result = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRefNext = target;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep9 = false;
            if (((workItemNext - result) >> 3) < entityWeakRefNext) {
                workItemAlt = ((result - Memory.readInt64(zombie)) >> 3) + target;
                workItemAux = Memory.readInt64(zombie);
                entityWeakRef = (result - Memory.readInt64(zombie)) >> 3;
                if ((workItemAlt >> 61) != 0) break stepGuard;
                workItemNext = workItemNext - workItemAux;
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    workItemFifth = ((workItemNext >> 2) < workItemAlt) ? workItemAlt : (workItemNext >> 2);
                    shouldJumpFirst = false;
                    if (workItemFifth == 0) {
                        workItemExtra = 0;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth >> 61) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            enterBranchStep10 = Boolean(shouldJumpStep9);
            if (!enterBranchStep10) {
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        do {
                            WeakRef.initEmpty();
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            result = Memory.readInt64(zombie, 8) + 8;
                            entityWeakRefNext = entityWeakRefNext - 1;
                        } while (entityWeakRefNext != 0);
                    }
                }
            }
            do {
                if (!enterBranchStep10) {
                    skipSectionEighth = Boolean(enterBranchSeventh);
                    if (!skipSectionEighth) {
                        skipSectionFourth = Boolean(enterBranchThird);
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        workItemFifth = 2305843009213693951;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFourth) {
                    allocatedBuffer = Memory.allocate(workItemFifth << 3);
                }
                if (!skipSectionFourth) {
                    workItemExtra = allocatedBuffer;
                }
                skipSectionFourth = false;
                workItem = entityWeakRef;
                entityWeakRef = workItemExtra + (entityWeakRef << 3);
                entityWeakRefAlt = workItemExtra + (workItem << 3);
                workItemSixth = workItemExtra + (workItemFifth << 3);
                do {
                    queryResultNext = WeakRef.initEmpty(entityWeakRef);
                    result = queryResultNext;
                    entityWeakRef = entityWeakRef + 8;
                    entityWeakRefNext = entityWeakRefNext - 1;
                } while (entityWeakRefNext != 0);
                entityWeakRefNext = Memory.readInt64(zombie);
                workItemFifth = Memory.readInt64(zombie, 8);
                if (workItemFifth != entityWeakRefNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRefAlt - 8);
                        queryResultAux = WeakRef.copyAssign((entityWeakRefAlt - 8), (workItemFifth - 8));
                        result = queryResultAux;
                        workItemFifth = workItemFifth - 8;
                        entityWeakRefAlt = entityWeakRefAlt - 8;
                    } while (entityWeakRefNext != workItemFifth);
                    workItemExtra = Memory.readInt64(zombie);
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                } else {
                    workItemExtra = entityWeakRefNext;
                }
                Memory.writeInt64(zombie, entityWeakRefAlt);
                Memory.writeInt64(zombie, 8, entityWeakRef);
                Memory.writeInt64(zombie, 16, workItemSixth);
                if (entityWeakRefNext != workItemExtra) {
                    do {
                        queryResultAlt = WeakRef.clear(entityWeakRefNext - 8);
                        result = queryResultAlt;
                        entityWeakRefNext = entityWeakRefNext - 8;
                    } while (workItemExtra != entityWeakRefNext);
                }
            } while (workItemExtra == 0);
            return Memory.release(workItemExtra);
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMechLogicVariant33(zombie, outResult, duration) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        workItem = Memory.readInt64(zombie);
        workItemNext = outResult;
        computedMetric = Memory.readInt64(zombie, 8);
        computedMetricNext = duration;
        if (!(workItem != computedMetric) || !(workItem.positionZ <= computedMetricNext)) {
            return StringUtils.copy(workItemNext);
        }
        computedMetric = (((computedMetric - workItem) >> 2) * 3353953467947191203) - 1;
        if (Memory.readFloat32((workItem + (computedMetric * 44)) + 36) > computedMetricNext) {
            result = workItem - 44;
            do {
                workItemAlt = Memory.readFloat32(result, 80) <= computedMetricNext;
                workItemAux = result;
                result = result + 44;
                computedMetricAlt = Memory.readFloat32(workItemAux, 80);
            } while (workItemAlt);
            return ZombieZombossMech_Beach.processZombossMechLogicVariant34(result, (result + 16), result.gridCol, ((computedMetricNext - result.positionZ) / (computedMetricAlt - result.positionZ)), (computedMetricAlt - result.positionZ), result.positionZ);
        }
        return StringUtils.copy(workItemNext, ((workItem + (computedMetric * 44)) + 16));
    }

    static processZombossMechLogicVariant34(zombie, target, context, outResult, duration) {
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        workItem = context;
        computedMetric = duration;
        if (computedMetric > 0.0) {
            if (computedMetric < 1.0) {
                queryResult = DamageInfo.setDamageFlags(workItem);
                computedMetricNext = (Memory.readInt32(target, 4)) - (Memory.readInt32(zombie, 4));
                computedMetricAlt = queryResult * ((Memory.readInt32(target)) - (Memory.readInt32(zombie)));
                computedMetricAux = (Memory.readInt32(target, 8)) - (Memory.readInt32(zombie, 8));
                computedMetricExtra = (Memory.readInt32(target, 12)) - (Memory.readInt32(zombie, 12));
                return Engine.executeHelperVariant176(outResult, (computedMetricAlt + (Memory.readInt32(zombie))), ((queryResult * computedMetricNext) + (Memory.readInt32(zombie, 4))), ((queryResult * computedMetricAux) + (Memory.readInt32(zombie, 8))), ((queryResult * computedMetricExtra) + (Memory.readInt32(zombie, 12))), ((queryResult * computedMetricExtra) + (Memory.readInt32(zombie, 12))), (computedMetricAlt + (Memory.readInt32(zombie))), ((queryResult * computedMetricNext) + (Memory.readInt32(zombie, 4))), ((queryResult * computedMetricAux) + (Memory.readInt32(zombie, 8))));
            }
            if (workItem > 14) return StringUtils.copy();
            if (((1 << ((workItem) & 31)) & 30464) == 0) return StringUtils.copy();
        }
        return StringUtils.copy();
    }

    static processZombossDropSandbagLogicFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, workItemSixth = 0;
        workItemNext = target;
        computedMetricNext = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = Memory.readInt64(zombie);
        shouldJumpFirst = false;
        if (computedMetricNext == 0) {
            workItemExtra = 18446744073709551615;
        } else {
            workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            workItemExtra = 0;
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemSixth = 24;
            do {
                computedMetric = (((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) & 1) == 0) ? ((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1) : Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 8);
                computedMetricNext = workItemFifth + (workItemExtra * workItemSixth);
                computedMetricAlt = (Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth));
                stepGuard: {
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 16) : (computedMetricNext + 1);
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                return zombie.positionX + (workItemExtra * 24);
                            }
                            computedMetricNext = computedMetricNext + 1;
                            computedMetricAlt = -computedMetricAlt;
                            computedMetricAux = workItemAux;
                            do {
                                if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = computedMetricAlt + 1;
                                computedMetricAux = computedMetricAux + 1;
                            } while (computedMetricAlt != 0);
                            return zombie.positionX + (workItemExtra * 24);
                        }
                        if (workItemAlt == 0) return (zombie.positionX + (workItemExtra * 24));
                        queryResult = Memory.compare(result, workItemAux, workItemAlt);
                        if (queryResult == 0) return (zombie.positionX + (workItemExtra * 24));
                    }
                }
                workItemExtra = workItemExtra + 1;
            } while (computedMetricExtra > workItemExtra);
            shouldJumpFirst = true;
        }
        return zombie.positionX + (workItemExtra * 24);
    }

    static processZombossMechLogicVariant35(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 3353953467947191203) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 3353953467947191203;
        workItemAlt = target;
        workItemAux = 419244183493398900;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 3353953467947191203;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 2) * workItem;
            stepGuard: {
                if (computedMetricNext <= (209622091746699449)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 44);
                workItemNext = allocatedBuffer;
            }
            StringUtils.copy((workItemNext + (computedMetricAux * 44)), target);
            StringUtils.copy(((workItemNext + (computedMetricAux * 44)) + 16), (target + 16));
            Memory.writeInt32((workItemNext + (computedMetricAux * 44)) + 40, (target.gridCol));
            Memory.writeInt64((workItemNext + (computedMetricAux * 44)) + 32, target.positionZ);
            result = Memory.readInt64(zombie);
            computedMetricAlt = workItemNext + (computedMetricAux * 44);
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemExtra = 44;
            if (workItemAlt != result) {
                computedMetricAux = 0;
                workItemFifth = result - workItemAlt;
                do {
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 44), ((workItemAlt + computedMetricAux) - 44));
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 28), ((workItemAlt + computedMetricAux) - 28));
                    Memory.writeInt32((computedMetricAlt + computedMetricAux) - 4, (Memory.readInt32((workItemAlt + computedMetricAux) - 4)));
                    Memory.writeInt64((computedMetricAlt + computedMetricAux) - 12, Memory.readInt64((workItemAlt + computedMetricAux) - 12));
                    computedMetricAux = computedMetricAux - 44;
                } while (workItemFifth != computedMetricAux);
                result = Memory.readInt64(zombie);
                computedMetric = computedMetricAlt + computedMetricAux;
                Memory.writeInt64(zombie, computedMetric);
                Memory.writeInt64(zombie, 8, (computedMetricAlt + 44));
                Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
                if (result != 0) {
                return Memory.release(result);
                }
                return result;
            }
            computedMetric = computedMetricAlt;
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, (computedMetricAlt + 44));
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (result != 0) {
                return Memory.release(result);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static onZombossMechHookSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 400, duration);
        return;
    }

    static onBeachFishermanHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processZombossMechLogicVariant39(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 1120), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

    static getStaticClassVariant4() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombieZombossMech.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossSpawnDefLogicTertiary(zombie) {
        let board = Board.getCurrent(zombie);
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let workItem = (Memory.readInt32(board, 216)) - (Memory.readInt32(queryResult, 132));
        return workItem;
    }

    static processZombossMechLogicVariant41(zombie, outResult) {
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant3(zombie);
        Memory.writeInt32(outResult, (Memory.readInt32(queryResult, 140)));
        Memory.writeInt32(outResult, 4, (Memory.readInt32(queryResultNext, 136)));
        return queryResultNext;
    }

}
