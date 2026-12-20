/**
 * ZombieGargantuarMech extends ZombieGargantuar
 * Hierarchy: ZombieGargantuarMech -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieGargantuarMech extends ZombieGargantuar {
    constructor() {
        super();
        this.stunDuration = 0.0;
        this.beamStartRig = null;
        this.beamRig = null;
        this.scorchRig = null;
        this.nextFireStartLoc = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.nextFireEndLoc = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.laserState = null;
        this.endTimeOfLastLaserAttack = 0.0;
        this.laserStartComplete = false;
        this.remainingCount = 0;
        this.isStateFlagActive = false;
        this.trackedEntityRef = null;
        this.remainingCountSecondary = 0;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieGargantuarMech.ClassDescriptor;
        this.secondaryInterface = ZombieGargantuarMech.ClassDescriptor + 1776;
        WeakRef.clear(this.trackedEntityRef);
        WeakRef.clear(this.scorchRig);
        WeakRef.clear(this.beamRig);
        WeakRef.clear(this.beamStartRig);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieGargantuarMech.ClassDescriptor;
        this.secondaryInterface = ZombieGargantuarMech.ClassDescriptor + 1776;
        WeakRef.clear(this.trackedEntityRef);
        WeakRef.clear(this.scorchRig);
        WeakRef.clear(this.beamRig);
        WeakRef.clear(this.beamStartRig);
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        super.onRemovedFromBoard();
        let isMatch = WeakRef.isValid(this.beamRig);
        resolvedEntity = this;
        workItem = this.beamRig;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItem);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        let isMatchNext = WeakRef.isValid(this.beamStartRig);
        workItem = this.beamStartRig;
        if ((isMatchNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItem);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        let isMatchAlt = WeakRef.isValid(this.scorchRig);
        result = isMatchAlt;
        resolvedEntityNext = this.scorchRig;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            queryResult = Board.attachEffectToEntity(resolvedEntity);
            result = queryResult;
        }
        return result;
    }

    onPositionUpdated(target) {
        let localData = 0, localDataNext = 0;
        super.onPositionUpdated();
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieGargantuarMech.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_Sexy_Graphics.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant140(target, 500000, localDataNext);
        return queryResult;
    }

    refreshVisualRig(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(this.beamStartRig);
        result = isMatch;
        workItem = target;
        workItemNext = this.beamStartRig;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            queryResult = Engine.executeHelperVariant94(resolvedEntity, ((~(workItem)) & 1));
            result = queryResult;
        }
        return result;
    }

    update() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.scorchRig, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        workItemAlt = this;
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
        super.update();
        let queryResultExtra = Zombie.isDyingOrDead(this);
        result = queryResultExtra;
        stepGuardSecond: {
            stepGuardFourth: {
                stepGuardThird: {
                    if ((result & 1) == 0) {
                        queryResultFifth = Zombie.hasSecondaryEatTarget(this);
                        if ((queryResultFifth & 1) != 0) {
                            workItem = this.remainingCount;
                            if (workItem != 0) {
                                this.isStateFlagActive = 1;
                                if ((workItem) != 3) {
                                    this.laserState = 12884901888;
                                }
                            }
                        }
                        workItemAux = this.laserState;
                        timeMgr = TimeManager.getInstance();
                        ZombieGargantuarMech.processZombossDinoLaserLogicSixth(workItemAux, timeMgr.deltaTime);
                        if (this.remainingCount == 2) {
                            queryResultSixth = ZombieGargantuarMech.processZombossDinoLaserLogicSeventh(workItemAux);
                            Memory.writeFloat32(localDataAux, queryResultSixth);
                            Memory.writeFloat32(localDataExtra, computedMetric);
                            Memory.writeFloat32(localDataFifth, computedMetricNext);
                            Memory.writeFloat32(localDataNext, queryResultSixth);
                            Memory.writeFloat32(localDataAlt, (computedMetric - computedMetricNext));
                            localDataNinth = 0;
                            localData = 0;
                            ZombieGargantuarMech.processGargantuarMechLogicSecondary(localDataNinth, 38, localDataNext, -1, -1);
                            queryResultSeventh = this.getZombieGargantuarMechProps();
                            queryResultEighth = this.getZombieGargantuarMechProps();
                            workItemAux = Memory.readInt64(workItemExtra, 16);
                            computedMetricAlt = Memory.readFloat32(queryResultSeventh, 716);
                            computedMetricAux = Memory.readFloat32(queryResultEighth, 712);
                            if (workItemAux == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                workItemAux = allocatedBuffer;
                            }
                            Memory.writeFloat32(localDataSixth, ((computedMetricAlt / computedMetricAux) * workItemAux.gridCol));
                            Memory.fill((entityWeakRef + 24), 0, 100, ((computedMetricAlt / computedMetricAux) * workItemAux.gridCol), (computedMetricAlt / computedMetricAux));
                            workItem = localDataNinth;
                            if (localData != workItem) {
                                workItemAlt = 0;
                                do {
                                    (Memory.readInt64(workItem + (workItemAlt << 3))).takeDamage(entityWeakRef);
                                    workItem = localDataNinth;
                                    workItemAlt = workItemAlt + 1;
                                } while (((localData - workItem) >> 3) > workItemAlt);
                            }
                            EffectPopAnim.setPosition3D(workItemNext, localDataAux, -1);
                            Engine.executeHelperVariant94(workItemNext, 1);
                            if (workItemNext == 0) break stepGuardSecond;
                            workItem = localDataSlot12;
                            if (workItem == workItemNext) break stepGuardThird;
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = localDataSlot11;
                            break stepGuardFourth;
                        }
                        queryResultNinth = Engine.executeHelperVariant94(workItemNext, 0);
                        result = queryResultNinth;
                    }
                    return result;
                }
                result = workItemNext;
            }
            Memory.release(result);
        }
        result = localDataTenth;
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
        result = localDataNinth;
        if (result != 0) {
            localData = result;
            queryResultTenth = Memory.release(result);
            result = queryResultTenth;
        }
        return result;
    }

    onHitByEmp(stunDuration, stunDurationNext) {
        this.stunDuration = stunDurationNext;
        this.remainingCountSecondary = stunDuration;
        return this.enterState("ZS_GARG_EMPeachStun");
    }

    isStunnedByEmp() {
        let isMatch = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        if (queryResult != 18) {
            isMatch = this.hasCondition("stun");
            if ((isMatch & 1) == 0) return this.hasCondition("dazeystunned");
        }
        return 1;
    }

    canDropHead() {
        return 0;
    }

    enterStateWalk(stateContext) {
        let queryResult = 0;
        let workItem = 0, timeMgr = 0;
        workItem = stateContext;
        if (this.endTimeOfLastLaserAttack == 0.0) {
            timeMgr = TimeManager.getInstance();
            queryResult = this.getZombieGargantuarMechProps();
            this.endTimeOfLastLaserAttack = timeMgr.curTime + (Memory.readFloat32(queryResult, 704) * -0.5);
        }
        return super.enterStateWalk(workItem);
    }

    updateStateWalk() {
        let queryResultAlt = 0, iterEnd = 0;
        let enterBranchFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, timeMgr = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResultNext = this.processEntityLogic();
        timeMgr = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        stepGuardSecond: {
            stepGuard: {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (typeDirectory != 0)) {
                        if (!enterBranchFirst) {
                            computedMetric = typeDirectory.entityFlags;
                            if (((timeMgr) & 1) == 0) break stepGuard;
                        }
                        enterBranchFirst = false;
                        queryResultAlt = this.getZombieGargantuarMechProps(computedMetric, this.endTimeOfLastLaserAttack);
                        if ((Memory.readFloat32(queryResultAlt, 704) - (computedMetric - this.endTimeOfLastLaserAttack)) >= 0.0) break stepGuardSecond;
                        if (this.remainingCount != 0) break stepGuardSecond;
                        if ((this.teamFlags & BitUtils.bitMask(1)) == 0) break stepGuardSecond;
                        iterEnd = this.processGargantuarMechLogicFourth(this.nextFireStartLoc, this.nextFireEndLoc);
                        if ((iterEnd & 1) == 0) {
                            timeMgr = TimeManager.getInstance();
                            this.endTimeOfLastLaserAttack = BitUtils.bitCast(timeMgr.curTime);
                            break stepGuardSecond;
                        }
                        workItem = 19;
                        return Zombie.enterState(this, workItem, 0);
                    }
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    computedMetric = Memory.readFloat32(allocatedBuffer, 36);
                    if (((timeMgr) & 1) != 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
            this.endTimeOfLastLaserAttack = computedMetric;
        }
        let eatTarget = this.findTargetInAttackRect();
        if (eatTarget != 0) {
            workItem = 16;
            return Zombie.enterState(this, workItem, 0);
        }
        let queryResultAux = this.tryTriggerImpThrow();
        result = queryResultAux;
        if ((result & 1) != 0) {
            queryResult = this.getZombieGargantuarProps();
            result = queryResult;
            if (this.positionX > Memory.readFloat32(result, 592)) {
                workItem = 17;
                return Zombie.enterState(this, workItem, 0);
            }
        }
        return result;
    }

    setupFromProperties() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        ZombieGargantuarMech.processGargantuarMechLogicTertiary(this.laserState, entityWeakRefAlt, 1.0, 1.0);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2(entityWeakRef, entityWeakRefNext);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRef = 0;
        localDataNext = 0;
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRef, -1);
        ZombieGargantuarMech.processBoardEntityConditionTargetLogicEighth(resolvedEntity, 1.0, 0.5);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "laser_beam", 0, Number.MAX_VALUE);
        computedMetric = Number.MAX_VALUE;
        Engine.executeHelperVariant94(resolvedEntity, 0);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        WeakRef.assign(this.beamRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let boardNext = Board.getCurrent();
        let rtClassNext = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(boardNext, rtClassNext);
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(localData));
        Engine.invokeIsValidHelperVariant2(entityWeakRef, entityWeakRefNext);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRef = 0;
        localDataNext = 0;
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRef, -1);
        Engine.executeHelperVariant94(resolvedEntity, 0);
        Engine.executeHelperVariant95(resolvedEntity, 1);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        WeakRef.assign(this.beamStartRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let boardAlt = Board.getCurrent();
        let rtClassAlt = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(boardAlt, rtClassAlt);
        let allocatedBufferNext = Memory.allocate(48);
        localDataAlt = allocatedBufferNext;
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2(entityWeakRef, entityWeakRefNext);
        workItem = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRef = 0;
        localDataNext = 0;
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRef, -1);
        computedMetricAlt = "laser_hit";
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetricAlt, 0, computedMetricNext);
        Engine.executeHelperVariant94(resolvedEntity, 0);
        Memory.writeInt32(resolvedEntity, 28, 500001);
        ZombieGargantuarMech.processBoardEntityConditionTargetLogicEighth(resolvedEntity, 0.5, 0.55);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        WeakRef.assign(this.scorchRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = WeakRef.clear(entityWeakRefAux);
        return queryResultAux;
    }

    canBeTossedStrong() {
        return 0;
    }

    canBeTossedWeak() {
        return 0;
    }

    enterStateEMPeachStun() {
        let localData = 0;
        Zombie.getAnimRig(this);
        ZombieGargantuarMech.processStunStart();
        let workItem = (this.remainingCountSecondary > 0) ? ((this.remainingCountSecondary < 1) ? this.remainingCountSecondary : (0 + 1)) : 0;
        Memory.writeFloat64(localData, 0.0078125);
        let queryResult = Engine.invokeExecuteHelperVariant34Helper(this, "stun", "POPANIM_EFFECTS_EMPEACH_DAMAGE", Memory.readInt64((EngineGlobals.staticSlot199) + (workItem << 3)), localData, 1, 0);
        let props = PropsResolver.getEffect_PopAnim();
        EffectPopAnim.setCentered(props, 1);
        ZombieGargantuarMech.processGargantuarMechLogic(queryResult, 1.7);
        PropsResolver.getEffect_PopAnim(queryResult);
        Engine.invokeGetInstanceHelperVariant2();
        PopAnimRig.playRandomVariantClip();
        let queryResultNext = this.getZombieGargantuarMechProps();
        let computedMetric = BoardEntity.playSound(this, (queryResultNext + 736), 0.0);
        return computedMetric;
    }

    updateStateEMPeachStun() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        if (queryResult > this.stunDuration) {
            Zombie.getAnimRig(this);
            ZombieGargantuarMech.processGargantuarMechLogicFifth();
            this.stunDuration = Number.MAX_VALUE;
        }
        Zombie.getAnimRig(this);
        let queryResultNext = Engine.executeHelperVariant76();
        result = queryResultNext;
        if ((result & 1) != 0) {
            return result;
        }
        return this.requestWalkState();
    }

    exitStateEMPeachStun() {
        this.processEightiesGlitterLogic("stun");
        let queryResult = this.getZombieGargantuarMechProps();
        return BoardEntity.playSound(this, (queryResult + 760), 0.0);
    }

    enterStateEyeLaserFiring() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.laserStartComplete = 0;
        localData = 0;
        localDataNext = 0;
        localData = 22;
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        Engine.executeHelperVariant120(localDataAux, "laser_start", 0);
        computedMetric = "laser_idle";
        Engine.executeHelperVariant121(localDataAux, computedMetric, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(this.beamStartRig);
        Engine.executeHelperVariant123(resolvedEntity, localDataAux);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty("laser_start");
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefAlt, localData);
        ZombieGargantuarMech.processLaserStart(animRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear("onEyeLaserStartComplete");
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(64);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        let computedMetricNext = BoardEntity.playSound(this, localData, 0.0);
        result = computedMetricNext;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataAlt);
            result = queryResult;
        }
        if (this != 0) {
            workItem = localDataExtra;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataAux;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = this;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    updateStateEyeLaserFiring() {
        let animRig = 0, queryResult = 0, computedMetric = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        if (result.laserStartComplete != 0) {
            if (this.remainingCount == 0) {
                this.laserStartComplete = 0;
                resolvedEntity = WeakRef.resolve(this.beamStartRig);
                EffectPopAnim.playEffectClip(resolvedEntity, "laser_end", 0);
                animRig = Zombie.getAnimRig(this);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                computedMetric = "onEyeLaserEndComplete";
                PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, computedMetric);
                ZombieGargantuarMech.processLaserEnd(animRig, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefAlt);
                result = queryResult;
            }
        }
        return result;
    }

    exitStateEyeLaserFiring() {
        let queryResult = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        workItem = this.remainingCount;
        if (workItem != 0) {
            this.isStateFlagActive = 1;
            if ((workItem) != 3) {
                this.laserState = 12884901888;
            }
        }
        timeMgr = WeakRef.resolve(this.beamStartRig);
        Engine.executeHelperVariant94(timeMgr, 0);
        timeMgr = TimeManager.getInstance();
        this.endTimeOfLastLaserAttack = BitUtils.bitCast(timeMgr.curTime);
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 48, StringUtils.packAscii("_End"));
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static processEntityLogic(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getCollisionRect(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
    }

    static processGargantuarMechLogic(zombie, duration) {
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        PropsResolver.getEffect_PopAnim(zombie);
        let queryResult = ZombieGargantuarMech.processEntityLogicVariant20();
        Memory.writeFloat32(zombie, 84, duration);
        let props = PropsResolver.getEffect_PopAnim(zombie, (queryResult / Memory.readFloat32(zombie, 84)), (computedMetric / Memory.readFloat32(zombie, 84)), Memory.readFloat32(zombie, 84));
        Memory.writeFloat32(localData, ((queryResult / Memory.readFloat32(zombie, 84)) * duration));
        Memory.writeFloat32(localDataNext, ((computedMetric / Memory.readFloat32(zombie, 84)) * duration));
        ZombieGargantuarMech.processBoardEntityConditionTargetLogicSixth(props, localData);
        let propsNext = PropsResolver.getEffect_PopAnim(zombie);
        let computedMetricNext = propsNext.onPositionUpdated((Memory.readFloat32(zombie, 84) * zombie.renderScale), zombie.renderScale);
        return computedMetricNext;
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

    static processGargantuarMechLogicSecondary(zombie, target, context, options) {
        let workItemSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        computedMetricNext = options;
        computedMetricAlt = workItemSixth;
        workItemNext = target;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (computedMetricNext != -1) {
            if ((computedMetricAlt) == -1) {
                computedMetricAlt = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
            }
            localDataSeventh = localDataExtra;
            localDataExtra = -100;
            localDataTenth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
            localDataNext = 0;
            localDataEighth = 1;
            localDataAlt = 0;
            localDataAux = 0;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombieGargantuarMech.staticDescriptorPrimary));
            localDataNinth = ZombieGargantuarMech.staticDescriptorSecondary;
            Engine.executeHelperVariant52((localDataTenth + 8), localDataFifth, localDataTenth);
            localDataSeventh = computedMetric;
            computedMetricAux = simd_fcvtzs_2s(Memory.readFloat64(context));
            localDataEighth = 1;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombieGargantuarMech.staticDescriptorTertiary));
            Memory.writeFloat64(localData, computedMetricAux);
            localDataNinth = ZombieGargantuarMech.staticDescriptorFourth;
            workItem = localDataAlt;
            workItemAlt = localDataTenth + 8;
            workItemAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
            workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
            workItemFifth = localDataFifth;
            if (workItem == localDataAux) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
                Memory.writeInt64(workItem, (workItemExtra + 16));
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
                Memory.writeInt64(workItem, 40, localDataNinth);
                localDataAlt = localDataAlt + 48;
            }
        } else {
            computedMetricNext = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
            if ((computedMetricAlt) != -1) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricAlt = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
                shouldJumpSecond = true;
            }
        }
        let queryResultNext = Engine.invokeGetCurrentHelper(zombie, (workItemNext), localDataTenth);
        localDataTenth = workItemAux + 16;
        result = queryResultNext;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataNext;
                queryResult = Memory.release(result);
                return queryResult;
            }
            result = zombie;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processEntityLogicVariant20(zombie) {
        Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.prevPositionX);
        let computedMetric = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.prevPositionY, zombie.prevPositionY);
        return computedMetric;
    }

    static processBoardEntityConditionTargetLogicSixth(zombie, target) {
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(target));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(target, 4) - Memory.readFloat32(target, 8)), Memory.readFloat32(target, 8));
        Memory.writeFloat32(zombie, 48, queryResult);
        Memory.writeFloat32(zombie, 52, queryResultNext);
        return queryResultNext;
    }

    static processGargantuarMechLogicTertiary(zombie, duration, targetX) {
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        WeakRef.copyAssign(zombie + 64);
        computedMetricNext = targetX;
        resolvedEntity = WeakRef.resolve(zombie + 64);
        let queryResult = ZombieGargantuarMech.getZombieGargantuarMechProps(resolvedEntity);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(zombie, 56, (Memory.readInt32(result, 708)));
            computedMetric = Memory.readFloat32(result, 712);
        } else {
            Memory.writeFloat32(zombie, 56, duration);
        }
        Memory.writeFloat32(zombie, 60, computedMetric);
        return result;
    }

    static processZombossDinoLaserLogicSixth(zombie, duration) {
        let queryResultAlt = 0, queryResultAux = 0, targetYNext = 0, queryResultExtra = 0, computedMetricSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false;
        let queryResult = 0, queryResultNext = 0, targetX = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetXNext = 0.0, targetY = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0;
        Memory.writeFloat32(zombie, (Memory.readFloat32(zombie) + duration));
        result = zombie;
        computedMetric = duration;
        computedMetricNext = Memory.readFloat32(zombie) + duration;
        if ((Memory.readUint8(result, 8)) != 0) {
            Memory.writeFloat32(zombie, (computedMetricNext + computedMetric));
            computedMetricNext = computedMetricNext + computedMetric;
        }
        workItem = Memory.readInt32(zombie, 4);
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        stepGuard: {
            shouldJumpStep10 = false;
            shouldJumpStep14 = false;
            if (workItem != 3) {
                if ((workItem) == 2) break stepGuard;
                if ((workItem) != 1) {
                    return result;
                }
                computedMetricAlt = zombie.velocityX;
                computedMetricAux = 1000.0;
                if (Math.abs(computedMetricAlt) < 0.001) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep13 = false;
                if (!shouldJumpStep10) {
                    computedMetric = computedMetricNext / computedMetricAlt;
                    if (computedMetric <= 0.0) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (computedMetric >= 1.0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = DamageInfo.setDamageFlags(2);
                            result = queryResult;
                            computedMetricNext = Memory.readFloat32(zombie);
                            computedMetricAlt = zombie.velocityX;
                            computedMetricAux = (queryResult * Memory.readFloat32(workItemNext, 568)) + 0.0;
                            shouldJumpStep10 = true;
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    computedMetricAlt = zombie.velocityX;
                    computedMetricAux = 0.0;
                    if (Math.abs(computedMetricAlt) >= 0.001) {
                        computedMetric = computedMetricNext / computedMetricAlt;
                        if (computedMetric > 0.0) {
                            if (computedMetric >= 1.0) {
                                Memory.writeFloat32(zombie, 52, computedMetricAux);
                                if (computedMetricNext > computedMetricAlt) {
                                    if ((Memory.readInt32(zombie, 4)) != 0) {
                                        Memory.writeInt64(zombie, 0);
                                    }
                                }
                                return result;
                            }
                            queryResultNext = DamageInfo.setDamageFlags(3);
                            result = queryResultNext;
                            computedMetricNext = Memory.readFloat32(zombie);
                            computedMetricAlt = zombie.velocityX;
                            computedMetricAux = zombie.prevPositionX + (queryResultNext * (0.0 - zombie.prevPositionX));
                            Memory.writeFloat32(zombie, 52, computedMetricAux);
                            if (computedMetricNext > computedMetricAlt) {
                                if ((Memory.readInt32(zombie, 4)) != 0) {
                                    Memory.writeInt64(zombie, 0);
                                }
                            }
                            return result;
                        }
                        computedMetricAux = zombie.prevPositionX;
                    }
                    Memory.writeFloat32(zombie, 52, computedMetricAux);
                    if (computedMetricNext > computedMetricAlt) {
                        if ((Memory.readInt32(zombie, 4)) != 0) {
                            Memory.writeInt64(zombie, 0);
                        }
                    }
                    return result;
                }
            }
        }
        skipSectionStep16 = Boolean(shouldJumpStep15);
        if (!skipSectionStep16) {
            skipSectionStep12 = Boolean(shouldJumpStep11);
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                Memory.writeFloat64(zombie, 48, simd_splat_gpr(1148846080));
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                computedMetric = zombie.velocityY;
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                shouldJumpSecond = false;
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                shouldJumpFifth = false;
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                shouldJumpEighth = false;
            }
        }
        shouldJumpStep23 = false;
        enterBranchStep30 = false;
        while (true) {
            if (enterBranchStep30 || (!skipSectionStep16)) {
                enterBranchStep31 = Boolean(enterBranchStep30);
                if (!enterBranchStep31) {
                    shouldJumpStep22 = false;
                }
                if (enterBranchStep31 || (!skipSectionStep12)) {
                    enterBranchStep32 = Boolean(enterBranchStep31);
                    if (!enterBranchStep32) {
                        shouldJumpStep21 = false;
                    }
                    if (!enterBranchStep32 && (Math.abs(computedMetric) < 0.001)) {
                        computedMetric = zombie.positionZ;
                        targetXNext = zombie.positionX;
                        targetY = zombie.positionY;
                    } else {
                        enterBranchStep33 = Boolean(enterBranchStep32);
                        if (!enterBranchStep33) {
                            computedMetricExtra = computedMetricNext / computedMetric;
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            shouldJumpSeventh = false;
                            shouldJumpStep20 = false;
                        }
                        if (enterBranchStep33 || (computedMetricExtra > 0.0)) {
                            enterBranchStep34 = Boolean(enterBranchStep33);
                            if (!enterBranchStep34) {
                                computedMetricFifth = 1.0;
                                if (computedMetricExtra >= computedMetricFifth) {
                                    shouldJumpSeventh = true;
                                }
                                shouldJumpStep19 = false;
                            }
                            if (enterBranchStep34 || (!shouldJumpSeventh)) {
                                enterBranchStep35 = Boolean(enterBranchStep34);
                                if (!enterBranchStep35) {
                                    queryResultAlt = DamageInfo.setDamageFlags(1, computedMetricSixth);
                                    targetX = Memory.readFloat32(zombie, 12) + (queryResultAlt * (zombie.positionX - Memory.readFloat32(zombie, 12)));
                                    result = queryResultAlt;
                                    targetXNext = targetX;
                                    if (computedMetricExtra < computedMetricFifth) {
                                        shouldJumpFourth = true;
                                    }
                                    shouldJumpStep18 = false;
                                }
                                if (enterBranchStep35 || (!shouldJumpFourth)) {
                                    enterBranchStep30 = false;
                                    targetY = zombie.positionY;
                                    if (computedMetricExtra < computedMetricFifth) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpStep17 = false;
                                    if (!shouldJumpFirst) {
                                        computedMetric = zombie.positionZ;
                                        shouldJumpStep17 = true;
                                    }
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        computedMetric = Memory.readFloat32(zombie, 20);
                                        targetXNext = Memory.readFloat32(zombie, 12);
                                        targetY = Memory.readFloat32(zombie, 16);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
            }
            if (!shouldJumpStep23) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        skipSectionStep9 = Boolean(shouldJumpEighth);
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            skipSectionSixth = Boolean(shouldJumpFifth);
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                skipSectionThird = Boolean(shouldJumpSecond);
                            }
                        }
                    }
                }
            }
            shouldJumpStep29 = false;
            repeatStep26: while (true) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeFloat32(zombie, 36, targetXNext);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeFloat32(zombie, 40, targetY);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeFloat32(zombie, 44, computedMetric);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (Memory.readFloat32(zombie) > zombie.velocityY) {
                                        if ((Memory.readInt32(zombie, 4)) != 3) {
                                            workItem = 12884901888;
                                            Memory.writeInt64(zombie, workItem);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                }
                skipSectionStep16 = false;
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                computedMetricAux = 0.0;
                            }
                        }
                    }
                }
                skipSectionStep12 = false;
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeFloat32(zombie, 48, computedMetricAux);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeFloat32(zombie, 52, computedMetricAux);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (computedMetricNext > computedMetricAlt) {
                                if ((Memory.readInt32(zombie, 4)) != 2) {
                                    workItem = 8589934592;
                                    Memory.writeInt64(zombie, workItem);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                }
                skipSectionStep9 = false;
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        targetXNext = zombie.positionX;
                    }
                }
                shouldJumpStep28 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep27 = false;
                    if (!skipSectionThird) {
                        if (computedMetricExtra >= computedMetricFifth) {
                            shouldJumpStep27 = true;
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                    break;
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                    queryResultAux = DamageInfo.setDamageFlags(1, computedMetricSixth);
                }
                if (!skipSectionThird) {
                    targetYNext = Memory.readFloat32(zombie, 16) + (queryResultAux * (zombie.positionY - Memory.readFloat32(zombie, 16)));
                }
                if (!skipSectionThird) {
                }
                if (!skipSectionThird) {
                    result = queryResultAux;
                }
                if (!skipSectionThird) {
                    targetY = targetYNext;
                }
                shouldJumpStep25 = false;
                if (!skipSectionThird) {
                    shouldJumpStep24 = false;
                    if (computedMetricExtra >= computedMetricFifth) {
                        computedMetric = zombie.positionZ;
                        shouldJumpStep24 = true;
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                    }
                }
                if (shouldJumpStep25) {
                    continue repeatStep26;
                }
                skipSectionThird = false;
                queryResultExtra = DamageInfo.setDamageFlags(1, computedMetricSixth);
                computedMetricSeventh = Memory.readFloat32(zombie, 20) + (queryResultExtra * (zombie.positionZ - Memory.readFloat32(zombie, 20)));
                result = queryResultExtra;
                computedMetric = computedMetricSeventh;
                continue repeatStep26;
                break;
            }
            if (shouldJumpStep29) {
                enterBranchStep30 = true;
                continue;
            }
            break;
        }
    }

    static processZombossDinoLaserLogicSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0, targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 64), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                result = queryResultExtra;
                targetX = workItem.positionX;
                targetY = workItem.positionY;
                computedMetric = workItem.positionZ;
                computedMetricNext = zombie.entityFlags;
                computedMetricAlt = zombie.gridCol;
                computedMetricAux = zombie.gridRow;
                return targetX + computedMetricNext;
            }
        }
        workItem = 0;
        queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        targetX = workItem.positionX;
        targetY = workItem.positionY;
        computedMetric = workItem.positionZ;
        computedMetricNext = zombie.entityFlags;
        computedMetricAlt = zombie.gridCol;
        computedMetricAux = zombie.gridRow;
        return targetX + computedMetricNext;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGargantuarMech.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGargantuarMech.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGargantuarMech.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3520, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGargantuar", rtClassAlt, ZombieGargantuar.createInstance);
                ZombieGargantuar.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3520);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGargantuarMech", workItem, ZombieGargantuarMech.createInstance);
            ZombieGargantuarMech.registerReflection();
            result = Memory.readInt64(ZombieGargantuarMech.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EyeLaserTracker", 72);
        }
        StateMachineTableBuilder.registerClassStates(ZombieGargantuarMech.getStaticClass(), [
            { stateId: 18, name: "ZS_GARG_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
            { stateId: 19, name: "ZS_GARG_EyeLaserFiring", onEnter: "enterStateEyeLaserFiring", onUpdate: "updateStateEyeLaserFiring", onExit: "exitStateEyeLaserFiring" },
        ]);
    }

    getZombieGargantuarMechProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieGargantuarMech.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processGargantuarMechLogicFourth(target, context) {
        let queryResultAlt = 0, randomRoll = 0, queryResultAux = 0, randomRollNext = 0, targetY = 0, targetXAlt = 0, queryResultExtra = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetX = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getZombieGargantuarMechProps();
        let queryResultNext = RandomGenerator.getGlobal(Memory.readFloat32(queryResult, 724) - Memory.readFloat32(queryResult, 720));
        let computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricEighth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNinth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)) << 3));
        let computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricEighth >> 1) * 624)) << 3));
        let workItemAux = (computedMetricNinth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricNinth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemAux >> 1)));
        Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)));
        let workItemExtra = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemFifth = 2636928640 & ((workItemExtra ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
        let workItemSixth = 4022730752 & ((workItemFifth ^ (workItemExtra ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
        let workItemSeventh = workItemSixth ^ (workItemFifth ^ (workItemExtra ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
        let computedMetricSlot11 = Math.max((Memory.readFloat32(queryResult, 724) - Memory.readFloat32(queryResult, 720)), 0.0) - Math.min((Memory.readFloat32(queryResult, 724) - Memory.readFloat32(queryResult, 720)), 0.0);
        let computedMetricSlot12 = Math.min((Memory.readFloat32(queryResult, 724) - Memory.readFloat32(queryResult, 720)), 0.0) + (computedMetricSlot11 * ((workItemSeventh ^ (workItemSeventh >> 18)) * 2.3283064e-10));
        let board = Board.getCurrent(computedMetricSlot12, ((workItemSeventh ^ (workItemSeventh >> 18)) * 2.3283064e-10), (workItemSeventh ^ (workItemSeventh >> 18)));
        let targetXNext = (this.positionX - (Memory.readFloat32(queryResult, 720) + computedMetricSlot12)) - (Memory.readInt32(board, 1088) + 40);
        result = board;
        workItem = targetXNext;
        workItemNext = queryResult;
        workItemAlt = Memory.readInt32(board, 1088) + 40;
        computedMetricAlt = 0.0;
        if (workItem >= 1) {
            localDataNext = 0;
            localData = workItem - 1;
            queryResultAlt = RandomGenerator.getGlobal(result);
            randomRoll = RandomGenerator.nextInt(localDataNext, queryResultAlt, localDataNext);
            localDataNext = 0;
            localData = Memory.readInt32(result, 1100) - 81;
            queryResultAux = RandomGenerator.getGlobal();
            randomRollNext = RandomGenerator.nextInt(localDataNext, queryResultAux, localDataNext);
            targetY = ((randomRollNext + Memory.readInt32(result, 1092)) + 40) - (this.positionY - this.positionZ);
            targetXAlt = ((randomRoll + workItemAlt) - this.positionX) * ((randomRoll + workItemAlt) - this.positionX);
            computedMetric = Math.sqrt((targetXAlt + (targetY * targetY)) + computedMetricAlt);
            computedMetricNext = (targetXAlt + (targetY * targetY)) + computedMetricAlt;
            computedMetricAux = randomRoll + workItemAlt;
            computedMetricExtra = (randomRollNext + Memory.readInt32(result, 1092)) + 40;
            targetX = (randomRoll + workItemAlt) - this.positionX;
            computedMetricFifth = targetY;
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultExtra = Math.sqrt(computedMetricSixth);
                computedMetric = queryResultExtra;
            }
            computedMetricNext = 0.0;
            if (computedMetric == computedMetricNext) {
                computedMetric = 0.0;
                Memory.writeFloat32(target, computedMetricAux);
                Memory.writeFloat32(target, 4, computedMetricExtra);
                Memory.writeInt32(target, 8, 0);
                Memory.writeFloat32(context, ((targetX * Memory.readFloat32(workItemNext, 728)) + computedMetricAux));
                Memory.writeFloat32(context, 4, ((computedMetricFifth * Memory.readFloat32(workItemNext, 728)) + computedMetricExtra));
                Memory.writeFloat32(context, 8, ((computedMetric * Memory.readFloat32(workItemNext, 728)) + computedMetricNext));
                return 1;
            }
            workItemEighth = computedMetric;
            computedMetric = (1.0 / computedMetric) * 0.0;
            targetX = targetX * (1.0 / workItemEighth);
            computedMetricFifth = (1.0 / workItemEighth) * computedMetricFifth;
            Memory.writeFloat32(target, computedMetricAux);
            Memory.writeFloat32(target, 4, computedMetricExtra);
            Memory.writeInt32(target, 8, 0);
            Memory.writeFloat32(context, ((targetX * Memory.readFloat32(workItemNext, 728)) + computedMetricAux));
            Memory.writeFloat32(context, 4, ((computedMetricFifth * Memory.readFloat32(workItemNext, 728)) + computedMetricExtra));
            Memory.writeFloat32(context, 8, ((computedMetric * Memory.readFloat32(workItemNext, 728)) + computedMetricNext));
            return 1;
        }
        return 0;
    }

    static getZombieGargantuarProps(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieGargantuarMech.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGargantuarMech.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGargantuarMech.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGargantuarMech.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGargantuarProps", workItem, ZombieGargantuarProps.createInstance);
            ZombieGargantuarMech.registerReflectionVariant2();
            result = Memory.readInt64(ZombieGargantuarMech.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarProjectilePair", 32);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombieGargantuarMechProps._cachedRtClass) {
            ZombieGargantuarMechProps._cachedRtClass = RtClass.create("ZombieGargantuarMechProps", ZombieGargantuar.getStaticClass());
            ZombieGargantuarMechProps.registerReflection();
        }
        return ZombieGargantuarMechProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarMechProps", 784);
        }
    }

    static processStunStart(zombie) {
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onStunStartEnd");
        zombie.onDamageTaken("stun_start", 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        Memory.writeInt32(zombie, 588, 6);
        return result;
    }

    static processLaserStart(zombie, target) {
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
                        FunctionPointer.invoke(workItemAux)(zombie, "laser_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        Memory.writeInt32(zombie, 588, 6);
                        return result;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "laser_start", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    Memory.writeInt32(zombie, 588, 6);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(zombie, "laser_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            Memory.writeInt32(zombie, 588, 6);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processLaserEnd(zombie, target) {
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
                        FunctionPointer.invoke(workItemAux)(zombie, "laser_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        Memory.writeInt32(zombie, 588, 6);
                        return result;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "laser_end", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    Memory.writeInt32(zombie, 588, 6);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(zombie, "laser_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            Memory.writeInt32(zombie, 588, 6);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processGargantuarMechLogicFifth(zombie) {
        let queryResult = 0, computedMetricNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let computedMetric = zombie.spawnHitEffect(computedMetricNext, 0, localDataAlt);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 588, 6);
        return result;
    }

    static processBoardEntityConditionTargetLogicEighth(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 216, duration);
        Memory.writeFloat32(zombie, 220, targetX);
        return Engine.invokeResolveHelperVariant4(zombie);
    }

}
