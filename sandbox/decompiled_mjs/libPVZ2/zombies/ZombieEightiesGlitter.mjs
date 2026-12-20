/**
 * ZombieEightiesGlitter extends Zombie
 * Hierarchy: ZombieEightiesGlitter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesGlitter extends Zombie {
    constructor() {
        super();
        this.lastApplicationTime = 0.0;
        this.isMyJamOn = false;
        this.isStreetZombie = false;
        this.isRainbowEffectShowing = false;
    }

    getRtClass() {
        if (!ZombieEightiesGlitter._cachedRtClass) {
            ZombieEightiesGlitter._cachedRtClass = RtClass.create("ZombieEightiesGlitter", Zombie.getStaticClass());
            ZombieEightiesGlitter.registerReflection();
        }
        return ZombieEightiesGlitter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0;
        let result = 0;
        super.update();
        if (this.isStreetZombie == 0) {
            queryResult = Zombie.isDyingOrDead(this);
            if ((queryResult & 1) == 0) {
                if ((this.teamFlags & 1) == 0) {
                    queryResultNext = this.processBombegranateSeedsLogicFourth();
                    if ((queryResultNext & 1) == 0) {
                        if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
                            if (this.isMyJamOn != 0) {
                                queryResultAlt = this.isInState("ZS_Winning");
                                if ((queryResultAlt & 1) == 0) {
                                    this.processConditionEffect();
                                    return this.processRainbowFront();
                                }
                            }
                        }
                    }
                }
            }
        }
        let queryResultAux = Zombie.isDyingOrDead(this);
        if ((queryResultAux & 1) == 0) {
            if ((this.teamFlags & 1) == 0) {
                queryResultExtra = this.processBombegranateSeedsLogicFourth();
                result = queryResultExtra;
                if ((result & 1) == 0) {
                    if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
                        if (this.isMyJamOn != 0) {
                            return result;
                        }
                    }
                }
            }
        }
        return this.processRainbowFrontIntroSecondary();
    }

    isJamActive() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        this.isMyJamOn = 1;
        result = this;
        if (result.isStreetZombie == 0) {
            queryResult = Zombie.isDyingOrDead(this);
            result = queryResult;
            if ((result & 1) == 0) {
                if ((this.teamFlags & 1) == 0) {
                    queryResultNext = this.processBombegranateSeedsLogicFourth();
                    result = queryResultNext;
                    if ((result & 1) == 0) {
                        if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
                            if (this.isMyJamOn != 0) {
                                queryResultAlt = this.isInState("ZS_Winning");
                                result = queryResultAlt;
                                if ((result & 1) == 0) return this.processRainbowFrontIntro();
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    getJamSpeedMultiplier() {
        this.isMyJamOn = 0;
        return;
    }

    onJamChanged(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieEightiesGlitter.getProps();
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

    updateStateIdle() {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = this;
        if (result.isStreetZombie != 0) {
            return result;
        }
        let eatTarget = this.findTargetInAttackRect();
        workItem = eatTarget;
        if (workItem != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            result = ((isMatch & 1) != 0) ? workItem : 0;
            if (this.isMyJamOn == 0) return this.enterState("ZS_Walk");
            if (result == 0) return this.enterState("ZS_Walk");
            queryResult = ZombieEightiesGlitter.processEightiesGlitterLogicFourth();
            result = queryResult;
            if ((result & 1) != 0) return result;
            return this.enterState("ZS_Walk");
        }
        let isMatchNext = this.hasCondition("gummed");
        result = isMatchNext;
        if ((result & 1) != 0) return result;
        return this.enterState("ZS_Walk");
    }

    updateStateEat() {
        let eatTarget = 0, queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        if (this.isMyJamOn != 0) {
            eatTarget = this.findTargetInAttackRect();
            workItemNext = eatTarget;
            if (workItemNext == 0) {
                queryResult = Zombie.hasSecondaryEatTarget(this);
                result = queryResult;
                if ((result & 1) != 0) {
                return result;
                }
                result = this;
                workItem = 1;
                return Zombie.enterState(result, workItem, 0);
            }
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResultNext = ZombieEightiesGlitter.processEightiesGlitterLogicFourth(workItemNext);
                if ((queryResultNext & 1) != 0) {
                    result = this;
                    workItem = 0;
                    return Zombie.enterState(result, workItem, 0);
                }
            }
            rtClassNext = ZombieEightiesGlitter.getStaticClass();
            isMatchNext = workItemNext.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) == 0) return this.processGridItemSpawn(workItemNext);
        }
        return super.updateStateEat();
        if ((result & 1) != 0) {
            return result;
        }
        result = this;
        workItem = 1;
        return Zombie.enterState(result, workItem, 0);
    }

    exitStateRiseFromGround() {
        let queryResultNext = 0;
        let result = 0;
        super.exitStateRiseFromGround();
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            if ((this.teamFlags & 1) == 0) {
                queryResultNext = this.processBombegranateSeedsLogicFourth();
                result = queryResultNext;
                if ((result & 1) == 0) {
                    if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
                        if (this.isMyJamOn != 0) {
                            return this.processRainbowFrontIntro();
                        }
                    }
                }
            }
        }
        return result;
    }

    getWalkSpeed() {
        let queryResult = super.getWalkSpeed();
        this.isStreetZombie = 1;
        return queryResult;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesGlitter", 1104);
        }
    }

    processRainbowFrontIntro() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = this;
        if (result.isRainbowEffectShowing == 0) {
            this.isRainbowEffectShowing = 1;
            localDataExtra = 0;
            localDataExtra = 38;
            localDataAlt = 0;
            localDataAlt = 10;
            localDataAux = 0;
            this.spawn80sGlitterEffectEffect("rainbow_front_intro", localDataAlt, 1, 1);
            localDataNext = 0;
            localDataNext = 36;
            localDataFifth = 0;
            localDataFifth = 10;
            localData = 0;
            queryResult = this.spawn80sGlitterEffectEffect("rainbow_back_intro", localDataFifth, 0, 1);
            result = queryResult;
            if ((localDataFifth & 1) != 0) {
                queryResultNext = Memory.release(localData);
                result = queryResultNext;
            }
        }
        return result;
    }

    static spawn80sGlitterEffectEffect(zombie, target, context, options) {
        let queryResultExtra = 0, workItemNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let workItem = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let queryResultAux = ZombieEightiesGlitter.processBeachFishermanLogic(zombie);
        result = queryResultAux;
        workItemFifth = zombie;
        computedMetric = workItemNinth;
        computedMetricNext = options;
        workItemSixth = context;
        workItemSeventh = target;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            if (result == 0) {
                workItem = (((computedMetricNext) & 1) != 0) ? "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT" : "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK";
                allocatedBuffer = Memory.allocate(48);
                localDataAlt = 49;
                Memory.copy(allocatedBuffer, workItem, ((((computedMetricNext) & 1) == 0) ? 46 : (46 + 1)));
                Memory.writeUint8(allocatedBuffer + ((((computedMetricNext) & 1) == 0) ? 46 : (46 + 1)), 0);
                workItemExtra = allocatedBuffer;
                shouldJumpSixth = false;
                stepGuard: {
                    shouldJumpFifth = false;
                    if (((Memory.readUint8(target)) & 1) == 0) {
                        workItemNext = target + 1;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            workItemAlt = Memory.readInt64(context, 16);
                        }
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (((Memory.readUint8(context)) & 1) != 0) {
                            workItemAlt = Memory.readInt64(context, 16);
                            break stepGuard;
                        }
                        workItemAlt = context + 1;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    Memory.writeFloat32(localData, 285.0);
                    Memory.writeFloat32(localDataNext, 78.0);
                    queryResultExtra = Engine.invokeExecuteHelperVariant34Helper(zombie, workItemNext, workItemExtra, workItemAlt, localData, ((((computedMetricNext) & 1) != 0) ? -500 : -2500), ((computedMetric) & 1));
                    Engine.invokeInitEmptyHelperVariant3(entityWeakRef, queryResultExtra);
                    entityWeakRef = AttachedEffect.ClassDescriptor;
                    localDataSeventh = 0;
                    localDataSixth = 0;
                    result = entityWeakRef + 48;
                    workItemAux = queryResultExtra + 48;
                    workItemFifth = queryResultExtra;
                    workItemEighth = AttachedEffect.ClassDescriptor;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAux, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAux));
                    } else {
                        computedMetric = workItemFifth.velocityX;
                        if (computedMetric >= -16) break stepGuardSecond;
                        computedMetricNext = workItemFifth.velocityZ;
                        shouldJumpFirst = false;
                        if (computedMetric < 23) {
                            localDataSixth = computedMetric << 1;
                            workItemSixth = result + 1;
                            if (computedMetric != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                            localDataSixth = ((computedMetric + 16) & 18446744073709551600) | 1;
                            workItemSixth = allocatedBufferNext;
                            Memory.copy(workItemSixth, computedMetricNext, computedMetric);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemSixth + computedMetric, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        entityWeakRef = workItemEighth + 16;
                        Memory.writeBlock128(localDataEighth, Memory.readBlock128(workItemFifth + 72));
                        entityWeakRef = AttachedGameObjectNode.ClassDescriptor;
                        queryResult = WeakRef.clear(entityWeakRef + 32);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            result = queryResultNext;
                        }
                        if ((localDataAlt & 1) != 0) {
                            queryResultAlt = Memory.release(localDataAux);
                            result = queryResultAlt;
                        }
                    }
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    return result;
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    processRainbowFrontIntroSecondary() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = this;
        if (result.isRainbowEffectShowing != 0) {
            this.isRainbowEffectShowing = 0;
            this.processEightiesGlitterLogic("rainbow_front_intro");
            this.processEightiesGlitterLogic("rainbow_back_intro");
            this.processEightiesGlitterLogic("rainbow_front");
            this.processEightiesGlitterLogic("rainbow_back");
            localDataExtra = 0;
            localDataExtra = 38;
            localDataAlt = 0;
            localDataAlt = 10;
            localDataAux = 0;
            this.spawn80sGlitterEffectEffect("rainbow_front_outro", localDataAlt, 1, 1);
            localDataNext = 0;
            localDataNext = 36;
            localDataFifth = 0;
            localDataFifth = 10;
            localData = 0;
            queryResult = this.spawn80sGlitterEffectEffect("rainbow_back_outro", localDataFifth, 0, 1);
            result = queryResult;
            if ((localDataFifth & 1) != 0) {
                queryResultNext = Memory.release(localData);
                result = queryResultNext;
            }
        }
        return result;
    }

    processRainbowFront() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = this.processRainbowFrontIntroTertiary();
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.isStreetZombie == 0) {
                queryResultNext = Zombie.isDyingOrDead(this);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    if ((this.teamFlags & 1) == 0) {
                        queryResultAlt = this.processBombegranateSeedsLogicFourth();
                        result = queryResultAlt;
                        if ((result & 1) == 0) {
                            if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
                                if (this.isMyJamOn != 0) {
                                    queryResultAux = this.isInState("ZS_Winning");
                                    result = queryResultAux;
                                    if ((result & 1) == 0) {
                                        localDataExtra = 0;
                                        localDataExtra = 26;
                                        localDataAlt = 0;
                                        localDataAlt = 18;
                                        localDataAux = 0;
                                        this.spawn80sGlitterEffectEffect("rainbow_front", localDataAlt, 1, 0);
                                        localDataNext = 0;
                                        localDataNext = 24;
                                        localDataFifth = 0;
                                        localDataFifth = 18;
                                        localData = 0;
                                        queryResultExtra = this.spawn80sGlitterEffectEffect("rainbow_back", localDataFifth, 0, 0);
                                        result = queryResultExtra;
                                        if ((localDataFifth & 1) != 0) {
                                            queryResultFifth = Memory.release(localData);
                                            result = queryResultFifth;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    static processRainbowFrontIntroTertiary(zombie) {
        let workItem = 0;
        let queryResult = ZombieEightiesGlitter.processBeachFishermanLogic(zombie, "rainbow_front_intro");
        workItem = zombie;
        if (queryResult != 0) {
            return 0;
        }
        let queryResultNext = ZombieEightiesGlitter.processBeachFishermanLogic(workItem, "rainbow_front");
        return queryResultNext == 0;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesGlitterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEightiesGlitterLogicSecondary(zombie, outResult) {
        let computedMetric = 0, workItem = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getCollisionRect(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            computedMetric = localDataAlt;
            workItem = localDataAux;
            computedMetricNext = localDataNext;
            computedMetricAlt = localData;
        } else {
            computedMetric = zombie.renderScale;
            workItem = Memory.readInt32(zombie, 92);
            computedMetricNext = zombie.teamFlags;
            computedMetricAlt = zombie.facingDirection;
        }
        Memory.writeInt32(outResult, ((computedMetric) + (computedMetricAlt)));
        Memory.writeInt32(outResult, 4, (workItem));
        Memory.writeInt32(outResult, 8, (computedMetricAlt));
        Memory.writeInt32(outResult, 12, (computedMetricNext));
        let props = ZombieEightiesGlitter.getProps(zombie);
        computedMetricAux = simd_scvtf(Memory.readFloat32(props, 592));
        Zombie.getTypeRefPtr(zombie, Memory.readFloat32(props, 592));
        let queryResult = Zombie.getFacingMultiplier();
        let computedMetricExtra = ((queryResult * computedMetricAux) - computedMetricAlt) + computedMetricAlt;
        Memory.writeInt32(outResult, 8, computedMetricExtra);
        return queryResult;
    }

    processConditionEffect() {
        let gridRow = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= (this.lastApplicationTime + 0.2)) {
            localDataNext = 0;
            localData = 0;
            gridRow = Board.pixelToRow((this.positionY - this.positionZ), this.positionZ);
            this.processEightiesGlitterLogicSecondary(computedMetric);
            Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 2, computedMetric, gridRow, gridRow);
            if (workItem != workItemNext) {
                computedMetricNext = 0.24;
                do {
                    queryResult = this.processEightiesGlitterLogicTertiary(Memory.readInt64(workItem));
                    timeMgr = Memory.readInt64(workItem);
                    if ((queryResult & 1) != 0) {
                        Zombie.applyCondition(timeMgr, "invincible", 0, computedMetricAlt, 0.0);
                    }
                    workItem = workItem + 8;
                } while (workItemNext != workItem);
            }
            timeMgr = TimeManager.getInstance();
            this.lastApplicationTime = BitUtils.bitCast(timeMgr.curTime);
            result = localData;
            if (result != 0) {
                localDataNext = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processEightiesGlitterLogicTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, workItemAux = 0;
        let workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 160));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 160));
        let isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
        workItemNext = target;
        workItemAlt = zombie;
        if ((isMatch & 1) == 0) {
            workItem = target.entityFlags;
            computedMetric = zombie.entityFlags;
            if ((computedMetric & BitUtils.bitMask(1)) != 0) {
                if (((workItem) & 1) != 0) {
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
            }
            if (((computedMetric) & 1) != 0) {
                if (((workItem) & BitUtils.bitMask(1)) != 0) {
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
            }
            queryResult = Engine.executeHelperVariant104(target);
            if ((queryResult & 1) == 0) {
                queryResultNext = Zombie.isDyingOrDead(target);
                if ((queryResultNext & 1) == 0) {
                    workItemAux = rt_dynamic_cast<ZombieZombossMech>target;
                    workItemNext = (workItemAux != null) ^ 1;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
            }
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return (workItemNext) & 1;
    }

    processGridItemSpawn(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, rtClassAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNinth = 0, localDataTenth = 0;
        workItemNext = this;
        stepGuardSecond: {
            stepGuard: {
                if (target != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        rtClassNext = Zombie.getStaticClass();
                        isMatchNext = target.isInstanceOf(rtClassNext);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, this.propertySheetRef);
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                        workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
                        workItemAux = queryResult;
                        computedMetric = Memory.readFloat32((((isMatchNext & 1) != 0) ? target : 0) + 32);
                        if ((isMatchAlt & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(workItemAux, queryResultNext);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemAux = queryResultSixth;
                        break stepGuardSecond;
                    }
                }
                localData = 0;
                Memory.fill((entityWeakRef + 16), 0, 108, entityWeakRef);
                target.takeSplashDamage(entityWeakRef);
                if (this != 0) {
                    workItem = localDataEighth;
                    if (workItem != this) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (this != workItem);
                        result = localDataSeventh;
                    } else {
                        result = this;
                    }
                    Memory.release(result);
                }
                result = localDataFifth;
                if (result != 0) {
                    localDataSixth = result;
                    Memory.release(result);
                }
                result = localDataAux;
                if (result != 0) {
                    localDataExtra = result;
                    Memory.release(result);
                }
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                queryResultSeventh = ZombieEightiesGlitter.getEffect_PopAnim(result, target);
                return queryResultSeventh;
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultEighth = Zombie.getTypeRefPtr(this);
        let workItemExtra = workItemAux;
        workItemAux = queryResultEighth;
        computedMetricNext = Memory.readFloat32(workItemExtra, 80);
        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultNinth = workItemAlt.canEatTargetNow(1);
        computedMetricAlt = workItemAux.velocityY;
        shouldJumpSecond = false;
        stepGuardThird: {
            shouldJumpFirst = false;
            if ((queryResultNinth & 1) != 0) {
                rtClassAlt = ZombieTosserSubSystem.getStaticClass(75.0);
                queryResultTenth = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassAlt);
                Memory.writeFloat32(entityWeakRef, (workItemAlt.positionX + -16.0));
                WeakRef.initFromObject(entityWeakRefAlt, 0, (workItemAlt.positionX + -16.0), -16.0);
                localDataNinth = 0;
                localDataTenth = 0;
                Engine.invokeInitEmptyHelperVariant5(queryResultTenth, workItemAlt, entityWeakRef, entityWeakRefAlt, 1, 0, (computedMetric + 75.0), 0.75);
                computedMetric = Math.max((computedMetricNext * computedMetricAlt), 0.0);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAux = this.getCollisionGroupMask();
                Memory.writeFloat32(localData, computedMetric);
                Memory.fill((entityWeakRef + 24), 0, 100, entityWeakRef);
                queryResultExtra = target.takeDamage(entityWeakRef);
                ZombieEightiesGlitter.getEffect_PopAnim(queryResultExtra, target);
                if (target == 0) break stepGuardThird;
                workItem = localDataEighth;
                if (workItem == target) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataSeventh;
                }
            } else {
                queryResultSlot11 = this.processMeleeEatTick(target);
                return queryResultSlot11;
                result = target;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.release(result);
            }
        }
        result = localDataFifth;
        if (result != 0) {
            localDataSixth = result;
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            localDataExtra = result;
            Memory.release(result);
        }
        result = localDataNext;
        if (result == 0) return result;
        localDataAlt = result;
        let queryResultSlot12 = Memory.release(result);
        return queryResultSlot12;
    }

    static getEffect_PopAnim(target) {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let targetX = 0, localData = 0, entityWeakRef = 0;
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localData = allocatedBuffer;
        Memory.writeBlock128(targetX, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        targetX = target.positionX;
        let queryResultNext = target.canBeTargeted();
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, (queryResultNext + 1));
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAlt;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesGlitterProps", 600);
        }
    }

    static processBombegranateSeedsLogicFourth(zombie) {
        return (Memory.readInt32(zombie, 176)) == 8;
    }

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieEightiesGlitter.processEntityLogicVariant40(zombie, target, localData, 1);
        workItemNext = target;
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        if ((Memory.readFloat32(zombie, 620) * Memory.readFloat32(zombie, 396)) > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(zombie, 424)) {
                if (target != 0) {
                    workItemExtra = rt_dynamic_cast<Zombie>target;
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    rtClassNext = GridItem.getStaticClass();
                    isMatchNext = target.isInstanceOf(rtClassNext);
                    workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                    timeMgr = ((queryResult & 1) != 0) ? target : 0;
                    workItemAlt = ((isMatch & 1) != 0) ? target : 0;
                } else {
                    timeMgr = 0;
                    workItemAlt = 0;
                }
                zombie.playChompSound();
                stepGuard: {
                    if (workItemAlt != 0) {
                        ZombieEightiesGlitter.processEntityLogicVariant60(workItemAlt);
                    } else {
                        if (workItemNext != 0) {
                            BoardEntity.playSound(workItemNext, "Play_Chomp_Soft", 0.0);
                        } else {
                            if (timeMgr == 0) break stepGuard;
                            computedMetricNext = "Play_Chomp_Soft";
                            BoardEntity.playSound(timeMgr, computedMetric, 0.0);
                        }
                    }
                }
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBuffer;
                }
                Memory.writeFloat32(zombie, 424, (workItemNext.entityFlags + 1.0));
            }
        }
        if (zombie != 0) {
            workItem = localDataFifth;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataExtra;
            } else {
                result = zombie;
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

    static processEntityLogicVariant40(zombie, target, context, options) {
        let workItemAux = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        if (target != 0) {
            workItemAux = rt_dynamic_cast<Zombie>target;
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            result = isMatchNext;
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
            workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
            if ((queryResult & 1) != 0) {
                return Zombie.processEntityLogicVariant41(zombie, target, context);
            }
            if (workItemAlt != 0) {
                queryResultNext = workItemAlt.onBoardWaveConfigured();
                result = queryResultNext;
                if ((result & 1) == 0) {
                    return result;
                }
                return workItemAlt.takeDamage(context);
            }
            if (workItemNext != 0) {
                return Zombie.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
            }
        }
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

    static processEntityLogicVariant60(zombie) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(zombie, 136);
        if (Memory.readInt64(zombie, 144) == resolvedEntity) {
            WeakRef.initEmpty();
        } else {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            (Memory.readInt64(resolvedEntity, 128)).syncAttachedEntities();
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

}
