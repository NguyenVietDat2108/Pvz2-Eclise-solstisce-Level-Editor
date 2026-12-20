/**
 * ZombieZombossMech_Dino extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Dino -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Dino extends ZombieZombossMech {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClassVariant3();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        return super.update();
    }

    isTargetableOnBoard() {
        return BoardEntity.computeRenderOrder(407000, 5, 0);
    }

    onPopAnimEvent(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "hit_ground", 10);
            result = queryResult;
            if (result == 0) return Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 5, 4294967291, 0.2);
        }
        return result;
    }

    getZombossMechProps(target) {
        let board = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemExtra = target;
        computedMetricNext = this.currentStageIndex;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                workItem = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - workItem) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        computedMetricNext = (computedMetricNext) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                        if (computedMetricNext < 0) {
                            computedMetricNext = Memory.readInt64(result, 672) + workItemNext;
                            break stepGuard;
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetricNext = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetricNext = Memory.readInt64(result, 672) + (computedMetricNext * 104);
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (computedMetricNext + 32));
        let queryResult = this.processZombossDinoWalkActionHandler(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        localDataNext = 0;
        computedMetricNext = queryResult;
        if ((workItemExtra) == 24) {
            board = Board.getCurrent();
            queryResultNext = ZombieZombossMech_Dino.getStaticClassVariant4();
            Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultNext);
            ZombieZombossMech_Dino.processZombossMechLogicVariant41(computedMetric);
            localDataNext = localData;
        } else {
            this.processZombossSpawnDefLogic(localDataNext);
        }
        ZombieZombossMech_Dino.onZombossDarkWalkActionDefinitionHook(computedMetricNext, localDataNext, 0);
        this.setActionBusy(workItemExtra);
        let queryResultAlt = this.enterState(16);
        return queryResultAlt;
    }

    onPhaseChanged(target) {
        let workItemTenth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, workItemAux = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let queryResultFifth = ZombieZombossMech_Dino.processOrbitalStrikeDefLogicFourth(target);
        workItemExtra = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
        workItemSeventh = queryResultFifth;
        workItemEighth = target;
        if (workItemExtra == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItemExtra = Memory.readInt64(workItemNinth, 3360);
        }
        let queryResultSixth = BoardEvents.getSubsystem(workItemExtra, workItemSeventh);
        workItemSixth = queryResultSixth;
        if (workItemSixth != 0) {
            computedMetric = workItemSixth.canReceiveDamage();
            ZombieZombossMech_Dino.processZombossDinoLaserLogicNinth(workItemSixth, 0);
            workItemNinth = computedMetric;
        } else {
            workItemNinth = 0;
        }
        let props = Zombie.getPropertySheet(this);
        let propsNext = Zombie.getPropertySheet(this);
        ZombieZombossMech_Dino.getEffect_PopAnim(target, (props + 576), (propsNext + 648));
        let allocatedBuffer = Memory.allocate(64);
        localDataFifth = allocatedBuffer;
        Memory.writeBlock128(localDataAux, Memory.readBlock128("A"));
        let computedMetricExtra = BoardEntity.playSound(target, localDataAux, 0.0);
        result = computedMetricExtra;
        if ((localDataAux & 1) != 0) {
            queryResult = Memory.release(localDataFifth);
            result = queryResult;
        }
        if (((workItemNinth) & 1) == 0) {
            queryResultNext = this.getZombieZombossMechDinoProps();
            result = queryResultNext;
            workItemEighth = queryResultNext;
            computedMetricAlt = Memory.readFloat32(queryResultNext, 764);
            if (Memory.readFloat32(result, 764) > 0.0) {
                if (Memory.readFloat32(workItemEighth, 760) > 0.0) {
                    Memory.fill((localDataAux + 24), 0, 100, localDataAux);
                    localDataAlt = 0;
                    localDataAux = this;
                    Memory.writeFloat32(localDataExtra, computedMetricAlt);
                    localDataFifth = 0;
                    ZombieZombossMech_Dino.processLavaLogicTertiary(Memory.readInt32(workItemSeventh), Memory.readInt32(workItemSeventh, 4), 1, 1, localDataNext);
                    computedMetricAux = simd_scvtf_2s(simd_splat_imm(1));
                    Memory.writeFloat64(localDataAlt, computedMetricAux);
                    localData = 0;
                    localDataNinth = 0;
                    workItem = ((Memory.readFloat32(workItemEighth, 760)) >= 0) ? (Memory.readFloat32(workItemEighth, 760)) : ((Memory.readFloat32(workItemEighth, 760)) + 1);
                    workItemTenth = !StreamRuntime.flushOverflow(Math.sqrt(Memory.readFloat32(workItemEighth, 760)), Math.sqrt(Memory.readFloat32(workItemEighth, 760)));
                    workItemNext = workItemSeventh;
                    workItemSeventh = (workItem >> 1) + (Memory.readInt32(workItemSeventh, 4));
                    workItemAlt = workItemEighth;
                    workItemEighth = (Memory.readInt32(workItemNext, 4)) - (workItem >> 1);
                    computedMetricNext = Math.sqrt(Memory.readFloat32(workItemAlt, 760));
                    if (!workItemTenth) {
                        queryResultAlt = Math.sqrt();
                        elapsedDuration = queryResultAlt;
                    }
                    Engine.invokeInvokeGetCurrentHelperHelperVariant3("Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact", 38, localDataAlt, (workItemEighth), (workItemSeventh), (computedMetricNext * 64.0));
                    workItemExtra = localData;
                    if (localDataNinth != workItemExtra) {
                        workItemEighth = 0;
                        do {
                            workItemAux = workItemExtra;
                            workItemExtra = Memory.readInt32((Memory.readInt64(workItemExtra + (workItemEighth << 3))) + 36);
                            workItemFifth = this.teamFlags;
                            workItemSeventh = Memory.readInt64(workItemAux + (workItemEighth << 3));
                            stepGuardSecond: {
                                shouldJumpFirst = false;
                                if ((workItemFifth & BitUtils.bitMask(1)) != 0) {
                                    if (((workItemExtra) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                if (enterBranchSecond || (((workItemFifth) & 1) != 0)) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    if (enterBranchThird || (((workItemExtra) & BitUtils.bitMask(1)) != 0)) {
                                        stepGuard: {
                                            if (workItemSeventh != 0) {
                                                rtClass = Zombie.getStaticClass();
                                                isMatch = workItemSeventh.isInstanceOf(rtClass);
                                                if ((isMatch & 1) == 0) {
                                                    workItemExtra = 0;
                                                    workItemSeventh = 0;
                                                    break stepGuard;
                                                }
                                                queryResultAux = workItemSeventh.isVisibleOnScreen(7);
                                                if ((queryResultAux & 1) == 0) break stepGuardSecond;
                                                workItemExtra = 1;
                                            } else {
                                                workItemExtra = 0;
                                            }
                                        }
                                        if ((((workItemExtra) & (workItemSeventh == this)) & 1) == 0) {
                                            if (Memory.readInt64(localData + (workItemEighth << 3)) == workItemSixth) {
                                                workItemSixth.takeDamage(localDataAux);
                                            }
                                        }
                                    }
                                }
                            }
                            workItemExtra = localData;
                            workItemEighth = workItemEighth + 1;
                        } while (((localDataNinth - workItemExtra) >> 3) > workItemEighth);
                    }
                    Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 3, 4294967292, 0.25);
                    result = localData;
                    if (result != 0) {
                        localDataNinth = result;
                        Memory.release(result);
                    }
                    if (this != 0) {
                        workItemExtra = localDataSlot11;
                        if (workItemExtra != this) {
                            workItemSixth = workItemExtra;
                            do {
                                workItemSixth = workItemSixth - 24;
                                if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemExtra - 8));
                                }
                                workItemExtra = workItemSixth;
                            } while (this != workItemExtra);
                            result = localDataTenth;
                        } else {
                            result = this;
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
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                }
            }
        }
        return result;
    }

    isGroundPlantResistantToBossCrush() {
        return 1;
    }

    static onZombossDarkWalkActionDefinitionHook(zombie, target, context) {
        Memory.writeInt32(zombie, 44, context);
        Memory.writeInt64(zombie, 36, Memory.readInt64(target));
        return;
    }

    static getStaticClass() {
        if (!ZombossWalkActionHandler._cachedRtClass) {
            ZombossWalkActionHandler._cachedRtClass = RtClass.create("ZombossWalkActionHandler", ZombossWalkActionDefinition.getStaticClass());
            ZombossWalkActionHandler.registerReflection();
        }
        return ZombossWalkActionHandler._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossWalkActionHandler", 96);
        }
    }

    static processLavaLogicTertiary(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processOrbitalStrikeDefLogicFourth(zombie) {
        return zombie + 144;
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(target, entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Engine.executeHelperVariant73((zombie + 144), computedMetricNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        let queryResultAlt = EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, 412001, computedMetric, simd_splat_imm(1));
        return queryResultAlt;
    }

    static processZombossSpawnDefLogic(zombie, target) {
        let randomRoll = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let queryResultExtra = ZombieZombossMech_Dino.getStaticClassVariant4();
        let queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultExtra);
        workItemSixth = zombie;
        if (queryResultFifth != 0) {
            queryResult = ZombieZombossMech_Dino.processZombossSpawnDefLogicTertiary();
            result = queryResult;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        }
        localDataNext = result;
        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
        ZombieZombossMech_Dino.processZombossSpawnDefLogicSecondary(zombie, localDataNext, computedMetric);
        BoardEntity.getGridCoords(zombie, gridCoords);
        workItemNext = localData;
        workItemAlt = localDataExtra;
        workItemFifth = localDataExtra - localData;
        stepGuard: {
            enterBranchSecond = false;
            while (true) {
                if (enterBranchSecond || ((workItemAlt - workItemNext) == 0)) {
                    if (!enterBranchSecond) {
                        workItem = workItemNext == workItemAlt;
                        workItemNext = workItemAlt;
                        if (workItem) break stepGuard;
                    }
                    enterBranchSecond = false;
                    gridCoords = 0;
                    queryResultNext = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(gridCoords, queryResultNext, gridCoords);
                    Memory.writeInt64(target, Memory.readInt64(localData + (randomRoll << 3)));
                    result = localData;
                    if (result != 0) {
                        localDataExtra = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    return result;
                }
                workItemAux = 0;
                workItemExtra = localDataAux;
                workItemFifth = workItemFifth >> 3;
                workItemSixth = workItemNext;
                do {
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(workItemSixth, 4)) != (workItemExtra)) {
                        workItemAux = workItemAux + 1;
                        workItemSixth = workItemSixth + 8;
                        if (workItemFifth > workItemAux) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        workItemSeventh = (workItemAlt - (workItemSixth + 8)) >> 3;
                        if ((workItemAlt - (workItemSixth + 8)) != 0) {
                            Memory.move(workItemSixth);
                            workItemNext = localData;
                        }
                        localDataExtra = workItemSixth + (workItemSeventh << 3);
                        workItemAlt = workItemSixth + (workItemSeventh << 3);
                    }
                } while (shouldJumpFirst);
                if (workItemNext != workItemAlt) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let boardNext = Board.getCurrent();
        let queryResultSixth = ZombieZombossMech_Dino.getStaticClassVariant4();
        let queryResultSeventh = Engine.invokeIsValidHelper(Memory.readInt64(boardNext, 992), queryResultSixth);
        if (queryResultSeventh != 0) {
            queryResultAux = ZombieZombossMech_Dino.processZombossSpawnDefLogicTertiary();
            result = queryResultAux;
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
        }
        Memory.writeInt64(target, ((result) | 12884901888));
        result = localData;
        if (result != 0) {
            localDataExtra = result;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        return result;
    }

    getZombieZombossMechDinoProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieZombossMech_Dino.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processZombossDinoWalkActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Dino.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieZombossMech_Dino.getStaticClass();
            rtClass.initializeRtClass("ZombossDinoWalkActionHandler", rtClassNext, ZombossDinoWalkActionHandler.createInstance);
            ZombieZombossMech_Dino.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDinoWalkActionHandler", 104);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Dino.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechDinoProps", workItem, ZombieZombossMechDinoProps.createInstance);
            ZombieZombossMech_Dino.registerReflectionVariant3();
            result = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechDinoProps", 792);
        }
    }

    getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Dino.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Dino", workItem, ZombieZombossMech_Dino.createInstance);
            ZombieZombossMech_Dino.registerReflectionVariant4();
            result = Memory.readInt64(ZombieZombossMech_Dino.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Dino", 1384);
        }
    }

    static processZombossBeachDiveDefLogicFourth(zombie, target) {
        let props = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 160));
        let queryResult = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target, 4)), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemAux = target;
        workItemSixth = engine.app;
        stepGuardSecond: {
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt32(target);
                if (workItemExtra < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 216))) {
                    props = Zombie.getPropertySheet(zombie);
                    result = props;
                    workItemFifth = Memory.readInt32(zombie, 1160);
                    stepGuard: {
                        if ((Memory.readUint8(result, 696)) != 0) {
                            computedMetric = Memory.readInt64(result, 728);
                            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                workItem = 0;
                                workItemNext = 0;
                                workItemAlt = workItemAlt >> 2;
                                do {
                                    workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                                    if (workItemFifth < 0) {
                                        computedMetric = Memory.readInt64(result, 672) + workItem;
                                        break stepGuard;
                                    }
                                    workItem = workItem + 104;
                                    workItemNext = workItemNext + 1;
                                } while (workItemAlt > workItemNext);
                            }
                            computedMetric = Memory.readInt64(result, 680) - 104;
                        } else {
                            computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
                        }
                    }
                    if ((workItemExtra) >= (computedMetric.positionX)) break stepGuardSecond;
                }
            }
            return 0;
        }
        let propsNext = Zombie.getPropertySheet(zombie);
        result = propsNext;
        workItemAux = Memory.readInt32(target);
        workItemExtra = Memory.readInt32(zombie, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        return (workItemAux) <= (computedMetric.positionY);
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            return (workItemAux) <= (computedMetric.positionY);
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        return (workItemAux) <= (computedMetric.positionY);
    }

    static processZombossSpawnDefLogicSecondary(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItemNext = Memory.readInt32(target, 8);
        if (workItemNext >= 1) {
            workItem = Memory.readInt32(target, 12);
            workItemAlt = Memory.readInt32(target);
            workItemAux = Memory.readInt32(target);
            do {
                if ((workItem) >= 1) {
                    workItemExtra = Memory.readInt32(target, 4);
                    do {
                        localData = workItemAux;
                        queryResult = ZombieZombossMech_Dino.processZombossBeachDiveDefLogicFourth(zombie, computedMetric);
                        result = queryResult;
                        if ((result & 1) != 0) {
                            workItem = Memory.readInt64(outResult, 8);
                            if (workItem != Memory.readInt64(outResult, 16)) {
                                Memory.writeInt64(workItem, localData);
                                Memory.writeInt64(outResult, 8, (workItem + 8));
                            } else {
                                queryResultNext = Engine.executeHelperVariant41(outResult, computedMetric);
                                result = queryResultNext;
                            }
                        }
                        workItem = Memory.readInt32(target, 12);
                        workItemExtra = (workItemExtra) + 1;
                    } while (workItemExtra < (workItem + (Memory.readInt32(target, 4))));
                    workItemNext = Memory.readInt32(target, 8);
                    workItemAlt = Memory.readInt32(target);
                }
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < ((workItemNext) + (workItemAlt)));
        }
        return result;
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

    static getStaticClassVariant4() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombieActionDefinition.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossSpawnDefLogicTertiary(zombie) {
        let board = Board.getCurrent(zombie);
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let workItem = (Memory.readInt32(board, 216)) - (Memory.readInt32(queryResult, 132));
        return workItem;
    }

    static processZombossMechLogicVariant41(zombie, outResult) {
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant3(zombie);
        Memory.writeInt32(outResult, (Memory.readInt32(queryResult, 140)));
        Memory.writeInt32(outResult, 4, (Memory.readInt32(queryResultNext, 136)));
        return queryResultNext;
    }

    static processZombossDinoLaserLogicEighth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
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
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processZombossDinoLaserLogicNinth(zombie, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombieZombossMech_Dino.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
