/**
 * ZombieRomanBallista extends Zombie
 * Hierarchy: ZombieRomanBallista -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanBallista extends Zombie {
    constructor() {
        super();
        this.ammoRemaining = null;
        this.startPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.endPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.waitTime = null;
        this.outOfAmmoDeath = null;
        this.pendingConditions = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieRomanBallista._cachedRtClass) {
            ZombieRomanBallista._cachedRtClass = RtClass.create("ZombieRomanBallista", Zombie.getStaticClass());
            ZombieRomanBallista.registerReflection();
        }
        return ZombieRomanBallista._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombieRomanBallista.ClassDescriptor;
        this.secondaryInterface = ZombieRomanBallista.ClassDescriptor + 1760;
        result = this.pendingConditions;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombieRomanBallista.ClassDescriptor;
        this.secondaryInterface = ZombieRomanBallista.ClassDescriptor + 1760;
        result = this.pendingConditions;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let rtClass = 0, isMatch = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0;
        let eatTarget = this.findTargetInAttackRect();
        workItemNext = eatTarget;
        if (workItemNext != 0) {
            computedMetric = workItemNext.entityFlags;
            workItem = this.teamFlags;
            if ((workItem & BitUtils.bitMask(1)) != 0) {
                if (((computedMetric) & 1) != 0) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                    ZombieRomanBallista.processZombossDinoLaserLogicNinth(workItemNext, this);
                    }
                    return super.update();
                }
            }
            if (((workItem) & 1) != 0) {
                if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        ZombieRomanBallista.processZombossDinoLaserLogicNinth(workItemNext, this);
                    }
                }
            }
        }
        return super.update();
    }

    onSpawned() {
        let queryResult = 0, workItem = 0;
        let props = this.getProps();
        this.ammoRemaining = props.Ammo;
        Memory.writeInt64(this.startPos, this.positionX);
        this.startPosZ = this.positionZ;
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 0.1) + 0.0) + 0.75;
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((workItem >> 1) * 624)));
        this.endPosX = (computedMetric * 64.0) + 680.0;
        Memory.writeInt64(this.endPosY, this.startPosY);
        let propsNext = this.getProps(((computedMetric * 64.0) + 680.0), 680.0, 0.75);
        this.outOfAmmoDeath = 0;
        this.waitTime = propsNext.InitialShotCooldown;
        this.cachedHandle = this.pendingConditions;
        return super.onSpawned();
    }

    onConditionApplied(conditionType) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let result = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0, typeDirectory = 0, workItemSixth = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        let computedMetricSeventh = 0.0;
        let queryResultNext = this.isInState("ZS_PCannon_Firing");
        workItemFifth = conditionType;
        shouldJumpFirst = false;
        if ((queryResultNext & 1) != 0) {
            queryResult = Zombie.getTypeRefPtr(this);
            result = queryResult;
            computedMetricAlt = workItemFifth;
            if ((Memory.readUint8((Memory.readInt64(result, 8)) + computedMetricAlt)) == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricSeventh = Memory.readFloat32((result.positionZ + (computedMetricAlt << 4)) + 4);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                computedMetricSeventh = Math.max((computedMetricSeventh - typeDirectory.entityFlags), 0.0);
            }
        } else {
            queryResultAlt = this.isInState("ZS_PCannon_Explode");
            result = queryResultAlt;
            if ((result & 1) == 0) {
                return result;
            }
            return Zombie.removeCondition(this, (workItemFifth));
            computedMetricSeventh = 0.0;
        }
        computedMetricAlt = this.cachedHandle;
        workItemAlt = this.pendingConditions;
        workItemAux = this.cachedHandle - this.pendingConditions;
        typeDirectory = this.cachedHandle;
        if ((computedMetricAlt - workItemAlt) != 0) {
            workItem = workItemAux;
            workItemAux = workItemAlt + 8;
            workItemExtra = 0;
            computedMetricAux = (workItem >> 2) * 12297829382473034411;
            do {
                if ((Memory.readInt32(workItemAux - 8)) == (workItemFifth)) {
                    if (Memory.readFloat32(workItemAux) < computedMetricSeventh) {
                        Memory.writeFloat32(workItemAux, computedMetricSeventh);
                    }
                    return Zombie.removeCondition(this, (workItemFifth));
                }
                workItemAux = workItemAux + 12;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < computedMetricAux);
            typeDirectory = workItemAlt;
        }
        workItemAlt = this.cachedHandleSecondary;
        stepGuard: {
            if (workItemAlt != computedMetricAlt) {
                Memory.writeInt32(computedMetricAlt, (workItemFifth));
                Memory.writeInt32(computedMetricAlt, 4, 0);
                Memory.writeFloat32(computedMetricAlt, 8, computedMetricSeventh);
                this.cachedHandle = this.cachedHandle + 12;
            } else {
                computedMetricAlt = (((workItemAlt - typeDirectory) >> 2) * 12297829382473034411) + 1;
                workItemSixth = workItemAlt - typeDirectory;
                computedMetricExtra = ((workItemAlt - typeDirectory) >> 2) * 12297829382473034411;
                computedMetricFifth = 1537228672809129301;
                if (computedMetricAlt > computedMetricFifth) break stepGuard;
                stepGuardSecond: {
                    if (computedMetricExtra <= (768614336404564649)) {
                        computedMetricFifth = ((computedMetricExtra << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricExtra << 1);
                        if (computedMetricFifth == 0) {
                            result = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBufferNext = Memory.allocate((computedMetricFifth + (computedMetricFifth << 1)) << 2);
                    result = allocatedBufferNext;
                }
                computedMetric = ((workItemSixth * 15372286728091293013) >> 64) >> 1;
                computedMetricNext = computedMetric + (((workItemSixth * 15372286728091293013) >> 64) >> 63);
                Memory.writeInt32((result + (computedMetricExtra * 12)), (workItemFifth));
                Memory.writeInt32((result + (computedMetricExtra * 12)) + 4, 0);
                Memory.writeFloat32((result + (computedMetricExtra * 12)) + 8, computedMetricSeventh);
                workItemNext = computedMetricExtra;
                computedMetricExtra = (result + (computedMetricExtra * 12)) + (computedMetricNext * 12);
                computedMetricFifth = result + (computedMetricFifth * 12);
                computedMetricSixth = (result + (workItemNext * 12)) + 12;
                if (workItemSixth >= 1) {
                    Memory.copy(computedMetricExtra, typeDirectory, workItemSixth);
                }
                this.pendingConditions = computedMetricExtra;
                this.cachedHandle = computedMetricSixth;
                this.cachedHandleSecondary = computedMetricFifth;
                if (typeDirectory != 0) {
                    Memory.release(typeDirectory);
                }
            }
            return Zombie.removeCondition(this, (workItemFifth));
            if (Memory.readFloat32(workItemAux) < computedMetricSeventh) {
                Memory.writeFloat32(workItemAux, computedMetricSeventh);
            }
            return Zombie.removeCondition(this, (workItemFifth));
        }
        RuntimeError.throwLengthError(this.pendingConditions);
    }

    executeDeath(target) {
        let rtClass = 0, isMatch = 0, workItemFifth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        this.processCakeTankLogicNinth();
        let queryResult = this.enterState("ZS_Die");
        result = queryResult;
        resolvedEntity = Memory.readInt64(target);
        stepGuard: {
            if (resolvedEntity != 0) {
                rtClass = Plant.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                    workItemFifth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                    workItem = resolvedEntity + 8;
                    workItemNext = Memory.readUint8(resolvedEntity, 8);
                    if (workItemFifth == 13) {
                        queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "coconutcannon", 13);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        result = queryResultAlt;
                        if (queryResultNext != 0) return result;
                        queryResultAux = Engine.executeHelperVariant57();
                        localData = 0;
                        localDataNext = 0;
                        queryResultExtra = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot231));
                        resolvedEntity = queryResultAux;
                        workItemAlt = Memory.readInt64(EngineGlobals.staticSlot231);
                        workItemAux = queryResultExtra;
                        if (workItemAux >= -16) break stepGuard;
                        if (workItemAux >= 23) {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAlt, workItemAux);
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                            Engine.invokeProcessEntityLogicVariant59Helper(resolvedEntity, localDataNext, 100.0);
                            Engine.executeHelperVariant57();
                            queryResultFifth = Engine.executeHelperVariant58();
                            return queryResultFifth;
                        }
                        localDataNext = workItemAux << 1;
                        workItemExtra = localDataNext | 1;
                        if (workItemAux != 0) {
                            Memory.copy(workItemExtra, workItemAlt, workItemAux);
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                            Engine.invokeProcessEntityLogicVariant59Helper(resolvedEntity, localDataNext, 100.0);
                            Engine.executeHelperVariant57();
                            queryResultFifth = Engine.executeHelperVariant58();
                            return queryResultFifth;
                        }
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Engine.invokeProcessEntityLogicVariant59Helper(resolvedEntity, localDataNext, 100.0);
                        Engine.executeHelperVariant57();
                        queryResultFifth = Engine.executeHelperVariant58();
                        return queryResultFifth;
                    }
                    queryResultSixth = WeakRef.clear(entityWeakRef);
                    result = queryResultSixth;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    isFlyingOrElevated() {
        return 0;
    }

    getAttackOriginOffset(outResult) {
        let props = ZombieRomanBallista.getProps();
        Memory.writeInt32(outResult, (Memory.readInt32(props, 588)));
        Memory.writeInt32(outResult, 4, 0);
        let workItem = (Memory.readInt32(props, 592)) - (Memory.readInt32(props, 588));
        Memory.writeInt32(outResult, 8, workItem);
        Memory.writeInt32(outResult, 12, 1);
        return props;
    }

    enterStateWalk() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataAlt = 0;
        localDataAux = 0;
        animRig.playWalkAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        BoardEntity.playSound(this, "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll", 0.0);
        let queryResult = Zombie.refreshRowAttachment(this, 1);
        return queryResult;
    }

    updateStateWalk() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultNext = this.clearPendingAnimCallback();
        let props = this.getProps();
        computedMetric = props.TimeToWalkInToPosition;
        computedMetricFifth = queryResultNext;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                if (!enterBranchFourth && (computedMetricFifth > computedMetric)) {
                    queryResultAlt = this.enterState("ZS_PCannon_Waiting");
                    result = queryResultAlt;
                } else {
                    enterBranchFifth = Boolean(enterBranchFourth);
                    if (!enterBranchFifth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchFifth && (Math.abs(computedMetric) < 0.001)) {
                        computedMetric = this.endPosZ;
                        computedMetricAlt = this.endPosX;
                        computedMetricAux = this.endPosY;
                    } else {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        if (!enterBranchSixth) {
                            computedMetricNext = computedMetricNext / computedMetric;
                            shouldJumpFirst = false;
                        }
                        if (enterBranchSixth || (computedMetricNext > 0.0)) {
                            enterBranchSeventh = Boolean(enterBranchSixth);
                            if (!enterBranchSeventh) {
                                computedMetricExtra = 1.0;
                                if (computedMetricNext >= computedMetricExtra) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchSeventh || (!shouldJumpFirst)) {
                                if (!enterBranchSeventh) {
                                    queryResultAux = DamageInfo.setDamageFlags(2, computedMetricFifth);
                                    computedMetricAlt = this.startPosX + (queryResultAux * (this.endPosX - this.startPosX));
                                    if (computedMetricNext < computedMetricExtra) break stepGuard;
                                }
                                enterBranchFourth = false;
                                computedMetricAux = this.endPosY;
                                if (computedMetricNext < computedMetricExtra) {
                                    queryResultExtra = DamageInfo.setDamageFlags(2, computedMetricFifth);
                                    computedMetric = this.startPosZ + (queryResultExtra * (this.endPosZ - this.startPosZ));
                                    Memory.writeFloat32(localDataNext, computedMetricAlt);
                                    Memory.writeFloat32(localDataAlt, computedMetricAux);
                                    Memory.writeFloat32(localData, computedMetric);
                                    queryResult = this.setPosition(localDataNext);
                                    return queryResult;
                                }
                                computedMetric = this.endPosZ;
                                Memory.writeFloat32(localDataNext, computedMetricAlt);
                                Memory.writeFloat32(localDataAlt, computedMetricAux);
                                Memory.writeFloat32(localData, computedMetric);
                                queryResult = this.setPosition(localDataNext);
                                return queryResult;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            computedMetric = this.startPosZ;
                            computedMetricAlt = this.startPosX;
                            computedMetricAux = this.startPosY;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeFloat32(localDataNext, computedMetricAlt);
                        Memory.writeFloat32(localDataAlt, computedMetricAux);
                        Memory.writeFloat32(localData, computedMetric);
                        queryResult = this.setPosition(localDataNext);
                        result = queryResult;
                    }
                }
                if (!shouldJumpThird) {
                    return result;
                }
                computedMetricAlt = this.endPosX;
                if (computedMetricNext >= computedMetricExtra) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = DamageInfo.setDamageFlags(2, computedMetricFifth);
        computedMetricAux = this.startPosY + (queryResultFifth * (this.endPosY - this.startPosY));
        if (computedMetricNext >= computedMetricExtra) {
            computedMetric = this.endPosZ;
            Memory.writeFloat32(localDataNext, computedMetricAlt);
            Memory.writeFloat32(localDataAlt, computedMetricAux);
            Memory.writeFloat32(localData, computedMetric);
            queryResult = this.setPosition(localDataNext);
            return queryResult;
        }
        queryResultExtra = DamageInfo.setDamageFlags(2, computedMetricFifth);
        computedMetric = this.startPosZ + (queryResultExtra * (this.endPosZ - this.startPosZ));
        Memory.writeFloat32(localDataNext, computedMetricAlt);
        Memory.writeFloat32(localDataAlt, computedMetricAux);
        Memory.writeFloat32(localData, computedMetric);
        queryResult = this.setPosition(localDataNext);
        return queryResult;
    }

    onPopAnimEvent(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) return this.processRomanBallistaLogic();
        }
        return result;
    }

    filterBodyDamage(outResult) {
        let result = 0;
        let queryResult = DamageInfo.initialize(outResult);
        result = queryResult;
        if (this.outOfAmmoDeath != 0) {
            Memory.writeInt32(outResult, 8, 0);
        }
        return result;
    }

    enterStateDie() {
        let localData = 0, localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        BoardEntity.playSound(this, "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death", 0.0);
        let queryResult = super.enterStateDie();
        return queryResult;
    }

    isCommandImmune() {
        return 1;
    }

    enterStatePCannonWaiting() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStatePCannonWaiting() {
        let props = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        result = queryResult;
        if (result > this.waitTime) {
            props = this.getProps();
            this.waitTime = props.ShotCooldown;
            if (this.ammoRemaining != 0) {
                return this.enterState("ZS_PCannon_PrepForFire");
            }
            queryResultNext = this.enterState("ZS_PCannon_Explode");
            this.outOfAmmoDeath = 1;
            result = queryResultNext;
        }
        return result;
    }

    exitStatePCannonWaiting() {
        return;
    }

    enterStatePCannonPrepForFire() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombieRomanBallista.staticDescriptorPrimary));
        animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        let computedMetricNext = BoardEntity.playSound(this, "Play_PVZ_IMPCannon_PF", 0.0);
        return computedMetricNext;
    }

    updateStatePCannonPrepForFire() {
        return;
    }

    exitStatePCannonPrepForFire() {
        return;
    }

    enterStatePCannonFiring() {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombieRomanBallista.staticDescriptorPrimary));
        let queryResult = animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        this.ammoRemaining = this.ammoRemaining - 1;
        return result;
    }

    updateStatePCannonFiring() {
        return;
    }

    exitStatePCannonFiring() {
        return;
    }

    enterStatePCannonExplode() {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.invokeFlushDeferredHelperVariant2(this);
        this.processConditionEffectSecondary();
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombieRomanBallista.staticDescriptorPrimary));
        let queryResult = animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStatePCannonExplode() {
        return;
    }

    exitStatePCannonExplode() {
        return;
    }

    static onGravestoneSunOnDestructionHook(zombie) {
        Memory.writeInt32(zombie, 136, ((Memory.readInt32(zombie, 136)) | 1));
        return;
    }

    static processEntityLogicSecondary(zombie, target, context, options) {
        Memory.writeInt64(target, Memory.readInt64(zombie, 368));
        Memory.writeInt32(target, 8, (zombie.currentHealth));
        Memory.writeInt64(context, zombie.maxHealth);
        Memory.writeInt32(context, 8, (Memory.readInt32(zombie, 388)));
        Memory.writeUint8(options, (zombie.chillTimer));
        return;
    }

    static processEntityLogicSixth(zombie, target) {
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

    static processCoinSilver(zombie, target) {
        let queryResultNext = 0, boardAlt = 0, queryResultAlt = 0, boardAux = 0, queryResultAux = 0, boardExtra = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, boardFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0, boardSixth = 0, queryResultSlot17 = 0, computedMetricAux = 0, computedMetricExtra = 0, boardSeventh = 0, queryResultSlot18 = 0, boardEighth = 0, queryResultSlot19 = 0, computedMetricAlt = 0;
        let computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, skipSectionStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false;
        let computedMetric = 0, board = 0, queryResult = 0, boardNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefExtra = 0, localDataEighth = 0, targetX = 0, localDataNinth = 0, computedMetricNext = 0, localDataTenth = 0;
        workItem = zombie - 1;
        workItemNext = target;
        typeDirectory = 0;
        workItemAlt = zombie;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep9 = false;
        shouldJumpStep13 = false;
        shouldJumpStep17 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        enterBranchStep28 = false;
        enterBranchStep42 = false;
        enterBranchStep43 = false;
        shouldJumpStep58 = false;
        enterBranchStep80 = false;
        enterBranchStep81 = false;
        shouldJumpStep113 = false;
        while (true) {
            shouldJumpStep112 = false;
            while (enterBranchStep81 || true) {
                enterBranchStep82 = Boolean(enterBranchStep81);
                shouldJumpStep111 = false;
                while (enterBranchStep82 || (enterBranchStep80 || true)) {
                    enterBranchStep83 = Boolean(enterBranchStep82);
                    shouldJumpStep100 = false;
                    if (!enterBranchStep83) {
                        if (enterBranchStep80) {
                            shouldJumpStep100 = true;
                        }
                        if (!shouldJumpStep100) {
                            shouldJumpStep57 = false;
                        }
                    }
                    if (shouldJumpStep100) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    shouldJumpStep110 = false;
                    while (enterBranchStep83 || (enterBranchStep43 || true)) {
                        enterBranchStep84 = Boolean(enterBranchStep83);
                        if (!enterBranchStep84) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            shouldJumpStep56 = false;
                        }
                        shouldJumpStep109 = false;
                        while (enterBranchStep84 || (enterBranchStep44 || (enterBranchStep42 || true))) {
                            enterBranchStep85 = Boolean(enterBranchStep84);
                            if (!enterBranchStep85) {
                                enterBranchStep45 = Boolean(enterBranchStep44);
                                shouldJumpStep55 = false;
                                if (!enterBranchStep45) {
                                    if (enterBranchStep42) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    shouldJumpStep56 = true;
                                    break;
                                }
                            }
                            enterBranchStep86 = false;
                            enterBranchStep87 = false;
                            enterBranchStep88 = false;
                            enterBranchStep89 = false;
                            shouldJumpStep108 = false;
                            while (true) {
                                shouldJumpStep107 = false;
                                while (enterBranchStep89 || true) {
                                    enterBranchStep90 = Boolean(enterBranchStep89);
                                    shouldJumpStep106 = false;
                                    while (enterBranchStep90 || (enterBranchStep88 || true)) {
                                        enterBranchStep91 = Boolean(enterBranchStep90);
                                        shouldJumpStep101 = false;
                                        if (!enterBranchStep91) {
                                            if (enterBranchStep88) {
                                                shouldJumpStep101 = true;
                                            }
                                        }
                                        if (shouldJumpStep101) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        shouldJumpStep105 = false;
                                        while (enterBranchStep91 || (enterBranchStep87 || true)) {
                                            enterBranchStep92 = Boolean(enterBranchStep91);
                                            shouldJumpStep102 = false;
                                            if (!enterBranchStep92) {
                                                if (enterBranchStep87) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                            if (shouldJumpStep102) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            shouldJumpStep104 = false;
                                            if (enterBranchStep92 || (enterBranchStep86 || (enterBranchStep85 || (enterBranchStep45 || (enterBranchStep28 || (workItem <= 13)))))) {
                                                enterBranchStep93 = Boolean(enterBranchStep92);
                                                shouldJumpStep103 = false;
                                                if (!enterBranchStep93) {
                                                    if (enterBranchStep86) {
                                                        shouldJumpStep103 = true;
                                                    }
                                                    if (!shouldJumpStep103) {
                                                        if (enterBranchStep85) {
                                                            shouldJumpStep103 = true;
                                                        }
                                                        if (!shouldJumpStep103) {
                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                            if (!enterBranchStep46) {
                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                                if (!enterBranchStep29) {
                                                                    computedMetric = Memory.readInt32(ZombieRomanBallista.staticDescriptorPrimary + (workItem << 2)) + ZombieRomanBallista.staticDescriptorPrimary;
                                                                    shouldJumpFirst = false;
                                                                    shouldJumpFifth = false;
                                                                    shouldJumpEighth = false;
                                                                    shouldJumpStep12 = false;
                                                                    shouldJumpStep16 = false;
                                                                    shouldJumpStep19 = false;
                                                                    shouldJumpStep24 = false;
                                                                    if (!((computedMetric == 0) || (computedMetric == 1))) {
                                                                        if (computedMetric == 2) {
                                                                            shouldJumpStep19 = true;
                                                                        }
                                                                        shouldJumpStep23 = false;
                                                                        if (!shouldJumpStep19) {
                                                                            if ((computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6)) return typeDirectory;
                                                                            if (computedMetric == 7) {
                                                                                shouldJumpEighth = true;
                                                                            }
                                                                            shouldJumpStep11 = false;
                                                                            shouldJumpStep15 = false;
                                                                            shouldJumpStep22 = false;
                                                                            if (!shouldJumpEighth) {
                                                                                if ((computedMetric == 8) || (computedMetric == 9)) {
                                                                                    shouldJumpStep22 = true;
                                                                                }
                                                                                if (!shouldJumpStep22) {
                                                                                    if (computedMetric == 10) {
                                                                                        shouldJumpStep15 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep15) {
                                                                                        if (computedMetric == 11) {
                                                                                            shouldJumpStep11 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep11) {
                                                                                            if (computedMetric == 12) {
                                                                                                shouldJumpFirst = true;
                                                                                            }
                                                                                            shouldJumpFourth = false;
                                                                                            if (!shouldJumpFirst) {
                                                                                                if (computedMetric == 13) {
                                                                                                    shouldJumpFourth = true;
                                                                                                }
                                                                                                if (!shouldJumpFourth) {
                                                                                                    return typeDirectory;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpFourth) {
                                                                                                shouldJumpFifth = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep22) {
                                                                                shouldJumpStep23 = true;
                                                                            }
                                                                            if (!shouldJumpStep23) {
                                                                                if (shouldJumpStep15) {
                                                                                    shouldJumpStep16 = true;
                                                                                }
                                                                                if (!shouldJumpStep16) {
                                                                                    if (shouldJumpStep11) {
                                                                                        shouldJumpStep12 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep23) {
                                                                            shouldJumpStep24 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep24) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep103) {
                                                    shouldJumpStep104 = true;
                                                }
                                                if (!shouldJumpStep104) {
                                                    if (enterBranchStep93 || (enterBranchStep46 || (enterBranchStep29 || (!shouldJumpStep25)))) {
                                                        enterBranchStep94 = Boolean(enterBranchStep93);
                                                        if (!enterBranchStep94) {
                                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                                            if (!enterBranchStep47) {
                                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                                if (!enterBranchStep30) {
                                                                    if (shouldJumpStep19) {
                                                                        shouldJumpStep20 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep94 || (enterBranchStep47 || (enterBranchStep30 || (!shouldJumpStep20)))) {
                                                            enterBranchStep95 = Boolean(enterBranchStep94);
                                                            if (!enterBranchStep95) {
                                                                enterBranchStep48 = Boolean(enterBranchStep47);
                                                                if (!enterBranchStep48) {
                                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                                    if (!enterBranchStep31) {
                                                                        if (shouldJumpStep16) {
                                                                            shouldJumpStep17 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep95 || (enterBranchStep48 || (enterBranchStep31 || (!shouldJumpStep17)))) {
                                                                enterBranchStep96 = Boolean(enterBranchStep95);
                                                                if (!enterBranchStep96) {
                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                    if (!enterBranchStep49) {
                                                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                                                        if (!enterBranchStep32) {
                                                                            if (shouldJumpStep12) {
                                                                                shouldJumpStep13 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep96 || (enterBranchStep49 || (enterBranchStep32 || (!shouldJumpStep13)))) {
                                                                    enterBranchStep97 = Boolean(enterBranchStep96);
                                                                    if (!enterBranchStep97) {
                                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                                        if (!enterBranchStep50) {
                                                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                                                            if (!enterBranchStep33) {
                                                                                if (shouldJumpEighth) {
                                                                                    shouldJumpStep9 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep97 || (enterBranchStep50 || (enterBranchStep33 || (!shouldJumpStep9)))) {
                                                                        enterBranchStep98 = Boolean(enterBranchStep97);
                                                                        if (!enterBranchStep98) {
                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                            if (!enterBranchStep51) {
                                                                                enterBranchStep34 = Boolean(enterBranchStep33);
                                                                                if (!enterBranchStep34) {
                                                                                    if (shouldJumpFifth) {
                                                                                        shouldJumpSixth = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep98 || (enterBranchStep51 || (enterBranchStep34 || (!shouldJumpSixth)))) {
                                                                            enterBranchStep99 = Boolean(enterBranchStep98);
                                                                            if (!enterBranchStep99) {
                                                                                enterBranchStep52 = Boolean(enterBranchStep51);
                                                                                if (!enterBranchStep52) {
                                                                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                                                                    if (!enterBranchStep35) {
                                                                                        if (shouldJumpFirst) {
                                                                                            shouldJumpSecond = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep99 || (enterBranchStep52 || (enterBranchStep35 || (!shouldJumpSecond)))) {
                                                                                if (!enterBranchStep99) {
                                                                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                    if (!enterBranchStep53) {
                                                                                        skipSectionStep36 = Boolean(enterBranchStep35);
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            targetX = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            computedMetricNext = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            localDataTenth = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            stepGuard: {
                                                                                                if ((workItemAlt) != 2) {
                                                                                                    if ((workItemAlt) != 1) break stepGuard;
                                                                                                    StringUtils.assign(targetX, "coin_silver", 11);
                                                                                                } else {
                                                                                                    StringUtils.assign(targetX, "coin_gold", 9);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            board = Board.getCurrent();
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            queryResultNext = ZombieRomanBallista.snapEntityToCellCenter(board, targetX, target);
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            typeDirectory = queryResultNext;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep89 = false;
                                                                                enterBranchStep88 = false;
                                                                                enterBranchStep87 = false;
                                                                                enterBranchStep86 = false;
                                                                                enterBranchStep81 = false;
                                                                                enterBranchStep80 = false;
                                                                                if (enterBranchStep53 || (!skipSectionStep36)) {
                                                                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                    if (enterBranchStep54 || ((targetX & 1) != 0)) {
                                                                                        if (!enterBranchStep54) {
                                                                                            result = localDataTenth;
                                                                                        }
                                                                                        enterBranchStep43 = false;
                                                                                        enterBranchStep42 = false;
                                                                                        Memory.release(result);
                                                                                    }
                                                                                }
                                                                                skipSectionStep36 = false;
                                                                                enterBranchStep28 = false;
                                                                                if (typeDirectory != 0) {
                                                                                    if (typeDirectory.positionY >= 490.0) {
                                                                                        targetX = typeDirectory.positionX;
                                                                                        computedMetricNext = typeDirectory.positionZ;
                                                                                        typeDirectory.setPosition(targetX);
                                                                                        if ((Memory.readInt32(typeDirectory, 360)) == 1) {
                                                                                            Memory.writeFloat64(localDataAlt, 0.0);
                                                                                            localDataExtra = 0;
                                                                                            Memory.writeFloat64(localDataNext, 0.0);
                                                                                            ZombieRomanBallista.processEntityLogicSecondary(typeDirectory, localDataAlt, localDataNext, localDataEighth);
                                                                                            Engine.executeHelperVariant31(typeDirectory, localDataAlt, localDataNext, localDataEighth);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep104) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            if (!shouldJumpStep25) {
                                                skipSectionStep21 = Boolean(shouldJumpStep20);
                                                if (!skipSectionStep21) {
                                                    skipSectionStep18 = Boolean(shouldJumpStep17);
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        skipSectionStep14 = Boolean(shouldJumpStep13);
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                skipSectionSeventh = Boolean(shouldJumpSixth);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    skipSectionThird = Boolean(shouldJumpSecond);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        return typeDirectory;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    boardAlt = Board.getCurrent();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    computedMetricNext = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    localDataTenth = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = (((workItemAlt) == 9) ? 13 : 7) << 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.copy((targetX | 1), (((workItemAlt) == 9) ? "present_shiny" : "present"), (((workItemAlt) == 9) ? 13 : 7));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.writeUint8((targetX | 1) + (((workItemAlt) == 9) ? 13 : 7), 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    queryResultAlt = ZombieRomanBallista.snapEntityToCellCenter(boardAlt, targetX, target);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    typeDirectory = queryResultAlt;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep64 = false;
                                            if (!skipSectionStep21) {
                                                shouldJumpStep63 = false;
                                                if (!skipSectionStep18) {
                                                    shouldJumpStep62 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep61 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep60 = false;
                                                            if (!skipSectionSeventh) {
                                                                shouldJumpStep59 = false;
                                                                if (!skipSectionThird) {
                                                                    shouldJumpStep59 = true;
                                                                }
                                                                if (shouldJumpStep59) {
                                                                    shouldJumpStep60 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep60) {
                                                                shouldJumpStep61 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep61) {
                                                            shouldJumpStep62 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep62) {
                                                        shouldJumpStep63 = true;
                                                    }
                                                }
                                                if (shouldJumpStep63) {
                                                    shouldJumpStep64 = true;
                                                }
                                            }
                                            if (shouldJumpStep64) {
                                                enterBranchStep86 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep105) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        skipSectionStep21 = false;
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            targetX = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            computedMetricNext = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            localDataTenth = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            StringUtils.assign(targetX, "gem_diamond", 11);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            boardAux = Board.getCurrent();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            queryResultAux = ZombieRomanBallista.snapEntityToCellCenter(boardAux, targetX, target);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            typeDirectory = queryResultAux;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep69 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep68 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep67 = false;
                                                if (!skipSectionStep10) {
                                                    shouldJumpStep66 = false;
                                                    if (!skipSectionSeventh) {
                                                        shouldJumpStep65 = false;
                                                        if (!skipSectionThird) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                }
                                                if (shouldJumpStep67) {
                                                    shouldJumpStep68 = true;
                                                }
                                            }
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                        }
                                        if (shouldJumpStep69) {
                                            enterBranchStep87 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep106) {
                                        shouldJumpStep107 = true;
                                        break;
                                    }
                                    skipSectionStep18 = false;
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    boardExtra = Board.getCurrent();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    rtClass = ZombieRomanBallista.getStaticClass();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultExtra = Engine.invokeIsValidHelper(Memory.readInt64(boardExtra, 992), rtClass);
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep75 = false;
                                    if (!skipSectionStep14) {
                                        shouldJumpStep74 = false;
                                        if (!skipSectionStep10) {
                                            shouldJumpStep73 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep72 = false;
                                                if (!skipSectionThird) {
                                                    shouldJumpStep71 = false;
                                                    if (queryResultExtra != 0) {
                                                        queryResult = ZombieRomanBallista.processEntityLogicVariant62();
                                                        shouldJumpStep70 = false;
                                                        if ((queryResult & 1) != 0) {
                                                            boardNext = Board.getCurrent();
                                                            queryResultFifth = ZombieRomanBallista.snapEntityToCellCenter(boardNext, "lawn_mower", target);
                                                            typeDirectory = queryResultFifth;
                                                            shouldJumpStep70 = true;
                                                        }
                                                        if (shouldJumpStep70) {
                                                            shouldJumpStep71 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep71) {
                                                        shouldJumpStep72 = true;
                                                    }
                                                }
                                                if (shouldJumpStep72) {
                                                    shouldJumpStep73 = true;
                                                }
                                            }
                                            if (shouldJumpStep73) {
                                                shouldJumpStep74 = true;
                                            }
                                        }
                                        if (shouldJumpStep74) {
                                            shouldJumpStep75 = true;
                                        }
                                    }
                                    if (shouldJumpStep75) {
                                        enterBranchStep88 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep107) {
                                    shouldJumpStep108 = true;
                                    break;
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                typeDirectory = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                return typeDirectory;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep14 = false;
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            boardFifth = Board.getCurrent();
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            targetX = 12;
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            localDataNinth = StringUtils.packAscii("spro");
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            queryResultSixth = ZombieRomanBallista.snapEntityToCellCenter(boardFifth, targetX, target);
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            typeDirectory = queryResultSixth;
                                        }
                                    }
                                }
                                shouldJumpStep78 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep77 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep76 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep76 = true;
                                        }
                                        if (shouldJumpStep76) {
                                            shouldJumpStep77 = true;
                                        }
                                    }
                                    if (shouldJumpStep77) {
                                        shouldJumpStep78 = true;
                                    }
                                }
                                if (shouldJumpStep78) {
                                    enterBranchStep89 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep108) {
                                shouldJumpStep109 = true;
                                break;
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    targetX = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricNext = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataTenth = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 22;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSeventh = ZombieRomanBallista.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSeventh & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("ger");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
                                        queryResultEighth = ZombieRomanBallista.processEntityLogicSixth((typeDirectory + 8), "powerupwizardfinger");
                                        workItemAlt = queryResultEighth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                            WeakRef.copyAssign(entityWeakRefExtra, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefExtra);
                                        WeakRef.clear(entityWeakRefExtra);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("ger");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 24;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultNinth = ZombieRomanBallista.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultNinth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("poweruppinchzombie"));
                                        computedMetricAlt = "poweruppinchzombie";
                                        queryResultTenth = ZombieRomanBallista.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultTenth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAux);
                                        WeakRef.clear(entityWeakRefAux);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 23;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot11 = ZombieRomanBallista.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot11 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflickzombie"));
                                        computedMetricAlt = "powerupflickzombie";
                                        queryResultSlot12 = ZombieRomanBallista.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot12;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 30;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot13 = ZombieRomanBallista.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot13 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("wer");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflamethrower"));
                                        computedMetricAlt = "powerupflamethrower";
                                        queryResultSlot14 = ZombieRomanBallista.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot14;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("wer");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 34;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot15 = ZombieRomanBallista.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot15 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 30;
                                        localDataFifth = 0;
                                        queryResultSlot16 = ZombieRomanBallista.processEntityLogicSixth((typeDirectory + 8), localDataAlt);
                                        workItemAlt = queryResultSlot16;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRef);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRef);
                                        WeakRef.clear(entityWeakRef);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 30;
                                            localDataFifth = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    boardSixth = Board.getCurrent();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot17 = Engine.executeHelperVariant152();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricAux = queryResultSlot17 - ((queryResultSlot17 / (((computedMetricNext - targetX) >> 3) * 12297829382473034411)) * (((computedMetricNext - targetX) >> 3) * 12297829382473034411));
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ZombieRomanBallista.snapEntityToCellCenter(boardSixth, (targetX + (computedMetricAux * 24)), target);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    workItemNext = targetX;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    typeDirectory = computedMetricExtra;
                                }
                            }
                            shouldJumpStep27 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep26 = false;
                                if (!skipSectionThird) {
                                    if (workItemNext == 0) {
                                        shouldJumpStep26 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                enterBranchStep28 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                            break;
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep57 = true;
                            break;
                        }
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                workItem = computedMetricNext;
                            }
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep38 = false;
                            if (!skipSectionThird) {
                                shouldJumpStep37 = false;
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    computedMetricNext = workItemNext;
                                    result = targetX;
                                    shouldJumpStep37 = true;
                                }
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep42 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep110) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    if (shouldJumpStep57) {
                        shouldJumpStep58 = true;
                        break;
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            computedMetricNext = workItemNext;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            result = workItemNext;
                        }
                    }
                    shouldJumpStep41 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep40 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep40 = true;
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                    if (shouldJumpStep41) {
                        enterBranchStep43 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep111) {
                    shouldJumpStep112 = true;
                    break;
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    boardSeventh = Board.getCurrent();
                }
                if (!skipSectionThird) {
                    computedMetricFifth = "sun_small";
                }
                if (!skipSectionThird) {
                    queryResultSlot18 = ZombieRomanBallista.snapEntityToCellCenter(boardSeventh, computedMetricFifth, target);
                }
                if (!skipSectionThird) {
                    typeDirectory = queryResultSlot18;
                }
                shouldJumpStep79 = false;
                if (!skipSectionThird) {
                    shouldJumpStep79 = true;
                }
                if (shouldJumpStep79) {
                    enterBranchStep80 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep112) {
                shouldJumpStep113 = true;
                break;
            }
            skipSectionThird = false;
            boardEighth = Board.getCurrent();
            targetX = 0;
            computedMetricNext = 0;
            localDataTenth = 0;
            targetX = 6;
            localDataNinth = StringUtils.packAscii("sun");
            queryResultSlot19 = ZombieRomanBallista.snapEntityToCellCenter(boardEighth, targetX, target);
            typeDirectory = queryResultSlot19;
            enterBranchStep81 = true; continue;
            break;
        }
    }

    static processGravestoneSunOnDestructionLogicSecondary(zombie, target, context) {
        let computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            Memory.writeBlock128(localData, simd_pack_f32x2(0.0, 0.0));
            workItemNext = 0;
            computedMetric = 1.0;
            computedMetricNext = 3.1415927;
            computedMetricAlt = 1.5707964;
            computedMetricAux = 100.0;
            do {
                Engine.executeHelperVariant29(Memory.readInt64(workItem + (workItemNext << 3)), 1);
                computedMetricFifth = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) + 1;
                (Memory.readInt64((Memory.readInt64(target)) + (workItemNext << 3))).setPosition(context, (((workItemNext + 1) * computedMetricNext) / computedMetricFifth), computedMetricFifth);
                computedMetricSixth = Math.sin((((workItemNext + 1) * computedMetricNext) / computedMetricFifth) + computedMetricAlt);
                Memory.writeBlock128(localDataNext, (computedMetricSixth * computedMetricAux));
                computedMetricSeventh = Math.cos((((workItemNext + 1) * computedMetricNext) / computedMetricFifth) + computedMetricAlt);
                computedMetricEighth = simd_pack_f32x2((Memory.readFloat32(localDataNext) + Memory.readFloat32(context)), (Memory.readFloat32(localDataFifth) + Memory.readFloat32(context, 4)));
                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(context, 8) - (computedMetricSeventh * computedMetricAux)));
                Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localDataNext) + Memory.readFloat32(context)));
                Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataFifth) + Memory.readFloat32(context, 4)));
                queryResult = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogic(Memory.readInt64((Memory.readInt64(target)) + (workItemNext << 3)), context, localDataAlt, 3, computedMetricExtra, computedMetricEighth, simd_pack_f32x2(Memory.readFloat32(localDataNext), Memory.readFloat32(localDataFifth)), Memory.readFloat32(context, 8));
                result = queryResult;
                workItem = Memory.readInt64(target);
                workItemNext = workItemNext + 1;
            } while (workItemNext < ((Memory.readInt64(target, 8) - workItem) >> 3));
        }
        return result;
    }

    static snapEntityToCellCenter(context) {
        let queryResult = Engine.invokeExecuteHelperVariant22Helper();
        BoardEntity.setPosition3D(queryResult, context);
        return queryResult;
    }

    static processSunSmall(target, context, options) {
        let workItemEighth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItemAlt = context;
        workItemAux = target;
        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCollectableTypeDirectory();
        localData = 0;
        localDataNext = 0;
        localData = 6;
        let queryResult = Engine.executeHelperVariant22((typeDirectory + 8), localData);
        workItemExtra = queryResult;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemFifth = Memory.readInt32(typeDirectory, 348);
        typeDirectory = Memory.readInt64(ZombieRomanBallista.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCollectableTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant22((typeDirectory + 8), "sun_small");
        workItemExtra = queryResultNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        result = queryResultAlt;
        typeDirectory = Memory.readInt32(typeDirectory, 348);
        Memory.writeInt32(workItemSixth, (workItemAux / workItemFifth));
        let computedMetric = (workItemAux) - ((workItemAux / workItemFifth) * (workItemFifth));
        Memory.writeInt32(options, (computedMetric / typeDirectory));
        let computedMetricNext = computedMetric - ((computedMetric / typeDirectory) * (typeDirectory));
        Memory.writeInt32(workItemSeventh, computedMetricNext);
        workItemNext = computedMetricNext;
        if (((workItemAlt) & 1) != 0) {
            workItemEighth = (workItemNext) < 1;
            workItem = Memory.readInt32(options);
            workItemNext = workItemFifth / typeDirectory;
            if (!workItemEighth) {
                Memory.writeInt32(options, ((workItem) + 1));
                workItem = (workItem) + 1;
            }
            if ((workItem) == (workItemNext)) {
                Memory.writeInt32(workItemSixth, ((Memory.readInt32(workItemSixth)) + 1));
                Memory.writeInt32(options, 0);
            }
            Memory.writeInt32(workItemSeventh, 0);
        }
        return result;
    }

    static processSunSmallSecondary(zombie, target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localData = workItemSlot12;
        let queryResultExtra = ZombieRomanBallista.processSunSmall(zombie, context, (options & 1), localDataNinth, localDataTenth, localDataEighth);
        result = queryResultExtra;
        workItemAux = workItemSlot13;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = target;
        if ((workItemSlot14 & 1) != 0) {
            localDataNinth = 0;
        }
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        workItemSixth = localDataTenth;
        shouldJumpStep11 = false;
        if (workItemSixth >= 1) {
            workItemSeventh = 30067;
            workItemEighth = 0;
            workItemNinth = 6;
            workItemTenth = 110;
            workItemSlot11 = localDataNext | 1;
            shouldJumpStep10 = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemNinth;
                Memory.writeUint8(workItemSlot11, 2, (workItemTenth));
                Memory.writeUint16(workItemSlot11, (workItemSeventh));
                localDataAlt = 0;
                queryResultFifth = Engine.invokeExecuteHelperVariant22Helper(result, localDataNext);
                localDataSlot11 = queryResultFifth;
                result = queryResultFifth;
                workItem = localDataSixth;
                shouldJumpStep9 = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpStep9 = true;
                    }
                } else {
                    queryResultSixth = ZombieRomanBallista.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
                    result = queryResultSixth;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataExtra);
                        result = queryResult;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                workItemEighth = (workItemEighth) + 1;
            } while (workItemEighth < (workItemSixth));
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        workItemEighth = localDataNinth;
        shouldJumpEighth = false;
        if (workItemEighth > 0) {
            workItemExtra = 108;
            workItemSixth = localDataFifth + 8;
            workItemSeventh = localDataNext | 1;
            workItemNinth = 0;
            workItemTenth = Memory.readInt64("sun_small");
            workItemSlot11 = 18;
            shouldJumpSeventh = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemSlot11;
                Memory.writeInt64(workItemSeventh, workItemTenth);
                Memory.writeUint8(workItemSeventh, 8, (workItemExtra));
                queryResultSeventh = Engine.invokeExecuteHelperVariant22Helper(result, localDataNext);
                localDataSlot11 = queryResultSeventh;
                result = queryResultSeventh;
                workItem = localDataSixth;
                shouldJumpSixth = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    queryResultEighth = ZombieRomanBallista.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
                    result = queryResultEighth;
                    if ((localDataNext & 1) != 0) {
                        queryResultNext = Memory.release(localDataExtra);
                        result = queryResultNext;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                workItemNinth = (workItemNinth) + 1;
            } while (workItemNinth < (workItemEighth));
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        } else {
            workItemSixth = localDataFifth + 8;
        }
        let queryResultNinth = ZombieRomanBallista.processGravestoneSunOnDestructionLogicTertiary(localDataFifth, Memory.readInt64(workItemSixth));
        result = queryResultNinth;
        workItemSlot11 = target;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || ((localData & 1) != 0)) {
                if (!enterBranchFifth) {
                    result = localDataFifth;
                    if (Memory.readInt64(workItemSixth) == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                    workItemFifth = 3289776128;
                    workItemEighth = 0;
                    workItemTenth = workItemExtra;
                    computedMetricNext = 3.1415927;
                    computedMetricAlt = 1.5707964;
                    computedMetricAux = 100.0;
                    do {
                        Engine.executeHelperVariant29(Memory.readInt64(result + (workItemEighth << 3)), 1);
                        (Memory.readInt64(workItemSeventh + (workItemEighth << 3))).setPosition(workItemSlot11);
                        computedMetric = ((workItemEighth + 1) * computedMetricNext) / (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1);
                        queryResultTenth = Math.sin((computedMetric + computedMetricAlt), (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1));
                        queryResultAux = Math.cos(computedMetric + computedMetricAlt);
                        Memory.writeFloat32(localDataNext, (queryResultTenth * computedMetricAux));
                        localDataAlt = 0;
                        Memory.writeFloat32(localDataAux, (-(queryResultAux * computedMetricAux)));
                        localDataSlot11 = 0;
                        Engine.executeHelperVariant31(Memory.readInt64(localDataFifth + (workItemEighth << 3)), localDataNext, localDataSlot11, 1);
                        result = localDataFifth;
                        workItem = Memory.readInt64(workItemSixth);
                        workItemEighth = workItemEighth + 1;
                    } while (workItemEighth < ((workItem - result) >> 3));
                    workItemExtra = workItemTenth;
                    if (workItem == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                }
                enterBranchFifth = false;
                workItemFifth = 0;
                workItemSeventh = workItemExtra;
                do {
                    if (((workItemAux) & 1) != 0) {
                        ZombieRomanBallista.onGravestoneSunOnDestructionHook();
                    } else {
                        Engine.executeHelperVariant30();
                    }
                    result = localDataFifth;
                    workItemExtra = Memory.readInt64(workItemSixth);
                    workItemFifth = workItemFifth + 1;
                } while (workItemFifth < ((workItemExtra - result) >> 3));
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                if (result != workItemExtra) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAux = result + 8;
                    repeatStep4: while (true) {
                        localDataNext = Memory.readInt64(workItemAux - 8);
                        workItemAlt = Memory.readInt64(workItemAux - 8);
                        shouldJumpSecond = false;
                        if (workItem < workItemNext) {
                            Memory.writeInt64(workItem, workItemAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            shouldJumpFirst = false;
                            if (workItemExtra != workItemAux) {
                                workItem = Memory.readInt64(outResult, 8);
                                workItemNext = Memory.readInt64(outResult, 16);
                                workItemAux = workItemAux + 8;
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = localDataFifth;
                                workItemExtra = workItemSeventh;
                                if (result != 0) {
                                    Memory.writeInt64(workItemSixth, result);
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpSecond) {
                            continue repeatStep4;
                        }
                        ZombieRomanBallista.processGravestoneSunOnDestructionLogicFifth(outResult, localDataNext);
                        shouldJumpThird = false;
                        if (workItemExtra != workItemAux) {
                            workItem = Memory.readInt64(outResult, 8);
                            workItemNext = Memory.readInt64(outResult, 16);
                            workItemAux = workItemAux + 8;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            continue repeatStep4;
                        }
                        break;
                    }
                    result = localDataFifth;
                }
                workItemExtra = workItemSeventh;
                if (result != 0) {
                    Memory.writeInt64(workItemSixth, result);
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                }
                return result;
            }
            ZombieRomanBallista.processGravestoneSunOnDestructionLogicSecondary(result, localDataFifth, workItemSlot11);
            result = localDataFifth;
            if (Memory.readInt64(workItemSixth) != result) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        if (result != 0) {
            Memory.writeInt64(workItemSixth, result);
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processGravestoneSunOnDestructionLogicTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieRomanBallista.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processGravestoneSunOnDestructionLogicFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processGravestoneSunOnDestructionLogicFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanBallistaProps", 672);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanBallista", 1160);
        }
        StateMachineTableBuilder.registerClassStates(ZombieRomanBallista.getStaticClass(), [
            { stateId: 16, name: "ZS_PCannon_Waiting", onEnter: "enterStatePCannonWaiting", onUpdate: "updateStatePCannonWaiting", onExit: "exitStatePCannonWaiting" },
            { stateId: 17, name: "ZS_PCannon_PrepForFire", onEnter: "enterStatePCannonPrepForFire", onUpdate: "updateStatePCannonPrepForFire", onExit: "exitStatePCannonPrepForFire" },
            { stateId: 18, name: "ZS_PCannon_Firing", onEnter: "enterStatePCannonFiring", onUpdate: "updateStatePCannonFiring", onExit: "exitStatePCannonFiring" },
            { stateId: 19, name: "ZS_PCannon_Explode", onEnter: "enterStatePCannonExplode", onUpdate: "updateStatePCannonExplode", onExit: "exitStatePCannonExplode" },
        ]);
    }

    processRomanBallistaLogic() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        let props = this.getProps();
        let isMatch = WeakRef.isValid(props + 600);
        result = isMatch;
        workItem = props + 600;
        workItemNext = props;
        if ((result & 1) != 0) {
            Zombie.getTypeRefPtr(this);
            queryResult = Zombie.getFacingMultiplier();
            Memory.writeFloat32(localData, this.positionY);
            queryResultNext = this.processRomanBallistaLogicSecondary();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItem);
            WeakRef.initEmpty(entityWeakRefNext);
            this.getAsRomanBallistaProjectile(entityWeakRef, this.teamFlags, entityWeakRefNext, (this.positionX + (queryResult * -10.0)), ((queryResult * 0.0) + this.positionY), ((queryResult * 145.0) + this.positionZ), queryResultNext);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieRomanBallistaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processRomanBallistaLogicSecondary(zombie) {
        let queryResultNext = 0, props = 0, computedMetricAlt = 0, queryResultAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemAlt = 0, workItemAux = 0;
        let workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, propsNext = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0;
        localData = 0;
        let queryResult = ZombieRomanBallista.processGridAreaScan(zombie, computedMetricNext);
        result = queryResult;
        workItem = queryResult;
        if (workItemNext != 0) {
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
            } else {
                result = workItemNext;
            }
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        if (workItem != 0) {
        } else {
            props = ZombieRomanBallista.getProps(zombie);
            computedMetricAlt = ((Memory.readInt32(props, 596)) << 6) + 232;
            queryResultAlt = RandomGenerator.getGlobal(computedMetricAlt, 16.0);
            computedMetricAux = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricExtra = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricFifth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)) << 3));
            computedMetricSixth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricExtra >> 1) * 624)) << 3));
            workItemAlt = (computedMetricFifth & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricFifth & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItemAlt >> 1)));
            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)));
            workItemAux = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
            workItemExtra = 2636928640 & ((workItemAux ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
            workItemFifth = 4022730752 & ((workItemExtra ^ (workItemAux ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
            workItemSixth = workItemFifth ^ (workItemExtra ^ (workItemAux ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
            propsNext = ZombieRomanBallista.getProps(zombie, ((workItemSixth ^ (workItemSixth >> 18)) * 2.3283064e-10), 0.0);
            computedMetric = ((((workItemSixth ^ (workItemSixth >> 18)) * 2.3283064e-10) + 0.0) > Memory.readFloat32(propsNext, 572)) ? (computedMetricAlt + 16.0) : ((computedMetricAlt + 16.0) + 64.0);
            result = propsNext;
        }
        return result;
    }

    static getAsRomanBallistaProjectile(zombie, target, context, options, duration, targetX, targetY, scaleFactor) {
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRefAlt = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        Memory.writeFloat32(localData, scaleFactor);
        Memory.writeFloat32(localDataNext, workItemAlt);
        Memory.writeFloat32(localDataAlt, workItemAux);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, zombie, duration, targetX, targetY);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant105(queryResult, localData, workItemExtra, workItemFifth);
        Memory.writeInt32(queryResult, 36, context);
        let isMatch = WeakRef.isValid(options);
        workItem = queryResult;
        workItemNext = options;
        if ((isMatch & 1) != 0) {
            WeakRef.copyAssign((workItem + 304), options);
        }
        let workItemSixth = rt_dynamic_cast<RomanBallistaProjectile>workItem;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 1088));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.copyAssign(((((queryResultNext & 1) != 0) ? workItem : 0) + 376), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RomanBallistaProjectile", 0);
        }
    }

    static processConditionEffectSecondary(zombie) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 600);
        workItemNext = Memory.readInt64(zombie, 592);
        workItemAlt = Memory.readInt64(zombie, 568);
        workItemExtra = Memory.readUint8((Memory.readInt64(zombie, 568)) + 44);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (((Memory.readInt64(result, 600) - Memory.readInt64(result, 592)) >> 4) >= 1))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            workItemAux = 0;
                        }
                        if (!skipSectionThird) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionThird) {
                            workItemSixth = 1;
                        }
                        if (!skipSectionThird) {
                            computedMetricNext = simd_splat_gpr(Number.MAX_VALUE);
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh && ((Memory.readUint8(workItemAlt, 0)) == 0)) {
                        } else {
                            enterBranchFourth = false;
                            Memory.writeFloat64(workItemNext + workItemFifth, computedMetricNext);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSixth));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemAux, 0);
                            queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, (workItemAux));
                            result = queryResult;
                            workItem = Memory.readInt64(zombie, 600);
                            workItemNext = Memory.readInt64(zombie, 592);
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    workItemAux = workItemAux + 1;
                    if (workItemAux < ((workItem - workItemNext) >> 4)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    if ((workItemExtra) != 0) {
                        computedMetric = zombie.isImpClass();
                        result = computedMetric;
                        if ((result & 1) == 0) {
                            if ((Memory.readUint8(zombie, 1084)) == 0) return Zombie.applyCondition(zombie, "shrunken", 0, Number.MAX_VALUE, 0.0);
                        }
                    }
                    return result;
                }
                workItemFifth = workItemFifth + 16;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemAux)) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processGridAreaScan(zombie, target) {
        let gridCoords = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, gridCoordsNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        let eatTarget = zombie.findTargetInAttackRect();
        entityWeakRef = target;
        workItemSixth = eatTarget;
        if (workItemSixth != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItemSixth.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) return workItemSixth;
        }
        let queryResultNext = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicTertiary(zombie);
        localDataTenth = 0;
        localDataSlot11 = 0;
        zombie.getAttackOriginOffset(localDataEighth);
        workItemSixth = queryResultNext;
        if (localDataNinth != 0) {
            BoardEntity.getGridCoords(zombie, gridCoordsNext);
            computedMetric = simd_add_2s(Memory.readFloat64(localDataEighth), Memory.readFloat64(gridCoordsNext));
            Memory.writeFloat64(localDataEighth, computedMetric);
            Board.queryEntitiesInGridRect(localDataTenth, 32, localDataEighth, computedMetric, Memory.readFloat64(localDataEighth));
        } else {
            Engine.invokeInvokeGetCurrentHelperHelper(localDataTenth, 32);
        }
        gridCoordsNext = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        shouldJumpStep17 = false;
        shouldJumpStep19 = false;
        if (workItemEighth != workItemNinth) {
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            shouldJumpStep16 = false;
            do {
                workItemSeventh = Memory.readInt64(workItemEighth);
                shouldJumpThird = false;
                shouldJumpStep9 = false;
                shouldJumpStep15 = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                    shouldJumpStep14 = false;
                    if (workItemSeventh != 0) {
                        rtClassNext = PlantGroup.getStaticClass();
                        isMatchNext = workItemSeventh.isInstanceOf(rtClassNext);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep13 = false;
                        if ((isMatchNext & 1) != 0) {
                            queryResult = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicTenth(workItemSeventh);
                            if ((queryResult & 1) == 0) break stepGuard;
                            if (workItemSixth != 0) {
                                if (workItemSixth != localDataFifth) break stepGuard;
                            }
                            zombie.getAttackRect(localDataNext);
                            if (workItemSeventh.positionX <= zombie.positionX) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep12 = false;
                            if (!shouldJumpFirst) {
                                if (((Memory.readUint8(workItemSeventh, 104)) & BitUtils.bitMask(2)) != 0) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    workItemSeventh.getCollisionRect(localDataSlot13);
                                    Memory.writeInt32(workItemSeventh, 88, localDataSlot13);
                                    Memory.writeInt32(workItemSeventh, 92, localDataSlot14);
                                    Memory.writeInt32(workItemSeventh, 104, ((Memory.readInt32(workItemSeventh, 104)) | 4));
                                    Memory.writeInt32(workItemSeventh, 96, localDataSlot15);
                                    Memory.writeInt32(workItemSeventh, 100, localDataSlot16);
                                    workItem = localDataSlot14;
                                    workItemNext = localDataSlot13;
                                    workItemAlt = localDataSlot15;
                                    workItemAux = localDataSlot16;
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                localDataFifth = 0;
                            }
                        }
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                    break;
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemEighth = workItemEighth + 8;
            } while (workItemNinth != workItemEighth);
            if (shouldJumpStep16) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
            }
        } else {
            result = localDataTenth;
            workItemSixth = 0;
            if (result == 0) {
            } else {
                localDataSlot11 = result;
                Memory.release(result);
            }
            return workItemSixth;
            workItem = Memory.readInt32(workItemSeventh, 92);
            workItemNext = workItemSeventh.renderScale;
            workItemAlt = workItemSeventh.facingDirection;
            workItemAux = workItemSeventh.teamFlags;
            workItemExtra = localDataNext;
            if ((localDataAux + workItemExtra) <= (workItemNext)) {
                shouldJumpStep19 = true;
            }
            if (!shouldJumpStep19) {
                workItemFifth = localDataAlt;
                if (workItemFifth >= ((workItem) + (workItemAux))) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if ((workItemExtra) >= ((workItemNext) + (workItemAlt))) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if ((localDataExtra + (workItemFifth)) <= (workItem)) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            workItem = localDataSixth;
                            shouldJumpStep18 = false;
                            if (workItem != localDataSeventh) {
                                Memory.writeInt64(workItem, localDataFifth);
                                localDataSixth = localDataSixth + 8;
                                shouldJumpStep18 = true;
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicFourth(gridCoordsNext, localDataFifth);
                                shouldJumpStep19 = true;
                            }
                        }
                    }
                }
            }
        }
        if (workItemSixth == workItemSeventh) {
            workItemSixth = 0;
            if (workItemSeventh != 0) {
                Memory.release(workItemSeventh);
            }
            result = localDataTenth;
            if (result == 0) return workItemSixth;
            localDataSlot11 = result;
            Memory.release(result);
            return workItemSixth;
        }
        BoardEntity.getGridCoords(zombie, gridCoords);
        ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogic(localDataSlot12, gridCoords, target);
        ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicFifth(workItemSeventh, workItemSixth, localDataSlot12);
        localDataSlot12 = EntityFinder_BoardEntitySorter_Closest_WeightNewRows.ClassDescriptor;
        if (zombie != 0) {
            if (target != zombie) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (zombie != entityWeakRef);
                result = localData;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        workItemSixth = Memory.readInt64(workItemSeventh);
        if (workItemSeventh != 0) {
            Memory.release(workItemSeventh);
            result = localDataTenth;
            if (result == 0) return workItemSixth;
            localDataSlot11 = result;
            Memory.release(result);
            return workItemSixth;
        }
        result = localDataTenth;
        if (result == 0) return workItemSixth;
        localDataSlot11 = result;
        Memory.release(result);
        return workItemSixth;
    }

    static processCakeTankLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(ZombieRomanBallista.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 2097152));
        return result;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static getLevelModuleManager(zombie) {
        return Engine.executeHelperVariant65(Memory.readInt64(engine.app), Memory.readInt32(zombie));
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

    static processEntityLogicVariant59(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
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
                ZombieRomanBallista.processZombossDinoLaserLogicEighth(resolvedEntity);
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

    static processEntityLogicVariant61(target) {
        return ZombieRomanBallista.processEntityLogicVariant69(target);
    }

    static getStaticClass() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", BoardEntity.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static processEntityLogicVariant62(zombie) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItemFifth = 0;
        workItemSixth = engine.app;
        do {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchSeventh = false;
            shouldJumpStep20 = false;
            while (true) {
                enterBranchStep10 = false;
                shouldJumpStep19 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchSeventh || ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472) + (workItemFifth << 2)) + 392)) != 0))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                PropsResolver.getLawnMower(result, (workItemFifth), computedMetric);
                                result = localData;
                                workItemAux = localDataNext;
                                workItemExtra = localData;
                                if (result == workItemAux) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpThird = false;
                            }
                        }
                        if (enterBranchStep11 || (enterBranchEighth || (!shouldJumpFirst))) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                skipSectionStep9 = Boolean(enterBranchEighth);
                            }
                            do {
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItem = (Memory.readInt32((Memory.readInt64(workItemExtra)) + 156)) != 3;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItemNext = workItemExtra;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItemExtra = workItemExtra + 8;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItemSeventh = Memory.readInt64(workItemNext);
                                    }
                                }
                                shouldJumpStep16 = false;
                                if (!enterBranchStep12) {
                                    shouldJumpStep15 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep14 = false;
                                        if (!workItem) {
                                            if (workItemAux != workItemExtra) {
                                                shouldJumpStep14 = true;
                                            }
                                            if (!shouldJumpStep14) {
                                                workItemSeventh = 0;
                                            }
                                        }
                                        if (shouldJumpStep14) {
                                            shouldJumpStep15 = true;
                                        }
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                            } while (shouldJumpStep16);
                            if (enterBranchStep12 || (!skipSectionStep9)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (enterBranchStep13 || (result != 0)) {
                                    enterBranchStep10 = false;
                                    localDataNext = result;
                                    Memory.release(result);
                                }
                            }
                            skipSectionStep9 = false;
                            enterBranchSeventh = false;
                            result = workItemSeventh == 0;
                            if ((result & 1) == 0) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                return result;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    enterBranchFifth = Boolean(shouldJumpFourth);
                    if (!enterBranchFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                        if (!skipSectionSecond) {
                            result = 0;
                        }
                    }
                    shouldJumpStep18 = false;
                    if (enterBranchFifth || (!skipSectionSecond)) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        shouldJumpStep17 = false;
                        if (enterBranchSixth || ((0 & 1) == 0)) {
                            workItemAlt = workItemFifth <= 3;
                            workItemFifth = workItemFifth + 1;
                            if (workItemAlt) {
                                shouldJumpStep17 = true;
                            }
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                        break;
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    workItemSeventh = 0;
                    if (result != 0) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                enterBranchSeventh = true; continue;
                break;
            }
        } while (shouldJumpStep20);
    }

    static processEntityLogicVariant69(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant196(zombie);
        let queryResultNext = queryResult.getRenderSortOrder(Memory.readInt64((Memory.readInt64(ZombieRomanBallista.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(ZombieRomanBallista.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant197(zombie, computedMetric);
        Engine.executeHelperVariant199(ZombieRomanBallista.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant198(computedMetric);
        return queryResultAlt;
    }

}
