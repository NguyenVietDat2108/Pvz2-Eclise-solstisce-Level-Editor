/**
 * ZombieHero extends Zombie
 * Hierarchy: ZombieHero -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieHero extends Zombie {
    constructor() {
        super();
        this.behavior = null;
        this.behaviorProps = null;
        this.beamsIn = null;
        this.beamsOut = null;
        this.nextBehaviorTime = null;
        this.behaviorTriggerCount = null;
    }

    getRtClass() {
        if (!ZombieHero._cachedRtClass) {
            ZombieHero._cachedRtClass = RtClass.create("ZombieHero", Zombie.getStaticClass());
            ZombieHero.registerReflection();
        }
        return ZombieHero._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieHero.ClassDescriptor;
        this.secondaryInterface = ZombieHero.ClassDescriptor + 1688;
        WeakRef.clear(this.behaviorProps);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieHero.ClassDescriptor;
        this.secondaryInterface = ZombieHero.ClassDescriptor + 1688;
        WeakRef.clear(this.behaviorProps);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let rtClass = 0, isMatch = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        super.update();
        timeMgr = WeakRef.resolve(this.behaviorProps);
        result = queryResultNext;
        stepGuard: {
            shouldJumpFirst = false;
            if (timeMgr != 0) {
                rtClass = ZombieHero.getStaticClass();
                isMatch = timeMgr.isInstanceOf(rtClass);
                result = isMatch;
                workItem = ((isMatch & 1) != 0) ? timeMgr : 0;
                if (this.behaviorTriggerCount != 0) break stepGuard;
                shouldJumpFirst = true;
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            if (!enterBranchSecond) {
                workItem = 0;
            }
            if (enterBranchSecond || (this.behaviorTriggerCount == 0)) {
                computedMetric = workItem.gridCol;
                if (computedMetric != 0.0) {
                    if (this.hitpoints < computedMetric) {
                        timeMgr = TimeManager.getInstance();
                        this.nextBehaviorTime = BitUtils.bitCast(timeMgr.curTime);
                    }
                }
            }
        }
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = this.nextBehaviorTime;
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            timeMgr = allocatedBuffer;
        }
        if (computedMetricNext <= timeMgr.curTime) {
            queryResult = Zombie.isDyingOrDead(this);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultAux = this.enterState("ZS_Hero_CustomBehavior");
                result = queryResultAux;
            }
        }
        return result;
    }

    onSpawned() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0;
        super.onSpawned();
        timeMgr = WeakRef.resolve(this.behaviorProps);
        result = queryResult;
        if (timeMgr != 0) {
            rtClass = ZombieHero.getStaticClass();
            isMatch = timeMgr.isInstanceOf(rtClass);
            result = isMatch;
            workItem = ((isMatch & 1) != 0) ? timeMgr : 0;
        } else {
            workItem = 0;
        }
        computedMetric = workItem.gridRow;
        if (computedMetric != 0.0) {
            timeMgr = TimeManager.getInstance();
            this.nextBehaviorTime = timeMgr.curTime + computedMetric;
        }
        if (this.beamsIn != 0) {
            localData = 1144651776;
            this.setPosition(localData);
            queryResultNext = this.getEffect_PopAnim();
            result = queryResultNext;
        }
        return result;
    }

    executeDeath() {
        if (this.beamsOut != 0) {
            this.getEffect_PopAnim();
            return Board.attachEffectToEntity(this);
        }
        return super.executeDeath();
    }

    setupFromProperties() {
        let queryResult = this.getZombieHeroProps();
        this.behavior = Memory.readInt32(queryResult, 564);
        let queryResultNext = this.getZombieHeroProps();
        let queryResultAlt = WeakRef.copyAssign(this.behaviorProps, (queryResultNext + 568));
        this.beamsIn = 0;
        Memory.writeInt64(this.nextBehaviorTime, Number.MAX_VALUE);
        return queryResultAlt;
    }

    updateWaterSubmersion() {
        let result = 0;
        result = this;
        if (result.beamsOut != 0) {
            return ZombieHero.getEffect_PopAnim();
        }
        return result;
    }

    enterStateHeroCustomBehavior() {
        let queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.behaviorTriggerCount = this.behaviorTriggerCount + 1;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onBehaviorAnimFinished");
        ZombieHero.processHeroLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (this.behavior == 1) {
            queryResultNext = this.processZombieSpawn();
            result = queryResultNext;
        }
        return result;
    }

    updateStateHeroCustomBehavior() {
        return;
    }

    exitStateHeroCustomBehavior() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.behaviorProps, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultAux;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (timeMgr != 0) {
            rtClass = ZombieHero.getStaticClass();
            isMatchNext = timeMgr.isInstanceOf(rtClass);
            result = isMatchNext;
            workItem = Memory.readInt32((((isMatchNext & 1) != 0) ? timeMgr : 0) + 52);
            workItemNext = ((isMatchNext & 1) != 0) ? timeMgr : 0;
            if ((Memory.readInt32((((result & 1) != 0) ? timeMgr : 0) + 52)) != 0) {
                if (this.behaviorTriggerCount >= (workItem)) {
                computedMetric = Number.MAX_VALUE;
                this.nextBehaviorTime = computedMetric;
                return result;
                }
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + workItemNext.prevPositionX;
                this.nextBehaviorTime = computedMetric;
                return result;
            }
            timeMgr = TimeManager.getInstance();
            computedMetric = timeMgr.curTime + workItemNext.prevPositionX;
            this.nextBehaviorTime = computedMetric;
            return result;
        }
        workItem = Memory.readInt32(0 + 52);
        workItemNext = 0;
        if (workItem != 0) {
            if (this.behaviorTriggerCount >= (workItem)) {
                computedMetric = Number.MAX_VALUE;
                this.nextBehaviorTime = computedMetric;
                return result;
            }
        }
        timeMgr = TimeManager.getInstance();
        computedMetric = timeMgr.curTime + workItemNext.prevPositionX;
        this.nextBehaviorTime = computedMetric;
        return result;
    }

    static processHeroLogic(zombie, target) {
        let workItem = ((Memory.readInt32(zombie)) > 0) ? (((Memory.readInt32(zombie)) < 8) ? (Memory.readInt32(zombie)) : 8) : 0;
        Memory.writeInt32(zombie, workItem);
        let workItemNext = ((Memory.readInt32(target)) > 0) ? (((Memory.readInt32(target)) < 4) ? (Memory.readInt32(target)) : 4) : 0;
        Memory.writeInt32(target, workItemNext);
        return;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHero", 1128);
        }
        StateMachineTableBuilder.registerClassStates(ZombieHero.getStaticClass(), [
            { stateId: 16, name: "ZS_Hero_CustomBehavior", onEnter: "enterStateHeroCustomBehavior", onUpdate: "updateStateHeroCustomBehavior", onExit: "exitStateHeroCustomBehavior" },
        ]);
    }

    getZombieHeroProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieHero.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    getEffect_PopAnim() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let rtClass = Effect_PopAnim.getStaticClass(this);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (this.positionX + -97.0));
        Memory.writeFloat32(localDataAlt, (this.positionY + -131.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1, simd_pack_f32x2((this.positionX + -97.0), (this.positionY + -131.0)), simd_pack_f32x2(-97.0, -131.0));
        let queryResultNext = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAlt;
    }

    processZombieSpawn() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSeventh = 0, computedMetricSlot37 = 0, computedMetricSlot38 = 0, computedMetricSlot39 = 0, computedMetricSlot40 = 0, computedMetricSlot41 = 0, computedMetricSlot42 = 0, computedMetricSlot43 = 0;
        let computedMetricSlot44 = 0, computedMetricSlot45 = 0, computedMetricSlot46 = 0, computedMetricSlot47 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, skipSectionStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, skipSectionStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, computedMetric = 0, allocatedBuffer = 0, queryResultAlt = 0, workItem = 0, allocatedBufferNext = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemNext = 0, allocatedBufferAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemAlt = 0, allocatedBufferAux = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemAux = 0, allocatedBufferExtra = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemExtra = 0, allocatedBufferFifth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, allocatedBufferSixth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, workItemSixth = 0, allocatedBufferSeventh = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemSeventh = 0, allocatedBufferEighth = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, workItemEighth = 0, allocatedBufferNinth = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, workItemNinth = 0, allocatedBufferTenth = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, workItemTenth = 0, allocatedBufferSlot11 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, workItemSlot11 = 0, allocatedBufferSlot12 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, workItemSlot12 = 0, allocatedBufferSlot13 = 0;
        let result = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, workItemSlot13 = 0, workItemSlot14 = 0, typeDirectory = 0, computedMetricSlot27 = 0, computedMetricSlot28 = 0, workItemSlot15 = 0, workItemSlot16 = 0, computedMetricSlot29 = 0;
        let computedMetricSlot30 = 0.0, targetY = 0.0, computedMetricSlot31 = 0.0, computedMetricSlot32 = 0.0, computedMetricSlot33 = 0.0, computedMetricSlot34 = 0.0, computedMetricSlot35 = 0.0, computedMetricSlot36 = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResultAux = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAux, this.behaviorProps, entityWeakRefNext);
        let isMatchNext = WeakRef.isNull(entityWeakRefNext);
        workItemSlot14 = this;
        typeDirectory = queryResultAux;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefNext);
                queryResultExtra = ObjectIdManager.getTable(typeDirectory, queryResult);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    typeDirectory = queryResultFifth;
                    break stepGuard;
                }
            }
            typeDirectory = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (typeDirectory != 0) {
            queryResultNext = ZombieHero.getStaticClassVariant2();
            isMatch = typeDirectory.isInstanceOf(queryResultNext);
            computedMetricSlot28 = ((isMatch & 1) != 0) ? typeDirectory : 0;
        } else {
            computedMetricSlot28 = 0;
        }
        typeDirectory = Memory.readInt64(ZombieHero.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultSixth = Engine.executeHelperVariant20((typeDirectory + 8), (computedMetricSlot28 + 56));
        computedMetricSlot27 = queryResultSixth;
        if ((typeDirectory + 16) != computedMetricSlot27) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (computedMetricSlot27 + 56));
        } else {
            WeakRef.initEmpty();
        }
        localData = 0;
        localDataNext = 0;
        entityWeakRefNext = 0;
        Memory.writeFloat32(localDataAlt, this.positionX);
        computedMetricSlot25 = Memory.readInt32(computedMetricSlot28, 80);
        targetY = this.positionY;
        shouldJumpStep23 = false;
        shouldJumpStep46 = false;
        shouldJumpStep108 = false;
        stepGuardPhase18: {
            shouldJumpStep22 = false;
            shouldJumpStep45 = false;
            shouldJumpStep107 = false;
            stepGuardEighth: {
                shouldJumpStep21 = false;
                shouldJumpStep44 = false;
                shouldJumpStep106 = false;
                stepGuardSixth: {
                    shouldJumpStep20 = false;
                    shouldJumpStep43 = false;
                    shouldJumpStep105 = false;
                    stepGuardPhase25: {
                        shouldJumpStep19 = false;
                        shouldJumpStep42 = false;
                        shouldJumpStep104 = false;
                        stepGuardPhase23: {
                            shouldJumpStep18 = false;
                            shouldJumpStep41 = false;
                            shouldJumpStep103 = false;
                            stepGuardPhase16: {
                                shouldJumpStep17 = false;
                                shouldJumpStep40 = false;
                                shouldJumpStep102 = false;
                                stepGuardPhase12: {
                                    shouldJumpStep16 = false;
                                    shouldJumpStep39 = false;
                                    shouldJumpStep101 = false;
                                    stepGuardFourth: {
                                        shouldJumpStep15 = false;
                                        shouldJumpStep38 = false;
                                        shouldJumpStep100 = false;
                                        stepGuardPhase21: {
                                            shouldJumpStep14 = false;
                                            shouldJumpStep37 = false;
                                            shouldJumpStep99 = false;
                                            stepGuardPhase14: {
                                                shouldJumpStep13 = false;
                                                shouldJumpStep36 = false;
                                                shouldJumpStep98 = false;
                                                stepGuardPhase10: {
                                                    shouldJumpStep12 = false;
                                                    shouldJumpStep35 = false;
                                                    shouldJumpStep97 = false;
                                                    stepGuardSecond: {
                                                        shouldJumpSecond = false;
                                                        shouldJumpStep58 = false;
                                                        shouldJumpStep63 = false;
                                                        shouldJumpStep69 = false;
                                                        shouldJumpStep96 = false;
                                                        if (computedMetricSlot25 <= 4) {
                                                            computedMetric = Memory.readInt32(ZombieHero.staticDescriptorSecondary + (computedMetricSlot25 << 2)) + ZombieHero.staticDescriptorSecondary;
                                                            shouldJumpFirst = false;
                                                            shouldJumpStep57 = false;
                                                            shouldJumpStep62 = false;
                                                            shouldJumpStep68 = false;
                                                            shouldJumpStep95 = false;
                                                            if (!(computedMetric == 0)) {
                                                                if (computedMetric == 1) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep56 = false;
                                                                shouldJumpStep61 = false;
                                                                shouldJumpStep67 = false;
                                                                shouldJumpStep94 = false;
                                                                if (!shouldJumpFirst) {
                                                                    if (computedMetric == 2) {
                                                                        shouldJumpStep61 = true;
                                                                    }
                                                                    shouldJumpStep66 = false;
                                                                    shouldJumpStep93 = false;
                                                                    if (!shouldJumpStep61) {
                                                                        if (computedMetric == 3) {
                                                                            shouldJumpStep56 = true;
                                                                        }
                                                                        shouldJumpStep65 = false;
                                                                        shouldJumpStep92 = false;
                                                                        if (!shouldJumpStep56) {
                                                                            if (computedMetric == 4) {
                                                                                shouldJumpStep65 = true;
                                                                            }
                                                                            shouldJumpStep91 = false;
                                                                            if (!shouldJumpStep65) {
                                                                                shouldJumpStep91 = true;
                                                                            }
                                                                            if (shouldJumpStep91) {
                                                                                shouldJumpStep92 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep92) {
                                                                            shouldJumpStep93 = true;
                                                                        }
                                                                        if (!shouldJumpStep93) {
                                                                            if (shouldJumpStep65) {
                                                                                shouldJumpStep66 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep93) {
                                                                        shouldJumpStep94 = true;
                                                                    }
                                                                    if (!shouldJumpStep94) {
                                                                        if (shouldJumpStep66) {
                                                                            shouldJumpStep67 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep94) {
                                                                    shouldJumpStep95 = true;
                                                                }
                                                                if (!shouldJumpStep95) {
                                                                    if (shouldJumpStep67) {
                                                                        shouldJumpStep68 = true;
                                                                    }
                                                                    if (!shouldJumpStep68) {
                                                                        if (shouldJumpStep61) {
                                                                            shouldJumpStep62 = true;
                                                                        }
                                                                        if (!shouldJumpStep62) {
                                                                            if (shouldJumpStep56) {
                                                                                shouldJumpStep57 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep95) {
                                                                shouldJumpStep96 = true;
                                                            }
                                                            if (!shouldJumpStep96) {
                                                                if (shouldJumpStep68) {
                                                                    shouldJumpStep69 = true;
                                                                }
                                                                if (!shouldJumpStep69) {
                                                                    if (shouldJumpStep62) {
                                                                        shouldJumpStep63 = true;
                                                                    }
                                                                    if (!shouldJumpStep63) {
                                                                        if (shouldJumpStep57) {
                                                                            shouldJumpStep58 = true;
                                                                        }
                                                                        if (!shouldJumpStep58) {
                                                                            if (shouldJumpFirst) {
                                                                                shouldJumpSecond = true;
                                                                            }
                                                                            if (!shouldJumpSecond) {
                                                                                allocatedBuffer = Memory.allocate(12);
                                                                                Memory.writeInt32(allocatedBuffer, 8, 0);
                                                                                entityWeakRefNext = allocatedBuffer;
                                                                                localData = allocatedBuffer + 12;
                                                                                Memory.writeFloat32(allocatedBuffer, -64.0);
                                                                                Memory.writeFloat32(allocatedBuffer, 4, 0.0);
                                                                                localDataNext = allocatedBuffer + 12;
                                                                                computedMetricSlot28 = entityWeakRefNext + 8;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            computedMetricSlot28 = entityWeakRefNext + 8;
                                                        }
                                                        if (shouldJumpStep96) {
                                                            shouldJumpStep97 = true;
                                                        }
                                                        if (!shouldJumpStep97) {
                                                            skipSectionStep70 = Boolean(shouldJumpStep69);
                                                            if (!skipSectionStep70) {
                                                                skipSectionStep64 = Boolean(shouldJumpStep63);
                                                            }
                                                            if (!skipSectionStep70) {
                                                                if (!skipSectionStep64) {
                                                                    enterBranchStep59 = Boolean(shouldJumpStep58);
                                                                }
                                                            }
                                                            if (!skipSectionStep70) {
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        skipSectionThird = Boolean(shouldJumpSecond);
                                                                    }
                                                                }
                                                            }
                                                            repeatStep90: while (true) {
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                result = entityWeakRefNext;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                if (Memory.readInt64(computedMetricSlot28) == result) {
                                                                                    if (result != 0) {
                                                                                        Memory.writeInt64(computedMetricSlot28, result);
                                                                                        Memory.release(result);
                                                                                    }
                                                                                    queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                                                                                    return queryResultAlt;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                typeDirectory = 0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot27 = 0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                workItemSlot15 = engine.app;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                workItemSlot16 = 76;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot29 = 12297829382473034411;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot31 = 600.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot32 = -160.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot33 = 76.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot34 = -2.1052632;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot35 = 800.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot36 = 20.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                do {
                                                                                    WeakRef.initEmpty(entityWeakRef);
                                                                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                                                                    queryResultSeventh = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemSlot15)) + 2472), entityWeakRef, 4294967291, 6, -1);
                                                                                    WeakRef.clear(entityWeakRef);
                                                                                    computedMetricSlot30 = ((targetY + Memory.readFloat32((entityWeakRefNext + typeDirectory) + 4)) > 0.0) ? ((Math.min((targetY + Memory.readFloat32((entityWeakRefNext + typeDirectory) + 4)), computedMetricSlot31) + computedMetricSlot32) / computedMetricSlot33) : computedMetricSlot34;
                                                                                    localDataAux = 0;
                                                                                    localDataExtra = Math.floor(computedMetricSlot30);
                                                                                    ZombieHero.processHeroLogic(localDataAux, localDataExtra, computedMetricSlot30, Math.min((targetY + Memory.readFloat32((entityWeakRefNext + typeDirectory) + 4)), computedMetricSlot31));
                                                                                    computedMetricSlot30 = ((Memory.readFloat32(localDataAlt) + Memory.readFloat32(entityWeakRefNext + typeDirectory)) > computedMetricSlot36) ? Math.min((Memory.readFloat32(localDataAlt) + Memory.readFloat32(entityWeakRefNext + typeDirectory)), computedMetricSlot35) : computedMetricSlot36;
                                                                                    Memory.writeFloat32(localDataFifth, computedMetricSlot30);
                                                                                    Memory.writeFloat32(localDataSixth, ((localDataExtra * (workItemSlot16)) + 222));
                                                                                    ZombieHero.processStateTransition(queryResultSeventh, localDataFifth, ((localDataExtra * (workItemSlot16)) + 222), Math.min((Memory.readFloat32(localDataAlt) + Memory.readFloat32(entityWeakRefNext + typeDirectory)), computedMetricSlot35));
                                                                                    result = entityWeakRefNext;
                                                                                    typeDirectory = typeDirectory + 12;
                                                                                    computedMetricSlot27 = computedMetricSlot27 + 1;
                                                                                } while ((((Memory.readInt64(computedMetricSlot28) - result) >> 2) * computedMetricSlot29) > computedMetricSlot27);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                if (result != 0) {
                                                                                    Memory.writeInt64(computedMetricSlot28, result);
                                                                                    Memory.release(result);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                result = queryResultAlt;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep70) {
                                                                    if (!skipSectionStep64) {
                                                                        if (!enterBranchStep59) {
                                                                            if (!skipSectionThird) {
                                                                                return result;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                skipSectionStep70 = false;
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot37 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot25 = localDataNext;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot26 = localData;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            workItemSlot15 = 1537228672809129301;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            workItemSlot16 = 768614336404564650;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot31 = computedMetricSlot37 + -64.0;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                Memory.writeFloat32(computedMetricSlot26, computedMetricSlot31);
                                                                                Memory.writeInt32(computedMetricSlot26, 4, 0);
                                                                                Memory.writeInt32(computedMetricSlot26, 8, 0);
                                                                                localData = localData + 12;
                                                                            } else {
                                                                                workItem = computedMetricSlot26;
                                                                                computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                workItemSlot13 = 12297829382473034411;
                                                                                typeDirectory = workItem - this;
                                                                                computedMetricSlot27 = ((workItem - this) >> 2) * 12297829382473034411;
                                                                                if (computedMetricSlot26 > workItemSlot15) break stepGuardSecond;
                                                                                computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                computedMetricSlot28 = 1537228672809129301;
                                                                                stepGuardThird: {
                                                                                    if (computedMetricSlot25 < workItemSlot16) {
                                                                                        computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                        if (computedMetricSlot28 == 0) {
                                                                                            result = 0;
                                                                                            break stepGuardThird;
                                                                                        }
                                                                                    }
                                                                                    allocatedBufferNext = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                    result = allocatedBufferNext;
                                                                                }
                                                                                computedMetricNext = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                computedMetricAlt = computedMetricNext + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot31);
                                                                                Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 4, 0);
                                                                                Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricAlt * 12);
                                                                                if (typeDirectory >= 1) {
                                                                                    Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                }
                                                                                if (this != 0) {
                                                                                    Memory.release(this);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot38 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot25 = localDataNext;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot26 = localData;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot31 = computedMetricSlot38 + 64.0;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                Memory.writeFloat32(computedMetricSlot26, computedMetricSlot31);
                                                                                Memory.writeInt32(computedMetricSlot26, 4, 0);
                                                                                Memory.writeInt32(computedMetricSlot26, 8, 0);
                                                                                computedMetricSlot28 = localData + 12;
                                                                            } else {
                                                                                workItemNext = computedMetricSlot26;
                                                                                computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                workItemSlot13 = 12297829382473034411;
                                                                                typeDirectory = workItemNext - this;
                                                                                computedMetricSlot27 = ((workItemNext - this) >> 2) * 12297829382473034411;
                                                                                if (computedMetricSlot26 > workItemSlot15) break stepGuardFourth;
                                                                                computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                computedMetricSlot28 = 1537228672809129301;
                                                                                stepGuardFifth: {
                                                                                    if (computedMetricSlot25 < workItemSlot16) {
                                                                                        computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                        if (computedMetricSlot28 == 0) {
                                                                                            result = 0;
                                                                                            break stepGuardFifth;
                                                                                        }
                                                                                    }
                                                                                    allocatedBufferAlt = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                    result = allocatedBufferAlt;
                                                                                }
                                                                                computedMetricAux = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                computedMetricExtra = computedMetricAux + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot31);
                                                                                Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 4, 0);
                                                                                Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                workItemAlt = computedMetricSlot27;
                                                                                computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricExtra * 12);
                                                                                computedMetricSlot28 = (result + (workItemAlt * 12)) + 12;
                                                                                if (typeDirectory >= 1) {
                                                                                    Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                }
                                                                                if (this != 0) {
                                                                                    Memory.release(this);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot25 = localDataNext;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            if (computedMetricSlot28 < computedMetricSlot25) {
                                                                                Memory.writeInt32(computedMetricSlot28, 8, 0);
                                                                                Memory.writeFloat32(computedMetricSlot28, 0.0);
                                                                                Memory.writeFloat32(computedMetricSlot28, 4, -76.0);
                                                                                computedMetricSlot29 = localData + 12;
                                                                            } else {
                                                                                computedMetricSlot26 = (((computedMetricSlot28 - this) >> 2) * 12297829382473034411) + 1;
                                                                                workItemSlot13 = 12297829382473034411;
                                                                                typeDirectory = computedMetricSlot28 - this;
                                                                                computedMetricSlot27 = ((computedMetricSlot28 - this) >> 2) * 12297829382473034411;
                                                                                if (computedMetricSlot26 > workItemSlot15) break stepGuardSixth;
                                                                                computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                computedMetricSlot28 = 1537228672809129301;
                                                                                stepGuardSeventh: {
                                                                                    if (computedMetricSlot25 < workItemSlot16) {
                                                                                        computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                        if (computedMetricSlot28 == 0) {
                                                                                            result = 0;
                                                                                            break stepGuardSeventh;
                                                                                        }
                                                                                    }
                                                                                    allocatedBufferAux = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                    result = allocatedBufferAux;
                                                                                }
                                                                                computedMetricFifth = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                computedMetricSixth = computedMetricFifth + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                Memory.writeFloat32((result + (computedMetricSlot27 * 12)), 0.0);
                                                                                Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, -76.0);
                                                                                workItemAux = computedMetricSlot27;
                                                                                computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSixth * 12);
                                                                                computedMetricSlot29 = (result + (workItemAux * 12)) + 12;
                                                                                if (typeDirectory >= 1) {
                                                                                    Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                }
                                                                                if (this != 0) {
                                                                                    Memory.release(this);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot25 = localDataNext;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            computedMetricSlot28 = entityWeakRefNext + 8;
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        shouldJumpFifth = false;
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        shouldJumpStep25 = false;
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!skipSectionThird) {
                                                                            shouldJumpFourth = false;
                                                                            shouldJumpStep24 = false;
                                                                            if (computedMetricSlot29 < computedMetricSlot25) {
                                                                                Memory.writeInt32(computedMetricSlot29, 8, 0);
                                                                                Memory.writeFloat32(computedMetricSlot29, 0.0);
                                                                                Memory.writeFloat32(computedMetricSlot29, 4, 76.0);
                                                                            } else {
                                                                                computedMetricSlot26 = (((computedMetricSlot29 - this) >> 2) * 12297829382473034411) + 1;
                                                                                workItemSlot13 = 12297829382473034411;
                                                                                typeDirectory = computedMetricSlot29 - this;
                                                                                computedMetricSlot27 = ((computedMetricSlot29 - this) >> 2) * 12297829382473034411;
                                                                                if (computedMetricSlot26 > workItemSlot15) break stepGuardEighth;
                                                                                computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                stepGuardPhase9: {
                                                                                    if (computedMetricSlot25 < workItemSlot16) {
                                                                                        workItemSlot15 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                        if (workItemSlot15 == 0) {
                                                                                            result = 0;
                                                                                            break stepGuardPhase9;
                                                                                        }
                                                                                    }
                                                                                    allocatedBufferExtra = Memory.allocate((workItemSlot15 + (workItemSlot15 << 1)) << 2);
                                                                                    result = allocatedBufferExtra;
                                                                                }
                                                                                computedMetricSeventh = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                computedMetricEighth = computedMetricSeventh + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                Memory.writeFloat32((result + (computedMetricSlot27 * 12)), 0.0);
                                                                                Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, 76.0);
                                                                                computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricEighth * 12);
                                                                                if (typeDirectory >= 1) {
                                                                                    shouldJumpStep24 = true;
                                                                                }
                                                                                if (!shouldJumpStep24) {
                                                                                    shouldJumpFourth = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep24) {
                                                                                shouldJumpStep25 = true;
                                                                            }
                                                                            if (!shouldJumpStep25) {
                                                                                if (shouldJumpFourth) {
                                                                                    shouldJumpFifth = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        enterBranchStep29 = Boolean(shouldJumpStep25);
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!enterBranchStep29) {
                                                                            enterBranchEighth = Boolean(shouldJumpFifth);
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep64) {
                                                                    if (!enterBranchStep59) {
                                                                        if (!enterBranchStep29) {
                                                                            if (!enterBranchEighth) {
                                                                                if (!skipSectionThird) {
                                                                                    localData = localData + 12;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep75 = false;
                                                                if (!skipSectionStep64) {
                                                                    shouldJumpStep74 = false;
                                                                    if (!enterBranchStep59) {
                                                                        shouldJumpStep73 = false;
                                                                        if (!enterBranchStep29) {
                                                                            shouldJumpStep72 = false;
                                                                            if (!enterBranchEighth) {
                                                                                shouldJumpStep71 = false;
                                                                                if (!skipSectionThird) {
                                                                                    shouldJumpStep71 = true;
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
                                                                    continue repeatStep90;
                                                                }
                                                                skipSectionStep64 = false;
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot39 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot25 = localDataNext;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot26 = localData;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot31 = computedMetricSlot39 + -64.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                    Memory.writeFloat32(computedMetricSlot26, computedMetricSlot31);
                                                                                    Memory.writeInt32(computedMetricSlot26, 4, 0);
                                                                                    Memory.writeInt32(computedMetricSlot26, 8, 0);
                                                                                    localData = localData + 12;
                                                                                } else {
                                                                                    workItemExtra = computedMetricSlot26;
                                                                                    computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                    workItemSlot13 = 12297829382473034411;
                                                                                    typeDirectory = workItemExtra - this;
                                                                                    computedMetricSlot27 = ((workItemExtra - this) >> 2) * 12297829382473034411;
                                                                                    computedMetricSlot28 = 1537228672809129301;
                                                                                    if (computedMetricSlot26 > computedMetricSlot28) break stepGuardPhase10;
                                                                                    computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                    stepGuardPhase11: {
                                                                                        if (computedMetricSlot25 < (768614336404564650)) {
                                                                                            computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                            if (computedMetricSlot28 == 0) {
                                                                                                result = 0;
                                                                                                break stepGuardPhase11;
                                                                                            }
                                                                                        }
                                                                                        allocatedBufferFifth = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                        result = allocatedBufferFifth;
                                                                                    }
                                                                                    computedMetricNinth = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                    computedMetricTenth = computedMetricNinth + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                    Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot31);
                                                                                    Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 4, 0);
                                                                                    Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                    computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricTenth * 12);
                                                                                    if (typeDirectory >= 1) {
                                                                                        Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                    }
                                                                                    if (this != 0) {
                                                                                        Memory.release(this);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot40 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot25 = localDataNext;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot26 = localData;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot28 = entityWeakRefNext + 8;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            if (!skipSectionThird) {
                                                                                computedMetricSlot31 = computedMetricSlot40 + 64.0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            shouldJumpSeventh = false;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        shouldJumpStep28 = false;
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (!enterBranchEighth) {
                                                                            shouldJumpStep27 = false;
                                                                            if (!skipSectionThird) {
                                                                                shouldJumpSixth = false;
                                                                                shouldJumpStep26 = false;
                                                                                if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                    Memory.writeFloat32(computedMetricSlot26, computedMetricSlot31);
                                                                                    Memory.writeInt32(computedMetricSlot26, 4, 0);
                                                                                    Memory.writeInt32(computedMetricSlot26, 8, 0);
                                                                                } else {
                                                                                    workItemFifth = computedMetricSlot26;
                                                                                    computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                    workItemSlot13 = 12297829382473034411;
                                                                                    typeDirectory = workItemFifth - this;
                                                                                    computedMetricSlot27 = ((workItemFifth - this) >> 2) * 12297829382473034411;
                                                                                    workItemSlot15 = 1537228672809129301;
                                                                                    if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase12;
                                                                                    computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                    stepGuardPhase13: {
                                                                                        if (computedMetricSlot25 < (768614336404564650)) {
                                                                                            workItemSlot15 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                            if (workItemSlot15 == 0) {
                                                                                                result = 0;
                                                                                                break stepGuardPhase13;
                                                                                            }
                                                                                        }
                                                                                        allocatedBufferSixth = Memory.allocate((workItemSlot15 + (workItemSlot15 << 1)) << 2);
                                                                                        result = allocatedBufferSixth;
                                                                                    }
                                                                                    computedMetricSlot11 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                    computedMetricSlot12 = computedMetricSlot11 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                    Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot31);
                                                                                    Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 4, 0);
                                                                                    Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                    computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot12 * 12);
                                                                                    if (typeDirectory >= 1) {
                                                                                        shouldJumpStep26 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep26) {
                                                                                        shouldJumpSixth = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep26) {
                                                                                    shouldJumpStep27 = true;
                                                                                }
                                                                                if (!shouldJumpStep27) {
                                                                                    if (shouldJumpSixth) {
                                                                                        shouldJumpSeventh = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep27) {
                                                                                shouldJumpStep28 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    shouldJumpStep34 = false;
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (!enterBranchStep29) {
                                                                        if (shouldJumpStep28) {
                                                                            shouldJumpStep34 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep59) {
                                                                    if (shouldJumpStep34) {
                                                                        shouldJumpStep35 = true;
                                                                    }
                                                                }
                                                                shouldJumpStep89 = false;
                                                                if (enterBranchStep59 || (!shouldJumpStep35)) {
                                                                    enterBranchStep60 = Boolean(enterBranchStep59);
                                                                    if (!enterBranchStep60) {
                                                                        if (!enterBranchStep29) {
                                                                            shouldJumpStep11 = false;
                                                                        }
                                                                        if (!enterBranchStep29) {
                                                                            if (!enterBranchEighth) {
                                                                                if (shouldJumpSeventh) {
                                                                                    shouldJumpStep11 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!enterBranchStep29) {
                                                                            if (shouldJumpStep11) {
                                                                                shouldJumpStep12 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    shouldJumpStep88 = false;
                                                                    if (enterBranchStep60 || (enterBranchStep29 || (!shouldJumpStep12))) {
                                                                        shouldJumpStep79 = false;
                                                                        if (!enterBranchStep60) {
                                                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        localData = localData + 12;
                                                                                    }
                                                                                }
                                                                            }
                                                                            shouldJumpStep78 = false;
                                                                            if (!enterBranchStep30) {
                                                                                shouldJumpStep77 = false;
                                                                                if (!enterBranchEighth) {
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
                                                                                shouldJumpStep79 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep79) {
                                                                            shouldJumpStep88 = true;
                                                                        }
                                                                        if (!shouldJumpStep88) {
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot41 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot25 = localDataNext;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot26 = localData;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        workItemSlot15 = 1537228672809129301;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        workItemSlot16 = 768614336404564650;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot31 = computedMetricSlot41 + -64.0;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot32 = -64.0;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                            Memory.writeFloat32(computedMetricSlot26, computedMetricSlot31);
                                                                                            Memory.writeFloat32(computedMetricSlot26, 4, -76.0);
                                                                                            Memory.writeFloat32(computedMetricSlot26, 8, 0.0);
                                                                                            localData = localData + 12;
                                                                                        } else {
                                                                                            workItemSixth = computedMetricSlot26;
                                                                                            computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                            workItemSlot13 = 12297829382473034411;
                                                                                            typeDirectory = workItemSixth - this;
                                                                                            computedMetricSlot27 = ((workItemSixth - this) >> 2) * 12297829382473034411;
                                                                                            if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase14;
                                                                                            computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                            computedMetricSlot28 = 1537228672809129301;
                                                                                            stepGuardPhase15: {
                                                                                                if (computedMetricSlot25 < workItemSlot16) {
                                                                                                    computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                                    if (computedMetricSlot28 == 0) {
                                                                                                        result = 0;
                                                                                                        break stepGuardPhase15;
                                                                                                    }
                                                                                                }
                                                                                                allocatedBufferSeventh = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                                result = allocatedBufferSeventh;
                                                                                            }
                                                                                            computedMetricSlot13 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                            computedMetricSlot14 = computedMetricSlot13 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot31);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, -76.0);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 8, 0.0);
                                                                                            computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot14 * 12);
                                                                                            if (typeDirectory >= 1) {
                                                                                                Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                            }
                                                                                            if (this != 0) {
                                                                                                Memory.release(this);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot42 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot25 = localDataNext;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot26 = localData;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot31 = 64.0;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot33 = computedMetricSlot42 + 64.0;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                            Memory.writeFloat32(computedMetricSlot26, computedMetricSlot33);
                                                                                            Memory.writeFloat32(computedMetricSlot26, 4, -76.0);
                                                                                            Memory.writeFloat32(computedMetricSlot26, 8, 0.0);
                                                                                            localData = localData + 12;
                                                                                        } else {
                                                                                            workItemSeventh = computedMetricSlot26;
                                                                                            computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                            workItemSlot13 = 12297829382473034411;
                                                                                            typeDirectory = workItemSeventh - this;
                                                                                            computedMetricSlot27 = ((workItemSeventh - this) >> 2) * 12297829382473034411;
                                                                                            if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase16;
                                                                                            computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                            computedMetricSlot28 = 1537228672809129301;
                                                                                            stepGuardPhase17: {
                                                                                                if (computedMetricSlot25 < workItemSlot16) {
                                                                                                    computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                                    if (computedMetricSlot28 == 0) {
                                                                                                        result = 0;
                                                                                                        break stepGuardPhase17;
                                                                                                    }
                                                                                                }
                                                                                                allocatedBufferEighth = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                                result = allocatedBufferEighth;
                                                                                            }
                                                                                            computedMetricSlot15 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                            computedMetricSlot16 = computedMetricSlot15 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot33);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, -76.0);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 8, 0.0);
                                                                                            computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot16 * 12);
                                                                                            if (typeDirectory >= 1) {
                                                                                                Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                            }
                                                                                            if (this != 0) {
                                                                                                Memory.release(this);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot43 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot25 = localDataNext;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot26 = localData;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot32 = computedMetricSlot43 + computedMetricSlot32;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                            Memory.writeFloat32(computedMetricSlot26, computedMetricSlot32);
                                                                                            Memory.writeFloat32(computedMetricSlot26, 4, 76.0);
                                                                                            Memory.writeFloat32(computedMetricSlot26, 8, 0.0);
                                                                                            localData = localData + 12;
                                                                                        } else {
                                                                                            workItemEighth = computedMetricSlot26;
                                                                                            computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                            workItemSlot13 = 12297829382473034411;
                                                                                            typeDirectory = workItemEighth - this;
                                                                                            computedMetricSlot27 = ((workItemEighth - this) >> 2) * 12297829382473034411;
                                                                                            if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase18;
                                                                                            computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                            computedMetricSlot28 = 1537228672809129301;
                                                                                            stepGuardPhase19: {
                                                                                                if (computedMetricSlot25 < workItemSlot16) {
                                                                                                    computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                                    if (computedMetricSlot28 == 0) {
                                                                                                        result = 0;
                                                                                                        break stepGuardPhase19;
                                                                                                    }
                                                                                                }
                                                                                                allocatedBufferNinth = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                                result = allocatedBufferNinth;
                                                                                            }
                                                                                            computedMetricSlot17 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                            computedMetricSlot18 = computedMetricSlot17 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot32);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, 76.0);
                                                                                            Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 8, 0.0);
                                                                                            computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot18 * 12);
                                                                                            if (typeDirectory >= 1) {
                                                                                                Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                            }
                                                                                            if (this != 0) {
                                                                                                Memory.release(this);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot44 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot25 = localDataNext;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot26 = localData;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot28 = entityWeakRefNext + 8;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep30) {
                                                                                if (!enterBranchEighth) {
                                                                                    if (!skipSectionThird) {
                                                                                        computedMetricSlot31 = computedMetricSlot44 + computedMetricSlot31;
                                                                                    }
                                                                                }
                                                                            }
                                                                            enterBranchStep52 = false;
                                                                            shouldJumpStep87 = false;
                                                                            while (true) {
                                                                                shouldJumpStep83 = false;
                                                                                if (enterBranchStep52 || (!enterBranchStep30)) {
                                                                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                    shouldJumpStep82 = false;
                                                                                    if (enterBranchStep53 || (!enterBranchEighth)) {
                                                                                        enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                        shouldJumpStep81 = false;
                                                                                        if (enterBranchStep54 || (!skipSectionThird)) {
                                                                                            enterBranchStep55 = Boolean(enterBranchStep54);
                                                                                            shouldJumpStep80 = false;
                                                                                            if (enterBranchStep55 || (computedMetricSlot26 < computedMetricSlot25)) {
                                                                                                enterBranchStep52 = false;
                                                                                                Memory.writeFloat32(computedMetricSlot26, computedMetricSlot31);
                                                                                                Memory.writeFloat32(computedMetricSlot26, 4, 76.0);
                                                                                                Memory.writeFloat32(computedMetricSlot26, 8, 0.0);
                                                                                                localData = localData + 12;
                                                                                                shouldJumpStep80 = true;
                                                                                            }
                                                                                            if (shouldJumpStep80) {
                                                                                                shouldJumpStep81 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep81) {
                                                                                            shouldJumpStep82 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep82) {
                                                                                        shouldJumpStep83 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep83) {
                                                                                    shouldJumpStep87 = true;
                                                                                    break;
                                                                                }
                                                                                if (!enterBranchStep30) {
                                                                                    if (!enterBranchEighth) {
                                                                                        if (!skipSectionThird) {
                                                                                            workItemNinth = computedMetricSlot26;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep30) {
                                                                                    if (!enterBranchEighth) {
                                                                                        if (!skipSectionThird) {
                                                                                            computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep30) {
                                                                                    if (!enterBranchEighth) {
                                                                                        if (!skipSectionThird) {
                                                                                            workItemSlot13 = 12297829382473034411;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep30) {
                                                                                    if (!enterBranchEighth) {
                                                                                        if (!skipSectionThird) {
                                                                                            typeDirectory = workItemNinth - this;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep30) {
                                                                                    if (!enterBranchEighth) {
                                                                                        if (!skipSectionThird) {
                                                                                            computedMetricSlot27 = ((workItemNinth - this) >> 2) * 12297829382473034411;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep50 = false;
                                                                                shouldJumpStep86 = false;
                                                                                while (true) {
                                                                                    shouldJumpStep85 = false;
                                                                                    if (enterBranchStep50 || (enterBranchStep30 || (enterBranchEighth || (!skipSectionThird)))) {
                                                                                        enterBranchStep51 = Boolean(enterBranchStep50);
                                                                                        if (!enterBranchStep51) {
                                                                                            enterBranchStep31 = Boolean(enterBranchStep30);
                                                                                            if (!enterBranchStep31) {
                                                                                                enterBranchStep9 = Boolean(enterBranchEighth);
                                                                                            }
                                                                                        }
                                                                                        shouldJumpStep84 = false;
                                                                                        if (enterBranchStep51 || (enterBranchStep31 || (enterBranchStep9 || (computedMetricSlot26 <= workItemSlot15)))) {
                                                                                            if (!enterBranchStep51) {
                                                                                                enterBranchStep32 = Boolean(enterBranchStep31);
                                                                                                if (!enterBranchStep32) {
                                                                                                    skipSectionStep10 = Boolean(enterBranchStep9);
                                                                                                }
                                                                                                if (!enterBranchStep32) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep32) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        stepGuardPhase20: {
                                                                                                            if (computedMetricSlot25 < workItemSlot16) {
                                                                                                                workItemSlot15 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                                                if (workItemSlot15 == 0) {
                                                                                                                    result = 0;
                                                                                                                    break stepGuardPhase20;
                                                                                                                }
                                                                                                            }
                                                                                                            allocatedBufferTenth = Memory.allocate((workItemSlot15 + (workItemSlot15 << 1)) << 2);
                                                                                                            result = allocatedBufferTenth;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            enterBranchStep50 = false;
                                                                                            if (!enterBranchStep32) {
                                                                                                if (!skipSectionStep10) {
                                                                                                    computedMetricSlot19 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep32) {
                                                                                                if (!skipSectionStep10) {
                                                                                                    computedMetricSlot20 = computedMetricSlot19 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep32) {
                                                                                                if (!skipSectionStep10) {
                                                                                                    Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot31);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep32) {
                                                                                                if (!skipSectionStep10) {
                                                                                                    Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, 76.0);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep32) {
                                                                                                if (!skipSectionStep10) {
                                                                                                    Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 8, 0.0);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep32) {
                                                                                                if (!skipSectionStep10) {
                                                                                                    computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot20 * 12);
                                                                                                }
                                                                                            }
                                                                                            if (enterBranchStep32 || (!skipSectionStep10)) {
                                                                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                                                                if (enterBranchStep33 || (typeDirectory >= 1)) {
                                                                                                    Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                                }
                                                                                            }
                                                                                            skipSectionStep10 = false;
                                                                                            if (this != 0) {
                                                                                                Memory.release(this);
                                                                                            }
                                                                                            shouldJumpStep84 = true;
                                                                                        }
                                                                                        if (shouldJumpStep84) {
                                                                                            shouldJumpStep85 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep85) {
                                                                                        shouldJumpStep86 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (!skipSectionThird) {
                                                                                        RuntimeError.throwLengthError(entityWeakRefNext);
                                                                                    }
                                                                                    skipSectionThird = false;
                                                                                    computedMetricSlot45 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    computedMetricSlot25 = localDataNext;
                                                                                    computedMetricSlot26 = localData;
                                                                                    workItemSlot15 = 1537228672809129301;
                                                                                    workItemSlot16 = 768614336404564650;
                                                                                    computedMetricSlot31 = -64.0;
                                                                                    computedMetricSlot32 = computedMetricSlot45 + -64.0;
                                                                                    if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                        Memory.writeFloat32(computedMetricSlot26, computedMetricSlot32);
                                                                                        Memory.writeFloat32(computedMetricSlot26, 4, -76.0);
                                                                                        Memory.writeFloat32(computedMetricSlot26, 8, 0.0);
                                                                                        localData = localData + 12;
                                                                                    } else {
                                                                                        workItemTenth = computedMetricSlot26;
                                                                                        computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                        workItemSlot13 = 12297829382473034411;
                                                                                        typeDirectory = workItemTenth - this;
                                                                                        computedMetricSlot27 = ((workItemTenth - this) >> 2) * 12297829382473034411;
                                                                                        if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase21;
                                                                                        computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                        computedMetricSlot28 = 1537228672809129301;
                                                                                        stepGuardPhase22: {
                                                                                            if (computedMetricSlot25 < workItemSlot16) {
                                                                                                computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                                if (computedMetricSlot28 == 0) {
                                                                                                    result = 0;
                                                                                                    break stepGuardPhase22;
                                                                                                }
                                                                                            }
                                                                                            allocatedBufferSlot11 = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                            result = allocatedBufferSlot11;
                                                                                        }
                                                                                        computedMetricSlot21 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                        computedMetricSlot22 = computedMetricSlot21 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                        Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot32);
                                                                                        Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 4, -76.0);
                                                                                        Memory.writeFloat32((result + (computedMetricSlot27 * 12)) + 8, 0.0);
                                                                                        computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot22 * 12);
                                                                                        if (typeDirectory >= 1) {
                                                                                            Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                        }
                                                                                        if (this != 0) {
                                                                                            Memory.release(this);
                                                                                        }
                                                                                    }
                                                                                    computedMetricSlot46 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    computedMetricSlot25 = localDataNext;
                                                                                    computedMetricSlot26 = localData;
                                                                                    computedMetricSlot32 = computedMetricSlot46 + computedMetricSlot31;
                                                                                    if (computedMetricSlot26 < computedMetricSlot25) {
                                                                                        Memory.writeFloat32(computedMetricSlot26, computedMetricSlot32);
                                                                                        Memory.writeInt32(computedMetricSlot26, 4, 0);
                                                                                        Memory.writeInt32(computedMetricSlot26, 8, 0);
                                                                                        localData = localData + 12;
                                                                                    } else {
                                                                                        workItemSlot11 = computedMetricSlot26;
                                                                                        computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                        workItemSlot13 = 12297829382473034411;
                                                                                        typeDirectory = workItemSlot11 - this;
                                                                                        computedMetricSlot27 = ((workItemSlot11 - this) >> 2) * 12297829382473034411;
                                                                                        if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase23;
                                                                                        computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                        computedMetricSlot28 = 1537228672809129301;
                                                                                        stepGuardPhase24: {
                                                                                            if (computedMetricSlot25 < workItemSlot16) {
                                                                                                computedMetricSlot28 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                                if (computedMetricSlot28 == 0) {
                                                                                                    result = 0;
                                                                                                    break stepGuardPhase24;
                                                                                                }
                                                                                            }
                                                                                            allocatedBufferSlot12 = Memory.allocate((computedMetricSlot28 + (computedMetricSlot28 << 1)) << 2);
                                                                                            result = allocatedBufferSlot12;
                                                                                        }
                                                                                        computedMetricSlot23 = ((typeDirectory * 15372286728091293013) >> 64) >> 1;
                                                                                        computedMetricSlot24 = computedMetricSlot23 + (((typeDirectory * 15372286728091293013) >> 64) >> 63);
                                                                                        Memory.writeFloat32((result + (computedMetricSlot27 * 12)), computedMetricSlot32);
                                                                                        Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 4, 0);
                                                                                        Memory.writeInt32((result + (computedMetricSlot27 * 12)) + 8, 0);
                                                                                        computedMetricSlot27 = (result + (computedMetricSlot27 * 12)) + (computedMetricSlot24 * 12);
                                                                                        if (typeDirectory >= 1) {
                                                                                            Memory.copy(computedMetricSlot27, this, typeDirectory);
                                                                                        }
                                                                                        if (this != 0) {
                                                                                            Memory.release(this);
                                                                                        }
                                                                                    }
                                                                                    computedMetricSlot47 = Engine.invokeGetGlobalHelperVariant3(5.0, 10.0);
                                                                                    computedMetricSlot25 = localDataNext;
                                                                                    computedMetricSlot26 = localData;
                                                                                    computedMetricSlot28 = entityWeakRefNext + 8;
                                                                                    computedMetricSlot31 = computedMetricSlot47 + computedMetricSlot31;
                                                                                    shouldJumpStep49 = false;
                                                                                    if (computedMetricSlot26 >= computedMetricSlot25) {
                                                                                        workItemSlot12 = computedMetricSlot26;
                                                                                        computedMetricSlot26 = (((computedMetricSlot26 - this) >> 2) * 12297829382473034411) + 1;
                                                                                        workItemSlot13 = 12297829382473034411;
                                                                                        typeDirectory = workItemSlot12 - this;
                                                                                        computedMetricSlot27 = ((workItemSlot12 - this) >> 2) * 12297829382473034411;
                                                                                        if (computedMetricSlot26 > workItemSlot15) break stepGuardPhase25;
                                                                                        computedMetricSlot25 = ((computedMetricSlot25 - this) >> 2) * workItemSlot13;
                                                                                        shouldJumpStep48 = false;
                                                                                        if (computedMetricSlot25 < workItemSlot16) {
                                                                                            workItemSlot15 = ((computedMetricSlot25 << 1) < computedMetricSlot26) ? computedMetricSlot26 : (computedMetricSlot25 << 1);
                                                                                            shouldJumpStep47 = false;
                                                                                            if (workItemSlot15 == 0) {
                                                                                                result = 0;
                                                                                                shouldJumpStep47 = true;
                                                                                            }
                                                                                            if (shouldJumpStep47) {
                                                                                                shouldJumpStep48 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep48) {
                                                                                            shouldJumpStep49 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep49) {
                                                                                            allocatedBufferSlot13 = Memory.allocate((workItemSlot15 + (workItemSlot15 << 1)) << 2);
                                                                                            result = allocatedBufferSlot13;
                                                                                            shouldJumpStep49 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep49) {
                                                                                        enterBranchStep50 = true;
                                                                                        continue;
                                                                                    }
                                                                                    break;
                                                                                }
                                                                                if (shouldJumpStep86) {
                                                                                    shouldJumpStep87 = true;
                                                                                    break;
                                                                                }
                                                                                enterBranchStep52 = true; continue;
                                                                                break;
                                                                            }
                                                                            if (shouldJumpStep87) {
                                                                                shouldJumpStep88 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep88) {
                                                                        shouldJumpStep89 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep89) {
                                                                    continue repeatStep90;
                                                                }
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep97) {
                                                        shouldJumpStep98 = true;
                                                    }
                                                    if (!shouldJumpStep98) {
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                        if (!shouldJumpStep36) {
                                                            if (shouldJumpStep12) {
                                                                shouldJumpStep13 = true;
                                                            }
                                                            if (!shouldJumpStep13) {
                                                                RuntimeError.throwLengthError(entityWeakRefNext);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep98) {
                                                    shouldJumpStep99 = true;
                                                }
                                                if (!shouldJumpStep99) {
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                    if (!shouldJumpStep37) {
                                                        if (shouldJumpStep13) {
                                                            shouldJumpStep14 = true;
                                                        }
                                                        if (!shouldJumpStep14) {
                                                            RuntimeError.throwLengthError(entityWeakRefNext);
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep99) {
                                                shouldJumpStep100 = true;
                                            }
                                            if (!shouldJumpStep100) {
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                                if (!shouldJumpStep38) {
                                                    if (shouldJumpStep14) {
                                                        shouldJumpStep15 = true;
                                                    }
                                                    if (!shouldJumpStep15) {
                                                        RuntimeError.throwLengthError(entityWeakRefNext);
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep100) {
                                            shouldJumpStep101 = true;
                                        }
                                        if (!shouldJumpStep101) {
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                            if (!shouldJumpStep39) {
                                                if (shouldJumpStep15) {
                                                    shouldJumpStep16 = true;
                                                }
                                                if (!shouldJumpStep16) {
                                                    RuntimeError.throwLengthError(entityWeakRefNext);
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep101) {
                                        shouldJumpStep102 = true;
                                    }
                                    if (!shouldJumpStep102) {
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                        if (!shouldJumpStep40) {
                                            if (shouldJumpStep16) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                RuntimeError.throwLengthError(entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep102) {
                                    shouldJumpStep103 = true;
                                }
                                if (!shouldJumpStep103) {
                                    if (shouldJumpStep40) {
                                        shouldJumpStep41 = true;
                                    }
                                    if (!shouldJumpStep41) {
                                        if (shouldJumpStep17) {
                                            shouldJumpStep18 = true;
                                        }
                                        if (!shouldJumpStep18) {
                                            RuntimeError.throwLengthError(entityWeakRefNext);
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep103) {
                                shouldJumpStep104 = true;
                            }
                            if (!shouldJumpStep104) {
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                    if (!shouldJumpStep19) {
                                        RuntimeError.throwLengthError(entityWeakRefNext);
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep104) {
                            shouldJumpStep105 = true;
                        }
                        if (!shouldJumpStep105) {
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                            if (!shouldJumpStep43) {
                                if (shouldJumpStep19) {
                                    shouldJumpStep20 = true;
                                }
                                if (!shouldJumpStep20) {
                                    RuntimeError.throwLengthError(entityWeakRefNext);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep105) {
                        shouldJumpStep106 = true;
                    }
                    if (!shouldJumpStep106) {
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                RuntimeError.throwLengthError(entityWeakRefNext);
                            }
                        }
                    }
                }
                if (shouldJumpStep106) {
                    shouldJumpStep107 = true;
                }
                if (!shouldJumpStep107) {
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                    if (!shouldJumpStep45) {
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                        if (!shouldJumpStep22) {
                            RuntimeError.throwLengthError(entityWeakRefNext);
                        }
                    }
                }
            }
            if (shouldJumpStep107) {
                shouldJumpStep108 = true;
            }
            if (!shouldJumpStep108) {
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                    }
                    if (!shouldJumpStep23) {
                        RuntimeError.throwLengthError(entityWeakRefNext);
                    }
                }
            }
        }
        RuntimeError.throwLengthError(entityWeakRefNext);
    }

    static processHeroLogicSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 10;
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

    static processStateTransition(zombie) {
        zombie.setPosition();
        return Zombie.enterState(zombie, 10, 0);
    }

    static getStaticClass() {
        if (!ZombieHeroBehaviorProps._cachedRtClass) {
            ZombieHeroBehaviorProps._cachedRtClass = RtClass.create("ZombieHeroBehaviorProps", Zombie.getStaticClass());
            ZombieHeroBehaviorProps.registerReflection();
        }
        return ZombieHeroBehaviorProps._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHeroBehaviorProps", 56);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieHero.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieHero.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieHero.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1360, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombieHeroBehaviorProps", rtClassAlt, ZombieHeroBehaviorProps.createInstance);
                ZombieHero.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1360);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieHeroSpawnerProps", workItem, ZombieHeroSpawnerProps.createInstance);
            ZombieHero.registerReflectionVariant3();
            result = Memory.readInt64(ZombieHero.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("horizontal", 88);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieHero.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieHero.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieHero.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieHeroProps", workItem, ZombieHeroProps.createInstance);
            ZombieHero.registerReflectionVariant4();
            result = Memory.readInt64(ZombieHero.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieHeroBehavior", 576);
        }
    }

}
