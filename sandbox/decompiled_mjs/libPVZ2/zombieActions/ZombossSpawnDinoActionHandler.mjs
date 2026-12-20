/**
 * ZombossSpawnDinoActionHandler extends ZombossSummonActionHandler
 * Hierarchy: ZombossSpawnDinoActionHandler -> ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossSpawnDinoActionHandler extends ZombossSummonActionHandler {
    constructor() {
        super();
        this.dinosaurToSpawn = null;
        this.hasSpawnedDino = null;
        this.spawningRow = null;
        this.dinoSpawnTime = null;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!ZombossSpawnDinoActionHandler._cachedRtClass) {
            ZombossSpawnDinoActionHandler._cachedRtClass = RtClass.create("ZombossSpawnDinoActionHandler", ZombossSummonActionHandler.getStaticClass());
            ZombossSpawnDinoActionHandler.registerReflection();
        }
        return ZombossSpawnDinoActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombossSpawnDinoActionHandler.ClassDescriptor;
        WeakRef.clear(this.dinosaurToSpawn);
        this.classDescriptor = ZombossSummonActionHandler.ClassDescriptor;
        workItem = this.zombiesToSpawn;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesToSpawn;
                this.trackedEntityRef = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItem;
            this.trackedEntityRef = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombossSpawnDinoActionHandler.ClassDescriptor;
        WeakRef.clear(this.dinosaurToSpawn);
        this.classDescriptor = ZombossSummonActionHandler.ClassDescriptor;
        workItem = this.zombiesToSpawn;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesToSpawn;
                this.trackedEntityRef = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.trackedEntityRef = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let allocatedBuffer = 0, computedMetricAlt = 0;
        let typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.startAction();
        let queryResult = this.onZombossSpawnDinoActionHandlerHook();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        this.dinoSpawnTime = typeDirectory.teamFlags + ((computedMetric - typeDirectory.teamFlags) * 0.5);
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this, (typeDirectory.teamFlags + ((computedMetric - typeDirectory.teamFlags) * 0.5)), typeDirectory.teamFlags, 0.5);
        typeDirectory = ownerZombie;
        if (typeDirectory != 0) {
            typeDirectory = rt_dynamic_cast<ZombieZombossMech>typeDirectory;
        }
        this.hasSpawnedDino = 0;
        Memory.writeBlock128(localData, Memory.readBlock128(ZombossSpawnDinoActionHandler.staticDescriptorPrimary));
        let queryResultNext = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(computedMetricAlt, queryResultNext, computedMetricAlt);
        this.spawningRow = randomRoll;
        this.processZombossSpawnDinoLogicTertiary();
        let animRig = Zombie.getAnimRig(typeDirectory);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSummonDinosaurAnimationEnd");
        ZombossSpawnDinoActionHandler.processSummonDinosaurs(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    updateAction() {
        let queryResultNext = 0, entityWeakRef = 0;
        let result = 0, timeMgr = 0;
        let queryResult = super.updateAction();
        result = queryResult;
        if (this.hasSpawnedDino == 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.dinoSpawnTime) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.dinosaurToSpawn);
                this.processZombossSpawnDinoLogicFourth(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRef);
                this.hasSpawnedDino = 1;
                result = queryResultNext;
            }
        }
        return result;
    }

    spawnActionProjectile() {
        return this.spawningRow;
    }

    applyActionTargetEffect() {
        let queryResultExtra = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefNext = 0;
        let queryResult = this.spawnActionProjectile();
        let queryResultNext = Engine.executeHelperVariant91(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(queryResult);
        let workItemFifth = ((queryResultAlt - 200) < 0) ? (queryResultAlt - 137) : (queryResultAlt - 200);
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        workItemAlt = queryResultAux;
        workItemExtra = workItemFifth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let workItemSixth = (((Memory.readUint8(workItemAux, 144)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 144)) >> 1) : Memory.readInt64((workItemAux + 144) + 8);
        workItem = workItemAux + 144;
        workItemNext = Memory.readUint8(workItemAux, 144);
        workItemAlt = workItemExtra >> 6;
        if (workItemSixth == 9) {
            queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemAux, 160) : (workItem + 1)), "dinostego", 9);
            if (queryResultExtra == 0) return (workItemAlt);
        }
        ZombieActionHandler.getActionDefinition(this, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItemAlt = (Memory.readInt32(resolvedEntity, 92)) + (workItemAlt);
        return workItemAlt;
    }

    static getStaticClass() {
        if (!ZombossSummonActionHandler._cachedRtClass) {
            ZombossSummonActionHandler._cachedRtClass = RtClass.create("ZombossSummonActionHandler", ZombossSummonActionDefinition.getStaticClass());
            ZombossSummonActionHandler.registerReflection();
        }
        return ZombossSummonActionHandler._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSummonActionHandler", 72);
        }
    }

    onZombossSpawnDinoActionHandlerHook() {
        return;
    }

    static processZombossSpawnDinoDefLogic(actionHandler, target) {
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

    static processZombossSpawnDinoLogic(actionHandler, target, context, options) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, target);
        let queryResultNext = ZombossSpawnDinoActionHandler.processZombossSpawnDinoLogicSecondary(queryResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(actionHandler, 992));
        let queryResultAux = queryResultAlt.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombossSpawnDinoActionHandler.staticDescriptorPrimary));
        let queryResultExtra = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultExtra, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAux));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        ZombossSpawnDinoActionHandler.processZombossSpawnDinoLogicFifth(queryResultNext, options);
        BoardEntity.setPosition3D(queryResultNext, localData);
        return queryResultNext;
    }

    static processZombossSpawnDinoLogicSecondary(target) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant195();
        let queryResultNext = Board.createBoardEffect(queryResult, 68, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeCopyAssignHelper(queryResultNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant109(queryResultNext);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSpawnDinoActionHandler", 96);
        }
    }

    processZombossSpawnDinoLogicTertiary() {
        let resolvedEntity = 0, typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        ZombieActionHandler.getActionDefinition(this, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        typeDirectory = Memory.readInt64(ZombossSpawnDinoActionHandler.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCreatureTypeDirectory();
        let queryResult = ZombossSpawnDinoActionHandler.processZombossSpawnDinoDefLogic((typeDirectory + 8), (resolvedEntity + 144));
        resolvedEntity = entityWeakRef;
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.assign(this.dinosaurToSpawn, resolvedEntity);
        let queryResultNext = WeakRef.clear(resolvedEntity);
        return queryResultNext;
    }

    static processSummonDinosaurs(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = actionHandler;
        workItemExtra = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "summon_dinosaurs", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "summon_dinosaurs", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "summon_dinosaurs", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    processZombossSpawnDinoLogicFourth(target) {
        let queryResult = this.spawnActionProjectile();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResultNext = ZombossSpawnDinoActionHandler.processZombossSpawnDinoLogic(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, queryResult, 0);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processZombossSpawnDinoLogicFifth(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = actionHandler;
        workItem = target;
        if (workItem >= 1) {
            queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSeventh(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            result = queryResult;
            if (result != 0) {
                Memory.writeInt32(actionHandler, 376, ((result.gridCol) + (workItem)));
            }
        }
        return result;
    }

}
