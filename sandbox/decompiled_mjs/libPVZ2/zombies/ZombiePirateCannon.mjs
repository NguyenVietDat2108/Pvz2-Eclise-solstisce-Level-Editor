/**
 * ZombiePirateCannon extends Zombie
 * Hierarchy: ZombiePirateCannon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateCannon extends Zombie {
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
        if (!ZombiePirateCannon._cachedRtClass) {
            ZombiePirateCannon._cachedRtClass = RtClass.create("ZombiePirateCannon", Zombie.getStaticClass());
            ZombiePirateCannon.registerReflection();
        }
        return ZombiePirateCannon._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombiePirateCannon.ClassDescriptor;
        this.secondaryInterface = ZombiePirateCannon.ClassDescriptor + 1760;
        result = this.pendingConditions;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombiePirateCannon.ClassDescriptor;
        this.secondaryInterface = ZombiePirateCannon.ClassDescriptor + 1760;
        result = this.pendingConditions;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let queryResultNext = 0, workItem = 0;
        let queryResult = this.getZombiePirateCannonProps();
        this.ammoRemaining = Memory.readInt32(queryResult, 108);
        Memory.writeInt64(this.startPos, this.positionX);
        this.startPosZ = this.positionZ;
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 0.1) + 0.0) + 0.75;
        Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((workItem >> 1) * 624)));
        this.endPosX = (computedMetric * 64.0) + 744.0;
        Memory.writeInt64(this.endPosY, this.startPosY);
        let computedMetricNext = this.getZombiePirateCannonProps(((computedMetric * 64.0) + 744.0), 744.0, 0.75);
        this.outOfAmmoDeath = 0;
        this.waitTime = Memory.readInt32(computedMetricNext, 564);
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

    enterStateWalk() {
        let queryResult = 0;
        let result = 0;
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
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    updateStateWalk() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultNext = this.clearPendingAnimCallback();
        let queryResultAlt = this.getZombiePirateCannonProps();
        computedMetric = Memory.readFloat32(queryResultAlt, 576);
        computedMetricFifth = queryResultNext;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                if (!enterBranchFourth && (computedMetricFifth > computedMetric)) {
                    queryResultAux = this.enterState("ZS_PCannon_Waiting");
                    result = queryResultAux;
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
                                    queryResultExtra = DamageInfo.setDamageFlags(2, computedMetricFifth);
                                    computedMetricAlt = this.startPosX + (queryResultExtra * (this.endPosX - this.startPosX));
                                    if (computedMetricNext < computedMetricExtra) break stepGuard;
                                }
                                enterBranchFourth = false;
                                computedMetricAux = this.endPosY;
                                if (computedMetricNext < computedMetricExtra) {
                                    queryResultFifth = DamageInfo.setDamageFlags(2, computedMetricFifth);
                                    computedMetric = this.startPosZ + (queryResultFifth * (this.endPosZ - this.startPosZ));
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
        let queryResultSixth = DamageInfo.setDamageFlags(2, computedMetricFifth);
        computedMetricAux = this.startPosY + (queryResultSixth * (this.endPosY - this.startPosY));
        if (computedMetricNext >= computedMetricExtra) {
            computedMetric = this.endPosZ;
            Memory.writeFloat32(localDataNext, computedMetricAlt);
            Memory.writeFloat32(localDataAlt, computedMetricAux);
            Memory.writeFloat32(localData, computedMetric);
            queryResult = this.setPosition(localDataNext);
            return queryResult;
        }
        queryResultFifth = DamageInfo.setDamageFlags(2, computedMetricFifth);
        computedMetric = this.startPosZ + (queryResultFifth * (this.endPosZ - this.startPosZ));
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
            if (result == 0) {
                this.outOfAmmoDeath = 1;
                return this.getCachedStringList();
            }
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
        let animRig = 0;
        let localData = 0, localDataNext = 0;
        if (this.outOfAmmoDeath == 0) {
            animRig = Zombie.getAnimRig(this);
            animRig.playHeadDropVisuals(this);
        }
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
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = this.clearPendingAnimCallback();
        result = queryResult;
        if (result > this.waitTime) {
            queryResultNext = this.getZombiePirateCannonProps();
            this.waitTime = Memory.readInt32(queryResultNext, 568);
            if (this.ammoRemaining == 0) {
                workItem = 19;
                return Zombie.enterState(this, workItem, 0);
            }
            workItem = 17;
            return Zombie.enterState(this, workItem, 0);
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
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombiePirateCannon.staticDescriptorPrimary));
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
        let targetX = 0, computedMetricNext = 0, animRig = 0, queryResultExtra = 0, queryResultFifth = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let randomUnit = 0, computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultNext = this.getZombiePirateCannonProps();
        workItem = queryResultNext;
        workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultAlt = Engine.executeHelperVariant20((typeDirectory + 8), (workItem + 616));
        workItemAlt = queryResultAlt;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        let queryResultAux = Board.spawnZombieByType(workItemNext, entityWeakRef, 4294967291, 0, -1);
        WeakRef.clear(entityWeakRef);
        workItemNext = queryResultAux;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(ZombiePirateCannon.staticDescriptorSecondary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    targetX = simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombiePirateCannon.staticDescriptorTertiary)), (this.positionY + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFourth + 0)));
                    Memory.writeFloat32(localDataExtra, (this.positionX + Memory.readFloat32(ZombiePirateCannon.staticDescriptorTertiary)));
                    Memory.writeFloat32(localDataFifth, (this.positionY + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFourth + 0)));
                    Memory.writeFloat32(localData, (this.positionZ + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFifth)));
                    BoardEntity.setPosition3D(workItemNext, localDataExtra, targetX, (this.positionZ + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFifth)), simd_pack_f32x2(Memory.readFloat32(ZombiePirateCannon.staticDescriptorTertiary), Memory.readFloat32(ZombiePirateCannon.staticDescriptorFourth + 0)), Memory.readFloat32(ZombiePirateCannon.staticDescriptorFifth));
                    randomUnit = RandomGenerator.nextUnitFloat();
                    computedMetricNext = this.getZombiePirateCannonProps(((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10), 0.0);
                    computedMetric = (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) > Memory.readFloat32(computedMetricNext, 572);
                    workItemNext.exitStatePCannonWaiting(0, Memory.readFloat32(ZombiePirateCannon.staticDescriptorEntry6 + (computedMetric << 2)), this.positionY, 0.0, Memory.readFloat32(workItem, 584));
                    animRig = Zombie.getAnimRig(this);
                    localDataExtra = 0;
                    localData = 0;
                    localDataExtra = 8;
                    localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    localDataNext = 0;
                    Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombiePirateCannon.staticDescriptorEntry7));
                    queryResultExtra = animRig.playClipWithCallback(localDataExtra, 0, localDataAlt);
                    result = queryResultExtra;
                    if ((localDataExtra & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    this.ammoRemaining = this.ammoRemaining - 1;
                    return result;
                }
                queryResultFifth = NativeRuntime.StaticInitGuard.acquire(ZombiePirateCannon.staticDescriptorSecondary);
                if (queryResultFifth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(ZombiePirateCannon.staticDescriptorTertiary, 3263299584);
            Memory.writeInt32(ZombiePirateCannon.staticDescriptorFourth, 1.0);
            Memory.writeInt32(ZombiePirateCannon.staticDescriptorFifth, 1108606976);
            NativeRuntime.StaticInitGuard.release(ZombiePirateCannon.staticDescriptorSecondary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    updateStatePCannonFiring() {
        return;
    }

    exitStatePCannonFiring() {
        return;
    }

    enterStatePCannonExplode() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Engine.invokeFlushDeferredHelperVariant2(this);
        this.processConditionEffectSecondary();
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 18;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, ZombiePirateCannon.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = animRig.playClipWithCallback("final_die", 0, localDataNext);
        return queryResult;
    }

    updateStatePCannonExplode() {
        return;
    }

    exitStatePCannonExplode() {
        return;
    }

    static processGravestoneOnDestructionLogic(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItem = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        }
        let queryResult = Engine.invokeProcessOverrideZombieLevelHelper(workItem, Memory.readInt32(zombie, 84));
        Memory.writeInt32(zombie, 80, queryResult);
        return queryResult;
    }

    static processGravestoneOnDestructionLogicSecondary(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant60();
        let queryResult = Engine.executeHelperVariant125();
        result = queryResult;
        workItemNext = outResult;
        workItemAlt = queryResult;
        stepGuard: {
            if (result != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant4();
                queryResultAlt = Engine.executeHelperVariant143(queryResultNext, workItemAlt);
                result = queryResultAlt;
                if (result != 0) {
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    workItem = result + 160;
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                    return result;
                }
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            return result;
        }
        workItemAlt = Memory.readInt64(result, 168);
        if (workItemAlt < -16) {
            workItemAux = Memory.readInt64(result, 176);
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                    result = queryResultAux;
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
            queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
            result = queryResultAux;
            Memory.writeUint8(workItemNext + workItemAlt, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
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
        let queryResultNext = 0, boardAlt = 0, queryResultAlt = 0, boardAux = 0, queryResultAux = 0, boardExtra = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, boardFifth = 0;
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let queryResultSlot17 = 0, boardSixth = 0, queryResultSlot18 = 0, computedMetricAux = 0, computedMetricExtra = 0, boardSeventh = 0, queryResultSlot19 = 0, boardEighth = 0, queryResultSlot20 = 0, computedMetricAlt = 0;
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
                                                                    computedMetric = Memory.readInt32(ZombiePirateCannon.staticDescriptorPrimary + (workItem << 2)) + ZombiePirateCannon.staticDescriptorPrimary;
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
                                                                                            queryResultNext = ZombiePirateCannon.snapEntityToCellCenter(board, targetX, target);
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
                                                                                            ZombiePirateCannon.processEntityLogicSecondary(typeDirectory, localDataAlt, localDataNext, localDataEighth);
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
                                                                    queryResultAlt = ZombiePirateCannon.snapEntityToCellCenter(boardAlt, targetX, target);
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
                                                            queryResultAux = ZombiePirateCannon.snapEntityToCellCenter(boardAux, targetX, target);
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
                                                    queryResultExtra = ZombiePirateCannon.getStaticClassVariant2();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(boardExtra, 992), queryResultExtra);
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
                                                    if (queryResultFifth != 0) {
                                                        queryResult = ZombiePirateCannon.processEntityLogicVariant62();
                                                        shouldJumpStep70 = false;
                                                        if ((queryResult & 1) != 0) {
                                                            boardNext = Board.getCurrent();
                                                            queryResultSixth = ZombiePirateCannon.snapEntityToCellCenter(boardNext, "lawn_mower", target);
                                                            typeDirectory = queryResultSixth;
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
                                            queryResultSeventh = ZombiePirateCannon.snapEntityToCellCenter(boardFifth, targetX, target);
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            typeDirectory = queryResultSeventh;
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
                                    queryResultEighth = ZombiePirateCannon.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultEighth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("ger");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
                                        queryResultNinth = ZombiePirateCannon.processEntityLogicSixth((typeDirectory + 8), "powerupwizardfinger");
                                        workItemAlt = queryResultNinth;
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
                                    queryResultTenth = ZombiePirateCannon.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultTenth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("poweruppinchzombie"));
                                        computedMetricAlt = "poweruppinchzombie";
                                        queryResultSlot11 = ZombiePirateCannon.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot11;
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
                                    queryResultSlot12 = ZombiePirateCannon.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot12 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflickzombie"));
                                        computedMetricAlt = "powerupflickzombie";
                                        queryResultSlot13 = ZombiePirateCannon.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot13;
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
                                    queryResultSlot14 = ZombiePirateCannon.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot14 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("wer");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflamethrower"));
                                        computedMetricAlt = "powerupflamethrower";
                                        queryResultSlot15 = ZombiePirateCannon.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot15;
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
                                    queryResultSlot16 = ZombiePirateCannon.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot16 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 30;
                                        localDataFifth = 0;
                                        queryResultSlot17 = ZombiePirateCannon.processEntityLogicSixth((typeDirectory + 8), localDataAlt);
                                        workItemAlt = queryResultSlot17;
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
                                    queryResultSlot18 = Engine.executeHelperVariant152();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricAux = queryResultSlot18 - ((queryResultSlot18 / (((computedMetricNext - targetX) >> 3) * 12297829382473034411)) * (((computedMetricNext - targetX) >> 3) * 12297829382473034411));
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ZombiePirateCannon.snapEntityToCellCenter(boardSixth, (targetX + (computedMetricAux * 24)), target);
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
                    queryResultSlot19 = ZombiePirateCannon.snapEntityToCellCenter(boardSeventh, computedMetricFifth, target);
                }
                if (!skipSectionThird) {
                    typeDirectory = queryResultSlot19;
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
            queryResultSlot20 = ZombiePirateCannon.snapEntityToCellCenter(boardEighth, targetX, target);
            typeDirectory = queryResultSlot20;
            enterBranchStep81 = true; continue;
            break;
        }
    }

    static processGravestoneOnDestructionLogicFourth(zombie) {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        resolvedEntity = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        workItem = zombie;
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant154(zombie, localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAlt));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        Engine.invokeFromObjectHelper(resolvedEntity, 140, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombiePirateCannon.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicFifth(zombie, target, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetric = 0, workItemSlot11 = 0;
        let computedMetricNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        computedMetricNext = zombie.gridCol;
        result = zombie;
        computedMetric = zombie.positionZ;
        shouldJumpStep17 = false;
        shouldJumpStep32 = false;
        shouldJumpStep84 = false;
        shouldJumpStep97 = false;
        stepGuard: {
            shouldJumpStep16 = false;
            shouldJumpStep31 = false;
            shouldJumpStep83 = false;
            shouldJumpStep96 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                shouldJumpStep30 = false;
                enterBranchStep50 = false;
                shouldJumpStep82 = false;
                shouldJumpStep95 = false;
                while (true) {
                    enterBranchStep66 = false;
                    shouldJumpStep81 = false;
                    shouldJumpStep94 = false;
                    while (true) {
                        shouldJumpStep80 = false;
                        shouldJumpStep93 = false;
                        if (enterBranchStep66 || (enterBranchStep50 || (result.positionZ != result.gridCol))) {
                            enterBranchStep67 = Boolean(enterBranchStep66);
                            if (!enterBranchStep67) {
                                enterBranchStep51 = Boolean(enterBranchStep50);
                                if (!enterBranchStep51) {
                                    localDataNext = target + 1;
                                    localData = localDataFifth + 24;
                                    workItemNinth = localDataAlt | 1;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep29 = false;
                                }
                            }
                            shouldJumpStep79 = false;
                            shouldJumpStep92 = false;
                            do {
                                enterBranchStep68 = Boolean(enterBranchStep67);
                                if (!enterBranchStep68) {
                                    skipSectionStep52 = Boolean(enterBranchStep51);
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataFifth = 0;
                                    }
                                }
                                shouldJumpStep91 = false;
                                if (!enterBranchStep68) {
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep52) {
                                        shouldJumpStep89 = false;
                                        if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                                            localDataSixth = Memory.readInt64(computedMetric, 16);
                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(computedMetric));
                                        } else {
                                            workItemSixth = Memory.readInt64(computedMetric, 8);
                                            if (workItemSixth >= -16) break stepGuard;
                                            workItemSeventh = Memory.readInt64(computedMetric, 16);
                                            shouldJumpStep88 = false;
                                            if (workItemSixth < 23) {
                                                localDataFifth = workItemSixth << 1;
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep88 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                localDataFifth = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                workItemEighth = allocatedBuffer;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
                                        }
                                        if (shouldJumpStep89) {
                                            shouldJumpStep90 = true;
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                }
                                if (shouldJumpStep91) {
                                    shouldJumpStep92 = true;
                                    break;
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        queryResultExtra = Engine.executeHelperVariant26(localData, (computedMetric + 24));
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep18 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep22 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (workItemSlot11 == workItemTenth) {
                                            workItemFifth = 0;
                                            if (workItemSlot11 != 0) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                shouldJumpStep18 = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        enterBranchStep25 = Boolean(shouldJumpStep22);
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (!enterBranchStep25) {
                                            skipSectionStep21 = Boolean(shouldJumpStep18);
                                        }
                                    }
                                }
                                do {
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAux = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataExtra = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAlt = 0;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep68) {
                                        shouldJumpStep77 = false;
                                        if (!skipSectionStep52) {
                                            shouldJumpStep76 = false;
                                            if (!enterBranchStep25) {
                                                shouldJumpStep75 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep74 = false;
                                                    if (((Memory.readUint8(workItemSlot11)) & 1) == 0) {
                                                        localDataExtra = Memory.readInt64(workItemSlot11, 16);
                                                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSlot11));
                                                    } else {
                                                        workItemSixth = Memory.readInt64(workItemSlot11, 8);
                                                        if (workItemSixth >= -16) break stepGuardSecond;
                                                        workItemSeventh = Memory.readInt64(workItemSlot11, 16);
                                                        shouldJumpStep73 = false;
                                                        if (workItemSixth < 23) {
                                                            localDataAlt = workItemSixth << 1;
                                                            workItemEighth = workItemNinth;
                                                            if (workItemSixth != 0) {
                                                                shouldJumpStep73 = true;
                                                            }
                                                        } else {
                                                            allocatedBufferNext = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                            localDataAlt = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                            workItemEighth = allocatedBufferNext;
                                                            workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                            queryResultFifth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                            result = queryResultFifth;
                                                        }
                                                        if (shouldJumpStep73) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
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
                                        shouldJumpStep79 = true;
                                        break;
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAux = localDataAlt >> 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemExtra = Memory.readUint8(target);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemFifth = localDataAlt & 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpFirst = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            shouldJumpStep38 = false;
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                shouldJumpStep37 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep36 = false;
                                                    if (workItemAlt == workItem) {
                                                        result = ((workItemFifth) == 0) ? workItemNinth : localDataExtra;
                                                        workItemNext = (((workItemExtra) & 1) == 0) ? localDataNext : Memory.readInt64(target, 16);
                                                        if ((workItemFifth) != 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep35 = false;
                                                        if (!shouldJumpSixth) {
                                                            if (workItemAlt == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                            shouldJumpStep34 = false;
                                                            if (!shouldJumpFirst) {
                                                                workItemAux = -workItemAux;
                                                                workItemExtra = workItemNinth;
                                                                shouldJumpStep33 = false;
                                                                do {
                                                                    if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) {
                                                                        shouldJumpStep33 = true;
                                                                        break;
                                                                    }
                                                                    workItemNext = workItemNext + 1;
                                                                    workItemAux = workItemAux + 1;
                                                                    workItemExtra = workItemExtra + 1;
                                                                } while (workItemAux != 0);
                                                                if (shouldJumpStep33) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                                if (!shouldJumpStep34) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            enterBranchStep39 = Boolean(shouldJumpStep38);
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        workItemSixth = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep68 || (!skipSectionStep52)) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        if (enterBranchStep69 || (!enterBranchStep39)) {
                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                            if (enterBranchStep70 || (!enterBranchStep25)) {
                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                if (enterBranchStep71 || (!skipSectionStep21)) {
                                                    enterBranchStep72 = Boolean(enterBranchStep71);
                                                    if (!enterBranchStep72 && ((workItemFifth) == 0)) {
                                                    } else {
                                                        enterBranchStep66 = false;
                                                        queryResult = Memory.release(localDataExtra);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep52 = false;
                                    enterBranchStep50 = false;
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep21) {
                                                shouldJumpStep19 = false;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            shouldJumpStep24 = false;
                                        }
                                    }
                                    shouldJumpStep87 = false;
                                    if (enterBranchStep39 || (!enterBranchStep25)) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        shouldJumpStep86 = false;
                                        if (enterBranchStep40 || (!skipSectionStep21)) {
                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                            if (!enterBranchStep41) {
                                                shouldJumpStep23 = false;
                                            }
                                            shouldJumpStep85 = false;
                                            if (enterBranchStep41 || ((workItemSixth) == 0)) {
                                                workItemSlot11 = workItemSlot11 + 24;
                                                if (workItemSlot11 != workItemTenth) {
                                                    shouldJumpStep85 = true;
                                                }
                                                if (!shouldJumpStep85) {
                                                    workItemFifth = 0;
                                                    if (workItemSlot11 != 0) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep85) {
                                                shouldJumpStep86 = true;
                                            }
                                            if (!shouldJumpStep86) {
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                    }
                                } while (shouldJumpStep87);
                                shouldJumpStep28 = false;
                                if (!enterBranchStep25) {
                                    if (shouldJumpStep24) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        skipSectionStep20 = Boolean(shouldJumpStep19);
                                    }
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep20) {
                                            workItemFifth = 1;
                                        }
                                    }
                                }
                                if (enterBranchStep25 || (!skipSectionStep21)) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (enterBranchStep26 || (!skipSectionStep20)) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (enterBranchStep27 || (workItemSlot11 != 0)) {
                                            workItemAux = localDataEighth;
                                            if (workItemAux != workItemSlot11) {
                                                workItemSixth = workItemAux;
                                                do {
                                                    workItemSixth = workItemSixth - 24;
                                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemAux - 8));
                                                    }
                                                    workItemAux = workItemSixth;
                                                } while (workItemSlot11 != workItemAux);
                                                result = localDataSeventh;
                                            } else {
                                                result = workItemSlot11;
                                            }
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
                                        }
                                    }
                                }
                                if (!skipSectionStep21) {
                                    skipSectionStep20 = false;
                                }
                                skipSectionStep21 = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSixth);
                                    result = queryResultAlt;
                                }
                                if ((workItemFifth) != 0) return result;
                                computedMetric = computedMetric + 48;
                            } while (computedMetric != computedMetricNext);
                            if (shouldJumpStep92) {
                                shouldJumpStep93 = true;
                            }
                            if (!shouldJumpStep93) {
                                if (shouldJumpStep79) {
                                    shouldJumpStep80 = true;
                                }
                                if (!shouldJumpStep80) {
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep93) {
                            shouldJumpStep94 = true;
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep49 = false;
                        shouldJumpStep65 = false;
                        if (!shouldJumpStep31) {
                            enterBranchStep9 = Boolean(shouldJumpEighth);
                            if (!enterBranchStep9) {
                                enterBranchFourth = Boolean(shouldJumpThird);
                                if (!enterBranchFourth) {
                                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 0);
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    return result;
                                }
                            }
                            shouldJumpStep15 = false;
                            shouldJumpStep47 = false;
                            shouldJumpStep61 = false;
                            do {
                                skipSectionStep10 = Boolean(enterBranchStep9);
                                if (!skipSectionStep10) {
                                    skipSectionFifth = Boolean(enterBranchFourth);
                                }
                                shouldJumpStep14 = false;
                                shouldJumpStep46 = false;
                                shouldJumpStep57 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep13 = false;
                                    shouldJumpStep45 = false;
                                    shouldJumpStep56 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep12 = false;
                                        shouldJumpStep44 = false;
                                        shouldJumpStep55 = false;
                                        if (workItemSixth < -16) {
                                            shouldJumpStep11 = false;
                                            if (workItemSixth < 23) {
                                                Memory.writeUint8(outResult, (workItemSixth << 1));
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(outResult, 8, workItemSixth);
                                                Memory.writeInt64(outResult, 16, allocatedBufferAlt);
                                                Memory.writeInt64(outResult, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferAlt;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                queryResultSixth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                result = queryResultSixth;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            shouldJumpStep43 = false;
                                            shouldJumpStep54 = false;
                                            if (!shouldJumpStep12) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                workItemSixth = 1;
                                                shouldJumpStep42 = false;
                                                if ((localDataAlt & 1) == 0) {
                                                    shouldJumpStep42 = true;
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpStep43) {
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep55 = true;
                                            }
                                            if (!shouldJumpStep55) {
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                        if (!shouldJumpStep56) {
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep56) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                        if (!shouldJumpStep46) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                    break;
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                    break;
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionFifth) {
                                        RuntimeError.throwLengthError(outResult);
                                    }
                                }
                                skipSectionStep10 = false;
                                shouldJumpStep60 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep59 = false;
                                    if (workItemAlt != 0) {
                                        queryResultAux = Memory.compare();
                                        result = queryResultAux;
                                        shouldJumpStep58 = false;
                                        if (result != 0) {
                                            workItemSixth = 0;
                                            shouldJumpStep58 = true;
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                skipSectionFifth = false;
                                Memory.writeInt64(outResult, 8, 0);
                                Memory.writeInt64(outResult, 16, 0);
                                Memory.writeInt64(outResult, 0);
                            } while ((localDataFifth & 1) != 0);
                            if (shouldJumpStep61) {
                                shouldJumpStep65 = true;
                            }
                            if (!shouldJumpStep65) {
                                if (shouldJumpStep47) {
                                    shouldJumpStep49 = true;
                                }
                                shouldJumpStep64 = false;
                                if (!shouldJumpStep49) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    shouldJumpStep48 = false;
                                    shouldJumpStep63 = false;
                                    if (!shouldJumpStep16) {
                                        Memory.writeInt64(outResult, 16, localDataSixth);
                                        Memory.writeBlock128(outResult, Memory.readBlock128(localDataFifth));
                                        workItemSixth = 1;
                                        if ((workItemFifth) == 0) {
                                            shouldJumpStep48 = true;
                                        }
                                        shouldJumpStep62 = false;
                                        if (!shouldJumpStep48) {
                                            shouldJumpStep62 = true;
                                        }
                                        if (shouldJumpStep62) {
                                            shouldJumpStep63 = true;
                                        }
                                    }
                                    if (shouldJumpStep63) {
                                        shouldJumpStep64 = true;
                                    }
                                    if (!shouldJumpStep64) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep64) {
                                    shouldJumpStep65 = true;
                                }
                            }
                        }
                        if (shouldJumpStep65) {
                            enterBranchStep66 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep94) {
                        shouldJumpStep95 = true;
                        break;
                    }
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                        break;
                    }
                    if (shouldJumpStep49) {
                        enterBranchStep50 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep95) {
                    shouldJumpStep96 = true;
                }
                if (!shouldJumpStep96) {
                    if (shouldJumpStep82) {
                        shouldJumpStep83 = true;
                    }
                }
            }
            if (shouldJumpStep96) {
                shouldJumpStep97 = true;
            }
            if (!shouldJumpStep97) {
                if (shouldJumpStep83) {
                    shouldJumpStep84 = true;
                }
                if (!shouldJumpStep84) {
                    if (shouldJumpStep31) {
                        shouldJumpStep32 = true;
                    }
                    if (!shouldJumpStep32) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            RuntimeError.throwLengthError(localDataAlt);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processGravestoneOnDestructionLogicSixth(zombie, target, outResult) {
        let computedMetric = 0;
        let result = 0;
        Engine.invokeInvokeExecuteHelperVariant11HelperVariant2Helper(zombie);
        let queryResult = Engine.executeHelperVariant89((zombie + 16), target);
        result = queryResult;
        if ((zombie + 24) != result) {
            computedMetric = Engine.invokeExecuteHelperVariant11HelperVariant2(outResult, Memory.readInt64(outResult, 8), result.velocityX, result.velocityZ);
            result = computedMetric;
        }
        return result;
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
        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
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
        typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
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
        let queryResultExtra = ZombiePirateCannon.processSunSmall(zombie, context, (options & 1), localDataNinth, localDataTenth, localDataEighth);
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
                    queryResultSixth = ZombiePirateCannon.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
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
                    queryResultEighth = ZombiePirateCannon.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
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
        let queryResultNinth = ZombiePirateCannon.processGravestoneSunOnDestructionLogicTertiary(localDataFifth, Memory.readInt64(workItemSixth));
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
                        ZombiePirateCannon.onGravestoneSunOnDestructionHook();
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
                        ZombiePirateCannon.processGravestoneSunOnDestructionLogicFifth(outResult, localDataNext);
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
            ZombiePirateCannon.processGravestoneSunOnDestructionLogicSecondary(result, localDataFifth, workItemSlot11);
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombiePirateCannon.staticDescriptorPrimary));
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
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCannon", 1160);
        }
        StateMachineTableBuilder.registerClassStates(ZombiePirateCannon.getStaticClass(), [
            { stateId: 16, name: "ZS_PCannon_Waiting", onEnter: "enterStatePCannonWaiting", onUpdate: "updateStatePCannonWaiting", onExit: "exitStatePCannonWaiting" },
            { stateId: 17, name: "ZS_PCannon_PrepForFire", onEnter: "enterStatePCannonPrepForFire", onUpdate: "updateStatePCannonPrepForFire", onExit: "exitStatePCannonPrepForFire" },
            { stateId: 18, name: "ZS_PCannon_Firing", onEnter: "enterStatePCannonFiring", onUpdate: "updateStatePCannonFiring", onExit: "exitStatePCannonFiring" },
            { stateId: 19, name: "ZS_PCannon_Explode", onEnter: "enterStatePCannonExplode", onUpdate: "updateStatePCannonExplode", onExit: "exitStatePCannonExplode" },
        ]);
    }

    getCachedStringList() {
        let queryResultExtra = 0, queryResultFifth = 0, targetX = 0, randomRoll = 0, computedMetricSlot14 = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let allocatedBuffer = 0, workItem = 0, computedMetric = 0, queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricFifth = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricTenth = 0;
        let result = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, typeDirectory = 0;
        let allocatedBufferNext = Memory.allocate(48);
        localDataExtra = allocatedBufferNext;
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        BoardEntity.playSound(this, localDataNext, 0.0);
        let queryResultAux = this.getZombiePirateCannonProps();
        result = queryResultAux;
        workItemSlot12 = queryResultAux;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || ((Memory.readInt32(result, 588)) >= 1)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                    Memory.writeBlock128(localData, Memory.readBlock128(ZombiePirateCannon.staticDescriptorPrimary));
                    workItemSlot13 = workItemSlot12 + 616;
                    workItemSlot14 = 2567483615;
                    workItemSlot18 = 624;
                    workItemSlot19 = 0;
                    workItemSlot20 = 945986875574848801;
                    computedMetricSlot11 = 2.3283064e-10;
                    computedMetricSlot12 = 0.0;
                    computedMetricSlot13 = -1.0;
                    shouldJumpFirst = false;
                }
                do {
                    if (!enterBranchFourth) {
                        workItemSlot15 = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        workItemSlot16 = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
                        if (workItemSlot16 == 0) {
                            allocatedBuffer = Memory.allocate(64);
                            Memory.writeInt64(ZombiePirateCannon.staticDescriptorSecondary, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(allocatedBuffer, 32, 0);
                            Memory.writeInt64(allocatedBuffer, typeDirectory);
                            Memory.writeInt64((allocatedBuffer + 16), 0);
                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                            Memory.writeInt64(allocatedBuffer, 40, 0);
                            Memory.writeInt64(allocatedBuffer, 48, 0);
                            Memory.writeUint8(allocatedBuffer, 56, 0);
                            Memory.writeInt32(allocatedBuffer, 60, -1);
                            workItemSlot16 = allocatedBuffer;
                        }
                        queryResultExtra = Engine.executeHelperVariant20((workItemSlot16 + 8), workItemSlot13);
                        workItemSlot17 = queryResultExtra;
                        if ((workItemSlot16 + 16) != workItemSlot17) {
                            WeakRef.initEmpty();
                            WeakRef.copyAssign(entityWeakRef, (workItemSlot17 + 56));
                        } else {
                            WeakRef.initEmpty();
                        }
                        queryResultFifth = Board.spawnZombieByType(workItemSlot15, entityWeakRef, 4294967291, 0, -1);
                        WeakRef.clear(entityWeakRef);
                        workItemSlot15 = queryResultFifth;
                        if (((Memory.atomicLoad(ZombiePirateCannon.staticDescriptorTertiary)) & 1) == 0) {
                            shouldJumpFirst = true;
                            break;
                        }
                    }
                    enterBranchThird = false;
                    targetX = simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFourth)), (this.positionY + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFifth + 0)));
                    Memory.writeFloat32(localDataNext, (this.positionX + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFourth)));
                    Memory.writeFloat32(localDataAlt, (this.positionY + Memory.readFloat32(ZombiePirateCannon.staticDescriptorFifth + 0)));
                    Memory.writeFloat32(localDataAux, (this.positionZ + Memory.readFloat32(ZombiePirateCannon.staticDescriptorEntry6)));
                    BoardEntity.setPosition3D(workItemSlot15, localDataNext, targetX, this.positionX, (this.positionZ + Memory.readFloat32(ZombiePirateCannon.staticDescriptorEntry6)), Memory.readFloat32(ZombiePirateCannon.staticDescriptorEntry6));
                    workItem = (-232 - ((Memory.readInt32(workItemSlot12, 592)) << 6)) + ((Memory.readInt32(workItemSlot12, 596)) << 6);
                    computedMetric = ((Memory.readInt32(workItemSlot12, 592)) << 6) + 232;
                    queryResult = RandomGenerator.getGlobal();
                    computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot20) >> 64;
                    computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot20) >> 64;
                    computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot18)) << 3));
                    computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * workItemSlot18)) << 3));
                    workItemNext = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & workItemSlot14) ^ computedMetricExtra) ^ (workItemNext >> 1)));
                    Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot18)));
                    workItemAlt = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                    workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                    workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                    workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                    computedMetricFifth = (((workItemFifth ^ (workItemFifth >> 18)) * computedMetricSlot11) + computedMetricSlot12) * (workItem + 232);
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                    queryResultNext = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(localDataNext, queryResultNext, localDataNext);
                    queryResultAlt = RandomGenerator.getGlobal();
                    computedMetricSixth = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot20) >> 64;
                    computedMetricSeventh = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot20) >> 64;
                    computedMetricEighth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSixth >> 1) * workItemSlot18)) << 3));
                    computedMetricNinth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSeventh >> 1) * workItemSlot18)) << 3));
                    workItemSixth = Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968;
                    workItemSeventh = (((-(computedMetricEighth & 1)) & workItemSlot14) ^ computedMetricNinth) ^ (((computedMetricEighth & 2147483646) | workItemSixth) >> 1);
                    Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), workItemSeventh);
                    Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSixth >> 1) * workItemSlot18)));
                    workItemEighth = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                    workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                    workItemTenth = workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)));
                    workItemSlot11 = ((4022730752 & (workItemTenth << 15)) ^ workItemTenth) ^ (((4022730752 & (workItemTenth << 15)) ^ workItemTenth) >> 18);
                    computedMetricTenth = Memory.readFloat32(workItemSlot12, 608) * ((((workItemSlot11 * computedMetricSlot11) + (workItemSlot11 * computedMetricSlot11)) + computedMetricSlot12) + computedMetricSlot13);
                    computedMetricSlot14 = workItemSlot15.exitStatePCannonWaiting(0, (computedMetricFifth + computedMetric), ((randomRoll * 76) + 222), 0.0, (Memory.readFloat32(workItemSlot12, 604) + computedMetricTenth));
                    result = computedMetricSlot14;
                    workItemSlot19 = (workItemSlot19) + 1;
                } while (workItemSlot19 < (Memory.readInt32(workItemSlot12, 588)));
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (!shouldJumpSecond) {
                return result;
            }
            queryResultSixth = NativeRuntime.StaticInitGuard.acquire(ZombiePirateCannon.staticDescriptorTertiary);
            if (queryResultSixth != 0) {
                Memory.writeInt32(ZombiePirateCannon.staticDescriptorFourth, 3260809216);
                Memory.writeInt32(ZombiePirateCannon.staticDescriptorFifth, 1.0);
                Memory.writeInt32(ZombiePirateCannon.staticDescriptorEntry6, 1116340224);
                NativeRuntime.StaticInitGuard.release(ZombiePirateCannon.staticDescriptorTertiary);
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    getZombiePirateCannonProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombiePirateCannon.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicSeventh(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 118)) != 0;
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicEighth(zombie) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(zombie + 160);
        result = isMatch;
        workItem = zombie + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
            Zombie.processEntityLogicVariant48((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), (Memory.readInt32(zombie, 80)), entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((zombie + 1088), entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processGravestoneOnDestructionLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let isMatchNext = WeakRef.isValid(zombie + 168);
        entityWeakRefNext = zombie + 168;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = ZombieCamel.processCamelLogicVariant14(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombiePirateCannon.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemDusklobberFlower.onDusklobberFlowerHook(queryResultExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 224));
        let queryResultFifth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogic((workItem + 244), 0, entityWeakRefAlt, (workItem + 8), 1);
        WeakRef.clear(entityWeakRefAlt);
        ZombieCamel.processCamelLogic(queryResultExtra, (queryResultFifth + 256));
        ZombieCamel.updateGroundSwatchLayer(queryResultExtra);
        Engine.executeHelperVariant83(queryResultExtra, ((Memory.readInt32(zombie, 372)) == 1));
        queryResultExtra.calculateScaledMaxHealth(Memory.readInt32(workItem, 240));
        let queryResultSixth = ZombieCamel.processCamelLogicVariant12(zombie);
        Memory.writeFloat32(zombie, 408, queryResultSixth);
        let animRig = Zombie.getAnimRig(zombie);
        zombie.configureSpawnedMinion();
        ZombieBeachFastSwimmer.processBeachFastSwimmerLogicFourth(animRig);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieCamel.processCamelLogicSecondary(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSeventh = ZombossSpawnActionHandler.processZombossSpawnLogicVariant11(zombie);
        return queryResultSeventh;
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

    static processCakeTankLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(ZombiePirateCannon.staticDescriptorPrimary);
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateCannon.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateCannon.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCannonProps", workItem, ZombiePirateCannonProps.createInstance);
            ZombiePirateCannon.registerReflectionVariant2();
            result = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCannonProps", 640);
        }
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

    static processEntityLogicVariant61(target) {
        return ZombiePirateCannon.processEntityLogicVariant69(target);
    }

    static processGravestoneOnDestructionLogicTenth(zombie, target, outResult) {
        let queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResult = 0, entityWeakRefNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        workItemNext = queryResult;
        typeDirectory = WeakRef.resolve(zombie + 24);
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let computedMetric = Engine.executeHelperVariant142((Memory.readInt64(workItemNext, 184) + (Memory.readInt32(zombie, 16) * 40)), queryResultNext);
        if ((computedMetric & 1) != 0) {
            typeDirectory = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultAlt = Engine.executeHelperVariant20((typeDirectory + 8), (workItemNext + 208));
            workItemNext = queryResultAlt;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
            } else {
                WeakRef.initEmpty();
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefNext);
            isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            if ((isMatch & 1) == 0) {
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        let queryResultExtra = WeakRef.copyHandle(outResult, target);
        return queryResultExtra;
    }

    static getStaticClassVariant2() {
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

    static processGravestoneOnDestructionLogicVariant10() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 118, localData);
        do {
            queryResult = Engine.executeHelperVariant165(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                rtClass = PennyPerkZombieInhibitor.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.invokeClearHelperVariant2(localData);
                    return resolvedEntity;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant164(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
        if (resolvedEntity != 0) {
            rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
    }

    static processEntityLogicVariant69(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant196(zombie);
        let queryResultNext = queryResult.getRenderSortOrder(Memory.readInt64((Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(ZombiePirateCannon.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant197(zombie, computedMetric);
        Engine.executeHelperVariant199(ZombiePirateCannon.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant198(computedMetric);
        return queryResultAlt;
    }

}
