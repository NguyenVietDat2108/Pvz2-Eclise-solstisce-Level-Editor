/**
 * ZombieDropZombiesOnBoardActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieDropZombiesOnBoardActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieDropZombiesOnBoardActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.timeToDrop = 3.4028235e+38;
        this.timeToPlaySpawnAnimation = 3.4028235e+38;
    }

    getRtClass() {
        return this.getStaticClassVariant4();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let allocatedBuffer = 0, queryResultNext = 0, computedMetric = 0;
        let entityWeakRef = {};
        let workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = this.processDropsOnBoardLogicFourth();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemNext = queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        this.timeToPlaySpawnAnimation = typeDirectory.entityFlags;
        this.timeToDrop = typeDirectory.entityFlags + Memory.readFloat32(workItemNext, 160);
        workItem = Memory.readUint8(workItemNext, 168);
        workItemAlt = workItemNext + 168;
        if ((workItem & 1) == 0) {
            workItemExtra = workItem >> 1;
        } else {
            workItemExtra = Memory.readInt64(workItemNext, 176);
        }
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        typeDirectory = animRig;
        workItemAux = Memory.readInt64((Memory.readInt64(animRig)) + 312);
        if (workItemExtra != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefExtra, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefExtra, "onAnimationDone");
            FunctionPointer.invoke(workItemAux)(typeDirectory, workItemAlt, 0, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefExtra);
            queryResultNext = WeakRef.clear();
            return queryResultNext;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        computedMetric = "onAnimationDone";
        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, computedMetric);
        FunctionPointer.invoke(workItemAux)(typeDirectory, (workItemNext + 192), 0, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefAlt);
        queryResultNext = WeakRef.clear();
        return queryResultNext;
    }

    updateAction() {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, audioMgr = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = this;
        timeMgr = TimeManager.getInstance();
        computedMetric = timeMgr.curTime;
        if (computedMetric < this.timeToPlaySpawnAnimation) {
            if (computedMetric < this.timeToDrop) {
                return result;
            }
            queryResult = this.processZombieSpawn();
            this.timeToDrop = Number.MAX_VALUE;
            return queryResult;
        }
        let queryResultNext = this.processDropsOnBoardLogicFourth();
        audioMgr = Memory.readUint8(queryResultNext, 264);
        timeMgr = queryResultNext;
        shouldJumpFirst = false;
        if ((audioMgr & 1) == 0) {
            if ((audioMgr >> 1) != 0) {
                shouldJumpFirst = true;
            }
        } else if (timeMgr.gridItemTypeRef != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            Engine.executeHelperVariant86(audioMgr, (timeMgr + 264), 0);
        }
        let queryResultAlt = this.processDropsOnBoardLogicFourth();
        let workItem = (((Memory.readUint8(queryResultAlt, 240)) & 1) == 0) ? ((Memory.readUint8(queryResultAlt, 240)) >> 1) : Memory.readInt64((queryResultAlt + 240) + 8);
        result = queryResultAlt;
        audioMgr = queryResultAlt + 240;
        if (workItem != 0) {
            queryResultAux = ZombieDropZombiesOnBoardActionHandler.processGridRegionAreaOfEffectTrapLogicFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), audioMgr, 0, 0);
            Memory.writeInt32(queryResultAux, 28, 300002);
            result = queryResultAux;
        }
        this.timeToPlaySpawnAnimation = Number.MAX_VALUE;
        return result;
    }

    finishAction() {
        return;
    }

    static processDropsOnBoardLogic(actionHandler, target, duration, targetX) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(actionHandler);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant94(props, 1);
        Memory.writeInt32(actionHandler, 40, 2);
        result = actionHandler + 48;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(actionHandler, 72, duration);
        Memory.writeFloat32(actionHandler, 76, targetX);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(actionHandler, 76) - actionHandler.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(actionHandler, 80, (actionHandler.maxBaseHealth + healthThreshold));
        return queryResult;
    }

    static processGridRegionAreaOfEffectTrapLogic(actionHandler, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = actionHandler + 8;
        workItemSixth = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = actionHandler;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != actionHandler) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return actionHandler;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return actionHandler;
    }

    static processGridRegionAreaOfEffectTrapLogicFifth(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = ZombieDropZombiesOnBoardActionHandler.processGridRegionAreaOfEffectTrapLogic((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = ZombieDropZombiesOnBoardActionHandler.processGridRegionAreaOfEffectTrapLogicSixth(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processGridRegionAreaOfEffectTrapLogicSixth(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieDropZombiesOnBoardActionHandler.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processDropsOnBoardLogicSecondary(actionHandler, target) {
        let result = 0, workItem = 0;
        result = actionHandler;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(result, 220)) <= (workItem)) {
                return 0;
            }
            return (Memory.readInt32((result + (workItem << 2)) + 392)) != 0;
        }
        return 0;
    }

    static onDropsOnBoardActionHandlerHook(actionHandler, target) {
        Memory.writeUint8(actionHandler, 1101, (target & 1));
        return;
    }

    static getStaticClass() {
        if (!ZombieFutureImp._cachedRtClass) {
            ZombieFutureImp._cachedRtClass = RtClass.create("ZombieFutureImp", ZombieActionHandler.getStaticClass());
            ZombieFutureImp.registerReflection();
        }
        return ZombieFutureImp._cachedRtClass;
    }

    static processDropsOnBoardLogicTertiary(target) {
        let animRig = Zombie.getAnimRig();
        Memory.writeUint8(animRig, 680, (target & 1));
        return animRig;
    }

    static getStaticClassVariant2() {
        if (!ZombieFutureJetpack._cachedRtClass) {
            ZombieFutureJetpack._cachedRtClass = RtClass.create("ZombieFutureJetpack", ZombieActionHandler.getStaticClass());
            ZombieFutureJetpack.registerReflection();
        }
        return ZombieFutureJetpack._cachedRtClass;
    }

    static processStateTransition(actionHandler) {
        return Zombie.enterState(actionHandler, 16, 0);
    }

    static getStaticClassVariant3() {
        if (!ZombieLostCityLostPilot._cachedRtClass) {
            ZombieLostCityLostPilot._cachedRtClass = RtClass.create("ZombieLostCityLostPilot", ZombieActionHandler.getStaticClass());
            ZombieLostCityLostPilot.registerReflection();
        }
        return ZombieLostCityLostPilot._cachedRtClass;
    }

    static processStateTransitionSecondary(actionHandler) {
        return Zombie.enterState(actionHandler, 19, 0);
    }

    static processPopAnimRig(actionHandler, target, context) {
        let queryResultNext = 0, workItemExtra = 0, queryResult = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0;
        WeakRef.copyAssign(actionHandler + 280);
        Plant.getAnimRig(actionHandler, entityWeakRef);
        workItem = context;
        workItemNext = workItemExtra;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(workItemAlt, 120)) != 0) {
            EffectPopAnim.setCentered(actionHandler, 1);
        }
        actionHandler.getRenderLayer(Memory.readFloat32(workItemAlt, 124), Memory.readFloat32(workItemAlt, 128));
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((Memory.readInt32(workItemAlt, 140)) != -1) {
                Board.getCurrent();
                queryResultNext = BoardEntity.computeRenderOrder(Memory.readInt32(workItemAlt, 140), (resolvedEntity), 1);
                workItemAux = queryResultNext;
                if ((Memory.readUint8(workItemAlt, 121)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    GridItemLava.processLavaLogicTertiary((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                }
            } else {
                workItemAux = -1;
                if ((Memory.readUint8(workItemAlt, 121)) != 0) {
                    GridItemLava.processLavaLogicTertiary((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                    break stepGuard;
                }
                computedMetric = simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((resolvedEntity) * 76)), simd_insert_u32(simd_splat_gpr(222), 0, ((workItem) << 6)));
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        computedMetric = simd_scvtf_2s(computedMetric);
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) - workItemAlt.velocityZ), (simd_lane_f32(computedMetric, 1) - Memory.readFloat32(workItemAlt, 68)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        computedMetric = simd_scvtf_2s(computedMetric);
        Memory.writeFloat64(localData, computedMetric);
        EffectPopAnim.setPosition3D(actionHandler, localData, (workItemAux), computedMetric, workItemAlt.velocityZ);
        Engine.invokeInvokeIsValidHelperVariant2Helper(actionHandler, (workItemAlt + 40), "PopAnimRig");
        actionHandler.onScaleOrStateChanged(workItemNext);
        WeakRef.initEmpty("PopAnimRig");
        WeakRef.copyAssign(entityWeakRefNext, target);
        actionHandler.getRenderSortOrder(entityWeakRefNext, (workItem), (resolvedEntity));
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        result = queryResultAlt;
        if ((Memory.readInt32(workItemAlt, 132)) == 0) {
            if ((Memory.readInt32(workItemAlt, 136)) == 0) return result;
        }
        let board = Board.getCurrent();
        let computedMetricAlt = Board.triggerScreenShake(board, Memory.readInt32(workItemAlt, 132), Memory.readInt32(workItemAlt, 136), 0.0);
        return computedMetricAlt;
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDropZombiesOnBoardActionHandler", workItem, ZombieDropZombiesOnBoardActionHandler.createInstance);
            ZombieDropZombiesOnBoardActionHandler.registerReflection();
            result = Memory.readInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    processDropsOnBoardLogicFourth() {
        return WeakRef.resolve(this.definition);
    }

    processZombieSpawn() {
        let queryResultFifth = 0, randomRollNext = 0, queryResultSixth = 0, computedMetricTenth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, skipSectionStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, skipSectionStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0, allocatedBufferNext = 0, ownerZombie = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0, workItemAlt = 0, gridRow = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, targetY = 0.0, computedMetricAux = 0.0, targetX = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0;
        let typeDirectory = 0, localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultAux = this.processDropsOnBoardLogicFourth();
        localDataAux = 0;
        localDataExtra = Memory.readInt32(queryResultAux, 100) - Memory.readInt32(queryResultAux, 96);
        let queryResultExtra = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAux, queryResultExtra, localDataAux);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAux = 0;
        result = randomRoll;
        workItemExtra = Memory.readInt64(queryResultAux, 144) - Memory.readInt64(queryResultAux, 136);
        workItemNinth = queryResultAux;
        workItemSlot11 = randomRoll;
        workItemSlot12 = localDataAux;
        workItemSlot14 = Memory.readInt32(queryResultAux, 96);
        stepGuard: {
            shouldJumpStep13 = false;
            shouldJumpStep18 = false;
            stepGuardSecond: {
                shouldJumpStep12 = false;
                shouldJumpStep17 = false;
                if (workItemExtra != 0) {
                    workItemSlot12 = workItemExtra >> 2;
                    if ((workItemSlot12 >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemExtra);
                    localDataFifth = allocatedBuffer + (workItemSlot12 << 2);
                    result = allocatedBuffer;
                    workItemAux = Memory.readInt64(workItemNinth, 136);
                    workItemTenth = allocatedBuffer;
                    workItemSlot12 = Memory.readInt64(workItemNinth, 144) - Memory.readInt64(workItemNinth, 136);
                    workItemSlot13 = localDataAux + 8;
                    if ((Memory.readInt64(workItemNinth, 144) - workItemAux) <= 0) break stepGuardSecond;
                    queryResultFifth = Memory.copy(workItemTenth, workItemAux, workItemSlot12);
                    localDataExtra = workItemTenth + workItemSlot12;
                    result = queryResultFifth;
                    workItemExtra = workItemTenth + workItemSlot12;
                    if (workItemSlot12 == 0) break stepGuardSecond;
                    workItem = workItemExtra;
                    workItemExtra = (workItemExtra - workItemTenth) >> 2;
                    workItemSixth = (((workItem - workItemTenth) >> 2) > 1) ? ((workItem - workItemTenth) >> 2) : (0 + 1);
                    if (((workItemExtra > 1) ? workItemExtra : (0 + 1)) > 7) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        workItemFifth = 0;
                        workItemSixth = 0;
                        shouldJumpStep12 = true;
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                }
                if (!shouldJumpStep18) {
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        workItemTenth = 0;
                        workItemSlot13 = workItemSlot12 + 8;
                    }
                }
            }
            skipSectionStep19 = Boolean(shouldJumpStep18);
            if (!skipSectionStep19) {
                enterBranchStep14 = Boolean(shouldJumpStep13);
            }
            if (!skipSectionStep19) {
                if (!enterBranchStep14) {
                    workItemSlot12 = 18446744073709551615;
                }
            }
            do {
                if (!skipSectionStep19) {
                    if (!enterBranchStep14) {
                        workItemSlot14 = (workItemSlot11) + (workItemSlot14);
                    }
                }
                if (!skipSectionStep19) {
                    if (!enterBranchStep14) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep19) {
                    if (!enterBranchStep14) {
                        shouldJumpStep10 = false;
                    }
                }
                enterBranchStep20 = false;
                enterBranchStep25 = false;
                shouldJumpStep35 = false;
                while (true) {
                    shouldJumpStep34 = false;
                    while (enterBranchStep25 || true) {
                        enterBranchStep26 = Boolean(enterBranchStep25);
                        if (enterBranchStep26 || (enterBranchStep20 || (!skipSectionStep19))) {
                            enterBranchStep27 = Boolean(enterBranchStep26);
                            if (!enterBranchStep27) {
                                enterBranchStep21 = Boolean(enterBranchStep20);
                            }
                            if (enterBranchStep27 || (enterBranchStep21 || (!enterBranchStep14))) {
                                enterBranchStep28 = Boolean(enterBranchStep27);
                                if (!enterBranchStep28) {
                                    enterBranchStep22 = Boolean(enterBranchStep21);
                                }
                                if (enterBranchStep28 || (enterBranchStep22 || (workItemSlot14 >= 1))) {
                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                    if (!enterBranchStep29) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23) {
                                            Memory.writeFloat32(localData, 76.0);
                                            typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                                            workItemSlot15 = 0;
                                            workItemSlot16 = engine.app;
                                            computedMetricAlt = 600.0;
                                            computedMetricAux = -10.0;
                                            computedMetricExtra = -64.0;
                                            computedMetricFifth = -76.0;
                                            computedMetricSixth = 64.0;
                                            shouldJumpFourth = false;
                                            shouldJumpStep9 = false;
                                        }
                                    }
                                    do {
                                        skipSectionStep30 = Boolean(enterBranchStep29);
                                        if (!skipSectionStep30) {
                                            skipSectionStep24 = Boolean(enterBranchStep23);
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                WeakRef.initEmpty(entityWeakRefAlt);
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                entityWeakRefAux = 0;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                localDataSeventh = workItemSlot12;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                queryResult = RandomGenerator.getGlobal();
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                randomRollNext = RandomGenerator.nextInt(entityWeakRefAux, queryResult, entityWeakRefAux);
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                result = randomRollNext;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                workItemExtra = localDataAux;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                workItemSeventh = Memory.readInt64(workItemSlot13) - localDataAux;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                stepGuardThird: {
                                                    if ((Memory.readInt64(workItemSlot13) - workItemExtra) != 0) {
                                                        workItemFifth = 0;
                                                        workItemSixth = 0;
                                                        workItemSeventh = workItemSeventh >> 2;
                                                        workItemSlot11 = 0;
                                                        do {
                                                            workItemSixth = (Memory.readInt32(workItemExtra + (workItemFifth << 2))) + (workItemSixth);
                                                            shouldJumpStep31 = false;
                                                            if (workItemSixth < (result)) {
                                                                workItemFifth = workItemFifth + 1;
                                                                workItemSlot11 = workItemSlot11 + 24;
                                                                if (workItemSeventh > workItemFifth) {
                                                                    shouldJumpStep31 = true;
                                                                }
                                                                if (!shouldJumpStep31) {
                                                                    break stepGuardThird;
                                                                }
                                                            }
                                                        } while (shouldJumpStep31);
                                                        workItemTenth = Memory.readInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorPrimary);
                                                        if (workItemTenth == 0) {
                                                            allocatedBufferNext = Memory.allocate(64);
                                                            Memory.writeInt64(ZombieDropZombiesOnBoardActionHandler.staticDescriptorPrimary, allocatedBufferNext);
                                                            Memory.writeInt64(allocatedBufferNext, 24, 0);
                                                            Memory.writeInt64(allocatedBufferNext, 32, 0);
                                                            Memory.writeInt64(allocatedBufferNext, typeDirectory);
                                                            Memory.writeInt64((allocatedBufferNext + 16), 0);
                                                            Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                                            Memory.writeInt64(allocatedBufferNext, 40, 0);
                                                            Memory.writeInt64(allocatedBufferNext, 48, 0);
                                                            Memory.writeUint8(allocatedBufferNext, 56, 0);
                                                            Memory.writeInt32(allocatedBufferNext, 60, -1);
                                                            workItemTenth = allocatedBufferNext;
                                                        }
                                                        queryResultSixth = Engine.executeHelperVariant20((workItemTenth + 8), (Memory.readInt64(workItemNinth, 112) + workItemSlot11));
                                                        workItemSlot11 = queryResultSixth;
                                                        if ((workItemTenth + 16) != workItemSlot11) {
                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                            WeakRef.copyAssign(entityWeakRefNext, (workItemSlot11 + 56));
                                                        } else {
                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                        }
                                                        WeakRef.copy(entityWeakRefAux, entityWeakRefNext);
                                                        WeakRef.assign(entityWeakRefAlt, entityWeakRefAux);
                                                        WeakRef.clear(entityWeakRefAux);
                                                        WeakRef.clear(entityWeakRefNext);
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                localDataSeventh = 0;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                localDataAlt = 0;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                shouldJumpThird = false;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                shouldJumpEighth = false;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                if ((Memory.readUint8(workItemNinth, 104)) != 0) {
                                                    ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                                                    workItemExtra = Memory.readInt64(workItemSlot16);
                                                    workItemFifth = (workItemSlot15) & 3;
                                                    targetY = ownerZombie.positionY;
                                                    targetX = ownerZombie.positionX;
                                                    shouldJumpFirst = false;
                                                    if (workItemFifth == 1) {
                                                        targetY = targetY + Memory.readFloat32(localData);
                                                        shouldJumpFirst = true;
                                                    }
                                                    if (shouldJumpFirst) {
                                                        shouldJumpThird = true;
                                                    }
                                                    shouldJumpSeventh = false;
                                                    if (!shouldJumpThird) {
                                                        if ((workItemFifth) == 2) {
                                                            shouldJumpSeventh = true;
                                                        }
                                                        if (!shouldJumpSeventh) {
                                                            shouldJumpSecond = false;
                                                            if ((workItemFifth) != 3) {
                                                                targetX = targetX + computedMetricSixth;
                                                                shouldJumpSecond = true;
                                                            }
                                                            if (shouldJumpSecond) {
                                                                shouldJumpThird = true;
                                                            }
                                                            if (!shouldJumpThird) {
                                                                targetY = targetY + computedMetricFifth;
                                                                shouldJumpThird = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpSeventh) {
                                                        shouldJumpEighth = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                    break;
                                                }
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                if (shouldJumpThird) {
                                                    shouldJumpFourth = true;
                                                    break;
                                                }
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                computedMetricTenth = Engine.invokeGetGlobalHelperVariant4(Memory.readInt32(workItemNinth, 92), workItemNinth.renderScale);
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                queryResultSeventh = Engine.invokeGetGlobalHelperVariant4(0, 4);
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                computedMetric = ((computedMetricTenth << 6) + 232) + computedMetricAux;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                targetY = ((queryResultSeventh * 76) + 222) + computedMetricAux;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep24) {
                                                targetX = computedMetric;
                                            }
                                        }
                                        skipSectionStep30 = false;
                                        enterBranchStep25 = false;
                                        if (!skipSectionStep24) {
                                            Memory.writeFloat32(entityWeakRefAux, targetX);
                                        }
                                        if (!skipSectionStep24) {
                                            Memory.writeFloat32(localDataSixth, targetY);
                                        }
                                        if (!skipSectionStep24) {
                                            localDataSeventh = 0;
                                        }
                                        if (!skipSectionStep24) {
                                            Memory.writeFloat32(entityWeakRefNext, targetX);
                                        }
                                        if (!skipSectionStep24) {
                                            Memory.writeFloat32(localDataNext, targetY);
                                        }
                                        if (!skipSectionStep24) {
                                            localDataAlt = 1142292480;
                                        }
                                        if (!skipSectionStep24) {
                                            WeakRef.initEmpty(entityWeakRef);
                                        }
                                        if (!skipSectionStep24) {
                                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                        }
                                        if (!skipSectionStep24) {
                                            queryResultEighth = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemSlot16)) + 2472), entityWeakRef, 0, 7, -1);
                                        }
                                        if (!skipSectionStep24) {
                                            WeakRef.clear(entityWeakRef);
                                        }
                                        if (!skipSectionStep24) {
                                            Engine.invokeExecuteHelperVariant65Helper(queryResultEighth, 0);
                                        }
                                        if (!skipSectionStep24) {
                                            BoardEntity.setPosition3D(queryResultEighth, entityWeakRefNext);
                                        }
                                        if (!skipSectionStep24) {
                                            workItemTenth = queryResultEighth;
                                        }
                                        if (!skipSectionStep24) {
                                            if ((Memory.readUint8(workItemNinth, 105)) != 0) {
                                                workItemTenth.snapToRowPosition(entityWeakRefAux, 1);
                                            } else {
                                                this.processConditionEffect(workItemTenth, Memory.readFloat64(entityWeakRefAux), Memory.readFloat32(localDataSixth), Memory.readFloat32(localDataSeventh), Memory.readFloat32(workItemNinth, 164));
                                            }
                                        }
                                        skipSectionStep24 = false;
                                        enterBranchStep20 = false;
                                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                        result = queryResultNext;
                                        workItemSlot15 = (workItemSlot15) + 1;
                                    } while (workItemSlot15 < (workItemSlot14));
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep19) {
                            if (!enterBranchStep14) {
                                skipSectionStep11 = Boolean(shouldJumpStep10);
                            }
                        }
                        if (!skipSectionStep19) {
                            if (!enterBranchStep14) {
                                if (!skipSectionStep11) {
                                    skipSectionSixth = Boolean(shouldJumpFifth);
                                }
                            }
                        }
                        if (!skipSectionStep19) {
                            if (!enterBranchStep14) {
                                if (!skipSectionStep11) {
                                    if (!skipSectionSixth) {
                                        if (workItemTenth != 0) {
                                            Memory.writeInt64(workItemSlot13, workItemTenth);
                                            queryResultAlt = Memory.release(workItemTenth);
                                            result = queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep19) {
                            if (!enterBranchStep14) {
                                if (!skipSectionStep11) {
                                    if (!skipSectionSixth) {
                                        return result;
                                    }
                                }
                            }
                        }
                        skipSectionStep19 = false;
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    workItemFifth = workItemSixth & 18446744073709551608;
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    workItemSeventh = workItemTenth + 16;
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    workItemEighth = workItemSixth & 18446744073709551608;
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    computedMetricSeventh = 0.0;
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    computedMetricEighth = 0.0;
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    do {
                                        computedMetricSeventh = simd_add_4s(Memory.readBlock128(workItemSeventh - 16), computedMetricSeventh);
                                        computedMetricEighth = simd_add_4s(Memory.readBlock128(workItemSeventh), computedMetricEighth);
                                        workItemSeventh = workItemSeventh + 32;
                                        workItemEighth = workItemEighth - 8;
                                    } while (workItemEighth != 0);
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    computedMetricSeventh = simd_add_4s(computedMetricEighth, computedMetricSeventh);
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    computedMetricNext = simd_addv(computedMetricSeventh);
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    workItemNext = workItemSixth == workItemFifth;
                                }
                            }
                        }
                        if (!enterBranchStep14) {
                            if (!skipSectionStep11) {
                                if (!skipSectionSixth) {
                                    workItemSixth = BitUtils.bitCast(computedMetricNext);
                                }
                            }
                        }
                        if (enterBranchStep14 || (!skipSectionStep11)) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (enterBranchStep15 || (!skipSectionSixth)) {
                                enterBranchStep16 = Boolean(enterBranchStep15);
                                if (enterBranchStep16 || (!workItemNext)) {
                                    do {
                                        workItemAlt = workItemFifth;
                                        workItemFifth = workItemFifth + 1;
                                        workItemSixth = (Memory.readInt32(workItemTenth + (workItemAlt << 2))) + (workItemSixth);
                                    } while (workItemExtra > workItemFifth);
                                }
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionSixth) {
                                workItemSlot12 = workItemSixth - 1;
                            }
                        }
                        shouldJumpStep33 = false;
                        if (!skipSectionStep11) {
                            shouldJumpStep32 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep32 = true;
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                            break;
                        }
                        skipSectionStep11 = false;
                        if (!skipSectionSixth) {
                            targetX = targetX + computedMetricExtra;
                        }
                        skipSectionSixth = false;
                        gridRow = Board.pixelToRow(computedMetricNinth);
                        queryResultNinth = ZombieDropZombiesOnBoardActionHandler.processDropsOnBoardLogicSecondary(Memory.readInt64(workItemExtra, 2472), gridRow);
                        workItemTenth = Memory.readInt64(workItemExtra, 2472);
                        if ((queryResultNinth & 1) == 0) {
                            enterBranchStep20 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    enterBranchStep25 = true; continue;
                    break;
                }
            } while (shouldJumpStep35);
        }
        RuntimeError.throwLengthError(localDataAux);
    }

    static processConditionEffect(actionHandler, target, duration, targetX, targetY, scaleFactor) {
        let rtClass = 0, isMatchNext = 0, queryResultNext = 0, isMatchAlt = 0, ownerZombie = 0, isMatchAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localData, targetY);
        let queryResult = ZombieDropZombiesOnBoardActionHandler.getStaticClassVariant3(actionHandler);
        let isMatch = target.isInstanceOf(queryResult);
        if ((isMatch & 1) != 0) {
            ZombieDropZombiesOnBoardActionHandler.processStateTransitionSecondary(target);
        } else {
            rtClass = ZombieDropZombiesOnBoardActionHandler.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                ZombieDropZombiesOnBoardActionHandler.processDropsOnBoardLogicTertiary(target, 1);
                ZombieDropZombiesOnBoardActionHandler.onDropsOnBoardActionHandlerHook(target, 1);
                target.invokeVirtualHandler(1, duration, targetX, targetY, scaleFactor);
            } else {
                queryResultNext = ZombieDropZombiesOnBoardActionHandler.getStaticClassVariant2();
                isMatchAlt = target.isInstanceOf(queryResultNext);
                if ((isMatchAlt & 1) != 0) {
                    ZombieDropZombiesOnBoardActionHandler.processStateTransition(target);
                    ownerZombie = ZombieActionHandler.getOwnerZombie(actionHandler);
                    isMatchAux = Zombie.hasCondition(ownerZombie, "shrunken");
                    if ((isMatchAux & 1) != 0) {
                        Zombie.applyCondition(target, "shrunken", 0, Number.MAX_VALUE, 0.0);
                    }
                }
            }
        }
        let queryResultAlt = target.onActionAnimEvent(localDataNext);
        return queryResultAlt;
    }

}
