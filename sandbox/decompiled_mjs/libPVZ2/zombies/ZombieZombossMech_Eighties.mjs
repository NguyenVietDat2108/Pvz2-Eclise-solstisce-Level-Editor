/**
 * ZombieZombossMech_Eighties extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Eighties -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Eighties extends ZombieZombossMech {
    constructor() {
        super();
        this.stageState = null;
        this.crosshairEffect = null;
        this.stageDamagedThisPhase = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieZombossMech_Eighties.ClassDescriptor;
        this.secondaryInterface = ZombieZombossMech_Eighties.ClassDescriptor + 2056;
        WeakRef.clear(this.crosshairEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieZombossMech_Eighties.ClassDescriptor;
        this.secondaryInterface = ZombieZombossMech_Eighties.ClassDescriptor + 2056;
        WeakRef.clear(this.crosshairEffect);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieZombossMech_Eighties.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataNext);
        return queryResult;
    }

    registerBoardListeners() {
        return Engine.executeHelperVariant71(engine.messageRouter, this);
    }

    getGroundBaselineY() {
        return 0;
    }

    update() {
        this.updateStageIntroLayer();
        return super.update();
    }

    onSpawned() {
        let computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.onSpawned();
        this.canShowDamageEffects = 0;
        this.processZombossMechLogicVariant32(this.currentStageIndex);
        this.stageState = 0;
        this.stageDamagedThisPhase = 0;
        let queryResultAux = this.isTargetableOnBoard();
        let queryResultExtra = Engine.invokeExecuteHelperVariant34Helper(this, "stage_intro", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "intro", ZombieZombossMech_Eighties.staticDescriptorPrimary, (400000 - queryResultAux), 1);
        Engine.invokeInitEmptyHelperVariant3(entityWeakRef, queryResultExtra);
        entityWeakRef = AttachedEffect.ClassDescriptor;
        localDataAux = 0;
        localDataAlt = 0;
        result = entityWeakRef + 48;
        workItem = queryResultExtra + 48;
        workItemNext = queryResultExtra;
        workItemFifth = AttachedEffect.ClassDescriptor;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = workItemNext.velocityX;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = workItemNext.velocityZ;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataAlt = workItemAlt << 1;
                    workItemExtra = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataAlt = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemNext + 72));
                PropsResolver.getEffect_PopAnim(entityWeakRef);
                queryResult = Engine.invokeGetInstanceHelperVariant2();
                PopAnimRig.setLayerVisible(queryResult, "damage_state_1", 0);
                workItemNext = queryResult;
                computedMetric = "damage_state_2";
                PopAnimRig.setLayerVisible(workItemNext, computedMetric, 0);
                computedMetric = "damage_state_3";
                PopAnimRig.setLayerVisible(workItemNext, computedMetric, 0);
                computedMetric = "damage_state_4";
                PopAnimRig.setLayerVisible(workItemNext, computedMetric, 0);
                computedMetric = "damage_state_5";
                PopAnimRig.setLayerVisible(workItemNext, computedMetric, 0);
                entityWeakRef = workItemFifth + 16;
                entityWeakRef = AttachedGameObjectNode.ClassDescriptor;
                queryResultNext = WeakRef.clear(entityWeakRef + 32);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    triggerZombossStageTransition() {
        this.stageState = 4;
        return this.enterState(25);
    }

    isBossPhaseReady() {
        return 0;
    }

    getZombossMechProps(target) {
        let props = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0;
        workItemExtra = target;
        if (workItemExtra == 24) {
            this.stageState = 2;
        } else {
            props = Zombie.getPropertySheet(this);
            result = props;
            computedMetric = this.currentStageIndex;
            if ((Memory.readUint8(result, 696)) != 0) {
                workItem = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - workItem) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        computedMetric = (computedMetric) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                        if (computedMetric < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItemNext;
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (computedMetric + 32));
                            this.processZombossEightiesSwapJamActionHandler(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            this.setActionBusy(workItemExtra);
                            queryResult = this.enterState(16);
                            return queryResult;
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (computedMetric + 32));
                this.processZombossEightiesSwapJamActionHandler(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                this.setActionBusy(workItemExtra);
                queryResult = this.enterState(16);
                return queryResult;
            }
            computedMetric = Memory.readInt64(result, 672) + (computedMetric * 104);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (computedMetric + 32));
            this.processZombossEightiesSwapJamActionHandler(entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        this.setActionBusy(workItemExtra);
        queryResult = this.enterState(16);
        return queryResult;
    }

    allowsMinionSummonInPhase() {
        return 0;
    }

    isBossVulnerableToStun() {
        return 0;
    }

    syncBossAnimRigPhase() {
        let queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = this.getZombieZombossMechEightiesProps();
        ZombieZombossMech_Eighties.processZombossEightiesSwapJamLogicSecondary(localDataNext, 1, Memory.readInt64(queryResult, 760));
        Engine.executeHelperVariant26(localDataExtra, localDataNext);
        ZombieZombossMech_Eighties.processZombossEightiesSwapJamLogic(engine.messageRouter, EngineGlobals.staticSlot220, localDataExtra);
        workItemNext = engine.messageRouter;
        workItemAlt = engine.messageRouter;
        if (workItemNext != 0) {
            workItem = localData;
            if (workItem != workItemNext) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemNext != workItem);
                result = localDataExtra;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        let queryResultNext = this.getZombieZombossMechEightiesProps();
        let animRig = Zombie.getAnimRig(this);
        let computedMetric = ((Memory.readInt64(queryResultNext, 792) - Memory.readInt64(queryResultNext, 784)) >> 3) * 12297829382473034411;
        let computedMetricNext = this.currentStageIndex - ((this.currentStageIndex / computedMetric) * computedMetric);
        let computedMetricAlt = Memory.readInt64(queryResultNext, 784) + (computedMetricNext * 24);
        localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(animRig, computedMetricAlt, 0, localDataAux);
        let queryResultAlt = Engine.executeHelperVariant70(Memory.readInt64(workItemAlt), ZombieZombossMech_Eighties.staticDescriptorPrimary);
        result = queryResultAlt;
        if (this != 0) {
            workItem = localDataAlt;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataNext;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = this;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    getActiveBossWeaponMount() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItem = this.cachedHandle;
        workItemNext = this.movementCurves;
        if (result.cachedHandle != result.movementCurves) {
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItem - 8));
                    result = queryResult;
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
        }
        this.cachedHandle = workItemNext;
        workItem = this.cachedHandleTertiary;
        workItemAlt = this.cachedHandleSecondary;
        if (workItem != workItemAlt) {
            workItemNext = workItem;
            do {
                result = Memory.readInt64(workItemNext - 24);
                workItemNext = workItemNext - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                workItem = workItemNext;
            } while (workItemAlt != workItem);
        }
        this.cachedHandleTertiary = workItemAlt;
        return result;
    }

    enterStateZombossStageChange() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        super.enterStateZombossStageChange();
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Eighties_Zomboss_Stun_Start", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    exitStateZombossStageChange() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 34, 100);
        Memory.writeUint16(allocatedBuffer, 32, 28229);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Eighties_Zomboss_Stun_End", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    enterStateZombossDying() {
        let healthThreshold = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, audioMgr = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        ZombieZombossMech.prototype.enterStateZombossDying.call();
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Eighties_Genre_Transition_None", 0);
        localDataNext = 0;
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieZombossMech_Eighties.staticDescriptorPrimary));
        let queryResult = Board.queryEntitiesInGridRect(localDataNext, 4, computedMetric);
        result = queryResult;
        if (workItem != Engine.page) {
            do {
                result = Memory.readInt64(workItem);
                if (((result.entityFlags) & BitUtils.bitMask(1)) != 0) {
                    healthThreshold = result.onHealthChanged();
                    result = healthThreshold;
                }
                workItem = workItem + 8;
            } while (Engine.page != workItem);
        }
        if (workItem != 0) {
            queryResultNext = Memory.release(workItem);
            result = queryResultNext;
        }
        return result;
    }

    static processBeachFishermanLogic(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 48).onRemovedFromBoard();
        workItem = zombie + 48;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant34(zombie, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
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

    static processZombossEightiesSwapJamLogic(zombie, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = zombie.destroyAndFree();
        let queryResult = Engine.executeHelperVariant26(computedMetricNext, context);
        Memory.writeInt32(zombie, 80, ((Memory.readInt32(zombie, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(zombie, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(zombie, 80);
        }
        Memory.writeInt32(zombie, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(zombie);
            result = queryResultNext;
        }
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = zombie;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechEightiesProps", workItem, ZombieZombossMechEightiesProps.createInstance);
            ZombieZombossMech_Eighties.registerReflection();
            result = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechEightiesProps", 808);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Eighties", workItem, ZombieZombossMech_Eighties.createInstance);
            ZombieZombossMech_Eighties.registerReflectionVariant2();
            result = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Eighties", 1400);
        }
    }

    static processZombossEightiesSwapJamActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossEightiesSwapJamActionHandler", rtClassNext, ZombossEightiesSwapJamActionHandler.createInstance);
            ZombieZombossMech_Eighties.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombieZombossMech_Eighties.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(zombie, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(zombie, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 1136, (Memory.readInt64(zombie, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((zombie + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static getZombieZombossMechEightiesProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieZombossMech_Eighties.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processZombossEightiesSwapJamLogicSecondary(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = zombie;
        workItem = target;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFifth = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                if (workItem != 0) {
                    if (target >= (768614336404564651)) break stepGuard;
                    allocatedBuffer = Memory.allocate((target + (target << 1)) << 3);
                    Memory.writeInt64(zombie, allocatedBuffer);
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (target * 24)));
                    result = allocatedBuffer;
                    workItemNext = allocatedBuffer;
                    shouldJumpThird = false;
                    do {
                        Memory.writeInt64(workItemNext, 8, 0);
                        Memory.writeInt64(workItemNext, 16, 0);
                        Memory.writeInt64(workItemNext, 0);
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(context, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(context));
                        } else {
                            workItemAlt = Memory.readInt64(context, 8);
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = Memory.readInt64(context, 16);
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemNext = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemNext, 8, workItemAlt);
                                Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                                Memory.writeInt64(workItemNext, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemNext = allocatedBufferNext;
                                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                                result = queryResult;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        workItem = workItem - 1;
                        workItemNext = Memory.readInt64(zombie, 8) + 24;
                    } while (workItem != 0);
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    return result;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                RuntimeError.throwLengthError(workItemNext);
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    updateStageIntroLayer() {
        let queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, allocatedBufferNext = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = this;
        workItemExtra = this.stageState;
        shouldJumpStep11 = false;
        stepGuardFifth: {
            shouldJumpStep10 = false;
            stepGuardFourth: {
                shouldJumpStep9 = false;
                stepGuardSeventh: {
                    shouldJumpEighth = false;
                    stepGuardSixth: {
                        shouldJumpSeventh = false;
                        stepGuardThird: {
                            shouldJumpSixth = false;
                            stepGuard: {
                                shouldJumpFifth = false;
                                stepGuardSecond: {
                                    shouldJumpFourth = false;
                                    if (result.stageState <= 4) {
                                        computedMetric = Memory.readInt32(ZombieZombossMech_Eighties.staticDescriptorPrimary + (workItemExtra << 2)) + ZombieZombossMech_Eighties.staticDescriptorPrimary;
                                        if (!(computedMetric == 0)) {
                                            if (computedMetric == 1) break stepGuard;
                                            if (computedMetric == 2) break stepGuardSecond;
                                            if (computedMetric == 3) return result;
                                            if (computedMetric == 4) break stepGuardThird;
                                            return result;
                                        }
                                        this.processBeachFishermanLogic("stage_intro");
                                        PropsResolver.getEffect_PopAnim();
                                        Engine.invokeGetInstanceHelperVariant2();
                                        queryResult = Engine.executeHelperVariant76();
                                        result = queryResult;
                                        workItemFifth = queryResult;
                                        shouldJumpThird = false;
                                        if (((workItemFifth) & 1) == 0) {
                                            queryResultNext = this.isTargetableOnBoard();
                                            localData = 2;
                                            queryResultSlot14 = Engine.invokeExecuteHelperVariant34Helper(this, "stage_idle", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "idle_zombie_band", ZombieZombossMech_Eighties.staticDescriptorSecondary, (400000 - queryResultNext), 0);
                                            Engine.invokeInitEmptyHelperVariant3(entityWeakRef, queryResultSlot14);
                                            entityWeakRef = AttachedEffect.ClassDescriptor;
                                            localDataSeventh = 0;
                                            localDataSixth = 0;
                                            result = entityWeakRef + 48;
                                            workItemExtra = queryResultSlot14 + 48;
                                            workItemFifth = queryResultSlot14;
                                            workItemSeventh = AttachedEffect.ClassDescriptor;
                                            shouldJumpSecond = false;
                                            if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64(workItemExtra, 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemExtra));
                                            } else {
                                                computedMetricNext = workItemFifth.velocityX;
                                                if (computedMetricNext >= -16) break stepGuardFourth;
                                                computedMetricAlt = workItemFifth.velocityZ;
                                                shouldJumpFirst = false;
                                                if (computedMetricNext < 23) {
                                                    localDataSixth = computedMetricNext << 1;
                                                    workItemSixth = result + 1;
                                                    if (computedMetricNext != 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                } else {
                                                    allocatedBuffer = Memory.allocate((computedMetricNext + 16) & 18446744073709551600);
                                                    localDataSixth = ((computedMetricNext + 16) & 18446744073709551600) | 1;
                                                    workItemSixth = allocatedBuffer;
                                                    Memory.copy(workItemSixth, computedMetricAlt, computedMetricNext);
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    Memory.writeUint8(workItemSixth + computedMetricNext, 0);
                                                }
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                Memory.writeBlock128(localDataNinth, Memory.readBlock128(workItemFifth + 72));
                                                PropsResolver.getEffect_PopAnim(entityWeakRef);
                                                queryResultAlt = Engine.invokeGetInstanceHelperVariant2();
                                                PopAnimRig.setLayerVisible(queryResultAlt, "damage_state_1", 0);
                                                workItemFifth = queryResultAlt;
                                                computedMetricAux = "damage_state_2";
                                                PopAnimRig.setLayerVisible(workItemFifth, computedMetricAux, 0);
                                                computedMetricAux = "damage_state_3";
                                                PopAnimRig.setLayerVisible(workItemFifth, computedMetricAux, 0);
                                                computedMetricAux = "damage_state_4";
                                                PopAnimRig.setLayerVisible(workItemFifth, computedMetricAux, 0);
                                                computedMetricAux = "damage_state_5";
                                                PopAnimRig.setLayerVisible(workItemFifth, computedMetricAux, 0);
                                                this.stageState = 1;
                                                entityWeakRef = workItemSeventh + 16;
                                                entityWeakRef = AttachedGameObjectNode.ClassDescriptor;
                                                queryResultAux = WeakRef.clear(entityWeakRef + 32);
                                                result = queryResultAux;
                                                if ((localDataExtra & 1) != 0) {
                                                    queryResultExtra = Memory.release(localDataFifth);
                                                    result = queryResultExtra;
                                                }
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        return result;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    computedMetricExtra = "stage_idle";
                                    queryResultSlot15 = this.processBeachFishermanLogic(computedMetricExtra);
                                    workItemFifth = queryResultSlot15;
                                    if (workItemFifth != 0) {
                                        PropsResolver.getEffect_PopAnim(workItemFifth);
                                        Engine.invokeGetInstanceHelperVariant2();
                                        queryResultFifth = Engine.executeHelperVariant76();
                                        if ((queryResultFifth & 1) != 0) {
                                            this.processEightiesGlitterLogic("stage_idle");
                                            queryResultSixth = this.isTargetableOnBoard();
                                            workItem = "stage_dying";
                                            workItemNext = "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS";
                                            workItemAlt = "die";
                                            workItemAux = 400000 - queryResultSixth;
                                            workItemExtra = 2;
                                            localData = workItemExtra;
                                            queryResultSlot16 = Engine.invokeExecuteHelperVariant34Helper(this, workItem, workItemNext, workItemAlt, ZombieZombossMech_Eighties.staticDescriptorSecondary, workItemAux, 1);
                                            return queryResultSlot16;
                                        }
                                    }
                                    computedMetricExtra = "stage_dying";
                                    this.processBeachFishermanLogic(computedMetricExtra);
                                    PropsResolver.getEffect_PopAnim();
                                    Engine.invokeGetInstanceHelperVariant2();
                                    queryResultSeventh = Engine.executeHelperVariant76();
                                    result = queryResultSeventh;
                                    workItemFifth = queryResultSeventh;
                                    if (((workItemFifth) & 1) == 0) {
                                        queryResultEighth = this.isTargetableOnBoard();
                                        localData = 2;
                                        queryResultSlot17 = Engine.invokeExecuteHelperVariant34Helper(this, "stage_talking", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "die_talk", ZombieZombossMech_Eighties.staticDescriptorSecondary, (400000 - queryResultEighth), 0);
                                        this.stageState = 3;
                                        result = queryResultSlot17;
                                    }
                                    return result;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if ((this.hitpoints / this.maxHitpoints) <= 0.5) {
                                    if (this.stageDamagedThisPhase == 0) {
                                        computedMetricExtra = "stage_idle";
                                        this.processBeachFishermanLogic(computedMetricExtra);
                                        PropsResolver.getEffect_PopAnim();
                                        queryResultNinth = Engine.invokeGetInstanceHelperVariant2();
                                        Engine.executeHelperVariant155("damage_state_%i", (this.currentStageIndex + 1), localDataEighth);
                                        localDataAux = 0;
                                        localDataAlt = 0;
                                        queryResultTenth = StringUtils.byteLength(((localDataEighth & 1) == 0) ? (localDataEighth | 1) : localDataNext);
                                        workItemFifth = queryResultNinth;
                                        computedMetricNext = queryResultTenth;
                                        computedMetricAlt = ((localDataEighth & 1) == 0) ? (localDataEighth | 1) : localDataNext;
                                        if (computedMetricNext >= -16) break stepGuardFifth;
                                        if (computedMetricNext < 23) {
                                            localDataAlt = computedMetricNext << 1;
                                            workItemSixth = localDataAlt | 1;
                                            if (computedMetricNext != 0) {
                                                Memory.copy(workItemSixth, computedMetricAlt, computedMetricNext);
                                                Memory.writeUint8(workItemSixth + computedMetricNext, 0);
                                                queryResultSlot18 = PopAnimRig.setLayerVisible(workItemFifth, localDataAlt, 1);
                                                result = queryResultSlot18;
                                                if ((localDataAlt & 1) != 0) break stepGuardSixth;
                                                if ((localDataEighth & 1) != 0) break stepGuardSeventh;
                                                this.stageDamagedThisPhase = 1;
                                                return result;
                                            }
                                        } else {
                                            allocatedBufferNext = Memory.allocate((computedMetricNext + 16) & 18446744073709551600);
                                            localDataAlt = ((computedMetricNext + 16) & 18446744073709551600) | 1;
                                            workItemSixth = allocatedBufferNext;
                                            Memory.copy(workItemSixth, computedMetricAlt, computedMetricNext);
                                        }
                                        Memory.writeUint8(workItemSixth + computedMetricNext, 0);
                                        queryResultSlot18 = PopAnimRig.setLayerVisible(workItemFifth, localDataAlt, 1);
                                        result = queryResultSlot18;
                                        if ((localDataAlt & 1) != 0) break stepGuardSixth;
                                        if ((localDataEighth & 1) != 0) break stepGuardSeventh;
                                        this.stageDamagedThisPhase = 1;
                                    }
                                }
                                return result;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            computedMetricExtra = "stage_exiting";
                            queryResultSlot19 = this.processBeachFishermanLogic(computedMetricExtra);
                            result = queryResultSlot19;
                            workItemFifth = queryResultSlot19;
                            if (workItemFifth == 0) {
                                this.processEightiesGlitterLogic("stage_talking");
                                queryResultSlot11 = this.isTargetableOnBoard();
                                workItem = "stage_exiting";
                                workItemNext = "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS";
                                workItemAlt = "die_exit";
                                workItemAux = 400000 - queryResultSlot11;
                                workItemExtra = 2;
                                localData = workItemExtra;
                                queryResultSlot16 = Engine.invokeExecuteHelperVariant34Helper(this, workItem, workItemNext, workItemAlt, ZombieZombossMech_Eighties.staticDescriptorSecondary, workItemAux, 1);
                                return queryResultSlot16;
                            }
                            return result;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        queryResultSlot12 = Memory.release(localDataAux);
                        result = queryResultSlot12;
                        if ((localDataEighth & 1) == 0) {
                            this.stageDamagedThisPhase = 1;
                            return result;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    queryResultSlot13 = Memory.release(localDataNext);
                    result = queryResultSlot13;
                    this.stageDamagedThisPhase = 1;
                    return result;
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                RuntimeError.throwLengthError();
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static processZombossMechLogicVariant32(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let isMatchNext = WeakRef.isValid(zombie + 1304);
        result = isMatchNext;
        workItem = zombie;
        workItemNext = zombie + 1304;
        resolvedEntity = target;
        stepGuard: {
            if ((result & 1) != 0) {
                if ((resolvedEntity) != 1) {
                    if ((resolvedEntity) != 0) break stepGuard;
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, workItemNext, computedMetric);
                    isMatch = WeakRef.isNull(computedMetric);
                    workItem = queryResult;
                    queryResultNext = WeakRef.getTableId(computedMetric);
                    queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                    result = queryResultAux;
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, computedMetric);
                    workItem = queryResultExtra;
                }
                resolvedEntity = WeakRef.resolve(workItemNext);
                localDataAux = 0;
                localDataAlt = 0;
                localData = 12;
                localDataNext = StringUtils.packAscii("dama");
                EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetric, 0, Number.MAX_VALUE);
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.executeHelperVariant94();
                result = queryResultAlt;
            }
            return result;
        }
        if ((resolvedEntity) >= 2) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            localData = 0;
            localDataAux = 0;
            localDataAlt = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("damage2");
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetric, 0, Number.MAX_VALUE);
            resolvedEntity = WeakRef.resolve(workItemNext);
            queryResultAlt = Engine.executeHelperVariant94();
            return queryResultAlt;
        }
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

}
