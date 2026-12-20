/**
 * ZombiePirateBarrel extends Zombie
 * Hierarchy: ZombiePirateBarrel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateBarrel extends Zombie {
    constructor() {
        super();
        this.beingPushed = null;
        this.ateSomethingLastFrame = null;
        this.myPusher = null;
        this.burstTime = null;
        this.burstDelay = null;
    }

    getRtClass() {
        if (!ZombiePirateBarrel._cachedRtClass) {
            ZombiePirateBarrel._cachedRtClass = RtClass.create("ZombiePirateBarrel", Zombie.getStaticClass());
            ZombiePirateBarrel.registerReflection();
        }
        return ZombiePirateBarrel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombiePirateBarrel.ClassDescriptor;
        this.secondaryInterface = ZombiePirateBarrel.ClassDescriptor + 1712;
        WeakRef.clear(this.myPusher);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombiePirateBarrel.ClassDescriptor;
        this.secondaryInterface = ZombiePirateBarrel.ClassDescriptor + 1712;
        WeakRef.clear(this.myPusher);
        super.destroy();
        return Memory.release(this);
    }

    onAddedToBoard() {
        let queryResult = super.onAddedToBoard();
        this.beingPushed = 0;
        this.burstTime = Number.MAX_VALUE;
        return queryResult;
    }

    onRemovedFromBoard() {
        let isMatch = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant92();
        if ((queryResult & 1) == 0) {
            isMatch = WeakRef.isValid(this.myPusher);
            entityWeakRefNext = this.myPusher;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                ZombiePirateBarrel.processPirateBarrelLogic(resolvedEntity);
                queryResultNext = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResultNext & 1) == 0) {
                    Zombie.enterState(resolvedEntity, 0, 0);
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.assign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
            }
        }
        let queryResultAlt = super.onRemovedFromBoard();
        return queryResultAlt;
    }

    update() {
        let queryResultNext = 0, queryResultAlt = 0;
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
                if ((result & 1) == 0) return Zombie.resetToIdleAction(this, 0);
            }
        }
        return result;
    }

    onSpawned() {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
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
        let queryResultNext = this.enterState("ZS_B_BarrelRoll");
        return queryResultNext;
    }

    requestIdleState() {
        return this.enterState("ZS_B_BarrelIdle");
    }

    requestWalkState() {
        return this.enterState("ZS_B_BarrelRoll");
    }

    onConditionApplied(conditionType) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let isMatch = WeakRef.isValid(this.myPusher);
        result = isMatch;
        workItemNext = conditionType;
        workItemAlt = this.myPusher;
        if ((result & 1) != 0) {
            if (workItemNext > 35) return result;
            workItem = workItemNext;
            if (((1 << (workItem & 63)) & 38654705667) == 0) {
                if (workItem == 3) {
                queryResult = this.removeCondition("butter");
                return queryResult;
                }
                return result;
            }
            queryResultNext = Zombie.getTypeRefPtr(this);
            result = queryResultNext;
            workItem = workItemNext;
            if ((Memory.readUint8((Memory.readInt64(result, 8)) + workItem)) != 0) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetric = Memory.readFloat32((result.positionZ + (workItem << 4)) + 4);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                computedMetric = Math.max((computedMetric - typeDirectory.entityFlags), 0.0);
                typeDirectory = WeakRef.resolve(workItemAlt);
                computedMetricAlt = Zombie.applyCondition(workItemAlt, (workItemNext), 0, computedMetricNext, 0.0);
                result = computedMetricAlt;
                if ((workItemNext) == 3) {
                queryResult = this.removeCondition("butter");
                result = queryResult;
                }
                return result;
            }
            computedMetric = 0.0;
            typeDirectory = WeakRef.resolve(workItemAlt);
            computedMetricAlt = Zombie.applyCondition(workItemAlt, (workItemNext), 0, computedMetricNext, 0.0);
            result = computedMetricAlt;
        }
        if ((workItemNext) == 3) {
            queryResult = this.removeCondition("butter");
            result = queryResult;
        }
        return result;
        if (workItem == 3) {
            queryResult = this.removeCondition("butter");
            return queryResult;
        }
        return result;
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
        let isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let entityWeakRef = 0;
        let queryResult = this.getZombieBarrelProps();
        resolvedEntityNext = queryResult;
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(effectType);
        let queryResultAlt = ZombiePirateBarrel.contains((resolvedEntityNext + 568), (workItem + 8));
        if ((queryResultAlt & 1) != 0) {
            resolvedEntity = 1;
        } else {
            isMatch = WeakRef.isValid(this.myPusher);
            workItem = this.myPusher;
            if ((isMatch & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(workItem);
                queryResultAux = Zombie.isDyingOrDead(resolvedEntityNext);
                if ((queryResultAux & 1) == 0) {
                    resolvedEntity = 0;
                    return (resolvedEntity) & 1;
                }
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, effectType);
            queryResultExtra = super.isImmuneToPlantEffect(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            resolvedEntity = queryResultExtra;
        }
        return (resolvedEntity) & 1;
    }

    isRetreatingFromBoard() {
        return 0;
    }

    canTargetPlantHeight() {
        return 1;
    }

    shouldBroadcastDeathEvent() {
        return 0;
    }

    getWalkSpeed() {
        return this.enterState("ZS_B_BarrelIdle");
    }

    setupFromProperties() {
        let queryResult = this.getZombieBarrelProps();
        this.burstDelay = Memory.readInt32(queryResult, 648);
        return queryResult;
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
                    workItemAlt = (2 - (this.hitpoints / (this.maxHitpoints / 3.0))) & (~((2 - (this.hitpoints / (this.maxHitpoints / 3.0))) >> 31));
                    queryResult = animRig.updateCustomVisualStage(((workItemAlt < 2) ? workItemAlt : 2), (this.hitpoints / (this.maxHitpoints / 3.0)), 3.0, this.hitpoints);
                    return queryResult;
                }
            }
            BoardEntity.playSound(this, "Play_BarrelHit", 0.0);
        }
        this.boardEntityFlags = this.boardEntityFlags | 2;
        animRig = Zombie.getAnimRig(this);
        workItemAlt = (2 - (this.hitpoints / (this.maxHitpoints / 3.0))) & (~((2 - (this.hitpoints / (this.maxHitpoints / 3.0))) >> 31));
        queryResult = animRig.updateCustomVisualStage(((workItemAlt < 2) ? workItemAlt : 2), (this.hitpoints / (this.maxHitpoints / 3.0)), 3.0, this.hitpoints);
        return queryResult;
    }

    onDeathCleanup(target) {
        let queryResult = 0, targetYNext = 0, board = 0, boardNext = 0;
        let entityWeakRef = {};
        let workItem = 0, targetY = 0, entityWeakRefNext = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.myPusher);
        targetY = target;
        entityWeakRefNext = this.myPusher;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            ZombiePirateBarrel.processPirateBarrelLogic(resolvedEntity);
            queryResult = Zombie.isDyingOrDead(resolvedEntity);
            if ((queryResult & 1) == 0) {
                Zombie.enterState(resolvedEntity, 0, 0);
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        if (((Memory.readUint8(target, 17)) & 33) == 0) {
            targetYNext = ((Math.floor((this.positionY + -160.0) / 76.0)) >= 1) ? -1 : (-(Math.floor((this.positionY + -160.0) / 76.0)));
            this.getCachedStringList((targetYNext + (Math.floor((this.positionY + -160.0) / 76.0))), ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
            board = Board.getCurrent();
            targetY = Math.floor((this.positionY + -160.0) / 76.0);
            if (((Memory.readInt32(board, 220)) - 1) > targetY) {
                workItem = 1;
            } else {
                boardNext = Board.getCurrent();
                workItem = (Memory.readInt32(boardNext, 220)) + (~(targetY));
            }
            this.getCachedStringList((workItem) + (targetY));
        }
        let computedMetric = BoardEntity.playSound(this, "Play_BarrelBreak", 0.0);
        return computedMetric;
    }

    getCollisionGroupMask() {
        return 524288;
    }

    isCommandImmune() {
        return 1;
    }

    enterStateBarrelIdle() {
        let animRig = Zombie.getAnimRig();
        return ZombiePirateBarrel.setPlayingState(animRig, 1);
    }

    updateStateBarrelIdle() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        if (this.beingPushed != 0) {
            queryResult = this.processZombPremiumHamsterball();
            result = queryResult;
            if ((result & 1) != 0) {
                return result;
            }
            queryResultNext = Zombie.isDyingOrDead(this);
            result = queryResultNext;
            if ((result & 1) != 0) return result;
            return this.enterState("ZS_B_BarrelRoll");
        }
        let queryResultAlt = this.process_HealerStaffLogicTertiary();
        result = queryResultAlt;
        if ((result & 1) != 0) {
            if (this.beingPushed != 0) {
                queryResult = this.processZombPremiumHamsterball();
                result = queryResult;
                if ((result & 1) != 0) {
                return result;
                }
                queryResultNext = Zombie.isDyingOrDead(this);
                result = queryResultNext;
                if ((result & 1) != 0) return result;
                return this.enterState("ZS_B_BarrelRoll");
            }
            return result;
        }
        return Zombie.resetToIdleAction(this, 0);
    }

    exitStateBarrelIdle() {
        let animRig = Zombie.getAnimRig();
        return ZombiePirateBarrel.setPlayingState(animRig, 0);
    }

    enterStateBarrelRoll() {
        return;
    }

    updateStateBarrelRoll() {
        let queryResult = 0;
        let result = 0;
        if (this.beingPushed != 0) {
            queryResult = this.processZombPremiumHamsterball();
            result = queryResult;
            if ((result & 1) == 0) {
                return result;
            }
        }
        let queryResultNext = Zombie.isDyingOrDead(this);
        result = queryResultNext;
        if ((result & 1) == 0) return this.enterState("ZS_B_BarrelIdle");
        return result;
    }

    exitStateBarrelRoll() {
        return;
    }

    static processEntityLogicTenth(zombie, target) {
        return (Memory.readInt32(zombie, 588)) == target;
    }

    static setPlayingState(zombie, target) {
        Memory.writeUint8((zombie.positionZ) + 179, (target & 1));
        return;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrel", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombiePirateBarrel.getStaticClass(), [
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateBarrelIdle", onUpdate: "updateStateBarrelIdle", onExit: "exitStateBarrelIdle" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateBarrelRoll", onUpdate: "updateStateBarrelRoll", onExit: "exitStateBarrelRoll" },
        ]);
    }

    getZombieBarrelProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombiePirateBarrel.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processZombPremiumHamsterball() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, skipSectionStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, skipSectionStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, skipSectionStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, skipSectionStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, skipSectionStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, skipSectionStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, enterBranchStep112 = false, enterBranchStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, enterBranchStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, enterBranchStep145 = false, enterBranchStep146 = false, enterBranchStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, enterBranchStep156 = false, enterBranchStep157 = false, enterBranchStep158 = false, enterBranchStep159 = false, enterBranchStep160 = false, enterBranchStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, enterBranchStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false;
        let eatTarget = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, isMatchAux = 0, queryResult = 0, isMatchExtra = 0, queryResultNext = 0, isMatchFifth = 0, queryResultAlt = 0, isMatchSixth = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        this.ateSomethingLastFrame = 0;
        entityWeakRef = this;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        shouldJumpStep13 = false;
        shouldJumpStep18 = false;
        shouldJumpStep28 = false;
        shouldJumpStep34 = false;
        shouldJumpStep46 = false;
        shouldJumpStep58 = false;
        shouldJumpStep70 = false;
        shouldJumpStep82 = false;
        enterBranchStep90 = false;
        enterBranchStep107 = false;
        enterBranchStep156 = false;
        shouldJumpStep173 = false;
        while (true) {
            shouldJumpStep172 = false;
            while (enterBranchStep156 || true) {
                enterBranchStep157 = Boolean(enterBranchStep156);
                shouldJumpStep171 = false;
                while (enterBranchStep157 || (enterBranchStep107 || true)) {
                    enterBranchStep158 = Boolean(enterBranchStep157);
                    if (!enterBranchStep158) {
                        enterBranchStep108 = Boolean(enterBranchStep107);
                        enterBranchStep133 = false;
                    }
                    shouldJumpStep170 = false;
                    while (enterBranchStep158 || true) {
                        enterBranchStep159 = Boolean(enterBranchStep158);
                        shouldJumpStep169 = false;
                        if (enterBranchStep159 || (enterBranchStep133 || (enterBranchStep108 || (enterBranchStep90 || (entityWeakRef.beingPushed != 0))))) {
                            enterBranchStep160 = Boolean(enterBranchStep159);
                            if (!enterBranchStep160) {
                                enterBranchStep134 = Boolean(enterBranchStep133);
                                if (!enterBranchStep134) {
                                    enterBranchStep109 = Boolean(enterBranchStep108);
                                    if (!enterBranchStep109) {
                                        enterBranchStep91 = Boolean(enterBranchStep90);
                                        if (!enterBranchStep91) {
                                            eatTarget = this.findTargetInAttackRect();
                                            workItemNext = eatTarget;
                                            shouldJumpFirst = false;
                                            shouldJumpFifth = false;
                                            shouldJumpStep9 = false;
                                            shouldJumpStep12 = false;
                                            shouldJumpStep17 = false;
                                            shouldJumpStep27 = false;
                                            shouldJumpStep33 = false;
                                            shouldJumpStep45 = false;
                                            shouldJumpStep57 = false;
                                            shouldJumpStep69 = false;
                                            shouldJumpStep81 = false;
                                        }
                                    }
                                }
                            }
                            shouldJumpStep168 = false;
                            if (enterBranchStep160 || (enterBranchStep134 || (enterBranchStep109 || (enterBranchStep91 || (workItemNext != 0))))) {
                                enterBranchStep161 = Boolean(enterBranchStep160);
                                shouldJumpStep167 = false;
                                if (!enterBranchStep161) {
                                    enterBranchStep135 = Boolean(enterBranchStep134);
                                    shouldJumpStep151 = false;
                                    if (!enterBranchStep135) {
                                        enterBranchStep110 = Boolean(enterBranchStep109);
                                        shouldJumpStep150 = false;
                                        if (!enterBranchStep110) {
                                            enterBranchStep92 = Boolean(enterBranchStep91);
                                            shouldJumpStep149 = false;
                                            if (!enterBranchStep92) {
                                                this.buildMeleeAttackDamage(localDataAux);
                                                rtClass = Zombie.getStaticClass();
                                                isMatch = workItemNext.isInstanceOf(rtClass);
                                                shouldJumpStep15 = false;
                                                shouldJumpStep148 = false;
                                                if ((isMatch & 1) != 0) {
                                                    this.processEntityLogicVariant41(workItemNext, localDataAux);
                                                    this.ateSomethingLastFrame = 1;
                                                    resolvedEntity = 1;
                                                    if (this != 0) {
                                                        shouldJumpStep148 = true;
                                                    }
                                                    if (!shouldJumpStep148) {
                                                        shouldJumpStep15 = true;
                                                    }
                                                }
                                                if (shouldJumpStep148) {
                                                    shouldJumpStep149 = true;
                                                }
                                                if (!shouldJumpStep149) {
                                                    if (shouldJumpStep15) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    shouldJumpStep26 = false;
                                                    shouldJumpStep32 = false;
                                                    shouldJumpStep44 = false;
                                                    shouldJumpStep56 = false;
                                                    shouldJumpStep68 = false;
                                                    shouldJumpStep80 = false;
                                                }
                                            }
                                            if (shouldJumpStep149) {
                                                shouldJumpStep150 = true;
                                            }
                                        }
                                        if (shouldJumpStep150) {
                                            shouldJumpStep151 = true;
                                        }
                                    }
                                    if (shouldJumpStep151) {
                                        shouldJumpStep167 = true;
                                    }
                                }
                                if (shouldJumpStep167) {
                                    shouldJumpStep168 = true;
                                }
                                if (!shouldJumpStep168) {
                                    if (enterBranchStep161 || (enterBranchStep135 || (enterBranchStep110 || (enterBranchStep92 || (!shouldJumpStep17))))) {
                                        enterBranchStep162 = Boolean(enterBranchStep161);
                                        if (!enterBranchStep162) {
                                            enterBranchStep136 = Boolean(enterBranchStep135);
                                            if (!enterBranchStep136) {
                                                enterBranchStep111 = Boolean(enterBranchStep110);
                                            }
                                            if (!enterBranchStep136) {
                                                if (!enterBranchStep111) {
                                                    enterBranchStep93 = Boolean(enterBranchStep92);
                                                }
                                            }
                                            if (!enterBranchStep136) {
                                                if (!enterBranchStep111) {
                                                    if (!enterBranchStep93) {
                                                        rtClassNext = GridItem.getStaticClass();
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep136) {
                                                if (!enterBranchStep111) {
                                                    if (!enterBranchStep93) {
                                                        isMatchNext = workItemNext.isInstanceOf(rtClassNext);
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep136) {
                                                if (!enterBranchStep111) {
                                                    if (!enterBranchStep93) {
                                                        shouldJumpStep16 = false;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep136) {
                                                if (!enterBranchStep111) {
                                                    if (!enterBranchStep93) {
                                                        shouldJumpStep25 = false;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep136) {
                                                if (!enterBranchStep111) {
                                                    if (!enterBranchStep93) {
                                                        shouldJumpStep31 = false;
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep162 || (!enterBranchStep136)) {
                                            enterBranchStep163 = Boolean(enterBranchStep162);
                                            if (enterBranchStep163 || (!enterBranchStep111)) {
                                                enterBranchStep164 = Boolean(enterBranchStep163);
                                                if (enterBranchStep164 || (!enterBranchStep93)) {
                                                    enterBranchStep165 = Boolean(enterBranchStep164);
                                                    if (enterBranchStep165 || ((isMatchNext & 1) != 0)) {
                                                        enterBranchStep166 = Boolean(enterBranchStep165);
                                                        if (!enterBranchStep166) {
                                                            this.ateSomethingLastFrame = 1;
                                                            this.processHamsterBallLogicFifth(workItemNext, localDataAux);
                                                            resolvedEntity = 1;
                                                            if (this == 0) {
                                                                shouldJumpStep16 = true;
                                                            }
                                                            shouldJumpStep24 = false;
                                                            shouldJumpStep30 = false;
                                                        }
                                                        if (enterBranchStep166 || (!shouldJumpStep16)) {
                                                            enterBranchStep156 = false;
                                                            workItem = localDataEighth;
                                                            if (workItem == entityWeakRef) {
                                                                shouldJumpStep30 = true;
                                                            }
                                                            if (!shouldJumpStep30) {
                                                                workItemNext = workItem;
                                                                do {
                                                                    workItemNext = workItemNext - 24;
                                                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                                    }
                                                                    workItem = workItemNext;
                                                                } while (entityWeakRef != workItem);
                                                                result = localDataSeventh;
                                                                shouldJumpStep24 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep30) {
                                                            shouldJumpStep31 = true;
                                                        }
                                                        if (!shouldJumpStep31) {
                                                            if (shouldJumpStep24) {
                                                                shouldJumpStep25 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep136) {
                                            if (!enterBranchStep111) {
                                                if (!enterBranchStep93) {
                                                    if (shouldJumpStep31) {
                                                        shouldJumpStep32 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep136) {
                                            if (!enterBranchStep111) {
                                                if (!enterBranchStep93) {
                                                    shouldJumpStep43 = false;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep136) {
                                            if (!enterBranchStep111) {
                                                if (!enterBranchStep93) {
                                                    shouldJumpStep55 = false;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep136) {
                                            if (!enterBranchStep111) {
                                                if (!enterBranchStep93) {
                                                    shouldJumpStep67 = false;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep136) {
                                            if (!enterBranchStep111) {
                                                if (!enterBranchStep93) {
                                                    shouldJumpStep79 = false;
                                                }
                                            }
                                        }
                                        if (enterBranchStep136 || (enterBranchStep111 || (enterBranchStep93 || (!shouldJumpStep32)))) {
                                            enterBranchStep137 = Boolean(enterBranchStep136);
                                            if (!enterBranchStep137) {
                                                enterBranchStep112 = Boolean(enterBranchStep111);
                                                if (!enterBranchStep112) {
                                                    enterBranchStep94 = Boolean(enterBranchStep93);
                                                    if (!enterBranchStep94) {
                                                        if (shouldJumpStep25) {
                                                            shouldJumpStep26 = true;
                                                        }
                                                        shouldJumpStep42 = false;
                                                        shouldJumpStep54 = false;
                                                        shouldJumpStep66 = false;
                                                        shouldJumpStep78 = false;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep137 || (enterBranchStep112 || (enterBranchStep94 || (!shouldJumpStep26)))) {
                                                enterBranchStep138 = Boolean(enterBranchStep137);
                                                if (!enterBranchStep138) {
                                                    enterBranchStep113 = Boolean(enterBranchStep112);
                                                    if (!enterBranchStep113) {
                                                        enterBranchStep95 = Boolean(enterBranchStep94);
                                                        if (!enterBranchStep95) {
                                                            if (shouldJumpStep16) {
                                                                shouldJumpStep17 = true;
                                                            }
                                                            shouldJumpStep41 = false;
                                                            shouldJumpStep53 = false;
                                                            shouldJumpStep65 = false;
                                                            shouldJumpStep77 = false;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep138 || (enterBranchStep113 || (enterBranchStep95 || (!shouldJumpStep17)))) {
                                                    enterBranchStep139 = Boolean(enterBranchStep138);
                                                    if (!enterBranchStep139) {
                                                        enterBranchStep114 = Boolean(enterBranchStep113);
                                                        if (!enterBranchStep114) {
                                                            enterBranchStep96 = Boolean(enterBranchStep95);
                                                            if (!enterBranchStep96) {
                                                                rtClassAlt = PlantGroup.getStaticClass();
                                                                isMatchAlt = workItemNext.isInstanceOf(rtClassAlt);
                                                                if ((isMatchAlt & 1) == 0) {
                                                                    shouldJumpStep12 = true;
                                                                }
                                                                shouldJumpStep40 = false;
                                                                shouldJumpStep52 = false;
                                                                shouldJumpStep64 = false;
                                                                shouldJumpStep76 = false;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep139 || (enterBranchStep114 || (enterBranchStep96 || (!shouldJumpStep12)))) {
                                                        enterBranchStep140 = Boolean(enterBranchStep139);
                                                        if (!enterBranchStep140) {
                                                            enterBranchStep115 = Boolean(enterBranchStep114);
                                                            if (!enterBranchStep115) {
                                                                enterBranchStep97 = Boolean(enterBranchStep96);
                                                                if (!enterBranchStep97) {
                                                                    this.ateSomethingLastFrame = 1;
                                                                    Engine.invokeInitEmptyHelperVariant12(localDataAlt, (workItemNext + 136));
                                                                    shouldJumpStep39 = false;
                                                                    shouldJumpStep51 = false;
                                                                    shouldJumpStep63 = false;
                                                                    shouldJumpStep75 = false;
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep140 || (enterBranchStep115 || (enterBranchStep97 || (workItemNext != workItemAux)))) {
                                                            enterBranchStep141 = Boolean(enterBranchStep140);
                                                            if (!enterBranchStep141) {
                                                                enterBranchStep116 = Boolean(enterBranchStep115);
                                                                if (!enterBranchStep116) {
                                                                    enterBranchStep98 = Boolean(enterBranchStep97);
                                                                    if (!enterBranchStep98) {
                                                                        workItemExtra = "Zomb_Premium_Hamsterball_Squish";
                                                                        workItemFifth = 0;
                                                                        shouldJumpStep38 = false;
                                                                        shouldJumpStep50 = false;
                                                                        shouldJumpStep62 = false;
                                                                        shouldJumpStep74 = false;
                                                                    }
                                                                }
                                                            }
                                                            do {
                                                                enterBranchStep142 = Boolean(enterBranchStep141);
                                                                if (!enterBranchStep142) {
                                                                    enterBranchStep117 = Boolean(enterBranchStep116);
                                                                    if (!enterBranchStep117) {
                                                                        skipSectionStep99 = Boolean(enterBranchStep98);
                                                                        if (!skipSectionStep99) {
                                                                            isMatchAux = WeakRef.isValid(workItemNext);
                                                                        }
                                                                        if (!skipSectionStep99) {
                                                                            shouldJumpStep37 = false;
                                                                        }
                                                                        if (!skipSectionStep99) {
                                                                            shouldJumpStep49 = false;
                                                                        }
                                                                        if (!skipSectionStep99) {
                                                                            shouldJumpStep61 = false;
                                                                        }
                                                                        if (!skipSectionStep99) {
                                                                            shouldJumpStep73 = false;
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep142 || (enterBranchStep117 || (!skipSectionStep99))) {
                                                                    enterBranchStep143 = Boolean(enterBranchStep142);
                                                                    if (!enterBranchStep143) {
                                                                        enterBranchStep118 = Boolean(enterBranchStep117);
                                                                    }
                                                                    if (enterBranchStep143 || (enterBranchStep118 || ((isMatchAux & 1) != 0))) {
                                                                        enterBranchStep144 = Boolean(enterBranchStep143);
                                                                        if (!enterBranchStep144) {
                                                                            enterBranchStep119 = Boolean(enterBranchStep118);
                                                                            if (!enterBranchStep119) {
                                                                                this.getZombieBarrelProps();
                                                                                workItemAlt = queryResultExtra;
                                                                                resolvedEntity = WeakRef.resolve(workItemNext);
                                                                                queryResultFifth = ZombiePirateBarrel.processPushGriditemLogicFourth((resolvedEntity + 608), workItemAlt);
                                                                                shouldJumpStep60 = false;
                                                                                shouldJumpStep72 = false;
                                                                                if ((queryResultFifth & 1) != 0) {
                                                                                    queryResult = ObjectIdManager.getInstance();
                                                                                    ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRefNext);
                                                                                    isMatchExtra = WeakRef.isNull(entityWeakRefNext);
                                                                                    resolvedEntity = queryResult;
                                                                                    if ((isMatchExtra & 1) != 0) {
                                                                                        shouldJumpStep72 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep72) {
                                                                                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                                                                                        queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                                                                        result = queryResultSixth;
                                                                                        if (result == 0) {
                                                                                            shouldJumpStep72 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep72) {
                                                                                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                                                            resolvedEntity = queryResultSeventh;
                                                                                            shouldJumpStep60 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep72) {
                                                                                    shouldJumpStep73 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep144 || (enterBranchStep119 || (!shouldJumpStep73))) {
                                                                            enterBranchStep145 = Boolean(enterBranchStep144);
                                                                            if (!enterBranchStep145) {
                                                                                enterBranchStep120 = Boolean(enterBranchStep119);
                                                                                if (!enterBranchStep120) {
                                                                                    if (shouldJumpStep60) {
                                                                                        shouldJumpStep61 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep145 || (enterBranchStep120 || (!shouldJumpStep61))) {
                                                                                enterBranchStep146 = Boolean(enterBranchStep145);
                                                                                if (!enterBranchStep146) {
                                                                                    enterBranchStep121 = Boolean(enterBranchStep120);
                                                                                    if (!enterBranchStep121) {
                                                                                        WeakRef.initEmpty(entityWeakRefAlt);
                                                                                        WeakRef.copyAssign(entityWeakRefAlt, workItemNext);
                                                                                        this.playGulpSound(entityWeakRefAlt, localDataAux, 0);
                                                                                        WeakRef.clear(entityWeakRefAlt);
                                                                                        isMatchFifth = WeakRef.isValid(workItemNext);
                                                                                        shouldJumpStep36 = false;
                                                                                        shouldJumpStep48 = false;
                                                                                        if ((isMatchFifth & 1) != 0) {
                                                                                            queryResultAlt = ObjectIdManager.getInstance();
                                                                                            ObjectIdManager.lookupHandle(queryResultAlt, workItemNext, entityWeakRefNext);
                                                                                            isMatchSixth = WeakRef.isNull(entityWeakRefNext);
                                                                                            resolvedEntity = queryResultAlt;
                                                                                            if ((isMatchSixth & 1) != 0) {
                                                                                                shouldJumpStep48 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep48) {
                                                                                                queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                                                                                                queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                                                                                                result = queryResultEighth;
                                                                                                if (result == 0) {
                                                                                                    shouldJumpStep48 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep48) {
                                                                                                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                                                                    resolvedEntity = queryResultNinth;
                                                                                                    shouldJumpStep36 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep48) {
                                                                                            shouldJumpStep49 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep146 || (enterBranchStep121 || (!shouldJumpStep49))) {
                                                                                    enterBranchStep147 = Boolean(enterBranchStep146);
                                                                                    if (!enterBranchStep147) {
                                                                                        enterBranchStep122 = Boolean(enterBranchStep121);
                                                                                        if (!enterBranchStep122) {
                                                                                            if (shouldJumpStep36) {
                                                                                                shouldJumpStep37 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep147 || (enterBranchStep122 || (!shouldJumpStep37))) {
                                                                                        if (!enterBranchStep147) {
                                                                                            enterBranchStep123 = Boolean(enterBranchStep122);
                                                                                        }
                                                                                        enterBranchStep133 = false;
                                                                                        if (!enterBranchStep123 && ((((workItemFifth) | (~1)) & 1) != 0)) {
                                                                                        } else {
                                                                                            enterBranchStep107 = false;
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
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep99) {
                                                                    if (shouldJumpStep73) {
                                                                        shouldJumpStep74 = true;
                                                                        break;
                                                                    }
                                                                }
                                                                if (!skipSectionStep99) {
                                                                    if (shouldJumpStep61) {
                                                                        shouldJumpStep62 = true;
                                                                        break;
                                                                    }
                                                                }
                                                                if (!skipSectionStep99) {
                                                                    if (shouldJumpStep49) {
                                                                        shouldJumpStep50 = true;
                                                                        break;
                                                                    }
                                                                }
                                                                if (!skipSectionStep99) {
                                                                    if (shouldJumpStep37) {
                                                                        shouldJumpStep38 = true;
                                                                        break;
                                                                    }
                                                                }
                                                                skipSectionStep99 = false;
                                                                enterBranchStep90 = false;
                                                                workItemNext = workItemNext + 8;
                                                            } while (workItemAux != workItemNext);
                                                            if (shouldJumpStep74) {
                                                                shouldJumpStep75 = true;
                                                            }
                                                            if (!shouldJumpStep75) {
                                                                if (shouldJumpStep62) {
                                                                    shouldJumpStep63 = true;
                                                                }
                                                                if (!shouldJumpStep63) {
                                                                    if (shouldJumpStep50) {
                                                                        shouldJumpStep51 = true;
                                                                    }
                                                                    if (!shouldJumpStep51) {
                                                                        if (shouldJumpStep38) {
                                                                            shouldJumpStep39 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep75) {
                                                            shouldJumpStep76 = true;
                                                        }
                                                        if (!shouldJumpStep76) {
                                                            if (shouldJumpStep63) {
                                                                shouldJumpStep64 = true;
                                                            }
                                                            if (!shouldJumpStep64) {
                                                                if (shouldJumpStep51) {
                                                                    shouldJumpStep52 = true;
                                                                }
                                                                if (!shouldJumpStep52) {
                                                                    if (shouldJumpStep39) {
                                                                        shouldJumpStep40 = true;
                                                                    }
                                                                    if (!shouldJumpStep40) {
                                                                        if (workItemNext == 0) {
                                                                            shouldJumpFirst = true;
                                                                        }
                                                                        shouldJumpFourth = false;
                                                                        shouldJumpEighth = false;
                                                                        if (!shouldJumpFirst) {
                                                                            if (this == workItemNext) {
                                                                                shouldJumpEighth = true;
                                                                            }
                                                                            if (!shouldJumpEighth) {
                                                                                do {
                                                                                    WeakRef.clear(entityWeakRef - 8);
                                                                                    entityWeakRef = entityWeakRef - 8;
                                                                                } while (workItemNext != entityWeakRef);
                                                                                result = localDataAlt;
                                                                                shouldJumpFourth = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpEighth) {
                                                                            shouldJumpStep9 = true;
                                                                        }
                                                                        if (!shouldJumpStep9) {
                                                                            if (shouldJumpFourth) {
                                                                                shouldJumpFifth = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep76) {
                                                        shouldJumpStep77 = true;
                                                    }
                                                    if (!shouldJumpStep77) {
                                                        if (shouldJumpStep64) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        if (!shouldJumpStep65) {
                                                            if (shouldJumpStep52) {
                                                                shouldJumpStep53 = true;
                                                            }
                                                            if (!shouldJumpStep53) {
                                                                if (shouldJumpStep40) {
                                                                    shouldJumpStep41 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep77) {
                                                    shouldJumpStep78 = true;
                                                }
                                                if (!shouldJumpStep78) {
                                                    if (shouldJumpStep65) {
                                                        shouldJumpStep66 = true;
                                                    }
                                                    if (!shouldJumpStep66) {
                                                        if (shouldJumpStep53) {
                                                            shouldJumpStep54 = true;
                                                        }
                                                        if (!shouldJumpStep54) {
                                                            if (shouldJumpStep41) {
                                                                shouldJumpStep42 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep78) {
                                                shouldJumpStep79 = true;
                                            }
                                            if (!shouldJumpStep79) {
                                                if (shouldJumpStep66) {
                                                    shouldJumpStep67 = true;
                                                }
                                                if (!shouldJumpStep67) {
                                                    if (shouldJumpStep54) {
                                                        shouldJumpStep55 = true;
                                                    }
                                                    if (!shouldJumpStep55) {
                                                        if (shouldJumpStep42) {
                                                            shouldJumpStep43 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep79) {
                                            shouldJumpStep80 = true;
                                        }
                                        if (!shouldJumpStep80) {
                                            if (shouldJumpStep67) {
                                                shouldJumpStep68 = true;
                                            }
                                            if (!shouldJumpStep68) {
                                                if (shouldJumpStep55) {
                                                    shouldJumpStep56 = true;
                                                }
                                                if (!shouldJumpStep56) {
                                                    if (shouldJumpStep43) {
                                                        shouldJumpStep44 = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep80) {
                                        shouldJumpStep81 = true;
                                    }
                                    if (!shouldJumpStep81) {
                                        if (shouldJumpStep68) {
                                            shouldJumpStep69 = true;
                                        }
                                        if (!shouldJumpStep69) {
                                            if (shouldJumpStep56) {
                                                shouldJumpStep57 = true;
                                            }
                                            if (!shouldJumpStep57) {
                                                if (shouldJumpStep44) {
                                                    shouldJumpStep45 = true;
                                                }
                                                if (!shouldJumpStep45) {
                                                    if (shouldJumpStep32) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                    if (!shouldJumpStep33) {
                                                        if (shouldJumpStep26) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep168) {
                                shouldJumpStep169 = true;
                            }
                            if (!shouldJumpStep169) {
                                if (shouldJumpStep81) {
                                    shouldJumpStep82 = true;
                                }
                                if (!shouldJumpStep82) {
                                    if (shouldJumpStep69) {
                                        shouldJumpStep70 = true;
                                    }
                                    if (!shouldJumpStep70) {
                                        if (shouldJumpStep57) {
                                            shouldJumpStep58 = true;
                                        }
                                        if (!shouldJumpStep58) {
                                            if (shouldJumpStep45) {
                                                shouldJumpStep46 = true;
                                            }
                                            if (!shouldJumpStep46) {
                                                if (shouldJumpStep33) {
                                                    shouldJumpStep34 = true;
                                                }
                                                if (!shouldJumpStep34) {
                                                    if (shouldJumpStep27) {
                                                        shouldJumpStep28 = true;
                                                    }
                                                    if (!shouldJumpStep28) {
                                                        if (shouldJumpStep17) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (!shouldJumpStep18) {
                                                            if (shouldJumpStep12) {
                                                                shouldJumpStep13 = true;
                                                            }
                                                            if (!shouldJumpStep13) {
                                                                if (shouldJumpStep9) {
                                                                    shouldJumpStep10 = true;
                                                                }
                                                                if (!shouldJumpStep10) {
                                                                    if (shouldJumpFifth) {
                                                                        shouldJumpSixth = true;
                                                                    }
                                                                    if (!shouldJumpSixth) {
                                                                        if (shouldJumpFirst) {
                                                                            shouldJumpSecond = true;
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
                        if (shouldJumpStep169) {
                            shouldJumpStep170 = true;
                            break;
                        }
                        if (!shouldJumpStep82) {
                            skipSectionStep71 = Boolean(shouldJumpStep70);
                            if (!skipSectionStep71) {
                                skipSectionStep59 = Boolean(shouldJumpStep58);
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    skipSectionStep47 = Boolean(shouldJumpStep46);
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        skipSectionStep35 = Boolean(shouldJumpStep34);
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            skipSectionStep29 = Boolean(shouldJumpStep28);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                skipSectionStep22 = Boolean(shouldJumpStep18);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep22) {
                                                    skipSectionStep14 = Boolean(shouldJumpStep13);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep22) {
                                                    if (!skipSectionStep14) {
                                                        skipSectionStep11 = Boolean(shouldJumpStep10);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep22) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep11) {
                                                            skipSectionSeventh = Boolean(shouldJumpSixth);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep22) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep11) {
                                                            if (!skipSectionSeventh) {
                                                                skipSectionThird = Boolean(shouldJumpSecond);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep22) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep11) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    result = 0;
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
                            if (!skipSectionStep71) {
                                if (!skipSectionStep59) {
                                    if (!skipSectionStep47) {
                                        if (!skipSectionStep35) {
                                            if (!skipSectionStep29) {
                                                if (!skipSectionStep22) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep11) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    return result;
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
                        if (!skipSectionStep71) {
                            if (!skipSectionStep59) {
                                if (!skipSectionStep47) {
                                    if (!skipSectionStep35) {
                                        if (!skipSectionStep29) {
                                            if (!skipSectionStep22) {
                                                if (!skipSectionStep14) {
                                                    if (!skipSectionStep11) {
                                                        if (!skipSectionSeventh) {
                                                            if (!skipSectionThird) {
                                                                resolvedEntity = 0;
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
                        skipSectionStep71 = false;
                        if (!skipSectionStep59) {
                            if (!skipSectionStep47) {
                                if (!skipSectionStep35) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep11) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            WeakRef.clear(entityWeakRefNext);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep59) {
                            if (!skipSectionStep47) {
                                if (!skipSectionStep35) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep11) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            Zombie.resetToIdleAction(this, resolvedEntity);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep59) {
                            if (!skipSectionStep47) {
                                if (!skipSectionStep35) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep11) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            resolvedEntity = WeakRef.resolve(workItemNext);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep59) {
                            if (!skipSectionStep47) {
                                if (!skipSectionStep35) {
                                    if (!skipSectionStep29) {
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep11) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            Engine.invokeIsValidHelperVariant4(resolvedEntity, this);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        shouldJumpStep132 = false;
                        if (!skipSectionStep59) {
                            shouldJumpStep131 = false;
                            if (!skipSectionStep47) {
                                shouldJumpStep130 = false;
                                if (!skipSectionStep35) {
                                    shouldJumpStep129 = false;
                                    if (!skipSectionStep29) {
                                        shouldJumpStep128 = false;
                                        if (!skipSectionStep22) {
                                            shouldJumpStep127 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep126 = false;
                                                if (!skipSectionStep11) {
                                                    shouldJumpStep125 = false;
                                                    if (!skipSectionSeventh) {
                                                        shouldJumpStep124 = false;
                                                        if (!skipSectionThird) {
                                                            shouldJumpStep124 = true;
                                                        }
                                                        if (shouldJumpStep124) {
                                                            shouldJumpStep125 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep125) {
                                                        shouldJumpStep126 = true;
                                                    }
                                                }
                                                if (shouldJumpStep126) {
                                                    shouldJumpStep127 = true;
                                                }
                                            }
                                            if (shouldJumpStep127) {
                                                shouldJumpStep128 = true;
                                            }
                                        }
                                        if (shouldJumpStep128) {
                                            shouldJumpStep129 = true;
                                        }
                                    }
                                    if (shouldJumpStep129) {
                                        shouldJumpStep130 = true;
                                    }
                                }
                                if (shouldJumpStep130) {
                                    shouldJumpStep131 = true;
                                }
                            }
                            if (shouldJumpStep131) {
                                shouldJumpStep132 = true;
                            }
                        }
                        if (shouldJumpStep132) {
                            enterBranchStep133 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep170) {
                        shouldJumpStep171 = true;
                        break;
                    }
                    skipSectionStep59 = false;
                    if (!skipSectionStep47) {
                        if (!skipSectionStep35) {
                            if (!skipSectionStep29) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep11) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    resolvedEntity = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    skipSectionStep47 = false;
                    if (!skipSectionStep35) {
                        if (!skipSectionStep29) {
                            if (!skipSectionStep22) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                WeakRef.clear(entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep35) {
                        if (!skipSectionStep29) {
                            if (!skipSectionStep22) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep89 = false;
                    if (!skipSectionStep35) {
                        shouldJumpStep88 = false;
                        if (!skipSectionStep29) {
                            shouldJumpStep87 = false;
                            if (!skipSectionStep22) {
                                shouldJumpStep86 = false;
                                if (!skipSectionStep14) {
                                    shouldJumpStep85 = false;
                                    if (!skipSectionStep11) {
                                        shouldJumpStep84 = false;
                                        if (!skipSectionSeventh) {
                                            shouldJumpStep83 = false;
                                            if (!skipSectionThird) {
                                                if ((((workItemFifth) | (~(Memory.readFloat32(resolvedEntity, 164) <= 0.0))) & 1) != 0) {
                                                    shouldJumpStep83 = true;
                                                }
                                            }
                                            if (shouldJumpStep83) {
                                                shouldJumpStep84 = true;
                                            }
                                        }
                                        if (shouldJumpStep84) {
                                            shouldJumpStep85 = true;
                                        }
                                    }
                                    if (shouldJumpStep85) {
                                        shouldJumpStep86 = true;
                                    }
                                }
                                if (shouldJumpStep86) {
                                    shouldJumpStep87 = true;
                                }
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                            }
                        }
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                        }
                    }
                    if (shouldJumpStep89) {
                        enterBranchStep90 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep171) {
                    shouldJumpStep172 = true;
                    break;
                }
                shouldJumpStep106 = false;
                if (!skipSectionStep35) {
                    shouldJumpStep105 = false;
                    if (!skipSectionStep29) {
                        shouldJumpStep104 = false;
                        if (!skipSectionStep22) {
                            shouldJumpStep103 = false;
                            if (!skipSectionStep14) {
                                shouldJumpStep102 = false;
                                if (!skipSectionStep11) {
                                    shouldJumpStep101 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep100 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep100 = true;
                                        }
                                        if (shouldJumpStep100) {
                                            shouldJumpStep101 = true;
                                        }
                                    }
                                    if (shouldJumpStep101) {
                                        shouldJumpStep102 = true;
                                    }
                                }
                                if (shouldJumpStep102) {
                                    shouldJumpStep103 = true;
                                }
                            }
                            if (shouldJumpStep103) {
                                shouldJumpStep104 = true;
                            }
                        }
                        if (shouldJumpStep104) {
                            shouldJumpStep105 = true;
                        }
                    }
                    if (shouldJumpStep105) {
                        shouldJumpStep106 = true;
                    }
                }
                if (shouldJumpStep106) {
                    enterBranchStep107 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep172) {
                shouldJumpStep173 = true;
                break;
            }
            skipSectionStep35 = false;
            if (!skipSectionStep29) {
                if (!skipSectionStep22) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep11) {
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    result = entityWeakRef;
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep29 = false;
            if (!skipSectionStep22) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                Memory.release(result);
                            }
                        }
                    }
                }
            }
            skipSectionStep22 = false;
            shouldJumpStep155 = false;
            repeatStep23: while (true) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                result = localDataSixth;
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                if (result != 0) {
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                result = localDataFifth;
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                if (result != 0) {
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                result = localDataExtra;
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                if (result != 0) {
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                if ((resolvedEntity) != 0) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                result = 0;
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                return result;
                            }
                        }
                    }
                }
                skipSectionStep14 = false;
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            resolvedEntity = 0;
                        }
                    }
                }
                shouldJumpStep154 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep153 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep152 = false;
                        if (!skipSectionThird) {
                            if (this != 0) {
                                shouldJumpStep152 = true;
                            }
                        }
                        if (shouldJumpStep152) {
                            shouldJumpStep153 = true;
                        }
                    }
                    if (shouldJumpStep153) {
                        shouldJumpStep154 = true;
                    }
                }
                if (shouldJumpStep154) {
                    shouldJumpStep155 = true;
                    break;
                }
                shouldJumpStep21 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep20 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep19 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep19 = true;
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
                if (shouldJumpStep21) {
                    continue repeatStep23;
                }
                skipSectionStep11 = false;
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = workItemNext;
                    }
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    Memory.release(result);
                }
                skipSectionThird = false;
                resolvedEntity = 1;
                if (entityWeakRef != 0) {
                    shouldJumpStep155 = true;
                    break;
                }
                continue repeatStep23;
                break;
            }
            if (shouldJumpStep155) {
                enterBranchStep156 = true;
                continue;
            }
            break;
        }
    }

    getCachedStringList(target) {
        let boardNext = 0, targetX = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0, entityWeakRef = 0, localDataAlt = 0;
        let board = Board.getCurrent(this);
        workItem = this;
        workItemNext = target;
        if ((Memory.readInt32(board, 220)) > workItemNext) {
            workItemAux = (workItemNext) & (~(workItemNext >> 31));
        } else {
            boardNext = Board.getCurrent();
            workItemAux = (Memory.readInt32(boardNext, 220)) - 1;
        }
        let queryResult = this.getZombieBarrelProps();
        let boardAlt = Board.getCurrent();
        workItemNext = boardAlt;
        workItemAlt = queryResult;
        typeDirectory = Memory.readInt64(ZombiePirateBarrel.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), (workItemAlt + 656));
        workItemAlt = queryResultNext;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        let queryResultAlt = Board.spawnZombieByType(workItemNext, entityWeakRef, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRef);
        workItemNext = queryResultAlt;
        if (((Memory.atomicLoad(ZombiePirateBarrel.staticDescriptorSecondary)) & 1) != 0) {
            localDataAlt = 0;
            Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0)));
            Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
            Memory.writeFloat32(computedMetric, (this.positionZ + 0.0));
            computedMetric = Memory.readInt32(((this.positionZ + 0.0) > 0.0) ? (localData + 8) : localDataAlt);
            BoardEntity.setPosition3D(workItemNext, localData, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + 0.0), simd_pack_f32x2(Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0), 0.0), 0.0);
            targetX = workItemNext.exitStateBarrelIdle(1, (workItemNext.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary)), (((workItemAux) * 76) + 222), Math.max((workItemNext.positionZ + 0.0), 0.0), 0.5);
            return targetX;
        }
        let queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombiePirateBarrel.staticDescriptorSecondary);
        if (queryResultAux == 0) {
            localDataAlt = 0;
            Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0)));
            Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
            Memory.writeFloat32(computedMetric, (this.positionZ + 0.0));
            computedMetric = Memory.readInt32(((this.positionZ + 0.0) > 0.0) ? (localData + 8) : localDataAlt);
            BoardEntity.setPosition3D(workItemNext, localData, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + 0.0), simd_pack_f32x2(Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0), 0.0), 0.0);
            targetX = workItemNext.exitStateBarrelIdle(1, (workItemNext.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary)), (((workItemAux) * 76) + 222), Math.max((workItemNext.positionZ + 0.0), 0.0), 0.5);
            return targetX;
        }
        Memory.writeInt32(ZombiePirateBarrel.staticDescriptorTertiary, 3256877056);
        NativeRuntime.StaticInitGuard.release(ZombiePirateBarrel.staticDescriptorSecondary);
        localDataAlt = 0;
        Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0)));
        Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
        Memory.writeFloat32(computedMetric, (this.positionZ + 0.0));
        computedMetric = Memory.readInt32(((this.positionZ + 0.0) > 0.0) ? (localData + 8) : localDataAlt);
        BoardEntity.setPosition3D(workItemNext, localData, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + 0.0), simd_pack_f32x2(Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary + 0), 0.0), 0.0);
        targetX = workItemNext.exitStateBarrelIdle(1, (workItemNext.positionX + Memory.readFloat32(ZombiePirateBarrel.staticDescriptorTertiary)), (((workItemAux) * 76) + 222), Math.max((workItemNext.positionZ + 0.0), 0.0), 0.5);
        return targetX;
    }

    static processPirateBarrelLogic(zombie) {
        let isMatch = 0, isMatchNext = 0, workItemAux = 0, animRigAlt = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        Board.getCurrent(zombie);
        let queryResult = Engine.executeHelperVariant92();
        workItem = zombie;
        if ((queryResult & 1) == 0) {
            isMatch = WeakRef.isValid(zombie + 1096);
            workItemNext = zombie + 1096;
            if ((isMatch & 1) != 0) {
                timeMgr = WeakRef.resolve(workItemNext);
                if (timeMgr != 0) {
                    workItemAlt = rt_dynamic_cast<ZombiePirateBarrel>timeMgr;
                } else {
                    workItemAlt = 0;
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign((workItemAlt + 1104), entityWeakRef);
                isMatchNext = WeakRef.isValid(workItemAlt + 1104);
                if ((isMatchNext & 1) == 0) {
                    Memory.writeUint8(workItemAlt, 1096, 0);
                    timeMgr = TimeManager.getInstance();
                    Memory.writeFloat32(workItemAlt, 1112, (timeMgr.curTime + Memory.readFloat32(workItemAlt, 1116)));
                }
                WeakRef.clear(entityWeakRef);
                timeMgr = WeakRef.resolve(workItemNext);
                workItemAux = rt_dynamic_cast<ZombiePirateBarrel>workItemNext;
                Memory.writeUint8(workItemAux, 1096, 0);
            }
        }
        WeakRef.copyAssign((zombie + 1104), (zombie + 1096));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.assign((zombie + 1096), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let animRig = Zombie.getAnimRig(zombie);
        Memory.writeUint8(animRig, 664, 0);
        let animRigNext = Zombie.getAnimRig(zombie);
        let queryResultNext = ZombiePirateBarrel.processEntityLogicTenth(animRigNext, 2);
        result = queryResultNext;
        if ((result & 1) != 0) {
            animRigAlt = Zombie.getAnimRig(zombie);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            localData = 0;
            localDataNext = 0;
            animRigAlt.playWalkAnim(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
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
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateBarrel.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateBarrel.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateBarrel.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBarrelProps", workItem, ZombieBarrelProps.createInstance);
            ZombiePirateBarrel.registerReflectionVariant2();
            result = Memory.readInt64(ZombiePirateBarrel.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBarrelProps", 680);
        }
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
