/**
 * ZombieBeachSurfer extends Zombie
 * Hierarchy: ZombieBeachSurfer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachSurfer extends Zombie {
    constructor() {
        super();
        this.eatTarget = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieBeachSurfer._cachedRtClass) {
            ZombieBeachSurfer._cachedRtClass = RtClass.create("ZombieBeachSurfer", Zombie.getStaticClass());
            ZombieBeachSurfer.registerReflection();
        }
        return ZombieBeachSurfer._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieBeachSurfer.ClassDescriptor;
        this.secondaryInterface = ZombieBeachSurfer.ClassDescriptor + 1736;
        WeakRef.clear(this.eatTarget);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieBeachSurfer.ClassDescriptor;
        this.secondaryInterface = ZombieBeachSurfer.ClassDescriptor + 1736;
        WeakRef.clear(this.eatTarget);
        super.destroy();
        return Memory.release(this);
    }

    getGroundBaselineY() {
        let queryResultNext = 0;
        let workItem = 0;
        let queryResult = super.getGroundBaselineY();
        if ((queryResult & 1) != 0) {
            queryResultNext = this.isInState("ZS_Surfer_Surfing");
            workItem = queryResultNext ^ 1;
        } else {
            workItem = 0;
        }
        return (workItem) & 1;
    }

    getShadowGroundY() {
        let queryResult = this.isInState("ZS_Surfer_Surfing");
        if ((queryResult & 1) != 0) {
            return 0;
        }
        return super.getShadowGroundY();
    }

    onSpawned() {
        let targetX = 0;
        super.onSpawned();
        targetX = this.positionX;
        let queryResult = Engine.invokeInvokeInitEmptyHelperVariant13Helper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
        if ((queryResult & 1) != 0) {
            this.enterState("ZS_Surfer_Surfing");
        }
        let animRig = Zombie.getAnimRig(this);
        let queryResultNext = this.getActiveHelmHealthFraction();
        let queryResultAlt = ZombieBeachSurfer.processBeachSurferLogic(animRig, queryResultNext);
        return queryResultAlt;
    }

    onConditionApplied(conditionType) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        result = this;
        stepGuard: {
            if (conditionType == 3) {
                queryResult = this.hasArmorOfType("Surfboard");
                result = queryResult;
                if ((result & 1) == 0) {
                    if (this.helm != 10) break stepGuard;
                }
                queryResultNext = this.isInState("ZS_Surfer_Surfing");
                result = queryResultNext;
                workItem = queryResultNext ^ 1;
                if (((workItem) & 1) != 0) {
                    queryResultAlt = this.removeCondition("butter");
                    result = queryResultAlt;
                }
            }
            return result;
        }
        workItem = 0;
        if (((workItem) & 1) != 0) {
            queryResultAlt = this.removeCondition("butter");
            result = queryResultAlt;
        }
        return result;
    }

    getAttackRect(outResult) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        super.getAttackRect(outResult);
        let queryResult = this.hasArmorOfType("Surfboard");
        result = queryResult;
        if ((result & 1) != 0) {
            if ((localData & 1) == 0) {
                queryResultNext = this.getZombieBeachSurferProps();
                computedMetric = simd_scvtf(Memory.readFloat32(outResult));
                Memory.writeInt32(outResult, (Memory.readFloat32(queryResultNext, 568) + computedMetric));
                return queryResultNext;
            }
            Memory.release(localDataNext);
            queryResultNext = this.getZombieBeachSurferProps();
            computedMetric = simd_scvtf(Memory.readFloat32(outResult));
            Memory.writeInt32(outResult, (Memory.readFloat32(queryResultNext, 568) + computedMetric));
            return queryResultNext;
        }
        workItem = this.helm;
        if ((workItem) == 10) {
            queryResultNext = this.getZombieBeachSurferProps();
            computedMetric = simd_scvtf(Memory.readFloat32(outResult));
            Memory.writeInt32(outResult, (Memory.readFloat32(queryResultNext, 568) + computedMetric));
            result = queryResultNext;
        }
        return result;
    }

    filterArmorDamage(armorInstance, outResult) {
        let result = 0;
        DamageInfo.initialize(outResult);
        let queryResult = this.isInState("ZS_Surfer_Surfing");
        result = queryResult;
        if ((result & 1) == 0) {
            if (((Memory.readUint8(armorInstance, 18)) & BitUtils.bitMask(6)) != 0) {
                return result;
            }
        }
        Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) | 4));
        return result;
    }

    onArmorBroken() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.isInState("ZS_Surfer_Surfing");
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        let queryResultNext = this.processBeachSurferLogicSixth();
        if (queryResultNext > 0.0) {
            queryResultAlt = this.processBeachSurferLogicEighth("Surfboard");
            queryResultAux = this.playSurfboardClip(1, queryResultAlt);
            result = queryResultAux;
            if ((localData & 1) == 0) return result;
            queryResultExtra = Memory.release(localDataNext);
            return queryResultExtra;
        }
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 680, 0);
        let queryResultFifth = Engine.executeHelperVariant101(this);
        result = queryResultFifth;
        if (result != 1) return result;
        let queryResultSixth = this.enterState("ZS_Walk", 1);
        return queryResultSixth;
    }

    canDropHead() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = this.isInState("ZS_Surfer_Surfing");
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            queryResultNext = this.isInState("ZS_Surfer_SurfingToWalking");
            result = (~queryResultNext) & 1;
        }
        return result;
    }

    updateStateWalk() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let eatTarget = 0, isMatch = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        let queryResult = this.hasArmorOfType("Surfboard");
        shouldJumpFirst = false;
        if ((queryResult & 1) != 0) {
            if ((localDataNext & 1) == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.release(localData);
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItem = this.helm;
        }
        if (enterBranchSecond || ((workItem) == 10)) {
            eatTarget = this.findTargetInAttackRect();
            WeakRef.initEmpty("Surfboard");
            workItem = eatTarget;
            if (workItem != 0) {
                WeakRef.copyAssign(entityWeakRef, (workItem + 8));
            }
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            WeakRef.assign(this.eatTarget, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            isMatch = WeakRef.isValid(this.eatTarget);
            result = isMatch;
            if ((result & 1) == 0) return result;
            queryResultNext = this.enterState("ZS_Surfer_SlamBoard");
            return queryResultNext;
        }
        let queryResultAlt = super.updateStateWalk();
        return queryResultAlt;
    }

    getWalkSpeed() {
        super.getWalkSpeed();
        let animRig = Zombie.getAnimRig(this);
        let queryResult = this.getActiveHelmHealthFraction();
        return ZombieBeachSurfer.processBeachSurferLogic(animRig, queryResult);
    }

    onPopAnimEvent(context) {
        let workItemNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = this.isInState("ZS_Surfer_SlamBoard");
        result = queryResult;
        if ((result & 1) != 0) {
            workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemNext == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                result = queryResultNext;
                if (result == 0) {
                    queryResultAlt = this.processBeachSurferLogicSixth();
                    return this.playSurfboardClip(0, queryResultAlt);
                }
            }
        }
        return result;
    }

    getHelmHitSound(target) {
        let rtClass = 0, isMatch = 0, animRig = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        workItem = Memory.readInt64(target);
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                animRig = Zombie.getAnimRig(this);
                queryResult = this.getActiveHelmHealthFraction();
                queryResultNext = ZombieBeachSurfer.processBeachSurferLogic(animRig, queryResult);
                return queryResultNext;
            }
        }
        if (this.helm == 10) {
            BoardEntity.playSound(this, "Play_SurferZombie_ImpactBoard", 0.0);
            this.boardEntityFlags = this.boardEntityFlags | 2;
        }
        animRig = Zombie.getAnimRig(this);
        queryResult = this.getActiveHelmHealthFraction();
        queryResultNext = ZombieBeachSurfer.processBeachSurferLogic(animRig, queryResult);
        return queryResultNext;
    }

    spawnDroppedHelmParticle(target, context) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        workItem = context;
        if (target == 10) {
            queryResult = this.isInState("ZS_Surfer_Surfing");
            if ((queryResult & 1) == 0) {
                if ((workItem) > 0) {
                    this.playSurfboardClip(1, (workItem));
                } else {
                    Zombie.getAnimRig(this);
                    ZombieBeachSurfer.updateSurfBoard1Damage1Layer();
                    queryResultNext = Engine.executeHelperVariant101(this);
                    if (queryResultNext == 1) {
                        this.enterState("ZS_Walk", 1);
                    }
                }
            }
        }
        return 0;
    }

    applyHelmDamage(damageInfo, outResult) {
        let queryResult = this.isInState("ZS_Surfer_Surfing");
        if ((queryResult & 1) == 0) {
            if (((Memory.readUint8(damageInfo, 18)) & BitUtils.bitMask(6)) != 0) return super.applyHelmDamage(damageInfo, outResult);
        }
        return DamageInfo.initialize(outResult, damageInfo);
    }

    shouldSkipHeadDropState() {
        let queryResult = this.isInState("ZS_Surfer_Surfing");
        if ((queryResult & 1) != 0) {
            return 1;
        }
        return super.shouldSkipHeadDropState();
    }

    enterStateSurfing() {
        let localData = 0;
        let animRig = Zombie.getAnimRig();
        Memory.writeInt32(animRig, 588, 6);
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(animRig, "surf_idle", 0, localData);
        return queryResult;
    }

    updateStateSurfing() {
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResultAux = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0;
        let queryResult = this.configureSpawnedMinion();
        let queryResultNext = Zombie.getTypeRefPtr(this);
        typeDirectory = queryResultNext;
        computedMetricNext = queryResult;
        if ((Memory.readUint8(Memory.readInt64(typeDirectory, 80))) != 0) {
            typeDirectory.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(typeDirectory, 80), 0);
        }
        let computedMetricAlt = this.getZombieBeachSurferProps((computedMetric * typeDirectory.velocityX), 64.0);
        let queryResultAlt = Engine.executeHelperVariant99(this, Memory.readFloat32(computedMetricAlt, 564));
        let computedMetricAux = (((computedMetric * typeDirectory.velocityX) * 64.0) * Memory.readFloat32(computedMetricAlt, 564)) * queryResultAlt;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = computedMetricAux;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(targetX, (this.positionX - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
        Memory.writeFloat32(localData, (this.positionZ + 0.0));
        this.setPosition(targetX, (this.positionX - (computedMetric * typeDirectory.gridCol)), simd_pack_f32x2((this.positionY + 0.0), (this.positionZ + 0.0)), this.positionY, 0.0);
        let eatTarget = this.findTargetInAttackRect();
        typeDirectory = eatTarget;
        if (typeDirectory != 0) {
            rtClass = ZombieBeachSurfer.getStaticClass();
            isMatch = typeDirectory.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResultAux = this.enterState("ZS_Surfer_SurfingToWalking");
                return queryResultAux;
            }
        }
        targetX = this.positionX;
        localData = this.positionZ;
        let queryResultExtra = Engine.invokeInvokeInitEmptyHelperVariant13Helper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            queryResultAux = this.enterState("ZS_Surfer_SurfingToWalking");
            result = queryResultAux;
        }
        return result;
    }

    exitStateSurfing() {
        return;
    }

    enterStateSlamBoard() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSlamAnimCompleted");
        ZombieBeachSurfer.processBeachSurferLogicTertiary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateSlamBoard() {
        return;
    }

    exitStateSlamBoard() {
        return;
    }

    enterStateSurfingToWalking() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSurfToWalkAnimCompleted");
        ZombieBeachSurfer.processSurfTransition(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateSurfingToWalking() {
        return;
    }

    exitStateSurfingToWalking() {
        return;
    }

    static processBombegranateSeedsLogic(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemLilyPad.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflection() {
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

    static updateSurfBoard1Damage1Layer(zombie) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.copy(localDataAlt, EngineGlobals.staticSlot6, 104);
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        workItem = "surf_board1_damage1";
        workItemNext = 19;
        workItemAux = localDataAlt;
        workItemExtra = localDataAux | 1;
        workItemFifth = 8;
        do {
            shouldJumpFirst = false;
            if (workItemNext < 23) {
                localDataAux = workItemNext << 1;
                workItemAlt = workItemExtra;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataAux = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItem, workItemNext);
            }
            Memory.writeUint8(workItemAlt + workItemNext, 0);
            queryResultAlt = PopAnimRig.setLayerVisible(zombie, localDataAux, 0);
            result = queryResultAlt;
            if ((localDataAux & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            shouldJumpSecond = false;
            if (workItemFifth != 104) {
                localDataAux = 0;
                localData = 0;
                localDataNext = 0;
                queryResultNext = StringUtils.byteLength(Memory.readInt64(workItemAux + workItemFifth));
                workItem = Memory.readInt64(workItemAux + workItemFifth);
                workItemNext = queryResultNext;
                workItemFifth = workItemFifth + 8;
                if (workItemNext <= -17) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    RuntimeError.throwLengthError(localDataAux);
                }
            }
        } while (shouldJumpSecond);
        Memory.writeUint8(zombie, 680, 0);
        return result;
    }

    playSurfboardClip(target, context) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, gridCoords = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultAux = this.processBeachSurferLogicSixth();
        this.processBeachSurferLogicFifth("Surfboard");
        resolvedEntity = this;
        workItemNext = target;
        workItemAlt = context;
        computedMetricNext = queryResultAux;
        this.processBeachSurferLogicFifth("SurfboardSurfing");
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 680, 0);
        this.attachKnightHelm(0, 0.0);
        Zombie.getAnimRig(this);
        ZombieBeachSurfer.updateSurfBoard1Damage1Layer();
        BoardEntity.getGridCoords(this, gridCoords);
        let workItemAux = (gridCoords - 1) & (~((gridCoords - 1) >> 31));
        gridCoords = workItemAux;
        let eatTarget = this.findTargetInAttackRect();
        if (eatTarget != 0) {
            BoardEntity.getGridCoords(entityWeakRefNext);
            gridCoords = entityWeakRefNext;
        }
        let queryResultExtra = this.processSurfboard(gridCoords);
        workItem = queryResultExtra;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (workItem != 0) {
            Memory.writeFloat32(workItem, 284, Math.max(computedMetric, 1.0));
            Memory.writeFloat32(workItem, 280, Math.max(workItemAlt, 1.0));
            Memory.writeInt32(workItem, 36, this.teamFlags);
            if (((workItemNext) & 1) == 0) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 312));
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultFifth;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntity = queryResultSixth;
                    }
                }
            }
        } else {
            queryResultSeventh = this.spawnSurfBoardParticlesEffect(gridCoords, "animation5");
            return queryResultSeventh;
            resolvedEntity = WeakRef.resolve(workItem + 312);
            Memory.writeUint8(resolvedEntity, 592, 1);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
            localDataAux = 0;
            entityWeakRefNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            PopAnimRig.playClip(resolvedEntity, "animation2", 0, entityWeakRefNext);
            WeakRef.clear();
            queryResultAlt = ZombieBeachSurfer.getGravestoneAnimRig(workItem);
            return queryResultAlt;
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(resolvedEntity, 592, 1);
        computedMetricAlt = "animation";
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        entityWeakRefNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(resolvedEntity, computedMetricAlt, 0, entityWeakRefNext);
        WeakRef.clear();
        queryResultAlt = ZombieBeachSurfer.getGravestoneAnimRig(workItem);
        return queryResultAlt;
    }

    static processBeachSurferLogic(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemAux = 0;
        workItemExtra = computedMetric | 1;
        workItemFifth = EngineGlobals.staticSlot6 + 8;
        workItemSixth = target;
        do {
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            queryResultAlt = StringUtils.byteLength(Memory.readInt64(workItemFifth - 8));
            workItem = queryResultAlt;
            workItemNext = Memory.readInt64(workItemFifth - 8);
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            if (workItem <= -17) {
                shouldJumpFourth = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = workItemExtra;
                    if (workItem != 0) {
                        shouldJumpFourth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpEighth = false;
                if (!shouldJumpFifth) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    PopAnimRig.setLayerVisible(zombie, computedMetric, (workItemSixth == workItemAux));
                    localData = 0;
                    localDataAlt = 0;
                    localDataNext = 0;
                    queryResult = StringUtils.byteLength(Memory.readInt64(workItemFifth));
                    workItem = queryResult;
                    workItemNext = Memory.readInt64(workItemFifth);
                    shouldJumpSecond = false;
                    shouldJumpSeventh = false;
                    if (workItem <= -17) {
                        shouldJumpFirst = false;
                        if (workItem < 23) {
                            localData = workItem << 1;
                            workItemAlt = workItemExtra;
                            if (workItem != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localData = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpSixth = false;
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                            queryResultAux = PopAnimRig.setLayerVisible(zombie, computedMetric, (workItemSixth == workItemAux));
                            result = queryResultAux;
                            if ((localData & 1) != 0) {
                                queryResultNext = Memory.release(localDataNext);
                                result = queryResultNext;
                            }
                            workItemAux = workItemAux + 1;
                            workItemFifth = workItemFifth + 16;
                            if (workItemAux < 5) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                return result;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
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
        } while (shouldJumpStep9);
        RuntimeError.throwLengthError(computedMetric);
    }

    static processSurfboard(zombie, target) {
        let queryResultAlt = 0, isMatchAux = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultSeventh = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, skipSectionStep31 = false, skipSectionStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false;
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let isMatchAlt = Zombie.hasCondition(zombie, "shrunken");
        resolvedEntity = target;
        workItemNext = zombie;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            enterBranchStep13 = false;
            while (true) {
                enterBranchStep24 = false;
                while (true) {
                    enterBranchStep37 = false;
                    while (true) {
                        if (enterBranchStep37 || (enterBranchStep24 || (enterBranchStep13 || ((isMatchAlt & 1) == 0)))) {
                            enterBranchStep38 = Boolean(enterBranchStep37);
                            if (!enterBranchStep38) {
                                enterBranchStep25 = Boolean(enterBranchStep24);
                                if (!enterBranchStep25) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                    if (!enterBranchStep14) {
                                        queryResultAlt = ZombieBeachSurfer.processBeachSurferLogicSecondary(zombie, target);
                                        shouldJumpFifth = false;
                                        shouldJumpStep9 = false;
                                    }
                                }
                            }
                            if (enterBranchStep38 || (enterBranchStep25 || (enterBranchStep14 || ((queryResultAlt & 1) != 0)))) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                if (!enterBranchStep39) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                        if (!enterBranchStep15) {
                                            isMatchAux = Zombie.hasCondition(zombie, "hypnotized");
                                            shouldJumpFourth = false;
                                            shouldJumpEighth = false;
                                            if ((isMatchAux & 1) != 0) {
                                                isMatch = WeakRef.isValid(zombie + 1096);
                                                workItemAlt = zombie + 1096;
                                                if ((isMatch & 1) == 0) {
                                                    queryResultAux = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "surfboard", Memory.readInt32(target), Memory.readInt32(target, 4));
                                                    resolvedEntity = queryResultAux;
                                                    if ((localDataTenth & 1) == 0) return resolvedEntity;
                                                    Memory.release(localDataNext);
                                                    return resolvedEntity;
                                                }
                                                queryResult = ObjectIdManager.getInstance();
                                                ObjectIdManager.lookupHandle(queryResult, workItemAlt, localDataTenth);
                                                isMatchNext = WeakRef.isNull(localDataTenth);
                                                resolvedEntityNext = queryResult;
                                                if ((isMatchNext & 1) != 0) {
                                                    shouldJumpEighth = true;
                                                }
                                                if (!shouldJumpEighth) {
                                                    queryResultNext = WeakRef.getTableId(localDataTenth);
                                                    queryResultExtra = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                                                    result = queryResultExtra;
                                                    if (result == 0) {
                                                        shouldJumpEighth = true;
                                                    }
                                                    if (!shouldJumpEighth) {
                                                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, localDataTenth);
                                                        resolvedEntityNext = queryResultFifth;
                                                        shouldJumpFourth = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep39 || (enterBranchStep26 || (enterBranchStep15 || (!shouldJumpStep9)))) {
                                    enterBranchStep40 = Boolean(enterBranchStep39);
                                    if (!enterBranchStep40) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (!enterBranchStep27) {
                                            enterBranchStep16 = Boolean(enterBranchStep15);
                                            if (!enterBranchStep16) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep40 || (enterBranchStep27 || (enterBranchStep16 || (!shouldJumpFifth)))) {
                                        enterBranchStep41 = Boolean(enterBranchStep40);
                                        if (!enterBranchStep41) {
                                            enterBranchStep28 = Boolean(enterBranchStep27);
                                            if (!enterBranchStep28) {
                                                enterBranchStep17 = Boolean(enterBranchStep16);
                                                if (!enterBranchStep17) {
                                                    result = Memory.readInt64(ZombieBeachSurfer.staticDescriptorPrimary);
                                                    if (result == 0) {
                                                        Memory.allocate(8);
                                                        BoardEvents.subscribe();
                                                        result = Memory.readInt64(resolvedEntityNext, 3360);
                                                    }
                                                    queryResultSixth = BoardEvents.getSubsystem(result, target);
                                                    workItemAlt = queryResultSixth;
                                                    if (workItemAlt != 0) {
                                                        resolvedEntityNext = Memory.readInt64(workItemAlt, 136);
                                                        workItemExtra = Memory.readInt64(workItemAlt, 144);
                                                        if (resolvedEntityNext != workItemExtra) {
                                                            do {
                                                                WeakRef.initEmpty(entityWeakRef);
                                                                WeakRef.copyAssign(entityWeakRef, resolvedEntityNext);
                                                                ZombieBeachSurfer.getZombieBeachSurferProps(zombie);
                                                                workItemAux = queryResultSeventh;
                                                                resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
                                                                queryResultEighth = ZombieBeachSurfer.processPushGriditemLogicFourth((resolvedEntityAlt + 576), workItemAux);
                                                                if ((queryResultEighth & 1) != 0) break stepGuard;
                                                                WeakRef.clear(entityWeakRef);
                                                                resolvedEntityNext = resolvedEntityNext + 8;
                                                            } while (workItemExtra != resolvedEntityNext);
                                                        }
                                                        localData = 0;
                                                        Memory.fill((localDataTenth + 16), 0, 108, localDataTenth);
                                                        workItemAlt.takeSplashDamage(localDataTenth);
                                                        if (workItemAlt != 0) {
                                                            workItem = localDataNinth;
                                                            if (workItem != workItemAlt) {
                                                                resolvedEntityNext = workItem;
                                                                do {
                                                                    resolvedEntityNext = resolvedEntityNext - 24;
                                                                    if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                                    }
                                                                    workItem = resolvedEntityNext;
                                                                } while (workItemAlt != workItem);
                                                                result = localDataEighth;
                                                            } else {
                                                                result = workItemAlt;
                                                            }
                                                            Memory.release(result);
                                                        }
                                                        result = localDataSixth;
                                                        if (result != 0) {
                                                            localDataSeventh = result;
                                                            Memory.release(result);
                                                        }
                                                        result = localDataExtra;
                                                        if (result != 0) {
                                                            localDataFifth = result;
                                                            Memory.release(result);
                                                        }
                                                        result = localDataAlt;
                                                        if (result != 0) {
                                                            localDataAux = result;
                                                            Memory.release(result);
                                                        }
                                                    }
                                                    queryResultNinth = ZombieBeachSurfer.processBombegranateSeedsLogic(Memory.readInt32(target), Memory.readInt32(target, 4));
                                                    workItemAlt = queryResultNinth;
                                                }
                                            }
                                        }
                                        if (enterBranchStep41 || (enterBranchStep28 || (enterBranchStep17 || (workItemAlt != 0)))) {
                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                            if (!enterBranchStep42) {
                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                if (!enterBranchStep29) {
                                                    skipSectionStep18 = Boolean(enterBranchStep17);
                                                    if (!skipSectionStep18) {
                                                        localData = 0;
                                                    }
                                                    if (!skipSectionStep18) {
                                                        Memory.fill((localDataTenth + 16), 0, 108, localDataTenth);
                                                    }
                                                    if (!skipSectionStep18) {
                                                        workItemAlt.takeSplashDamage(localDataTenth);
                                                    }
                                                }
                                            }
                                            if (enterBranchStep42 || (enterBranchStep29 || (!skipSectionStep18))) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                if (!enterBranchStep43) {
                                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                                }
                                                if (enterBranchStep43 || (enterBranchStep30 || (zombie != 0))) {
                                                    if (!enterBranchStep43) {
                                                        skipSectionStep32 = Boolean(enterBranchStep30);
                                                        if (!skipSectionStep32) {
                                                            workItem = localDataNinth;
                                                        }
                                                        if (!skipSectionStep32) {
                                                            shouldJumpStep19 = false;
                                                        }
                                                        if (!skipSectionStep32) {
                                                            if (workItem != zombie) {
                                                                workItemAlt = workItem;
                                                                do {
                                                                    workItemAlt = workItemAlt - 24;
                                                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                                    }
                                                                    workItem = workItemAlt;
                                                                } while (zombie != workItem);
                                                                result = localDataEighth;
                                                                shouldJumpStep19 = true;
                                                            }
                                                        }
                                                        if (!skipSectionStep32) {
                                                            skipSectionStep31 = Boolean(shouldJumpStep19);
                                                        }
                                                    }
                                                    enterBranchStep37 = false;
                                                    if (!skipSectionStep32) {
                                                        if (!skipSectionStep31) {
                                                            result = zombie;
                                                        }
                                                    }
                                                    if (!skipSectionStep32) {
                                                        skipSectionStep31 = false;
                                                    }
                                                    skipSectionStep32 = false;
                                                    enterBranchStep24 = false;
                                                    Memory.release(result);
                                                }
                                            }
                                            skipSectionStep18 = false;
                                            enterBranchStep13 = false;
                                            result = localDataSixth;
                                            if (result != 0) {
                                                localDataSeventh = result;
                                                Memory.release(result);
                                            }
                                            result = localDataExtra;
                                            if (result != 0) {
                                                localDataFifth = result;
                                                Memory.release(result);
                                            }
                                            result = localDataAlt;
                                            if (result != 0) {
                                                localDataAux = result;
                                                Memory.release(result);
                                            }
                                        }
                                        queryResultAux = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "surfboard", Memory.readInt32(target), Memory.readInt32(target, 4));
                                        resolvedEntity = queryResultAux;
                                        if ((localDataTenth & 1) == 0) return resolvedEntity;
                                        Memory.release(localDataNext);
                                        return resolvedEntity;
                                    }
                                }
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                        if (!shouldJumpStep10) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                            if (!skipSectionSeventh) {
                                resolvedEntity = 0;
                            }
                            if (!skipSectionSeventh) {
                                return resolvedEntity;
                            }
                        }
                        if (!skipSectionSeventh) {
                            resolvedEntityNext = 0;
                        }
                        skipSectionSeventh = false;
                        WeakRef.clear("surfboard");
                        workItem = resolvedEntityNext.entityFlags;
                        computedMetric = zombie.entityFlags;
                        shouldJumpFirst = false;
                        if ((computedMetric & BitUtils.bitMask(1)) != 0) {
                            if (((workItem) & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        shouldJumpStep12 = false;
                        shouldJumpStep23 = false;
                        shouldJumpStep36 = false;
                        if (enterBranchSecond || (((computedMetric) & 1) != 0)) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            shouldJumpStep11 = false;
                            shouldJumpStep22 = false;
                            shouldJumpStep35 = false;
                            if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                resolvedEntityNext = WeakRef.resolve(workItemAlt);
                                Memory.fill(("surfboard" + 16), 0, 108);
                                workItemAlt.takeSplashDamage("surfboard");
                                shouldJumpStep21 = false;
                                shouldJumpStep34 = false;
                                if (zombie != 0) {
                                    workItem = localDataNinth;
                                    shouldJumpStep20 = false;
                                    if (workItem != zombie) {
                                        workItemAlt = workItem;
                                        do {
                                            workItemAlt = workItemAlt - 24;
                                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItem - 8));
                                            }
                                            workItem = workItemAlt;
                                        } while (zombie != workItem);
                                        result = localDataEighth;
                                        shouldJumpStep20 = true;
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                    shouldJumpStep33 = false;
                                    if (!shouldJumpStep21) {
                                        shouldJumpStep33 = true;
                                    }
                                    if (shouldJumpStep33) {
                                        shouldJumpStep34 = true;
                                    }
                                }
                                if (shouldJumpStep34) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                    if (!shouldJumpStep22) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                            }
                            if (!shouldJumpStep36) {
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep36) {
                            enterBranchStep37 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep23) {
                        enterBranchStep24 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep12) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            queryResultAux = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "surfboard", Memory.readInt32(target), Memory.readInt32(target, 4));
            resolvedEntity = queryResultAux;
            if ((localDataTenth & 1) == 0) return resolvedEntity;
            Memory.release(localDataNext);
            return resolvedEntity;
        }
        resolvedEntity = WeakRef.resolve("surfboard");
        Memory.fill(("surfboard" + 16), 0, 108);
        resolvedEntity.takeSplashDamage("surfboard");
        if (resolvedEntity != 0) {
            workItem = localDataNinth;
            if (workItem != resolvedEntity) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (resolvedEntity != workItem);
                result = localDataEighth;
            } else {
                result = resolvedEntity;
            }
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localDataSeventh = result;
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRef);
        return 0;
    }

    static processBeachSurferLogicSecondary(zombie, target) {
        let queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt64(ZombieBeachSurfer.staticDescriptorPrimary);
        workItemNext = target;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(resolvedEntity, 3360);
        }
        let queryResult = BoardEvents.getSubsystem(workItem, target);
        result = queryResult;
        if (result != 0) {
            workItemAlt = Memory.readInt64(result, 136);
            workItemExtra = Memory.readInt64(result, 144);
            if (workItemAlt != workItemExtra) {
                do {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, workItemAlt);
                    ZombieBeachSurfer.getZombieBeachSurferProps(zombie);
                    workItemAux = queryResultNext;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultAlt = ZombieBeachSurfer.processPushGriditemLogicFourth((resolvedEntity + 616), workItemAux);
                    WeakRef.clear(entityWeakRef);
                    if ((queryResultAlt & 1) != 0) {
                        result = 0;
                        return (result) & 1;
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemExtra != workItemAlt);
            }
        }
        let isMatch = Zombie.hasCondition(zombie, "hypnotized");
        let queryResultAux = ZombieImpPorter.processImpPorterLogic(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target)), (Memory.readInt32(target, 4)), ((~isMatch) & 1), 0);
        result = queryResultAux;
        return (result) & 1;
    }

    getZombieBeachSurferProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieBeachSurfer.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static spawnSurfBoardParticlesEffect(zombie, target, context) {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        let rtClass = Effect_PopAnim.getStaticClass(zombie);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("CLES"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2(localData, entityWeakRef);
        resolvedEntityNext = zombie;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let isMatch = Zombie.hasCondition(zombie, "shrunken");
        if ((isMatch & 1) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 112);
            resolvedEntityNext = WeakRef.resolve(zombie + 1088);
            FunctionPointer.invoke(workItem)(resolvedEntity, Memory.readFloat32(resolvedEntityNext, 556));
        }
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataNext, (computedMetric + -30.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, (computedMetric + -30.0), (((Memory.readInt32(target)) << 6) + 232), computedMetric);
        let queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        return queryResultNext;
    }

    static getGravestoneAnimRig(zombie) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieBeachSurfer.processBackpackLogicFourth(zombie);
        Memory.writeInt32(zombie, 324, queryResult);
        resolvedEntity = WeakRef.resolve(zombie + 312);
        let queryResultNext = ZombieBeachSurfer.getStaticClassVariant3();
        let isMatch = resolvedEntity.isInstanceOf(queryResultNext);
        (((isMatch & 1) != 0) ? resolvedEntity : 0).onVisualTransformChanged(Memory.readInt32(zombie, 324), 0);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processBeachSurferLogicTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt32(zombie, 588, 7);
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    static processSurfTransition(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 588, 8);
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
                        queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "surf_transition", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "surf_transition", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "surf_transition", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    static attachKnightHelm(zombie, target, duration) {
        Memory.writeInt32(zombie, 124, target);
        Memory.writeFloat32(zombie, 128, duration);
        Memory.writeFloat32(zombie, 416, duration);
        return zombie.onEnragedOrModeChanged();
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
                                ZombieBeachSurfer.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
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

    static processBeachSurferLogicFifth(zombie, target) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        enterBranchSixth = false;
        enterBranchStep15 = false;
        shouldJumpStep27 = false;
        while (true) {
            shouldJumpStep26 = false;
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                enterBranchStep17 = false;
                shouldJumpStep25 = false;
                while (true) {
                    shouldJumpStep24 = false;
                    if (enterBranchStep17 || (enterBranchStep16 || (enterBranchSixth || (Memory.readInt64(result, 536) != Memory.readInt64(result, 544))))) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        shouldJumpStep21 = false;
                        if (!enterBranchStep18) {
                            if (enterBranchStep16) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    workItemSeventh = localDataAlt | 1;
                                    workItemEighth = target + 1;
                                    shouldJumpThird = false;
                                }
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            shouldJumpStep23 = false;
                            do {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    skipSectionEighth = Boolean(enterBranchSeventh);
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        resolvedEntity = WeakRef.resolve(workItemSixth);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        queryResultExtra = ZombieBeachSurfer.processBeachSurferLogicFourth(resolvedEntity, localDataAlt);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localData;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemAux = localDataAlt;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemExtra = localDataAlt >> 1;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemFifth = Memory.readUint8(target);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        shouldJumpSecond = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    shouldJumpStep12 = false;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        shouldJumpStep11 = false;
                                        stepGuard: {
                                            shouldJumpFirst = false;
                                            shouldJumpStep10 = false;
                                            shouldJumpStep31 = false;
                                            if (workItemAlt == workItem) {
                                                result = (((workItemAux) & 1) == 0) ? workItemSeventh : resolvedEntity;
                                                workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                                if (((workItemAux) & 1) != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep9 = false;
                                                shouldJumpStep30 = false;
                                                if (!shouldJumpFirst) {
                                                    if (workItemAlt == 0) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    shouldJumpStep29 = false;
                                                    if (!shouldJumpStep9) {
                                                        workItemExtra = -workItemExtra;
                                                        workItemFifth = workItemSeventh;
                                                        do {
                                                            shouldJumpStep28 = false;
                                                            shouldJumpStep35 = false;
                                                            if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                                workItemNext = workItemNext + 1;
                                                                workItemExtra = workItemExtra + 1;
                                                                workItemFifth = workItemFifth + 1;
                                                                if (workItemExtra != 0) {
                                                                    shouldJumpStep35 = true;
                                                                }
                                                                if (!shouldJumpStep35) {
                                                                    resolvedEntity = 1;
                                                                    if (((workItemAux) & 1) != 0) {
                                                                        shouldJumpStep28 = true;
                                                                    }
                                                                    if (!shouldJumpStep28) {
                                                                        break stepGuard;
                                                                    }
                                                                }
                                                            }
                                                        } while (shouldJumpStep35);
                                                        if (shouldJumpStep28) {
                                                            shouldJumpStep29 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep29) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                }
                                                if (shouldJumpStep30) {
                                                    shouldJumpStep31 = true;
                                                }
                                                if (!shouldJumpStep31) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            enterBranchStep32 = Boolean(shouldJumpStep31);
                                            if (!enterBranchStep32) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                            if (enterBranchStep32 || (!shouldJumpStep11)) {
                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                if (!enterBranchStep33) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                                if (enterBranchStep33 || (!shouldJumpSecond)) {
                                                    enterBranchStep34 = Boolean(enterBranchStep33);
                                                    if (!enterBranchStep34) {
                                                        resolvedEntity = 0;
                                                    }
                                                    if (enterBranchStep34 || (((workItemAux) & 1) != 0)) {
                                                        queryResult = Memory.release(localDataNext);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep22 = false;
                                if (!enterBranchStep19) {
                                    if (shouldJumpStep12) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                    break;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                    }
                                }
                                if (enterBranchStep19 || (!skipSectionEighth)) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20 && (((resolvedEntity) & 1) == 0)) {
                                    } else {
                                        enterBranchStep17 = false;
                                        enterBranchStep15 = false;
                                        resolvedEntity = WeakRef.resolve(workItemSixth);
                                        queryResultNext = ZombieBeachSurfer.processBeachSurferLogicNinth(resolvedEntity);
                                        result = queryResultNext;
                                    }
                                }
                                skipSectionEighth = false;
                                enterBranchSixth = false;
                                workItemSixth = workItemSixth + 8;
                            } while (workItemSixth != Memory.readInt64(zombie, 544));
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    if (!shouldJumpFourth) {
                        return result;
                    }
                    shouldJumpFifth = false;
                    shouldJumpStep14 = false;
                    if (workItemAlt != 0) {
                        queryResultAlt = Memory.compare();
                        queryResultAux = Memory.release(resolvedEntity);
                        result = queryResultAux;
                        if (queryResultAlt != 0) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpFifth) {
                            shouldJumpStep13 = true;
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                    break;
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
                break;
            }
            Memory.release(resolvedEntity);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    static processBeachSurferLogicSixth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 536);
        workItemNext = Memory.readInt64(zombie, 544);
        computedMetric = 0.0;
        if (Memory.readInt64(result, 536) != Memory.readInt64(result, 544)) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieBeachSurfer.processBeachSurferLogicSeventh(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    computedMetric = computedMetric + resolvedEntity.gridCol;
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return computedMetricNext;
    }

    static processBeachSurferLogicSeventh(zombie) {
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
        }
        workItem = Memory.readInt32(resolvedEntity, 92);
        return (workItem >> 3) & 1;
    }

    processBeachSurferLogicEighth(target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        result = this;
        workItemSixth = this.armor;
        workItemSeventh = this.cachedHandle;
        shouldJumpFourth = false;
        enterBranchSixth = false;
        enterBranchStep15 = false;
        shouldJumpStep27 = false;
        while (true) {
            shouldJumpStep26 = false;
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                enterBranchStep17 = false;
                shouldJumpStep25 = false;
                while (true) {
                    shouldJumpStep24 = false;
                    if (enterBranchStep17 || (enterBranchStep16 || (enterBranchSixth || (result.armor != result.cachedHandle)))) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        shouldJumpStep21 = false;
                        if (!enterBranchStep18) {
                            if (enterBranchStep16) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    workItemEighth = target + 1;
                                    workItemNinth = computedMetric | 1;
                                    computedMetricNext = 0.0;
                                    shouldJumpThird = false;
                                }
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            shouldJumpStep23 = false;
                            do {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    skipSectionEighth = Boolean(enterBranchSeventh);
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        resolvedEntity = WeakRef.resolve(workItemSixth);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        ZombieBeachSurfer.processBeachSurferLogicFourth(resolvedEntity, computedMetric);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemAlt = ((localData & 1) == 0) ? (localData >> 1) : localDataAlt;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemAux = localData;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemExtra = localData >> 1;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemFifth = Memory.readUint8(target);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        shouldJumpSecond = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    shouldJumpStep12 = false;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        shouldJumpStep11 = false;
                                        stepGuard: {
                                            shouldJumpFirst = false;
                                            shouldJumpStep10 = false;
                                            shouldJumpStep31 = false;
                                            if (workItemAlt == workItem) {
                                                workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                                if (((workItemAux) & 1) != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep9 = false;
                                                shouldJumpStep30 = false;
                                                if (!shouldJumpFirst) {
                                                    if (workItemAlt == 0) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    shouldJumpStep29 = false;
                                                    if (!shouldJumpStep9) {
                                                        workItemExtra = -workItemExtra;
                                                        workItemFifth = workItemNinth;
                                                        do {
                                                            shouldJumpStep28 = false;
                                                            shouldJumpStep35 = false;
                                                            if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                                workItemNext = workItemNext + 1;
                                                                workItemExtra = workItemExtra + 1;
                                                                workItemFifth = workItemFifth + 1;
                                                                if (workItemExtra != 0) {
                                                                    shouldJumpStep35 = true;
                                                                }
                                                                if (!shouldJumpStep35) {
                                                                    resolvedEntity = 1;
                                                                    if (((workItemAux) & 1) != 0) {
                                                                        shouldJumpStep28 = true;
                                                                    }
                                                                    if (!shouldJumpStep28) {
                                                                        break stepGuard;
                                                                    }
                                                                }
                                                            }
                                                        } while (shouldJumpStep35);
                                                        if (shouldJumpStep28) {
                                                            shouldJumpStep29 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep29) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                }
                                                if (shouldJumpStep30) {
                                                    shouldJumpStep31 = true;
                                                }
                                                if (!shouldJumpStep31) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            enterBranchStep32 = Boolean(shouldJumpStep31);
                                            if (!enterBranchStep32) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                            if (enterBranchStep32 || (!shouldJumpStep11)) {
                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                if (!enterBranchStep33) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                                if (enterBranchStep33 || (!shouldJumpSecond)) {
                                                    enterBranchStep34 = Boolean(enterBranchStep33);
                                                    if (!enterBranchStep34) {
                                                        resolvedEntity = 0;
                                                    }
                                                    if (enterBranchStep34 || (((workItemAux) & 1) != 0)) {
                                                        Memory.release(localDataNext);
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep22 = false;
                                if (!enterBranchStep19) {
                                    if (shouldJumpStep12) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                    break;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                    }
                                }
                                if (enterBranchStep19 || (!skipSectionEighth)) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20 && (((resolvedEntity) & 1) == 0)) {
                                    } else {
                                        enterBranchStep17 = false;
                                        enterBranchStep15 = false;
                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                        computedMetricNext = computedMetricNext + resolvedEntity.gridCol;
                                    }
                                }
                                skipSectionEighth = false;
                                enterBranchSixth = false;
                                queryResult = WeakRef.clear(entityWeakRef);
                                result = queryResult;
                                workItemSixth = workItemSixth + 8;
                            } while (workItemSixth != workItemSeventh);
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    return computedMetricAlt;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    if (!shouldJumpFourth) {
                        computedMetricNext = 0.0;
                        return computedMetricAlt;
                    }
                    shouldJumpFifth = false;
                    shouldJumpStep14 = false;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.compare();
                        Memory.release(resolvedEntity);
                        if (queryResultNext != 0) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpFifth) {
                            shouldJumpStep13 = true;
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                    break;
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
                break;
            }
            Memory.release(resolvedEntity);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    static getStaticClass() {
        if (!GridItemPlantShield._cachedRtClass) {
            GridItemPlantShield._cachedRtClass = RtClass.create("GridItemPlantShield", GridItemLinkedPlantShield.getStaticClass());
            GridItemPlantShield.registerReflection();
        }
        return GridItemPlantShield._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlantShield", 368);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBeachSurfer.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBeachSurfer.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBeachSurfer.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBeachSurferProps", workItem, ZombieBeachSurferProps.createInstance);
            ZombieBeachSurfer.registerReflectionVariant3();
            result = Memory.readInt64(ZombieBeachSurfer.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachSurferProps", 656);
        }
    }

    static processBeachSurferLogicNinth(zombie) {
        Memory.writeUint8(zombie, 52, 1);
        return zombie.syncAttachedEntities();
    }

    static processBackpackLogicFourth(zombie) {
        let healthThreshold = zombie.currentHealth * (Memory.readInt32(zombie, 364));
        let healthThresholdNext = (Memory.readInt32(zombie, 364)) - (healthThreshold / zombie.maxHealth);
        let workItem = (((Memory.readInt32(zombie, 364)) - 1) < healthThresholdNext) ? ((Memory.readInt32(zombie, 364)) - 1) : healthThresholdNext;
        return workItem;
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

    static getStaticClassVariant3() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GridItemGravestone.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

}
