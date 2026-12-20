/**
 * ZombieDarkJuggler extends Zombie
 * Hierarchy: ZombieDarkJuggler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkJuggler extends Zombie {
    constructor() {
        super();
        this.juggledProjectiles = [];
        this.accumulatedTime = null;
        this.playingSpinAudio = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
        this.cachedHandleTenth = null;
        this.cachedHandleSlot11 = null;
    }

    getRtClass() {
        if (!ZombieDarkJuggler._cachedRtClass) {
            ZombieDarkJuggler._cachedRtClass = RtClass.create("ZombieDarkJuggler", Zombie.getStaticClass());
            ZombieDarkJuggler.registerReflection();
        }
        return ZombieDarkJuggler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieDarkJuggler.ClassDescriptor;
        this.secondaryInterface = ZombieDarkJuggler.ClassDescriptor + 1736;
        workItem = this.juggledProjectiles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTenth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.juggledProjectiles;
                this.cachedHandleTenth = workItem;
                Memory.release(result);
                ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleSeventh, this.cachedHandleEighth);
                ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleFourth, this.cachedHandleFifth);
                ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandle, this.cachedHandleSecondary);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleTenth = workItem;
            Memory.release(result);
        }
        ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleSeventh, this.cachedHandleEighth);
        ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleFourth, this.cachedHandleFifth);
        ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandle, this.cachedHandleSecondary);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieDarkJuggler.ClassDescriptor;
        this.secondaryInterface = ZombieDarkJuggler.ClassDescriptor + 1736;
        workItem = this.juggledProjectiles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTenth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.juggledProjectiles;
                this.cachedHandleTenth = workItem;
                Memory.release(result);
                ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleSeventh, this.cachedHandleEighth);
                ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleFourth, this.cachedHandleFifth);
                ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandle, this.cachedHandleSecondary);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleTenth = workItem;
            Memory.release(result);
        }
        ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleSeventh, this.cachedHandleEighth);
        ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandleFourth, this.cachedHandleFifth);
        ZombieDarkJuggler.processDarkJugglerLogicNinth(this.cachedHandle, this.cachedHandleSecondary);
        super.destroy();
        return Memory.release(this);
    }

    onAddedToBoard() {
        super.onAddedToBoard();
        this.accumulatedTime = 0;
        let board = Board.getCurrent();
        Memory.writeUint8(board, 1304, 1);
        return board;
    }

    onDetachingFromBoard() {
        super.onDetachingFromBoard();
        return this.processDarkJugglerLogic();
    }

    update() {
        let workItemAlt = 0, workItemAux = 0, queryResultNext = 0;
        let timeMgr = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        if (this.cachedHandleTenth == this.juggledProjectiles) {
        } else {
            this.getProps();
        }
        this.onDarkJugglerHook();
        timeMgr = TimeManager.getInstance();
        let queryResult = this.onDarkJugglerHookSecondary();
        this.accumulatedTime = this.accumulatedTime + (timeMgr.deltaTime * queryResult);
        entityWeakRef = this.juggledProjectiles;
        computedMetric = this.accumulatedTime + (timeMgr.deltaTime * queryResult);
        if (this.cachedHandleTenth != entityWeakRef) {
            if (computedMetric > Memory.readFloat32(entityWeakRef, 8)) {
                timeMgr = WeakRef.resolve(entityWeakRef);
                if (timeMgr != 0) {
                    timeMgr.refreshVisualRig(0, (((BitUtils.bitCast(timeMgr.deltaTime)) >> 2) & 1));
                    BitUtils.bitCast(timeMgr.deltaTime) = ((BitUtils.bitCast(timeMgr.deltaTime)) & 4294967291);
                    ZombieDarkJuggler.onDarkJugglerHookFourth(timeMgr, 0);
                    this.processDarkJugglerLogicTertiary(timeMgr);
                }
                timeMgr = this.juggledProjectiles;
                entityWeakRef = this.juggledProjectiles + 16;
                workItemNext = this.cachedHandleTenth;
                if ((timeMgr + 16) != workItemNext) {
                    do {
                        WeakRef.assign(timeMgr, (timeMgr + 16));
                        Memory.writeInt32(timeMgr, 8, (timeMgr.positionX));
                        workItemAlt = (timeMgr + 32) != workItemNext;
                        workItemAux = timeMgr;
                        timeMgr = timeMgr + 16;
                        workItem = workItemAux + 16;
                    } while (workItemAlt);
                    timeMgr = workItem;
                    entityWeakRef = this.cachedHandleTenth;
                    if (entityWeakRef == timeMgr) {
                        this.cachedHandleTenth = timeMgr;
                        if (this.playingSpinAudio != 0) {
                        Engine.executeHelperVariant114(this);
                        }
                        queryResultNext = super.update();
                        return queryResultNext;
                    }
                }
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (timeMgr != entityWeakRef);
                this.cachedHandleTenth = timeMgr;
            }
        }
        if (this.playingSpinAudio != 0) {
            Engine.executeHelperVariant114(this);
        }
        queryResultNext = super.update();
        return queryResultNext;
    }

    canBeHitByProjectile(projectile) {
        let queryResultNext = 0, queryResultAlt = 0, props = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = this.processDarkJugglerLogicFifth();
        if ((queryResult & 1) != 0) {
            queryResultNext = Engine.invokeGetInstanceHelperVariant6(projectile);
            queryResultAlt = this.processDarkJugglerLogicFifth(projectile);
            workItemAux = queryResultNext;
            if ((queryResultAlt & 1) == 0) {
                Board.attachEffectToEntity(projectile);
                return 1;
            }
            workItemNext = this.cachedHandleFifth;
            if (workItemNext != 0) {
                workItem = this.cachedHandleFifth;
                workItemAlt = this.cachedHandleFifth;
                do {
                    workItem = ((workItemNext.positionZ) < workItemAux) ? workItem : workItemNext;
                    workItemNext = Memory.readInt64(((workItemNext.positionZ) < workItemAux) ? (workItemNext + 8) : workItemNext);
                } while (workItemNext != 0);
                if (workItem != workItemAlt) {
                    if (workItemAux >= (workItem.positionZ)) {
                        Board.attachEffectToEntity(projectile);
                        return 1;
                    }
                }
            }
            props = this.getProps();
            if (((this.cachedHandleTenth - this.juggledProjectiles) >> 4) >= (props.MaxProjectilesToJuggle)) {
                Board.attachEffectToEntity(projectile);
                return 1;
            }
            this.processDarkJugglerLogicSixth(projectile);
            return 1;
        }
        return super.canBeHitByProjectile(projectile);
    }

    onConditionApplied(conditionType) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = this.isInBleedingOutState();
        workItem = conditionType;
        if ((queryResult & 1) == 0) {
            queryResultNext = Zombie.hasSecondaryEatTarget(this);
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.isInState("ZS_JUGGLER_JuggleWalk");
                result = queryResultAlt;
                if (((workItem) | 2) == 3) {
                if (((result) & 1) != 0) {
                return this.playDarkAgesJesterSpindownSound();
                }
                }
                return result;
            }
        }
        this.processDarkJugglerLogicFourth();
        queryResultAlt = this.isInState("ZS_JUGGLER_JuggleWalk");
        result = queryResultAlt;
        if (((workItem) | 2) == 3) {
            if (((result) & 1) != 0) {
                return this.playDarkAgesJesterSpindownSound();
            }
        }
        return result;
    }

    onConditionRemoved(conditionType) {
        let result = 0, workItem = 0;
        let queryResult = this.isInState("ZS_JUGGLER_JuggleWalk");
        result = queryResult;
        workItem = conditionType;
        if ((result & 1) != 0) {
            if (((workItem) | 2) == 3) {
                if (this.hitpoints > 0.0) {
                    return this.playDarkAgesJesterSpinupSound();
                }
            }
        }
        return result;
    }

    updateStateIdle() {
        let result = 0;
        result = this;
        if (result.cachedHandleTenth == result.juggledProjectiles) {
            return Zombie.prototype.updateStateIdle.call();
        }
        return Zombie.enterState(result, 16, 0);
    }

    updateStateWalk() {
        let eatTarget = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = this.juggledProjectiles;
        workItemAlt = this.cachedHandleTenth - this.juggledProjectiles;
        if ((this.cachedHandleTenth - workItemNext) != 0) {
            workItemAlt = workItemAlt >> 4;
            if (workItemAlt != 0) {
                if (workItemAlt == 1) {
                    if ((Memory.readFloat32(workItemNext, 8) - this.accumulatedTime) < 0.1) return super.updateStateWalk();
                }
                eatTarget = this.findTargetInAttackRect();
                if (eatTarget == 0) {
                    workItem = 17;
                    return Zombie.enterState(this, workItem, 0);
                }
                workItem = 16;
                return Zombie.enterState(this, workItem, 0);
            }
        }
        return super.updateStateWalk();
    }

    updateStateEat() {
        let result = 0;
        result = this;
        if (result.cachedHandleTenth == result.juggledProjectiles) {
            return Zombie.prototype.updateStateEat.call();
        }
        return Zombie.enterState(result, 16, 0);
    }

    setupFromProperties() {
        return this.processDarkJugglerLogic();
    }

    onDeathCleanup() {
        this.processDarkJugglerLogicFourth();
        return this.playDarkAgesJesterSpindownSound();
    }

    getCollisionGroupMask() {
        let queryResultNext = 0, queryResultAlt = 0;
        let queryResult = this.isInState("ZS_JUGGLER_JuggleIdle");
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_JUGGLER_JuggleWalk");
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.isInState("ZS_JUGGLER_JuggleStop");
                if ((queryResultAlt & 1) == 0) {
                    return 65536;
                }
            }
        }
        return 131072;
    }

    enterStateJuggleIdle() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig();
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(animRig, computedMetric, 0, localDataAlt);
        result = queryResult;
        workItem = animRig;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        Memory.writeInt32(workItem, 588, 7);
        return result;
    }

    updateStateJuggleIdle() {
        let eatTarget = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = this.juggledProjectiles;
        workItemAlt = (this.cachedHandleTenth - this.juggledProjectiles) >> 4;
        if (((this.cachedHandleTenth - workItemNext) >> 4) != 0) {
            if (workItemAlt == 1) {
                if ((Memory.readFloat32(workItemNext, 8) - this.accumulatedTime) < 0.1) {
                    workItem = 18;
                    return Zombie.enterState(this, workItem, 0);
                }
            }
            eatTarget = this.findTargetInAttackRect();
            workItemNext = eatTarget;
            if (workItemNext == 0) {
                workItem = 17;
                return Zombie.enterState(this, workItem, 0);
            }
            return this.processMeleeEatTick(workItemNext);
        }
        workItem = 18;
        return Zombie.enterState(this, workItem, 0);
    }

    exitStateJuggleIdle() {
        return;
    }

    enterStateJuggleWalk() {
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        this.onBullHook(1);
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 18;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(animRig, "spin_walk", 0, localDataNext);
        workItem = animRig;
        Memory.writeInt32(workItem, 588, 9);
        let queryResult = this.playDarkAgesJesterSpinupSound();
        return queryResult;
    }

    updateStateJuggleWalk() {
        let eatTarget = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = this.juggledProjectiles;
        workItemAlt = (this.cachedHandleTenth - this.juggledProjectiles) >> 4;
        if (((this.cachedHandleTenth - workItemNext) >> 4) != 0) {
            if (workItemAlt == 1) {
                if ((Memory.readFloat32(workItemNext, 8) - this.accumulatedTime) < 0.1) {
                    workItem = 18;
                    return Zombie.enterState(this, workItem, 0);
                }
            }
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            if (result == 0) {
                return result;
            }
            workItem = 16;
            return Zombie.enterState(this, workItem, 0);
        }
        workItem = 18;
        return Zombie.enterState(this, workItem, 0);
    }

    exitStateJuggleWalk() {
        this.onBullHook(0);
        return this.playDarkAgesJesterSpindownSound();
    }

    enterStateJuggleStop() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationJuggleStopDone");
        ZombieDarkJuggler.processDarkJugglerLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateJuggleStop() {
        let eatTarget = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItemNext = this.juggledProjectiles;
        workItemAlt = this.cachedHandleTenth - this.juggledProjectiles;
        if ((result.cachedHandleTenth - result.juggledProjectiles) != 0) {
            workItemAlt = workItemAlt >> 4;
            if (workItemAlt != 0) {
                if (workItemAlt == 1) {
                    if ((Memory.readFloat32(workItemNext, 8) - this.accumulatedTime) < 0.1) {
                        return result;
                    }
                }
                eatTarget = this.findTargetInAttackRect();
                if (eatTarget == 0) {
                    workItem = 17;
                    return Zombie.enterState(this, workItem, 0);
                }
                workItem = 16;
                return Zombie.enterState(this, workItem, 0);
            }
        }
        return result;
    }

    exitStateJuggleStop() {
        return;
    }

    static processDusklobberFlowerLogic(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieDarkJuggler.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkJugglerProps", 688);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JuggledProjectileTimer", 16);
        }
        StateMachineTableBuilder.registerClassStates(ZombieDarkJuggler.getStaticClass(), [
            { stateId: 16, name: "ZS_JUGGLER_JuggleIdle", onEnter: "enterStateJuggleIdle", onUpdate: "updateStateJuggleIdle", onExit: "exitStateJuggleIdle" },
            { stateId: 17, name: "ZS_JUGGLER_JuggleWalk", onEnter: "enterStateJuggleWalk", onUpdate: "updateStateJuggleWalk", onExit: "exitStateJuggleWalk" },
            { stateId: 18, name: "ZS_JUGGLER_JuggleStop", onEnter: "enterStateJuggleStop", onUpdate: "updateStateJuggleStop", onExit: "exitStateJuggleStop" },
        ]);
    }

    processDarkJugglerLogic() {
        let queryResultSlot13 = 0, queryResultSlot14 = 0, propsNext = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, propsAlt = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, workItemNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, skipSectionStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0, allocatedBufferAlt = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBufferAux = 0, queryResultSeventh = 0, allocatedBufferExtra = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, allocatedBufferFifth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, computedMetric = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRef = 0, localDataEighth = 0;
        let props = this.getProps();
        workItemAlt = props.JuggleableProjectiles;
        workItemExtra = props.cachedHandle;
        shouldJumpStep17 = false;
        enterBranchStep59 = false;
        while (true) {
            enterBranchStep68 = false;
            while (true) {
                if (enterBranchStep68 || (enterBranchStep59 || (workItemAlt != workItemExtra))) {
                    enterBranchStep69 = Boolean(enterBranchStep68);
                    if (!enterBranchStep69) {
                        enterBranchStep60 = Boolean(enterBranchStep59);
                        if (!enterBranchStep60) {
                            localDataEighth = PVZDB.ClassDescriptor;
                            computedMetric = Sexy_Event0.ClassDescriptor;
                            workItemFifth = this.cachedHandleSecondary;
                            workItemSeventh = localDataExtra | 4;
                            shouldJumpStep16 = false;
                        }
                    }
                    do {
                        enterBranchStep70 = Boolean(enterBranchStep69);
                        if (!enterBranchStep70) {
                            skipSectionStep61 = Boolean(enterBranchStep60);
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                resolvedEntity = Memory.readInt64(workItemSixth, 216);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                if (resolvedEntity == 0) {
                                    allocatedBuffer = Memory.allocate(176);
                                    Memory.writeInt64(allocatedBuffer, localDataEighth);
                                    Memory.writeInt64(workItemSixth, 216, allocatedBuffer);
                                    Memory.writeInt32(allocatedBuffer, 8, 100);
                                    Memory.writeInt64(allocatedBuffer, 16, computedMetric);
                                    Memory.writeInt64(allocatedBuffer, 136, 0);
                                    Memory.writeInt64((allocatedBuffer + 128), 0);
                                    Memory.fill((allocatedBuffer + 24), 0, 96);
                                    Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                                    Memory.writeInt64((allocatedBuffer + 152), 0);
                                    Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                                    Memory.writeInt64(allocatedBuffer, 160, 0);
                                    Memory.writeUint16(allocatedBuffer, 172, 0);
                                    Memory.writeInt32(allocatedBuffer, 168, 141);
                                    resolvedEntity = allocatedBuffer;
                                }
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                Engine.executeHelperVariant154(workItemAlt, localDataExtra);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                queryResult = WeakRef.fromObject();
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                queryResultSlot13 = Engine.executeHelperVariant157(queryResult, (((localDataExtra & 1) == 0) ? workItemSeventh : workItemEighth));
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                localDataSixth = queryResultSlot13;
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                queryResultNext = WeakRef.fromObject();
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                WeakRef.notEquals(queryResultNext, localDataSixth);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                queryResultAlt = WeakRef.fromObject();
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                queryResultSlot14 = WeakRef.equals(queryResultAlt, localDataSixth);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                localDataSeventh = queryResultSlot14;
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                ZombieDarkJuggler.processDusklobberFlowerLogic(resolvedEntity, 24, localDataSixth, entityWeakRef);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                workItemEighth = Memory.readInt64(workItemFifth);
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                shouldJumpStep15 = false;
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                stepGuard: {
                                    shouldJumpStep14 = false;
                                    if (workItemEighth != 0) {
                                        workItemAux = workItemFifth;
                                        repeatStep75: while (true) {
                                            shouldJumpStep13 = false;
                                            shouldJumpStep73 = false;
                                            if ((workItemEighth.positionZ) > resolvedEntity) {
                                                workItem = Memory.readInt64(workItemEighth);
                                                shouldJumpStep72 = false;
                                                if (workItem != 0) {
                                                    workItemAux = workItemEighth;
                                                    workItemEighth = workItem;
                                                    shouldJumpStep72 = true;
                                                }
                                                if (shouldJumpStep72) {
                                                    shouldJumpStep73 = true;
                                                }
                                                if (!shouldJumpStep73) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                            if (shouldJumpStep73) {
                                                continue repeatStep75;
                                            }
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                            shouldJumpStep74 = false;
                                            if (!shouldJumpStep14) {
                                                if ((workItemNinth & 2) != 0) break stepGuard;
                                                workItem = Memory.readInt64(workItemEighth, 8);
                                                workItemAux = workItemEighth + 8;
                                                if (workItem == 0) break stepGuard;
                                                workItemEighth = workItem;
                                                shouldJumpStep74 = true;
                                            }
                                            if (shouldJumpStep74) {
                                                continue repeatStep75;
                                            }
                                            break;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        workItemAux = workItemFifth;
                                        workItemEighth = workItemFifth;
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep70) {
                            if (!skipSectionStep61) {
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep70 || (!skipSectionStep61)) {
                            enterBranchStep71 = Boolean(enterBranchStep70);
                            if (enterBranchStep71 || (Memory.readInt64(workItemAux) == 0)) {
                                enterBranchStep68 = false;
                                allocatedBufferNext = Memory.allocate(40);
                                Memory.writeInt64(allocatedBufferNext, 32, resolvedEntity);
                                Memory.writeInt64(allocatedBufferNext, 0);
                                Memory.writeInt64(allocatedBufferNext, 8, 0);
                                Memory.writeInt64(allocatedBufferNext, 16, workItemEighth);
                                Memory.writeInt64(workItemAux, allocatedBufferNext);
                                workItem = allocatedBufferNext;
                                workItemNext = Memory.readInt64(this.cachedHandle);
                                if (workItemNext != 0) {
                                    this.cachedHandle = workItemNext;
                                    workItem = Memory.readInt64(workItemAux);
                                }
                                Engine.executeHelperVariant3(this.cachedHandleSecondary, workItem);
                                this.cachedHandleTertiary = this.cachedHandleTertiary + 1;
                            }
                        }
                        skipSectionStep61 = false;
                        enterBranchStep59 = false;
                        WeakRef.clear(entityWeakRef);
                        queryResultAux = WeakRef.fromObject();
                        WeakRef.releaseHandle(queryResultAux, localDataSixth);
                        localDataSeventh = ZombieDarkJuggler.staticDescriptorPrimary;
                        workItemAlt = workItemAlt + 24;
                    } while (workItemAlt != workItemExtra);
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                }
                skipSectionStep18 = Boolean(shouldJumpStep17);
                if (!skipSectionStep18) {
                    propsNext = this.getProps();
                }
                if (!skipSectionStep18) {
                    workItemAlt = propsNext.UnthrowableProjectiles;
                }
                if (!skipSectionStep18) {
                    workItemExtra = propsNext.cachedHandleSecondary;
                }
                if (!skipSectionStep18) {
                    shouldJumpStep11 = false;
                }
                enterBranchStep37 = false;
                shouldJumpStep58 = false;
                shouldJumpStep67 = false;
                while (true) {
                    enterBranchStep44 = false;
                    shouldJumpStep57 = false;
                    shouldJumpStep66 = false;
                    while (true) {
                        if (enterBranchStep44 || (enterBranchStep37 || (!skipSectionStep18))) {
                            enterBranchStep45 = Boolean(enterBranchStep44);
                            if (!enterBranchStep45) {
                                enterBranchStep38 = Boolean(enterBranchStep37);
                            }
                            if (enterBranchStep45 || (enterBranchStep38 || (workItemAlt != workItemExtra))) {
                                enterBranchStep46 = Boolean(enterBranchStep45);
                                if (!enterBranchStep46) {
                                    enterBranchStep39 = Boolean(enterBranchStep38);
                                    if (!enterBranchStep39) {
                                        localDataEighth = PVZDB.ClassDescriptor;
                                        computedMetric = Sexy_Event0.ClassDescriptor;
                                        workItemFifth = this.cachedHandleFifth;
                                        workItemSeventh = localDataExtra | 4;
                                        shouldJumpStep10 = false;
                                    }
                                }
                                do {
                                    enterBranchStep47 = Boolean(enterBranchStep46);
                                    if (!enterBranchStep47) {
                                        skipSectionStep40 = Boolean(enterBranchStep39);
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            resolvedEntity = Memory.readInt64(workItemSixth, 216);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            if (resolvedEntity == 0) {
                                                allocatedBufferAlt = Memory.allocate(176);
                                                Memory.writeInt64(allocatedBufferAlt, localDataEighth);
                                                Memory.writeInt64(workItemSixth, 216, allocatedBufferAlt);
                                                Memory.writeInt32(allocatedBufferAlt, 8, 100);
                                                Memory.writeInt64(allocatedBufferAlt, 16, computedMetric);
                                                Memory.writeInt64(allocatedBufferAlt, 136, 0);
                                                Memory.writeInt64((allocatedBufferAlt + 128), 0);
                                                Memory.fill((allocatedBufferAlt + 24), 0, 96);
                                                Memory.writeInt64(allocatedBufferAlt, 120, (allocatedBufferAlt + 128));
                                                Memory.writeInt64((allocatedBufferAlt + 152), 0);
                                                Memory.writeInt64(allocatedBufferAlt, 144, (allocatedBufferAlt + 152));
                                                Memory.writeInt64(allocatedBufferAlt, 160, 0);
                                                Memory.writeUint16(allocatedBufferAlt, 172, 0);
                                                Memory.writeInt32(allocatedBufferAlt, 168, 141);
                                                resolvedEntity = allocatedBufferAlt;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            Engine.executeHelperVariant154(workItemAlt, localDataExtra);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            queryResultExtra = WeakRef.fromObject();
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            queryResultSlot15 = Engine.executeHelperVariant157(queryResultExtra, (((localDataExtra & 1) == 0) ? workItemSeventh : workItemEighth));
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            localDataAlt = queryResultSlot15;
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            queryResultFifth = WeakRef.fromObject();
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            WeakRef.notEquals(queryResultFifth, localDataAlt);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            queryResultSixth = WeakRef.fromObject();
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            queryResultSlot16 = WeakRef.equals(queryResultSixth, localDataAlt);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            localDataAux = queryResultSlot16;
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            ZombieDarkJuggler.processDusklobberFlowerLogic(resolvedEntity, 24, localDataAlt, entityWeakRef);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            workItemEighth = Memory.readInt64(workItemFifth);
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            shouldJumpStep9 = false;
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            stepGuardSecond: {
                                                shouldJumpEighth = false;
                                                if (workItemEighth != 0) {
                                                    workItemAux = workItemFifth;
                                                    repeatStep52: while (true) {
                                                        shouldJumpSeventh = false;
                                                        shouldJumpStep50 = false;
                                                        if ((workItemEighth.positionZ) > resolvedEntity) {
                                                            workItem = Memory.readInt64(workItemEighth);
                                                            shouldJumpStep49 = false;
                                                            if (workItem != 0) {
                                                                workItemAux = workItemEighth;
                                                                workItemEighth = workItem;
                                                                shouldJumpStep49 = true;
                                                            }
                                                            if (shouldJumpStep49) {
                                                                shouldJumpStep50 = true;
                                                            }
                                                            if (!shouldJumpStep50) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep50) {
                                                            continue repeatStep52;
                                                        }
                                                        if (shouldJumpSeventh) {
                                                            shouldJumpEighth = true;
                                                        }
                                                        shouldJumpStep51 = false;
                                                        if (!shouldJumpEighth) {
                                                            if ((workItemNinth & 2) != 0) break stepGuardSecond;
                                                            workItem = Memory.readInt64(workItemEighth, 8);
                                                            workItemAux = workItemEighth + 8;
                                                            if (workItem == 0) break stepGuardSecond;
                                                            workItemEighth = workItem;
                                                            shouldJumpStep51 = true;
                                                        }
                                                        if (shouldJumpStep51) {
                                                            continue repeatStep52;
                                                        }
                                                        break;
                                                    }
                                                }
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    workItemAux = workItemFifth;
                                                    workItemEighth = workItemFifth;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep47) {
                                        if (!skipSectionStep40) {
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                                break;
                                            }
                                        }
                                    }
                                    if (enterBranchStep47 || (!skipSectionStep40)) {
                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                        if (enterBranchStep48 || (Memory.readInt64(workItemAux) == 0)) {
                                            enterBranchStep44 = false;
                                            allocatedBufferAux = Memory.allocate(40);
                                            Memory.writeInt64(allocatedBufferAux, 32, resolvedEntity);
                                            Memory.writeInt64(allocatedBufferAux, 0);
                                            Memory.writeInt64(allocatedBufferAux, 8, 0);
                                            Memory.writeInt64(allocatedBufferAux, 16, workItemEighth);
                                            Memory.writeInt64(workItemAux, allocatedBufferAux);
                                            workItem = allocatedBufferAux;
                                            workItemNext = Memory.readInt64(this.cachedHandleFourth);
                                            if (workItemNext != 0) {
                                                this.cachedHandleFourth = workItemNext;
                                                workItem = Memory.readInt64(workItemAux);
                                            }
                                            Engine.executeHelperVariant3(this.cachedHandleFifth, workItem);
                                            this.cachedHandleSixth = this.cachedHandleSixth + 1;
                                        }
                                    }
                                    skipSectionStep40 = false;
                                    enterBranchStep37 = false;
                                    WeakRef.clear(entityWeakRef);
                                    queryResultSeventh = WeakRef.fromObject();
                                    WeakRef.releaseHandle(queryResultSeventh, localDataAlt);
                                    localDataAux = ZombieDarkJuggler.staticDescriptorPrimary;
                                    workItemAlt = workItemAlt + 24;
                                } while (workItemAlt != workItemExtra);
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            skipSectionStep12 = Boolean(shouldJumpStep11);
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                propsAlt = this.getProps();
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                result = propsAlt;
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                workItemAlt = propsAlt.AngleAgnosticProjectiles;
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                workItemExtra = propsAlt.cachedHandleTertiary;
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                shouldJumpFifth = false;
                            }
                        }
                        enterBranchStep19 = false;
                        shouldJumpStep36 = false;
                        shouldJumpStep43 = false;
                        shouldJumpStep56 = false;
                        shouldJumpStep65 = false;
                        while (true) {
                            enterBranchStep24 = false;
                            shouldJumpStep35 = false;
                            shouldJumpStep42 = false;
                            shouldJumpStep55 = false;
                            shouldJumpStep64 = false;
                            while (true) {
                                if (enterBranchStep24 || (enterBranchStep19 || (!skipSectionStep18))) {
                                    enterBranchStep25 = Boolean(enterBranchStep24);
                                    if (!enterBranchStep25) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                    }
                                    if (enterBranchStep25 || (enterBranchStep20 || (!skipSectionStep12))) {
                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                        if (!enterBranchStep26) {
                                            enterBranchStep21 = Boolean(enterBranchStep20);
                                        }
                                        if (enterBranchStep26 || (enterBranchStep21 || (result.AngleAgnosticProjectiles != result.cachedHandleTertiary))) {
                                            enterBranchStep27 = Boolean(enterBranchStep26);
                                            if (!enterBranchStep27) {
                                                enterBranchStep22 = Boolean(enterBranchStep21);
                                                if (!enterBranchStep22) {
                                                    localDataEighth = PVZDB.ClassDescriptor;
                                                    computedMetric = Sexy_Event0.ClassDescriptor;
                                                    workItemFifth = this.cachedHandleEighth;
                                                    workItemSeventh = localDataExtra | 4;
                                                    shouldJumpFourth = false;
                                                }
                                            }
                                            do {
                                                enterBranchStep28 = Boolean(enterBranchStep27);
                                                if (!enterBranchStep28) {
                                                    skipSectionStep23 = Boolean(enterBranchStep22);
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        resolvedEntity = Memory.readInt64(workItemSixth, 216);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        if (resolvedEntity == 0) {
                                                            allocatedBufferExtra = Memory.allocate(176);
                                                            Memory.writeInt64(allocatedBufferExtra, localDataEighth);
                                                            Memory.writeInt64(workItemSixth, 216, allocatedBufferExtra);
                                                            Memory.writeInt32(allocatedBufferExtra, 8, 100);
                                                            Memory.writeInt64(allocatedBufferExtra, 16, computedMetric);
                                                            Memory.writeInt64(allocatedBufferExtra, 136, 0);
                                                            Memory.writeInt64((allocatedBufferExtra + 128), 0);
                                                            Memory.fill((allocatedBufferExtra + 24), 0, 96);
                                                            Memory.writeInt64(allocatedBufferExtra, 120, (allocatedBufferExtra + 128));
                                                            Memory.writeInt64((allocatedBufferExtra + 152), 0);
                                                            Memory.writeInt64(allocatedBufferExtra, 144, (allocatedBufferExtra + 152));
                                                            Memory.writeInt64(allocatedBufferExtra, 160, 0);
                                                            Memory.writeUint16(allocatedBufferExtra, 172, 0);
                                                            Memory.writeInt32(allocatedBufferExtra, 168, 141);
                                                            resolvedEntity = allocatedBufferExtra;
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        Engine.executeHelperVariant154(workItemAlt, localDataExtra);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        queryResultEighth = WeakRef.fromObject();
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        queryResultSlot17 = Engine.executeHelperVariant157(queryResultEighth, (((localDataExtra & 1) == 0) ? workItemSeventh : workItemEighth));
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        localData = queryResultSlot17;
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        queryResultNinth = WeakRef.fromObject();
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        WeakRef.notEquals(queryResultNinth, localData);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        queryResultTenth = WeakRef.fromObject();
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        queryResultSlot18 = WeakRef.equals(queryResultTenth, localData);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        localDataNext = queryResultSlot18;
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        ZombieDarkJuggler.processDusklobberFlowerLogic(resolvedEntity, 24, localData, entityWeakRef);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        workItemEighth = Memory.readInt64(workItemFifth);
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        shouldJumpThird = false;
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        stepGuardThird: {
                                                            shouldJumpSecond = false;
                                                            if (workItemEighth != 0) {
                                                                workItemAux = workItemFifth;
                                                                repeatStep33: while (true) {
                                                                    shouldJumpFirst = false;
                                                                    shouldJumpStep31 = false;
                                                                    if ((workItemEighth.positionZ) > resolvedEntity) {
                                                                        workItem = Memory.readInt64(workItemEighth);
                                                                        shouldJumpStep30 = false;
                                                                        if (workItem != 0) {
                                                                            workItemAux = workItemEighth;
                                                                            workItemEighth = workItem;
                                                                            shouldJumpStep30 = true;
                                                                        }
                                                                        if (shouldJumpStep30) {
                                                                            shouldJumpStep31 = true;
                                                                        }
                                                                        if (!shouldJumpStep31) {
                                                                            shouldJumpFirst = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep31) {
                                                                        continue repeatStep33;
                                                                    }
                                                                    if (shouldJumpFirst) {
                                                                        shouldJumpSecond = true;
                                                                    }
                                                                    shouldJumpStep32 = false;
                                                                    if (!shouldJumpSecond) {
                                                                        if ((workItemNinth & 2) != 0) break stepGuardThird;
                                                                        workItem = Memory.readInt64(workItemEighth, 8);
                                                                        workItemAux = workItemEighth + 8;
                                                                        if (workItem == 0) break stepGuardThird;
                                                                        workItemEighth = workItem;
                                                                        shouldJumpStep32 = true;
                                                                    }
                                                                    if (shouldJumpStep32) {
                                                                        continue repeatStep33;
                                                                    }
                                                                    break;
                                                                }
                                                            }
                                                            if (shouldJumpSecond) {
                                                                shouldJumpThird = true;
                                                            }
                                                            if (!shouldJumpThird) {
                                                                workItemAux = workItemFifth;
                                                                workItemEighth = workItemFifth;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep28) {
                                                    if (!skipSectionStep23) {
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep28 || (!skipSectionStep23)) {
                                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                                    if (enterBranchStep29 || (Memory.readInt64(workItemAux) == 0)) {
                                                        enterBranchStep24 = false;
                                                        allocatedBufferFifth = Memory.allocate(40);
                                                        Memory.writeInt64(allocatedBufferFifth, 32, resolvedEntity);
                                                        Memory.writeInt64(allocatedBufferFifth, 0);
                                                        Memory.writeInt64(allocatedBufferFifth, 8, 0);
                                                        Memory.writeInt64(allocatedBufferFifth, 16, workItemEighth);
                                                        Memory.writeInt64(workItemAux, allocatedBufferFifth);
                                                        workItem = allocatedBufferFifth;
                                                        workItemNext = Memory.readInt64(this.cachedHandleSeventh);
                                                        if (workItemNext != 0) {
                                                            this.cachedHandleSeventh = workItemNext;
                                                            workItem = Memory.readInt64(workItemAux);
                                                        }
                                                        Engine.executeHelperVariant3(this.cachedHandleEighth, workItem);
                                                        this.cachedHandleNinth = this.cachedHandleNinth + 1;
                                                    }
                                                }
                                                skipSectionStep23 = false;
                                                enterBranchStep19 = false;
                                                WeakRef.clear(entityWeakRef);
                                                queryResultSlot11 = WeakRef.fromObject();
                                                queryResultSlot19 = WeakRef.releaseHandle(queryResultSlot11, localData);
                                                localDataNext = ZombieDarkJuggler.staticDescriptorPrimary;
                                                result = queryResultSlot19;
                                                if ((localDataExtra & 1) != 0) {
                                                    queryResultSlot12 = Memory.release(localDataFifth);
                                                    result = queryResultSlot12;
                                                }
                                                workItemAlt = workItemAlt + 24;
                                            } while (workItemAlt != workItemExtra);
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                    }
                                }
                                if (!skipSectionStep18) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            return result;
                                        }
                                    }
                                }
                                skipSectionStep18 = false;
                                if (!skipSectionStep12) {
                                    if (!skipSectionSixth) {
                                        workItemAux = workItemEighth;
                                    }
                                }
                                shouldJumpStep63 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep62 = false;
                                    if (!skipSectionSixth) {
                                        if (Memory.readInt64(workItemAux) == 0) {
                                            shouldJumpStep62 = true;
                                        }
                                    }
                                    if (shouldJumpStep62) {
                                        shouldJumpStep63 = true;
                                    }
                                }
                                if (shouldJumpStep63) {
                                    shouldJumpStep64 = true;
                                    break;
                                }
                                shouldJumpStep54 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep53 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep53 = true;
                                    }
                                    if (shouldJumpStep53) {
                                        shouldJumpStep54 = true;
                                    }
                                }
                                if (shouldJumpStep54) {
                                    shouldJumpStep55 = true;
                                    break;
                                }
                                skipSectionStep12 = false;
                                if (!skipSectionSixth) {
                                    workItemAux = workItemEighth;
                                }
                                shouldJumpStep41 = false;
                                if (!skipSectionSixth) {
                                    if (Memory.readInt64(workItemAux) == 0) {
                                        shouldJumpStep41 = true;
                                    }
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                    break;
                                }
                                shouldJumpStep34 = false;
                                if (!skipSectionSixth) {
                                    shouldJumpStep34 = true;
                                }
                                if (shouldJumpStep34) {
                                    shouldJumpStep35 = true;
                                    break;
                                }
                                skipSectionSixth = false;
                                workItemAux = workItemEighth;
                                if (Memory.readInt64(workItemAux) == 0) {
                                    enterBranchStep24 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep64) {
                                shouldJumpStep65 = true;
                                break;
                            }
                            if (shouldJumpStep55) {
                                shouldJumpStep56 = true;
                                break;
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                                break;
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                                break;
                            }
                            enterBranchStep19 = true; continue;
                            break;
                        }
                        if (shouldJumpStep65) {
                            shouldJumpStep66 = true;
                            break;
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep57 = true;
                            break;
                        }
                        if (shouldJumpStep43) {
                            enterBranchStep44 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep66) {
                        shouldJumpStep67 = true;
                        break;
                    }
                    if (shouldJumpStep57) {
                        shouldJumpStep58 = true;
                        break;
                    }
                    if (shouldJumpStep36) {
                        enterBranchStep37 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep67) {
                    enterBranchStep68 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep58) {
                enterBranchStep59 = true;
                continue;
            }
            break;
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieDarkJugglerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    playDarkAgesJesterSpinupSound() {
        let allocatedBuffer = 0, computedMetric = 0, queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.playingSpinAudio == 0) {
            this.playingSpinAudio = 1;
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeUint8(allocatedBuffer, 32, 0);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            computedMetric = BoardEntity.playSound(this, "Play_Zomb_DarkAges_Jester_Spinup", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
        }
        return result;
    }

    playDarkAgesJesterSpindownSound() {
        let allocatedBuffer = 0, computedMetric = 0, queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.playingSpinAudio != 0) {
            this.playingSpinAudio = 0;
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeUint16(allocatedBuffer, 32, 28279);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            computedMetric = BoardEntity.playSound(this, "Play_Zomb_DarkAges_Jester_Spindown", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
        }
        return result;
    }

    static processDarkJugglerLogicSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localDataAux = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                        ZombieDarkJuggler.processDarkJugglerLogicEighth(zombie, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        return 1;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                    ZombieDarkJuggler.processDarkJugglerLogicEighth(zombie, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    return 1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataAux = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
            ZombieDarkJuggler.processDarkJugglerLogicEighth(zombie, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return 1;
        }
        RuntimeError.throwLengthError();
    }

    processDarkJugglerLogicTertiary(target) {
        let props = 0, randomUnit = 0, computedMetricNext = 0, propsNext = 0, propsAlt = 0, queryResult = 0, computedMetricAlt = 0, queryResultNext = 0, board = 0;
        let entityWeakRef = {};
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = this;
        if (target != 0) {
            targetX = this.positionX;
            props = this.getProps();
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetricNext = (props.LaunchHeightMax - props.LaunchHeightMin) * randomUnit;
            Memory.writeFloat32(localData, (props.LaunchHeightMin + computedMetricNext));
            target.setPosition(targetX, (props.LaunchHeightMin + computedMetricNext), (props.LaunchHeightMax - props.LaunchHeightMin), props.LaunchHeightMin, 0.0);
            propsNext = this.getProps();
            propsAlt = this.getProps();
            queryResult = Engine.executeHelperVariant99(this);
            computedMetricAlt = simd_pack_f32x2((propsNext.LaunchVelocityX * queryResult), (Memory.readFloat32((propsNext + 564) + 4) * queryResult));
            computedMetric = simd_fneg_2s(computedMetricAlt);
            Memory.writeInt64(target, 156, propsAlt.LaunchAccelerationX);
            Memory.writeFloat32(target, 152, (-(propsNext.LaunchVelocityZ * queryResult)));
            Memory.writeFloat64(target, 144, computedMetric);
            Memory.writeInt32(target, 164, (propsAlt.LaunchAccelerationZ));
            queryResultNext = this.processRomanMedusaPetrifyDefLogicTertiary();
            Memory.writeUint8(target, 232, (queryResultNext == 0));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign((target + 304), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            ZombieDarkJuggler.onDarkJugglerHookTertiary(target, 463);
            Engine.invokeInitEmptyHelperVariant16(target, this);
            target.getDefaultPropertySheet(this);
            board = Board.getCurrent();
            Memory.writeUint8(board, 1305, 1);
            result = board;
        }
        return result;
    }

    processDarkJugglerLogicFourth() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        result = this;
        workItem = this.juggledProjectiles;
        workItemNext = this.cachedHandleTenth;
        if (result.juggledProjectiles != result.cachedHandleTenth) {
            do {
                isMatch = WeakRef.isValid(workItem);
                result = isMatch;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResult = Board.attachEffectToEntity(resolvedEntity);
                    result = queryResult;
                }
                workItem = workItem + 16;
            } while (workItemNext != workItem);
            workItem = this.juggledProjectiles;
            resolvedEntity = this.cachedHandleTenth;
            if (resolvedEntity != workItem) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntity - 16);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 16;
                } while (workItem != resolvedEntity);
            }
        }
        this.cachedHandleTenth = workItem;
        return result;
    }

    processDarkJugglerLogicFifth(target) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        if ((queryResult & 1) == 0) {
            queryResultNext = Zombie.hasSecondaryEatTarget(this);
            if ((queryResultNext & 1) == 0) {
                if ((this.boardEntityFlags & 1) == 0) {
                    isMatch = this.hasCondition("gummed");
                    if ((isMatch & 1) == 0) {
                        workItem = this.teamFlags;
                        computedMetric = target.entityFlags;
                        if (!((computedMetric & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                            result = 0;
                            if (((computedMetric) & 1) == 0) {
                                return result;
                            }
                            if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                        }
                        queryResultAlt = this.processDarkJugglerLogicSeventh(target);
                        if ((queryResultAlt & 1) != 0) {
                            queryResultAux = Engine.invokeGetInstanceHelperVariant6(target);
                            result = queryResultAux;
                            workItem = this.cachedHandleSecondary;
                            computedMetricNext = this.cachedHandleSecondary;
                            if (computedMetricNext != 0) {
                                computedMetric = workItem;
                                do {
                                    computedMetric = ((computedMetricNext.positionZ) < result) ? computedMetric : computedMetricNext;
                                    computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < result) ? (computedMetricNext + 8) : computedMetricNext);
                                } while (computedMetricNext != 0);
                                if (computedMetric != workItem) {
                                    if (result >= (computedMetric.positionZ)) {
                                        return computedMetric != workItem;
                                    }
                                }
                            }
                            computedMetric = workItem;
                            return computedMetric != workItem;
                        }
                    }
                }
            }
        }
        return 0;
    }

    processDarkJugglerLogicSixth(target) {
        let entityWeakRef = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        target.refreshVisualRig(1, (((target.gridCol) >> 2) & 1));
        Memory.writeInt32(target, 40, ((target.gridCol) | 4));
        ZombieDarkJuggler.onDarkJugglerHookFourth(target, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (target + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
        WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        let props = this.getProps();
        Memory.writeFloat32(localData, (this.accumulatedTime + props.JuggleLaunchDelay));
        entityWeakRef = this.cachedHandleTenth;
        if (entityWeakRef != this.cachedHandleSlot11) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
            Memory.writeInt32(entityWeakRef, 8, localData);
            this.cachedHandleTenth = this.cachedHandleTenth + 16;
        } else {
            ZombieDarkJuggler.processDarkJugglerLogicTenth(this.juggledProjectiles, entityWeakRefAlt);
        }
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        return queryResult;
    }

    static processDarkJugglerLogicSeventh(zombie, target) {
        let computedMetricSixth = 0, props = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let queryResult = Engine.invokeGetInstanceHelperVariant6(target);
        computedMetric = queryResult;
        workItemNext = Memory.readInt64(zombie, 1152);
        if (workItemNext != 0) {
            workItem = zombie + 1152;
            workItemAlt = zombie + 1152;
            do {
                workItem = ((workItemNext.positionZ) < computedMetric) ? workItem : workItemNext;
                workItemNext = Memory.readInt64(((workItemNext.positionZ) < computedMetric) ? (workItemNext + 8) : workItemNext);
            } while (workItemNext != 0);
            if (workItem != workItemAlt) {
                if (computedMetric >= (workItem.positionZ)) {
                    return 1;
                }
            }
        }
        let queryResultNext = Engine.executeHelperVariant99(zombie, Memory.readFloat32(target, 144), Memory.readFloat32(target, 168));
        computedMetricAlt = Memory.readFloat32(target, 148);
        computedMetricAux = Memory.readFloat32(target, 172);
        computedMetricExtra = Memory.readFloat32(target, 144) * Memory.readFloat32(target, 168);
        if ((computedMetricExtra > 0.0) != (queryResultNext < -0.0)) {
            computedMetricNext = Math.abs(computedMetricExtra);
            if (computedMetricNext >= 0.001) {
                computedMetricSixth = Math.atan((Math.abs(computedMetricAlt * computedMetricAux) / computedMetricNext), Math.abs(computedMetricAlt * computedMetricAux));
                computedMetricFifth = computedMetricSixth;
                props = ZombieDarkJuggler.getProps(zombie);
                computedMetric = computedMetricAlt < ((Memory.readFloat32(props, 608) * 0.017453292) * 0.5);
                return computedMetric;
            }
            computedMetricAlt = 1.5707964;
            props = ZombieDarkJuggler.getProps(zombie);
            computedMetric = computedMetricAlt < ((Memory.readFloat32(props, 608) * 0.017453292) * 0.5);
            return computedMetric;
        }
        return 0;
    }

    static processDarkJugglerLogicEighth(zombie, target) {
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
                Memory.writeInt32(zombie, 588, 8);
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processDarkJugglerLogicNinth(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            ZombieDarkJuggler.processDarkJugglerLogicNinth(zombie, Memory.readInt64(target));
            ZombieDarkJuggler.processDarkJugglerLogicNinth(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processDarkJugglerLogicTenth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemExtra = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 4);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 4));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 4)), target);
            Memory.writeInt32((entityWeakRef + (entityWeakRefAlt << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 4);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 4)) + 16;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 16), (workItemFifth - 16));
                    Memory.writeInt32(entityWeakRefNext - 8, (Memory.readInt32(workItemFifth - 8)));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 16;
                    workItemFifth = workItemFifth - 16;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 4)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 16);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 16;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processRomanMedusaPetrifyDefLogicTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
    }

    onDarkJugglerHook(duration) {
        this.translationMultiplier = duration;
        return;
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    onDarkJugglerHookSecondary() {
        return;
    }

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieDarkJuggler.processEntityLogicVariant40(zombie, target, localData, 1);
        workItemNext = target;
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        if ((Memory.readFloat32(zombie, 620) * Memory.readFloat32(zombie, 396)) > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(zombie, 424)) {
                if (target != 0) {
                    workItemExtra = rt_dynamic_cast<Zombie>target;
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    rtClassNext = GridItem.getStaticClass();
                    isMatchNext = target.isInstanceOf(rtClassNext);
                    workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                    timeMgr = ((queryResult & 1) != 0) ? target : 0;
                    workItemAlt = ((isMatch & 1) != 0) ? target : 0;
                } else {
                    timeMgr = 0;
                    workItemAlt = 0;
                }
                zombie.playChompSound();
                stepGuard: {
                    if (workItemAlt != 0) {
                        ZombieDarkJuggler.processEntityLogicVariant60(workItemAlt);
                    } else {
                        if (workItemNext != 0) {
                            BoardEntity.playSound(workItemNext, "Play_Chomp_Soft", 0.0);
                        } else {
                            if (timeMgr == 0) break stepGuard;
                            computedMetricNext = "Play_Chomp_Soft";
                            BoardEntity.playSound(timeMgr, computedMetric, 0.0);
                        }
                    }
                }
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBuffer;
                }
                Memory.writeFloat32(zombie, 424, (workItemNext.entityFlags + 1.0));
            }
        }
        if (zombie != 0) {
            workItem = localDataFifth;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataExtra;
            } else {
                result = zombie;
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
        return result;
    }

    static processEntityLogicVariant40(zombie, target, context, options) {
        let workItemAux = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        if (target != 0) {
            workItemAux = rt_dynamic_cast<Zombie>target;
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            result = isMatchNext;
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
            workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
            if ((queryResult & 1) != 0) {
                return ZombieDarkJuggler.processEntityLogicVariant41(zombie, target, context);
            }
            if (workItemAlt != 0) {
                queryResultNext = workItemAlt.onBoardWaveConfigured();
                result = queryResultNext;
                if ((result & 1) == 0) {
                    return result;
                }
                return workItemAlt.takeDamage(context);
            }
            if (workItemNext != 0) {
                return ZombieDarkJuggler.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
            }
        }
        return result;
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

    static processEntityLogicVariant42(zombie, target, context, options) {
        let entityWeakRef = 0;
        let localData = 0, entityWeakRefNext = 0;
        ZombieSpawnActionDefinition.processSpawnDefLogicFifth((target + 136), localData);
        let isMatch = WeakRef.isValid(localData);
        entityWeakRef = options;
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localData);
            ZombieEightiesPunk.playGulpSound(zombie, entityWeakRefNext, context, (entityWeakRef));
            WeakRef.clear(entityWeakRefNext);
            entityWeakRef = localData;
        } else {
            entityWeakRef = localData;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static onDarkJugglerHookTertiary(zombie, target) {
        Memory.writeInt32(zombie, 280, target);
        return;
    }

    static onDarkJugglerHookFourth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((zombie.maxHealth) | 1) : ((zombie.maxHealth) & 4294967294);
        Memory.writeInt32(zombie, 284, workItem);
        return;
    }

    static processEntityLogicVariant60(zombie) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(zombie, 136);
        if (Memory.readInt64(zombie, 144) == resolvedEntity) {
            WeakRef.initEmpty();
        } else {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            (Memory.readInt64(resolvedEntity, 128)).syncAttachedEntities();
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

}
