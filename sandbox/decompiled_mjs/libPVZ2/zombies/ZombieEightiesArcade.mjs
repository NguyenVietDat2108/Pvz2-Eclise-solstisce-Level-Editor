/**
 * ZombieEightiesArcade extends ZombieWithPushingAction
 * Hierarchy: ZombieEightiesArcade -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesArcade extends ZombieWithPushingAction {
    constructor() {
        super();
        this.isMyJamOn = false;
        this.isStreetZombie = false;
    }

    getRtClass() {
        if (!ZombieEightiesArcade._cachedRtClass) {
            ZombieEightiesArcade._cachedRtClass = RtClass.create("ZombieEightiesArcade", ZombieWithPushingAction.getStaticClass());
            ZombieEightiesArcade.registerReflection();
        }
        return ZombieEightiesArcade._cachedRtClass;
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

    isJamActive() {
        this.isMyJamOn = 1;
        return;
    }

    getJamSpeedMultiplier() {
        this.isMyJamOn = 0;
        return;
    }

    onJamChanged(outResult) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = ZombieEightiesArcade.getZombieWithActionsProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResult;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 592)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 592) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 592));
            } else {
                workItemNext = Memory.readInt64(result, 600);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 608);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResultNext = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResultNext;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResultNext = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResultNext;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    getWalkSpeed() {
        let queryResult = super.getWalkSpeed();
        this.isStreetZombie = 1;
        return queryResult;
    }

    setupFromProperties() {
        super.setupFromProperties();
        return this.onEightiesArcadeHook(1);
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    }

    canStartQueuedAction(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        result = 0;
        workItem = target;
        if (workItem != 0) {
            if (this.isMyJamOn != 0) {
                rtClass = ZombieEightiesArcade.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    queryResult = ZombieEightiesArcade.processEightiesArcadeLogic(target);
                    queryResultNext = Engine.executeHelperVariant101(this);
                    result = queryResultNext;
                    if ((queryResult & 1) == 0) {
                        if ((result) == 1) {
                        this.enterState("ZS_EIGHTIES_ARCADE_PlayGame");
                        }
                        return 1;
                    }
                    if ((result) == 19) {
                        this.enterState("ZS_Walk");
                    }
                }
                result = 0;
            }
        }
        return result;
        if ((result) == 1) {
            this.enterState("ZS_EIGHTIES_ARCADE_PlayGame");
        }
        return 1;
    }

    onGridItemPushInterrupted(target) {
        let queryResultNext = 0, isMatch = 0, computedMetric = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        BoardEntity.getGridCoords(localData);
        let board = Board.getCurrent();
        let queryResult = Engine.invokeFindTypeByNameHelper(board, "eightiesarcadecabinet", 0, 0);
        result = queryResult;
        workItemNext = queryResult;
        workItemAlt = target;
        workItemAux = localDataNext;
        if (workItemNext != 0) {
            queryResultNext = ZombieEightiesArcade.getStaticClassVariant4();
            isMatch = workItemNext.isInstanceOf(queryResultNext);
            computedMetric = (((workItemAux) * 76) + 222) - 160;
            workItemFifth = (((workItemAlt) << 6) + 232) - 200;
            workItemSixth = (((workItemAlt) << 6) + 232) - 137;
            computedMetricNext = ((computedMetric * (1808407283)) >> 63) + (((computedMetric * (1808407283)) >> 32) >> 5);
            queryResultAlt = ZombieEightiesArcade.processBoardEntityConditionTargetLogicFourth(workItemNext, "eightiesarcadecabinet", 1);
            result = queryResultAlt;
            if ((isMatch & 1) != 0) {
                queryResultAux = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot69);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                result = queryResultAux;
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemAlt = engine.messageRouter;
                workItemAux = Memory.readInt64(queryResultAux);
                workItemExtra = Memory.readInt64(queryResultAux, 8);
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    do {
                        queryResultExtra = workItemAux.registerOrSerializeFields(workItemNext);
                        result = queryResultExtra;
                        workItemAux = workItemAux + 48;
                    } while (workItemExtra != workItemAux);
                    workItem = Memory.readInt32(workItemAlt, 80);
                }
                Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    queryResultFifth = MessageRouter.flushDeferred(workItemAlt);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    enterStatePlayGame() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig();
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(animRig, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStatePlayGame() {
        return this.processEightiesArcadeLogicSecondary();
    }

    exitStatePlayGame() {
        return;
    }

    static processBoardEntityConditionTargetLogicFourth(zombie, target, context) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(zombie, 288, Memory.readInt64(target));
        result = zombie;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeFloat32(localData, (((Memory.readInt32(workItem)) << 6) + 232));
            computedMetric = ((Memory.readInt32(workItem, 4)) * 76) + 222;
            Memory.writeFloat32(localDataNext, computedMetric);
            computedMetricNext = result.setPosition(localData);
            result = computedMetricNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 544);
        }
    }

    static getStaticClass() {
        if (!GridItemEightiesArcadeCabinet._cachedRtClass) {
            GridItemEightiesArcadeCabinet._cachedRtClass = RtClass.create("GridItemEightiesArcadeCabinet", ZombieWithPushingAction.getStaticClass());
            GridItemEightiesArcadeCabinet.registerReflection();
        }
        return GridItemEightiesArcadeCabinet._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemEightiesArcadeCabinet", 488);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemEightiesArcadeCabinetProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEightiesArcadeLogic(zombie) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = ZombieEightiesArcade.getProps(zombie);
        result = props;
        workItem = Memory.readInt32(zombie, 464);
        typeDirectory = zombie;
        stepGuard: {
            if (workItem != 2) {
                if ((workItem) == 3) {
                    computedMetric = Memory.readFloat32(zombie, 476);
                    if (Memory.readFloat32(zombie, 472) != computedMetric) break stepGuard;
                }
                return 1;
            }
            return 0;
        }
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = Memory.readFloat32(result, 512);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        return computedMetricNext < (typeDirectory.entityFlags - computedMetric);
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesArcade", 1168);
        }
        StateMachineTableBuilder.registerClassStates(ZombieEightiesArcade.getStaticClass(), [
            { stateId: 19, name: "ZS_EIGHTIES_ARCADE_PlayGame", onEnter: "enterStatePlayGame", onUpdate: "updateStatePlayGame", onExit: "exitStatePlayGame" },
        ]);
    }

    getZombieWithActionsProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesArcadeProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesArcadeProps", 616);
        }
    }

    static getZombieWithActionsPropsVariant2(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getZombiePushGridItemActionDefinition(outResult) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieEightiesArcade.getZombieWithActionsPropsVariant2();
        workItem = Memory.readInt64(queryResult, 568);
        workItemNext = Memory.readInt64(queryResult, 576);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    queryResultNext = ZombieEightiesArcade.getStaticClassVariant3();
                    isMatch = resolvedEntity.isInstanceOf(queryResultNext);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static getStaticClassVariant2() {
        if (!ZombieWithPushingAction._cachedRtClass) {
            ZombieWithPushingAction._cachedRtClass = RtClass.create("ZombieWithPushingAction", ZombieActionHandler.getStaticClass());
            ZombieWithPushingAction.registerReflection();
        }
        return ZombieWithPushingAction._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingAction", 1160);
        }
    }

    static onEightiesArcadeHook(zombie, target) {
        Memory.writeInt32(zombie, 1156, target);
        return;
    }

    static processEightiesArcadeLogicSecondary(zombie) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        ZombieEightiesArcade.getZombiePushGridItemActionDefinition(zombie, entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResult = ZombieEightiesArcade.startAction(zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = queryResult;
        if ((workItem & 1) != 0) {
            ZombieEightiesArcade.setActionBusy(zombie, 1);
        }
        WeakRef.clear(entityWeakRef);
        return (workItem) & 1;
    }

    static getStaticClassVariant3() {
        if (!ZombiePushGridItemActionDefinition._cachedRtClass) {
            ZombiePushGridItemActionDefinition._cachedRtClass = RtClass.create("ZombiePushGridItemActionDefinition", ZombieWithPushingAction.getStaticClass());
            ZombiePushGridItemActionDefinition.registerReflection();
        }
        return ZombiePushGridItemActionDefinition._cachedRtClass;
    }

    static startAction(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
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
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, zombie);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(zombie, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

    static getStaticClassVariant4() {
        if (!GridItemJammable._cachedRtClass) {
            GridItemJammable._cachedRtClass = RtClass.create("GridItemJammable", GridItemJammable.getStaticClass());
            GridItemJammable.registerReflection();
        }
        return GridItemJammable._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemJammable", 440);
        }
    }

    static getStaticClassVariant5() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

}
