/**
 * ZombieHamsterBall extends Zombie
 * Hierarchy: ZombieHamsterBall -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieHamsterBall extends Zombie {
    constructor() {
        super();
        this.attachedEffects = {"m_nodes": []};
        this.innerZombieType = "";
        this.baseSpeed = null;
        this.preImpactSpeed = null;
        this.ricochetLaneChangeDuration = null;
        this.behaviorMode = null;
        this.needPostInit = null;
        this.firstTargetCrushed = null;
        this.ateSomethingLastFrame = null;
        this.shouldDie = null;
        this.burstTime = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieHamsterBall._cachedRtClass) {
            ZombieHamsterBall._cachedRtClass = RtClass.create("ZombieHamsterBall", Zombie.getStaticClass());
            ZombieHamsterBall.registerReflection();
        }
        return ZombieHamsterBall._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieHamsterBall.ClassDescriptor;
        this.secondaryInterface = ZombieHamsterBall.ClassDescriptor + 1712;
        if ((this.innerZombieType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieHamsterBall.ClassDescriptor;
        this.secondaryInterface = ZombieHamsterBall.ClassDescriptor + 1712;
        if ((this.innerZombieType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, timeMgr = 0;
        let queryResult = super.update();
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.burstTime) {
            queryResultNext = Zombie.isDyingOrDead(this);
            result = queryResultNext;
            if ((result & 1) == 0) {
                queryResultAlt = Zombie.isDead(this);
                result = queryResultAlt;
                if ((result & 1) == 0) {
                    queryResultAux = Zombie.resetToIdleAction(this, 0);
                    result = queryResultAux;
                }
            }
        }
        if (this.shouldDie != 0) {
            return Zombie.resetToIdleAction(this, 0);
        }
        return result;
    }

    takeDamage(damageInfo) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfoNext = 0;
        if (((Memory.readUint8(damageInfo, 21)) & BitUtils.bitMask(6)) == 0) {
            queryResult = super.takeDamage();
            result = queryResult;
        } else {
            DamageInfo.initialize(damageInfoNext);
            localData = localData | 1;
            super.takeDamage(damageInfoNext);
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
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    onSpawned() {
        let queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot68);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(this);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(animRig, computedMetric, 0, localDataAlt);
        let queryResultNext = this.enterState("ZS_HB_BarrelRoll");
        result = queryResultNext;
        if (this.needPostInit != 0) {
            queryResultAlt = this.updateGargAllSquashedLayer();
            result = queryResultAlt;
        }
        return result;
    }

    requestIdleState() {
        return this.enterState("ZS_HB_BarrelIdle");
    }

    requestWalkState() {
        return this.enterState("ZS_HB_BarrelRoll");
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem == 58) {
            return result;
        }
        if ((workItem) == 27) {
            Memory.writeInt32(result, 368, ((Memory.readInt32(result, 368)) | 8));
        }
        return Zombie.removeCondition();
    }

    executeDeath() {
        return this.enterState("ZS_Die");
    }

    crushPlant() {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        result = this;
        if ((result.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            queryResult = this.getCollisionRect(localDataNext);
            this.collisionRectX = Memory.readFloat64(localDataNext);
            this.collisionRectWidth = Memory.readFloat64(localData);
            this.boardEntityFlags = this.boardEntityFlags | 4;
            result = queryResult;
            computedMetric = Memory.readFloat64(localDataNext);
            elapsedDuration = Memory.readFloat64(localData);
        } else {
            computedMetric = this.collisionRectX;
            elapsedDuration = this.collisionRectWidth;
        }
        elapsedDuration = simd_scvtf_2s(elapsedDuration);
        computedMetric = simd_scvtf_2s(computedMetric);
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) * 4539628425446424576), (simd_lane_f32(elapsedDuration, 1) * 4539628425446424576));
        let computedMetricAlt = simd_pack_f32x2(((simd_lane_f32(elapsedDuration, 0) * 4539628425446424576) + simd_lane_f32(computedMetric, 0)), ((simd_lane_f32(elapsedDuration, 1) * 4539628425446424576) + simd_lane_f32(computedMetric, 1)));
        return computedMetricAlt;
    }

    isImmuneToPlantEffect(effectType) {
        let queryResultAux = 0, queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = this.getZombieHamsterBallProps();
        workItem = queryResult;
        workItemNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(effectType);
        let queryResultAlt = ZombieHamsterBall.contains((workItem + 608), (workItemNext + 8));
        if ((queryResultAlt & 1) != 0) {
            resolvedEntity = 1;
        } else {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, effectType);
            queryResultAux = super.isImmuneToPlantEffect(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            resolvedEntity = queryResultAux;
        }
        return (resolvedEntity) & 1;
    }

    canTargetPlantHeight() {
        return 1;
    }

    shouldBroadcastDeathEvent() {
        return 0;
    }

    getWalkSpeed() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let queryResult = super.getWalkSpeed();
        result = queryResult;
        workItem = this;
        if (workItem.needPostInit != 0) {
            this.updateGargAllSquashedLayer();
            queryResultNext = Engine.executeHelperVariant34(this.attachedEffects, "insideZombie");
            workItem = queryResultNext;
            PropsResolver.getEffect_PopAnim(workItem);
            queryResultAlt = Engine.invokeGetInstanceHelperVariant2();
            result = queryResultAlt;
            workItem = queryResultAlt;
            if (result != 0) {
                WeakRef.initFromObject(entityWeakRef, 0);
                localData = 0;
                localDataNext = 0;
                workItem.onVisualTransformChanged(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAux = Engine.executeHelperVariant84(workItem, 1);
                result = queryResultAux;
            }
        }
        return result;
    }

    setupFromProperties() {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.getZombieHamsterBallProps();
        Memory.writeUint16(this.firstTargetCrushed, 0);
        this.burstTime = Number.MAX_VALUE;
        this.baseSpeed = Memory.readInt32(queryResult, 64);
        this.preImpactSpeed = Memory.readInt32(queryResult, 680);
        this.ricochetLaneChangeDuration = Memory.readInt64(queryResult, 672);
        result = queryResult;
        workItem = this.innerZombieType;
        workItemNext = queryResult + 648;
        if (workItem != (result + 648)) {
            workItemAlt = (((Memory.readUint8(result, 648)) & 1) != 0) ? Memory.readInt64(result, 664) : (workItemNext + 1);
            workItemAux = (((Memory.readUint8(result, 648)) & 1) == 0) ? ((Memory.readUint8(result, 648)) >> 1) : Memory.readInt64(result, 656);
            StringUtils.assign(workItem, workItemAlt, workItemAux);
        }
        this.shouldDie = 0;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieHamsterBall.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot228, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieHamsterBall.staticDescriptorSecondary));
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot229, localDataAlt);
        this.needPostInit = 1;
        return queryResultNext;
    }

    onKilledByDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, animRig = 0, workItemAlt = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0;
        workItem = damageInfo;
        if (((Memory.readUint8(workItem, 17)) & BitUtils.bitMask(7)) == 0) {
            workItemNext = Memory.readInt64(workItem);
            if (workItemNext != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    this.boardEntityFlags = this.boardEntityFlags | 2;
                    animRig = Zombie.getAnimRig(this);
                    workItemAlt = (4 - (this.hitpoints / (this.maxHitpoints / 5.0))) & (~((4 - (this.hitpoints / (this.maxHitpoints / 5.0))) >> 31));
                    queryResult = animRig.updateCustomVisualStage(((workItemAlt < 4) ? workItemAlt : 4), (this.hitpoints / (this.maxHitpoints / 5.0)), 5.0, this.hitpoints);
                    return queryResult;
                }
            }
            BoardEntity.playSound(this, "Play_BarrelHit", 0.0);
        }
        this.boardEntityFlags = this.boardEntityFlags | 2;
        animRig = Zombie.getAnimRig(this);
        workItemAlt = (4 - (this.hitpoints / (this.maxHitpoints / 5.0))) & (~((4 - (this.hitpoints / (this.maxHitpoints / 5.0))) >> 31));
        queryResult = animRig.updateCustomVisualStage(((workItemAlt < 4) ? workItemAlt : 4), (this.hitpoints / (this.maxHitpoints / 5.0)), 5.0, this.hitpoints);
        return queryResult;
    }

    onDeathCleanup() {
        let workItem = 0;
        this.processZombieSpawn();
        let queryResult = Engine.executeHelperVariant34(this.attachedEffects, "insideZombie");
        workItem = queryResult;
        let queryResultNext = Engine.invokeResolveHelper(workItem);
        return queryResultNext;
    }

    getCollisionGroupMask() {
        return 524288;
    }

    isCommandImmune() {
        return 1;
    }

    enterStateBarrelIdle() {
        let animRig = Zombie.getAnimRig();
        return ZombieHamsterBall.setPlayingState(animRig, 1);
    }

    updateStateBarrelIdle() {
        return this.enterState("ZS_HB_BarrelRoll");
    }

    exitStateBarrelIdle() {
        let animRig = Zombie.getAnimRig();
        return ZombieHamsterBall.setPlayingState(animRig, 0);
    }

    enterStateBarrelRoll() {
        return;
    }

    updateStateBarrelRoll() {
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        if ((queryResult & 1) != 0) {
            this.enterState("ZS_HB_BarrelIdle");
        }
        let queryResultNext = this.processZombPremiumHamsterball();
        computedMetric = 0.0;
        if ((queryResultNext & 1) == 0) {
            computedMetric = this.baseSpeed;
        }
        workItem = this.behaviorMode;
        stepGuard: {
            if (workItem != 2) {
                if ((workItem) != 1) break stepGuard;
                if (this.firstTargetCrushed != 0) break stepGuard;
                computedMetric = this.preImpactSpeed;
            } else {
                if (this.ateSomethingLastFrame != 0) {
                    this.processHamsterBallLogicFourth();
                }
            }
        }
        let queryResultAlt = Zombie.getTypeRefPtr(this);
        workItemNext = queryResultAlt;
        if ((Memory.readUint8(Memory.readInt64(workItemNext, 80))) != 0) {
            workItemNext.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemNext, 80), 0);
        }
        Memory.writeFloat32(localDataNext, (this.positionX - (computedMetric * workItemNext.velocityX)));
        Memory.writeFloat32(localDataAlt, (this.positionY + 0.0));
        Memory.writeFloat32(localData, (this.positionZ + 0.0));
        let targetX = this.setPosition(localDataNext, (this.positionX - (computedMetric * workItemNext.velocityX)), simd_pack_f32x2((this.positionY + 0.0), (this.positionZ + 0.0)), this.positionY, 0.0);
        return targetX;
    }

    exitStateBarrelRoll() {
        return;
    }

    static processHamsterBallLogic(zombie, target) {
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

    static processGravestoneTimeSpawnerLogic(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(ZombieHamsterBall.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = ZombieHamsterBall.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = ZombieHamsterBall.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = ZombieHamsterBall.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            ZombieHamsterBall.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            ZombieHamsterBall.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Engine.invokeResolveHelper(zombie);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(workItem, target, context);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        Engine.executeHelperVariant95(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 32), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processDropsOnBoardLogic(zombie, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(zombie);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant94(props, 1);
        Memory.writeInt32(zombie, 40, 2);
        result = zombie + 48;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(zombie, 72, duration);
        Memory.writeFloat32(zombie, 76, targetX);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(zombie, 76) - zombie.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(zombie, 80, (zombie.maxBaseHealth + healthThreshold));
        return queryResult;
    }

    static processGravestoneTimeSpawnerLogicFourth(zombie, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(zombie, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static updateGroundSwatchLayer(zombie) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "ground_swatch", 0);
        computedMetric = "ground_swatch_plane";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        result = queryResult;
        workItem = Memory.readUint8(zombie, 592);
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                queryResultNext = PopAnimRig.setLayerVisible(zombie, (zombie + 592), 0);
                return queryResultNext;
            }
            return result;
        }
        if (Memory.readInt64(zombie, 600) != 0) {
            queryResultNext = PopAnimRig.setLayerVisible(zombie, (zombie + 592), 0);
            result = queryResultNext;
        }
        return result;
    }

    static processHamsterBallLogicSecondary(zombie, target) {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        result = zombie + 640;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        return zombie.getActiveHelmHealthFraction();
    }

    static onHamsterBallHook() {
        return;
    }

    static onHamsterBallHookSecondary(zombie, duration) {
        Memory.writeFloat32((zombie.positionZ) + 40, duration);
        return;
    }

    static setPlayingState(zombie, target) {
        Memory.writeUint8((zombie.positionZ) + 179, (target & 1));
        return;
    }

    static processHamsterBallLogicTertiary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.invokeInitEmptyHelperVariant13(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHamsterBall", 1144);
        }
        StateMachineTableBuilder.registerClassStates(ZombieHamsterBall.getStaticClass(), [
            { stateId: 16, name: "ZS_HB_BarrelIdle", onEnter: "enterStateBarrelIdle", onUpdate: "updateStateBarrelIdle", onExit: "exitStateBarrelIdle" },
            { stateId: 17, name: "ZS_HB_BarrelRoll", onEnter: "enterStateBarrelRoll", onUpdate: "updateStateBarrelRoll", onExit: "exitStateBarrelRoll" },
        ]);
    }

    getZombieHamsterBallProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieHamsterBall.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    updateGargAllSquashedLayer() {
        let queryResultSixth = 0, animRig = 0, queryResultSeventh = 0, queryResultEighth = 0, animRigNext = 0, queryResultFifth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBufferAux = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemFifth = 0, resolvedEntityAux = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataSlot39 = 0, localDataSlot40 = 0, entityWeakRefAux = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0;
        this.needPostInit = 0;
        typeDirectory = Memory.readInt64(ZombieHamsterBall.staticDescriptorPrimary);
        resolvedEntityAux = this;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultExtra = Engine.executeHelperVariant20((typeDirectory + 8), this.innerZombieType);
        workItemAlt = queryResultExtra;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        workItemAlt = queryResultFifth;
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        Engine.invokeExecuteHelperVariant66Helper(typeDirectory, (workItemAlt + 176));
        entityWeakRefAux = 0;
        localDataSlot41 = 0;
        localDataSlot42 = 0;
        entityWeakRefAux = 34;
        Memory.writeBlock128(entityWeakRefAux + 1, Memory.readBlock128("garg_all_squashed"));
        Memory.writeUint16(entityWeakRefAux, 17, 100);
        localDataSlot43 = 44;
        Memory.writeBlock128(entityWeakRefAux + 25, Memory.readBlock128("Zombie_gargantuar_head"));
        Memory.writeInt64(entityWeakRefAux, 39, Memory.readInt64("Zombie_gargantuar_head" + 14));
        localDataNext = 0;
        localDataAlt = 0;
        localDataNext = 42;
        localDataAux = 0;
        localDataExtra = 0;
        Memory.writeBlock128(entityWeakRefAux + 49, Memory.readBlock128("Zombie_gargantuar_jaw"));
        Memory.writeInt64(entityWeakRefAux, 62, Memory.readInt64("Zombie_gargantuar_jaw" + 13));
        localDataExtra = 40;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(entityWeakRefAux + 73, Memory.readBlock128("_zombie_imp_head_top"));
        Memory.writeInt32(entityWeakRefAux, 89, StringUtils.packAscii("_top"));
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 28;
        Memory.writeInt64(entityWeakRefAux, 103, Memory.readInt64("zombie_imp_eye" + 6));
        Memory.writeInt64(entityWeakRefAux, 97, Memory.readInt64("zombie_imp_eye"));
        localDataNinth = 34;
        localDataTenth = 0;
        localDataSlot11 = 0;
        Memory.writeBlock128(entityWeakRefAux + 121, Memory.readBlock128("zombie_imp_eye_sm"));
        localDataSlot12 = 28;
        localDataSlot13 = 0;
        localDataSlot14 = 0;
        Memory.writeInt64(entityWeakRefAux, 151, Memory.readInt64("zombie_imp_jaw" + 6));
        Memory.writeInt64(entityWeakRefAux, 145, Memory.readInt64("zombie_imp_jaw"));
        localDataSlot15 = 0;
        localDataSlot16 = 0;
        localDataSlot14 = 32;
        Memory.writeBlock128(entityWeakRefAux + 169, Memory.readBlock128("zombie_imp_pupil"));
        localDataSlot17 = 0;
        localDataSlot18 = 0;
        localDataSlot19 = 0;
        localDataSlot17 = 32;
        Memory.writeBlock128(entityWeakRefAux + 193, Memory.readBlock128("zombie_imp_skull"));
        let allocatedBufferExtra = Memory.allocate(216);
        typeDirectory = allocatedBufferExtra;
        workItemAlt = allocatedBufferExtra;
        workItemAux = 0;
        workItemFifth = entityWeakRefAux;
        workItemSixth = entityWeakRefAux;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        shouldJumpStep14 = false;
        shouldJumpStep18 = false;
        shouldJumpStep22 = false;
        shouldJumpStep26 = false;
        shouldJumpStep30 = false;
        shouldJumpStep34 = false;
        shouldJumpStep38 = false;
        shouldJumpStep42 = false;
        shouldJumpStep46 = false;
        shouldJumpStep50 = false;
        shouldJumpStep54 = false;
        shouldJumpStep58 = false;
        shouldJumpStep62 = false;
        shouldJumpStep66 = false;
        shouldJumpStep70 = false;
        shouldJumpStep74 = false;
        shouldJumpStep78 = false;
        shouldJumpStep82 = false;
        shouldJumpStep86 = false;
        shouldJumpStep90 = false;
        shouldJumpStep94 = false;
        shouldJumpStep98 = false;
        shouldJumpStep102 = false;
        shouldJumpStep106 = false;
        shouldJumpStep110 = false;
        shouldJumpStep114 = false;
        shouldJumpStep118 = false;
        shouldJumpStep122 = false;
        shouldJumpStep126 = false;
        shouldJumpStep130 = false;
        shouldJumpStep134 = false;
        shouldJumpStep138 = false;
        shouldJumpStep142 = false;
        shouldJumpStep146 = false;
        shouldJumpStep150 = false;
        shouldJumpStep154 = false;
        shouldJumpStep158 = false;
        shouldJumpStep162 = false;
        shouldJumpStep176 = false;
        shouldJumpStep180 = false;
        shouldJumpStep184 = false;
        shouldJumpStep188 = false;
        shouldJumpStep192 = false;
        shouldJumpStep196 = false;
        shouldJumpStep200 = false;
        shouldJumpStep204 = false;
        shouldJumpStep208 = false;
        shouldJumpStep212 = false;
        shouldJumpStep218 = false;
        stepGuardFourth: {
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            shouldJumpStep13 = false;
            shouldJumpStep17 = false;
            shouldJumpStep21 = false;
            shouldJumpStep25 = false;
            shouldJumpStep29 = false;
            shouldJumpStep33 = false;
            shouldJumpStep37 = false;
            shouldJumpStep41 = false;
            shouldJumpStep45 = false;
            shouldJumpStep49 = false;
            shouldJumpStep53 = false;
            shouldJumpStep57 = false;
            shouldJumpStep61 = false;
            shouldJumpStep65 = false;
            shouldJumpStep69 = false;
            shouldJumpStep73 = false;
            shouldJumpStep77 = false;
            shouldJumpStep81 = false;
            shouldJumpStep85 = false;
            shouldJumpStep89 = false;
            shouldJumpStep93 = false;
            shouldJumpStep97 = false;
            shouldJumpStep101 = false;
            shouldJumpStep105 = false;
            shouldJumpStep109 = false;
            shouldJumpStep113 = false;
            shouldJumpStep117 = false;
            shouldJumpStep121 = false;
            shouldJumpStep125 = false;
            shouldJumpStep129 = false;
            shouldJumpStep133 = false;
            shouldJumpStep137 = false;
            shouldJumpStep141 = false;
            shouldJumpStep145 = false;
            shouldJumpStep149 = false;
            shouldJumpStep153 = false;
            shouldJumpStep157 = false;
            shouldJumpStep161 = false;
            shouldJumpStep175 = false;
            shouldJumpStep179 = false;
            shouldJumpStep183 = false;
            shouldJumpStep187 = false;
            shouldJumpStep191 = false;
            shouldJumpStep195 = false;
            shouldJumpStep199 = false;
            shouldJumpStep203 = false;
            shouldJumpStep207 = false;
            shouldJumpStep211 = false;
            shouldJumpStep217 = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                shouldJumpEighth = false;
                shouldJumpStep12 = false;
                shouldJumpStep16 = false;
                shouldJumpStep20 = false;
                shouldJumpStep24 = false;
                shouldJumpStep28 = false;
                shouldJumpStep32 = false;
                shouldJumpStep36 = false;
                shouldJumpStep40 = false;
                shouldJumpStep44 = false;
                shouldJumpStep48 = false;
                shouldJumpStep52 = false;
                shouldJumpStep56 = false;
                shouldJumpStep60 = false;
                shouldJumpStep64 = false;
                shouldJumpStep68 = false;
                shouldJumpStep72 = false;
                shouldJumpStep76 = false;
                shouldJumpStep80 = false;
                shouldJumpStep84 = false;
                shouldJumpStep88 = false;
                shouldJumpStep92 = false;
                shouldJumpStep96 = false;
                shouldJumpStep100 = false;
                shouldJumpStep104 = false;
                shouldJumpStep108 = false;
                shouldJumpStep112 = false;
                shouldJumpStep116 = false;
                shouldJumpStep120 = false;
                shouldJumpStep124 = false;
                shouldJumpStep128 = false;
                shouldJumpStep132 = false;
                shouldJumpStep136 = false;
                shouldJumpStep140 = false;
                shouldJumpStep144 = false;
                shouldJumpStep148 = false;
                shouldJumpStep152 = false;
                shouldJumpStep156 = false;
                shouldJumpStep160 = false;
                shouldJumpStep174 = false;
                shouldJumpStep178 = false;
                shouldJumpStep182 = false;
                shouldJumpStep186 = false;
                shouldJumpStep190 = false;
                shouldJumpStep194 = false;
                shouldJumpStep198 = false;
                shouldJumpStep202 = false;
                shouldJumpStep206 = false;
                shouldJumpStep210 = false;
                shouldJumpStep216 = false;
                stepGuard: {
                    shouldJumpStep215 = false;
                    do {
                        Memory.writeInt64(workItemAlt, 8, 0);
                        Memory.writeInt64(workItemAlt, 16, 0);
                        Memory.writeInt64(workItemAlt, 0);
                        workItemNext = workItemFifth + workItemAux;
                        resolvedEntityNext = workItemAlt;
                        shouldJumpStep214 = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                        } else {
                            workItemExtra = Memory.readInt64(workItemNext, 8);
                            if (workItemExtra >= -16) break stepGuard;
                            resolvedEntity = Memory.readInt64(workItemNext, 16);
                            shouldJumpStep213 = false;
                            if (workItemExtra < 23) {
                                Memory.writeUint8(workItemAlt, (workItemExtra << 1));
                                workItemAlt = workItemAlt + 1;
                                if (workItemExtra != 0) {
                                    shouldJumpStep213 = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemAlt, 8, workItemExtra);
                                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                                Memory.writeInt64(workItemAlt, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBuffer;
                                Memory.copy(workItemAlt, resolvedEntity, workItemExtra);
                            }
                            if (shouldJumpStep213) {
                                shouldJumpStep214 = true;
                            }
                            if (!shouldJumpStep214) {
                                Memory.writeUint8(workItemAlt + workItemExtra, 0);
                            }
                        }
                        if (shouldJumpStep214) {
                            shouldJumpStep215 = true;
                            break;
                        }
                        workItemAlt = resolvedEntityNext + 24;
                        workItemAux = workItemAux + 24;
                    } while (workItemAux != 216);
                    if (shouldJumpStep215) {
                        shouldJumpStep216 = true;
                    }
                    if (!shouldJumpStep216) {
                        shouldJumpSeventh = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep15 = false;
                        shouldJumpStep19 = false;
                        shouldJumpStep23 = false;
                        shouldJumpStep27 = false;
                        shouldJumpStep31 = false;
                        shouldJumpStep35 = false;
                        shouldJumpStep39 = false;
                        shouldJumpStep43 = false;
                        shouldJumpStep47 = false;
                        shouldJumpStep51 = false;
                        shouldJumpStep55 = false;
                        shouldJumpStep59 = false;
                        shouldJumpStep63 = false;
                        shouldJumpStep67 = false;
                        shouldJumpStep71 = false;
                        shouldJumpStep75 = false;
                        shouldJumpStep79 = false;
                        shouldJumpStep83 = false;
                        shouldJumpStep87 = false;
                        shouldJumpStep91 = false;
                        shouldJumpStep95 = false;
                        shouldJumpStep99 = false;
                        shouldJumpStep103 = false;
                        shouldJumpStep107 = false;
                        shouldJumpStep111 = false;
                        shouldJumpStep115 = false;
                        shouldJumpStep119 = false;
                        shouldJumpStep123 = false;
                        shouldJumpStep127 = false;
                        shouldJumpStep131 = false;
                        shouldJumpStep135 = false;
                        shouldJumpStep139 = false;
                        shouldJumpStep143 = false;
                        shouldJumpStep147 = false;
                        shouldJumpStep151 = false;
                        shouldJumpStep155 = false;
                        shouldJumpStep159 = false;
                        shouldJumpStep173 = false;
                        shouldJumpStep177 = false;
                        shouldJumpStep181 = false;
                        shouldJumpStep185 = false;
                        shouldJumpStep189 = false;
                        shouldJumpStep193 = false;
                        shouldJumpStep197 = false;
                        shouldJumpStep201 = false;
                        shouldJumpStep205 = false;
                        shouldJumpStep209 = false;
                        if ((localDataSlot17 & 1) == 0) {
                            if ((localDataSlot14 & 1) != 0) {
                                shouldJumpStep99 = true;
                            }
                            shouldJumpStep172 = false;
                            if (!shouldJumpStep99) {
                                if ((localDataSlot12 & 1) != 0) {
                                    shouldJumpStep95 = true;
                                }
                                shouldJumpStep171 = false;
                                if (!shouldJumpStep95) {
                                    if ((localDataNinth & 1) != 0) {
                                        shouldJumpStep91 = true;
                                    }
                                    shouldJumpStep170 = false;
                                    if (!shouldJumpStep91) {
                                        if ((localDataSeventh & 1) != 0) {
                                            shouldJumpStep87 = true;
                                        }
                                        shouldJumpStep169 = false;
                                        if (!shouldJumpStep87) {
                                            if ((localDataExtra & 1) != 0) {
                                                shouldJumpStep83 = true;
                                            }
                                            shouldJumpStep168 = false;
                                            if (!shouldJumpStep83) {
                                                if ((localDataNext & 1) != 0) {
                                                    shouldJumpStep79 = true;
                                                }
                                                shouldJumpStep167 = false;
                                                if (!shouldJumpStep79) {
                                                    if ((localDataSlot43 & 1) != 0) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                    shouldJumpStep166 = false;
                                                    if (!shouldJumpStep75) {
                                                        if ((entityWeakRefAux & 1) != 0) {
                                                            Memory.release(localDataSlot42);
                                                        }
                                                        entityWeakRefAux = 0;
                                                        localDataSlot41 = 0;
                                                        localDataSlot42 = 0;
                                                        localDataSlot43 = 0;
                                                        entityWeakRefAux = 20;
                                                        Memory.writeUint16(workItemSixth, 9, 26996);
                                                        Memory.writeInt64(workItemSixth, 1, Memory.readInt64("label_anti"));
                                                        localDataSlot43 = 26;
                                                        localDataSlot44 = 0;
                                                        Memory.writeInt64(workItemSixth, 30, Memory.readInt64("label_defense" + 5));
                                                        Memory.writeInt64(workItemSixth, 25, Memory.readInt64("label_defense"));
                                                        localDataNext = 0;
                                                        localDataAlt = 0;
                                                        localDataNext = 34;
                                                        localDataAux = 0;
                                                        localDataExtra = 0;
                                                        Memory.writeBlock128(workItemSixth + 49, Memory.readBlock128("label_electricity"));
                                                        localDataExtra = 30;
                                                        localDataFifth = 0;
                                                        localDataSixth = 0;
                                                        localDataFifth = Memory.readInt64("label_explosive" + 7);
                                                        Memory.writeInt64(workItemSixth, 73, Memory.readInt64("label_explosive"));
                                                        localDataSixth = 0;
                                                        localDataSeventh = 0;
                                                        localDataEighth = 0;
                                                        localDataNinth = 0;
                                                        localDataSeventh = 20;
                                                        Memory.writeUint16(workItemSixth, 105, 25970);
                                                        Memory.writeInt64(workItemSixth, 97, Memory.readInt64("label_fire"));
                                                        localDataTenth = 0;
                                                        localDataSlot11 = 0;
                                                        localDataNinth = 22;
                                                        Memory.writeUint16(workItemSixth, 129, 29551);
                                                        Memory.writeInt64(workItemSixth, 121, Memory.readInt64("label_frost"));
                                                        localDataSlot12 = 0;
                                                        localDataSlot13 = 0;
                                                        localDataSlot14 = 0;
                                                        localDataSlot12 = 24;
                                                        Memory.writeInt64(workItemSixth, 145, Memory.readInt64("label_lobber"));
                                                        Memory.writeInt32(workItemSixth, 153, StringUtils.packAscii("bber"));
                                                        localDataSlot15 = 0;
                                                        localDataSlot16 = 0;
                                                        localDataSlot14 = 22;
                                                        Memory.writeInt64(workItemSixth, 169, Memory.readInt64("label_magic"));
                                                        Memory.writeUint16(workItemSixth, 177, 26983);
                                                        localDataSlot17 = 0;
                                                        localDataSlot18 = 0;
                                                        localDataSlot19 = 0;
                                                        localDataSlot20 = 0;
                                                        localDataSlot17 = 22;
                                                        Memory.writeInt64(workItemSixth, 193, Memory.readInt64("label_melee"));
                                                        Memory.writeUint16(workItemSixth, 201, 25964);
                                                        localDataSlot20 = 32;
                                                        localDataSlot21 = 0;
                                                        Memory.writeBlock128(workItemSixth + 217, Memory.readBlock128("label_peashooter"));
                                                        localDataSlot22 = 0;
                                                        localDataSlot23 = 0;
                                                        localDataSlot24 = 0;
                                                        localDataSlot22 = 24;
                                                        Memory.writeInt64(workItemSixth, 241, Memory.readInt64("label_poison"));
                                                        Memory.writeInt32(workItemSixth, 249, StringUtils.packAscii("ison"));
                                                        localDataSlot24 = 24;
                                                        localDataSlot25 = 0;
                                                        Memory.writeInt32((entityWeakRefAux + 273), StringUtils.packAscii("adow"));
                                                        Memory.writeInt64((entityWeakRefAux + 265), Memory.readInt64("label_shadow"));
                                                        localDataSlot26 = 0;
                                                        localDataSlot26 = 22;
                                                        localDataSlot27 = 0;
                                                        Memory.writeUint16((entityWeakRefAux + 297), 29281);
                                                        Memory.writeInt64((entityWeakRefAux + 289), Memory.readInt64("label_sharp"));
                                                        localDataSlot28 = 0;
                                                        localDataSlot29 = 0;
                                                        localDataSlot28 = 20;
                                                        Memory.writeUint16((entityWeakRefAux + 321), 30575);
                                                        Memory.writeInt64((entityWeakRefAux + 313), Memory.readInt64("label_slow"));
                                                        localDataSlot30 = 0;
                                                        localDataSlot30 = 18;
                                                        localDataSlot31 = 0;
                                                        Memory.writeInt64((entityWeakRefAux + 337), Memory.readInt64("label_sun"));
                                                        localDataSlot32 = 0;
                                                        localDataSlot32 = 20;
                                                        localDataSlot33 = 0;
                                                        Memory.writeUint16((entityWeakRefAux + 369), 28769);
                                                        Memory.writeInt64((entityWeakRefAux + 361), Memory.readInt64("label_trap"));
                                                        localDataSlot34 = 0;
                                                        localDataSlot35 = 0;
                                                        localDataSlot34 = 40;
                                                        Memory.writeBlock128((entityWeakRefAux + 385), Memory.readBlock128("hamsterball_tag_base"));
                                                        Memory.writeInt32((entityWeakRefAux + 401), StringUtils.packAscii("base"));
                                                        allocatedBufferNext = Memory.allocate(408);
                                                        workItemAux = allocatedBufferNext;
                                                        workItemExtra = entityWeakRefAux;
                                                        workItemSixth = 0;
                                                        shouldJumpStep165 = false;
                                                        do {
                                                            Memory.writeInt64(workItemAux, 8, 0);
                                                            Memory.writeInt64(workItemAux, 16, 0);
                                                            Memory.writeInt64(workItemAux, 0);
                                                            workItemNext = workItemExtra + workItemSixth;
                                                            resolvedEntity = workItemAux;
                                                            shouldJumpStep164 = false;
                                                            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                                Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItemNext, 16));
                                                                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemNext));
                                                            } else {
                                                                resolvedEntityAlt = Memory.readInt64(workItemNext, 8);
                                                                if (resolvedEntityAlt >= -16) break stepGuardSecond;
                                                                workItemFifth = Memory.readInt64(workItemNext, 16);
                                                                shouldJumpStep163 = false;
                                                                if (resolvedEntityAlt < 23) {
                                                                    Memory.writeUint8(workItemAux, (resolvedEntityAlt << 1));
                                                                    workItemAux = workItemAux + 1;
                                                                    if (resolvedEntityAlt != 0) {
                                                                        shouldJumpStep163 = true;
                                                                    }
                                                                } else {
                                                                    allocatedBufferAlt = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                                                                    Memory.writeInt64(workItemAux, 8, resolvedEntityAlt);
                                                                    Memory.writeInt64(workItemAux, 16, allocatedBufferAlt);
                                                                    Memory.writeInt64(workItemAux, (((resolvedEntityAlt + 16) & 18446744073709551600) | 1));
                                                                    workItemAux = allocatedBufferAlt;
                                                                    resolvedEntityAux = (resolvedEntityAlt + 16) & 18446744073709551600;
                                                                    Memory.copy(workItemAux, workItemFifth, resolvedEntityAlt);
                                                                }
                                                                if (shouldJumpStep163) {
                                                                    shouldJumpStep164 = true;
                                                                }
                                                                if (!shouldJumpStep164) {
                                                                    Memory.writeUint8(workItemAux + resolvedEntityAlt, 0);
                                                                }
                                                            }
                                                            if (shouldJumpStep164) {
                                                                shouldJumpStep165 = true;
                                                                break;
                                                            }
                                                            workItemAux = resolvedEntity + 24;
                                                            workItemSixth = workItemSixth + 24;
                                                        } while (workItemSixth != 408);
                                                        if (shouldJumpStep165) {
                                                            shouldJumpStep166 = true;
                                                        }
                                                        if (!shouldJumpStep166) {
                                                            workItemSixth = entityWeakRefAux;
                                                            if ((localDataSlot32 & 1) != 0) {
                                                                shouldJumpStep71 = true;
                                                            }
                                                            if (!shouldJumpStep71) {
                                                                if ((localDataSlot30 & 1) != 0) {
                                                                    shouldJumpStep67 = true;
                                                                }
                                                                if (!shouldJumpStep67) {
                                                                    if ((localDataSlot28 & 1) != 0) {
                                                                        shouldJumpStep63 = true;
                                                                    }
                                                                    if (!shouldJumpStep63) {
                                                                        if ((localDataSlot26 & 1) != 0) {
                                                                            shouldJumpStep59 = true;
                                                                        }
                                                                        if (!shouldJumpStep59) {
                                                                            if ((localDataSlot24 & 1) != 0) {
                                                                                shouldJumpStep55 = true;
                                                                            }
                                                                            if (!shouldJumpStep55) {
                                                                                if ((localDataSlot22 & 1) != 0) {
                                                                                    shouldJumpStep51 = true;
                                                                                }
                                                                                if (!shouldJumpStep51) {
                                                                                    if ((localDataSlot20 & 1) != 0) {
                                                                                        shouldJumpStep47 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep47) {
                                                                                        if ((localDataSlot17 & 1) != 0) {
                                                                                            shouldJumpStep43 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep43) {
                                                                                            if ((localDataSlot14 & 1) != 0) {
                                                                                                shouldJumpStep39 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep39) {
                                                                                                if ((localDataSlot12 & 1) != 0) {
                                                                                                    shouldJumpStep35 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep35) {
                                                                                                    if ((localDataNinth & 1) != 0) {
                                                                                                        shouldJumpStep31 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep31) {
                                                                                                        if ((localDataSeventh & 1) != 0) {
                                                                                                            shouldJumpStep27 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep27) {
                                                                                                            if ((localDataExtra & 1) != 0) {
                                                                                                                shouldJumpStep23 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep23) {
                                                                                                                if ((localDataNext & 1) != 0) {
                                                                                                                    shouldJumpStep19 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep19) {
                                                                                                                    if ((localDataSlot43 & 1) != 0) {
                                                                                                                        shouldJumpStep15 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep15) {
                                                                                                                        if ((entityWeakRefAux & 1) != 0) {
                                                                                                                            shouldJumpStep11 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep11) {
                                                                                                                            if (workItemAux != workItemFifth) {
                                                                                                                                shouldJumpSeventh = true;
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
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep166) {
                                                        shouldJumpStep167 = true;
                                                    }
                                                }
                                                if (shouldJumpStep167) {
                                                    shouldJumpStep168 = true;
                                                }
                                            }
                                            if (shouldJumpStep168) {
                                                shouldJumpStep169 = true;
                                            }
                                        }
                                        if (shouldJumpStep169) {
                                            shouldJumpStep170 = true;
                                        }
                                    }
                                    if (shouldJumpStep170) {
                                        shouldJumpStep171 = true;
                                    }
                                }
                                if (shouldJumpStep171) {
                                    shouldJumpStep172 = true;
                                }
                            }
                            if (shouldJumpStep172) {
                                shouldJumpStep173 = true;
                            }
                        } else {
                            Memory.release(localDataSlot19);
                            if ((localDataSlot14 & 1) == 0) {
                                shouldJumpStep209 = true;
                            }
                            if (!shouldJumpStep209) {
                                Memory.release(localDataSlot16);
                                if ((localDataSlot12 & 1) == 0) {
                                    shouldJumpStep205 = true;
                                }
                                if (!shouldJumpStep205) {
                                    Memory.release(localDataSlot13);
                                    if ((localDataNinth & 1) == 0) {
                                        shouldJumpStep201 = true;
                                    }
                                    if (!shouldJumpStep201) {
                                        Memory.release(localDataSlot11);
                                        if ((localDataSeventh & 1) == 0) {
                                            shouldJumpStep197 = true;
                                        }
                                        if (!shouldJumpStep197) {
                                            Memory.release(localDataEighth);
                                            if ((localDataExtra & 1) == 0) {
                                                shouldJumpStep193 = true;
                                            }
                                            if (!shouldJumpStep193) {
                                                Memory.release(localDataSixth);
                                                if ((localDataNext & 1) == 0) {
                                                    shouldJumpStep189 = true;
                                                }
                                                if (!shouldJumpStep189) {
                                                    Memory.release(localDataAux);
                                                    if ((localDataSlot43 & 1) == 0) {
                                                        shouldJumpStep185 = true;
                                                    }
                                                    if (!shouldJumpStep185) {
                                                        Memory.release(localDataSlot44);
                                                        if ((entityWeakRefAux & 1) != 0) {
                                                            shouldJumpStep181 = true;
                                                        }
                                                        if (!shouldJumpStep181) {
                                                            shouldJumpStep177 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep209) {
                            shouldJumpStep210 = true;
                        }
                        if (!shouldJumpStep210) {
                            if (shouldJumpStep205) {
                                shouldJumpStep206 = true;
                            }
                            if (!shouldJumpStep206) {
                                if (shouldJumpStep201) {
                                    shouldJumpStep202 = true;
                                }
                                if (!shouldJumpStep202) {
                                    if (shouldJumpStep197) {
                                        shouldJumpStep198 = true;
                                    }
                                    if (!shouldJumpStep198) {
                                        if (shouldJumpStep193) {
                                            shouldJumpStep194 = true;
                                        }
                                        if (!shouldJumpStep194) {
                                            if (shouldJumpStep189) {
                                                shouldJumpStep190 = true;
                                            }
                                            if (!shouldJumpStep190) {
                                                if (shouldJumpStep185) {
                                                    shouldJumpStep186 = true;
                                                }
                                                if (!shouldJumpStep186) {
                                                    if (shouldJumpStep181) {
                                                        shouldJumpStep182 = true;
                                                    }
                                                    if (!shouldJumpStep182) {
                                                        if (shouldJumpStep177) {
                                                            shouldJumpStep178 = true;
                                                        }
                                                        if (!shouldJumpStep178) {
                                                            if (shouldJumpStep173) {
                                                                shouldJumpStep174 = true;
                                                            }
                                                            if (!shouldJumpStep174) {
                                                                if (shouldJumpStep159) {
                                                                    shouldJumpStep160 = true;
                                                                }
                                                                if (!shouldJumpStep160) {
                                                                    if (shouldJumpStep155) {
                                                                        shouldJumpStep156 = true;
                                                                    }
                                                                    if (!shouldJumpStep156) {
                                                                        if (shouldJumpStep151) {
                                                                            shouldJumpStep152 = true;
                                                                        }
                                                                        if (!shouldJumpStep152) {
                                                                            if (shouldJumpStep147) {
                                                                                shouldJumpStep148 = true;
                                                                            }
                                                                            if (!shouldJumpStep148) {
                                                                                if (shouldJumpStep143) {
                                                                                    shouldJumpStep144 = true;
                                                                                }
                                                                                if (!shouldJumpStep144) {
                                                                                    if (shouldJumpStep139) {
                                                                                        shouldJumpStep140 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep140) {
                                                                                        if (shouldJumpStep135) {
                                                                                            shouldJumpStep136 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep136) {
                                                                                            if (shouldJumpStep131) {
                                                                                                shouldJumpStep132 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep132) {
                                                                                                if (shouldJumpStep127) {
                                                                                                    shouldJumpStep128 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep128) {
                                                                                                    if (shouldJumpStep123) {
                                                                                                        shouldJumpStep124 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep124) {
                                                                                                        if (shouldJumpStep119) {
                                                                                                            shouldJumpStep120 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep120) {
                                                                                                            if (shouldJumpStep115) {
                                                                                                                shouldJumpStep116 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep116) {
                                                                                                                if (shouldJumpStep111) {
                                                                                                                    shouldJumpStep112 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep112) {
                                                                                                                    if (shouldJumpStep107) {
                                                                                                                        shouldJumpStep108 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep108) {
                                                                                                                        if (shouldJumpStep103) {
                                                                                                                            shouldJumpStep104 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep104) {
                                                                                                                            if (shouldJumpStep99) {
                                                                                                                                shouldJumpStep100 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep100) {
                                                                                                                                if (shouldJumpStep95) {
                                                                                                                                    shouldJumpStep96 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep96) {
                                                                                                                                    if (shouldJumpStep91) {
                                                                                                                                        shouldJumpStep92 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep92) {
                                                                                                                                        if (shouldJumpStep87) {
                                                                                                                                            shouldJumpStep88 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep88) {
                                                                                                                                            if (shouldJumpStep83) {
                                                                                                                                                shouldJumpStep84 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep84) {
                                                                                                                                                if (shouldJumpStep79) {
                                                                                                                                                    shouldJumpStep80 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep80) {
                                                                                                                                                    if (shouldJumpStep75) {
                                                                                                                                                        shouldJumpStep76 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep76) {
                                                                                                                                                        if (shouldJumpStep71) {
                                                                                                                                                            shouldJumpStep72 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep72) {
                                                                                                                                                            if (shouldJumpStep67) {
                                                                                                                                                                shouldJumpStep68 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep68) {
                                                                                                                                                                if (shouldJumpStep63) {
                                                                                                                                                                    shouldJumpStep64 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep64) {
                                                                                                                                                                    if (shouldJumpStep59) {
                                                                                                                                                                        shouldJumpStep60 = true;
                                                                                                                                                                    }
                                                                                                                                                                    if (!shouldJumpStep60) {
                                                                                                                                                                        if (shouldJumpStep55) {
                                                                                                                                                                            shouldJumpStep56 = true;
                                                                                                                                                                        }
                                                                                                                                                                        if (!shouldJumpStep56) {
                                                                                                                                                                            if (shouldJumpStep51) {
                                                                                                                                                                                shouldJumpStep52 = true;
                                                                                                                                                                            }
                                                                                                                                                                            if (!shouldJumpStep52) {
                                                                                                                                                                                if (shouldJumpStep47) {
                                                                                                                                                                                    shouldJumpStep48 = true;
                                                                                                                                                                                }
                                                                                                                                                                                if (!shouldJumpStep48) {
                                                                                                                                                                                    if (shouldJumpStep43) {
                                                                                                                                                                                        shouldJumpStep44 = true;
                                                                                                                                                                                    }
                                                                                                                                                                                    if (!shouldJumpStep44) {
                                                                                                                                                                                        if (shouldJumpStep39) {
                                                                                                                                                                                            shouldJumpStep40 = true;
                                                                                                                                                                                        }
                                                                                                                                                                                        if (!shouldJumpStep40) {
                                                                                                                                                                                            if (shouldJumpStep35) {
                                                                                                                                                                                                shouldJumpStep36 = true;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (!shouldJumpStep36) {
                                                                                                                                                                                                if (shouldJumpStep31) {
                                                                                                                                                                                                    shouldJumpStep32 = true;
                                                                                                                                                                                                }
                                                                                                                                                                                                if (!shouldJumpStep32) {
                                                                                                                                                                                                    if (shouldJumpStep27) {
                                                                                                                                                                                                        shouldJumpStep28 = true;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (!shouldJumpStep28) {
                                                                                                                                                                                                        if (shouldJumpStep23) {
                                                                                                                                                                                                            shouldJumpStep24 = true;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (!shouldJumpStep24) {
                                                                                                                                                                                                            if (shouldJumpStep19) {
                                                                                                                                                                                                                shouldJumpStep20 = true;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (!shouldJumpStep20) {
                                                                                                                                                                                                                if (shouldJumpStep15) {
                                                                                                                                                                                                                    shouldJumpStep16 = true;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (!shouldJumpStep16) {
                                                                                                                                                                                                                    if (shouldJumpStep11) {
                                                                                                                                                                                                                        shouldJumpStep12 = true;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (!shouldJumpStep12) {
                                                                                                                                                                                                                        if (shouldJumpSeventh) {
                                                                                                                                                                                                                            shouldJumpEighth = true;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        if (!shouldJumpEighth) {
                                                                                                                                                                                                                            workItem = (((Memory.readUint8(resolvedEntityAux, 1096)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityAux, 1096)) >> 1) : Memory.readInt64(resolvedEntityAux, 1104);
                                                                                                                                                                                                                            workItemNext = Memory.readUint8(resolvedEntityAux, 1096);
                                                                                                                                                                                                                            shouldJumpThird = false;
                                                                                                                                                                                                                            stepGuardThird: {
                                                                                                                                                                                                                                if (workItem == 19) {
                                                                                                                                                                                                                                    queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(resolvedEntityAux, 1112) : (localData + 1)), "tutorial_gargantuar", 19);
                                                                                                                                                                                                                                    if (queryResultSixth == 0) break stepGuardThird;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (workItemAlt != typeDirectory) {
                                                                                                                                                                                                                                    workItemExtra = resolvedEntityNext + 24;
                                                                                                                                                                                                                                    resolvedEntityNext = typeDirectory;
                                                                                                                                                                                                                                    do {
                                                                                                                                                                                                                                        animRig = Zombie.getAnimRig(resolvedEntityAux);
                                                                                                                                                                                                                                        PopAnimRig.setLayerVisible(animRig, resolvedEntityNext, 0);
                                                                                                                                                                                                                                        resolvedEntityNext = resolvedEntityNext + 24;
                                                                                                                                                                                                                                    } while (workItemExtra != resolvedEntityNext);
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                                                                                                                                                                                                                WeakRef.initEmpty(entityWeakRefAux);
                                                                                                                                                                                                                                WeakRef.copyAssign(entityWeakRefAux, (resolvedEntityNext + 224));
                                                                                                                                                                                                                                queryResultSeventh = ZombieHamsterBall.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefAux, (resolvedEntityNext + 8), 1);
                                                                                                                                                                                                                                localData = queryResultSeventh;
                                                                                                                                                                                                                                WeakRef.clear(entityWeakRefAux);
                                                                                                                                                                                                                                resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
                                                                                                                                                                                                                                workItemNext = resolvedEntityNext + 152;
                                                                                                                                                                                                                                if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                queryResult = Engine.executeHelperVariant195();
                                                                                                                                                                                                                                entityWeakRefAux = 0;
                                                                                                                                                                                                                                localDataSlot41 = 0;
                                                                                                                                                                                                                                localDataSlot42 = 0;
                                                                                                                                                                                                                                entityWeakRefAux = 24;
                                                                                                                                                                                                                                Memory.writeInt32(workItemSixth, 9, StringUtils.packAscii("mbie"));
                                                                                                                                                                                                                                Memory.writeInt64(workItemSixth, 1, Memory.readInt64("insideZombie"));
                                                                                                                                                                                                                                queryResultEighth = Engine.executeHelperVariant34((resolvedEntityAux + 48), entityWeakRefAux);
                                                                                                                                                                                                                                workItemExtra = queryResultEighth;
                                                                                                                                                                                                                                workItemFifth = queryResult;
                                                                                                                                                                                                                                resolvedEntityAux = WeakRef.resolve(entityWeakRefNext);
                                                                                                                                                                                                                                Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRef);
                                                                                                                                                                                                                                resolvedEntityAux = WeakRef.resolve(entityWeakRef);
                                                                                                                                                                                                                                ZombieHamsterBall.getEffect_PopAnim(workItemExtra, resolvedEntityNext, workItemFifth);
                                                                                                                                                                                                                                WeakRef.clear(entityWeakRef);
                                                                                                                                                                                                                                PropsResolver.getEffect_PopAnim(workItemExtra);
                                                                                                                                                                                                                                queryResultNext = Engine.invokeGetInstanceHelperVariant2();
                                                                                                                                                                                                                                workItemFifth = queryResultNext;
                                                                                                                                                                                                                                resolvedEntityAux = queryResultNinth;
                                                                                                                                                                                                                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                                                                                                                                                                                                                localDataSlot38 = 0;
                                                                                                                                                                                                                                localDataSlot37 = 0;
                                                                                                                                                                                                                                workItemNext = workItemSixth + 152;
                                                                                                                                                                                                                                shouldJumpSecond = false;
                                                                                                                                                                                                                                if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                                                                                                                                                                                                    localDataSlot38 = Memory.readInt64(workItemNext, 16);
                                                                                                                                                                                                                                    Memory.writeBlock128(localDataSlot37, Memory.readBlock128(workItemNext));
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    resolvedEntityAux = Memory.readInt64(workItemSixth, 160);
                                                                                                                                                                                                                                    if (resolvedEntityAux >= -16) break stepGuardFourth;
                                                                                                                                                                                                                                    workItemSixth = Memory.readInt64(workItemSixth, 168);
                                                                                                                                                                                                                                    shouldJumpFirst = false;
                                                                                                                                                                                                                                    if (resolvedEntityAux < 23) {
                                                                                                                                                                                                                                        localDataSlot37 = resolvedEntityAux << 1;
                                                                                                                                                                                                                                        resolvedEntityNext = localDataSlot37 | 1;
                                                                                                                                                                                                                                        if (resolvedEntityAux != 0) {
                                                                                                                                                                                                                                            shouldJumpFirst = true;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        allocatedBufferAux = Memory.allocate((resolvedEntityAux + 16) & 18446744073709551600);
                                                                                                                                                                                                                                        localDataSlot37 = ((resolvedEntityAux + 16) & 18446744073709551600) | 1;
                                                                                                                                                                                                                                        resolvedEntityNext = allocatedBufferAux;
                                                                                                                                                                                                                                        Memory.copy(resolvedEntityNext, workItemSixth, resolvedEntityAux);
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    if (shouldJumpFirst) {
                                                                                                                                                                                                                                        shouldJumpSecond = true;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    if (!shouldJumpSecond) {
                                                                                                                                                                                                                                        Memory.writeUint8(resolvedEntityNext + resolvedEntityAux, 0);
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (shouldJumpSecond) {
                                                                                                                                                                                                                                    shouldJumpThird = true;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (!shouldJumpThird) {
                                                                                                                                                                                                                                    ZombieHamsterBall.processHamsterBallLogicSecondary(workItemFifth, localDataSlot37);
                                                                                                                                                                                                                                    ZombieHamsterBall.processHamsterBallLogic(localDataSlot36, (localData + 328));
                                                                                                                                                                                                                                    workItemFifth.setupCustomArmor(localDataSlot36);
                                                                                                                                                                                                                                    workItemExtra = Memory.readInt64((Memory.readInt64(workItemFifth)) + 416);
                                                                                                                                                                                                                                    if (workItemExtra != 0) {
                                                                                                                                                                                                                                        if (resolvedEntityNext != workItemExtra) {
                                                                                                                                                                                                                                            do {
                                                                                                                                                                                                                                                WeakRef.clear(resolvedEntityNext - 8);
                                                                                                                                                                                                                                                resolvedEntityNext = resolvedEntityNext - 8;
                                                                                                                                                                                                                                            } while (workItemExtra != resolvedEntityNext);
                                                                                                                                                                                                                                            result = localDataSlot36;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            result = workItemExtra;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        Memory.release(result);
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    ZombieHamsterBall.updateGroundSwatchLayer(workItemFifth);
                                                                                                                                                                                                                                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                                                                                                                                                                                                                                    localDataSlot39 = 0;
                                                                                                                                                                                                                                    localDataSlot40 = 0;
                                                                                                                                                                                                                                    workItemFifth.handleBoardMessage(entityWeakRefAlt);
                                                                                                                                                                                                                                    WeakRef.clear(entityWeakRefAlt);
                                                                                                                                                                                                                                    localDataSlot41 = 0;
                                                                                                                                                                                                                                    computedMetric = simd_scvtf_2s(simd_splat_imm(2));
                                                                                                                                                                                                                                    computedMetric = simd_fneg_2s(computedMetric);
                                                                                                                                                                                                                                    Memory.writeFloat64(entityWeakRefAux, computedMetric);
                                                                                                                                                                                                                                    resolvedEntity.destroyAndFree(resolvedEntityAux, entityWeakRefAux, -1, computedMetric, simd_splat_imm(31));
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            if (shouldJumpThird) {
                                                                                                                                                                                                                                shouldJumpFourth = true;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            if (!shouldJumpFourth) {
                                                                                                                                                                                                                                animRigNext = Zombie.getAnimRig(resolvedEntityAux);
                                                                                                                                                                                                                                Zombie.getAnimRig(resolvedEntityAux);
                                                                                                                                                                                                                                queryResultAlt = ZombieHamsterBall.onHamsterBallHook();
                                                                                                                                                                                                                                ZombieHamsterBall.onHamsterBallHookSecondary(animRigNext, (queryResultAlt * 1.15), 1.15);
                                                                                                                                                                                                                                if (workItemAux != workItemFifth) {
                                                                                                                                                                                                                                    workItemExtra = workItemAux;
                                                                                                                                                                                                                                    do {
                                                                                                                                                                                                                                        workItemExtra = workItemExtra - 24;
                                                                                                                                                                                                                                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                                                                                                                                                                                                                            Memory.release(Memory.readInt64(workItemAux - 8));
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        workItemAux = workItemExtra;
                                                                                                                                                                                                                                    } while (workItemFifth != workItemAux);
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                Memory.release(workItemFifth);
                                                                                                                                                                                                                                if (workItemAlt != typeDirectory) {
                                                                                                                                                                                                                                    workItemAux = workItemAlt;
                                                                                                                                                                                                                                    do {
                                                                                                                                                                                                                                        workItemAux = workItemAux - 24;
                                                                                                                                                                                                                                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                                                                                                                                                                                                                            Memory.release(Memory.readInt64(workItemAlt - 8));
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        workItemAlt = workItemAux;
                                                                                                                                                                                                                                    } while (typeDirectory != workItemAlt);
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                Memory.release(typeDirectory);
                                                                                                                                                                                                                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                                                                                                                                                                                                                return queryResultAux;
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
                            }
                        }
                    }
                }
                if (shouldJumpStep216) {
                    shouldJumpStep217 = true;
                }
                if (!shouldJumpStep217) {
                    if (shouldJumpStep210) {
                        shouldJumpStep211 = true;
                    }
                    if (!shouldJumpStep211) {
                        if (shouldJumpStep206) {
                            shouldJumpStep207 = true;
                        }
                        if (!shouldJumpStep207) {
                            if (shouldJumpStep202) {
                                shouldJumpStep203 = true;
                            }
                            if (!shouldJumpStep203) {
                                if (shouldJumpStep198) {
                                    shouldJumpStep199 = true;
                                }
                                if (!shouldJumpStep199) {
                                    if (shouldJumpStep194) {
                                        shouldJumpStep195 = true;
                                    }
                                    if (!shouldJumpStep195) {
                                        if (shouldJumpStep190) {
                                            shouldJumpStep191 = true;
                                        }
                                        if (!shouldJumpStep191) {
                                            if (shouldJumpStep186) {
                                                shouldJumpStep187 = true;
                                            }
                                            if (!shouldJumpStep187) {
                                                if (shouldJumpStep182) {
                                                    shouldJumpStep183 = true;
                                                }
                                                if (!shouldJumpStep183) {
                                                    if (shouldJumpStep178) {
                                                        shouldJumpStep179 = true;
                                                    }
                                                    if (!shouldJumpStep179) {
                                                        if (shouldJumpStep174) {
                                                            shouldJumpStep175 = true;
                                                        }
                                                        if (!shouldJumpStep175) {
                                                            if (shouldJumpStep160) {
                                                                shouldJumpStep161 = true;
                                                            }
                                                            if (!shouldJumpStep161) {
                                                                if (shouldJumpStep156) {
                                                                    shouldJumpStep157 = true;
                                                                }
                                                                if (!shouldJumpStep157) {
                                                                    if (shouldJumpStep152) {
                                                                        shouldJumpStep153 = true;
                                                                    }
                                                                    if (!shouldJumpStep153) {
                                                                        if (shouldJumpStep148) {
                                                                            shouldJumpStep149 = true;
                                                                        }
                                                                        if (!shouldJumpStep149) {
                                                                            if (shouldJumpStep144) {
                                                                                shouldJumpStep145 = true;
                                                                            }
                                                                            if (!shouldJumpStep145) {
                                                                                if (shouldJumpStep140) {
                                                                                    shouldJumpStep141 = true;
                                                                                }
                                                                                if (!shouldJumpStep141) {
                                                                                    if (shouldJumpStep136) {
                                                                                        shouldJumpStep137 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep137) {
                                                                                        if (shouldJumpStep132) {
                                                                                            shouldJumpStep133 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep133) {
                                                                                            if (shouldJumpStep128) {
                                                                                                shouldJumpStep129 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep129) {
                                                                                                if (shouldJumpStep124) {
                                                                                                    shouldJumpStep125 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep125) {
                                                                                                    if (shouldJumpStep120) {
                                                                                                        shouldJumpStep121 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep121) {
                                                                                                        if (shouldJumpStep116) {
                                                                                                            shouldJumpStep117 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep117) {
                                                                                                            if (shouldJumpStep112) {
                                                                                                                shouldJumpStep113 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep113) {
                                                                                                                if (shouldJumpStep108) {
                                                                                                                    shouldJumpStep109 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep109) {
                                                                                                                    if (shouldJumpStep104) {
                                                                                                                        shouldJumpStep105 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep105) {
                                                                                                                        if (shouldJumpStep100) {
                                                                                                                            shouldJumpStep101 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep101) {
                                                                                                                            if (shouldJumpStep96) {
                                                                                                                                shouldJumpStep97 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep97) {
                                                                                                                                if (shouldJumpStep92) {
                                                                                                                                    shouldJumpStep93 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep93) {
                                                                                                                                    if (shouldJumpStep88) {
                                                                                                                                        shouldJumpStep89 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep89) {
                                                                                                                                        if (shouldJumpStep84) {
                                                                                                                                            shouldJumpStep85 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep85) {
                                                                                                                                            if (shouldJumpStep80) {
                                                                                                                                                shouldJumpStep81 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep81) {
                                                                                                                                                if (shouldJumpStep76) {
                                                                                                                                                    shouldJumpStep77 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep77) {
                                                                                                                                                    if (shouldJumpStep72) {
                                                                                                                                                        shouldJumpStep73 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep73) {
                                                                                                                                                        if (shouldJumpStep68) {
                                                                                                                                                            shouldJumpStep69 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep69) {
                                                                                                                                                            if (shouldJumpStep64) {
                                                                                                                                                                shouldJumpStep65 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep65) {
                                                                                                                                                                if (shouldJumpStep60) {
                                                                                                                                                                    shouldJumpStep61 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep61) {
                                                                                                                                                                    if (shouldJumpStep56) {
                                                                                                                                                                        shouldJumpStep57 = true;
                                                                                                                                                                    }
                                                                                                                                                                    if (!shouldJumpStep57) {
                                                                                                                                                                        if (shouldJumpStep52) {
                                                                                                                                                                            shouldJumpStep53 = true;
                                                                                                                                                                        }
                                                                                                                                                                        if (!shouldJumpStep53) {
                                                                                                                                                                            if (shouldJumpStep48) {
                                                                                                                                                                                shouldJumpStep49 = true;
                                                                                                                                                                            }
                                                                                                                                                                            if (!shouldJumpStep49) {
                                                                                                                                                                                if (shouldJumpStep44) {
                                                                                                                                                                                    shouldJumpStep45 = true;
                                                                                                                                                                                }
                                                                                                                                                                                if (!shouldJumpStep45) {
                                                                                                                                                                                    if (shouldJumpStep40) {
                                                                                                                                                                                        shouldJumpStep41 = true;
                                                                                                                                                                                    }
                                                                                                                                                                                    if (!shouldJumpStep41) {
                                                                                                                                                                                        if (shouldJumpStep36) {
                                                                                                                                                                                            shouldJumpStep37 = true;
                                                                                                                                                                                        }
                                                                                                                                                                                        if (!shouldJumpStep37) {
                                                                                                                                                                                            if (shouldJumpStep32) {
                                                                                                                                                                                                shouldJumpStep33 = true;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (!shouldJumpStep33) {
                                                                                                                                                                                                if (shouldJumpStep28) {
                                                                                                                                                                                                    shouldJumpStep29 = true;
                                                                                                                                                                                                }
                                                                                                                                                                                                if (!shouldJumpStep29) {
                                                                                                                                                                                                    if (shouldJumpStep24) {
                                                                                                                                                                                                        shouldJumpStep25 = true;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (!shouldJumpStep25) {
                                                                                                                                                                                                        if (shouldJumpStep20) {
                                                                                                                                                                                                            shouldJumpStep21 = true;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (!shouldJumpStep21) {
                                                                                                                                                                                                            if (shouldJumpStep16) {
                                                                                                                                                                                                                shouldJumpStep17 = true;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (!shouldJumpStep17) {
                                                                                                                                                                                                                if (shouldJumpStep12) {
                                                                                                                                                                                                                    shouldJumpStep13 = true;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (!shouldJumpStep13) {
                                                                                                                                                                                                                    if (shouldJumpEighth) {
                                                                                                                                                                                                                        shouldJumpStep9 = true;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (!shouldJumpStep9) {
                                                                                                                                                                                                                        if (shouldJumpFourth) {
                                                                                                                                                                                                                            shouldJumpFifth = true;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        if (!shouldJumpFifth) {
                                                                                                                                                                                                                            RuntimeError.throwLengthError(workItemAlt);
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
                        }
                    }
                }
            }
            if (shouldJumpStep217) {
                shouldJumpStep218 = true;
            }
            if (!shouldJumpStep218) {
                if (shouldJumpStep211) {
                    shouldJumpStep212 = true;
                }
                if (!shouldJumpStep212) {
                    if (shouldJumpStep207) {
                        shouldJumpStep208 = true;
                    }
                    if (!shouldJumpStep208) {
                        if (shouldJumpStep203) {
                            shouldJumpStep204 = true;
                        }
                        if (!shouldJumpStep204) {
                            if (shouldJumpStep199) {
                                shouldJumpStep200 = true;
                            }
                            if (!shouldJumpStep200) {
                                if (shouldJumpStep195) {
                                    shouldJumpStep196 = true;
                                }
                                if (!shouldJumpStep196) {
                                    if (shouldJumpStep191) {
                                        shouldJumpStep192 = true;
                                    }
                                    if (!shouldJumpStep192) {
                                        if (shouldJumpStep187) {
                                            shouldJumpStep188 = true;
                                        }
                                        if (!shouldJumpStep188) {
                                            if (shouldJumpStep183) {
                                                shouldJumpStep184 = true;
                                            }
                                            if (!shouldJumpStep184) {
                                                if (shouldJumpStep179) {
                                                    shouldJumpStep180 = true;
                                                }
                                                if (!shouldJumpStep180) {
                                                    if (shouldJumpStep175) {
                                                        shouldJumpStep176 = true;
                                                    }
                                                    if (!shouldJumpStep176) {
                                                        if (shouldJumpStep161) {
                                                            shouldJumpStep162 = true;
                                                        }
                                                        if (!shouldJumpStep162) {
                                                            if (shouldJumpStep157) {
                                                                shouldJumpStep158 = true;
                                                            }
                                                            if (!shouldJumpStep158) {
                                                                if (shouldJumpStep153) {
                                                                    shouldJumpStep154 = true;
                                                                }
                                                                if (!shouldJumpStep154) {
                                                                    if (shouldJumpStep149) {
                                                                        shouldJumpStep150 = true;
                                                                    }
                                                                    if (!shouldJumpStep150) {
                                                                        if (shouldJumpStep145) {
                                                                            shouldJumpStep146 = true;
                                                                        }
                                                                        if (!shouldJumpStep146) {
                                                                            if (shouldJumpStep141) {
                                                                                shouldJumpStep142 = true;
                                                                            }
                                                                            if (!shouldJumpStep142) {
                                                                                if (shouldJumpStep137) {
                                                                                    shouldJumpStep138 = true;
                                                                                }
                                                                                if (!shouldJumpStep138) {
                                                                                    if (shouldJumpStep133) {
                                                                                        shouldJumpStep134 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep134) {
                                                                                        if (shouldJumpStep129) {
                                                                                            shouldJumpStep130 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep130) {
                                                                                            if (shouldJumpStep125) {
                                                                                                shouldJumpStep126 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep126) {
                                                                                                if (shouldJumpStep121) {
                                                                                                    shouldJumpStep122 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep122) {
                                                                                                    if (shouldJumpStep117) {
                                                                                                        shouldJumpStep118 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep118) {
                                                                                                        if (shouldJumpStep113) {
                                                                                                            shouldJumpStep114 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep114) {
                                                                                                            if (shouldJumpStep109) {
                                                                                                                shouldJumpStep110 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep110) {
                                                                                                                if (shouldJumpStep105) {
                                                                                                                    shouldJumpStep106 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep106) {
                                                                                                                    if (shouldJumpStep101) {
                                                                                                                        shouldJumpStep102 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep102) {
                                                                                                                        if (shouldJumpStep97) {
                                                                                                                            shouldJumpStep98 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep98) {
                                                                                                                            if (shouldJumpStep93) {
                                                                                                                                shouldJumpStep94 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep94) {
                                                                                                                                if (shouldJumpStep89) {
                                                                                                                                    shouldJumpStep90 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep90) {
                                                                                                                                    if (shouldJumpStep85) {
                                                                                                                                        shouldJumpStep86 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep86) {
                                                                                                                                        if (shouldJumpStep81) {
                                                                                                                                            shouldJumpStep82 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep82) {
                                                                                                                                            if (shouldJumpStep77) {
                                                                                                                                                shouldJumpStep78 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep78) {
                                                                                                                                                if (shouldJumpStep73) {
                                                                                                                                                    shouldJumpStep74 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep74) {
                                                                                                                                                    if (shouldJumpStep69) {
                                                                                                                                                        shouldJumpStep70 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep70) {
                                                                                                                                                        if (shouldJumpStep65) {
                                                                                                                                                            shouldJumpStep66 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep66) {
                                                                                                                                                            if (shouldJumpStep61) {
                                                                                                                                                                shouldJumpStep62 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep62) {
                                                                                                                                                                if (shouldJumpStep57) {
                                                                                                                                                                    shouldJumpStep58 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep58) {
                                                                                                                                                                    if (shouldJumpStep53) {
                                                                                                                                                                        shouldJumpStep54 = true;
                                                                                                                                                                    }
                                                                                                                                                                    if (!shouldJumpStep54) {
                                                                                                                                                                        if (shouldJumpStep49) {
                                                                                                                                                                            shouldJumpStep50 = true;
                                                                                                                                                                        }
                                                                                                                                                                        if (!shouldJumpStep50) {
                                                                                                                                                                            if (shouldJumpStep45) {
                                                                                                                                                                                shouldJumpStep46 = true;
                                                                                                                                                                            }
                                                                                                                                                                            if (!shouldJumpStep46) {
                                                                                                                                                                                if (shouldJumpStep41) {
                                                                                                                                                                                    shouldJumpStep42 = true;
                                                                                                                                                                                }
                                                                                                                                                                                if (!shouldJumpStep42) {
                                                                                                                                                                                    if (shouldJumpStep37) {
                                                                                                                                                                                        shouldJumpStep38 = true;
                                                                                                                                                                                    }
                                                                                                                                                                                    if (!shouldJumpStep38) {
                                                                                                                                                                                        if (shouldJumpStep33) {
                                                                                                                                                                                            shouldJumpStep34 = true;
                                                                                                                                                                                        }
                                                                                                                                                                                        if (!shouldJumpStep34) {
                                                                                                                                                                                            if (shouldJumpStep29) {
                                                                                                                                                                                                shouldJumpStep30 = true;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (!shouldJumpStep30) {
                                                                                                                                                                                                if (shouldJumpStep25) {
                                                                                                                                                                                                    shouldJumpStep26 = true;
                                                                                                                                                                                                }
                                                                                                                                                                                                if (!shouldJumpStep26) {
                                                                                                                                                                                                    if (shouldJumpStep21) {
                                                                                                                                                                                                        shouldJumpStep22 = true;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (!shouldJumpStep22) {
                                                                                                                                                                                                        if (shouldJumpStep17) {
                                                                                                                                                                                                            shouldJumpStep18 = true;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (!shouldJumpStep18) {
                                                                                                                                                                                                            if (shouldJumpStep13) {
                                                                                                                                                                                                                shouldJumpStep14 = true;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (!shouldJumpStep14) {
                                                                                                                                                                                                                if (shouldJumpStep9) {
                                                                                                                                                                                                                    shouldJumpStep10 = true;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (!shouldJumpStep10) {
                                                                                                                                                                                                                    if (shouldJumpFifth) {
                                                                                                                                                                                                                        shouldJumpSixth = true;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (!shouldJumpSixth) {
                                                                                                                                                                                                                        RuntimeError.throwLengthError(workItemAux);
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
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataSlot37);
    }

    processZombPremiumHamsterball() {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, skipSectionStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, skipSectionStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false;
        let eatTarget = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResult = 0, isMatchAux = 0, queryResultNext = 0, isMatchExtra = 0, queryResultAlt = 0, isMatchFifth = 0, queryResultAux = 0, isMatchSixth = 0, queryResultExtra = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        this.ateSomethingLastFrame = 0;
        result = 0;
        entityWeakRef = this;
        shouldJumpStep29 = false;
        enterBranchStep38 = false;
        enterBranchStep39 = false;
        shouldJumpStep49 = false;
        while (true) {
            shouldJumpStep48 = false;
            enterBranchStep62 = false;
            while (true) {
                while (enterBranchStep62 || (enterBranchStep39 || true)) {
                    enterBranchStep63 = Boolean(enterBranchStep62);
                    if (!enterBranchStep63) {
                        enterBranchStep40 = Boolean(enterBranchStep39);
                        shouldJumpStep47 = false;
                    }
                    if (enterBranchStep63 || (enterBranchStep40 || (enterBranchStep38 || (entityWeakRef.hitpoints > 1.0)))) {
                        enterBranchStep64 = Boolean(enterBranchStep63);
                        if (!enterBranchStep64) {
                            enterBranchStep41 = Boolean(enterBranchStep40);
                            shouldJumpStep44 = false;
                            if (!enterBranchStep41) {
                                if (enterBranchStep38) {
                                    shouldJumpStep44 = true;
                                }
                                if (!shouldJumpStep44) {
                                    eatTarget = this.findTargetInAttackRect();
                                    result = eatTarget;
                                    workItemNext = eatTarget;
                                    shouldJumpStep28 = false;
                                }
                            }
                            if (shouldJumpStep44) {
                                shouldJumpStep47 = true;
                            }
                        }
                        if (enterBranchStep64 || (!shouldJumpStep47)) {
                            enterBranchStep65 = Boolean(enterBranchStep64);
                            if (!enterBranchStep65) {
                                shouldJumpStep46 = false;
                            }
                            if (enterBranchStep65 || (enterBranchStep41 || (result != 0))) {
                                enterBranchStep66 = Boolean(enterBranchStep65);
                                shouldJumpStep74 = false;
                                if (!enterBranchStep66) {
                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                    shouldJumpStep45 = false;
                                    shouldJumpStep73 = false;
                                    if (!enterBranchStep42) {
                                        this.buildMeleeAttackDamage(localDataFifth);
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemNext.isInstanceOf(rtClass);
                                        rtClassNext = GridItem.getStaticClass();
                                        isMatchNext = workItemNext.isInstanceOf(rtClassNext);
                                        rtClassAlt = PlantGroup.getStaticClass();
                                        isMatchAlt = workItemNext.isInstanceOf(rtClassAlt);
                                        workItem = ((isMatchAlt & 1) != 0) ? workItemNext : 0;
                                        resolvedEntity = ((isMatch & 1) != 0) ? workItemNext : 0;
                                        workItemAlt = ((isMatchNext & 1) != 0) ? workItemNext : 0;
                                        workItemAux = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                                        shouldJumpStep30 = false;
                                        shouldJumpStep72 = false;
                                        if (resolvedEntity != 0) {
                                            this.processEntityLogicVariant41(resolvedEntity, localDataFifth);
                                            Memory.writeUint16(this.firstTargetCrushed, 257);
                                            queryResult = Zombie.isDyingOrDead(resolvedEntity);
                                            if ((queryResult & 1) == 0) {
                                                shouldJumpStep30 = true;
                                            }
                                            shouldJumpStep71 = false;
                                            if (!shouldJumpStep30) {
                                                localDataAlt = 0;
                                                localDataAux = 0;
                                                localDataExtra = 0;
                                                BoardEntity.playSound(this, localDataAlt, 0.0);
                                                shouldJumpStep71 = true;
                                            }
                                            if (shouldJumpStep71) {
                                                shouldJumpStep72 = true;
                                            }
                                        }
                                        if (shouldJumpStep72) {
                                            shouldJumpStep73 = true;
                                        }
                                        if (!shouldJumpStep73) {
                                            if (shouldJumpStep30) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (workItemAlt == 0) {
                                                    shouldJumpStep28 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep73) {
                                        shouldJumpStep74 = true;
                                    }
                                    if (!shouldJumpStep74) {
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                    }
                                }
                                enterBranchStep75 = Boolean(shouldJumpStep74);
                                if (enterBranchStep75 || (enterBranchStep66 || (!shouldJumpStep46))) {
                                    enterBranchStep76 = Boolean(enterBranchStep75);
                                    if (!enterBranchStep76) {
                                        enterBranchStep67 = Boolean(enterBranchStep66);
                                    }
                                    if (enterBranchStep76 || (enterBranchStep67 || (enterBranchStep42 || (!shouldJumpStep28)))) {
                                        enterBranchStep77 = Boolean(enterBranchStep76);
                                        if (!enterBranchStep77) {
                                            enterBranchStep68 = Boolean(enterBranchStep67);
                                            if (!enterBranchStep68) {
                                                skipSectionStep43 = Boolean(enterBranchStep42);
                                                if (!skipSectionStep43) {
                                                    this.ateSomethingLastFrame = 1;
                                                }
                                                if (!skipSectionStep43) {
                                                    this.processHamsterBallLogicFifth(workItemAlt, localDataFifth);
                                                }
                                                if (!skipSectionStep43) {
                                                    this.firstTargetCrushed = 1;
                                                }
                                                if (!skipSectionStep43) {
                                                    isMatchAux = WeakRef.isValid(workItemAlt + 8);
                                                }
                                            }
                                        }
                                        if (enterBranchStep77 || (enterBranchStep68 || (!skipSectionStep43))) {
                                            enterBranchStep78 = Boolean(enterBranchStep77);
                                            if (!enterBranchStep78) {
                                                enterBranchStep69 = Boolean(enterBranchStep68);
                                            }
                                            if (enterBranchStep78 || (enterBranchStep69 || ((isMatchAux & 1) == 0))) {
                                                if (!enterBranchStep78) {
                                                    enterBranchStep70 = Boolean(enterBranchStep69);
                                                    if (!enterBranchStep70) {
                                                        localDataAlt = 0;
                                                    }
                                                    if (!enterBranchStep70) {
                                                        localDataAux = 0;
                                                    }
                                                    if (!enterBranchStep70) {
                                                        localDataExtra = 0;
                                                    }
                                                    if (!enterBranchStep70) {
                                                        BoardEntity.playSound(this, localDataAlt, 0.0);
                                                    }
                                                }
                                                if (enterBranchStep70 || ((localDataAlt & 1) != 0)) {
                                                    if (!enterBranchStep70) {
                                                        result = localDataExtra;
                                                    }
                                                    enterBranchStep62 = false;
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                        skipSectionStep43 = false;
                                        enterBranchStep39 = false;
                                        enterBranchStep38 = false;
                                        if (entityWeakRef != 0) {
                                            workItem = localDataTenth;
                                            if (workItem != entityWeakRef) {
                                                workItemNext = workItem;
                                                do {
                                                    workItemNext = workItemNext - 24;
                                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemNext;
                                                } while (entityWeakRef != workItem);
                                                result = localDataNinth;
                                            } else {
                                                result = entityWeakRef;
                                            }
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
                                        result = localDataSixth;
                                        if (result != 0) {
                                            Memory.release(result);
                                        }
                                        result = 1;
                                    }
                                }
                            }
                            if (shouldJumpStep46) {
                                shouldJumpStep47 = true;
                            }
                            if (!shouldJumpStep47) {
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep47) {
                        shouldJumpStep48 = true;
                        break;
                    }
                    if (!shouldJumpStep29) {
                        return result;
                    }
                    if (workItem == 0) {
                        enterBranchStep38 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep48) {
                    shouldJumpStep49 = true;
                    break;
                }
                Memory.writeUint16(this.firstTargetCrushed, 257);
                Engine.invokeInitEmptyHelperVariant12(localDataAlt, (workItem + 136));
                shouldJumpThird = false;
                shouldJumpSeventh = false;
                shouldJumpStep11 = false;
                shouldJumpStep15 = false;
                enterBranchStep16 = false;
                enterBranchStep19 = false;
                shouldJumpStep37 = false;
                shouldJumpStep61 = false;
                while (true) {
                    shouldJumpStep36 = false;
                    shouldJumpStep60 = false;
                    while (enterBranchStep19 || true) {
                        enterBranchStep20 = Boolean(enterBranchStep19);
                        enterBranchStep26 = false;
                        shouldJumpStep35 = false;
                        shouldJumpStep59 = false;
                        while (true) {
                            if (enterBranchStep26 || (enterBranchStep20 || (enterBranchStep16 || (workItemNext != workItemAux)))) {
                                enterBranchStep27 = Boolean(enterBranchStep26);
                                if (!enterBranchStep27) {
                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                    if (!enterBranchStep21) {
                                        enterBranchStep17 = Boolean(enterBranchStep16);
                                        if (!enterBranchStep17) {
                                            workItemExtra = "Zomb_Premium_Hamsterball_Squish";
                                            workItemFifth = 0;
                                            shouldJumpSecond = false;
                                            shouldJumpSixth = false;
                                            shouldJumpStep10 = false;
                                            shouldJumpStep14 = false;
                                        }
                                    }
                                }
                                do {
                                    if (!enterBranchStep27) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                        if (!enterBranchStep22) {
                                            skipSectionStep18 = Boolean(enterBranchStep17);
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                this.getZombieHamsterBallProps();
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                workItemAlt = queryResultFifth;
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                resolvedEntity = WeakRef.resolve(workItemNext);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                queryResultSixth = ZombieHamsterBall.processPushGriditemLogicFourth((resolvedEntity + 568), workItemAlt);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                shouldJumpStep9 = false;
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                shouldJumpStep13 = false;
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                if ((queryResultSixth & 1) != 0) {
                                                    queryResultNext = ObjectIdManager.getInstance();
                                                    ObjectIdManager.lookupHandle(queryResultNext, workItemNext, entityWeakRefNext);
                                                    isMatchExtra = WeakRef.isNull(entityWeakRefNext);
                                                    resolvedEntity = queryResultNext;
                                                    if ((isMatchExtra & 1) != 0) {
                                                        shouldJumpStep13 = true;
                                                    }
                                                    if (!shouldJumpStep13) {
                                                        queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                                                        queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                                                        result = queryResultSeventh;
                                                        if (result == 0) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                        if (!shouldJumpStep13) {
                                                            queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                            resolvedEntity = queryResultEighth;
                                                            shouldJumpStep9 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                    break;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                    break;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                WeakRef.initEmpty(entityWeakRefAlt);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                WeakRef.copyAssign(entityWeakRefAlt, workItemNext);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                this.playGulpSound(entityWeakRefAlt, localDataFifth, 0);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                WeakRef.clear(entityWeakRefAlt);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                isMatchFifth = WeakRef.isValid(workItemNext);
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                shouldJumpFirst = false;
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                shouldJumpFifth = false;
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                if ((isMatchFifth & 1) != 0) {
                                                    queryResultAux = ObjectIdManager.getInstance();
                                                    ObjectIdManager.lookupHandle(queryResultAux, workItemNext, entityWeakRefNext);
                                                    isMatchSixth = WeakRef.isNull(entityWeakRefNext);
                                                    resolvedEntity = queryResultAux;
                                                    if ((isMatchSixth & 1) != 0) {
                                                        shouldJumpFifth = true;
                                                    }
                                                    if (!shouldJumpFifth) {
                                                        queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                                                        queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                                                        result = queryResultNinth;
                                                        if (result == 0) {
                                                            shouldJumpFifth = true;
                                                        }
                                                        if (!shouldJumpFifth) {
                                                            queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                            resolvedEntity = queryResultTenth;
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                if (shouldJumpFifth) {
                                                    shouldJumpSixth = true;
                                                    break;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep22) {
                                            if (!skipSectionStep18) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    enterBranchStep26 = false;
                                    if (enterBranchStep22 || (!skipSectionStep18)) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23 && ((((workItemFifth) | (~1)) & 1) != 0)) {
                                        } else {
                                            enterBranchStep19 = false;
                                            entityWeakRefNext = 0;
                                            localDataNext = 0;
                                            allocatedBuffer = Memory.allocate(32);
                                            localDataNext = allocatedBuffer;
                                            Memory.writeBlock128(allocatedBuffer + 15, Memory.readBlock128(workItemExtra + 15));
                                            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemExtra));
                                            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(localData));
                                            Memory.writeUint8(allocatedBuffer, 31, 0);
                                            BoardEntity.playSound(this, entityWeakRefNext, 0.0);
                                            workItemFifth = 1;
                                        }
                                    }
                                    skipSectionStep18 = false;
                                    enterBranchStep16 = false;
                                    workItemNext = workItemNext + 8;
                                } while (workItemAux != workItemNext);
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                                if (!shouldJumpStep15) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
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
                            shouldJumpStep34 = false;
                            shouldJumpStep58 = false;
                            if (!shouldJumpStep15) {
                                skipSectionStep12 = Boolean(shouldJumpStep11);
                                if (!skipSectionStep12) {
                                    skipSectionEighth = Boolean(shouldJumpSeventh);
                                }
                                if (!skipSectionStep12) {
                                    if (!skipSectionEighth) {
                                        skipSectionFourth = Boolean(shouldJumpThird);
                                    }
                                }
                                shouldJumpStep33 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep32 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep31 = false;
                                        if (!skipSectionFourth) {
                                            if (workItemNext == 0) {
                                                shouldJumpStep31 = true;
                                            }
                                        }
                                        if (shouldJumpStep31) {
                                            shouldJumpStep32 = true;
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                    }
                                }
                                if (shouldJumpStep33) {
                                    shouldJumpStep34 = true;
                                }
                                shouldJumpStep57 = false;
                                if (!shouldJumpStep34) {
                                    shouldJumpStep53 = false;
                                    if (!skipSectionStep12) {
                                        shouldJumpStep52 = false;
                                        if (!skipSectionEighth) {
                                            shouldJumpStep51 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep50 = false;
                                                if (this != workItemNext) {
                                                    do {
                                                        WeakRef.clear(entityWeakRef - 8);
                                                        entityWeakRef = entityWeakRef - 8;
                                                    } while (workItemNext != entityWeakRef);
                                                    result = localDataAlt;
                                                    shouldJumpStep50 = true;
                                                }
                                                if (shouldJumpStep50) {
                                                    shouldJumpStep51 = true;
                                                }
                                            }
                                            if (shouldJumpStep51) {
                                                shouldJumpStep52 = true;
                                            }
                                        }
                                        if (shouldJumpStep52) {
                                            shouldJumpStep53 = true;
                                        }
                                    }
                                    if (shouldJumpStep53) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionEighth) {
                                                if (!skipSectionFourth) {
                                                    result = workItemNext;
                                                }
                                            }
                                        }
                                        shouldJumpStep56 = false;
                                        if (!skipSectionStep12) {
                                            shouldJumpStep55 = false;
                                            if (!skipSectionEighth) {
                                                shouldJumpStep54 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep54 = true;
                                                }
                                                if (shouldJumpStep54) {
                                                    shouldJumpStep55 = true;
                                                }
                                            }
                                            if (shouldJumpStep55) {
                                                shouldJumpStep56 = true;
                                            }
                                        }
                                        if (shouldJumpStep56) {
                                            shouldJumpStep57 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep58 = true;
                                }
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                                break;
                            }
                            if (shouldJumpStep34) {
                                shouldJumpStep35 = true;
                                break;
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        resolvedEntity = 0;
                                    }
                                }
                            }
                            skipSectionStep12 = false;
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    WeakRef.clear(entityWeakRefNext);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    Zombie.resetToIdleAction(this, resolvedEntity);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    resolvedEntity = WeakRef.resolve(workItemNext);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    Engine.invokeIsValidHelperVariant4(resolvedEntity, this);
                                }
                            }
                            shouldJumpStep25 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep24 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep24 = true;
                                }
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                            }
                            if (shouldJumpStep25) {
                                enterBranchStep26 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep59) {
                            shouldJumpStep60 = true;
                            break;
                        }
                        if (shouldJumpStep35) {
                            shouldJumpStep36 = true;
                            break;
                        }
                        skipSectionEighth = false;
                        if (!skipSectionFourth) {
                            resolvedEntity = 0;
                        }
                        skipSectionFourth = false;
                        WeakRef.clear(entityWeakRefNext);
                        if ((((workItemFifth) | (~(Memory.readFloat32(resolvedEntity, 164) <= 0.0))) & 1) != 0) {
                            enterBranchStep16 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                        break;
                    }
                    if (shouldJumpStep36) {
                        shouldJumpStep37 = true;
                        break;
                    }
                    enterBranchStep19 = true; continue;
                    break;
                }
                if (shouldJumpStep61) {
                    enterBranchStep62 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep37) {
                enterBranchStep39 = true;
                continue;
            }
            break;
        }
    }

    static getZombieLaneChangingSubsystem(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, targetY = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRef);
        targetY = 0;
        localData = 4;
        localDataNext = 0;
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        workItem = target;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        targetY = Math.floor((workItemNext.positionY + -160.0) / 76.0);
        let targetYNext = ObjectIdManager.getInstance((workItemNext.positionY + -160.0) / 76.0);
        ObjectIdManager.lookupHandle(targetYNext, entityWeakRef, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItemNext = targetYNext;
        computedMetric = -160.0;
        computedMetricNext = 76.0;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
            queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                workItemNext = queryResultAux;
                WeakRef.clear(entityWeakRefAlt);
                localData = 4;
                localDataNext = Memory.readInt32(zombie, 1128);
                rtClass = ZombieHamsterBall.getStaticClass((workItemNext.positionY + computedMetric) / computedMetricNext);
                queryResultExtra = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                ZombieHamsterBall.processSliderTileLogicTertiary(queryResultExtra, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultFifth = WeakRef.clear(entityWeakRefNext);
                return queryResultFifth;
            }
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRefAlt);
        localData = 4;
        localDataNext = Memory.readInt32(zombie, 1128);
        rtClass = ZombieHamsterBall.getStaticClass((workItemNext.positionY + computedMetric) / computedMetricNext);
        queryResultExtra = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        ZombieHamsterBall.processSliderTileLogicTertiary(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        queryResultFifth = WeakRef.clear(entityWeakRefNext);
        return queryResultFifth;
    }

    processHamsterBallLogicFourth() {
        let queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        ZombieHamsterBall.processHamsterBallLogicSixth(resolvedEntity);
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        let queryResultNext = ZombieHamsterBall.processHamsterBallLogicSeventh(workItemAlt);
        result = queryResultNext;
        workItem = (resolvedEntity) ^ 1;
        workItemNext = queryResultNext ^ 1;
        if ((workItem & 1) == 0) {
            if (((workItemNext) & 1) == 0) {
                queryResultAlt = Engine.invokeGetGlobalHelperVariant4(0, 1);
                if (queryResultAlt == 0) {
                    this.getZombieLaneChangingSubsystem(1);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                this.getZombieLaneChangingSubsystem(-1);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
        }
        if ((((resolvedEntity) | (workItemNext)) & 1) != 0) {
            if ((((result) | (workItem)) & 1) != 0) {
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
            this.getZombieLaneChangingSubsystem(-1);
            queryResultAux = WeakRef.clear(entityWeakRefNext);
            return queryResultAux;
        }
        this.getZombieLaneChangingSubsystem(1);
        queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    processZombieSpawn() {
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0, entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, targetX = 0;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        typeDirectory = Memory.readInt64(ZombieHamsterBall.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), this.innerZombieType);
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultNext = Board.spawnZombieByType(workItem, entityWeakRef, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRef);
        targetX = this.positionX;
        localData = 0;
        Memory.writeFloat32(computedMetric, this.positionZ);
        computedMetric = Memory.readInt32((this.positionZ > 0.0) ? (targetX + 8) : localData);
        BoardEntity.setPosition3D(queryResultNext, targetX);
        workItem = queryResultNext;
        if ((this.zombieFlags & BitUtils.bitMask(3)) != 0) {
            Engine.invokeExecuteHelperVariant65Helper(workItem, 1);
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processEntityLogicVariant41(zombie, target, context) {
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo, context);
        let computedMetricNext = zombie.getCollisionGroupMask();
        shouldJumpFirst = false;
        if ((computedMetricNext & BitUtils.bitMask(19)) == 0) {
            computedMetric = 1.0;
            if (((target.entityFlags) & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResult = Engine.invokeFromObjectHelperVariant2();
            computedMetric = Memory.readFloat32(queryResult, 140);
            if (((target.entityFlags) & 1) != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant2();
                computedMetric = computedMetric * Memory.readFloat32(queryResultNext, 144);
            }
        }
        Memory.writeFloat32(localData, (computedMetric * Memory.readFloat32(localData)));
        target.takeDamage(damageInfo);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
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
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processHamsterBallLogicFifth(zombie, target, context) {
        let queryResult = 0;
        let result = 0;
        result = zombie;
        if (target != 0) {
            queryResult = target.onBoardWaveConfigured();
            result = queryResult;
            if ((result & 1) != 0) {
                return target.takeDamage(context);
            }
        }
        return result;
    }

    static playGulpSound(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, isMatchNext = 0, computedMetric = 0, entityWeakRef = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = target;
        resolvedEntity = options;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Engine.executeHelperVariant129(resolvedEntityNext);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultFifth = resolvedEntityNext.takeDamage(context);
            result = queryResultFifth;
            if ((resolvedEntity) == 1) {
                isMatchNext = WeakRef.isValid(target);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    result = queryResultSixth;
                    if (Memory.readFloat32(workItem, 164) > 0.0) return result;
                }
                computedMetric = BoardEntity.playSound(zombie, "Play_Gulp", 0.0);
                result = computedMetric;
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombieLaneChangingSubsystem._cachedRtClass) {
            ZombieLaneChangingSubsystem._cachedRtClass = RtClass.create("ZombieLaneChangingSubsystem", GridItemTriggerTile.getStaticClass());
            ZombieLaneChangingSubsystem.registerReflection();
        }
        return ZombieLaneChangingSubsystem._cachedRtClass;
    }

    static processSliderTileLogicTertiary(zombie, target) {
        let computedMetric = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResult = Engine.invokeResolveHelperVariant2(zombie, entityWeakRefNext, Memory.readInt32(target, 12));
        WeakRef.clear(entityWeakRefNext);
        workItemNext = target;
        resolvedEntity = zombie;
        if ((queryResult & 1) != 0) {
            workItemNext = 0;
        } else {
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Zombie.refreshRowAttachment(resolvedEntityNext, 1);
            Memory.writeInt32(target, 36, 0);
            Memory.writeInt32(target, 16, 0);
            Memory.writeInt32(target, 20, (target.positionY));
            resolvedEntityNext = zombie.positionX;
            if (resolvedEntityNext != zombie.positionZ) {
                WeakRef.initEmpty(resolvedEntityNext);
                WeakRef.copyAssign(resolvedEntityNext, target);
                Memory.writeBlock128(resolvedEntityNext + 24, Memory.readBlock128(target + 24));
                Memory.writeBlock128(resolvedEntityNext + 8, Memory.readBlock128(target + 8));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
            } else {
                Engine.invokeInitEmptyHelperVariant17((zombie + 16), target);
            }
            resolvedEntityNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(target);
            computedMetric = resolvedEntity.destroyAndFree(ZombieHamsterBall.staticDescriptorPrimary);
            Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
            workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
            resolvedEntityNext = Memory.readInt64(computedMetric);
            workItemAlt = Memory.readInt64(computedMetric, 8);
            if (resolvedEntityNext != workItemAlt) {
                do {
                    resolvedEntityNext.registerOrSerializeFields(workItemNext);
                    resolvedEntityNext = resolvedEntityNext + 48;
                } while (workItemAlt != resolvedEntityNext);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntity);
            }
            workItemNext = 1;
        }
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processHamsterBallLogicSixth(zombie) {
        let board = 0, queryResult = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        BoardEntity.getGridCoords(zombie, ((zombie.positionY + -160.0) / 76.0), zombie.positionY, 76.0, localData);
        localDataNext = localData;
        if (((Math.floor((zombie.positionY + -160.0) / 76.0)) - 1) <= 4) {
            board = Board.getCurrent();
            queryResult = ZombieHamsterBall.processHamsterBallLogicTertiary(board, localDataNext);
            workItem = queryResult ^ 1;
        } else {
            workItem = 0;
        }
        return (workItem) & 1;
    }

    static processHamsterBallLogicSeventh(zombie) {
        let board = 0, queryResult = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        BoardEntity.getGridCoords(zombie, ((zombie.positionY + -160.0) / 76.0), zombie.positionY, 76.0, localData);
        localDataNext = localData;
        if (((Math.floor((zombie.positionY + -160.0) / 76.0)) + 1) <= 4) {
            board = Board.getCurrent();
            queryResult = ZombieHamsterBall.processHamsterBallLogicTertiary(board, localDataNext);
            workItem = queryResult ^ 1;
        } else {
            workItem = 0;
        }
        return (workItem) & 1;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieHamsterBall.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieHamsterBall.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieHamsterBall.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieHamsterBallProps", workItem, ZombieHamsterBallProps.createInstance);
            ZombieHamsterBall.registerReflectionVariant2();
            result = Memory.readInt64(ZombieHamsterBall.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHamsterBallProps", 688);
        }
    }

    static processOverrideZombieLevel(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (zombie + (target << 3)) + 16;
        if (Memory.readInt64((zombie + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static processGravestoneTimeSpawnerLogicTenth(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant16();
        result = queryResult;
        workItemExtra = context;
        shouldJumpStep12 = false;
        if (result != 0) {
            computedMetric = result.prevPositionX;
            shouldJumpStep11 = false;
            if (computedMetric != 0) {
                workItem = computedMetric - 1;
                workItemNext = (computedMetric - 1) & computedMetric;
                workItemAlt = workItemExtra;
                stepGuard: {
                    if ((workItem & computedMetric) != 0) {
                        computedMetricNext = workItemAlt;
                        if (computedMetric > computedMetricNext) break stepGuard;
                        computedMetricNext = workItemAlt - ((workItemAlt / computedMetric) * computedMetric);
                    } else {
                        computedMetricNext = workItem & workItemAlt;
                    }
                }
                computedMetricAlt = Memory.readInt64((result.gridCol) + (computedMetricNext << 3));
                shouldJumpStep10 = false;
                if (computedMetricAlt != 0) {
                    computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    shouldJumpStep9 = false;
                    if (computedMetricAlt != 0) {
                        do {
                            workItemAux = Memory.readInt64(computedMetricAlt, 8);
                            shouldJumpSecond = false;
                            if (workItemAux == workItemAlt) {
                                if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemExtra)) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    queryResultNext = WeakRef.copyAssign(entityWeakRef, (computedMetricAlt + 24));
                                    queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant10(queryResultNext, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                            }
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                shouldJumpFirst = false;
                            }
                            enterBranchFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep16 = false;
                            while (true) {
                                shouldJumpSeventh = false;
                                shouldJumpStep15 = false;
                                if (enterBranchFourth || (enterBranchThird || (workItemNext != 0))) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    shouldJumpSixth = false;
                                    if (!enterBranchFifth) {
                                        if (enterBranchThird) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (workItemAux < computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSeventh) {
                                        shouldJumpStep13 = false;
                                        if (enterBranchFifth || (!shouldJumpFirst)) {
                                            if (!enterBranchFifth) {
                                                if ((workItemAux - ((workItemAux / computedMetric) * computedMetric)) != computedMetricNext) {
                                                    return 0;
                                                }
                                            }
                                            enterBranchFourth = false;
                                            computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                            if (computedMetricAlt != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                    break;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = workItemAux & workItem;
                                }
                                if (workItemAux == computedMetricNext) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                        } while (shouldJumpStep16);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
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
        }
        return 0;
    }

    static processGravestoneTimeSpawnerLogicVariant11(zombie, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant12(zombie, context);
        let entityWeakRefAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant13(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processGravestoneTimeSpawnerLogicVariant14(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant15(zombie, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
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
