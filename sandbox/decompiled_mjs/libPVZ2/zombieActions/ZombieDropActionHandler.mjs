/**
 * ZombieDropActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieDropActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieDropActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieDropActionHandler._cachedRtClass) {
            ZombieDropActionHandler._cachedRtClass = RtClass.create("ZombieDropActionHandler", ZombieActionHandler.getStaticClass());
            ZombieDropActionHandler.registerReflection();
        }
        return ZombieDropActionHandler._cachedRtClass;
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
        let result = 0, workItem = 0, timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        this.actionElapsedSeconds = BitUtils.bitCast(timeMgr.curTime);
        this.startCycleComplete();
        this.processGridItemSpawn();
        this.processDropEffect();
        let queryResult = this.processDropLogic();
        result = queryResult;
        workItem = Memory.readUint8(queryResult, 88);
        if (((result.renderScale) & 1) == 0) {
            if ((workItem >> 1) == 0) return ZombieActionHandler.markCompleted(this);
            return result;
        }
        if (result.facingDirection != 0) return result;
        return ZombieActionHandler.markCompleted(this);
    }

    static processGravestonePlantfoodOnDestructionLogic(actionHandler, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, healthThreshold = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((actionHandler + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(actionHandler, 140, (BitUtils.bitCast(timeMgr.curTime)));
                Engine.invokeGetInstanceHelperVariant4(actionHandler);
                Engine.invokeGetInstanceHelperVariant5(actionHandler);
                Engine.executeHelperVariant28(actionHandler, 0);
                healthThreshold = actionHandler.getActiveHelmHealthFraction();
                return healthThreshold;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            GridItemGravestonePlantOnDestruction.processGravestonePlantOnDestructionLogicSecondary(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((actionHandler + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(actionHandler, 140, (BitUtils.bitCast(timeMgr.curTime)));
        Engine.invokeGetInstanceHelperVariant4(actionHandler);
        Engine.invokeGetInstanceHelperVariant5(actionHandler);
        Engine.executeHelperVariant28(actionHandler, 0);
        healthThreshold = actionHandler.getActiveHelmHealthFraction();
        return healthThreshold;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDropActionHandler", 40);
        }
    }

    startCycleComplete() {
        let animRig = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResultNext = this.processDropLogic();
        result = queryResultNext;
        workItem = Memory.readUint8(queryResultNext, 88);
        workItemNext = queryResultNext + 88;
        shouldJumpFirst = false;
        if (((result.renderScale) & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (result.facingDirection != 0)) {
            ZombieActionHandler.getOwnerZombie(this);
            animRig = Zombie.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCycleComplete");
            animRig.playClipWithOptions(workItemNext, 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    processGridItemSpawn() {
        let board = 0, queryResultNext = 0, boardNext = 0, ownerZombie = 0, allocatedBuffer = 0, queryResultAlt = 0, resolvedEntityAux = 0, boardAlt = 0, queryResultAux = 0, ownerZombieNext = 0;
        let vl33_7_y = 0, vl33_8_x = 0, boardAux = 0, rtClass = 0, queryResultExtra = 0, boardExtra = 0, ownerZombieAlt = 0, queryResultFifth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, computedMetricFifth = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, targetX = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        ZombieActionHandler.getActionDefinition(this, entityWeakRefAlt);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let resolvedEntityAlt = WeakRef.resolve(resolvedEntity + 112);
        result = resolvedEntityAlt;
        resolvedEntity = resolvedEntity + 112;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            result = queryResult;
            if (resolvedEntityNext != 0) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                localDataSeventh = 0;
                localDataEighth = 0;
                localDataSixth = 0;
                resolvedEntity = resolvedEntityNext.gridCol;
                workItem = resolvedEntityNext.prevPositionX;
                if (resolvedEntity != workItem) {
                    do {
                        board = Board.getCurrent();
                        queryResultNext = Engine.invokeExecuteHelperVariant22Helper(board, resolvedEntity);
                        targetX = queryResultNext;
                        result = queryResultNext;
                        if (result != 0) {
                            computedMetric = localDataSeventh;
                            if (computedMetric != localDataEighth) {
                                Memory.writeInt64(computedMetric, result);
                                localDataSeventh = localDataSeventh + 8;
                            } else {
                                ZombieDropActionHandler.processDropLogicSecondary(localDataSixth, targetX);
                            }
                        }
                        resolvedEntity = resolvedEntity + 24;
                    } while (workItem != resolvedEntity);
                }
                boardNext = Board.getCurrent();
                ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                targetX = ownerZombie.positionX;
                localDataFifth = ownerZombie.positionZ;
                ZombieDropActionHandler.processDropLogicTertiary(boardNext, localDataSixth, targetX, 200.0);
                resolvedEntity = resolvedEntityNext.velocityZ;
                workItemNext = resolvedEntityNext.maxBaseHealth;
                computedMetricNext = 200.0;
                if (resolvedEntity != workItemNext) {
                    localData = Sexy_Delegate1_Zombie.ClassDescriptor;
                    typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                    workItemAux = entityWeakRefAux + 8;
                    workItemExtra = entityWeakRefAux + 40;
                    computedMetricAlt = 64.0;
                    computedMetricAux = 76.0;
                    do {
                        resolvedEntityNext = Memory.readInt64(workItemAlt, 1568);
                        if (resolvedEntityNext == 0) {
                            allocatedBuffer = Memory.allocate(64);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(allocatedBuffer, 32, 0);
                            Memory.writeInt64((allocatedBuffer + 16), 0);
                            Memory.writeInt64(allocatedBuffer, typeDirectory);
                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                            Memory.writeInt64(workItemAlt, 1568, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, 40, 0);
                            Memory.writeInt64(allocatedBuffer, 48, 0);
                            Memory.writeUint8(allocatedBuffer, 56, 0);
                            Memory.writeInt32(allocatedBuffer, 60, -1);
                            resolvedEntityNext = allocatedBuffer;
                        }
                        queryResultAlt = Engine.executeHelperVariant20((resolvedEntityNext + 8), resolvedEntity);
                        workItem = queryResultAlt;
                        if ((resolvedEntityNext + 16) != workItem) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                        resolvedEntityAux = WeakRef.resolve(entityWeakRefNext);
                        if ((resolvedEntityAux & 1) != 0) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                            if (resolvedEntityNext != 0) {
                                boardAlt = Board.getCurrent();
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                queryResultAux = ZombieDropActionHandler.processDropLogicFifth(boardAlt, entityWeakRef, -1, 6, -1);
                                WeakRef.clear(entityWeakRef);
                                ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
                                vl33_7_y = (resolvedEntity.gridCol) * 76;
                                vl33_8_x = ownerZombieNext.positionX + (resolvedEntity.entityFlags * computedMetricAlt);
                                Memory.writeFloat32(targetX, vl33_8_x);
                                Memory.writeFloat32(localDataExtra, (ownerZombieNext.positionY + vl33_7_y));
                                Memory.writeFloat32(localDataFifth, (ownerZombieNext.positionZ + (resolvedEntity.gridRow * computedMetricAux)));
                                queryResultAux.onActionAnimEvent(targetX, (ownerZombieNext.positionZ + (resolvedEntity.gridRow * computedMetricAux)), ownerZombieNext.positionX, ownerZombieNext.positionZ, ((resolvedEntity.gridCol) * 76));
                                resolvedEntityNext = queryResultAux;
                                if ((resolvedEntity.positionX) != 0) {
                                    ZombieDropActionHandler.processDropLogicSixth(resolvedEntityNext, 0, 0, 0.0);
                                }
                                localDataAlt = targetX;
                                ZombieActionHandler.getOwnerZombie(this);
                                BoardEntity.getGridCoords(localDataNext);
                                Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localDataAlt) + (resolvedEntity.positionY * computedMetricAlt)));
                                computedMetricFifth = computedMetricFifth + (resolvedEntity.positionZ);
                                computedMetric = computedMetricFifth + (resolvedEntity.positionZ);
                                stepGuard: {
                                    if (computedMetric >= 1) {
                                        if ((computedMetric) < 4) break stepGuard;
                                        computedMetric = 4;
                                    } else {
                                        computedMetric = 0;
                                    }
                                    computedMetricFifth = computedMetric;
                                }
                                Memory.writeFloat32(localDataAux, (((computedMetric) * 76) + 222));
                                boardAux = Board.getCurrent();
                                rtClass = ZombieTosserSubSystem.getStaticClass();
                                queryResultExtra = Board.spawnGridItemAtCell(boardAux, rtClass);
                                WeakRef.initFromObject(entityWeakRefAux, 0);
                                Memory.writeInt64(workItemAux, 0);
                                Memory.writeInt64(workItemAux, 8, 0);
                                Memory.writeInt64(workItemAux, 16, 0);
                                Memory.writeInt64(workItemExtra, 0);
                                Memory.writeInt64(workItemExtra, 8, 0);
                                Memory.writeInt32(workItemExtra, 24, 0);
                                Memory.writeInt64(workItemExtra, 16, 0);
                                Engine.invokeInitEmptyHelperVariant5(queryResultExtra, resolvedEntityNext, localDataAlt, entityWeakRefAux, 1, 0, resolvedEntity.prevPositionY, resolvedEntity.prevPositionX);
                                WeakRef.clear(entityWeakRefAux);
                            }
                        }
                        WeakRef.clear(entityWeakRefNext);
                        resolvedEntity = resolvedEntity + 56;
                    } while (workItemNext != resolvedEntity);
                }
                boardExtra = Board.getCurrent();
                ownerZombieAlt = ZombieActionHandler.getOwnerZombie(this);
                targetX = ownerZombieAlt.positionX;
                localDataFifth = ownerZombieAlt.positionZ;
                ZombieDropActionHandler.processDropLogicTertiary(boardExtra, localDataSixth, targetX, computedMetricExtra);
                result = localDataSixth;
                if (result != 0) {
                    localDataSeventh = result;
                    queryResultFifth = Memory.release(result);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    processDropEffect() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        let queryResult = this.processDropLogic();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = queryResult + 120;
        workItemNext = ownerZombie;
        workItemAux = queryResult;
        workItemExtra = Memory.readInt32(queryResult, 172);
        computedMetricNext = Memory.readFloat32(queryResult, 168);
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            workItemAlt = workItem + 1;
        } else {
            workItemAlt = Memory.readInt64(workItemAux, 136);
        }
        workItem = workItemAux + 144;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            workItemAux = workItem + 1;
        } else {
            workItemAux = Memory.readInt64(workItemAux, 160);
        }
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        computedMetric = (((ownerZombieNext.teamFlags) & 2) == 0) ? -1.0 : 1.0;
        Memory.writeFloat32(localData, (computedMetricNext * computedMetric));
        let computedMetricAlt = Engine.invokeExecuteHelperVariant34Helper(workItemNext, "drop_effect", workItemAlt, workItemAux, localData, 409000, 1, (computedMetricNext * computedMetric), -1.0);
        return computedMetricAlt;
    }

    processDropLogic() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processDropLogicSecondary(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processDropLogicTertiary(actionHandler, target, context, duration) {
        let computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = actionHandler;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            workItemNext = 0;
            workItemAlt = 3289776128;
            computedMetric = 3.1415927;
            computedMetricNext = 1.5707964;
            do {
                Engine.executeHelperVariant29(Memory.readInt64(workItem + (workItemNext << 3)), 1);
                computedMetricAlt = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) + 1;
                (Memory.readInt64((Memory.readInt64(target)) + (workItemNext << 3))).onActionAnimEvent(context, (((workItemNext + 1) * computedMetric) / computedMetricAlt), computedMetricAlt);
                computedMetricAux = Math.sin((((workItemNext + 1) * computedMetric) / computedMetricAlt) + computedMetricNext);
                computedMetricExtra = Math.cos((((workItemNext + 1) * computedMetric) / computedMetricAlt) + computedMetricNext);
                Memory.writeFloat32(localData, (computedMetricAux * duration));
                localDataAlt = 0;
                Memory.writeFloat32(localDataNext, (-(computedMetricExtra * duration)));
                queryResult = Engine.executeHelperVariant31(Memory.readInt64((Memory.readInt64(target)) + (workItemNext << 3)), localData, localDataAlt, 1);
                result = queryResult;
                workItem = Memory.readInt64(target);
                workItemNext = workItemNext + 1;
            } while (workItemNext < ((Memory.readInt64(target, 8) - workItem) >> 3));
        }
        return result;
    }

    static processDropLogicFourth(actionHandler, target, context) {
        let queryResultNext = 0, computedMetricEighth = 0, computedMetricNinth = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemFifth = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieMechDisco.processMechDiscoLogic(actionHandler, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((queryResult & 1) == 0) {
            resolvedEntity = WeakRef.resolve(target);
            workItem = resolvedEntity + 8;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant156("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        workItemNext = Memory.readInt64(actionHandler, 1040);
        resolvedEntity = WeakRef.resolve(actionHandler + 984);
        if ((Memory.readUint8(resolvedEntity, 436)) != 0) {
            computedMetricAlt = Memory.readFloat32(workItemNext, 168);
            computedMetricAux = Memory.readFloat32(workItemNext, 172);
        } else {
            Engine.executeHelperVariant60();
            ZombieMechDisco.processMechDiscoLogicSixth();
            queryResultNext = ZombieMechDisco.processMechDiscoLogicFifth();
            computedMetricEighth = Memory.readFloat32((Memory.readInt64(workItemNext, 120)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricNinth = Memory.readFloat32((Memory.readInt64(workItemNext, 144)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricAlt = Math.max(computedMetricEighth, 0.0);
            computedMetricAux = Math.max(computedMetricNinth, 0.0);
        }
        resolvedEntity = 0;
        workItemAlt = 436;
        workItemExtra = TimeMgr.ClassDescriptor;
        computedMetricExtra = 0.01;
        computedMetricFifth = 1.0;
        do {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            queryResultAlt = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(actionHandler, (resolvedEntity), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            computedMetricNext = 0.0;
            if ((queryResultAlt & 1) != 0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemExtra);
                    workItemNext = allocatedBuffer;
                }
                computedMetric = workItemNext.entityFlags - Memory.readFloat32((actionHandler + (resolvedEntity << 2)) + 412);
                computedMetricSixth = computedMetricSeventh;
                if (computedMetric > 0.0) {
                    computedMetricSixth = elapsedDuration;
                    if (computedMetric >= computedMetricAlt) {
                        computedMetricSixth = computedMetricSeventh;
                        if (computedMetric < computedMetricAux) {
                            computedMetricNext = (computedMetricAux != 0.0) ? computedMetricAux : computedMetric;
                            computedMetricNext = computedMetric / computedMetricNext;
                        }
                    }
                }
            }
            Memory.writeFloat32(actionHandler + workItemAlt, computedMetricNext);
            workItemFifth = resolvedEntity < 4;
            resolvedEntity = resolvedEntity + 1;
            workItemAlt = workItemAlt + 16;
        } while (workItemFifth);
        let queryResultAux = ZombieMechDisco.processMechDiscoLogicSeventh((actionHandler + 432), 5, context);
        return queryResultAux;
    }

    static processDropLogicFifth(actionHandler, target, context, options) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieDropActionHandler.processDropLogicFourth(actionHandler, entityWeakRef, 0);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultNext = ZombieDropActionHandler.processZombieSpawn(actionHandler, entityWeakRefNext, queryResult, context, options, workItem);
        WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processZombieSpawn(actionHandler, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(actionHandler, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(actionHandler, 992));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombieDropActionHandler.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processDropLogicSixth(actionHandler, target, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.fill((localDataFifth + 16), 0, 108);
        Engine.executeHelperVariant48(localDataFifth, 23, Number.MAX_VALUE, 0.0);
        actionHandler.takeDamage(localDataFifth);
        workItemNext = target;
        computedMetricNext = duration;
        if ((Memory.readUint8((Memory.readInt64(actionHandler, 568)) + 23)) != 0) {
            Zombie.getAnimRig(actionHandler, 1);
            Engine.invokeFlushDeferredHelperVariant2(actionHandler);
            queryResult = engine.messageRouter.destroyAndFree(ZombieDropActionHandler.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = Memory.readInt64(queryResult, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(actionHandler);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            Engine.executeHelperVariant113(actionHandler, 1);
            Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + 928, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
            Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 58, 0);
            Zombie.refreshChillAndFreezeVisuals(actionHandler, 58);
            if (((workItemNext) & 1) != 0) {
                healthThreshold = actionHandler.maxHealth * computedMetric;
                if (actionHandler.currentHealth < healthThreshold) {
                    Memory.writeFloat32(actionHandler, 376, healthThreshold);
                }
                Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
                Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 45, 0);
                Zombie.refreshChillAndFreezeVisuals(actionHandler, 45);
                Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + 736, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
                Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 46, 0);
                Zombie.refreshChillAndFreezeVisuals(actionHandler, 46);
                Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
                Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 47, 0);
                Zombie.refreshChillAndFreezeVisuals(actionHandler, 47);
                Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + 784, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
                Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 49, 0);
                Zombie.refreshChillAndFreezeVisuals(actionHandler, 49);
                Memory.writeFloat64((Memory.readInt64(actionHandler, 592)) + 768, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), 1);
                Memory.writeUint8((Memory.readInt64(actionHandler, 568)) + 48, 0);
                Zombie.refreshChillAndFreezeVisuals(actionHandler, 48);
            }
        }
        if (actionHandler != 0) {
            workItem = localDataExtra;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localDataAux;
            } else {
                result = actionHandler;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

}
