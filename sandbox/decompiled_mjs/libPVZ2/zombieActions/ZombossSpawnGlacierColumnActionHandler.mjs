/**
 * ZombossSpawnGlacierColumnActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossSpawnGlacierColumnActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossSpawnGlacierColumnActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.columnToSpawn = null;
        this.currentRow = null;
    }

    getRtClass() {
        if (!ZombossSpawnGlacierColumnActionHandler._cachedRtClass) {
            ZombossSpawnGlacierColumnActionHandler._cachedRtClass = RtClass.create("ZombossSpawnGlacierColumnActionHandler", ZombieActionHandler.getStaticClass());
            ZombossSpawnGlacierColumnActionHandler.registerReflection();
        }
        return ZombossSpawnGlacierColumnActionHandler._cachedRtClass;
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

    onActionAnimEvent(context) {
        let queryResult = 0, board = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 9) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "submerged", 9);
            result = queryResult;
            if (result == 0) {
                if ((this.currentRow & BitUtils.bitMask(31)) == 0) {
                    board = Board.getCurrent();
                    queryResultNext = ZombossSpawnGlacierColumnActionHandler.getStaticClassVariant2();
                    queryResultAlt = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultNext);
                    queryResultAux = ZombossSpawnGlacierColumnActionHandler.processZombossSpawnGlacierColumnLogicTertiary(queryResultAlt, this.columnToSpawn, this.currentRow);
                    this.currentRow = this.currentRow - 1;
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    startAction() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombieZombossMech>workItem;
        }
        let board = Board.getCurrent();
        let queryResult = ZombossSpawnGlacierColumnActionHandler.getStaticClassVariant2();
        Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResult);
        let queryResultNext = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicSecondary();
        this.columnToSpawn = queryResultNext;
        this.currentRow = 4;
        let animRig = Zombie.getAnimRig(workItem);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSpawnAnimationEnd");
        ZombossSpawnGlacierColumnActionHandler.processZombossSpawnGlacierColumnLogic(animRig, this.columnToSpawn, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = ZombossSpawnGlacierColumnActionHandler.processZombossCoverUpLogic(workItem);
        return queryResultAlt;
    }

    updateAction() {
        return;
    }

    finishAction() {
        return;
    }

    static processZombossCoverUpLogic(actionHandler) {
        let animRig = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let props = Zombie.getPropertySheet(actionHandler);
        result = props;
        workItemAux = actionHandler;
        workItemExtra = Memory.readInt32(actionHandler, 1160);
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
                        animRig = Zombie.getAnimRig(actionHandler);
                        queryResult = Zombie.getTypeRefPtr(actionHandler);
                        workItemAux = queryResult;
                        workItemExtra = animRig;
                        computedMetricNext = Memory.readFloat32(computedMetric, 12);
                        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
                        workItemAux.destroyAndFree();
                        Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
                        }
                        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            animRig = Zombie.getAnimRig(actionHandler);
            queryResult = Zombie.getTypeRefPtr(actionHandler);
            workItemAux = queryResult;
            workItemExtra = animRig;
            computedMetricNext = Memory.readFloat32(computedMetric, 12);
            if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
            }
            return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        animRig = Zombie.getAnimRig(actionHandler);
        queryResult = Zombie.getTypeRefPtr(actionHandler);
        workItemAux = queryResult;
        workItemExtra = animRig;
        computedMetricNext = Memory.readFloat32(computedMetric, 12);
        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
        }
        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
    }

    static processZombossSpawnGlacierColumnLogic(actionHandler, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant155("glacier_column_%d", (6 - target), localDataFifth);
        WeakRef.copy(entityWeakRef, context);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(context, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = context.positionX;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                FunctionPointer.invoke(workItemAux)(actionHandler, localDataFifth, 0, entityWeakRef);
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

    static getStaticClass() {
        if (!ZombossIceAgeGlacierBlock._cachedRtClass) {
            ZombossIceAgeGlacierBlock._cachedRtClass = RtClass.create("ZombossIceAgeGlacierBlock", ZombieActionHandler.getStaticClass());
            ZombossIceAgeGlacierBlock.registerReflection();
        }
        return ZombossIceAgeGlacierBlock._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processZombossSpawnGlacierColumnLogicSecondary(actionHandler, outResult) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant96(actionHandler, computedMetric);
        let queryResult = Engine.executeHelperVariant24((actionHandler + 56), computedMetric, outResult);
        result = queryResult;
        if (outResult != 0) {
            workItem = localDataNext;
            if (workItem != outResult) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 32;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemNext;
                } while (outResult != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = outResult;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!GlacierModule._cachedRtClass) {
            GlacierModule._cachedRtClass = RtClass.create("GlacierModule", ZombieActionDefinition.getStaticClass());
            GlacierModule.registerReflection();
        }
        return GlacierModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GlacierModule", 24);
        }
    }

    static processZombossHelmLostDefLogicSecondary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNext = 0;
        let workItem = 0;
        workItem = 5;
        if (5 < 1) {
            return -1;
        }
        do {
            queryResult = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicTertiary((workItem), 0);
            if (queryResult == 0) return (workItem);
            queryResultNext = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicTertiary((workItem), 1);
            if (queryResultNext == 0) return (workItem);
            queryResultAlt = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicTertiary((workItem), 2);
            if (queryResultAlt == 0) return (workItem);
            queryResultAux = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicTertiary((workItem), 3);
            if (queryResultAux == 0) return (workItem);
            queryResultExtra = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicTertiary((workItem), 4);
            if (queryResultExtra == 0) return (workItem);
            workItemNext = (workItem) > 1;
            workItem = (workItem) - 1;
        } while (workItemNext);
        return -1;
    }

    static processZombossSpawnGlacierColumnLogicTertiary(actionHandler, target, context) {
        let allocatedBuffer = 0, queryResultAlt = 0, board = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0;
        let queryResult = Engine.invokeGetInstanceHelperVariant3(actionHandler);
        workItem = target;
        workItemNext = context;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        workItemAlt = queryResult;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), (workItemAlt + 152));
        workItemAlt = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        let queryResultNext = ZombossSpawnGlacierColumnActionHandler.processZombossHelmLostDefLogicTertiary((workItem), (workItemNext));
        if (queryResultNext == 0) {
            result = Memory.readInt64(ZombossSpawnGlacierColumnActionHandler.staticDescriptorPrimary);
            if (result == 0) {
                allocatedBuffer = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBuffer);
                result = Memory.readInt64(workItemAlt, 3360);
            }
            localData = workItem;
            queryResultAlt = BoardEvents.getSubsystem(result, localData);
            result = queryResultAlt;
            if (result != 0) {
                ZombossSpawnGlacierColumnActionHandler.processSpeakerLogicSecondary(result, 1, 0);
            }
            board = Board.getCurrent();
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            queryResultAux = Engine.invokeGetInstanceHelperVariant13(board, entityWeakRefNext, (workItem), (workItemNext));
            WeakRef.clear(entityWeakRefNext);
            Memory.writeInt32(queryResultAux, 36, 2);
            ZombossSpawnGlacierColumnActionHandler.processZombossSpawnGlacierColumnLogicFourth(actionHandler, queryResultAux, (workItem));
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processZombossHelmLostDefLogicTertiary(actionHandler, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, actionHandler, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = ZombossSpawnGlacierColumnActionHandler.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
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

    static processZombossSpawnGlacierColumnLogicFourth(target, context) {
        let queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultAux = Engine.invokeGetInstanceHelperVariant3();
        let queryResultExtra = ZombossSpawnGlacierColumnActionHandler.processZombossSpawnGlacierColumnLogicSecondary((Memory.readInt64(queryResultAux, 128) + (context << 6)), localDataExtra);
        result = queryResultExtra;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if ((((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth) != 0) {
                queryResult = Engine.invokeGetInstanceHelperVariant17(target);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (target + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                localDataAlt = 0;
                localDataAux = 0;
                queryResultFifth = ZombossSpawnGlacierColumnActionHandler.processZombossSpawnGlacierColumnLogicFifth(queryResult, entityWeakRefNext, localDataAlt);
                workItemNext = queryResultFifth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                localData = 0;
                localDataSeventh = 0;
                localDataNext = 0;
                shouldJumpSecond = false;
                if ((localDataExtra & 1) == 0) {
                    localDataNext = localDataSixth;
                    Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                } else {
                    if (target >= -16) break stepGuard;
                    shouldJumpFirst = false;
                    if (target < 23) {
                        localData = target << 1;
                        workItemAux = computedMetric | 1;
                        if (target != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((target + 16) & 18446744073709551600);
                        localData = ((target + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemAlt, target);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAux + target, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    result = workItemNext + 64;
                    workItem = computedMetric;
                    if (result != workItem) {
                        queryResultSixth = StringUtils.assign(result, (((localData & 1) == 0) ? (workItem | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataSeventh));
                        result = queryResultSixth;
                    }
                    Memory.writeUint8(workItemNext, 88, 0);
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if ((localDataExtra & 1) != 0) {
                    queryResultAlt = Memory.release(localDataSixth);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processZombossSpawnGlacierColumnLogicFifth(actionHandler, target, context) {
        let entityWeakRef = {};
        let rtClass = ComponentOnDeath_SpawnZombie.getStaticClass(actionHandler);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeAssignHelper(actionHandler, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processSpeakerLogicSecondary(actionHandler, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (actionHandler + 136));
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

}
