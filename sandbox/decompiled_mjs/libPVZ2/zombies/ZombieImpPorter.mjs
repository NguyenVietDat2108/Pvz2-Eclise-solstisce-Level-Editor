/**
 * ZombieImpPorter extends Zombie
 * Hierarchy: ZombieImpPorter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieImpPorter extends Zombie {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieImpPorter._cachedRtClass) {
            ZombieImpPorter._cachedRtClass = RtClass.create("ZombieImpPorter", Zombie.getStaticClass());
            ZombieImpPorter.registerReflection();
        }
        return ZombieImpPorter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateStateWalk() {
        let queryResult = this.processImpPorterLogicTertiary();
        if ((queryResult & 1) != 0) {
            return this.enterState("ZS_IP_SpawnTent");
        }
        return super.updateStateWalk();
    }

    onPopAnimEvent(context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = Memory.readInt64(context, 8);
        workItemNext = (Memory.readUint8(context)) & 1;
        workItemAlt = (Memory.readUint8(context)) >> 1;
        if (workItemAux == 10) {
            queryResult = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "tent_intro", 10);
            result = queryResult;
            if (result == 0) {
                BoardEntity.getGridCoords(this, gridCoords);
                localData = localData & (~(localData >> 31));
                queryResultNext = this.processImpPorterLogicSecondary(gridCoords);
                result = queryResultNext;
                workItem = Memory.readInt64(context, 8);
                workItemNext = (Memory.readUint8(context)) & 1;
                workItemAlt = (Memory.readUint8(context)) >> 1;
            }
        }
        if ((((workItemNext) == 0) ? workItemAlt : workItem) == 9) {
            queryResultAlt = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "pack_drop", 9);
            result = queryResultAlt;
            if (result == 0) {
                queryResultAux = this.processPackPoof();
                result = queryResultAux;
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
        return "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_IMP_ASH";
    }

    isImpClass() {
        return 1;
    }

    enterStateSpawnTent() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Zombie.refreshRowAttachment(this, 1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSpawnTentAnimCompleted");
        ZombieImpPorter.processImpPorterLogicFourth(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateSpawnTent() {
        return;
    }

    exitStateSpawnTent() {
        return;
    }

    static processBombegranateSeedsLogic(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = ZombieImpPorter.getStaticClassVariant2();
                    isMatch = workItemNext.isInstanceOf(queryResult);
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

    static getStaticClass() {
        if (!GridItemGoldTile._cachedRtClass) {
            GridItemGoldTile._cachedRtClass = RtClass.create("GridItemGoldTile", Zombie.getStaticClass());
            GridItemGoldTile.registerReflection();
        }
        return GridItemGoldTile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("plant_held", 344);
        }
    }

    static processImpPorterLogic(zombie, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = options;
        workItemFifth = workItemTenth;
        workItemSixth = zombie;
        workItemSeventh = 0;
        stepGuardSecond: {
            if (workItemAux <= 8) {
                if (workItemAlt <= 4) {
                    computedMetric = (zombie + (workItemAux * 20)) + (workItemAlt << 2);
                    if ((Memory.readInt32(computedMetric, 512)) == 1) {
                        workItem = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
                        localDataAlt = workItem + 16;
                        localDataAux = 2;
                        Memory.writeFloat32(localData, (((workItemAux) << 6) + 232));
                        Memory.writeFloat32(localDataNext, (((workItemAlt) * 76) + 222));
                        queryResultAux = Engine.invokeInitEmptyHelperVariant13(zombie, localData, localDataAlt);
                        result = localDataExtra;
                        workItemSeventh = queryResultAux;
                        stepGuard: {
                            if (localDataAlt != result) {
                                if (result == 0) break stepGuard;
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(result);
                        }
                        if (workItemSeventh == 0) {
                            queryResult = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
                            queryResultExtra = queryResult.canBeTargeted((workItemAux), (workItemAlt));
                            if ((queryResultExtra & 1) != 0) {
                                localDataFifth = 0;
                                queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot150);
                                localDataAlt = workItemAux;
                                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                workItemSixth = engine.messageRouter;
                                workItemSeventh = Memory.readInt64(queryResultNext);
                                workItemEighth = engine.messageRouter;
                                workItemNinth = Memory.readInt64(queryResultNext, 8);
                                if (workItemSeventh != workItemNinth) {
                                    do {
                                        workItemSeventh.registerOrSerializeFields(localDataAlt, (workItemFifth), localDataFifth);
                                        workItemSeventh = workItemSeventh + 48;
                                    } while (workItemNinth != workItemSeventh);
                                    workItemNext = Memory.readInt32(workItemSixth, 80);
                                }
                                Memory.writeInt32(workItemSixth, 80, ((workItemNext) - 1));
                                if (((workItemNext) - 1) == 0) {
                                    MessageRouter.flushDeferred(workItemSixth);
                                }
                                if (localDataFifth == 0) break stepGuardSecond;
                            }
                        }
                    }
                    workItemSeventh = 0;
                }
            }
            return workItemSeventh;
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataAlt, 5, (workItemAux), (workItemAlt));
        workItemNext = localDataAlt;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (localDataAux == workItemNext)) {
                enterBranchFifth = false;
                localDataFifth = 0;
                queryResultAlt = (Memory.readInt64(workItemEighth)).destroyAndFree(EngineGlobals.staticSlot170);
                localData = workItemAux;
                localDataNext = workItemAlt;
                Memory.writeInt32((Memory.readInt64(workItemEighth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1));
                workItemNext = (Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1;
                workItemAlt = Memory.readInt64(queryResultAlt);
                workItemAux = Memory.readInt64(queryResultAlt, 8);
                workItemExtra = Memory.readInt64(workItemEighth);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(localData, localDataFifth);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(workItemExtra, 80);
                }
                Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(workItemExtra);
                }
                result = localDataAlt;
                workItemSeventh = localDataFifth == 0;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                    return workItemSeventh;
                }
                return workItemSeventh;
            }
            workItemSixth = 0;
            shouldJumpFourth = false;
            do {
                workItemFifth = Memory.readInt64(workItemNext + (workItemSixth << 3));
                if (workItemFifth != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItemFifth.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (((workItemExtra) & 1) == 0) {
                            result = localDataAlt;
                            workItemSeventh = 0;
                            if (result == 0) return (workItemSeventh);
                            localDataAux = result;
                            Memory.release(result);
                            return workItemSeventh;
                        }
                    }
                    workItemNext = localDataAlt;
                }
                queryResultFifth = (Memory.readInt64(workItemNext + (workItemSixth << 3))).blocksTilePlacement();
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((queryResultFifth & 1) == 0) {
                    workItemNext = localDataAlt;
                    workItemSixth = workItemSixth + 1;
                    if (((localDataAux - workItemNext) >> 3) > workItemSixth) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        result = localDataAlt;
        workItemSeventh = 0;
        if (result == 0) return (workItemSeventh);
        localDataAux = result;
        Memory.release(result);
        return workItemSeventh;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImpPorterProps", 568);
        }
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImpPorter", 1096);
        }
        StateMachineTableBuilder.registerClassStates(ZombieImpPorter.getStaticClass(), [
            { stateId: 16, name: "ZS_IP_SpawnTent", onEnter: "enterStateSpawnTent", onUpdate: "updateStateSpawnTent", onExit: "exitStateSpawnTent" },
        ]);
    }

    processImpPorterLogicSecondary(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResult = ZombieImpPorter.processImpPorterLogic(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), Memory.readInt32(target), Memory.readInt32(target, 4), 1, 0);
        workItemNext = target;
        workItemAux = engine.app;
        if (!((queryResult & 1) != 0) || !((this.teamFlags & BitUtils.bitMask(1)) != 0)) {
            return 0;
        }
        result = Memory.readInt64(ZombieImpPorter.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemExtra, 3360);
        }
        let queryResultNext = BoardEvents.getSubsystem(result, target);
        result = queryResultNext;
        if (result != 0) {
            ZombieImpPorter.processSpeakerLogicSecondary(result, 1, 0);
        }
        let queryResultAlt = ZombieImpPorter.processBombegranateSeedsLogic(Memory.readInt32(target), Memory.readInt32(target, 4));
        workItemAlt = queryResultAlt;
        if (workItemAlt != 0) {
            localData = 0;
            Memory.fill((localDataSeventh + 16), 0, 108, localDataSeventh);
            workItemAlt.takeSplashDamage(localDataSeventh);
            if (this != 0) {
                workItem = localDataSixth;
                if (workItem != this) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (this != workItem);
                    result = localDataFifth;
                } else {
                    result = this;
                }
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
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
        }
        localDataSeventh = 0;
        localData = 0;
        localDataNext = 0;
        localDataSeventh = 8;
        let queryResultAux = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), localDataSeventh, Memory.readInt32(target), Memory.readInt32(target, 4));
        workItemNext = queryResultAux;
        if ((localDataSeventh & 1) == 0) return workItemNext;
        Memory.release(localDataNext);
        return workItemNext;
    }

    processImpPorterLogicTertiary() {
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = this.getProps(this.positionY, this.positionZ);
        Engine.executeHelperVariant74((this.positionX + props.TentTargetingOffsetX), (this.positionY - this.positionZ), localData);
        localDataAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataAlt, 4, localData, localDataNext);
        workItem = this;
        stepGuard: {
            if (workItemNext != workItemAux) {
                do {
                    workItemAlt = Memory.readInt64(workItemNext);
                    if (workItemAlt != 0) {
                        rtClass = ZombieImpPorter.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) break stepGuard;
                    }
                    workItemNext = workItemNext + 8;
                } while (workItemAux != workItemNext);
                workItem = 0;
                if (workItemNext != 0) {
                Memory.release(workItemNext);
                return workItem;
                }
                return workItem;
            }
            workItem = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
            return workItem;
        }
        let queryResult = ZombieImpPorter.processImpPorterLogic(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, localDataNext, 1, 0);
        if ((queryResult & 1) != 0) {
            workItem = (this.teamFlags >> 1) & 1;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
                return workItem;
            }
            return workItem;
        }
        workItem = 0;
        if (workItemNext != 0) {
            Memory.release(workItemNext);
            return workItem;
        }
        return workItem;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieImpPorterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processPackPoof() {
        let computedMetricNext = 0, queryResultNext = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, targetX = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Engine.executeHelperVariant74(this, (this.positionX + 40.0), (this.positionY - this.positionZ), this.positionZ, 40.0, localData);
        workItem = localData;
        workItemAlt = this;
        targetX = this.positionX + 40.0;
        stepGuard: {
            if (workItem <= 8) {
                if (localDataNext <= 4) {
                    workItemNext = ((workItem) << 6) + 232;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        targetX = workItemNext - targetX;
        if (targetX < 0.0) {
            localData = (workItem) + 1;
            workItem = (workItem) + 1;
            targetX = targetX + 64.0;
        }
        let queryResult = ZombieImpPorter.processImpPorterLogic(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), workItem, localDataNext, 1, 0);
        workItemNext = this.teamFlags & 2;
        workItemAux = engine.app;
        if (!((queryResult & 1) != 0) || !((workItemNext) != 0)) {
            computedMetricNext = Memory.readFloat32(ZombieImpPorter.staticDescriptorPrimary + (((workItemNext) == 0) << 2));
            Memory.writeFloat32(localDataAlt, computedMetricNext);
            Memory.writeFloat32(localDataAux, -25.0);
            Memory.writeFloat32(localDataExtra, 0.0);
            queryResultNext = Engine.invokeExecuteHelperVariant34Helper(this, "pack_poof", "POPANIM_EFFECTS_LOSTCITY_PACK_BACKPACK", "animation3", localDataAlt, 401000, 1);
            return queryResultNext;
        }
        result = Memory.readInt64(ZombieImpPorter.staticDescriptorSecondary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemExtra, 3360);
        }
        let queryResultAlt = BoardEvents.getSubsystem(result, localData);
        result = queryResultAlt;
        if (result != 0) {
            ZombieImpPorter.processZombossDinoLaserLogicNinth(result, this);
        }
        let queryResultAux = ZombieImpPorter.processBombegranateSeedsLogic(localData, localDataNext);
        timeMgr = queryResultAux;
        if (timeMgr != 0) {
            localDataExtra = 0;
            Memory.fill((localDataAlt + 16), 0, 108, localDataAlt);
            timeMgr.takeSplashDamage(localDataAlt);
            if (this != 0) {
                workItemNext = localDataTenth;
                if (workItemNext != this) {
                    timeMgr = workItemNext;
                    do {
                        timeMgr = timeMgr - 24;
                        if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemNext - 8));
                        }
                        workItemNext = timeMgr;
                    } while (this != workItemNext);
                    result = localDataNinth;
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
                Memory.release(result);
            }
        }
        localDataAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 16;
        let queryResultExtra = Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), localDataAlt, localData, localDataNext);
        result = queryResultExtra;
        workItemAlt = queryResultExtra;
        if ((localDataAlt & 1) != 0) {
            queryResultFifth = Memory.release(localDataFifth);
            result = queryResultFifth;
        }
        Memory.writeInt32(workItemAlt, 384, 0);
        Memory.writeInt32(workItemAlt, 380, 0);
        Memory.writeFloat32(workItemAlt, 376, (-targetX));
        timeMgr = TimeManager.getInstance();
        computedMetric = ((60.0 - workItemAlt.positionZ) < (60.0 - (workItemAlt.positionZ + 0.0))) ? (60.0 - workItemAlt.positionZ) : (60.0 - (workItemAlt.positionZ + 0.0));
        let targetXNext = (workItemAlt.positionX - (workItemAlt.positionX - targetX)) + (workItemAlt.positionX - (workItemAlt.positionX - targetX));
        Memory.writeFloat32(workItemAlt, 388, targetXNext);
        let computedMetricAlt = (workItemAlt.positionZ - (workItemAlt.positionZ + 0.0)) + (workItemAlt.positionZ - (workItemAlt.positionZ + 0.0));
        let targetY = (workItemAlt.positionY - (workItemAlt.positionY + 0.0)) + (workItemAlt.positionY - (workItemAlt.positionY + 0.0));
        Memory.writeInt64(workItemAlt, 400, 0);
        Memory.writeInt32(workItemAlt, 372, (BitUtils.bitCast(timeMgr.curTime)));
        Memory.writeFloat32(workItemAlt, 392, targetY);
        Memory.writeFloat32(workItemAlt, 396, (computedMetricAlt - (((computedMetric / -0.21875) * 0.5) * 0.5)));
        Memory.writeFloat32(workItemAlt, 408, (computedMetric / -0.21875));
        return result;
    }

    static processImpPorterLogicFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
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

    static getStaticClassVariant2() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", GridItemAnimation.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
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

    static processSpeakerLogicSecondary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = context;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.getElevationHeight();
                result = queryResultNext;
                if (result >= (entityWeakRef)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Engine.invokeGetGridCoordsHelper(resolvedEntity, target, 0);
                    result = queryResultAlt;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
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
                ZombieImpPorter.processZombossDinoLaserLogicEighth(resolvedEntity);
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
