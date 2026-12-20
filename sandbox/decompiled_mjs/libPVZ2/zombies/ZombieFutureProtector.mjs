/**
 * ZombieFutureProtector extends ZombieMech
 * Hierarchy: ZombieFutureProtector -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieFutureProtector extends ZombieMech {
    constructor() {
        super();
        this.damageState = null;
        this.shieldIsActive = null;
        this.shieldCount = null;
        this.shieldReactivationDelay = null;
        this.shieldPtr = null;
        this.playedWalkSound = null;
        this.stoppedWalkSound = null;
        this.shieldWasActive = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = 0, resolvedEntity = 0;
        this.classDescriptor = ZombieFutureProtector.ClassDescriptor;
        this.secondaryInterface = ZombieFutureProtector.ClassDescriptor + 1744;
        let isMatch = WeakRef.isValid(this.shieldPtr);
        entityWeakRef = this.shieldPtr;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            ZombieFutureProtector.beginCollapse(resolvedEntity);
        }
        WeakRef.clear(entityWeakRef);
        this.classDescriptor = ZombieMech.ClassDescriptor;
        this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
        WeakRef.clear(this.stunDamageEffect);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.initialize();
        localDataNext = 1;
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieFutureProtector.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot227, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieFutureProtector.staticDescriptorSecondary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot228, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieFutureProtector.staticDescriptorTertiary));
        localDataAlt = Sexy_Delegate1_Zombie.ClassDescriptor;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot229, localDataAlt);
        return queryResult;
    }

    onRemovedFromBoard() {
        let audioMgr = 0;
        if (this.stoppedWalkSound == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Zomb_Future_Protector_Walk_Stop", 0);
            this.stoppedWalkSound = 1;
        }
        return super.onRemovedFromBoard();
    }

    onScaleOrStateChanged() {
        let result = 0;
        result = this;
        if ((result.teamFlags & 1) == 0) {
            return result;
        }
        return ZombieFutureProtector.processStateTransition();
    }

    update() {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        super.update();
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let healthThreshold = WeakRef.clear(entityWeakRef, resolvedEntity.maxBaseHealth);
        let healthThresholdNext = (resolvedEntity.maxBaseHealth) * (2454267027);
        let healthThresholdAlt = ((healthThresholdNext >> 32) + (resolvedEntity.maxBaseHealth)) >> 2;
        let healthThresholdAux = healthThresholdAlt + (((healthThresholdNext >> 32) + (resolvedEntity.maxBaseHealth)) >> 31);
        let workItemNext = (6 - (this.hitpoints / healthThresholdAux)) & (~((6 - (this.hitpoints / healthThresholdAux)) >> 31));
        result = healthThreshold;
        workItem = (workItemNext < 6) ? workItemNext : 6;
        if (workItem != this.damageState) {
            this.damageState = workItem;
            animRig = Zombie.getAnimRig(this);
            queryResult = animRig.updateCustomVisualStage(this.damageState);
            result = queryResult;
        }
        return result;
    }

    onHitByEmp(stunDuration, stunDurationNext) {
        this.processStateTransition();
        this.stunDuration = stunDurationNext;
        this.empStunSourceId = stunDuration;
        return this.enterState("ZS_MECH_EMPeachStun");
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem <= 56) {
            if (((1 << ((workItem) & 63)) & 72057594037929988) != 0) {
                return ZombieFutureProtector.processStateTransition();
            }
        }
        return result;
    }

    enterStateWalk() {
        let queryResultNext = 0;
        let result = 0, audioMgr = 0;
        let queryResult = super.enterStateWalk();
        result = queryResult;
        if (this.playedWalkSound == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResultNext = AudioSystem.playEvent(audioMgr, "Play_Zomb_Future_Protector_Walk_Start", 0);
            this.playedWalkSound = 1;
            result = queryResultNext;
        }
        return result;
    }

    updateStateWalk() {
        let queryResult = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let targetX = 0;
        super.updateStateWalk();
        if (this.shieldIsActive == 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.shieldReactivationDelay) {
                if (this.shieldCount != 0) {
                    if ((this.teamFlags & BitUtils.bitMask(1)) != 0) {
                        queryResult = this.getZombieFutureProtectorProps();
                        computedMetric = Memory.readFloat32(queryResult, 620) - (Memory.readFloat32(queryResult, 620));
                        computedMetricNext = ((Memory.readFloat32(queryResult, 620)) << 6) + 232;
                        if (this.positionX <= ((computedMetric * 64.0) + computedMetricNext)) {
                            this.processStateTransitionSecondary();
                        }
                    }
                }
            }
        }
        let isMatch = WeakRef.isValid(this.shieldPtr);
        result = isMatch;
        workItem = this.shieldPtr;
        if ((result & 1) != 0) {
            timeMgr = WeakRef.resolve(workItem);
            targetX = this.positionX;
            computedMetricAlt = timeMgr.setPosition(targetX);
            result = computedMetricAlt;
        }
        return result;
    }

    enterStateDieCleanup(deathReason) {
        let audioMgr = 0, workItem = 0;
        workItem = deathReason;
        if (this.stoppedWalkSound == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Zomb_Future_Protector_Walk_Stop", 0);
            this.stoppedWalkSound = 1;
        }
        return super.enterStateDieCleanup(workItem);
    }

    setupFromProperties() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.shieldIsActive = 0;
        this.shieldWasActive = 0;
        this.playedWalkSound = 0;
        let queryResult = this.getZombieFutureProtectorProps();
        this.shieldCount = Memory.readInt32(queryResult, 636);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.shieldPtr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        this.shieldReactivationDelay = 0;
        this.damageState = 0;
        return queryResultNext;
    }

    onSpecialStateInterrupted() {
        return this.processStateTransition();
    }

    onDeathCleanup() {
        return this.processStateTransition();
    }

    enterStateActivatingShield() {
        let audioMgr = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onShieldActivateAnimationDone");
        animRig.playSpecialActivateAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = this.getZombieFutureProtectorProps();
        let queryResultNext = Engine.executeHelperVariant86(audioMgr, (queryResult + 648), 0);
        return queryResultNext;
    }

    updateStateActivatingShield() {
        return;
    }

    exitStateActivatingShield() {
        return;
    }

    enterStateDeactivatingShield() {
        let animRig = 0;
        let audioMgr = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        if ((queryResult & 1) == 0) {
            animRig = Zombie.getAnimRig(this);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            localData = 0;
            localDataNext = 0;
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onShieldDeactivateAnimationDone");
            animRig.playSpecialDeactivateAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResultNext = this.getZombieFutureProtectorProps();
        let queryResultAlt = Engine.executeHelperVariant86(audioMgr, (queryResultNext + 672), 0);
        return queryResultAlt;
    }

    updateStateDeactivatingShield() {
        return;
    }

    exitStateDeactivatingShield() {
        return;
    }

    handleVirtualFutureProtectorLogic(target) {
        let result = 0;
        result = this;
        if (result != target) {
            return result;
        }
        return ZombieFutureProtector.processStateTransition();
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieFutureProtector.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieFutureProtector.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieFutureProtector.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3408, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieMech", rtClassAlt, ZombieMech.createInstance);
                ZombieFutureProtector.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3408);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieFutureProtector", workItem, ZombieFutureProtector.createInstance);
            ZombieFutureProtector.registerReflection();
            result = Memory.readInt64(ZombieFutureProtector.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFutureProtector", 1152);
        }
        StateMachineTableBuilder.registerClassStates(ZombieFutureProtector.getStaticClass(), [
            { stateId: 17, name: "ZS_Protector_ActivatingShield", onEnter: "enterStateActivatingShield", onUpdate: "updateStateActivatingShield", onExit: "exitStateActivatingShield" },
            { stateId: 18, name: "ZS_Protector_DeactivatingShield", onEnter: "enterStateDeactivatingShield", onUpdate: "updateStateDeactivatingShield", onExit: "exitStateDeactivatingShield" },
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
        ]);
    }

    processStateTransition() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, timeMgr = 0;
        result = this;
        if (result.shieldIsActive != 0) {
            isMatch = WeakRef.isValid(this.shieldPtr);
            timeMgr = this.shieldPtr;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(timeMgr);
                ZombieFutureProtector.beginCollapse(resolvedEntity);
            }
            queryResult = Zombie.isDyingOrDead(this);
            if ((queryResult & 1) == 0) {
                this.enterState("ZS_Protector_DeactivatingShield");
            }
            queryResultNext = this.getZombieFutureProtectorProps();
            result = queryResultNext;
            resolvedEntity = queryResultNext;
            timeMgr = TimeManager.getInstance();
            this.shieldReactivationDelay = timeMgr.curTime + Memory.readFloat32(resolvedEntity, 640);
        }
        return result;
    }

    static getZombieFutureProtectorProps(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieFutureProtector.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processProtectorshield(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, gridCoords = 0, localData = 0, entityWeakRefAlt = 0;
        BoardEntity.getGridCoords(zombie, gridCoords);
        let queryResult = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "protectorshield", gridCoords, localData);
        result = queryResult;
        resolvedEntity = queryResult;
        if (resolvedEntity != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            WeakRef.assign((zombie + 1136), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            resolvedEntity = WeakRef.resolve(zombie + 1136);
            queryResultNext = ZombieFutureProtector.getZombieFutureProtectorProps(zombie);
            ZombieFutureProtector.onFutureProtectorHook(resolvedEntity, Memory.readFloat32(queryResultNext, 624), Memory.readFloat32(queryResultNext, 628));
            ZombieFutureProtector.onFutureProtectorHookSecondary(resolvedEntity, Memory.readFloat32(queryResultNext, 632));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            ZombieFutureProtector.processFutureProtectorLogic(resolvedEntity, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    processStateTransitionSecondary() {
        let isMatch = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        result = this;
        if (result.shieldIsActive == 0) {
            this.shieldIsActive = 1;
            isMatch = WeakRef.isValid(this.shieldPtr);
            workItem = this.shieldPtr;
            if ((isMatch & 1) == 0) {
                this.processProtectorshield();
            }
            isMatchNext = WeakRef.isValid(workItem);
            if ((isMatchNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                ZombieFutureProtector.processFutureProtectorLogicSecondary(resolvedEntity);
            }
            queryResult = Zombie.isDyingOrDead(this);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultNext = this.enterState("ZS_Protector_ActivatingShield");
                result = queryResultNext;
            }
        }
        return result;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMech", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieFutureProtector.getStaticClass(), [
            { stateId: 17, name: "ZS_Protector_ActivatingShield", onEnter: "enterStateActivatingShield", onUpdate: "updateStateActivatingShield", onExit: "exitStateActivatingShield" },
            { stateId: 18, name: "ZS_Protector_DeactivatingShield", onEnter: "enterStateDeactivatingShield", onUpdate: "updateStateDeactivatingShield", onExit: "exitStateDeactivatingShield" },
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
        ]);
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieFutureProtector.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieFutureProtector.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieFutureProtector.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechProps", workItem, ZombieMechProps.createInstance);
            ZombieMechProps.registerReflection();
            result = Memory.readInt64(ZombieFutureProtector.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!ZombieFutureProtectorProps._cachedRtClass) {
            ZombieFutureProtectorProps._cachedRtClass = RtClass.create("ZombieFutureProtectorProps", GridItem.getStaticClass());
            ZombieFutureProtectorProps.registerReflection();
        }
        return ZombieFutureProtectorProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFutureProtectorProps", 696);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProtectorShieldProps", 224);
        }
    }

    static processProtectorShieldLogicFifth(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, targetX = 0, workItemExtra = 0, workItemFifth = 0, targetXNext = 0, targetY = 0, workItemSixth = 0;
        let computedMetric = 0.0, targetXAlt = 0.0, targetYNext = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        Board.getCurrent(zombie);
        Board.getCurrent();
        let board = Board.getCurrent();
        computedMetricAux = simd_fcvtzs_2s(simd_pack_f32x2((Memory.readFloat32(zombie, 324) * 64.0), (Memory.readFloat32((zombie + 324) + 4) * 76.0)));
        let workItemSeventh = ((BitUtils.bitCast(computedMetricAux)) >= 0) ? (BitUtils.bitCast(computedMetricAux)) : ((BitUtils.bitCast(computedMetricAux)) + 1);
        let workItemEighth = ((BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1))) >= 0) ? (BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1))) : ((BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1))) + 1);
        let targetYAlt = ((zombie.positionY) - (workItemEighth >> 1)) - 24;
        Memory.writeFloat64(zombie, 368, computedMetricAux);
        Memory.writeInt32(zombie, 360, ((zombie.positionX) - (workItemSeventh >> 1)));
        Memory.writeInt32(zombie, 364, targetYAlt);
        result = board;
        workItem = Memory.readInt32(board, 1092);
        workItemNext = Memory.readInt32(board, 1100);
        targetX = zombie.positionX;
        workItemExtra = BitUtils.bitCast(computedMetricAux);
        workItemFifth = BitUtils.bitCast(simd_lane_f32(computedMetricAux, 1));
        targetXNext = (zombie.positionX) - (workItemSeventh >> 1);
        targetY = zombie.positionY;
        workItemSixth = targetYAlt;
        targetXAlt = zombie.positionX;
        targetYNext = zombie.positionY;
        if (workItemSixth < (Memory.readInt32(result, 1092))) {
            Memory.writeInt32(zombie, 372, (((workItemFifth) - (workItem)) + (workItemSixth)));
            Memory.writeInt32(zombie, 364, (workItem));
            workItemFifth = ((workItemFifth) - (workItem)) + (workItemSixth);
            workItemSixth = workItem;
        }
        workItem = (workItemNext) + (workItem);
        workItemAlt = (workItemFifth) + (workItemSixth);
        if (workItem < workItemAlt) {
            Memory.writeInt32(zombie, 372, (((workItemFifth) + (workItem)) - (workItemAlt)));
            workItemFifth = ((workItemFifth) + (workItem)) - (workItemAlt);
        }
        workItem = Memory.readInt32(zombie, 316);
        if (workItem != 1) {
            if ((workItem) != 3) {
                return result;
            }
            workItemAux = 2;
            computedMetricNext = 1.0;
            computedMetricAlt = 0.0;
        } else {
            workItemAux = 3;
            computedMetricNext = 0.0;
            computedMetricAlt = 1.0;
        }
        timeMgr = TimeManager.getInstance();
        let computedMetricFifth = (timeMgr.curTime - Memory.readFloat32(zombie, 320)) + (timeMgr.curTime - Memory.readFloat32(zombie, 320));
        computedMetric = computedMetricFifth;
        if (computedMetric > 0.0) {
            if (computedMetric < 1.0) {
                queryResult = DamageInfo.setDamageFlags(workItemAux);
                result = queryResult;
                targetX = zombie.positionX;
                workItemExtra = Memory.readInt32(zombie, 368);
                workItemFifth = Memory.readInt32(zombie, 372);
                targetXNext = Memory.readInt32(zombie, 360);
                targetY = zombie.positionY;
                workItemSixth = Memory.readInt32(zombie, 364);
                targetXAlt = zombie.positionX;
                targetYNext = zombie.positionY;
                computedMetricNext = computedMetricNext + ((computedMetricAlt - computedMetricNext) * queryResult);
            } else {
                elapsedDuration = computedMetricExtra;
            }
        }
        let computedMetricSixth = computedMetricNext * (((workItemSixth) - (targetY)) + (workItemFifth));
        let computedMetricSeventh = computedMetricNext * (((targetXNext) - (targetX)) + (workItemExtra));
        Memory.writeInt32(zombie, 360, (targetXAlt + ((targetXNext) - (targetX))));
        Memory.writeInt32(zombie, 364, (targetYNext + (computedMetricNext * ((workItemSixth) - (targetY)))));
        let workItemNinth = (targetXAlt + computedMetricSeventh) - (targetXAlt + ((targetXNext) - (targetX)));
        let computedMetricEighth = (targetYNext + computedMetricSixth) - (targetYNext + (computedMetricNext * ((workItemSixth) - (targetY))));
        Memory.writeInt32(zombie, 368, workItemNinth);
        Memory.writeInt32(zombie, 372, computedMetricEighth);
        return result;
    }

    static onFutureProtectorHook(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 324, duration);
        Memory.writeFloat32(zombie, 328, targetX);
        return;
    }

    static onFutureProtectorHookSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 312, duration);
        return;
    }

    static processFutureProtectorLogic(zombie) {
        return WeakRef.copyAssign(zombie + 304);
    }

    static processFutureProtectorLogicSecondary(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        if (((Memory.readInt32(result, 316)) - 1) < 2) {
            return result;
        }
        let props = ZombieFutureProtector.getProps(zombie);
        BoardEntity.playSound(zombie, (props + 152), 0.0);
        Memory.writeInt32(zombie, 316, 1);
        if ((Memory.readInt32(zombie, 316)) != 3) {
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 320, (BitUtils.bitCast(timeMgr.curTime)));
            ZombieFutureProtector.processProtectorshieldsegment(zombie);
        }
        return ZombieFutureProtector.processProtectorShieldLogicFifth(zombie);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemProtectorShieldProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processProtectorshieldsegment(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, queryResult = 0, workItem = 0;
        let computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, gridCoords = 0, localDataExtra = 0;
        let board = Board.getCurrent(zombie);
        let gridCoordsNext = BoardEntity.getGridCoords(zombie, gridCoords);
        let computedMetricExtra = localDataExtra - Math.ceil((zombie.zombieRuntimeFlags + -1.0) * 0.5);
        let computedMetricFifth = Math.ceil((zombie.zombieRuntimeFlags + -1.0) * 0.5) + localDataExtra;
        let workItemTenth = (((Memory.readInt32(board, 220)) - 1) > computedMetricFifth) ? computedMetricFifth : ((Memory.readInt32(board, 220)) - 1);
        let workItemSlot11 = workItemTenth - (computedMetricExtra & (~(computedMetricExtra >> 31)));
        computedMetricNext = gridCoordsNext;
        workItemNext = board;
        workItemSeventh = computedMetricExtra & (~(computedMetricExtra >> 31));
        workItemEighth = workItemSlot11;
        computedMetricAlt = -1.0;
        computedMetricAux = 0.5;
        if ((workItemTenth - workItemSeventh) >= 0) {
            localData = zombie + 336;
            localDataNext = zombie + 384;
            computedMetric = gridCoords - ((Memory.readFloat32(zombie, 324) + computedMetricAlt) * computedMetricAux);
            Memory.writeBlock128(localDataAlt, Memory.readBlock128("protectorshieldsegment"));
            workItemAlt = zombie + 8;
            workItemAux = entityWeakRefAlt | 1;
            workItemExtra = computedMetric;
            workItemSixth = Memory.readInt64("protectorshieldsegment" + 14);
            workItemNinth = 0;
            do {
                entityWeakRefAlt = 44;
                Memory.writeInt64(workItemAux, 14, workItemSixth);
                Memory.writeBlock128(workItemAux, Memory.readBlock128(localDataAlt));
                queryResultNext = Engine.invokeFindTypeByNameHelper(workItemNext, entityWeakRefAlt);
                computedMetricNext = queryResultNext;
                workItemFifth = queryResultNext;
                if ((entityWeakRefAlt & 1) != 0) {
                    queryResult = Memory.release(localDataAux);
                    computedMetricNext = queryResult;
                }
                if (workItemFifth != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemFifth + 8));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    computedMetricNext = zombie.stateElapsedTime;
                    if (computedMetricNext < (zombie.animRigWeakRef)) {
                        WeakRef.copyHandle(computedMetricNext, entityWeakRefAlt);
                        Memory.writeInt64(zombie, 344, (zombie.stateElapsedTime + 8));
                    } else {
                        Engine.invokeCopyHandleHelperVariant7(localData, entityWeakRefAlt);
                    }
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, workItemAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    WeakRef.copyAssign((workItemFifth + 304), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    entityWeakRefAlt = zombie.positionX;
                    workItemFifth.setPosition(entityWeakRefAlt);
                    workItem = ((workItemExtra) - gridCoords) | ((((workItemSeventh) + (workItemNinth)) - localDataExtra) << 32);
                    Memory.writeInt64(workItemFifth, 312, workItem);
                    queryResultAlt = Engine.invokeProcessLavaLogicTertiaryHelper(zombie, ((workItemSeventh) + (workItemNinth)), ((workItemNinth) == 0), ((workItemEighth) == (workItemNinth)), localDataNext);
                    computedMetricNext = queryResultAlt;
                }
                shouldJumpFirst = false;
                if ((workItemNinth) < (workItemEighth)) {
                    workItemNinth = (workItemNinth) + 1;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return computedMetricNext;
    }

    static beginCollapse(zombie) {
        let props = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        result = zombie;
        workItem = Memory.readInt32(zombie, 316);
        if ((Memory.readInt32(result, 316)) != 0) {
            if ((workItem) != 3) {
                props = ZombieFutureProtector.getProps(zombie);
                BoardEntity.playSound(zombie, (props + 176), 0.0);
                Memory.writeInt32(zombie, 316, 3);
                if ((Memory.readInt32(zombie, 316)) != 1) {
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 320, (BitUtils.bitCast(timeMgr.curTime)));
                }
                return ZombieFutureProtector.processProtectorShieldLogicFifth(zombie);
            }
        }
        return result;
        if ((Memory.readInt32(zombie, 316)) != 1) {
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 320, (BitUtils.bitCast(timeMgr.curTime)));
        }
        return ZombieFutureProtector.processProtectorShieldLogicFifth(zombie);
    }

}
