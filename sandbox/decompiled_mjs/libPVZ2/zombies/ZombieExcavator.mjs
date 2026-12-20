/**
 * ZombieExcavator extends Zombie
 * Hierarchy: ZombieExcavator -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieExcavator extends Zombie {
    constructor() {
        super();
        this.helmDamageIndex = null;
        this.plantGroupToShovel = null;
    }

    getRtClass() {
        if (!ZombieExcavator._cachedRtClass) {
            ZombieExcavator._cachedRtClass = RtClass.create("ZombieExcavator", Zombie.getStaticClass());
            ZombieExcavator.registerReflection();
        }
        return ZombieExcavator._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieExcavator.ClassDescriptor;
        this.secondaryInterface = ZombieExcavator.ClassDescriptor + 1728;
        WeakRef.clear(this.plantGroupToShovel);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieExcavator.ClassDescriptor;
        this.secondaryInterface = ZombieExcavator.ClassDescriptor + 1728;
        WeakRef.clear(this.plantGroupToShovel);
        super.destroy();
        return Memory.release(this);
    }

    takeDamage() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo);
        workItem = localData;
        if ((workItem & BitUtils.bitMask(33)) == 0) {
            localData = workItem | 4;
        }
        super.takeDamage(damageInfo);
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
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
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    canBeHitByProjectile(projectile) {
        let queryResultExtra = 0, queryResultFifth = 0, computedMetricSixth = 0, props = 0, computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, skipSectionStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResultAlt = projectile.getRenderLayer();
        let queryResultAux = this.isVisibleOnScreen(queryResultAlt);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            enterBranchStep14 = false;
            while (true) {
                if (enterBranchStep14 || (enterBranchStep10 || ((queryResultAux & 1) != 0))) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    if (!enterBranchStep15) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            workItem = this.teamFlags;
                            workItemNext = projectile.entityFlags;
                            if (!((workItemNext & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                                result = 1;
                                if (((workItemNext) & 1) == 0) return result;
                                if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                            }
                            resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                            queryResult = Engine.invokeGetInstanceHelperVariant6(projectile);
                            queryResultExtra = ZombieExcavator.contains((resolvedEntity + 672), (queryResult + 40));
                            if ((queryResultExtra & 1) != 0) {
                                return 0;
                            }
                            localDataNext = 0;
                            localData = 12;
                            queryResultFifth = this.hasArmorOfType(computedMetricFifth);
                            shouldJumpThird = false;
                            shouldJumpEighth = false;
                            stepGuard: {
                                if ((queryResultFifth & 1) == 0) {
                                    if (this.helm != 13) break stepGuard;
                                }
                                shouldJumpSecond = false;
                                shouldJumpSeventh = false;
                                if ((Memory.readInt64(projectile, 248) & 8592031744) != 0) {
                                    queryResultNext = Engine.executeHelperVariant99(this);
                                    computedMetricNext = Memory.readFloat32(projectile, 144) * Memory.readFloat32(projectile, 168);
                                    computedMetricAlt = Memory.readFloat32(projectile, 148);
                                    computedMetricAux = Memory.readFloat32(projectile, 172);
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                    if ((computedMetricNext > 0.0) != (queryResultNext < -0.0)) {
                                        computedMetric = Math.abs(computedMetricNext);
                                        if (computedMetric >= 0.001) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            computedMetricAlt = 1.5707964;
                                            shouldJumpFirst = true;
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
                                if (!shouldJumpEighth) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                    }
                    if (enterBranchStep15 || (enterBranchStep11 || (!shouldJumpStep9))) {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        if (!enterBranchStep16) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                        if (enterBranchStep16 || (enterBranchStep12 || (!shouldJumpFourth))) {
                            enterBranchStep17 = Boolean(enterBranchStep16);
                            if (!enterBranchStep17) {
                                skipSectionStep13 = Boolean(enterBranchStep12);
                                if (!skipSectionStep13) {
                                    resolvedEntity = 0;
                                }
                            }
                            if (enterBranchStep17 || (!skipSectionStep13)) {
                                enterBranchStep18 = Boolean(enterBranchStep17);
                                if (enterBranchStep18 || ((localData & 1) != 0)) {
                                    enterBranchStep14 = false;
                                    Memory.release(localDataNext);
                                }
                            }
                            skipSectionStep13 = false;
                            enterBranchStep10 = false;
                            if ((resolvedEntity) != 0) {
                                Memory.writeUint8(projectile, 80, 0);
                                projectile.takeDamage(this);
                                Memory.writeUint8(projectile, 80, 1);
                                return 1;
                            }
                            Memory.writeInt64(projectile, 248, (Memory.readInt64(projectile, 248) | 4));
                            projectile.takeDamage(this);
                            Memory.writeInt64(projectile, 248, Memory.readInt64(projectile, 248));
                        }
                    }
                }
                if (!shouldJumpStep9) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        result = 1;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                if (!skipSectionFifth) {
                    computedMetricSixth = Math.atan((Math.abs(computedMetricAlt * computedMetricAux) / computedMetric), Math.abs(computedMetricAlt * computedMetricAux));
                }
                if (!skipSectionFifth) {
                    computedMetricExtra = computedMetricSixth;
                }
                skipSectionFifth = false;
                props = this.getProps();
                resolvedEntity = computedMetricAlt < ((props.CatchArcDegrees * 0.017453292) * 0.5);
                if ((localData & 1) != 0) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            enterBranchStep10 = true; continue;
            break;
        }
    }

    onConditionApplied() {
        let queryResult = 0;
        let result = 0;
        let isMatch = this.hasCondition("tossed");
        result = isMatch;
        if ((result & 1) != 0) {
            queryResult = Zombie.isDyingOrDead(this);
            result = queryResult;
            if ((result & 1) == 0) return this.enterState("ZS_Walk");
        }
        return result;
    }

    getAttackRect(outResult) {
        let props = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        super.getAttackRect(outResult);
        localDataNext = 0;
        localData = 12;
        let queryResult = this.hasArmorOfType(computedMetric);
        result = queryResult;
        if ((result & 1) != 0) {
            if ((localData & 1) == 0) {
                props = this.getProps();
                Memory.writeInt32(outResult, ((Memory.readInt32(outResult)) + (props.ShovelAttackRectOffsetX)));
                return props;
            }
            Memory.release(localDataNext);
            props = this.getProps();
            Memory.writeInt32(outResult, ((Memory.readInt32(outResult)) + (props.ShovelAttackRectOffsetX)));
            return props;
        }
        workItem = this.helm;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if ((workItem) == 13) {
            props = this.getProps();
            Memory.writeInt32(outResult, ((Memory.readInt32(outResult)) + (props.ShovelAttackRectOffsetX)));
            result = props;
        }
        return result;
    }

    canTargetPlantHeight() {
        return 1;
    }

    onArmorBroken(context) {
        let queryResult = 0, queryResultNext = 0, animRig = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "Shovel", 6);
            result = queryResult;
            if (result == 0) {
                queryResultNext = Zombie.isDyingOrDead(this);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    animRig = Zombie.getAnimRig(this);
                    Memory.writeUint8(animRig, 680, 0);
                    return this.enterState("ZS_EXCAVATOR_Dropping_Shovel");
                }
            }
        }
        return result;
    }

    updateStateWalk() {
        let isMatch = 0, eatTarget = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant104(this);
        if ((queryResult & 1) != 0) {
            isMatch = this.hasCondition("gummed");
            result = isMatch;
            if ((result & 1) == 0) {
                return result;
            }
        }
        let queryResultNext = this.processStateTransition();
        result = queryResultNext;
        if ((result & 1) == 0) {
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            if (result != 0) {
                return this.enterState("ZS_Eat");
            }
        }
        return result;
    }

    updateStateEat() {
        let result = 0;
        let queryResult = this.processStateTransition();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return super.updateStateEat();
    }

    setupFromProperties() {
        this.helmDamageIndex = 0;
        this.handleVirtualExcavatorLogic();
        let board = Board.getCurrent();
        Memory.writeUint8(board, 1321, 1);
        return board;
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let workItem = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        if (workItemNext == 10) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_shovel", 10);
            if (queryResult == 0) {
                queryResultNext = Zombie.isDyingOrDead(this);
                if ((queryResultNext & 1) == 0) {
                    isMatch = WeakRef.isValid(this.plantGroupToShovel);
                    entityWeakRefNext = this.plantGroupToShovel;
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                        queryResultAlt = this.processExcavatorLogicSecondary(entityWeakRefAux);
                        WeakRef.clear(entityWeakRefAux);
                        if ((queryResultAlt & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                            this.playFutureFootballMvmtFlingSound(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.initFromObject(entityWeakRefAlt, 0);
                            WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
                            queryResultAux = WeakRef.clear(entityWeakRefAlt);
                            return queryResultAux;
                        }
                    }
                }
            }
        }
        let queryResultExtra = super.onPopAnimEvent(eventName, context, options, eventNameNext);
        return queryResultExtra;
    }

    onEnragedOrModeChanged() {
        let queryResult = this.getActiveHelmHealthFraction();
        this.helmDamageIndex = queryResult;
        return this.handleVirtualExcavatorLogic();
    }

    getHelmHitSound() {
        return this.onExcavatorHook();
    }

    spawnDroppedHelmParticle(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let animRig = Zombie.getAnimRig(this);
        workItem = animRig;
        if (target == 13) {
            workItem.isFriendlyZomboid(0);
            queryResult = workItem.onConditionApplied(13, this);
            queryResultNext = Zombie.isDyingOrDead(this);
            workItemNext = queryResult;
            if ((queryResultNext & 1) != 0) {
                workItem.getActiveHelmHealthFraction();
                return workItemNext;
            }
            this.enterState("ZS_EXCAVATOR_Dropping_Shovel");
            workItem.getActiveHelmHealthFraction();
            return workItemNext;
        }
        workItemNext = 0;
        workItem.getActiveHelmHealthFraction();
        return workItemNext;
    }

    enterStateShovel() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onShovelCompleted");
        ZombieExcavator.processShovelAttack(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateShovel() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant104(this);
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = Zombie.isDyingOrDead(this);
            result = queryResultNext;
            if ((result & 1) == 0) return this.enterState("ZS_Walk");
        }
        return result;
    }

    exitStateShovel() {
        return;
    }

    enterStateDroppingShovel() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onShovelCompleted");
        ZombieExcavator.processDropShovel(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateDroppingShovel() {
        return;
    }

    exitStateDroppingShovel() {
        return;
    }

    handleVirtualExcavatorLogic() {
        let workItem = 0;
        let animRig = Zombie.getAnimRig(this);
        animRig.updateCustomVisualStage(0);
        workItem = animRig;
        if (this.helm == 13) {
            workItem.isFriendlyZomboid(13);
            workItem.canBeStunnedByEmp(this.helmDamageIndex);
        }
        return workItem.getActiveHelmHealthFraction();
    }

    onExcavatorHook() {
        this.helmDamageIndex = 0;
        return;
    }

    static processExcavatorLogic(zombie, target, context, options) {
        let workItem = ((zombie - 200) < 0) ? (zombie - 137) : (zombie - 200);
        let computedMetric = ((target - 160) * (1808407283)) >> 63;
        let computedMetricNext = ((target - 160) * (1808407283)) >> 37;
        let workItemNext = ((workItem >> 6) <= 8) ? (workItem >> 6) : (~0);
        let workItemAlt = ((computedMetricNext + computedMetric) <= 4) ? (computedMetricNext + computedMetric) : (~0);
        let workItemAux = (((workItemNext == -1) | (workItemAlt == -1)) == 0) ? workItemNext : (~0);
        let workItemExtra = (((workItemNext == -1) | (workItemAlt == -1)) == 0) ? workItemAlt : (~0);
        Memory.writeInt32(context, workItemAux);
        Memory.writeInt32(options, workItemExtra);
        return;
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

    static processBeachFishermanLogicSixth(zombie, target, context) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = zombie + 8;
        workItemAux = Memory.readInt64((zombie + 8) + 8);
        workItemExtra = Memory.readInt64((zombie + 8) + 8);
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64((result + 8) + 8) != Memory.readInt64(result, 8)) {
                workItemExtra = workItemFifth;
                do {
                    if ((Memory.readInt32(workItemExtra)) == (workItem)) {
                        if ((Memory.readInt32(workItemExtra, 4)) == (workItemNext)) break stepGuard;
                    }
                    workItemExtra = workItemExtra + 8;
                } while (workItemAux != workItemExtra);
            }
        }
        if (workItemAux == workItemExtra) {
            if (workItemAux != result.positionX) {
                Memory.writeInt32(workItemAux, (workItem));
                Memory.writeInt32(workItemAux, 4, (workItemNext));
                Memory.writeInt64(result, 16, (workItemAux + 8));
            } else {
                queryResult = Engine.executeHelperVariant41(workItemAlt, computedMetric);
                result = queryResult;
            }
        }
        return result;
    }

    static processEightiesPunkLogic(zombie, target) {
        let queryResultAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let resolvedEntityAlt = WeakRef.resolve(target);
        result = resolvedEntityAlt;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(target);
                resolvedEntity = Memory.readInt64(resolvedEntityNext, 136);
                workItem = Memory.readInt64(resolvedEntityNext, 144);
                if (resolvedEntity != workItem) {
                    workItemNext = 0;
                    do {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        result = queryResultNext;
                        resolvedEntity = resolvedEntity + 8;
                        workItemNext = (workItemNext) | ((resolvedEntityNext.zombieRuntimeFlags) != 0);
                    } while (workItem != resolvedEntity);
                    if (((workItemNext) & 1) != 0) return result;
                }
                queryResultAlt = ZombieExcavator.processEightiesPunkLogicSecondary(zombie, target);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processEightiesPunkLogicSecondary(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultNinth = 0, workItemSixth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false;
        let rtClass = 0, isMatch = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0;
        entityWeakRef = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = zombie;
        resolvedEntityNext = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep12 = false;
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                workItemAlt = Memory.readInt64(zombie);
            }
        }
        skipSectionStep13 = Boolean(shouldJumpStep12);
        enterBranchStep23 = false;
        while (true) {
            enterBranchStep27 = false;
            while (true) {
                if (enterBranchStep27 || (enterBranchStep23 || (!skipSectionStep13))) {
                    enterBranchStep28 = Boolean(enterBranchStep27);
                    if (!enterBranchStep28) {
                        enterBranchStep24 = Boolean(enterBranchStep23);
                    }
                    if (enterBranchStep28 || (!enterBranchStep24 && ((Memory.readUint8(target, 16)) != 0))) {
                        enterBranchStep27 = false;
                        workItemExtra = 1;
                    } else {
                        enterBranchStep23 = false;
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, target);
                        queryResultAux = Engine.invokeGetInstanceHelperVariant9(zombie, entityWeakRefAlt, Memory.readInt32(target, 8), Memory.readInt32(target, 12));
                        WeakRef.clear(entityWeakRefAlt);
                        workItemExtra = queryResultAux;
                    }
                }
                if (!skipSectionStep13) {
                    resolvedEntity = WeakRef.resolve(target);
                }
                if (!skipSectionStep13) {
                    Engine.invokeInitEmptyHelperVariant12(localDataAlt, (resolvedEntity + 136));
                }
                if (!skipSectionStep13) {
                    if (resolvedEntity != resolvedEntityNext) {
                        localDataAux = zombie + 32;
                        do {
                            resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                            queryResultExtra = Engine.invokeInitEmptyHelperVariant11(queryResultFifth, resolvedEntityAux, Memory.readInt32(target, 8));
                            result = queryResultExtra;
                            stepGuard: {
                                if ((((workItemExtra) | result) & 1) != 0) {
                                    computedMetric = Memory.readFloat32(((((workItemExtra) | (~(result))) & 1) != 0) ? ZombieExcavator.staticDescriptorPrimary : ZombieExcavator.staticDescriptorSecondary);
                                    computedMetricNext = Memory.readFloat32(((((workItemExtra) | (~(result))) & 1) != 0) ? ZombieExcavator.staticDescriptorTertiary : ZombieExcavator.staticDescriptorFourth);
                                    resolvedEntityAlt = ((((workItemExtra) | (~(result))) & 1) != 0) ? 2 : (2 + 1);
                                    computedMetricAlt = computedMetricNext;
                                    computedMetricAux = computedMetric;
                                    if (((workItemExtra) & 1) != 0) {
                                        resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                        queryResultSixth = Engine.executeHelperVariant133(resolvedEntityExtra, workItemAlt, Memory.readInt32(target, 8));
                                        if ((queryResultSixth & 1) != 0) break stepGuard;
                                    }
                                    Engine.invokeSubscribeHelper(Memory.readInt32(target, 8), resolvedEntityAux);
                                    resolvedEntityExtra = queryResultSeventh;
                                    resolvedEntityAux = WeakRef.resolve(resolvedEntity);
                                    workItem = resolvedEntityExtra;
                                    workItemFifth = Memory.readInt32(workItem, 184);
                                    resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                    Memory.writeInt32(resolvedEntityExtra, 160, ((Memory.readInt32(resolvedEntityExtra, 160)) | 4));
                                    resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                    localDataNext = resolvedEntityAux;
                                    GridItemPlantConditionTarget.processPlantConditionTargetLogicFourth(resolvedEntityExtra, localDataNext, (resolvedEntityAlt), elapsedDuration, computedMetricExtra);
                                    resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                                    BoardEntity.playSound(resolvedEntityAlt, localDataAux, 0.0);
                                }
                            }
                            resolvedEntity = resolvedEntity + 8;
                        } while (resolvedEntityNext != resolvedEntity);
                    }
                }
                if (!skipSectionStep13) {
                    if (workItemAlt != 0) {
                        queryResult = Zombie.isDyingOrDead(workItemAlt);
                        workItemExtra = queryResult;
                    } else {
                        workItemExtra = 0;
                    }
                }
                if (!skipSectionStep13) {
                    resolvedEntity = WeakRef.resolve(target);
                }
                if (!skipSectionStep13) {
                    result = queryResultEighth;
                }
                if (!skipSectionStep13) {
                    shouldJumpSecond = false;
                }
                enterBranchStep19 = false;
                shouldJumpStep22 = false;
                shouldJumpStep26 = false;
                while (true) {
                    if (enterBranchStep19 || (!skipSectionStep13)) {
                        enterBranchStep20 = Boolean(enterBranchStep19);
                        if (enterBranchStep20 || ((((workItemExtra) | (Memory.readInt64(resolvedEntity, 136) == Memory.readInt64(resolvedEntity, 144))) & 1) != 0)) {
                            enterBranchStep19 = false;
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, target);
                            queryResultNinth = Engine.invokeGetInstanceHelperVariant10(zombie, entityWeakRefNext, Memory.readInt32(target, 8), Memory.readInt32(target, 12));
                            queryResultNext = WeakRef.clear(entityWeakRefNext);
                            result = queryResultNext;
                            workItemExtra = queryResultNinth;
                            shouldJumpFirst = false;
                            if (zombie != resolvedEntityAlt) {
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionThird) {
                            if (workItemAux != 0) {
                                if (entityWeakRef != workItemAux) {
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (workItemAux != entityWeakRef);
                                    result = localDataAlt;
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                result = workItemAux;
                                queryResultAlt = Memory.release(result);
                                result = queryResultAlt;
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionStep13 = false;
                    if (!skipSectionThird) {
                        workItemAlt = 0;
                    }
                    shouldJumpStep25 = false;
                    if (!skipSectionThird) {
                        if ((Memory.readUint8(target, 16)) != 0) {
                            shouldJumpStep25 = true;
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    shouldJumpStep21 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep21 = true;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                        break;
                    }
                    shouldJumpStep18 = false;
                    do {
                        if (!skipSectionThird) {
                            resolvedEntity = 1;
                        }
                        shouldJumpStep11 = false;
                        shouldJumpStep17 = false;
                        do {
                            if (!skipSectionThird) {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                            }
                            if (!skipSectionThird) {
                                workItemSixth = resolvedEntityNext;
                            }
                            if (!skipSectionThird) {
                                workItemFifth = Memory.readInt32(workItemSixth, 184);
                            }
                            if (!skipSectionThird) {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                            }
                            if (!skipSectionThird) {
                                localData = workItemExtra;
                            }
                            if (!skipSectionThird) {
                                queryResultTenth = GridItemPlantConditionTarget.processPlantConditionTargetLogicFourth(resolvedEntityNext, localData, (resolvedEntity), Memory.readFloat32(resolvedEntityAux, 160), computedMetricExtra);
                            }
                            if (!skipSectionThird) {
                                result = queryResultTenth;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep10 = false;
                            shouldJumpStep16 = false;
                            repeatStep4: while (true) {
                                if (!skipSectionThird) {
                                    workItemAux = workItemAux + 8;
                                }
                                shouldJumpStep15 = false;
                                if (!skipSectionThird) {
                                    shouldJumpStep14 = false;
                                    if (!(resolvedEntityAlt != workItemAux)) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                skipSectionThird = false;
                                resolvedEntity = WeakRef.resolve(workItemAux);
                                queryResultSlot11 = Engine.executeHelperVariant132(resolvedEntity, workItemAlt);
                                result = queryResultSlot11;
                                shouldJumpFifth = false;
                                shouldJumpStep9 = false;
                                if ((result & 1) == 0) {
                                    shouldJumpEighth = false;
                                    if ((Memory.readUint8(entityWeakRef, 17)) == 0) {
                                        computedMetricAlt = Memory.readFloat32(ZombieExcavator.staticDescriptorFourth);
                                        resolvedEntity = WeakRef.resolve(workItemAux);
                                        workItemNext = (((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)) >= 0) ? ((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)) : (-((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)));
                                        shouldJumpSeventh = false;
                                        if (workItemNext <= 1) {
                                            if ((Memory.readInt32(entityWeakRef, 12)) < 2) {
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
                                    if (!shouldJumpStep9) {
                                        resolvedEntity = 0;
                                        computedMetricAlt = Memory.readFloat32(resolvedEntityExtra, 164);
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                continue repeatStep4;
                                break;
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                                break;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                        } while (shouldJumpSixth);
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                            break;
                        }
                    } while (shouldJumpStep11);
                    if (shouldJumpStep18) {
                        enterBranchStep19 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep26) {
                    enterBranchStep27 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep22) {
                enterBranchStep23 = true;
                continue;
            }
            break;
        }
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieExcavator", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieExcavator.getStaticClass(), [
            { stateId: 16, name: "ZS_EXCAVATOR_Shovel", onEnter: "enterStateShovel", onUpdate: "updateStateShovel", onExit: "exitStateShovel" },
            { stateId: 17, name: "ZS_EXCAVATOR_Dropping_Shovel", onEnter: "enterStateDroppingShovel", onUpdate: "updateStateDroppingShovel", onExit: "exitStateDroppingShovel" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieExcavatorProps", 712);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieExcavatorProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processExcavatorLogicSecondary(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false;
        let isMatch = 0, queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, resolvedEntityAlt = 0, workItemNext = 0, workItemAlt = 0;
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        resolvedEntityNext = WeakRef.resolve(target);
        let workItemAux = resolvedEntityNext;
        workItemNext = Memory.readInt64(workItemAux, 136) != Memory.readInt64(workItemAux, 144);
        resolvedEntityNext = WeakRef.resolve(target);
        resolvedEntity = Memory.readInt64(resolvedEntityNext, 136);
        workItemAlt = Memory.readInt64(resolvedEntityNext, 144);
        shouldJumpFourth = false;
        enterBranchFifth = false;
        while (true) {
            enterBranchStep9 = false;
            while (true) {
                if (enterBranchStep9 || (enterBranchFifth || (resolvedEntity != workItemAlt))) {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    if (!enterBranchStep10) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        if (!enterBranchSixth) {
                            resolvedEntityNext = workItem + 592;
                            workItem = workItem + 632;
                            shouldJumpThird = false;
                        }
                    }
                    do {
                        if (!enterBranchStep10) {
                            skipSectionSeventh = Boolean(enterBranchSixth);
                            if (!skipSectionSeventh) {
                                isMatch = WeakRef.isValid(resolvedEntity);
                            }
                            if (!skipSectionSeventh) {
                                shouldJumpSecond = false;
                            }
                            if (!skipSectionSeventh) {
                                if ((isMatch & 1) != 0) {
                                    resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                                    queryResult = Engine.executeHelperVariant130(resolvedEntityAlt);
                                    shouldJumpFirst = false;
                                    if ((queryResult & 1) == 0) {
                                        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                                        if ((resolvedEntityAlt.zombieRuntimeFlags) == 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        enterBranchStep9 = false;
                        if (!skipSectionSeventh) {
                            workItemNext = 0;
                        }
                        skipSectionSeventh = false;
                        enterBranchFifth = false;
                        resolvedEntity = resolvedEntity + 8;
                    } while (workItemAlt != resolvedEntity);
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (!shouldJumpFourth) {
                    return (workItemNext) & 1;
                }
                resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = Engine.executeHelperVariant129(resolvedEntityAlt);
                shouldJumpEighth = false;
                if ((queryResultAlt & 1) != 0) {
                    resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                    queryResultAux = ZombieExcavator.processPushGriditemLogicFourth(resolvedEntityNext, resolvedEntityAlt);
                    if ((queryResultAux & 1) == 0) {
                        shouldJumpEighth = true;
                    }
                }
                if (shouldJumpEighth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
            queryResultExtra = ZombieExcavator.processPushGriditemLogicFourth(workItem, resolvedEntityAlt);
            workItemNext = (workItemNext) & (queryResultExtra ^ 1);
            enterBranchFifth = true; continue;
            break;
        }
    }

    processStateTransition() {
        let targetY = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false;
        let queryResult = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0;
        let isMatchNext = this.hasCondition("gummed");
        shouldJumpThird = false;
        shouldJumpStep9 = false;
        enterBranchStep13 = false;
        while (true) {
            if (enterBranchStep13 || ((isMatchNext & 1) == 0)) {
                enterBranchStep14 = Boolean(enterBranchStep13);
                if (!enterBranchStep14) {
                    queryResult = Zombie.hasSecondaryEatTarget(this);
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                }
                if (enterBranchStep14 || ((queryResult & 1) == 0)) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    if (!enterBranchStep15) {
                        this.processExcavatorLogicTertiary(entityWeakRefNext);
                        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(entityWeakRefNext));
                        targetY = this.processEntityLogicVariant31((Math.floor((this.positionY + -160.0) / 76.0)), entityWeakRef, ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
                        result = targetY;
                        workItem = targetY;
                        if (result == 0) return result;
                        rtClass = PlantGroup.getStaticClass();
                        isMatch = workItem.isInstanceOf(rtClass);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                    }
                    if (enterBranchStep15 || ((isMatch & 1) != 0)) {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        if (!enterBranchStep16) {
                            localData = 0;
                            localDataNext = 12;
                            queryResultNext = this.hasArmorOfType(localDataNext);
                            shouldJumpSixth = false;
                            if ((queryResultNext & 1) == 0) {
                                if (this.helm != 13) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (enterBranchStep16 || (!shouldJumpSeventh)) {
                            enterBranchStep17 = Boolean(enterBranchStep16);
                            if (!enterBranchStep17) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                queryResultAlt = this.processExcavatorLogicSecondary(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                workItemNext = queryResultAlt;
                                if ((localDataNext & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchStep17 || (!shouldJumpFirst)) {
                                enterBranchStep13 = false;
                                if (((workItemNext) & 1) != 0) {
                                    this.enterState("ZS_EXCAVATOR_Shovel");
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                    WeakRef.assign(this.plantGroupToShovel, entityWeakRefNext);
                                    WeakRef.clear(entityWeakRefNext);
                                    WeakRef.clear(entityWeakRef);
                                    return 1;
                                }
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
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            }
            enterBranchStep10 = Boolean(shouldJumpStep9);
            if (!enterBranchStep10) {
                enterBranchFourth = Boolean(shouldJumpThird);
            }
            shouldJumpStep12 = false;
            do {
                if (!enterBranchStep10) {
                    skipSectionFifth = Boolean(enterBranchFourth);
                    if (!skipSectionFifth) {
                        result = 0;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                if (!skipSectionFifth) {
                    workItemNext = 0;
                }
                shouldJumpStep11 = false;
                if (!skipSectionFifth) {
                    if ((localDataNext & 1) == 0) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                skipSectionFifth = false;
                Memory.release(localData);
            } while (((workItemNext) & 1) == 0);
            if (shouldJumpStep12) {
                enterBranchStep13 = true;
                continue;
            }
            break;
        }
        this.enterState("ZS_EXCAVATOR_Shovel");
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (workItem + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.plantGroupToShovel, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static processExcavatorLogicTertiary(zombie, outResult) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        Memory.writeInt32(outResult, (Memory.readInt32(resolvedEntity, 576)));
        Memory.writeInt32(outResult, 4, (Memory.readInt32(resolvedEntity, 580)));
        Memory.writeInt32(outResult, 8, (Memory.readInt32(resolvedEntity, 584)));
        Memory.writeInt32(outResult, 12, (Memory.readInt32(resolvedEntity, 588)));
        let workItem = ((Memory.readInt32(resolvedEntity, 584)) >= 0) ? (Memory.readInt32(resolvedEntity, 584)) : ((Memory.readInt32(resolvedEntity, 584)) + 1);
        let targetX = zombie.positionX - (workItem >> 1);
        let targetXNext = Engine.executeHelperVariant99(zombie, zombie.positionX, zombie.positionY, zombie.positionZ, (workItem >> 1));
        let targetY = (zombie.positionY - zombie.positionZ) - (Memory.readInt32(resolvedEntity, 588));
        Memory.writeInt32(outResult, (targetX + (targetXNext * (Memory.readInt32(resolvedEntity, 576)))));
        Memory.writeInt32(outResult, 4, (targetY + (Memory.readInt32(resolvedEntity, 580))));
        return targetXNext;
    }

    playFutureFootballMvmtFlingSound(target) {
        let workItemSixth = 0, queryResult = 0, workItemSeventh = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, resolvedEntityNext = 0, workItemFifth = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataSixth = 0;
        localDataFifth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        workItemAux = target;
        resolvedEntity = this;
        if ((resolvedEntity.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.getCollisionRect(localDataNext);
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectX = Memory.readBlock128(localDataNext);
            result = BitUtils.bitCast(Memory.readBlock128(localDataNext));
            workItemNext = BitUtils.bitCast(Memory.readFloat32(localDataAlt));
        } else {
            result = this.collisionRectX;
            workItemNext = this.collisionRectWidth;
        }
        ZombieExcavator.processExcavatorLogic(result, (this.positionY - this.positionZ), localDataFifth, localDataAux, (this.positionY - this.positionZ), this.positionZ);
        ZombieExcavator.processExcavatorLogic(((result) + (workItemNext)), (this.positionY - this.positionZ), localDataExtra, localDataAux);
        let allocatedBuffer = Memory.allocate(48);
        localDataSixth = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("ling"));
        Memory.writeBlock128(entityWeakRefAlt, Memory.readBlock128("1"));
        ZombieExcavator.processBeachFishermanLogicFourth(localDataNext, this, entityWeakRefAlt);
        ZombieExcavator.processBeachFishermanLogicSixth(localDataNext, localDataFifth, localDataAux);
        workItem = localDataExtra;
        if (localDataFifth != workItem) {
            ZombieExcavator.processBeachFishermanLogicSixth(localDataNext, workItem, localDataAux);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let props = this.getProps();
        WeakRef.initEmpty(entityWeakRefAlt);
        localDataSixth = 0;
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        ZombieExcavator.processEightiesPunkLogic(localDataNext, entityWeakRefAlt);
        let board = Board.getCurrent();
        Memory.writeUint8(board, 1322, 1);
        resolvedEntity = WeakRef.resolve(target);
        workItemAux = Memory.readInt64(resolvedEntity, 136);
        workItemFifth = Memory.readInt64(resolvedEntity, 144);
        if (workItemAux != workItemFifth) {
            resolvedEntity = "potatomine";
            workItemExtra = "primalpotatomine";
            do {
                resolvedEntityNext = WeakRef.resolve(workItemAux);
                resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 272);
                workItemSixth = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                workItemNext = resolvedEntityNext + 8;
                workItemAlt = Memory.readUint8(resolvedEntityNext, 8);
                stepGuard: {
                    if (workItemSixth == 10) {
                        queryResult = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntityNext.positionX : (workItemNext + 1)), resolvedEntity, 10);
                        if (queryResult == 0) {
                            WeakRef.clear(entityWeakRefAux);
                            resolvedEntityNext = WeakRef.resolve(localData);
                            ZombieExcavator.processExcavatorLogicFourth(Memory.readInt64(resolvedEntityNext, 128));
                            break stepGuard;
                        }
                    }
                    resolvedEntityNext = WeakRef.resolve(localData);
                    WeakRef.initEmpty("Play_Zomb_Future_Football_Mvmt_Fling");
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 272));
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    workItemSeventh = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                    workItemNext = resolvedEntityNext + 8;
                    workItemAlt = Memory.readUint8(resolvedEntityNext, 8);
                    if (workItemSeventh == 16) {
                        queryResultNext = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntityNext.positionX : (workItemNext + 1)), workItemExtra, 16);
                        WeakRef.clear(entityWeakRef);
                        if (queryResultNext != 0) break stepGuard;
                        resolvedEntityNext = WeakRef.resolve(localData);
                        ZombieExcavator.processExcavatorLogicFourth(Memory.readInt64(resolvedEntityNext, 128));
                    } else {
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefAux);
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemFifth != workItemAux);
        }
        WeakRef.clear(entityWeakRefAlt);
        result = localDataAlt;
        if (result != 0) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processShovelAttack(zombie, target) {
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
                        FunctionPointer.invoke(workItemAux)(zombie, "shovel_attack", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "shovel_attack", 0, entityWeakRef);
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
            FunctionPointer.invoke(workItemAux)(zombie, "shovel_attack", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processDropShovel(zombie, target) {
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
                        FunctionPointer.invoke(workItemAux)(zombie, "drop_shovel", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "drop_shovel", 0, entityWeakRef);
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
            FunctionPointer.invoke(workItemAux)(zombie, "drop_shovel", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processEntityLogicVariant21(zombie, target, context, options) {
        let workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefAlt = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        localDataFifth = 0;
        localDataSixth = target;
        localDataAlt = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataAux = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef, localDataAlt);
        WeakRef.clear(entityWeakRefAlt);
        localDataSlot11 = entityWeakRefNext;
        localDataSlot12 = 1;
        Memory.writeBlock128(entityWeakRefAlt + 8, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorPrimary));
        entityWeakRefAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        localDataSlot13 = ZombieExcavator.staticDescriptorSecondary;
        workItem = localDataExtra;
        workItemNext = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemAlt = workItemTenth;
        workItemAux = localDataAlt + 8;
        workItemExtra = context;
        workItemFifth = options;
        workItemSixth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemSeventh = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemEighth = entityWeakRefAlt;
        workItemNinth = entityWeakRefAlt;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNinth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNinth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot13);
            localDataExtra = localDataExtra + 48;
            workItem = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefAlt);
            workItem = localDataExtra;
        }
        localDataSlot12 = 1;
        localDataSlot11 = localDataNext;
        Memory.writeBlock128(workItemEighth + 8, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorTertiary));
        entityWeakRefAlt = workItemSeventh + 16;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(options));
        localDataSlot13 = ZombieExcavator.staticDescriptorFourth;
        workItemNext = workItemSeventh + 16;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((entityWeakRefAlt + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(entityWeakRefAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot13);
            localDataExtra = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefAlt);
        }
        zombie.getRenderSortOrder(entityWeakRefAlt);
        localDataSlot11 = localData;
        localData = -100;
        localDataSlot12 = 1;
        Memory.writeBlock128(workItemEighth + 8, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorFifth));
        entityWeakRefAlt = workItemSeventh + 16;
        localDataSlot13 = ZombieExcavator.staticDescriptorEntry6;
        workItem = workItemSeventh + 16;
        workItemNext = localDataExtra;
        workItemFifth = entityWeakRefAlt;
        if (workItemNext != localDataFifth) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItemNext, workItem);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItemNext, 40, localDataSlot13);
            localDataExtra = localDataExtra + 48;
            workItem = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefAlt);
            workItem = localDataExtra;
        }
        let workItemSlot11 = std_function_func_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_std_allocator_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_bool_BoardEntity.ClassDescriptor;
        localDataSlot12 = entityWeakRefAlt;
        localDataTenth = workItemSlot11 + 16;
        entityWeakRefAlt = workItemSlot11 + 16;
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorEntry7));
        localDataSeventh = workItemSeventh + 16;
        localDataNinth = ZombieExcavator.staticDescriptorEntry8;
        workItemNext = workItemSeventh + 16;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            localDataExtra = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, localDataSeventh);
        }
        Engine.invokeGetCurrentHelper(workItemTenth, 2, localDataAlt);
        result = localDataSlot12;
        workItemAux = Memory.readInt64(workItemTenth);
        workItemExtra = Memory.readInt64(workItemTenth, 8);
        stepGuard: {
            if (entityWeakRefAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        WeakRef.clear(entityWeakRefNext);
        localDataAlt = workItemSixth + 16;
        if (zombie != 0) {
            if (workItemTenth != zombie) {
                do {
                    (workItemAlt - 48).destroy();
                    workItemAlt = workItemAlt - 48;
                } while (zombie != workItemAlt);
                result = localDataAux;
                Memory.release(result);
                return workItemAux != workItemExtra;
            }
            result = zombie;
            Memory.release(result);
        }
        return workItemAux != workItemExtra;
    }

    static processEntityLogicVariant22(zombie, target, context, options) {
        let workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefExtra = 0, localDataSlot14 = 0;
        localDataEighth = target;
        localDataNinth = zombie;
        localDataExtra = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt, localDataExtra);
        WeakRef.clear(entityWeakRefExtra);
        localDataSlot14 = entityWeakRefAux;
        localData = 1;
        Memory.writeBlock128(localDataSlot13 + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorPrimary));
        entityWeakRefExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        localDataNext = ZombieExcavator.staticDescriptorSecondary;
        workItem = localDataSixth;
        workItemNext = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemAlt = workItemTenth;
        workItemAux = localDataExtra + 8;
        workItemExtra = context;
        workItemFifth = options;
        workItemSixth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemSeventh = localDataSlot13;
        workItemEighth = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemNinth = entityWeakRefExtra;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNinth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNinth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
            workItem = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
            workItem = localDataSixth;
        }
        localData = 1;
        localDataSlot14 = localDataAux;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorTertiary));
        entityWeakRefExtra = workItemEighth + 16;
        Memory.writeBlock128(localDataAux, Memory.readBlock128(options));
        localDataNext = ZombieExcavator.staticDescriptorFourth;
        workItemNext = workItemEighth + 16;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((entityWeakRefExtra + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(entityWeakRefExtra + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
        }
        localDataNinth.getRenderSortOrder(entityWeakRefExtra);
        localDataAlt = -100;
        localDataSlot14 = localDataAlt;
        localData = 1;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorFifth));
        entityWeakRefExtra = workItemEighth + 16;
        localDataNext = ZombieExcavator.staticDescriptorEntry6;
        workItem = localDataSixth;
        workItemNext = workItemEighth + 16;
        workItemFifth = entityWeakRefExtra;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (workItemExtra + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        localData = 1;
        localDataSlot14 = entityWeakRefNext;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorEntry7));
        entityWeakRefExtra = workItemEighth + 16;
        localDataNext = ZombieExcavator.staticDescriptorEntry8;
        workItem = workItemEighth + 16;
        workItemNext = localDataSixth;
        workItemExtra = entityWeakRefExtra;
        workItemFifth = entityWeakRefNext;
        if (workItemNext != localDataSeventh) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((workItemExtra + 8) + 12));
            Memory.writeInt64(workItemNext, workItem);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(workItemExtra + 8));
            Memory.writeInt64(workItemNext, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
            workItem = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
            workItem = localDataSixth;
        }
        localData = entityWeakRefExtra;
        let workItemSlot11 = std_function_func_ZombieHelpers_findGridItemEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_1_std_allocator_ZombieHelpers_findGridItemEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_1_bool_BoardEntity.ClassDescriptor;
        localDataSlot13 = workItemSlot11 + 16;
        Memory.writeBlock128(localDataSlot11, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorEntry9));
        entityWeakRefExtra = workItemSlot11 + 16;
        localDataTenth = workItemEighth + 16;
        Memory.writeBlock128(workItemSeventh + 56, Memory.readBlock128(workItemSeventh + 8));
        localDataSlot12 = ZombieExcavator.staticDescriptorEntry10;
        workItemNext = workItemEighth + 16;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot12);
            localDataSixth = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, localDataTenth);
        }
        Engine.invokeGetCurrentHelper(workItemTenth, 4, localDataExtra);
        result = localData;
        workItemAux = Memory.readInt64(workItemTenth);
        workItemExtra = Memory.readInt64(workItemTenth, 8);
        stepGuard: {
            if (entityWeakRefExtra != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        localDataExtra = workItemSixth + 16;
        if (workItemFifth != 0) {
            if (workItemTenth != workItemFifth) {
                do {
                    (workItemAlt - 48).destroy();
                    workItemAlt = workItemAlt - 48;
                } while (workItemFifth != workItemAlt);
                result = localDataFifth;
                Memory.release(result);
                return workItemAux != workItemExtra;
            }
            result = workItemFifth;
            Memory.release(result);
        }
        return workItemAux != workItemExtra;
    }

    static processEntityLogicVariant23(zombie, target, context, options) {
        let workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, entityWeakRefAlt = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        localDataSixth = target;
        localDataSeventh = zombie;
        localDataAlt = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef, localDataAlt);
        WeakRef.clear(entityWeakRefAlt);
        localDataSlot12 = entityWeakRefNext;
        localDataSlot13 = 1;
        Memory.writeBlock128(localDataSlot11 + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorPrimary));
        entityWeakRefAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        localDataSlot14 = ZombieExcavator.staticDescriptorSecondary;
        workItem = localDataExtra;
        workItemNext = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemAlt = workItemTenth;
        workItemAux = localDataAlt + 8;
        workItemExtra = context;
        workItemFifth = options;
        workItemSixth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemSeventh = localDataSlot11;
        workItemEighth = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemNinth = entityWeakRefAlt;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNinth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNinth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            localDataExtra = localDataExtra + 48;
            workItem = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefAlt);
            workItem = localDataExtra;
        }
        localDataSlot13 = 1;
        localDataSlot12 = localDataNext;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorTertiary));
        entityWeakRefAlt = workItemEighth + 16;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(options));
        localDataSlot14 = ZombieExcavator.staticDescriptorFourth;
        workItemNext = workItemEighth + 16;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((entityWeakRefAlt + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(entityWeakRefAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            localDataExtra = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefAlt);
        }
        localDataSeventh.getRenderSortOrder(entityWeakRefAlt);
        localData = -100;
        localDataSlot12 = localData;
        localDataSlot13 = 1;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorFifth));
        entityWeakRefAlt = workItemEighth + 16;
        localDataSlot14 = ZombieExcavator.staticDescriptorEntry6;
        workItem = localDataExtra;
        workItemNext = workItemEighth + 16;
        workItemFifth = entityWeakRefAlt;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            localDataExtra = localDataExtra + 48;
            workItem = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefAlt);
            workItem = localDataExtra;
        }
        localDataSlot13 = entityWeakRefAlt;
        let workItemSlot11 = std_function_func_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_std_allocator_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_bool_BoardEntity.ClassDescriptor;
        localDataSlot11 = workItemSlot11 + 16;
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorEntry7));
        entityWeakRefAlt = workItemSlot11 + 16;
        localDataEighth = workItemEighth + 16;
        Memory.writeBlock128(workItemSeventh + 56, Memory.readBlock128(workItemSeventh + 8));
        localDataTenth = ZombieExcavator.staticDescriptorEntry8;
        workItemNext = workItemEighth + 16;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            localDataExtra = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, localDataEighth);
        }
        Engine.invokeGetCurrentHelper(workItemTenth, 32, localDataAlt);
        result = localDataSlot13;
        workItemAux = Memory.readInt64(workItemTenth);
        workItemExtra = Memory.readInt64(workItemTenth, 8);
        stepGuard: {
            if (entityWeakRefAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        WeakRef.clear(entityWeakRefNext);
        localDataAlt = workItemSixth + 16;
        if (workItemFifth != 0) {
            if (workItemTenth != workItemFifth) {
                do {
                    (workItemAlt - 48).destroy();
                    workItemAlt = workItemAlt - 48;
                } while (workItemFifth != workItemAlt);
                result = localDataAux;
                Memory.release(result);
                return workItemAux != workItemExtra;
            }
            result = workItemFifth;
            Memory.release(result);
        }
        return workItemAux != workItemExtra;
    }

    static processEntityLogicVariant24(zombie, target, context, options) {
        let workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefExtra = 0, localDataSlot14 = 0;
        localDataEighth = target;
        localDataNinth = zombie;
        localDataExtra = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt, localDataExtra);
        WeakRef.clear(entityWeakRefExtra);
        localDataSlot14 = entityWeakRefAux;
        localData = 1;
        Memory.writeBlock128(localDataSlot13 + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorPrimary));
        entityWeakRefExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        localDataNext = ZombieExcavator.staticDescriptorSecondary;
        workItem = localDataSixth;
        workItemNext = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemAlt = workItemTenth;
        workItemAux = localDataExtra + 8;
        workItemExtra = context;
        workItemFifth = options;
        workItemSixth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemSeventh = localDataSlot13;
        workItemEighth = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemNinth = entityWeakRefExtra;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNinth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNinth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
            workItem = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
            workItem = localDataSixth;
        }
        localData = 1;
        localDataSlot14 = localDataAux;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorTertiary));
        entityWeakRefExtra = workItemEighth + 16;
        Memory.writeBlock128(localDataAux, Memory.readBlock128(options));
        localDataNext = ZombieExcavator.staticDescriptorFourth;
        workItemNext = workItemEighth + 16;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((entityWeakRefExtra + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(entityWeakRefExtra + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
        }
        localDataNinth.getRenderSortOrder(entityWeakRefExtra);
        localDataAlt = -100;
        localDataSlot14 = localDataAlt;
        localData = 1;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorFifth));
        entityWeakRefExtra = workItemEighth + 16;
        localDataNext = ZombieExcavator.staticDescriptorEntry6;
        workItem = localDataSixth;
        workItemNext = workItemEighth + 16;
        workItemFifth = entityWeakRefExtra;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (workItemExtra + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        localData = 1;
        localDataSlot14 = entityWeakRefNext;
        Memory.writeBlock128(workItemSeventh + 56, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorEntry7));
        entityWeakRefExtra = workItemEighth + 16;
        localDataNext = ZombieExcavator.staticDescriptorEntry8;
        workItem = workItemEighth + 16;
        workItemNext = localDataSixth;
        workItemExtra = entityWeakRefExtra;
        workItemFifth = entityWeakRefNext;
        if (workItemNext != localDataSeventh) {
            Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((workItemExtra + 8) + 12));
            Memory.writeInt64(workItemNext, workItem);
            Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(workItemExtra + 8));
            Memory.writeInt64(workItemNext, 40, localDataNext);
            localDataSixth = localDataSixth + 48;
            workItem = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, entityWeakRefExtra);
            workItem = localDataSixth;
        }
        localData = entityWeakRefExtra;
        let workItemSlot11 = std_function_func_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_std_allocator_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_bool_BoardEntity.ClassDescriptor;
        localDataSlot13 = workItemSlot11 + 16;
        Memory.writeBlock128(localDataSlot11, simd_insert_u64(0.0, 0, ZombieExcavator.staticDescriptorEntry9));
        entityWeakRefExtra = workItemSlot11 + 16;
        localDataTenth = workItemEighth + 16;
        Memory.writeBlock128(workItemSeventh + 56, Memory.readBlock128(workItemSeventh + 8));
        localDataSlot12 = ZombieExcavator.staticDescriptorEntry10;
        workItemNext = workItemEighth + 16;
        if (workItem != localDataSeventh) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot12);
            localDataSixth = localDataSixth + 48;
        } else {
            Engine.executeHelperVariant52(workItemAux, localDataTenth);
        }
        Engine.invokeGetCurrentHelper(workItemTenth, 4, localDataExtra);
        result = localData;
        workItemAux = Memory.readInt64(workItemTenth);
        workItemExtra = Memory.readInt64(workItemTenth, 8);
        stepGuard: {
            if (entityWeakRefExtra != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        localDataExtra = workItemSixth + 16;
        if (workItemFifth != 0) {
            if (workItemTenth != workItemFifth) {
                do {
                    (workItemAlt - 48).destroy();
                    workItemAlt = workItemAlt - 48;
                } while (workItemFifth != workItemAlt);
                result = localDataFifth;
                Memory.release(result);
                return workItemAux != workItemExtra;
            }
            result = workItemFifth;
            Memory.release(result);
        }
        return workItemAux != workItemExtra;
    }

    static hasArmorOfType(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemSixth != Memory.readInt64(zombie, 544)))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            workItemSeventh = localDataNext | 1;
                            workItemEighth = target + 1;
                            shouldJumpThird = false;
                            shouldJumpSeventh = false;
                        }
                    }
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                resolvedEntity = WeakRef.resolve(workItemSixth);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                ZombieExcavator.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAlt = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localData;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAux = localDataNext;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemExtra = localDataNext >> 1;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemFifth = Memory.readUint8(target);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (workItemAlt == workItem) {
                                    workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                    if (((workItemAux) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (workItemAlt == 0) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSeventh;
                                            do {
                                                shouldJumpFirst = false;
                                                shouldJumpStep19 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            } while (shouldJumpStep19);
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep17 || (!skipSectionStep11)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                enterBranchStep15 = false;
                                Memory.release(resolvedEntity);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep9 = false;
                        workItemSixth = workItemSixth + 8;
                    } while (workItemSixth != Memory.readInt64(zombie, 544));
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        result = 0;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep13 = false;
                    stepGuard: {
                        shouldJumpStep12 = false;
                        if (workItemAlt != 0) {
                            queryResult = Memory.compare();
                            if (queryResult == 0) break stepGuard;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            resolvedEntity = WeakRef.resolve(workItemSixth);
            resolvedEntity = resolvedEntity.prevPositionY;
            if ((resolvedEntity) == 0) {
                return 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processBeachSurferLogicFourth(zombie, outResult) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        result = zombie;
        workItemNext = outResult;
        workItemAlt = zombie;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (Memory.readInt64(result, 16) == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
            result = queryResult;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = resolvedEntity + 64;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = resolvedEntity.maxBaseHealth;
                if (workItemAlt >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(resolvedEntity, 80);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processDarkWizardZapDefLogicTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 488), entityWeakRef);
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

    static processEntityLogicVariant31(zombie, target, context) {
        let queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        let queryResult = ZombieExcavator.processDarkWizardZapDefLogicTertiary(zombie);
        let computedMetric = zombie.canBlockStraightProjectiles();
        workItemNext = context;
        workItemAlt = target;
        workItemAux = queryResult;
        if ((computedMetric & 1) != 0) {
            queryResultNext = ZombieExcavator.processEntityLogicVariant21(zombie, workItemAux, (workItemAlt), context, computedMetricNext);
            if ((queryResultNext & 1) != 0) {
                result = localData;
                workItemNext = Memory.readInt64(localData);
                if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                }
                return workItemNext;
            }
            workItem = localData;
        } else {
            workItem = 0;
        }
        localDataNext = workItem;
        let queryResultAlt = ZombieExcavator.processEntityLogicVariant22(zombie, workItemAux, (workItemAlt), context, computedMetricNext);
        if ((queryResultAlt & 1) == 0) {
            localDataNext = localData;
            queryResultAux = ZombieExcavator.processEntityLogicVariant23(zombie, workItemAux, (workItemAlt), context, computedMetricNext);
            if ((queryResultAux & 1) == 0) {
                localDataNext = localData;
                queryResultExtra = ZombieExcavator.processEntityLogicVariant24(zombie, workItemAux, (workItemAlt), context, computedMetricNext);
                if ((queryResultExtra & 1) == 0) {
                    result = localData;
                    workItemNext = 0;
                    if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                    return workItemNext;
                    }
                    return workItemNext;
                }
            }
        }
        result = localData;
        workItemNext = Memory.readInt64(localData);
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItemNext;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemNext;
        }
        return workItemNext;
    }

    static processExcavatorLogicFourth(zombie) {
        let workItem = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 156, 13);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_PotatoMine>workItem;
        return (workItemNext).isStunnedByEmp();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PotatoMine", 1064);
        }
    }

    static contains(zombie, target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        workItem = target;
        workItemSixth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemSixth) {
            workItemSeventh = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemExtra = workItemSeventh;
            workItemFifth = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            do {
                workItemEighth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItemNext = Memory.readUint8(workItemSixth);
                workItemAlt = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemExtra) {
                        result = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItemNext) & 1) == 0) {
                            if (workItemExtra == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                                return workItemNinth;
                            }
                            workItemNext = workItemSixth + 1;
                            workItemAlt = -workItemAlt;
                            workItemAux = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAlt != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        if (workItemExtra == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        queryResult = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResult == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
        return workItemNinth;
    }

    static processPushGriditemLogicFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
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
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
