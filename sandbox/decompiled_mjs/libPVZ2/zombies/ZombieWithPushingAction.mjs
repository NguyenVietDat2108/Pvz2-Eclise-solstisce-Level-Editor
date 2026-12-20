/**
 * ZombieWithPushingAction extends ZombieWithActions
 * Hierarchy: ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieWithPushingAction extends ZombieWithActions {
    constructor() {
        super();
        this.numberOfIGriditemsToSpawnWith = null;
    }

    getRtClass() {
        if (!ZombieWithPushingAction._cachedRtClass) {
            ZombieWithPushingAction._cachedRtClass = RtClass.create("ZombieWithPushingAction", ZombieWithActions.getStaticClass());
            ZombieWithPushingAction.registerReflection();
        }
        return ZombieWithPushingAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        workItem = this.actionQueue;
        if (workItem != 0) {
            entityWeakRef = this.activeActionsEnd;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.actionQueue;
                this.activeActionsEnd = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        super.onSpawned();
        let queryResult = this.processWithPushingActionLogic();
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.numberOfIGriditemsToSpawnWith >= 1) {
                workItem = 0;
                do {
                    queryResultNext = this.onGridItemPushInterrupted((workItem) + 10);
                    result = queryResultNext;
                    workItem = (workItem) + 1;
                } while (workItem < this.numberOfIGriditemsToSpawnWith);
            }
        }
        return result;
    }

    updateStateWalk() {
        let result = 0;
        let queryResult = this.processEightiesArcadeLogicSecondary();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return super.updateStateWalk();
    }

    onGridItemPushInterrupted() {
        return;
    }

    static processGravestoneTimeSpawnerLogic(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(ZombieWithPushingAction.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = GridItemGravestoneZombieTimeSpawner.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static shuffleIntRange(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = actionHandler;
        workItem = actionHandler;
        workItemNext = target;
        workItemAlt = target - actionHandler;
        if ((workItemNext - result) >= 5) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieWithPushingAction.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > actionHandler) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItem + (result << 2))));
                        Memory.writeInt32(workItem + (result << 2), (Memory.readInt32(workItem)));
                    }
                    workItem = workItem + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processZombossSpawnLogicEighth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = actionHandler;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(actionHandler, 220)) > (workItem)) {
                if ((Memory.readInt32((actionHandler + (workItem << 2)) + 392)) != 0) {
                    resolvedEntity = WeakRef.resolve(context);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                    queryResult = ZombieWithPushingAction.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                    WeakRef.clear(entityWeakRef);
                    if (((Memory.readInt32(queryResult, 292)) - 1) <= (workItem)) {
                        queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(actionHandler, 992));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, context);
                        queryResultAlt = queryResultNext.getRenderSortOrder((workItem), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        workItem = queryResultAlt;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static getZombieWithActionsProps(actionHandler) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getZombiePushGridItemActionDefinition(outResult) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieWithPushingAction.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemNext = Memory.readInt64(queryResult, 576);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    rtClass = ZombieWithPushingAction.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingAction", 1160);
        }
    }

    processWithPushingActionLogic() {
        let queryResult = 0, queryResultAlt = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let board = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntity = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        this.getZombiePushGridItemActionDefinition(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(20);
        localData = allocatedBuffer;
        localDataNext = allocatedBuffer;
        entityWeakRefNext = 0;
        localDataAlt = allocatedBuffer + 20;
        workItemFifth = this;
        workItemSixth = this.type;
        do {
            board = Board.getCurrent();
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, workItemSixth);
            queryResult = ZombieWithPushingAction.processZombossSpawnLogicEighth(board, entityWeakRefNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            workItemSeventh = queryResult;
            if ((workItemSeventh & 1) != 0) {
                workItemAlt = localDataNext;
                if (workItemAlt != localDataAlt) {
                    Memory.writeInt32(workItemAlt, entityWeakRefNext);
                    localDataNext = workItemAlt + 4;
                } else {
                    IntVector.pushBackSlowPath(localData, entityWeakRefNext);
                }
            }
            entityWeakRefNext = entityWeakRefNext + 1;
        } while (entityWeakRefNext < 4);
        workItemSixth = 0;
        do {
            entityWeakRefNext = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            Engine.invokeQueryEntitiesInGridRectHelper(entityWeakRefNext, 4, 10, (workItemSixth));
            if (workItemSeventh != workItemNinth) {
                do {
                    workItemEighth = queryResultNext;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultAlt = ZombieWithPushingAction.processPushDefLogicSeventh((workItemEighth + 88), resolvedEntity);
                    if ((queryResultAlt & 1) != 0) {
                        if (resolvedEntity != workItemAlt) {
                            do {
                                shouldJumpSecond = false;
                                if ((Memory.readInt32(resolvedEntity)) != (workItemSixth)) {
                                    resolvedEntity = resolvedEntity + 4;
                                    if (workItemAlt != resolvedEntity) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            } while (shouldJumpSecond);
                        }
                        if (resolvedEntity != workItemAlt) {
                            workItemAux = resolvedEntity + 4;
                            if (workItemAux != workItemAlt) {
                                do {
                                    workItemExtra = Memory.readInt32(workItemAux);
                                    if (workItemExtra != (workItemSixth)) {
                                        Memory.writeInt32(resolvedEntity, (workItemExtra));
                                        resolvedEntity = resolvedEntity + 4;
                                    }
                                    workItemAux = workItemAux + 4;
                                } while (workItemAlt != workItemAux);
                            }
                        }
                        if (resolvedEntity != workItemAlt) {
                            workItemEighth = (workItemAlt - (resolvedEntity + (workItemAlt - resolvedEntity))) >> 2;
                            if ((workItemAlt - (resolvedEntity + (workItemAlt - resolvedEntity))) != 0) {
                                Memory.move(resolvedEntity);
                            }
                            localDataNext = resolvedEntity + (workItemEighth << 2);
                        }
                    }
                    workItemSeventh = workItemSeventh + 8;
                } while (workItemSeventh != workItemNinth);
            }
            if (workItemSeventh != 0) {
                Memory.release(workItemSeventh);
            }
            workItem = workItemSixth < 4;
            workItemSixth = (workItemSixth) + 1;
        } while (workItem);
        let gridRow = Board.pixelToRow(this.positionY);
        result = gridRow;
        workItemNext = localDataNext;
        workItemAlt = localData;
        workItemAux = localData;
        if (workItemAlt != workItemNext) {
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(workItemAux)) != (result)) {
                    workItemAux = workItemAux + 4;
                    if (workItemNext != workItemAux) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        stepGuard: {
            if (workItemAux == workItemNext) {
                if (workItemAlt == workItemNext) break stepGuard;
                ZombieWithPushingAction.shuffleIntRange(workItemAlt);
                result = Memory.readInt32(localData);
            }
            if (((result) & BitUtils.bitMask(31)) == 0) {
                localDataExtra = this.positionZ;
                Memory.writeFloat32(entityWeakRefNext, ((this.numberOfIGriditemsToSpawnWith << 6) + 872));
                Memory.writeFloat32(localDataAux, (((result) * 76) + 222));
                this.setPosition(entityWeakRefNext);
                result = localData;
                workItemFifth = 1;
                if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                }
                WeakRef.clear(entityWeakRef);
                return workItemFifth;
            }
            result = localData;
            workItemFifth = 0;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                WeakRef.clear(entityWeakRef);
                return workItemFifth;
            }
            WeakRef.clear(entityWeakRef);
            return workItemFifth;
        }
        localDataFifth = 549755813890;
        entityWeakRefNext = 0;
        localDataExtra = 0;
        Memory.fill((entityWeakRefNext + 24), 0, 100, entityWeakRefNext);
        this.takeSplashDamage(entityWeakRefNext);
        if (this != 0) {
            workItemAlt = localDataTenth;
            if (workItemAlt != this) {
                workItemSixth = workItemAlt;
                do {
                    workItemSixth = workItemSixth - 24;
                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 8));
                    }
                    workItemAlt = workItemSixth;
                } while (this != workItemAlt);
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
        result = localData;
        workItemFifth = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            WeakRef.clear(entityWeakRef);
            return workItemFifth;
        }
        WeakRef.clear(entityWeakRef);
        return workItemFifth;
    }

    static processEightiesArcadeLogicSecondary(actionHandler) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        ZombieWithPushingAction.getZombiePushGridItemActionDefinition(actionHandler, entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResult = ZombieWithPushingAction.startAction(actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = queryResult;
        if ((workItem & 1) != 0) {
            ZombieWithPushingAction.setActionBusy(actionHandler, 1);
        }
        WeakRef.clear(entityWeakRef);
        return (workItem) & 1;
    }

    static getStaticClass() {
        if (!ZombiePushGridItemActionDefinition._cachedRtClass) {
            ZombiePushGridItemActionDefinition._cachedRtClass = RtClass.create("ZombiePushGridItemActionDefinition", ZombieWithPushingAction.getStaticClass());
            ZombiePushGridItemActionDefinition.registerReflection();
        }
        return ZombiePushGridItemActionDefinition._cachedRtClass;
    }

    static startAction(actionHandler, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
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
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, actionHandler);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(actionHandler, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(actionHandler, 368, ((Memory.readInt32(actionHandler, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static setActionBusy(actionHandler, target) {
        Memory.writeInt32(actionHandler, 1096, target);
        return;
    }

    static processPushDefLogicSeventh(actionHandler, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(actionHandler, 16);
        targetX = actionHandler.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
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
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
