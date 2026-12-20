/**
 * GridItemGravestonePlantOnDestruction extends GridItemGravestone
 * Hierarchy: GridItemGravestonePlantOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestonePlantOnDestruction extends GridItemGravestone {
    constructor() {
        super();
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemGravestonePlantOnDestruction._cachedRtClass) {
            GridItemGravestonePlantOnDestruction._cachedRtClass = RtClass.create("GridItemGravestonePlantOnDestruction", GridItemGravestone.getStaticClass());
            GridItemGravestonePlantOnDestruction.registerReflection();
        }
        return GridItemGravestonePlantOnDestruction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    onDestroyed() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let board = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0;
        let entityWeakRef = 0, localData = 0;
        let queryResult = this.getAsGridItemGravestonePlantOnDestructionPropertySheet();
        typeDirectory = Memory.readInt64(GridItemGravestonePlantOnDestruction.staticDescriptorPrimary);
        workItemFifth = queryResult;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant9((typeDirectory + 8), (workItemFifth + 344));
        let workItemSeventh = (typeDirectory + 16) == queryResultNext;
        typeDirectory = entityWeakRef;
        workItemFifth = workItemFifth + 344;
        resolvedEntity = queryResultNext;
        if (!workItemSeventh) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        let resolvedEntityNext = WeakRef.resolve(typeDirectory);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(typeDirectory);
            workItemSixth = computedMetric;
            if (resolvedEntity != 0) {
                localData = 0;
                workItemSixth = workItemSixth + 8;
                resolvedEntity = WeakRef.resolve(typeDirectory);
                resolvedEntity.initialize(computedMetric);
                do {
                    shouldJumpThird = false;
                    if (resolvedEntity != workItemSixth) {
                        board = Board.getCurrent();
                        GridItemGravestonePlantOnDestruction.processGravestonePlantOnDestructionLogicSecondary(board, (resolvedEntity + 32));
                        workItemAux = Memory.readInt64(resolvedEntity, 8);
                        shouldJumpFirst = false;
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                resolvedEntity = workItem;
                            } while (resolvedEntity != 0);
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAux = resolvedEntity + 16;
                            workItemExtra = Memory.readInt64(resolvedEntity, 16);
                            shouldJumpSecond = false;
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) == resolvedEntity) {
                                resolvedEntity = workItemExtra;
                                shouldJumpSecond = true;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    resolvedEntity = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                shouldJumpThird = true;
                            }
                        }
                    }
                } while (shouldJumpThird);
                result = Memory.readInt64(GridItemGravestonePlantOnDestruction.staticDescriptorSecondary);
                if (result == 0) {
                    allocatedBuffer = Memory.allocate(8);
                    BoardEvents.subscribe(allocatedBuffer);
                    result = Memory.readInt64(workItemSixth, 3360);
                }
                GridItemGravestonePlantOnDestruction.processGravestonePlantOnDestructionLogic(result, this.gridLocationX, this.gridLocationY, workItemFifth, EngineGlobals.staticSlot82);
                Engine.executeHelperVariant14(computedMetric, localData);
            }
        }
        let queryResultAlt = WeakRef.clear(typeDirectory);
        return queryResultAlt;
    }

    static processGravestonePlantOnDestructionLogic(gridItem, target, context, options) {
        let workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemExtra;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = options;
        typeDirectory = Memory.readInt64(GridItemGravestonePlantOnDestruction.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant9((typeDirectory + 8), options);
        workItemAux = queryResult;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = Engine.invokeGetStaticClassHelper(gridItem, (workItemAlt), (workItemNext), entityWeakRefNext, workItemExtra);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static playWaterSound(target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        resolvedEntity = options;
        workItemAlt = 20;
        if ((Memory.readInt32(computedMetric, 560)) == 3) {
            BoardEntity.playSound(options, "Play_Plant_Water", 0.0);
        }
        computedMetricNext = "Play_Plant";
        BoardEntity.playSound(options, computedMetricNext, 0.0);
        resolvedEntityNext = WeakRef.resolve(options + 272);
        let workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
        workItem = resolvedEntityNext + 8;
        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
        stepGuard: {
            if (workItemAux == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "ghostpepper", 11);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if (queryResult != 0) break stepGuard;
                return result;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(boardNext, rtClass);
        targetX = options.positionX;
        Memory.writeFloat32(localData, (options.positionY + -15.0));
        let targetY = options.getTargetPriorityScore((options.positionY + -15.0), -15.0);
        EffectPopAnim.setPosition3D(queryResultAlt, targetX, (targetY + 1));
        Engine.invokeIsValidHelperVariant2(targetX, "POPANIM_EFFECTS_PLANT_PLANTED");
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntityNext, 1);
        computedMetricNext = "animation";
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 0);
        return queryResultAux;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("A", 368);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 368);
        }
    }

    getAsGridItemGravestonePlantOnDestructionPropertySheet() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemGravestonePlantOnDestructionPropertySheet>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processGravestonePlantOnDestructionLogicSecondary(gridItem, target) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant66(Memory.readInt64(engine.app));
        result = queryResult;
        computedMetric = gridItem.hasCustomAnimRig;
        workItemNext = target;
        stepGuard: {
            if (computedMetric != gridItem.animRigRef) {
                Memory.writeInt64(computedMetric, 8, 0);
                Memory.writeInt64(computedMetric, 16, 0);
                Memory.writeInt64(computedMetric, 0);
                if (((Memory.readUint8(target)) & 1) != 0) break stepGuard;
                Memory.writeInt64(computedMetric, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(computedMetric, Memory.readBlock128(target));
                Memory.writeInt64(gridItem, 304, (gridItem.hasCustomAnimRig + 24));
                return result;
            }
            return Engine.executeHelperVariant2((gridItem + 296), target);
        }
        workItem = Memory.readInt64(target, 8);
        if (workItem < -16) {
            workItemNext = Memory.readInt64(target, 16);
            if (workItem < 23) {
                Memory.writeUint8(computedMetric, (workItem << 1));
                computedMetric = computedMetric + 1;
                if (workItem != 0) {
                    queryResultNext = Memory.copy(computedMetric, workItemNext, workItem);
                    result = queryResultNext;
                    Memory.writeUint8(computedMetric + workItem, 0);
                    Memory.writeInt64(gridItem, 304, (gridItem.hasCustomAnimRig + 24));
                    return result;
                }
                Memory.writeUint8(computedMetric + workItem, 0);
                Memory.writeInt64(gridItem, 304, (gridItem.hasCustomAnimRig + 24));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
            Memory.writeInt64(computedMetric, 8, workItem);
            Memory.writeInt64(computedMetric, 16, allocatedBuffer);
            Memory.writeInt64(computedMetric, (((workItem + 16) & 18446744073709551600) | 1));
            computedMetric = allocatedBuffer;
            queryResultNext = Memory.copy(computedMetric, workItemNext, workItem);
            result = queryResultNext;
            Memory.writeUint8(computedMetric + workItem, 0);
            Memory.writeInt64(gridItem, 304, (gridItem.hasCustomAnimRig + 24));
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static getStaticClass() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

    static spawnPlantfoodFxEffect(gridItem, target, context, options) {
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, workItemSlot13 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItemAlt = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNinth = 0, workItemAux = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, audioMgr = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, audioMgrNext = 0, audioMgrAlt = 0, resolvedEntityAlt = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        Engine.invokeInitFromObjectHelper(gridItem);
        WeakRef.copyAssign((gridItem + 272), options);
        Memory.writeInt32(gridItem, 184, context);
        Memory.writeInt32(gridItem, 188, target);
        Memory.writeUint8(gridItem, 298, (workItemSlot13 & 1));
        let workItemSlot14 = ((context | target) >= 0) & (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0);
        Memory.writeUint8(gridItem, 192, workItemSlot14);
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemSlot11 = workItemSlot13;
        timeMgr = workItemSlot15;
        resolvedEntity = gridItem + 272;
        resolvedEntityNext = options;
        audioMgrNext = workItemSlot16;
        audioMgrAlt = workItemSlot17;
        resolvedEntityAlt = context;
        workItemSlot12 = target;
        if (workItemSlot14 == 1) {
            Memory.writeInt32(gridItem, 184, (resolvedEntityAlt));
            Memory.writeInt32(gridItem, 188, (workItemSlot12));
            if (audioMgr != 0) {
                Memory.writeFloat32(entityWeakRefAlt, (((workItemSlot12) << 6) + 232));
                Memory.writeFloat32(localData, ((((resolvedEntityAlt) * 76) + 222) + -10.0));
                computedMetricTenth = gridItem.positionZ;
                gridItem.setPosition(entityWeakRefAlt, ((((resolvedEntityAlt) * 76) + 222) + -10.0), (((workItemSlot12) << 6) + 232), (((resolvedEntityAlt) * 76) + 222));
            }
        }
        PropsResolver.getPlantFramework(gridItem);
        Memory.writeInt32(gridItem, 300, (audioMgrNext));
        Memory.writeInt32(gridItem, 304, (audioMgrAlt));
        audioMgrAlt = Memory.readInt64(GridItemGravestonePlantOnDestruction.staticDescriptorPrimary);
        if (audioMgrAlt == 0) {
            Memory.allocate(144);
            Engine.invokeInvokeExecuteHelperVariant7HelperHelperVariant4();
            audioMgrAlt = Memory.readInt64(workItemSlot12, 1912);
        }
        resolvedEntityAlt = WeakRef.resolve(options);
        let queryResultSlot12 = Engine.invokeIsValidHelperVariant7(audioMgrAlt, (resolvedEntityAlt + 8));
        let workItemSlot18 = ((queryResultSlot12 - 1) > (audioMgrNext)) ? (audioMgrNext) : (queryResultSlot12 - 1);
        Memory.writeInt32(gridItem, 300, (((audioMgrNext) > 0) ? workItemSlot18 : 0));
        audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        resolvedEntityAlt = gridItem.hasCustomAnimRig;
        if (audioMgrNext == 0) {
            Memory.allocate(144);
            Engine.invokeInvokeExecuteHelperVariant7HelperHelperVariant4();
            audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        }
        audioMgrAlt = WeakRef.resolve(options);
        let queryResultSlot13 = Engine.invokeIsValidHelperVariant6(audioMgrNext, (resolvedEntityNext + 8));
        let workItemSlot19 = ((resolvedEntityAlt) > 0) ? (((resolvedEntityAlt) < queryResultSlot13) ? (resolvedEntityAlt) : queryResultSlot13) : 0;
        Memory.writeInt32(gridItem, 304, workItemSlot19);
        PropsResolver.getPlantLevelPropertySheetsSubsystem(gridItem);
        Engine.invokeInitEmptyHelperVariant18(gridItem);
        Engine.invokeGetStaticClassHelperVariant5(gridItem, 0);
        Engine.invokeIsValidHelperVariant3(gridItem);
        let queryResultSlot14 = engine.messageRouter.destroyAndFree(GridItemGravestonePlantOnDestruction.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntityNext = engine.messageRouter;
        audioMgrNext = Memory.readInt64(queryResultSlot14);
        audioMgrAlt = Memory.readInt64(queryResultSlot14, 8);
        if (audioMgrNext != audioMgrAlt) {
            do {
                audioMgrNext.registerOrSerializeFields(gridItem);
                audioMgrNext = audioMgrNext + 48;
            } while (audioMgrAlt != audioMgrNext);
            audioMgr = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        (Memory.readInt64(gridItem, 128)).initialize();
        let computedMetricSlot11 = (Memory.readInt64(gridItem, 128)).update(Memory.readInt32(gridItem, 300), gridItem.hasCustomAnimRig, Memory.readInt32(gridItem, 308));
        let workItemSlot20 = (Memory.readFloat32(gridItem, 168) > computedMetricSlot11) ? (Memory.readFloat32(gridItem, 168)) : computedMetricSlot11;
        Memory.writeFloat32(gridItem, 164, workItemSlot20);
        Engine.invokeGetGlobalHelperVariant2(gridItem, 1, workItemSlot20, computedMetricSlot11);
        Engine.invokeIsValidHelperVariant2(entityWeakRefAlt, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        let rtClass = EffectAnimRig_PlantFoodShine.getStaticClass();
        let queryResultSlot15 = Engine.invokeCreateBoardEffectHelper(resolvedEntityNext, rtClass);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = queryResultSlot15;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.assign((gridItem + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant87(audioMgr, gridItem);
        Plant.getAnimRig(gridItem);
        Engine.executeHelperVariant13();
        let queryResultSlot16 = Engine.invokeInitEmptyHelperVariant2(gridItem);
        resolvedEntityNext = queryResultSlot16;
        audioMgrNext = resolvedEntityAlt.speedModifier;
        if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
        Engine.executeHelperVariant155("Plant_Level_0%i", ((resolvedEntityNext) + 1), entityWeakRefAlt);
        Plant.getAnimRig(gridItem);
        let queryResultSlot17 = Engine.executeHelperVariant12();
        Engine.executeHelperVariant88(audioMgrNext, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), queryResultSlot17);
        resolvedEntityNext = (resolvedEntityNext) + 1;
        audioMgrAlt = resolvedEntityAlt.speedModifier;
        if (audioMgrAlt == 0) audioMgrAlt = AudioSystem.getManager();
        Engine.executeHelperVariant155("Plant_Level_0%i", (resolvedEntityNext), entityWeakRefAlt);
        Engine.executeHelperVariant88(audioMgrAlt, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), gridItem);
        let board = Board.getCurrent();
        let rtClassNext = LastStandMinigameModule.getStaticClass();
        let queryResultSlot18 = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), rtClassNext);
        if (queryResultSlot18 != 0) {
            queryResult = Engine.executeHelperVariant69();
            if ((queryResult & 1) == 0) {
                if (((workItemSlot11) & 1) != 0) {
                    (Memory.readInt64(gridItem, 128)).canStealResource(1);
                }
                queryResultNext = (Memory.readInt64(gridItem, 128)).initializeRtClass();
                return queryResultNext;
            }
        }
        resolvedEntityNext = Memory.readInt64(GridItemGravestonePlantOnDestruction.staticDescriptorTertiary);
        if (resolvedEntityNext == 0) {
            Memory.allocate(72);
            Engine.invokeInvokeExecuteHelperVariant7HelperHelperVariant2();
            resolvedEntityNext = Memory.readInt64(audioMgrNext, 80);
        }
        let queryResultSlot19 = Engine.executeHelperVariant118();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
        let queryResultSlot20 = Engine.invokeGetInstanceHelperVariant20(queryResultSlot19, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        audioMgrNext = queryResultSlot20;
        shouldJumpStep22 = false;
        stepGuardSecond: {
            shouldJumpStep14 = false;
            if ((timeMgr) != 0) {
                audioMgrAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = Engine.invokeGetInstanceHelperVariant18(audioMgrAlt);
                if ((queryResultAlt & 1) != 0) {
                    shouldJumpStep14 = true;
                }
            }
            enterBranchStep16 = Boolean(shouldJumpStep14);
            if (!enterBranchStep16) {
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep21 = false;
            while (true) {
                shouldJumpStep20 = false;
                if (enterBranchStep17 || (enterBranchStep16 || ((resolvedEntityNext.velocityZ) != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep19 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep16) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity);
                            queryResultAux = Engine.invokeGetInstanceHelperVariant18(resolvedEntity);
                            shouldJumpSeventh = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (enterBranchStep18 || ((queryResultAux & 1) != 0)) {
                            enterBranchStep17 = false;
                            Engine.executeHelperVariant115(resolvedEntityNext, (audioMgrNext));
                            queryResultSlot21 = Engine.executeHelperVariant115(resolvedEntityNext, (audioMgrNext));
                            resolvedEntity = queryResultSlot21;
                            if ((timeMgr) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                workItem = timeMgr;
                                timeMgr = (timeMgr) == 5;
                                audioMgrAlt = ((workItem) == 4) | ((workItemSlot21 & 4) != 0);
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionStep12 = Boolean(shouldJumpStep11);
                if (!skipSectionStep12) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        Board.getCurrent();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        queryResultExtra = Engine.invokeGetStaticClassHelperVariant4();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        audioMgrAlt = queryResultExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpSecond = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            if (audioMgrAlt != 0) {
                                computedMetricTenth = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 0;
                                result = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if (result == 0) break stepGuard;
                                resolvedEntityAlt = result >> 3;
                                if ((resolvedEntityAlt >> 61) != 0) break stepGuardSecond;
                                allocatedBuffer = Memory.allocate(result);
                                localDataNext = allocatedBuffer + (resolvedEntityAlt << 3);
                                workItemSeventh = audioMgrAlt.prevPositionX;
                                resolvedEntity = allocatedBuffer;
                                audioMgrAlt = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if ((audioMgrAlt.velocityX - workItemSeventh) <= 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                Memory.copy(resolvedEntity, workItemSeventh, audioMgrAlt);
                                computedMetricTenth = resolvedEntity + audioMgrAlt;
                                if (audioMgrAlt == 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                audioMgr = audioMgrAlt >> 3;
                                workItemEighth = ((audioMgrAlt - 8) >> 3) + 1;
                                if (workItemEighth > 8) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemEighth = resolvedEntity;
                                    audioMgrAlt = 0;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    entityWeakRefAlt = 0;
                                    computedMetricTenth = 0;
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                }
                shouldJumpStep15 = false;
                repeatStep13: while (true) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultFifth = RandomGenerator.getGlobal();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricNext = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemNext = (computedMetricNext & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricNext & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.copyAssign(entityWeakRef, (gridItem + 312));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    timeMgr = queryResultSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    resolvedEntity = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    stepGuardThird: {
                                        if ((isMatch & 1) == 0) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSlot22 = ObjectIdManager.getTable(timeMgr, queryResultSeventh);
                                            result = queryResultSlot22;
                                            if (result != 0) {
                                                queryResultSlot23 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                timeMgr = queryResultSlot23;
                                                break stepGuardThird;
                                            }
                                        }
                                        timeMgr = 0;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemAlt = (2636928640 & ((((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity) << 7)) ^ (((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRefAlt, (computedMetricExtra * 2.3283064e-10), 0.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((computedMetricExtra * 2.3283064e-10) + 0.0) <= Memory.readFloat32(timeMgr, 444)) {
                                        timeMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                        if (timeMgr != 0) {
                                            queryResultEighth = Engine.invokeGetCurrentHelperVariant2(timeMgr);
                                            if ((queryResultEighth & 1) == 0) {
                                                queryResultNinth = Engine.invokeGetCurrentHelperVariant3(timeMgr);
                                                if ((queryResultNinth & 1) == 0) {
                                                    if ((Memory.readInt32(timeMgr, 224)) == 5) {
                                                        (Memory.readInt64(gridItem, 128)).getPlacementPriority();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((workItemSlot11) & 1) != 0) {
                                        (Memory.readInt64(gridItem, 128)).canStealResource(1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultNext = (Memory.readInt64(gridItem, 128)).initializeRtClass();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot24 = Zombie.processZenGardenSecondary(resolvedEntityNext, (audioMgrNext), 4);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemAux = (((workItemSlot21 & 4) != 0) | queryResultSlot24) | ((resolvedEntityNext.velocityZ) != 0);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = Zombie.processZenGardenSecondary(resolvedEntityNext, (audioMgrNext), 5);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                timeMgr = queryResultSlot25;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                audioMgrAlt = workItemAux;
                            }
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntity = (resolvedEntity) == 5;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (resolvedEntityNext != 0) {
                                queryResultTenth = Engine.invokeGetCurrentHelperVariant2(resolvedEntityNext);
                                if ((queryResultTenth & 1) == 0) {
                                    queryResultSlot11 = Engine.invokeGetCurrentHelperVariant3(resolvedEntityNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = (resolvedEntity) | (timeMgr);
                                        if (((audioMgrAlt) & 1) != 0) {
                                            (Memory.readInt64(gridItem, 128)).getPlacementPriority();
                                        }
                                        if (((timeMgr) & 1) != 0) {
                                            resolvedEntity = Memory.readInt64(gridItem, 432);
                                            if ((Memory.readUint8(Memory.readInt64(gridItem, 408))) != 0) {
                                                if (Memory.readFloat32(resolvedEntity, 4) >= Number.MAX_VALUE) {
                                                    if (((workItemSlot11) & 1) != 0) {
                                                        (Memory.readInt64(gridItem, 128)).canStealResource(1);
                                                    }
                                                    queryResultNext = (Memory.readInt64(gridItem, 128)).initializeRtClass();
                                                    return queryResultNext;
                                                }
                                            }
                                            timeMgr = TimeManager.getInstance();
                                            Memory.writeInt32(resolvedEntity, (BitUtils.bitCast(timeMgr.curTime)));
                                            Memory.writeInt32(resolvedEntity, 4, Number.MAX_VALUE);
                                            Memory.writeUint8(Memory.readInt64(gridItem, 480), 1);
                                            Memory.writeUint8(Memory.readInt64(gridItem, 408), 1);
                                            Engine.invokeExecuteHelperVariant118Helper(gridItem);
                                            gridItem.isCrushableObstacle(0);
                                            if (((workItemSlot11) & 1) != 0) {
                                                (Memory.readInt64(gridItem, 128)).canStealResource(1);
                                                queryResultNext = (Memory.readInt64(gridItem, 128)).initializeRtClass();
                                                return queryResultNext;
                                            }
                                            queryResultNext = (Memory.readInt64(gridItem, 128)).initializeRtClass();
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((workItemSlot11) & 1) != 0) {
                                (Memory.readInt64(gridItem, 128)).canStealResource(1);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultNext = (Memory.readInt64(gridItem, 128)).initializeRtClass();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemExtra = workItemEighth;
                    }
                    if (!skipSectionThird) {
                        workItemEighth = resolvedEntity + ((workItemEighth - (((workItemEighth & 7) == 0) ? 8 : (workItemEighth & 7))) << 3);
                    }
                    if (!skipSectionThird) {
                        workItemNinth = resolvedEntity + 32;
                    }
                    if (!skipSectionThird) {
                        workItemTenth = workItemExtra - (((workItemExtra & 7) == 0) ? 8 : (workItemExtra & 7));
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_splat_gpr(audioMgrNext);
                    }
                    if (!skipSectionThird) {
                        computedMetricFifth = 0.0;
                    }
                    if (!skipSectionThird) {
                        computedMetricSixth = 0.0;
                    }
                    if (!skipSectionThird) {
                        do {
                            elapsedDurationNext = simd_cmeq_4s(simd_ld2_vec(workItemNinth, 0), computedMetricSeventh);
                            computedMetricNinth = simd_cmeq_4s(simd_ld2_vec((workItemNinth - 32), 0), computedMetricSeventh);
                            elapsedDurationNext = simd_xtn_4h(elapsedDurationNext);
                            computedMetricNinth = simd_xtn_4h(computedMetricNinth);
                            computedMetricEighth = simd_orr_8b(computedMetricEighth, elapsedDurationNext);
                            elapsedDuration = simd_orr_8b(elapsedDuration, computedMetricNinth);
                            workItemNinth = workItemNinth + 64;
                            workItemTenth = workItemTenth - 8;
                        } while (workItemTenth != 0);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricEighth, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        elapsedDuration = simd_ext_8b(computedMetricSeventh, computedMetricSeventh, 4);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        workItemFifth = computedMetricSeventh;
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, simd_splat(simd_lane_elem(computedMetricSeventh, 6)));
                    }
                    if (!skipSectionThird) {
                        audioMgrAlt = simd_lane_u16(computedMetricSeventh, 0);
                    }
                    skipSectionThird = false;
                    audioMgr = resolvedEntity + (audioMgr << 3);
                    do {
                        workItemSixth = workItemEighth;
                        workItemEighth = workItemEighth + 8;
                        audioMgrAlt = (audioMgrAlt) | ((Memory.readInt32(workItemSixth)) == (audioMgrNext));
                    } while (audioMgr != workItemEighth);
                    Memory.release(resolvedEntity);
                    if (((audioMgrAlt) & 1) != 0) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    continue repeatStep13;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAlt);
    }

    static processGravestonePlantOnDestructionLogicTertiary(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 312);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 440)) == 0;
        return resolvedEntity;
    }

}
