/**
 * ZombieLostCityBug extends Zombie
 * Hierarchy: ZombieLostCityBug -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityBug extends Zombie {
    constructor() {
        super();
        this.basicHelm = null;
        this.hasTakenCatastrophicDamage = null;
        this.shrunkenWhenDying = null;
    }

    getRtClass() {
        if (!ZombieLostCityBug._cachedRtClass) {
            ZombieLostCityBug._cachedRtClass = RtClass.create("ZombieLostCityBug", Zombie.getStaticClass());
            ZombieLostCityBug.registerReflection();
        }
        return ZombieLostCityBug._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    takeDamage(damageInfo) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRig = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let props = this.getProps();
        workItemNext = props;
        workItemAlt = Memory.readInt64(damageInfo);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if (workItemAlt != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 272));
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAlt = queryResult;
                if ((isMatchNext & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                    result = queryResultAlt;
                    if (result == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemAlt = queryResultAux;
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                workItem = 0;
            }
        }
        do {
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                }
            }
            shouldJumpStep9 = false;
            if (!skipSectionSixth) {
                shouldJumpEighth = false;
                if (!skipSectionThird) {
                    shouldJumpSeventh = false;
                    if (Memory.readFloat32(workItemNext, 616) > Memory.readFloat32(damageInfo, 8)) {
                        workItemNext = Memory.readInt64(damageInfo, 16);
                        if (((workItem) & 1) != 0) {
                            WeakRef.clear(entityWeakRefNext);
                        }
                        if (((workItemNext) & BitUtils.bitMask(13)) != 0) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            queryResultExtra = super.takeDamage(damageInfo);
                            return queryResultExtra;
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
            skipSectionStep10 = Boolean(shouldJumpStep9);
            enterBranchStep11 = false;
            shouldJumpStep16 = false;
            while (true) {
                if (enterBranchStep11 || (!skipSectionStep10)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (enterBranchStep12 || (!skipSectionSixth)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (enterBranchStep13 || (!skipSectionThird)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14 && ((workItem) == 0)) {
                            } else {
                                enterBranchStep11 = false;
                                WeakRef.clear(entityWeakRefNext);
                            }
                        }
                    }
                }
                skipSectionStep10 = false;
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        this.hasTakenCatastrophicDamage = 1;
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        animRig = Zombie.getAnimRig(this);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        Memory.writeUint8(animRig, 668, 1);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        queryResultFifth = Zombie.isDyingOrDead(this);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        workItemNext = Memory.readInt64(damageInfo, 16);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        if ((queryResultFifth & 1) == 0) {
                            if ((workItemNext & 2112) == 0) {
                                this.playLimbsPopSound();
                            }
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        queryResultExtra = super.takeDamage(damageInfo);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        result = queryResultExtra;
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                    workItemAlt = 0;
                }
                skipSectionThird = false;
                WeakRef.clear(entityWeakRef);
                queryResultSixth = ZombieLostCityBug.contains((workItemNext + 576), (workItemAlt + 8));
                shouldJumpStep15 = false;
                if ((queryResultSixth & 1) == 0) {
                    workItem = 1;
                    shouldJumpStep15 = true;
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                    break;
                }
                enterBranchStep11 = true; continue;
                break;
            }
        } while (shouldJumpStep16);
    }

    onHealthChanged() {
        this.hasTakenCatastrophicDamage = 1;
        return;
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if (conditionType == 3) {
            return Zombie.resetToIdleAction(result, 0);
        }
        return result;
    }

    canTargetPlantHeight(plantHeightClass) {
        return plantHeightClass > 1;
    }

    updateStateWalk() {
        let eatTarget = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            if (result != 0) {
                computedMetric = result.getElevationHeight();
                if (computedMetric != 3) {
                    workItem = 16;
                    return Zombie.enterState(this, workItem, 0);
                }
                workItem = 2;
                return Zombie.enterState(this, workItem, 0);
            }
        }
        return result;
    }

    updateStateEat() {
        let eatTarget = 0, computedMetric = 0;
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        if ((queryResult & 1) == 0) {
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            if (result != 0) {
                computedMetric = result.getElevationHeight();
                if (computedMetric == 2) {
                    return this.enterState("ZS_BUG_Flying_Up");
                }
            }
        }
        return super.updateStateEat();
    }

    enterStateDieCleanup(deathReason) {
        let isMatchNext = 0;
        let workItem = 0;
        let isMatch = this.hasCondition("shrunken");
        workItem = deathReason;
        if ((isMatch & 1) == 0) {
            isMatchNext = this.hasCondition("shrinking");
            if ((isMatchNext & 1) == 0) return super.enterStateDieCleanup(workItem);
        }
        this.shrunkenWhenDying = 1;
        return super.enterStateDieCleanup(workItem);
    }

    updateStateElectrocute() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        let queryResult = super.enterStateElectrocute();
        return queryResult;
    }

    updateStateAsh(stateContext) {
        let animRig = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        if (stateContext != 5) {
            animRig = Zombie.getAnimRig(this);
            result = animRig;
            if (this.hasTakenCatastrophicDamage != 0) {
                Engine.executeHelperVariant84(result, 1);
                this.spawnAshEffect();
            } else {
                localData = 0;
                localData = 16;
                localDataNext = 0;
                localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
                result.spawnHitEffect(computedMetric, 0, localDataAlt);
            }
        }
        let queryResult = super.playAshDeathEffect();
        return queryResult;
    }

    setupFromProperties() {
        Engine.executeHelperVariant102(this, 1);
        let props = this.getProps();
        let animRig = Zombie.getAnimRig(this);
        Memory.writeInt32(animRig, 664, (Memory.readInt32(props, 564)));
        let queryResult = ZombieLostCityBug.updateZombieArmorBucketLayer(animRig, 0);
        this.basicHelm = Memory.readInt32(props, 564);
        this.hasTakenCatastrophicDamage = 0;
        return queryResult;
    }

    onPopAnimEvent(context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRig = 0;
        let result = 0, workItem = 0;
        let queryResult = super.onPopAnimEvent();
        let workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = queryResult;
        workItem = Memory.readUint8(context);
        if (workItemNext == 11) {
            queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "spawn_basic", 11);
            result = queryResultNext;
            if (result == 0) {
                this.processZombieSpawn();
                queryResultAlt = this.isInState("ZS_Ash");
                if ((queryResultAlt & 1) == 0) {
                queryResultAux = this.isInState("ZS_Electrocute");
                if ((queryResultAux & 1) == 0) return Board.attachEffectToEntity(this);
                }
                animRig = Zombie.getAnimRig(this);
                return Engine.executeHelperVariant84(animRig, 1);
            }
        }
        return result;
        if ((queryResultAlt & 1) == 0) {
            queryResultAux = this.isInState("ZS_Electrocute");
            if ((queryResultAux & 1) == 0) return Board.attachEffectToEntity(this);
        }
        animRig = Zombie.getAnimRig(this);
        return Engine.executeHelperVariant84(animRig, 1);
    }

    onKilledByDamage(damageInfo) {
        let queryResult = 0, animRig = 0;
        let result = 0;
        let computedMetric = 0.0;
        let props = this.getProps();
        result = props;
        computedMetric = Memory.readFloat32(props, 568) * this.maxHitpoints;
        if ((Memory.readFloat32(result, 568) * this.maxHitpoints) >= 0.0) {
            if (this.hitpoints < computedMetric) {
                queryResult = Zombie.isDyingOrDead(this);
                result = queryResult;
                if ((result & 1) == 0) {
                    animRig = Zombie.getAnimRig(this);
                    return ZombieLostCityBug.updateZombieArmorBucketLayer(animRig, 1);
                }
                if (((Memory.readUint16(damageInfo, 16)) & 2114) == 0) {
                    animRig = Zombie.getAnimRig(this);
                    return ZombieLostCityBug.updateZombieArmorBucketLayer(animRig, 1);
                }
            }
        }
        return result;
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH";
    }

    enterStateFlyingUp() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFlyUpCompleted");
        ZombieLostCityBug.processFlyStart(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFlyingUp() {
        return;
    }

    exitStateFlyingUp() {
        return;
    }

    enterStateFlyingOver() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onBullHookSecondary(1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFlyOverCompleted");
        ZombieLostCityBug.processLostCityBugLogic(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFlyingOver() {
        let eatTarget = 0, computedMetric = 0;
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            if (result != 0) {
                computedMetric = result.getElevationHeight();
                result = computedMetric;
                if (result != 3) {
                    return result;
                }
            }
            return this.enterState("ZS_BUG_Flying_Down", 1);
        }
        return result;
    }

    exitStateFlyingOver() {
        return;
    }

    enterStateFlyingDown() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFlyDownCompleted");
        ZombieLostCityBug.processLostCityBugLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFlyingDown() {
        return;
    }

    exitStateFlyingDown() {
        return;
    }

    static processCowboyBasicLogic(zombie, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant2(computedMetric);
        let queryResult = ZombieLostCityBug.playFrameLabel(zombie, computedMetric, context, duration);
        workItemNext = queryResult;
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (zombie != workItem);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            result = zombie;
            Memory.release(result);
        }
        return workItemNext;
    }

    static playFrameLabel(zombie, target, context, duration) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let rtClass = ZombieParticle.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieCowboyBasic.processParticles(queryResult, zombie, target, context, duration);
        ZombieParticle.initKinematics(queryResult, zombie);
        Zombie.getTypeRefPtr(zombie);
        Zombie.getFacingMultiplier();
        Engine.executeHelperVariant56(queryResult);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot5);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = queryResult;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemNext, zombie);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        return workItemNext;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityBug", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieLostCityBug.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyingUp", onUpdate: "updateStateFlyingUp", onExit: "exitStateFlyingUp" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateFlyingOver", onUpdate: "updateStateFlyingOver", onExit: "exitStateFlyingOver" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStateFlyingDown", onUpdate: "updateStateFlyingDown", onExit: "exitStateFlyingDown" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BasicHelmType", 648);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieBugProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static updateZombieArmorBucketLayer(zombie, target) {
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = Memory.readInt32(zombie, 664);
        if (workItemNext != 0) {
            PopAnimRig.setLayerVisible(zombie, "zombie_armor_bucket_norm", ((workItemNext) == 2));
            PopAnimRig.setLayerVisible(zombie, "zombie_armor_cone_norm", ((Memory.readInt32(zombie, 664)) == 1));
        }
        let queryResult = ZombieLostCityBug.updateBugAntennearLayer(zombie, ((workItem) & 1));
        return queryResult;
    }

    playLimbsPopSound() {
        let isMatch = 0, isMatchNext = 0, computedMetricAux = 0, isMatchAlt = 0, computedMetricExtra = 0, isMatchAux = 0, computedMetricFifth = 0, isMatchExtra = 0, computedMetricSixth = 0, isMatchFifth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataEighth = 0;
        localDataSeventh = 28;
        Memory.writeInt64(localDataSeventh, 1, Memory.readInt64("Play_limbs_pop"));
        Memory.writeInt64(localDataSeventh, 7, Memory.readInt64("Play_limbs_pop" + 6));
        BoardEntity.playSound(this, localDataSeventh, 0.0);
        resolvedEntity = this;
        workItemAlt = localDataSeventh;
        localDataSeventh = 0;
        localDataSeventh = 24;
        localDataEighth = 0;
        Memory.writeInt32(workItemAlt, 9, StringUtils.packAscii("orso"));
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 26;
        Memory.writeInt64(workItemAlt, 1, Memory.readInt64("zombie_torso"));
        localDataSixth = 0;
        let computedMetric = this.processCowboyBasicLogic(localDataSeventh, "particle_head", 0.75);
        workItemNext = computedMetric;
        shouldJumpStep19 = false;
        shouldJumpStep20 = false;
        shouldJumpStep21 = false;
        if ((localDataExtra & 1) == 0) {
            if ((localDataSeventh & 1) != 0) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (workItemNext != 0) {
                    shouldJumpStep19 = true;
                }
            }
        } else {
            Memory.release(localDataSixth);
            if ((localDataSeventh & 1) == 0) {
                shouldJumpStep21 = true;
            }
            if (!shouldJumpStep21) {
                Memory.release(localDataEighth);
                if (workItemNext != 0) {
                    isMatch = this.hasCondition("shrunken");
                    if ((isMatch & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(this.propertySheetRef);
                        Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntityNext, 556));
                    }
                }
            }
        }
        localDataSeventh = 44;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 24;
        localDataSixth = 0;
        Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("zombie_leg_upper_outer"));
        Memory.writeInt64(workItemAlt, 15, Memory.readInt64("zombie_leg_upper_outer" + 14));
        localDataNinth = 0;
        computedMetricNext = "particle_arm";
        let computedMetricAlt = this.processCowboyBasicLogic(localDataSeventh, computedMetricNext, 0.75);
        workItemNext = computedMetricAlt;
        shouldJumpStep16 = false;
        shouldJumpStep17 = false;
        shouldJumpStep18 = false;
        if ((localDataExtra & 1) == 0) {
            if ((localDataSeventh & 1) != 0) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                if (workItemNext != 0) {
                    shouldJumpStep16 = true;
                }
            }
        } else {
            Memory.release(localDataSixth);
            if ((localDataSeventh & 1) == 0) {
                shouldJumpStep18 = true;
            }
            if (!shouldJumpStep18) {
                Memory.release(localDataEighth);
                if (workItemNext != 0) {
                    isMatchNext = this.hasCondition("shrunken");
                    if ((isMatchNext & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(this.propertySheetRef);
                        Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntityNext, 556));
                    }
                }
            }
        }
        localDataAlt = 0;
        localDataAux = 0;
        localDataAlt = 8;
        let queryResultEighth = this.hasArmorOfType(localDataAlt);
        workItemNext = queryResultEighth;
        stepGuardSecond: {
            if (((workItemNext) & 1) != 0) {
                localDataExtra = 0;
                localDataFifth = 0;
                localDataSeventh = 44;
                Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("zombie_torso_backpack2"));
                Memory.writeInt64(workItemAlt, 15, Memory.readInt64("zombie_torso_backpack2" + 14));
                localDataNinth = 0;
                localDataSixth = 0;
                computedMetricAux = this.processCowboyBasicLogic(localDataSeventh, localDataExtra, 0.75);
                workItemNext = computedMetricAux;
                shouldJumpStep12 = false;
                stepGuard: {
                    shouldJumpStep11 = false;
                    enterBranchStep15 = false;
                    while (true) {
                        if (enterBranchStep15 || ((localDataExtra & 1) == 0)) {
                            if (!enterBranchStep15) {
                                if ((localDataSeventh & 1) != 0) break stepGuard;
                            }
                            enterBranchStep15 = false;
                            if (workItemNext != 0) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                break stepGuardSecond;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpStep12) {
                            Memory.release(localDataSixth);
                            if ((localDataSeventh & 1) == 0) {
                                shouldJumpStep14 = true;
                            }
                        }
                        if (shouldJumpStep14) {
                            enterBranchStep15 = true;
                            continue;
                        }
                        break;
                    }
                }
                enterBranchStep13 = Boolean(shouldJumpStep12);
                if (!enterBranchStep13) {
                    Memory.release(localDataEighth);
                }
                if (enterBranchStep13 || (workItemNext != 0)) {
                    isMatchAlt = this.hasCondition("shrunken");
                    if ((isMatchAlt & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(this.propertySheetRef);
                        Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntityNext, 556));
                    }
                }
            }
        }
        localDataNext = 0;
        localData = 12;
        let queryResultNinth = this.hasArmorOfType(localData);
        result = queryResultNinth;
        workItemNext = queryResultNinth;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        stepGuardFourth: {
            if (((workItemNext) & 1) != 0) {
                localDataSeventh = 44;
                localDataExtra = 44;
                Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("zombie_torso_backpack2"));
                Memory.writeInt64(workItemAlt, 15, Memory.readInt64("zombie_torso_backpack2" + 14));
                localDataNinth = 0;
                computedMetricNext = "zombie_armor_cone_norm";
                computedMetricExtra = this.processCowboyBasicLogic(localDataSeventh, computedMetricNext, 0.75);
                result = computedMetricExtra;
                workItemNext = computedMetricExtra;
                shouldJumpSeventh = false;
                stepGuardThird: {
                    shouldJumpSixth = false;
                    enterBranchStep10 = false;
                    while (true) {
                        if (enterBranchStep10 || ((localDataExtra & 1) == 0)) {
                            if (!enterBranchStep10) {
                                if ((localDataSeventh & 1) != 0) break stepGuardThird;
                            }
                            enterBranchStep10 = false;
                            if (workItemNext != 0) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                break stepGuardFourth;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep9 = false;
                        if (!shouldJumpSeventh) {
                            queryResultNext = Memory.release(localDataSixth);
                            result = queryResultNext;
                            if ((localDataSeventh & 1) == 0) {
                                shouldJumpStep9 = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            enterBranchStep10 = true;
                            continue;
                        }
                        break;
                    }
                }
                enterBranchEighth = Boolean(shouldJumpSeventh);
                if (!enterBranchEighth) {
                    queryResultAlt = Memory.release(localDataEighth);
                    result = queryResultAlt;
                }
                if (enterBranchEighth || (workItemNext != 0)) {
                    isMatchAux = this.hasCondition("shrunken");
                    result = isMatchAux;
                    if ((result & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(this.propertySheetRef);
                        Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntityNext, 556));
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        result = queryResultAux;
                    }
                }
            }
        }
        workItem = this.basicHelm;
        stepGuardFifth: {
            shouldJumpFirst = false;
            enterBranchFourth = false;
            while (true) {
                if (enterBranchFourth || (workItem != 1)) {
                    enterBranchFifth = Boolean(enterBranchFourth);
                    if (!enterBranchFifth) {
                        if ((workItem) != 2) return result;
                        localDataExtra = 0;
                        localDataFifth = 0;
                        localDataSeventh = 44;
                        Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("zombie_torso_backpack2"));
                        Memory.writeInt64(workItemAlt, 15, Memory.readInt64("zombie_torso_backpack2" + 14));
                        localDataNinth = 0;
                        localDataSixth = 0;
                        computedMetricFifth = this.processCowboyBasicLogic(localDataSeventh, localDataExtra, 0.75);
                        result = computedMetricFifth;
                        workItemNext = computedMetricFifth;
                        if ((localDataExtra & 1) != 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (enterBranchFifth || (!shouldJumpFirst)) {
                        if (!enterBranchFifth) {
                            if ((localDataSeventh & 1) != 0) break stepGuardFifth;
                        }
                        enterBranchFourth = false;
                        if (workItemNext != 0) {
                            isMatchExtra = this.hasCondition("shrunken");
                            result = isMatchExtra;
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                                Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
                                queryResultExtra = WeakRef.clear();
                                return queryResultExtra;
                            }
                            return result;
                        }
                        return result;
                    }
                }
                skipSectionSecond = Boolean(shouldJumpFirst);
                if (!skipSectionSecond) {
                    localDataSeventh = 44;
                }
                if (!skipSectionSecond) {
                    localDataExtra = 44;
                }
                if (!skipSectionSecond) {
                    Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("zombie_torso_backpack2"));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItemAlt, 15, Memory.readInt64("zombie_torso_backpack2" + 14));
                }
                if (!skipSectionSecond) {
                    localDataNinth = 0;
                }
                if (!skipSectionSecond) {
                    computedMetricNext = "zombie_armor_cone_norm";
                }
                if (!skipSectionSecond) {
                    computedMetricSixth = this.processCowboyBasicLogic(localDataSeventh, computedMetricNext, 0.75);
                }
                if (!skipSectionSecond) {
                    result = computedMetricSixth;
                }
                if (!skipSectionSecond) {
                    workItemNext = computedMetricSixth;
                }
                if (!skipSectionSecond) {
                    stepGuardSixth: {
                        enterBranchThird = false;
                        while (true) {
                            if (enterBranchThird || ((localDataExtra & 1) == 0)) {
                                if (!enterBranchThird) {
                                    if ((localDataSeventh & 1) != 0) break stepGuardSixth;
                                }
                                enterBranchThird = false;
                                if (workItemNext != 0) {
                                    isMatchFifth = this.hasCondition("shrunken");
                                    result = isMatchFifth;
                                    if ((result & 1) != 0) {
                                        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                                        Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
                                        queryResultExtra = WeakRef.clear();
                                        result = queryResultExtra;
                                    }
                                    return result;
                                }
                                return result;
                            }
                            queryResultFifth = Memory.release(localDataSixth);
                            result = queryResultFifth;
                            if ((localDataSeventh & 1) == 0) {
                                enterBranchThird = true;
                                continue;
                            }
                            break;
                        }
                    }
                }
                if (!skipSectionSecond) {
                    queryResultSixth = Memory.release(localDataEighth);
                }
                if (!skipSectionSecond) {
                    result = queryResultSixth;
                }
                if (!skipSectionSecond) {
                    if (workItemNext != 0) {
                        isMatchFifth = this.hasCondition("shrunken");
                        result = isMatchFifth;
                        if ((result & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                            Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
                            queryResultExtra = WeakRef.clear();
                            result = queryResultExtra;
                        }
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                queryResultSeventh = Memory.release(localDataSixth);
                result = queryResultSeventh;
                if ((localDataSeventh & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultTenth = Memory.release(localDataEighth);
        result = queryResultTenth;
        if (workItemNext != 0) {
            isMatchExtra = this.hasCondition("shrunken");
            result = isMatchExtra;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
                queryResultExtra = WeakRef.clear();
                return queryResultExtra;
            }
        }
        return result;
    }

    processZombieSpawn() {
        let queryResultNext = 0, queryResultAlt = 0, isMatch = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, board = 0, queryResult = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let props = this.getProps();
        localDataNext = 0;
        localData = 0;
        result = props;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result, 624)) & 1) == 0) {
                localDataNext = Memory.readInt64((result + 624) + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result + 624));
            } else {
                workItem = Memory.readInt64(result, 632);
                if (workItem >= -16) break stepGuard;
                typeDirectory = Memory.readInt64(result, 640);
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemNext = localData | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBuffer;
                    Memory.copy(workItemNext, typeDirectory, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemNext + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                board = Board.getCurrent();
                workItem = board;
                typeDirectory = Memory.readInt64(ZombieLostCityBug.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), localData);
                workItemNext = queryResultNext;
                if ((typeDirectory + 16) != workItemNext) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                queryResultAlt = Board.spawnZombieByType(workItem, entityWeakRef, -1, 2, -1);
                WeakRef.clear(entityWeakRef);
                Memory.writeFloat32(localDataAlt, (this.positionX + -11.0));
                Memory.writeFloat32(localDataAux, (this.positionY + -4.0));
                BoardEntity.setPosition3D(queryResultAlt, localDataAlt, simd_pack_f32x2((this.positionX + -11.0), (this.positionY + -4.0)), -512.000368475914);
                isMatch = this.hasCondition("shrunken");
                result = isMatch;
                workItem = queryResultAlt;
                if ((result & 1) == 0) {
                    if (this.shrunkenWhenDying == 0) {
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                computedMetric = Zombie.applyCondition(workItem, "shrunken", 0, Number.MAX_VALUE, 0.0);
                result = computedMetric;
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    spawnAshEffect() {
        let queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0;
        Memory.writeFloat64(localData, -402653377.1875);
        let queryResult = Engine.invokeExecuteHelperVariant34Helper(this, "basic_ash", "POPANIM_EFFECTS_ZOMBIE_ASH", "animation", localData, 1, 0);
        let isMatch = this.hasCondition("shrunken");
        result = isMatch;
        workItem = this;
        workItemNext = queryResult;
        if ((result & 1) == 0) {
            if (this.shrunkenWhenDying == 0) return result;
        }
        let props = PropsResolver.getEffect_PopAnim(workItemNext);
        workItem = queryResultNext;
        workItemNext = Memory.readInt64((Memory.readInt64(props)) + 112);
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        FunctionPointer.invoke(workItemNext)(resolvedEntity, Memory.readFloat32(workItem, 556));
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processFlyStart(zombie, target) {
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
                        FunctionPointer.invoke(workItemAux)(zombie, "fly_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "fly_start", 0, entityWeakRef);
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
            FunctionPointer.invoke(workItemAux)(zombie, "fly_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processLostCityBugLogic(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = 6;
        localData = 0;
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

    static processLostCityBugLogicSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = 14;
        localData = 0;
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

    static updateBugAntennearLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "bug_antennear", ((~target) & 1));
        workItem = target;
        computedMetric = "bug_antenneardmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_eyel_dmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_head_dmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_head2_dmg";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "bug_body_dmg";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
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
                                ZombieLostCityBug.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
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

    static onBullHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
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

}
