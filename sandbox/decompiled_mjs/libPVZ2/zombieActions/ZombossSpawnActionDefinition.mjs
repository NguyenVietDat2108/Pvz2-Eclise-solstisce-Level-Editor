/**
 * ZombossSpawnActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossSpawnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossSpawnActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.SpawnJumpAction = null;
        this.SpawnZombieTypes = [];
        this.SpawnChargeTime = 1.0;
        this.SpawnCooldownTime = 0.0;
        this.SpawnWavesBetweenPlantFood = {"Min": 1.0, "Max": 1.0};
        this.SpawnZombieWavePointRange = {"Min": 1500.0, "Max": 7500.0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossSpawnActionDefinition._cachedRtClass) {
            ZombossSpawnActionDefinition._cachedRtClass = RtClass.create("ZombossSpawnActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossSpawnActionDefinition.registerReflection();
        }
        return ZombossSpawnActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossSpawnActionDefinition.ClassDescriptor;
        workItemNext = this.SpawnZombieTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.SpawnZombieTypes;
                this.cachedHandleTertiary = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.SpawnJumpAction);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.SpawnJumpAction);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossSpawnActionDefinition.ClassDescriptor;
        workItemNext = this.SpawnZombieTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.SpawnZombieTypes;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.SpawnJumpAction);
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.SpawnZombieTypes;
        if (result.cachedHandleTertiary == result.SpawnZombieTypes) {
            return result;
        }
        workItemNext = 0;
        workItemAlt = 0;
        workItemExtra = 12297829382473034411;
        typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        do {
            resolvedEntity = Memory.readInt64(workItemAux, 1568);
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemAux, 1568, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                resolvedEntity = allocatedBuffer;
            }
            queryResult = Engine.executeHelperVariant20((resolvedEntity + 8), (workItem + workItemNext));
            workItem = queryResult;
            if ((resolvedEntity + 16) != workItem) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty();
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.invokeGetInstanceHelperVariant19(resolvedEntity, target);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            workItem = this.SpawnZombieTypes;
            workItemNext = workItemNext + 24;
            workItemAlt = workItemAlt + 1;
        } while ((((this.cachedHandleTertiary - workItem) >> 3) * workItemExtra) > workItemAlt);
        return result;
    }

    createActionHandler(target, context) {
        let rtClass = 0, isMatch = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0;
        localData = 0;
        workItem = this;
        if (context != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = context.isInstanceOf(rtClass);
            result = ((isMatch & 1) != 0) ? context : 0;
        } else {
            result = 0;
        }
        ZombossSpawnActionDefinition.processZombossSpawnDefLogic(result, localData);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.SpawnJumpAction);
        let queryResult = ZombossSpawnActionDefinition.processZombossJumpActionHandler(context, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt64(queryResult, 88, localData);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombossSpawnActionDefinition.processZombossSpawnActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static processZombossJumpActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossSpawnActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossSpawnActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossJumpActionHandler", rtClassNext, ZombossJumpActionHandler.createInstance);
            ZombossSpawnActionDefinition.registerReflection();
            workItem = Memory.readInt64(ZombossSpawnActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossJumpActionHandler", 104);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSpawnActionDefinition", 144);
        }
    }

    static processZombossSpawnActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossSpawnActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossSpawnActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossSpawnActionHandler", rtClassNext, ZombossSpawnActionHandler.createInstance);
            ZombossSpawnActionDefinition.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombossSpawnActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSpawnActionHandler", 80);
        }
    }

    static processZombossSpawnDefLogic(actionHandler, target) {
        let randomRoll = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        let board = Board.getCurrent(actionHandler);
        let rtClass = ZombossSpawnActionDefinition.getStaticClass();
        let queryResultExtra = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), rtClass);
        workItemSixth = actionHandler;
        if (queryResultExtra != 0) {
            queryResult = ZombossSpawnActionDefinition.processZombossSpawnDefLogicTertiary();
            result = queryResult;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        }
        localDataNext = result;
        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
        ZombossSpawnActionDefinition.processZombossSpawnDefLogicSecondary(actionHandler, localDataNext, computedMetric);
        BoardEntity.getGridCoords(actionHandler, gridCoords);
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
        let rtClassNext = ZombossSpawnActionDefinition.getStaticClass();
        let queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(boardNext, 992), rtClassNext);
        if (queryResultFifth != 0) {
            queryResultAux = ZombossSpawnActionDefinition.processZombossSpawnDefLogicTertiary();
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

    static processZombossBeachDiveDefLogicFourth(actionHandler, target) {
        let props = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (actionHandler + 160));
        let queryResult = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target, 4)), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemAux = target;
        workItemSixth = engine.app;
        stepGuardSecond: {
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt32(target);
                if (workItemExtra < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 216))) {
                    props = Zombie.getPropertySheet(actionHandler);
                    result = props;
                    workItemFifth = Memory.readInt32(actionHandler, 1160);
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
        let propsNext = Zombie.getPropertySheet(actionHandler);
        result = propsNext;
        workItemAux = Memory.readInt32(target);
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

    static processZombossSpawnDefLogicSecondary(actionHandler, target, outResult) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = actionHandler;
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
                        queryResult = ZombossSpawnActionDefinition.processZombossBeachDiveDefLogicFourth(actionHandler, computedMetric);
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

    static getStaticClass() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombieActionDefinition.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossSpawnDefLogicTertiary(actionHandler) {
        let board = Board.getCurrent(actionHandler);
        let queryResult = Engine.invokeGetInstanceHelperVariant3(actionHandler);
        let workItem = (Memory.readInt32(board, 216)) - (Memory.readInt32(queryResult, 132));
        return workItem;
    }

}
