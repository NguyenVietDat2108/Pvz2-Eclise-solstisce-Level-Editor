/**
 * ZombieProspector extends Zombie
 * Hierarchy: ZombieProspector -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieProspector extends Zombie {
    constructor() {
        super();
        this.dynamiteActive = null;
        this.countdownStarted = null;
        this.countdown = null;
        this.deferDamage = null;
        this.deferredDamage = null;
        this.lastParticlePosition = {"x": 0.0, "y": 0.0};
    }

    getRtClass() {
        if (!ZombieProspector._cachedRtClass) {
            ZombieProspector._cachedRtClass = RtClass.create("ZombieProspector", Zombie.getStaticClass());
            ZombieProspector.registerReflection();
        }
        return ZombieProspector._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, animRig = 0, queryResultSeventh = 0, queryResultNinth = 0;
        let queryResultTenth = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        super.update();
        stepGuard: {
            if (this.countdownStarted == 0) {
                queryResult = this.processProspectorLogic();
                if ((queryResult & 1) != 0) {
                    this.countdownStarted = 1;
                    queryResultNext = this.getZombieProspectorProps();
                    this.countdown = Memory.readInt32(queryResultNext, 564);
                    BoardEntity.playSound(this, "Play_Prospector_Sizzle", 0.0);
                }
                if (this.countdownStarted == 0) break stepGuard;
            }
            if (this.dynamiteActive != 0) {
                queryResultAlt = Zombie.isDyingOrDead(this);
                if ((queryResultAlt & 1) == 0) {
                    queryResultAux = Zombie.hasSecondaryEatTarget(this);
                    if ((queryResultAux & 1) == 0) {
                        queryResultExtra = Engine.executeHelperVariant100(this);
                        if ((queryResultExtra & 1) != 0) {
                            queryResultFifth = this.processProspectorLogicFourth();
                            if ((queryResultFifth & 1) == 0) {
                                queryResultSixth = Engine.executeHelperVariant104(this);
                                if ((queryResultSixth & 1) == 0) {
                                    timeMgr = TimeManager.getInstance();
                                    this.countdown = this.countdown - timeMgr.deltaTime;
                                    if ((this.countdown - timeMgr.deltaTime) > 0.0) {
                                        animRig = Zombie.getAnimRig(this);
                                        queryResultSeventh = this.getZombieProspectorProps();
                                        timeMgr = animRig;
                                        computedMetric = 1.0 - (this.countdown / Memory.readFloat32(queryResultSeventh, 564));
                                        if (computedMetric <= 0.5) {
                                            ZombieProspector.updateDynamiteBurntLayer(timeMgr);
                                            break stepGuard;
                                        }
                                        if (computedMetric <= 0.8) {
                                            ZombieProspector.updateDynamiteBurntLayer(timeMgr);
                                            break stepGuard;
                                        }
                                        ZombieProspector.updateDynamiteBurntLayer(timeMgr);
                                        break stepGuard;
                                    }
                                    this.removeCondition("butter");
                                    this.removeCondition("freeze");
                                    this.removeCondition("chill");
                                    this.removeCondition("sapped");
                                    this.enterState("ZS_Prospector_Blastoff");
                                }
                            }
                        }
                    }
                }
            }
        }
        let queryResultEighth = this.processRomanMedusaPetrifyDefLogicTertiary();
        result = queryResultEighth;
        if (result == 1) {
            queryResultNinth = this.processEntityLogic();
            result = queryResultNinth;
            if ((result & 1) == 0) {
                localDataFifth = 0;
                Memory.fill((localDataFifth + 24), 0, 100, localDataFifth);
                this.takeSplashDamage(localDataFifth);
                if (this != 0) {
                    workItem = localDataExtra;
                    if (workItem != this) {
                        timeMgr = workItem;
                        do {
                            timeMgr = timeMgr - 24;
                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = timeMgr;
                        } while (this != workItem);
                        result = localDataAux;
                    } else {
                        result = this;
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
                    queryResultTenth = Memory.release(result);
                    result = queryResultTenth;
                }
            }
        }
        return result;
    }

    onConditionApplied(conditionType) {
        let animRig = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem <= 58) {
            if (((1 << ((workItem) & 63)) & 288230376151711747) != 0) {
                Memory.writeUint8(result, 1096, 0);
                animRig = Zombie.getAnimRig(result);
                return ZombieProspector.updateDynamiteBurntLayer(animRig, 5);
            }
        }
        return result;
    }

    canTransitionToDeath() {
        return 0;
    }

    setupFromProperties() {
        this.deferDamage = 0;
        this.deferredDamage = 0;
        this.dynamiteActive = 1;
        this.countdown = Number.MAX_VALUE;
        let rtClass = ZombieSurrenderSubsystem.getStaticClass(this);
        return Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
    }

    onPopAnimEvent(context) {
        let queryResult = 0, rtClass = 0, queryResultNext = 0, targetX = 0, allocatedBuffer = 0, animRig = 0, animRigNext = 0, queryResultAux = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAux == 7) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "explode", 7);
            result = queryResult;
            if (result == 0) {
                rtClass = Effect_PopAnim.getStaticClass();
                queryResultNext = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                Memory.writeFloat32(localData, (this.positionX + -20.0));
                targetX = this.isTargetableOnBoard((this.positionX + -20.0), -20.0);
                EffectPopAnim.setPosition3D(queryResultNext, computedMetric, (targetX + 1));
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF", entityWeakRef);
                workItemAlt = queryResultAlt;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
                WeakRef.clear(entityWeakRef);
                EffectPopAnim.setCentered(resolvedEntity, 1);
                EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
                animRig = Zombie.getAnimRig(this);
                ZombieProspector.updateDynamiteBurntLayer(animRig, 4);
                animRigNext = Zombie.getAnimRig(this);
                queryResultAux = ZombieProspector.getCachedStringList(animRigNext, 1);
                this.dynamiteActive = 0;
                this.deferredDamage = 0;
                this.deferDamage = 1;
                result = queryResultAux;
            }
        }
        return result;
    }

    updateWaterSubmersion() {
        return Zombie.getAnimRig(this, 0);
    }

    filterBodyDamage(damageInfo, outResult) {
        let result = 0, workItem = 0, damageInfoNext = 0;
        result = this;
        workItem = damageInfo;
        damageInfoNext = outResult;
        if (result.deferDamage != 0) {
            Memory.writeFloat32(result, 1108, (Memory.readFloat32(workItem, 8) + Memory.readFloat32(result, 1108)));
            Memory.writeInt64(damageInfoNext, 0);
            Memory.writeInt32(damageInfoNext, 8, 0);
            return Memory.fill((damageInfoNext + 16), 0, 108, (Memory.readFloat32(workItem, 8) + Memory.readFloat32(result, 1108)), Memory.readFloat32(result, 1108));
        }
        return DamageInfo.initialize(damageInfoNext);
    }

    enterStateProspectorBlastoff() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onBlastoffEnd");
        ZombieProspector.processProspectorLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        Zombie.refreshRowAttachment(this, 1);
        let computedMetric = BoardEntity.playSound(this, "Play_Prospector_TakeOff", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    updateStateProspectorBlastoff() {
        return;
    }

    exitStateProspectorBlastoff() {
        return;
    }

    enterStateProspectorFlying() {
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localDataAlt = 0;
        localData = 6;
        localDataAux = 0;
        localDataSixth = 0;
        localDataExtra = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        localDataFifth = 0;
        PopAnimRig.playClipWithCallback(animRig, localData, 0, localDataExtra);
        let queryResult = this.getZombieProspectorProps();
        let queryResultNext = this.getZombieProspectorProps();
        let gridRow = Board.pixelToRow(this.positionY);
        localData = 1130561536;
        Memory.writeFloat32(localDataNext, ((gridRow * 76) + 222));
        localDataAlt = 0;
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        let queryResultAlt = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefAlt);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 22;
        localDataSixth = 0;
        Memory.writeInt32(localDataExtra, 9, StringUtils.packAscii("End"));
        Memory.writeInt64(localDataExtra, 1, Memory.readInt64("onFlyingEnd"));
        ZombieProspector.processImpLogicEighth(entityWeakRefNext, entityWeakRef, localDataExtra, localDataExtra);
        Engine.invokeInitEmptyHelperVariant5(queryResultAlt, this, localData, entityWeakRefNext, 0, 0, Memory.readFloat32(queryResultNext, 572), Memory.readFloat32(queryResult, 568));
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = WeakRef.clear(entityWeakRefAlt);
        this.lastParticlePositionX = this.positionX;
        this.lastParticlePositionY = this.positionY - this.positionZ;
        return queryResultAux;
    }

    updateStateProspectorFlying() {
        let queryResultAux = 0, queryResultExtra = 0, computedMetricEighth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, skipSectionFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, rtClass = 0, allocatedBuffer = 0;
        let result = 0, targetX = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetY = 0.0, targetXNext = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, targetXAlt = 0.0, targetYNext = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataNext = 0;
        localDataAux = 0;
        localDataNext = 18;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Engine.executeHelperVariant120(localDataFifth, "animation", 0);
        computedMetricSeventh = "animation2";
        let queryResultNext = this.getZombieProspectorProps();
        Engine.executeHelperVariant121(localDataFifth, computedMetricSeventh, 0, (Memory.readFloat32(queryResultNext, 568) * 0.5), 0.5);
        computedMetricSeventh = "animation3";
        let queryResultAlt = Engine.executeHelperVariant120(localDataFifth, computedMetricSeventh, 0);
        result = queryResultAlt;
        let targetXAux = ((this.positionX - this.lastParticlePositionX) * (this.positionX - this.lastParticlePositionX)) + (((this.positionY - this.positionZ) - this.lastParticlePositionY) * ((this.positionY - this.positionZ) - this.lastParticlePositionY));
        computedMetricFifth = Math.sqrt(targetXAux);
        computedMetricNext = Math.sqrt(targetXAux);
        computedMetricAlt = targetXAux;
        targetXAlt = this.positionX - this.lastParticlePositionX;
        targetYNext = (this.positionY - this.positionZ) - this.lastParticlePositionY;
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchSixth || (enterBranchThird || (!StreamRuntime.flushOverflow(computedMetricFifth, computedMetricFifth))))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            enterBranchSeventh = Boolean(enterBranchSixth);
                            if (!enterBranchSeventh) {
                                enterBranchFourth = Boolean(enterBranchThird);
                                if (!enterBranchFourth) {
                                    if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep12 || (enterBranchSeventh || (enterBranchFourth || (!shouldJumpFirst)))) {
                            if (!enterBranchStep12) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (!enterBranchEighth) {
                                    skipSectionFifth = Boolean(enterBranchFourth);
                                }
                            }
                            enterBranchStep11 = false;
                            if (!enterBranchEighth) {
                                if (!skipSectionFifth) {
                                }
                            }
                            if (enterBranchEighth || (!skipSectionFifth)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                if (enterBranchStep9 || (computedMetricNext != 0.0)) {
                                    enterBranchSixth = false;
                                    targetXAlt = targetXAlt / computedMetricNext;
                                    targetYNext = targetYNext / computedMetricNext;
                                }
                            }
                            skipSectionFifth = false;
                            enterBranchThird = false;
                            targetY = this.positionY - this.positionZ;
                            targetXNext = this.positionX;
                            enterBranchSecond = false;
                            while (true) {
                                if (enterBranchSecond || (computedMetric < 0.0)) {
                                    if (!enterBranchSecond) {
                                        targetX = BitUtils.bitCast(targetXNext);
                                    }
                                    enterBranchSecond = false;
                                    this.lastParticlePositionX = targetX;
                                    this.lastParticlePositionY = targetY;
                                    if (this == 0) return result;
                                    targetX = localDataSixth;
                                    if (targetX == this) {
                                        result = this;
                                        queryResult = Memory.release(result);
                                        return queryResult;
                                    }
                                    resolvedEntity = targetX;
                                    do {
                                        resolvedEntity = resolvedEntity - 32;
                                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(targetX - 16));
                                        }
                                        targetX = resolvedEntity;
                                    } while (this != targetX);
                                    result = localDataFifth;
                                    queryResult = Memory.release(result);
                                    return queryResult;
                                }
                                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                                workItemNext = engine.app;
                                workItemAlt = "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC";
                                computedMetricNext = -10.0;
                                computedMetricAlt = 10.0;
                                computedMetricAux = targetXNext + 0.0;
                                computedMetricExtra = targetY + -30.0;
                                do {
                                    queryResultAux = Engine.invokeGetGlobalHelperVariant3(elapsedDuration, computedMetricSixth);
                                    rtClass = Effect_PopAnim.getStaticClass();
                                    queryResultExtra = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), rtClass);
                                    Memory.writeFloat32(localDataNext, ((computedMetricAux + (targetXAlt * computedMetric)) - (targetYNext * queryResultAux)));
                                    Memory.writeFloat32(localDataAlt, ((computedMetricExtra + (targetYNext * computedMetric)) + (targetXAlt * queryResultAux)));
                                    localDataAux = 0;
                                    computedMetricEighth = this.isTargetableOnBoard(((computedMetricAux + (targetXAlt * computedMetric)) - (targetYNext * queryResultAux)), ((computedMetricExtra + (targetYNext * computedMetric)) + (targetXAlt * queryResultAux)), (targetYNext * queryResultAux), (targetXAlt * queryResultAux));
                                    EffectPopAnim.setPosition3D(queryResultExtra, localDataNext, (computedMetricEighth - 1));
                                    localDataNext = 0;
                                    localDataAux = 0;
                                    localDataExtra = 0;
                                    allocatedBuffer = Memory.allocate(48);
                                    localDataExtra = allocatedBuffer;
                                    Memory.writeBlock128(allocatedBuffer + 27, Memory.readBlock128(workItemAlt + 27));
                                    Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemAlt));
                                    Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(workItemAlt + 16));
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                                    Memory.writeUint8(allocatedBuffer, 43, 0);
                                    Engine.invokeIsValidHelperVariant2(localDataNext, entityWeakRef);
                                    workItem = queryResultFifth;
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                    EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
                                    WeakRef.clear(entityWeakRef);
                                    EffectPopAnim.setCentered(resolvedEntity, 1);
                                    queryResultSixth = Engine.executeHelperVariant123(resolvedEntity, localDataFifth);
                                    result = queryResultSixth;
                                    computedMetric = computedMetric + computedMetricNext;
                                } while (computedMetric >= 0.0);
                                targetX = this.positionX;
                                targetY = this.positionY - this.positionZ;
                                enterBranchSecond = true; continue;
                                break;
                            }
                        }
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        queryResultSeventh = Math.sqrt(computedMetricSixth);
                        result = queryResultSeventh;
                        computedMetricFifth = queryResultSeventh;
                        if (!StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultEighth = Math.sqrt(computedMetricSixth);
                result = queryResultEighth;
                elapsedDuration = queryResultEighth;
                if (result != 0.0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    exitStateProspectorFlying() {
        return;
    }

    enterStateProspectorLanding() {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Zombie.getAnimRig(this, 1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onLandingEnd");
        ZombieProspector.processProspectorLogicTertiary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Memory.writeFloat32(localData, (this.positionX + -5.0));
        Memory.writeFloat32(localDataNext, (this.positionY + -10.0));
        Memory.writeFloat32(localDataAlt, (this.positionZ + 0.0));
        let targetX = this.isTargetableOnBoard(simd_pack_f32x2((this.positionX + -5.0), (this.positionY + -10.0)), (this.positionZ + 0.0), -524288.3762207031 , 0.0);
        EffectPopAnim.setPosition3D(queryResult, localData, (targetX + 1));
        let allocatedBuffer = Memory.allocate(48);
        localDataAux = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2(localData, entityWeakRefAux);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefAux);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        computedMetric = "animation2";
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        this.deferDamage = 0;
        Zombie.refreshRowAttachment(this, 0);
        computedMetric = "Play_Prospector_Land";
        let computedMetricNext = BoardEntity.playSound(this, computedMetric, 0.0);
        return computedMetricNext;
    }

    updateStateProspectorLanding() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = this;
        computedMetric = this.deferredDamage;
        if (result.deferredDamage != 0.0) {
            localDataSixth = 0;
            Memory.fill((localDataSixth + 16), 0, 108, localDataSixth);
            Memory.writeFloat32(localData, computedMetric);
            this.takeDamage(localDataSixth);
            this.deferredDamage = 0;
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
        }
        return result;
    }

    exitStateProspectorLanding() {
        return;
    }

    enterStateProspectorStunned() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getZombieProspectorProps();
        this.countdown = Memory.readInt32(queryResult, 576);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateProspectorStunned() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.countdown = this.countdown - timeMgr.deltaTime;
        if ((this.countdown - timeMgr.deltaTime) > 0.0) {
            return result;
        }
        return this.enterState("ZS_Walk");
    }

    exitStateProspectorStunned() {
        return;
    }

    static processProspectorLogic(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(zombie);
        zombie.getCollisionRect(localDataAlt);
        workItem = localDataAlt;
        workItemNext = Memory.readInt32(board, 1092);
        workItemAlt = Memory.readInt32(board, 1100);
        workItemAux = Memory.readInt32(board, 1088);
        workItemExtra = Memory.readInt32(board, 1096);
        if ((localData + workItem) > workItemAux) {
            result = 0;
            if ((workItem) >= ((workItemExtra) + (workItemAux))) return result;
            workItem = localDataAux;
            if ((localDataNext + workItem) <= (workItemNext)) return result;
            return (workItem) < ((workItemAlt) + (workItemNext));
        }
        return 0;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSurrenderSubsystem", 16);
        }
    }

    static processImpLogicFourth(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(zombie + 44, Memory.readBlock128(target + 44));
        Memory.writeBlock128(zombie + 32, Memory.readBlock128(target + 32));
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        WeakRef.initEmpty(zombie + 64);
        WeakRef.copyAssign((zombie + 64), (target + 64));
        let queryResult = WeakRef.copy((zombie + 72), (target + 72));
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64((zombie + 80) + 8, 0);
        Memory.writeInt64((zombie + 80) + 16, 0);
        result = queryResult;
        workItem = target + 80;
        workItemNext = zombie + 80;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = target.renderScale;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = target.facingDirection;
                stepGuardSecond: {
                    if (workItemAlt < 23) {
                        Memory.writeUint8(workItemNext, (workItemAlt << 1));
                        workItemNext = workItemNext + 1;
                        if (workItemAlt != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
                        Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
                        Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
                        Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
                        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
                        Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
                        Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
                        return Memory.readBlock128(target + 112);
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(zombie, 88, workItemAlt);
                    Memory.writeInt64(zombie, 96, allocatedBuffer);
                    Memory.writeInt64(zombie, 80, (((workItemAlt + 16) & 18446744073709551600) | 1));
                    workItemNext = allocatedBuffer;
                }
                queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
            Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
            return Memory.readBlock128(target + 112);
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processImpLogicFifth(zombie, target) {
        let allocatedBuffer = 0, computedMetricExtra = 0, workItemFifth = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, computedMetricAux = 0, entityWeakRef = 0, workItemExtra = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 14933078535860113213;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213;
        workItemAlt = target;
        workItemAux = 109802048057794950;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (54901024028897474)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 168);
                workItemNext = allocatedBuffer;
            }
            computedMetricExtra = ZombieProspector.processImpLogicFourth((workItemNext + (computedMetricAlt * 168)), target);
            result = computedMetricExtra;
            workItemFifth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 168);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (workItemFifth * 168)) + 168;
            entityWeakRef = Memory.readInt64(zombie);
            workItemExtra = 168;
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = ZombieProspector.processImpLogicFourth((computedMetricAlt - 168), (workItemAlt - 168));
                    result = queryResult;
                    computedMetricAlt = computedMetricAlt - 168;
                    workItemAlt = workItemAlt - 168;
                } while (entityWeakRef != workItemAlt);
                workItemAlt = Memory.readInt64(zombie);
                entityWeakRef = Memory.readInt64(zombie, 8);
            } else {
                workItemAlt = entityWeakRef;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRef != workItemAlt) {
                do {
                    workItemNext = entityWeakRef - 168;
                    if (((Memory.readUint8(entityWeakRef - 88)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 72));
                    }
                    WeakRef.clear(entityWeakRef - 96);
                    queryResultNext = WeakRef.clear(entityWeakRef - 104);
                    result = queryResultNext;
                    entityWeakRef = workItemNext;
                } while (workItemAlt != entityWeakRef);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processImpLogicSeventh(zombie) {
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

    static processImpLogicEighth(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate1_Zombie.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = ZombieProspector.processImpLogicSeventh(zombie);
        return queryResult;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieProspector", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieProspector.getStaticClass(), [
            { stateId: 16, name: "ZS_Prospector_Blastoff", onEnter: "enterStateProspectorBlastoff", onUpdate: "updateStateProspectorBlastoff", onExit: "exitStateProspectorBlastoff" },
            { stateId: 17, name: "ZS_Prospector_Flying", onEnter: "enterStateProspectorFlying", onUpdate: "updateStateProspectorFlying", onExit: "exitStateProspectorFlying" },
            { stateId: 18, name: "ZS_Prospector_Landing", onEnter: "enterStateProspectorLanding", onUpdate: "updateStateProspectorLanding", onExit: "exitStateProspectorLanding" },
            { stateId: 19, name: "ZS_Prospector_Stunned", onEnter: "enterStateProspectorStunned", onUpdate: "updateStateProspectorStunned", onExit: "exitStateProspectorStunned" },
        ]);
    }

    getZombieProspectorProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieProspector.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processProspectorLogicSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processProspectorLogicTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static getCachedStringList(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultAlt = 0, queryResultAux = 0, workItemSeventh = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        workItem = target;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombieProspector.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            shouldJumpSixth = false;
                            if (!enterBranchFifth) {
                                if (enterBranchSecond) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSeventh)) {
                            enterBranchStep11 = false;
                            if (!enterBranchFifth) {
                                if (((Memory.atomicLoad(ZombieProspector.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                workItemNext = Memory.readInt64(ZombieProspector.staticDescriptorTertiary);
                                workItemAux = ZombieProspector.staticDescriptorTertiary;
                                if (Memory.readInt64(workItemAux, 8) != workItemNext) {
                                    workItemAlt = (workItem) & 1;
                                    workItemExtra = 0;
                                    workItemFifth = 0;
                                    workItemSixth = 12297829382473034411;
                                    do {
                                        queryResult = PopAnimRig.setLayerVisible(zombie, (workItemNext + workItemExtra), (workItemAlt));
                                        result = queryResult;
                                        workItemNext = Memory.readInt64(workItemAux);
                                        workItemExtra = workItemExtra + 24;
                                        workItemFifth = workItemFifth + 1;
                                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSixth) > workItemFifth);
                                }
                                return result;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        localDataAux = workItem;
                        queryResultNext = NativeRuntime.StaticInitGuard.acquire(ZombieProspector.staticDescriptorPrimary);
                        result = queryResultNext;
                        workItem = localDataAux;
                        if (result == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth, 0);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 8, 0);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 16, 0);
                            allocatedBuffer = Memory.allocate(48);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 16, allocatedBuffer);
                            Memory.writeUint16("damage_zombie_pros_arm_outer_upper" + 32, 29285);
                            Memory.writeBlock128(ZombieProspector.staticDescriptorFourth, Memory.readBlock128("1"));
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 24), 0);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 24) + 8, 0);
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 24) + 16, 0);
                            localDataAlt = ZombieProspector.staticDescriptorFourth + 24;
                            allocatedBufferNext = Memory.allocate(32);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 40, allocatedBufferNext);
                            Memory.writeBlock128(ZombieProspector.staticDescriptorFourth + 24, Memory.readBlock128("!"));
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 48), 0);
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 48) + 8, 0);
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 48) + 16, 0);
                            localDataAlt = ZombieProspector.staticDescriptorFourth + 48;
                            allocatedBufferAlt = Memory.allocate(48);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 64, allocatedBufferAlt);
                            Memory.writeBlock128(ZombieProspector.staticDescriptorFourth + 48, Memory.readBlock128(localDataNext));
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 72), 0);
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 72) + 8, 0);
                            Memory.writeInt64((ZombieProspector.staticDescriptorFourth + 72) + 16, 0);
                            localDataAlt = ZombieProspector.staticDescriptorFourth + 72;
                            allocatedBufferAux = Memory.allocate(32);
                            Memory.writeBlock128(ZombieProspector.staticDescriptorFourth + 72, Memory.readBlock128(localData));
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 88, allocatedBufferAux);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 96, 0);
                            Memory.writeUint8(ZombieProspector.staticDescriptorFourth + 96, 38);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 104, 0);
                            Memory.writeInt64(ZombieProspector.staticDescriptorFourth + 112, 0);
                            Memory.writeInt32(ZombieProspector.staticDescriptorFourth + 113, StringUtils.packAscii("ist"));
                            Memory.writeBlock128(ZombieProspector.staticDescriptorFourth + 97, Memory.readBlock128("damage_zombie_waist"));
                            NativeRuntime.StaticInitGuard.registerAtExit(ZombieProspector.staticDescriptorFifth, 0, ZombieProspector.staticDescriptorEntry6);
                            queryResultAlt = NativeRuntime.StaticInitGuard.release(ZombieProspector.staticDescriptorPrimary);
                            result = queryResultAlt;
                            workItem = localDataAux;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieProspector.staticDescriptorSecondary);
                result = queryResultAux;
                workItemSeventh = workItem;
                workItem = workItem;
                workItemAlt = workItemSeventh;
                if (result == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Engine.executeHelperVariant18(ZombieProspector.staticDescriptorTertiary, ZombieProspector.staticDescriptorFourth, (ZombieProspector.staticDescriptorFourth + 120));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieProspector.staticDescriptorEntry7, ZombieProspector.staticDescriptorTertiary, ZombieProspector.staticDescriptorEntry6);
            queryResultExtra = NativeRuntime.StaticInitGuard.release(ZombieProspector.staticDescriptorSecondary);
            result = queryResultExtra;
            workItem = workItemAlt;
            enterBranchThird = true; continue;
            break;
        }
    }

    static updateDynamiteBurntLayer(zombie, target) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        workItem = target;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    stepGuardFourth: {
                        if ((Memory.readInt32(result, 664)) != workItem) {
                            Memory.writeInt32(zombie, 664, (workItem));
                            workItemNext = (workItem) - 1;
                            if (workItemNext <= 4) {
                                computedMetric = Memory.readInt32(ZombieProspector.staticDescriptorPrimary + (workItemNext << 2)) + ZombieProspector.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) break stepGuardSecond;
                                    if (computedMetric == 3) break stepGuardThird;
                                    if (computedMetric == 4) break stepGuardFourth;
                                    return result;
                                }
                                PopAnimRig.setLayerVisible(zombie, "dynamite_burnt", 0);
                                computedMetricNext = "_dynamite_extinguished";
                                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                                computedMetricNext = "_dynamite_burning_01";
                                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
                                computedMetricNext = "_dynamite_burning_02";
                                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                                computedMetricNext = "_dynamite_burning_03";
                                queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                                result = queryResult;
                            }
                        }
                        return result;
                    }
                    computedMetricNext = "dynamite_burnt";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    computedMetricNext = "_dynamite_extinguished";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
                    computedMetricNext = "_dynamite_burning_01";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    computedMetricNext = "_dynamite_burning_02";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    computedMetricNext = "_dynamite_burning_03";
                    queryResultNext = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    return queryResultNext;
                }
                computedMetricNext = "dynamite_burnt";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_extinguished";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_burning_01";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_burning_02";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_burning_03";
                queryResultAlt = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
                return queryResultAlt;
            }
            computedMetricNext = "dynamite_burnt";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            computedMetricNext = "_dynamite_extinguished";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            computedMetricNext = "_dynamite_burning_01";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            computedMetricNext = "_dynamite_burning_02";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
            computedMetricNext = "_dynamite_burning_03";
            queryResultAux = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            return queryResultAux;
        }
        computedMetricNext = "dynamite_burnt";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
        computedMetricNext = "_dynamite_extinguished";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        computedMetricNext = "_dynamite_burning_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        computedMetricNext = "_dynamite_burning_02";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        computedMetricNext = "_dynamite_burning_03";
        let queryResultExtra = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        return queryResultExtra;
    }

    static processRomanMedusaPetrifyDefLogicTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
    }

    static processProspectorLogicFourth(zombie) {
        return (Memory.readUint8(zombie, 368)) >> 7;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieProspector.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieProspector.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieProspector.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProspectorProps", workItem, ZombieProspectorProps.createInstance);
            ZombieProspector.registerReflectionVariant3();
            result = Memory.readInt64(ZombieProspector.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieProspectorProps", 584);
        }
    }

}
