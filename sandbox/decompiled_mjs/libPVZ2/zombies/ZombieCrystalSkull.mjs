/**
 * ZombieCrystalSkull extends Zombie
 * Hierarchy: ZombieCrystalSkull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCrystalSkull extends Zombie {
    constructor() {
        super();
        this.timeToNextLaserAction = null;
        this.timeLeftToCharge = null;
    }

    getRtClass() {
        if (!ZombieCrystalSkull._cachedRtClass) {
            ZombieCrystalSkull._cachedRtClass = RtClass.create("ZombieCrystalSkull", Zombie.getStaticClass());
            ZombieCrystalSkull.registerReflection();
        }
        return ZombieCrystalSkull._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    canStealResource() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false;
        let result = 0;
        let targetX = 0.0, computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = Zombie.hasSecondaryEatTarget(this);
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        enterBranchEighth = false;
        enterBranchStep9 = false;
        shouldJumpStep18 = false;
        shouldJumpStep33 = false;
        while (true) {
            shouldJumpStep17 = false;
            shouldJumpStep32 = false;
            while (enterBranchStep9 || true) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                shouldJumpStep16 = false;
                enterBranchStep21 = false;
                enterBranchStep22 = false;
                shouldJumpStep31 = false;
                while (true) {
                    shouldJumpStep30 = false;
                    while (enterBranchStep22 || true) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                        shouldJumpStep29 = false;
                        if (enterBranchStep23 || (enterBranchStep21 || (enterBranchStep10 || (enterBranchEighth || ((queryResult & 1) == 0))))) {
                            enterBranchStep24 = Boolean(enterBranchStep23);
                            shouldJumpStep28 = false;
                            if (!enterBranchStep24) {
                                if (enterBranchStep21) {
                                    shouldJumpStep28 = true;
                                }
                                if (!shouldJumpStep28) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    shouldJumpStep15 = false;
                                    if (!enterBranchStep11) {
                                        if (enterBranchEighth) {
                                            shouldJumpStep15 = true;
                                        }
                                        if (!shouldJumpStep15) {
                                            shouldJumpSecond = false;
                                            shouldJumpSixth = false;
                                        }
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                            }
                            if (!shouldJumpStep29) {
                                if (enterBranchStep24 || (!shouldJumpStep16)) {
                                    enterBranchStep25 = Boolean(enterBranchStep24);
                                    if (enterBranchStep25 || (enterBranchStep11 || ((this.teamFlags & 1) == 0))) {
                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                        if (!enterBranchStep26) {
                                            enterBranchStep12 = Boolean(enterBranchStep11);
                                            if (!enterBranchStep12) {
                                                queryResultNext = this.isInState("ZS_SKULL_Charging");
                                                shouldJumpFirst = false;
                                                shouldJumpFifth = false;
                                            }
                                        }
                                        if (enterBranchStep26 || (enterBranchStep12 || ((queryResultNext & 1) != 0))) {
                                            enterBranchStep27 = Boolean(enterBranchStep26);
                                            if (!enterBranchStep27) {
                                                enterBranchStep13 = Boolean(enterBranchStep12);
                                                if (!enterBranchStep13) {
                                                    if (((Memory.atomicLoad(ZombieCrystalSkull.staticDescriptorPrimary)) & 1) == 0) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep27 || (enterBranchStep13 || (!shouldJumpFifth))) {
                                                if (!enterBranchStep27) {
                                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                                }
                                                enterBranchStep22 = false;
                                                enterBranchStep21 = false;
                                                if (!enterBranchStep14) {
                                                    if (((Memory.atomicLoad(ZombieCrystalSkull.staticDescriptorSecondary)) & 1) == 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                if (enterBranchStep14 || (!shouldJumpFirst)) {
                                                    enterBranchStep9 = false;
                                                    enterBranchEighth = false;
                                                    computedMetricNext = ((Memory.readUint8(ZombieCrystalSkull.staticDescriptorTertiary)) != 0) ? 774.0 : 0.0;
                                                    targetX = this.positionX;
                                                    computedMetric = 0.0;
                                                    if (targetX <= computedMetricNext) {
                                                        computedMetric = ((Memory.readUint8(ZombieCrystalSkull.staticDescriptorFourth)) != 0) ? 262.0 : computedMetric;
                                                        if (targetX >= computedMetric) {
                                                            return 1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep29) {
                            shouldJumpStep30 = true;
                            break;
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                            break;
                        }
                        if (!shouldJumpSeventh) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                            if (!skipSectionFourth) {
                                result = 0;
                            }
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                        if (!skipSectionFourth) {
                            queryResultAlt = NativeRuntime.StaticInitGuard.acquire(ZombieCrystalSkull.staticDescriptorPrimary);
                        }
                        shouldJumpStep19 = false;
                        if (!skipSectionFourth) {
                            if (queryResultAlt == 0) {
                                shouldJumpStep19 = true;
                            }
                        }
                        if (shouldJumpStep19) {
                            enterBranchStep21 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep30) {
                        shouldJumpStep31 = true;
                        break;
                    }
                    if (!skipSectionFourth) {
                        Memory.writeUint8(ZombieCrystalSkull.staticDescriptorTertiary, 1);
                    }
                    if (!skipSectionFourth) {
                        NativeRuntime.StaticInitGuard.release(ZombieCrystalSkull.staticDescriptorPrimary);
                    }
                    shouldJumpStep20 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep20 = true;
                    }
                    if (shouldJumpStep20) {
                        enterBranchStep22 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep31) {
                    shouldJumpStep32 = true;
                    break;
                }
                skipSectionFourth = false;
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieCrystalSkull.staticDescriptorSecondary);
                if (queryResultAux == 0) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep32) {
                shouldJumpStep33 = true;
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            Memory.writeUint8(ZombieCrystalSkull.staticDescriptorFourth, 1);
            NativeRuntime.StaticInitGuard.release(ZombieCrystalSkull.staticDescriptorSecondary);
            enterBranchStep9 = true; continue;
            break;
        }
    }

    getStolenResourceCount() {
        let queryResult = this.isInState("ZS_SKULL_Charging");
        return (~queryResult) & 1;
    }

    startResourceSteal() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_LostCity_CrystalSkull_PowerSuck", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    stopResourceSteal(target) {
        let computedMetric = ((target * (1717986919)) >> 33) + ((target * (1717986919)) >> 63);
        let props = this.getProps();
        this.timeLeftToCharge = this.timeLeftToCharge - (props.ChargingTimeDecrementPerFiveSun * computedMetric);
        return props;
    }

    updateStateWalk() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let eatTarget = this.findTargetInAttackRect();
        if (eatTarget != 0) {
            workItem = 2;
            return Zombie.enterState(this, workItem, 0);
        }
        let queryResult = this.process_HealerStaffLogicTertiary();
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.timeToNextLaserAction <= 0.0) {
                queryResultNext = this.processCrystalSkullLogic();
                result = queryResultNext;
                if ((result & 1) != 0) {
                    workItem = 16;
                    return Zombie.enterState(this, workItem, 0);
                }
            }
        }
        timeMgr = TimeManager.getInstance();
        this.timeToNextLaserAction = this.timeToNextLaserAction - timeMgr.deltaTime;
        return this.timeToNextLaserAction - timeMgr.deltaTime;
    }

    setupFromProperties() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let props = this.getProps();
        this.timeLeftToCharge = Number.MAX_VALUE;
        this.timeToNextLaserAction = props.ChargingTime;
        let board = Board.getCurrent();
        let rtClass = ZombieCrystalSkull.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(board, rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResult.syncAttachedEntities(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Zombie.getAnimRig(this);
        let queryResultNext = ZombieCrystalSkull.updateSkullBaseLayer(1.0);
        return queryResultNext;
    }

    onPopAnimEvent(context) {
        let computedMetricSixth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let queryResult = 0, props = 0, queryResultNext = 0, allocatedBuffer = 0, propsNext = 0, queryResultAlt = 0, propsAlt = 0, propsAux = 0, targetX = 0, targetY = 0, computedMetric = 0, propsExtra = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, rtClassNext = 0, isMatchNext = 0, healthThreshold = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, entityWeakRef = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let workItemFifth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        shouldJumpStep12 = false;
        stepGuard: {
            shouldJumpStep11 = false;
            if (workItemFifth == 8) {
                shouldJumpStep10 = false;
                if (Memory.readInt64((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)) == StringUtils.packAscii("laser_on")) {
                    Zombie.getAnimRig(this);
                    ZombieCrystalSkull.updateSkullBaseLayer(1.0);
                    queryResult = Zombie.isDyingOrDead(this);
                    result = queryResult;
                    shouldJumpStep9 = false;
                    if ((result & 1) == 0) {
                        props = this.getProps();
                        Zombie.getTypeRefPtr(this);
                        queryResultNext = Zombie.getFacingMultiplier();
                        Memory.writeFloat32(localDataAlt, ((queryResultNext * 17.0) + (props.LaserBeamLength * -0.5)));
                        Memory.writeFloat32(localDataAux, (queryResultNext * -38.0));
                        computedMetricSixth = Engine.invokeExecuteHelperVariant34Helper(this, "lazors", "POPANIM_EFFECTS_CRYSTALSKULL_BEAM", "laser_beam", localDataAlt, 412000, 1, (queryResultNext * -38.0), ((queryResultNext * 17.0) + (props.LaserBeamLength * -0.5)), (props.LaserBeamLength * -0.5), -38.0);
                        Engine.invokeInitEmptyHelperVariant3(entityWeakRef, computedMetricSixth);
                        entityWeakRef = AttachedEffect.ClassDescriptor;
                        localDataSlot15 = 0;
                        localDataSlot14 = 0;
                        result = entityWeakRef + 48;
                        workItemNext = computedMetricSixth + 48;
                        workItemAlt = computedMetricSixth;
                        workItemExtra = AttachedEffect.ClassDescriptor;
                        computedMetricFifth = props.LaserBeamLength;
                        shouldJumpEighth = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                        } else {
                            computedMetricAlt = workItemAlt.velocityX;
                            if (computedMetricAlt >= -16) break stepGuard;
                            computedMetricAux = workItemAlt.velocityZ;
                            shouldJumpSeventh = false;
                            if (computedMetricAlt < 23) {
                                localDataSlot14 = computedMetricAlt << 1;
                                workItemAux = result + 1;
                                if (computedMetricAlt != 0) {
                                    shouldJumpSeventh = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                                localDataSlot14 = ((computedMetricAlt + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBuffer;
                                Memory.copy(workItemAux, computedMetricAux, computedMetricAlt);
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                Memory.writeUint8(workItemAux + computedMetricAlt, 0);
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            Memory.writeInt64(entityWeakRef, 85, Memory.readInt64(workItemAlt, 85));
                            Memory.writeBlock128(entityWeakRef + 72, Memory.readBlock128(workItemAlt + 72));
                            propsNext = PropsResolver.getEffect_PopAnim(entityWeakRef);
                            propsNext.getGroundBaselineY();
                            queryResultAlt = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance));
                            propsAlt = PropsResolver.getEffect_PopAnim(entityWeakRef);
                            propsAlt.getRenderLayer((computedMetricFifth / queryResultAlt), 1.0);
                            localDataNext = 0;
                            localData = 0;
                            propsAux = this.getProps();
                            localDataExtra = propsAux.AttackRectX;
                            localDataFifth = propsAux.AttackRectY;
                            computedMetricExtra = simd_scvtf(propsAux.AttackRectWidth);
                            localDataSixth = propsAux.LaserBeamLength + computedMetricExtra;
                            queryResultSixth = Engine.executeHelperVariant99(this, (propsAux.LaserBeamLength + computedMetricExtra), propsAux.LaserBeamLength);
                            targetX = this.positionX - (propsAux.LaserBeamLength + computedMetricExtra);
                            targetY = (this.positionY - this.positionZ) - (propsAux.AttackRectHeight);
                            computedMetric = targetX + (queryResultSixth * (propsAux.AttackRectX));
                            localDataExtra = computedMetric;
                            localDataFifth = targetY + (propsAux.AttackRectY);
                            Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 38, localDataExtra, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), (targetY + (propsAux.AttackRectY)), targetY, 76.0);
                            propsExtra = this.getProps();
                            localDataSixth = propsExtra.LaserBeamDamage;
                            Memory.fill((localDataExtra + 24), 0, 100);
                            computedMetricAlt = propsAux.AttackRectHeight;
                            computedMetricAux = propsAux.AttackRectX;
                            if (computedMetricAlt != computedMetricAux) {
                                do {
                                    workItemAlt = Memory.readInt64(computedMetricAlt);
                                    if (workItemAlt != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemAlt.isInstanceOf(rtClass);
                                        if ((isMatch & 1) != 0) {
                                            workItemNext = this.teamFlags;
                                            computedMetricNext = workItemAlt.entityFlags;
                                            shouldJumpFourth = false;
                                            if ((computedMetricNext & BitUtils.bitMask(1)) != 0) {
                                                if (((workItemNext) & 1) != 0) {
                                                    shouldJumpFourth = true;
                                                }
                                            }
                                            enterBranchFifth = Boolean(shouldJumpFourth);
                                            if (enterBranchFifth || (((computedMetricNext) & 1) != 0)) {
                                                enterBranchSixth = Boolean(enterBranchFifth);
                                                if (enterBranchSixth || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                                                    queryResultAux = Zombie.isDyingOrDead(workItemAlt);
                                                    if ((queryResultAux & 1) == 0) {
                                                        (Memory.readInt64(computedMetricAlt)).takeDamage(localDataExtra);
                                                    }
                                                }
                                            }
                                        }
                                        workItemAlt = Memory.readInt64(computedMetricAlt);
                                        if (workItemAlt != 0) {
                                            rtClassNext = GridItem.getStaticClass();
                                            isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                                            if ((isMatchNext & 1) != 0) {
                                                workItemNext = this.teamFlags;
                                                computedMetricNext = workItemAlt.entityFlags;
                                                shouldJumpFirst = false;
                                                if ((computedMetricNext & BitUtils.bitMask(1)) != 0) {
                                                    if (((workItemNext) & 1) != 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                enterBranchSecond = Boolean(shouldJumpFirst);
                                                if (enterBranchSecond || (((computedMetricNext) & 1) != 0)) {
                                                    enterBranchThird = Boolean(enterBranchSecond);
                                                    if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                                                        healthThreshold = workItemAlt.calculateScaledMaxHealth(this);
                                                        if ((healthThreshold & 1) != 0) {
                                                            (Memory.readInt64(computedMetricAlt)).takeDamage(localDataExtra);
                                                        }
                                                    }
                                                }
                                            }
                                            workItemAlt = Memory.readInt64(computedMetricAlt);
                                            if (workItemAlt != 0) {
                                                rtClassAlt = PlantGroup.getStaticClass();
                                                isMatchAlt = workItemAlt.isInstanceOf(rtClassAlt);
                                                if ((isMatchAlt & 1) != 0) {
                                                    queryResultSeventh = this.processLilyPadLogicFourth(workItemAlt);
                                                    if ((queryResultSeventh & 1) != 0) {
                                                        (Memory.readInt64(computedMetricAlt)).takeDamage(localDataExtra);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    computedMetricAlt = computedMetricAlt + 8;
                                } while (computedMetricAux != computedMetricAlt);
                                if (this != 0) {
                                    workItemNext = localDataSlot11;
                                    if (workItemNext != this) {
                                        workItemAlt = workItemNext;
                                        do {
                                            workItemAlt = workItemAlt - 24;
                                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItemNext - 8));
                                            }
                                            workItemNext = workItemAlt;
                                        } while (this != workItemNext);
                                        result = localDataTenth;
                                    } else {
                                        result = this;
                                    }
                                    Memory.release(result);
                                }
                            }
                            result = localDataNinth;
                            if (result != 0) {
                                Memory.release(result);
                            }
                            result = localDataEighth;
                            if (result != 0) {
                                Memory.release(result);
                            }
                            result = localDataSeventh;
                            if (result != 0) {
                                Memory.release(result);
                            }
                            result = localData;
                            if (result != 0) {
                                localDataNext = result;
                                Memory.release(result);
                            }
                            entityWeakRef = workItemExtra + 16;
                            entityWeakRef = AttachedGameObjectNode.ClassDescriptor;
                            queryResultExtra = WeakRef.clear(entityWeakRef + 32);
                            result = queryResultExtra;
                            if ((localDataSlot12 & 1) != 0) {
                                queryResultFifth = Memory.release(localDataSlot13);
                                result = queryResultFifth;
                            }
                        }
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
            }
            if (!shouldJumpStep12) {
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    enterStateCharging() {
        let props = this.getProps();
        this.timeLeftToCharge = props.ChargingTime;
        let animRig = Zombie.getAnimRig(this);
        return animRig.updateCustomVisualStage();
    }

    updateStateCharging() {
        let queryResult = 0;
        let timeMgr = 0;
        if (this.timeLeftToCharge <= 0.0) {
            queryResult = Zombie.isDyingOrDead(this);
            if ((queryResult & 1) == 0) return this.enterState("ZS_SKULL_Arming");
        }
        timeMgr = TimeManager.getInstance();
        this.timeLeftToCharge = this.timeLeftToCharge - timeMgr.deltaTime;
        let animRig = Zombie.getAnimRig(this, (this.timeLeftToCharge - timeMgr.deltaTime), this.timeLeftToCharge);
        let props = this.getProps();
        return ZombieCrystalSkull.updateSkullBaseLayer(animRig, (this.timeLeftToCharge / props.ChargingTime));
    }

    exitStateCharging() {
        return;
    }

    enterStateArming() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onArmingDone");
        animRig.playSpecialActivateAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateArming() {
        return;
    }

    exitStateArming() {
        return;
    }

    enterStateFiring() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onLaserCooledDown");
        animRig.playSpecialDeactivateAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFiring() {
        return;
    }

    exitStateFiring() {
        let props = this.getProps();
        this.timeToNextLaserAction = props.LaserCooldownTime;
        return props;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCrystalSkull", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCrystalSkull.getStaticClass(), [
            { stateId: 16, name: "ZS_SKULL_Charging", onEnter: "enterStateCharging", onUpdate: "updateStateCharging", onExit: "exitStateCharging" },
            { stateId: 17, name: "ZS_SKULL_Arming", onEnter: "enterStateArming", onUpdate: "updateStateArming", onExit: "exitStateArming" },
            { stateId: 18, name: "ZS_SKULL_Firing", onEnter: "enterStateFiring", onUpdate: "updateStateFiring", onExit: "exitStateFiring" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieCrystalSkullProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static updateSkullBaseLayer(zombie, duration) {
        let computedMetricAlt = 0;
        let computedMetric = 0;
        let computedMetricNext = 0.0;
        computedMetricNext = duration;
        if (computedMetricNext > 0.75) {
            computedMetric = 0;
        } else {
            if (computedMetricNext > 0.5) {
                computedMetric = 1;
            } else {
                computedMetric = (computedMetricNext > 0.25) ? 2 : 3;
            }
        }
        PopAnimRig.setLayerVisible(zombie, "skull_base", ((computedMetric) == 0));
        computedMetricAlt = "skull_base_glow1";
        PopAnimRig.setLayerVisible(zombie, computedMetricAux, ((computedMetric) == 1));
        computedMetricAlt = "skull_base_glow2";
        PopAnimRig.setLayerVisible(zombie, computedMetricAux, ((computedMetric) == 2));
        computedMetricAlt = "skull_base_glow3";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricAux, ((computedMetric) == 3));
        return queryResult;
    }

    processCrystalSkullLogic() {
        let queryResultAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        let props = this.getProps();
        localData = props.AttackRectX;
        localDataAlt = props.AttackRectY;
        computedMetricNext = simd_scvtf(props.AttackRectWidth);
        let queryResultNext = Engine.executeHelperVariant99(this, (props.LaserBeamLength + computedMetricNext), props.LaserBeamLength);
        let targetX = this.positionX - (props.LaserBeamLength + computedMetricNext);
        let targetY = (this.positionY - this.positionZ) - (props.AttackRectHeight);
        let computedMetricAlt = targetX + (queryResultNext * (props.AttackRectX));
        localData = computedMetricAlt;
        localDataAlt = targetY + (props.AttackRectY);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localDataNext, 36, computedMetric, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), (targetY + (props.AttackRectY)), targetY, 76.0);
        workItemAlt = this;
        workItemAux = props.AttackRectY;
        workItemFifth = props.AttackRectX;
        if (workItemAux != workItemFifth) {
            do {
                workItemExtra = Memory.readInt64(workItemAux);
                if (workItemExtra != 0) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = workItemExtra.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        queryResultAlt = this.processLilyPadLogicFourth(workItemExtra);
                        if ((queryResultAlt & 1) != 0) {
                            workItemAlt = 1;
                            if (workItemAux != 0) {
                                Memory.release(workItemAux);
                                return workItemAlt;
                            }
                            return workItemAlt;
                        }
                    }
                    workItemExtra = Memory.readInt64(workItemAux);
                    if (workItemExtra != 0) {
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            workItem = this.teamFlags;
                            workItemNext = workItemExtra.entityFlags;
                            shouldJumpFirst = false;
                            if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                if (((workItem) & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                    queryResult = workItemExtra.calculateScaledMaxHealth(this);
                                    if ((queryResult & 1) != 0) {
                                        workItemAlt = 1;
                                        if (workItemAux != 0) {
                                            Memory.release(workItemAux);
                                            return workItemAlt;
                                        }
                                        return workItemAlt;
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemFifth != workItemAux);
            workItemAlt = 0;
            if (workItemAux != 0) {
                Memory.release(workItemAux);
                return workItemAlt;
            }
            return workItemAlt;
        }
        workItemAlt = 0;
        if (workItemAux != 0) {
            Memory.release(workItemAux);
        }
        return workItemAlt;
        if (workItemAux != 0) {
            Memory.release(workItemAux);
            return workItemAlt;
        }
        return workItemAlt;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCrystalSkullProps", 584);
        }
    }

    static processLilyPadLogicFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = 0, workItem = 0;
        let localData = 0;
        computedMetric = zombie.entityFlags;
        workItem = target.entityFlags;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            if (((computedMetric) & 1) != 0) {
                queryResult = ZombieCrystalSkull.processEntityTargetingLogicVariant10(target, zombie);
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
                queryResult = ZombieCrystalSkull.processEntityTargetingLogicVariant10(target, zombie);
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

    static getStaticClass() {
        if (!ZombieRaSubSystem._cachedRtClass) {
            ZombieRaSubSystem._cachedRtClass = RtClass.create("ZombieRaSubSystem", Zombie.getStaticClass());
            ZombieRaSubSystem.registerReflection();
        }
        return ZombieRaSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunOwnerLink", 24);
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
            queryResult = ZombieCrystalSkull.processEntityTargetingLogicNinth(resolvedEntity);
        } while ((queryResult & 1) == 0);
        resolvedEntity = WeakRef.resolve(workItem);
        let queryResultNext = ZombieCrystalSkull.processEntityTargetingLogicTenth(workItem, target);
        result = queryResultNext;
        return (result) & 1;
    }

}
