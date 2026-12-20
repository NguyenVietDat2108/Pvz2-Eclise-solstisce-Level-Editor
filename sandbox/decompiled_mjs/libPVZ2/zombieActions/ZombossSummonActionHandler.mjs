/**
 * ZombossSummonActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossSummonActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.zombiesToSpawn = [];
        this.startSpawningTime = null;
        this.spawnedSoFar = null;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!ZombossSummonActionHandler._cachedRtClass) {
            ZombossSummonActionHandler._cachedRtClass = RtClass.create("ZombossSummonActionHandler", ZombieActionHandler.getStaticClass());
            ZombossSummonActionHandler.registerReflection();
        }
        return ZombossSummonActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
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
        let rtClass = 0, isMatch = 0, queryResultNext = 0, workItemAux = 0, queryResultAlt = 0, randomRoll = 0, workItemExtra = 0, animRig = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let queryResultNinth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        workItemNext = this;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        let queryResult = ZombossSummonActionHandler.processZombossSpawnLogicTenth(workItem);
        if (queryResult == -1) {
            queryResultNext = this.processZombossSummonLogicSecondary();
            workItemAux = (1 - (Math.floor(Memory.readFloat32(queryResultNext, 128)))) + (Math.floor(Memory.readFloat32(queryResultNext, 132)));
            localDataNext = 0;
            queryResultAlt = RandomGenerator.getGlobal(Memory.readFloat32(queryResultNext, 128), Memory.readFloat32(queryResultNext, 132));
            randomRoll = RandomGenerator.nextInt(localDataNext, queryResultAlt, localDataNext);
            workItemExtra = (randomRoll + (Math.floor(Memory.readFloat32(queryResultNext, 128)))) - 1;
            ZombossSummonActionHandler.onZombossSpawnActionHandlerHookSecondary(workItem, workItemExtra);
        }
        this.spawnedSoFar = 0;
        this.processZombossSummonLogic();
        timeMgr = TimeManager.getInstance();
        let queryResultAux = this.processZombossSummonLogicSecondary();
        this.startSpawningTime = timeMgr.curTime + Memory.readFloat32(queryResultAux, 120);
        let queryResultExtra = workItem.invokeVirtualHandler();
        if ((queryResultExtra & 1) != 0) {
            animRig = Zombie.getAnimRig(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSummonAnimationEnd");
            ZombossSummonActionHandler.processZombossSharkMinionAttackLogicSixth(animRig, entityWeakRefAlt);
            timeMgr = animRig;
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
        }
        ZombossSummonActionHandler.processZombossCoverUpLogic(workItem);
        let queryResultFifth = ZombossSummonActionHandler.processZombossDropLogic("onSummonAnimationEnd", this.zombiesToSpawn);
        let queryResultSixth = ZombossSummonActionHandler.processZombossSummonLogicTertiary(queryResultFifth, computedMetric);
        result = queryResultSixth;
        workItemNext = queryResultSixth;
        if (workItemAlt != 0) {
            if (timeMgr != workItemAlt) {
                do {
                    WeakRef.clear(timeMgr - 8);
                    timeMgr = timeMgr - 8;
                } while (workItemAlt != timeMgr);
                result = localData;
                queryResultSeventh = Memory.release(result);
                result = queryResultSeventh;
                if (((workItemNext) & 1) == 0) {
                queryResultEighth = ZombossSummonActionHandler.processZombossSpawnLogicTenth(workItem);
                queryResultNinth = ZombossSummonActionHandler.onZombossSpawnActionHandlerHookSecondary(workItem, (queryResultEighth + 1));
                result = queryResultNinth;
                }
                return result;
            }
            result = workItemAlt;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        if (((workItemNext) & 1) == 0) {
            queryResultEighth = ZombossSummonActionHandler.processZombossSpawnLogicTenth(workItem);
            queryResultNinth = ZombossSummonActionHandler.onZombossSpawnActionHandlerHookSecondary(workItem, (queryResultEighth + 1));
            result = queryResultNinth;
        }
        return result;
    }

    updateAction() {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, randomRoll = 0, queryResultSlot11 = 0, randomRollNext = 0, queryResultSlot12 = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, allocatedBuffer = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0, queryResultExtra = 0, workItem = 0, workItemNext = 0, queryResultFifth = 0, computedMetricAlt = 0, allocatedBufferNext = 0, queryResultSixth = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, entityWeakRefNext = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, localDataNext = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemAux = ownerZombie;
        if (workItemAux != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItemAux.isInstanceOf(rtClass);
            workItemAux = ((isMatch & 1) != 0) ? workItemAux : 0;
        }
        let computedMetricSeventh = workItemAux.invokeVirtualHandler();
        result = computedMetricSeventh;
        if ((result & 1) == 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.startSpawningTime) {
                queryResult = this.processZombossSummonLogicSecondary();
                timeMgr = Memory.readInt64(workItemExtra, 16);
                computedMetricExtra = this.startSpawningTime + Memory.readFloat32(queryResult, 124);
                computedMetricFifth = this.startSpawningTime;
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBuffer;
                }
                computedMetric = (Memory.readInt64(this.zombiesToSpawn + 8) - Memory.readInt64(this.zombiesToSpawn)) >> 3;
                computedMetricAux = (((((timeMgr.curTime - computedMetricFifth) / (computedMetricExtra - computedMetricFifth)) * computedMetric) + 1.0) > computedMetric) ? computedMetric : ((((timeMgr.curTime - computedMetricFifth) / (computedMetricExtra - computedMetricFifth)) * computedMetric) + 1.0);
                timeMgr = this.zombiesToSpawn;
                workItemExtra = Memory.readInt64(this.zombiesToSpawn);
                resolvedEntity = Memory.readInt32(this.zombiesToSpawn + 28);
                workItemSeventh = computedMetricAux;
                if ((timeMgr.positionY) < workItemSeventh) {
                    computedMetricSixth = 1.0;
                    do {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, (workItemExtra + (resolvedEntity << 3)));
                        queryResultSeventh = this.processZombieSpawn(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        this.spawnedSoFar = this.spawnedSoFar + 1;
                        queryResultNext = ZombossSummonActionHandler.processZombossSpawnLogicTenth(workItemAux);
                        queryResultAlt = ZombossSummonActionHandler.processZombossSpawnLogicNinth(workItemAux);
                        workItemExtra = queryResultSeventh;
                        workItemFifth = queryResultNext;
                        stepGuard: {
                            if (workItemFifth == queryResultAlt) {
                                queryResultEighth = ZombossSummonActionHandler.processZombossDropLogic(localDataNext, timeMgr);
                                queryResultNinth = ZombossSummonActionHandler.processZombossSummonLogicTertiary(queryResultEighth, localDataNext);
                                resolvedEntity = queryResultNinth;
                                if (workItemSixth != 0) {
                                    if (entityWeakRefNext != workItemSixth) {
                                        do {
                                            WeakRef.clear(entityWeakRefNext - 8);
                                            entityWeakRefNext = entityWeakRefNext - 8;
                                        } while (workItemSixth != entityWeakRefNext);
                                        result = localDataNext;
                                    } else {
                                        result = workItemSixth;
                                    }
                                    Memory.release(result);
                                }
                                if (((resolvedEntity) & 1) != 0) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (workItemExtra + 160));
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                    WeakRef.initEmpty(entityWeakRefAux);
                                    WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 224));
                                    queryResultTenth = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRefAux, (resolvedEntity + 8), 1);
                                    WeakRef.clear(entityWeakRefAux);
                                    WeakRef.clear(entityWeakRef);
                                    if ((Memory.readUint8(queryResultTenth, 116)) == 0) break stepGuard;
                                    entityWeakRefAux = 0;
                                    localData = (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) + 1) - 1;
                                    queryResultAux = RandomGenerator.getGlobal();
                                    randomRoll = RandomGenerator.nextInt(entityWeakRefAux, queryResultAux, entityWeakRefAux);
                                    computedMetricNext = randomRoll / (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) + 1);
                                    if (computedMetricNext >= (computedMetricSixth / (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) + 1))) break stepGuard;
                                }
                                Engine.invokeExecuteHelperVariant65Helper(workItemExtra, 1);
                                queryResultExtra = this.processZombossSummonLogicSecondary();
                                workItem = (1 - (Math.floor(Memory.readFloat32(queryResultExtra, 128)))) + (Math.floor(Memory.readFloat32(queryResultExtra, 132)));
                                entityWeakRefAux = 0;
                                localData = workItem - 1;
                                queryResultSlot11 = RandomGenerator.getGlobal(Memory.readFloat32(queryResultExtra, 128), Memory.readFloat32(queryResultExtra, 132));
                                randomRollNext = RandomGenerator.nextInt(entityWeakRefAux, queryResultSlot11, entityWeakRefAux);
                                workItemNext = (workItemFifth) + (randomRollNext + (Math.floor(Memory.readFloat32(queryResultExtra, 128))));
                                ZombossSummonActionHandler.onZombossSpawnActionHandlerHookSecondary(workItemAux, workItemNext);
                            }
                        }
                        queryResultFifth = ZombossSummonActionHandler.processZombossSpawnLogicVariant10(workItemAux);
                        workItemFifth = queryResultFifth;
                        resolvedEntity = this.spawnedSoFar;
                        if (((this.trackedEntityRef - this.zombiesToSpawn) >> 3) == resolvedEntity) {
                            workItemAlt = Memory.readInt64(workItemFifth, 8);
                            if (Memory.readInt64(workItemFifth) != workItemAlt) {
                                ZombossSummonActionHandler.onZombossDropActionHandlerHook(workItemExtra, Memory.readInt32(workItemAlt - 4));
                                Memory.writeInt64(workItemFifth, 8, (Memory.readInt64(workItemFifth, 8) - 4));
                                resolvedEntity = this.spawnedSoFar;
                            }
                        }
                        shouldJumpFirst = false;
                        if ((resolvedEntity) < (workItemSeventh)) {
                            workItemExtra = Memory.readInt64(timeMgr);
                            shouldJumpFirst = true;
                        }
                    } while (shouldJumpFirst);
                }
                computedMetricAlt = workItemAux.invokeVirtualHandler();
                result = computedMetricAlt;
                if ((result & 1) == 0) {
                    workItemAux = Memory.readInt64(timeMgr, 16);
                    if (workItemAux == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        queryResultSlot12 = Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(timeMgr, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        result = queryResultSlot12;
                        workItemAux = allocatedBufferNext;
                    }
                    if (workItemAux.teamFlags >= computedMetricExtra) {
                        queryResultSixth = ZombieActionHandler.markCompleted(this);
                        result = queryResultSixth;
                    }
                }
            }
        }
        return result;
    }

    finishAction() {
        let rtClass = 0, isMatch = 0, queryResultAlt = 0, workItemAux = 0, queryResultAux = 0, randomRoll = 0, workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        workItemNext = this;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        let queryResult = ZombossSummonActionHandler.processZombossSpawnLogicTenth(workItem);
        let queryResultNext = ZombossSummonActionHandler.processZombossSpawnLogicNinth(workItem);
        workItemAlt = queryResult;
        if (workItemAlt == queryResultNext) {
            queryResultAlt = this.processZombossSummonLogicSecondary();
            workItemAux = (1 - (Math.floor(Memory.readFloat32(queryResultAlt, 128)))) + (Math.floor(Memory.readFloat32(queryResultAlt, 132)));
            localData = 0;
            queryResultAux = RandomGenerator.getGlobal(Memory.readFloat32(queryResultAlt, 128), Memory.readFloat32(queryResultAlt, 132));
            randomRoll = RandomGenerator.nextInt(localData, queryResultAux, localData);
            workItemExtra = (workItemAlt) + (randomRoll + (Math.floor(Memory.readFloat32(queryResultAlt, 128))));
            ZombossSummonActionHandler.onZombossSpawnActionHandlerHookSecondary(workItem, workItemExtra);
        }
        let queryResultExtra = ZombossSummonActionHandler.onZombossSpawnActionHandlerHook(workItem);
        return queryResultExtra;
    }

    spawnActionProjectile() {
        let localData = 0;
        localData = 0;
        let queryResult = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localData, queryResult, localData);
        return randomRoll;
    }

    applyActionTargetEffect() {
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        ZombieActionHandler.getOwnerZombie(this);
        ZombossSummonActionHandler.getBoundingRect(localData);
        let queryResult = this.processZombossSummonLogicSecondary();
        workItem = Memory.readInt32(queryResult, 92);
        workItemNext = localData;
        return (workItem) + (workItemNext);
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
        workItemAlt = Memory.readInt64(ZombossSummonActionHandler.staticDescriptorPrimary);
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
        let queryResultEighth = ZombossSummonActionHandler.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static getBoundingRect(actionHandler, outResult) {
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        let computedMetric = actionHandler.getRenderSortOrder(localDataNext);
        Memory.writeInt32(outResult, 8, localDataNext);
        Memory.writeInt32(outResult, 12, localDataAlt);
        Memory.writeInt32(outResult, gridCoords);
        Memory.writeInt32(outResult, 4, ((localData + 1) - localDataAlt));
        return computedMetric;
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

    static processZombossDropLogic(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(actionHandler, allocatedBuffer);
                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(actionHandler, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSummonActionHandler", 72);
        }
    }

    processZombossSummonLogic() {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, computedMetric = 0, allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, resolvedEntity = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, typeDirectory = 0;
        let healthThreshold = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        resolvedEntity = this;
        if (workItem != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItemNext = ((isMatch & 1) != 0) ? workItem : 0;
        } else {
            workItemNext = 0;
        }
        workItem = this.zombiesToSpawn;
        entityWeakRef = Memory.readInt64(this.zombiesToSpawn + 8);
        workItemAlt = Memory.readInt64(this.zombiesToSpawn);
        if (workItem.thisPtr != Memory.readInt64(workItem)) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItemAlt != entityWeakRef);
        }
        this.trackedEntityRef = workItemAlt;
        ZombieActionHandler.getActionDefinition(this, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        healthThreshold = workItemNext.maxHealth;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Math.abs(healthThreshold) < 0.001) {
                computedMetricAlt = Memory.readFloat32(resolvedEntity, 140);
            } else {
                healthThreshold = (healthThreshold - workItemNext.currentHealth) / healthThreshold;
                shouldJumpFirst = false;
                if (healthThreshold > 0.0) {
                    if (healthThreshold >= 1.0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResult = DamageInfo.setDamageFlags(1);
                        computedMetric = Memory.readFloat32(resolvedEntity, 136) + (queryResult * (Memory.readFloat32(resolvedEntity, 140) - Memory.readFloat32(resolvedEntity, 136)));
                        computedMetricAlt = computedMetric;
                        break stepGuard;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    computedMetricAlt = Memory.readFloat32(resolvedEntity, 136);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        let queryResultNext = ZombossSummonActionHandler.processZombossDropLogicTenth(1);
        ZombossSummonActionHandler.processZombossDropLogicVariant16(localDataAlt, queryResultNext);
        localDataNext = 0;
        localData = localData + 8;
        computedMetricNext = resolvedEntity.facingDirection;
        if (Memory.readInt64(resolvedEntity, 104) == computedMetricNext) {
            ZombossSummonActionHandler.processZombossDropLogicSeventh(computedMetricAlt, localData, localDataAlt, workItem);
            queryResultAlt = ZombossSummonActionHandler.processZombossDropLogicSecondary(localData, localDataNext);
            return queryResultAlt;
        }
        workItemAlt = 0;
        workItemAux = 0;
        workItemFifth = 12297829382473034411;
        typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        do {
            entityWeakRef = Memory.readInt64(workItemExtra, 1568);
            if (entityWeakRef == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemExtra, 1568, allocatedBuffer);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                computedMetricNext = resolvedEntity.facingDirection;
                entityWeakRef = allocatedBuffer;
            }
            queryResultAux = Engine.executeHelperVariant20((entityWeakRef + 8), (computedMetricNext + workItemAlt));
            workItemNext = queryResultAux;
            if ((entityWeakRef + 16) != workItemNext) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (workItemNext + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAlt);
            }
            ZombossSummonActionHandler.processZombossDropLogicTertiary(localData, entityWeakRefAlt, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            computedMetricNext = resolvedEntity.facingDirection;
            workItemAlt = workItemAlt + 24;
            workItemAux = workItemAux + 1;
        } while ((((Memory.readInt64(resolvedEntity, 104) - computedMetricNext) >> 3) * workItemFifth) > workItemAux);
        ZombossSummonActionHandler.processZombossDropLogicSeventh(computedMetricAlt, localData, localDataAlt, workItem);
        queryResultAlt = ZombossSummonActionHandler.processZombossDropLogicSecondary(localData, localDataNext);
        return queryResultAlt;
    }

    processZombossSummonLogicSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processZombossSummonLogicTertiary(target) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt64(target);
        workItemNext = Memory.readInt64(target, 8);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                queryResult = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                WeakRef.clear(entityWeakRef);
                if ((Memory.readUint8(queryResult, 116)) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    processZombieSpawn(target) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, 4294967291, 6, -1);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = this.spawnActionProjectile();
        let queryResultAlt = this.applyActionTargetEffect();
        let queryResultAux = this.processZombossSummonLogicSecondary();
        localDataNext = 0;
        localData = Memory.readInt32(queryResultAux, 88) - 1;
        let queryResultExtra = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataNext, queryResultExtra, localDataNext);
        let workItemNext = (((queryResultAlt << 6) + 232) - randomRoll) - 16;
        Memory.writeFloat32(localDataNext, workItemNext);
        Memory.writeFloat32(localDataAlt, ((queryResultNext * 76) + 222));
        localData = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let queryResultFifth = ownerZombie.invokeVirtualHandler(queryResult, localDataNext);
        workItem = queryResult;
        if ((queryResultFifth & 1) == 0) {
            workItem.snapToRowPosition(localDataNext, 1);
        }
        return workItem;
    }

    static processZombossDropLogicSecondary(actionHandler, target) {
        let result = 0;
        result = actionHandler;
        if (target != 0) {
            ZombossSummonActionHandler.processZombossDropLogicSecondary(actionHandler, Memory.readInt64(target));
            ZombossSummonActionHandler.processZombossDropLogicSecondary(actionHandler, Memory.readInt64(target, 8));
            WeakRef.clear(target + 32);
            return Memory.release(target);
        }
        return result;
    }

    static processZombossDropLogicTertiary(actionHandler, target, context) {
        let entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = ZombossSummonActionHandler.processZombossDropLogicFourth(actionHandler, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        if (workItemNext != 0) {
        } else {
            entityWeakRef = Memory.allocate(40);
            WeakRef.initEmpty(entityWeakRef + 32);
            WeakRef.copyAssign((entityWeakRef + 32), context);
            Memory.writeInt64(entityWeakRef, 0);
            Memory.writeInt64(entityWeakRef, 8, 0);
            Memory.writeInt64(entityWeakRef, 16, localData);
            Memory.writeInt64(workItemAlt, entityWeakRef);
            workItem = Memory.readInt64(Memory.readInt64(actionHandler));
            workItemNext = entityWeakRef;
            if (workItem != 0) {
                Memory.writeInt64(actionHandler, workItem);
            } else {
            }
            Engine.executeHelperVariant3(Memory.readInt64(actionHandler, 8));
            Memory.writeInt64(actionHandler, 16, (Memory.readInt64(actionHandler, 16) + 1));
        }
        return workItemNext;
    }

    static processZombossDropLogicFourth(actionHandler, target, context) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = actionHandler;
        workItemNext = actionHandler + 8;
        workItemAux = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(result, 8) != 0) {
            workItemNext = result + 8;
            repeatStep4: while (true) {
                queryResult = Engine.executeHelperVariant160(context);
                WeakRef.copy(entityWeakRef, (workItemAux + 32));
                queryResultNext = Engine.executeHelperVariant160(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItemAlt = workItemAux + 32;
                shouldJumpFirst = false;
                if (queryResult < queryResultNext) {
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        Memory.writeInt64(target, workItemAux);
                        return workItemAux;
                    }
                    workItemNext = workItemAux;
                    workItemAux = workItem;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    continue repeatStep4;
                }
                queryResultAlt = Engine.executeHelperVariant160(workItemAlt);
                WeakRef.copy(entityWeakRef, context);
                queryResultAux = Engine.executeHelperVariant160(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                shouldJumpThird = false;
                if (queryResultAlt < queryResultAux) {
                    workItem = Memory.readInt64(workItemAux, 8);
                    workItemNext = workItemAux + 8;
                    shouldJumpSecond = false;
                    if (workItem != 0) {
                        workItemAux = workItem;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                break;
            }
            Memory.writeInt64(target, workItemAux);
            return workItemNext;
        }
        Memory.writeInt64(target, actionHandler);
        return workItemNext;
    }

    static processZombossDropLogicFifth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRef = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(actionHandler);
            workItemExtra = Memory.readInt64(actionHandler, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(actionHandler, entityWeakRef);
            Memory.writeInt64(actionHandler, 8, workItemAux);
            Memory.writeInt64(actionHandler, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processGravestoneTimeSpawnerLogicFourth(actionHandler, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        ZombossSummonActionHandler.processObject(actionHandler, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processZombossDropLogicSeventh(actionHandler, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, isMatch = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let result = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, resolvedEntity = 0, workItemSlot13 = 0, resolvedEntityNext = 0, entityWeakRef = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataFifth = 0;
        localDataSixth = context;
        localDataSeventh = 0;
        workItemSlot12 = actionHandler;
        workItemSlot13 = target;
        entityWeakRef = Memory.readInt64(target);
        workItemSlot14 = options;
        workItemSlot15 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot16 = target + 8;
        stepGuard: {
            if (Memory.readInt64(workItemSlot13) != (workItemSlot13 + 8)) {
                repeatStep17: while (true) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef + 32);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                    queryResult = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                    WeakRef.clear(entityWeakRefNext);
                    if ((Memory.readInt32(queryResult, 192)) >= 1) {
                        resolvedEntityNext = WeakRef.resolve(localDataNext);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                        queryResultNext = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                        WeakRef.clear(entityWeakRefNext);
                        ZombossSummonActionHandler.processZombossDropLogicEighth(localDataAlt, localData, Memory.readInt32(queryResultNext, 192));
                    }
                    workItemTenth = Memory.readInt64(entityWeakRef, 8);
                    shouldJumpStep14 = false;
                    if (workItemTenth != 0) {
                        do {
                            workItem = workItemTenth;
                            workItemTenth = Memory.readInt64(workItemTenth);
                            entityWeakRef = workItem;
                        } while (entityWeakRef != 0);
                        shouldJumpStep14 = true;
                    }
                    enterBranchStep15 = Boolean(shouldJumpStep14);
                    if (!enterBranchStep15) {
                        workItemTenth = entityWeakRef + 16;
                        workItemSlot11 = Memory.readInt64(entityWeakRef, 16);
                    }
                    shouldJumpStep16 = false;
                    if (enterBranchStep15 || (Memory.readInt64(Memory.readInt64(workItemTenth)) != entityWeakRef)) {
                        if (!enterBranchStep15) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                workItemAlt = workItemTenth;
                                workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                entityWeakRef = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (entityWeakRef != target) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep16) {
                        continue repeatStep17;
                    }
                    entityWeakRef = workItemSlot11;
                    if (entityWeakRef != target) {
                        continue repeatStep17;
                    }
                    break;
                }
            }
        }
        shouldJumpThird = false;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || ((workItemSlot12) >= 1)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                do {
                    if (!enterBranchFifth) {
                        workItemSlot17 = Memory.readInt64(workItemSlot13);
                    }
                    do {
                        if (!enterBranchFifth) {
                            shouldJumpSecond = false;
                        }
                        shouldJumpStep11 = false;
                        if (enterBranchFifth || (workItemSlot17 != workItemSlot16)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                resolvedEntityNext = WeakRef.resolve(workItemSlot17 + 32);
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                                queryResultAlt = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                                WeakRef.clear(entityWeakRefNext);
                                resolvedEntityNext = queryResultAlt;
                                shouldJumpFirst = false;
                            }
                            if (enterBranchSixth || ((Memory.readInt32(resolvedEntityNext, 188)) > (workItemSlot12))) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    WeakRef.initEmpty(entityWeakRefAlt);
                                    WeakRef.copyAssign(entityWeakRefAlt, localDataNext);
                                    workItemTenth = localDataAlt;
                                    if (localDataAux != workItemTenth) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchSeventh || (!shouldJumpFirst)) {
                                    enterBranchFourth = false;
                                    WeakRef.clear(entityWeakRefAlt);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpStep10 = false;
                            if (!shouldJumpSecond) {
                                workItemTenth = Memory.readInt64(workItemSlot17, 8);
                                shouldJumpEighth = false;
                                if (workItemTenth != 0) {
                                    do {
                                        workItemAux = workItemTenth;
                                        workItemTenth = Memory.readInt64(workItemTenth);
                                        workItemSlot17 = workItemAux;
                                    } while (workItemSlot17 != 0);
                                    shouldJumpEighth = true;
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    workItemTenth = workItemSlot17 + 16;
                                    workItemSlot11 = Memory.readInt64(workItemSlot17, 16);
                                    shouldJumpStep9 = false;
                                    if (Memory.readInt64(Memory.readInt64(workItemTenth)) == workItemSlot17) {
                                        workItemSlot17 = workItemSlot11;
                                        shouldJumpStep9 = true;
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        do {
                                            workItemExtra = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                            workItemFifth = workItemTenth;
                                            workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                            workItemSlot17 = Memory.readInt64(Memory.readInt64(workItemFifth) + 16);
                                        } while (workItemExtra);
                                        shouldJumpStep10 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                    } while (shouldJumpStep11);
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpThird) {
                        shouldJumpStep12 = false;
                        if (localDataAux != localDataAlt) {
                            ZombossSummonActionHandler.processZombossDropLogicNinth(localDataAlt, entityWeakRefNext);
                            result = Memory.readInt64(workItemSlot14, 8);
                            if (result < (Memory.readInt64(workItemSlot14, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefNext);
                                Memory.writeInt64(workItemSlot14, 8, (Memory.readInt64(workItemSlot14, 8) + 8));
                            } else {
                                ZombossSummonActionHandler.processZombossDropLogicFifth(workItemSlot14, entityWeakRefNext);
                            }
                            WeakRef.clear(entityWeakRefNext);
                            resolvedEntityNext = queryResultAux;
                            resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemSlot14, 8) - 8);
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
                            queryResultExtra = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
                            WeakRef.clear(entityWeakRefNext);
                            workItemSlot12 = (workItemSlot12) - (Memory.readInt32(queryResultExtra, 188));
                            if (workItemSlot12 > 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpThird) {
                if (localDataSeventh != 0) {
                    result = localDataSixth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
                localDataSixth = 0;
                if (workItemSlot13 != 0) {
                    if (resolvedEntity != workItemSlot13) {
                        do {
                            WeakRef.clear(resolvedEntity - 16);
                            resolvedEntity = resolvedEntity - 16;
                        } while (workItemSlot13 != resolvedEntity);
                        result = localDataAlt;
                        Memory.release(result);
                        return workItemSlot12;
                    }
                    result = workItemSlot13;
                    Memory.release(result);
                }
                return workItemSlot12;
            }
            localDataExtra = workItemSlot12;
            workItemSlot18 = 0;
            do {
                isMatch = WeakRef.areEqual((workItemTenth + (workItemSlot18 << 4)), entityWeakRefAlt);
                stepGuardSecond: {
                    if ((isMatch & 1) != 0) {
                        localDataFifth = localDataFifth - (Memory.readInt32((localDataAlt + (workItemSlot18 << 4)) + 8));
                        resolvedEntity = localDataAux;
                        resolvedEntityNext = localDataAlt + (workItemSlot18 << 4);
                        entityWeakRef = (localDataAlt + (workItemSlot18 << 4)) + 16;
                        if ((resolvedEntityNext + 16) != resolvedEntity) {
                            workItemSlot12 = workItemSlot13;
                            workItemSlot13 = workItemSlot15;
                            workItemSlot15 = workItemSlot14;
                            do {
                                WeakRef.assign(resolvedEntityNext, (resolvedEntityNext + 16));
                                Memory.writeInt32(resolvedEntityNext, 8, (resolvedEntityNext.positionX));
                                workItemSixth = resolvedEntityNext;
                                resolvedEntityNext = resolvedEntityNext + 16;
                                workItemSlot14 = workItemSixth + 16;
                            } while (workItemSlot14 != resolvedEntity);
                            workItemSeventh = entityWeakRef == workItemSlot14;
                            workItemEighth = workItemSlot12;
                            workItemSlot12 = localDataExtra;
                            workItemNinth = workItemSlot13;
                            workItemSlot13 = workItemEighth;
                            resolvedEntityNext = workItemSlot14;
                            workItemSlot14 = workItemSlot15;
                            workItemSlot15 = workItemNinth;
                            if (workItemSeventh) break stepGuardSecond;
                        }
                        do {
                            WeakRef.clear(entityWeakRef - 16);
                            entityWeakRef = entityWeakRef - 16;
                        } while (resolvedEntityNext != entityWeakRef);
                    }
                }
                workItemTenth = localDataAlt;
                workItemSlot18 = workItemSlot18 + 1;
            } while (workItemSlot18 < ((resolvedEntityNext - workItemTenth) >> 4));
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processZombossDropLogicEighth(actionHandler, target, context) {
        let isMatch = 0, targetX = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt64(actionHandler);
        workItemNext = context;
        workItemAlt = target;
        if (Memory.readInt64(actionHandler, 8) != workItem) {
            workItemAux = 8;
            workItemExtra = 0;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAux) - 8), target);
                result = isMatch;
                if ((result & 1) != 0) {
                    targetX = ((workItemNext) - (Memory.readInt32((Memory.readInt64(actionHandler)) + workItemAux))) + (actionHandler.positionX);
                    Memory.writeInt32(actionHandler, 24, targetX);
                    Memory.writeInt32((Memory.readInt64(actionHandler)) + workItemAux, (workItemNext));
                    return result;
                }
                workItem = Memory.readInt64(actionHandler);
                workItemAux = workItemAux + 16;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < ((Memory.readInt64(actionHandler, 8) - workItem) >> 4));
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        localData = workItemNext;
        workItemAlt = Memory.readInt64(actionHandler, 8);
        if (workItemAlt < (Memory.readInt64(actionHandler, 16))) {
            WeakRef.copyHandle(workItemAlt, entityWeakRef);
            Memory.writeInt32(workItemAlt, 8, localData);
            Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 16));
        } else {
            Engine.invokeCopyHandleHelperVariant4(actionHandler, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(actionHandler, 24, ((actionHandler.positionX) + (workItemNext)));
        return queryResult;
    }

    static processZombossDropLogicNinth(actionHandler, outResult) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, queryResultAlt = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        targetX = actionHandler.positionX;
        if (actionHandler.positionZ != 0) {
            queryResult = Engine.executeHelperVariant192();
            result = queryResult;
        } else {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            result = randomRoll;
        }
        workItemAlt = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemAux = Memory.readInt64(actionHandler);
        if (workItemAlt != 0) {
            workItem = 0;
            workItemNext = 0;
            workItemAlt = workItemAlt >> 4;
            do {
                workItemNext = (Memory.readInt32(workItemAux, 8)) + (workItemNext);
                if ((result) < workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAlt = WeakRef.copyAssign(outResult, workItemAux);
                    return queryResultAlt;
                }
                workItem = workItem + 1;
                workItemAux = workItemAux + 16;
            } while (workItem < workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processZombossSpawnLogicFifth(actionHandler, target, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(actionHandler, 8);
        workItem = target;
        workItemNext = context;
        computedMetric = duration;
        if (result != 0) {
            return result.cleanupActionResources(computedMetricNext);
        }
        return result;
    }

    static processZombossSpawnLogicSeventh(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemNext = context;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAlt + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 73, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Zombie.processEntityLogicEighth(queryResultAlt, entityWeakRef, (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
        Memory.writeFloat32(localDataNext, (((resolvedEntity) * 76) + 222));
        BoardEntity.setPosition3D(queryResultAlt, computedMetric);
        return queryResultAlt;
    }

    static processZombossDropLogicTenth(actionHandler) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItemAux = actionHandler;
        shouldJumpFirst = false;
        if ((workItemAux & 1) == 0) {
            timeMgr = 0;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            timeMgr = TimeManager.getInstance();
            queryResult = Engine.executeHelperVariant116(timeMgr);
            timeMgr = queryResult;
            if (((workItemAux) & BitUtils.bitMask(1)) != 0) {
                timeMgr = (Memory.readInt32((Memory.readInt64(engine.app)) + 2552)) + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(2)) != 0) {
            result = Memory.readInt64(ZombossSummonActionHandler.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.invokeExecuteHelperVariant7Helper();
                result = Memory.readInt64(workItemFifth, 4008);
            }
            computedMetric = result.destroyAndFree();
            if (computedMetric != 0) {
                queryResultNext = ZombossSummonActionHandler.processZombossDropLogicVariant15();
                timeMgr = queryResultNext + (timeMgr);
            }
        }
        if (((workItemAux) & BitUtils.bitMask(3)) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemNext = Memory.readUint8(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232);
            workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232;
            if (((Memory.readUint8(workItem, 232)) & 1) == 0) {
            }
            queryResultAlt = HashUtils.crc32(0);
            timeMgr = (timeMgr) + queryResultAlt;
        }
        if (((workItemAux) & BitUtils.bitMask(4)) != 0) {
            result = Memory.readInt64(ZombossSummonActionHandler.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.invokeExecuteHelperVariant7Helper();
                result = Memory.readInt64(workItemExtra, 4008);
            }
            computedMetricNext = result.destroyAndFree();
            result = computedMetricNext;
            if (result != 0) {
                queryResultAux = Engine.executeHelperVariant126(result, (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232));
                timeMgr = (timeMgr) + (queryResultAux & 1);
            }
        }
        return timeMgr;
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

    static onZombossSpawnActionHandlerHook(actionHandler) {
        Memory.writeInt32(actionHandler, 1320, ((Memory.readInt32(actionHandler, 1320)) + 1));
        return;
    }

    static processZombossSpawnLogicNinth(actionHandler) {
        return Memory.readInt32(actionHandler, 1320);
    }

    static onZombossSpawnActionHandlerHookSecondary(actionHandler, target) {
        Memory.writeInt32(actionHandler, 1324, target);
        return;
    }

    static processZombossSpawnLogicTenth(actionHandler) {
        return Memory.readInt32(actionHandler, 1324);
    }

    static processZombossSpawnLogicVariant10(actionHandler) {
        return actionHandler + 1352;
    }

    static processZombossSpawnLogicVariant11(actionHandler) {
        let animRig = 0, computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(actionHandler, 568);
        if ((Memory.readUint8(workItem, 3)) != 0) {
            animRig = Zombie.getAnimRig(actionHandler);
            Engine.invokeSetLayerVisibleHelperVariant2(animRig, 1);
            workItem = Memory.readInt64(actionHandler, 568);
        }
        if ((Memory.readUint8(workItem, 45)) == 0) {
            if ((Memory.readUint8(workItem, 47)) == 0) {
                if ((Memory.readUint8(Memory.readInt64(actionHandler, 640))) != 0) {
                (actionHandler + 560).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(actionHandler, 640), 0);
                }
                Zombie.getAnimRig(actionHandler, Memory.readFloat32(actionHandler, 616), actionHandler.chillTimer);
                computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(actionHandler, 616) * actionHandler.chillTimer);
                Memory.writeFloat32(actionHandler, 360, (Memory.readFloat32(actionHandler, 616) * actionHandler.chillTimer));
                return computedMetric;
            }
        }
        let animRigNext = Zombie.getAnimRig(actionHandler);
        Engine.invokeSetLayerVisibleHelperVariant3(animRigNext, 1);
        if ((Memory.readUint8(Memory.readInt64(actionHandler, 640))) != 0) {
            (actionHandler + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(actionHandler, 640), 0);
        }
        Zombie.getAnimRig(actionHandler, Memory.readFloat32(actionHandler, 616), actionHandler.chillTimer);
        computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(actionHandler, 616) * actionHandler.chillTimer);
        Memory.writeFloat32(actionHandler, 360, (Memory.readFloat32(actionHandler, 616) * actionHandler.chillTimer));
        return computedMetric;
    }

    static onZombossDropActionHandlerHook(actionHandler, target) {
        Memory.writeInt32(actionHandler, 1064, target);
        return;
    }

    static processOverrideZombieLevel(actionHandler, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (actionHandler + (target << 3)) + 16;
        if (Memory.readInt64((actionHandler + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicNinth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicNinth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicNinth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static getStaticClass() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", ZombieActionHandler.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static processZombossDropLogicVariant15(actionHandler) {
        return Memory.readInt32(actionHandler, 232);
    }

    static processGravestoneTimeSpawnerLogicNinth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(actionHandler, 0.0);
        Memory.writeBlock128(actionHandler + 16, 0.0);
        Memory.writeInt32(actionHandler, 32, 1.0);
        Memory.writeInt32(actionHandler, 40, 1);
        Memory.writeInt64((actionHandler + 48), 0);
        Memory.writeBlock128(actionHandler + 56, 0.0);
        result = actionHandler;
        workItem = target;
        workItemNext = actionHandler + 48;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(actionHandler, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(actionHandler, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(actionHandler, (workItemAlt << 1));
                    workItemNext = actionHandler + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(actionHandler, 56, workItemAlt);
                Memory.writeInt64(actionHandler, 64, allocatedBuffer);
                Memory.writeInt64(actionHandler, 48, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processGravestoneTimeSpawnerLogicTenth(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant16();
        result = queryResult;
        workItemExtra = context;
        shouldJumpStep12 = false;
        if (result != 0) {
            computedMetric = result.prevPositionX;
            shouldJumpStep11 = false;
            if (computedMetric != 0) {
                workItem = computedMetric - 1;
                workItemNext = (computedMetric - 1) & computedMetric;
                workItemAlt = workItemExtra;
                stepGuard: {
                    if ((workItem & computedMetric) != 0) {
                        computedMetricNext = workItemAlt;
                        if (computedMetric > computedMetricNext) break stepGuard;
                        computedMetricNext = workItemAlt - ((workItemAlt / computedMetric) * computedMetric);
                    } else {
                        computedMetricNext = workItem & workItemAlt;
                    }
                }
                computedMetricAlt = Memory.readInt64((result.gridCol) + (computedMetricNext << 3));
                shouldJumpStep10 = false;
                if (computedMetricAlt != 0) {
                    computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    shouldJumpStep9 = false;
                    if (computedMetricAlt != 0) {
                        do {
                            workItemAux = Memory.readInt64(computedMetricAlt, 8);
                            shouldJumpSecond = false;
                            if (workItemAux == workItemAlt) {
                                if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemExtra)) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    queryResultNext = WeakRef.copyAssign(entityWeakRef, (computedMetricAlt + 24));
                                    queryResultAlt = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant10(queryResultNext, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                            }
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                shouldJumpFirst = false;
                            }
                            enterBranchFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep16 = false;
                            while (true) {
                                shouldJumpSeventh = false;
                                shouldJumpStep15 = false;
                                if (enterBranchFourth || (enterBranchThird || (workItemNext != 0))) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    shouldJumpSixth = false;
                                    if (!enterBranchFifth) {
                                        if (enterBranchThird) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (workItemAux < computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSeventh) {
                                        shouldJumpStep13 = false;
                                        if (enterBranchFifth || (!shouldJumpFirst)) {
                                            if (!enterBranchFifth) {
                                                if ((workItemAux - ((workItemAux / computedMetric) * computedMetric)) != computedMetricNext) {
                                                    return 0;
                                                }
                                            }
                                            enterBranchFourth = false;
                                            computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                            if (computedMetricAlt != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                    break;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = workItemAux & workItem;
                                }
                                if (workItemAux == computedMetricNext) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                        } while (shouldJumpStep16);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
        }
        return 0;
    }

    static processGravestoneTimeSpawnerLogicVariant10(target) {
        let resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(target);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
        }
    }

    static processGravestoneTimeSpawnerLogicVariant11(actionHandler, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant12(actionHandler, context);
        let entityWeakRefAlt = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant13(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processGravestoneTimeSpawnerLogicVariant12(actionHandler, target) {
        let queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, computedMetricNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricAlt = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricAux = 0.0, targetX = 0.0;
        let localData = 0, localDataNext = 0;
        let workItemSlot12 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = Engine.executeHelperVariant49(localData, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot12);
        workItemFifth = queryResult;
        workItemSixth = target;
        workItemEighth = Memory.readInt64(actionHandler, 8);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemEighth != 0) {
            workItemNinth = workItemEighth - 1;
            workItemSlot11 = (workItemEighth - 1) & workItemEighth;
            if ((workItemNinth & workItemEighth) == 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemFifth;
                if (computedMetricAlt < workItemEighth) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    computedMetricAlt = workItemFifth - ((workItemFifth / workItemEighth) * workItemEighth);
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep12: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant137(actionHandler, workItemFifth, ZombossSummonActionHandler.staticDescriptorPrimary, localDataNext, computedMetric, localData);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAux = actionHandler.positionZ;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    targetX = actionHandler.positionX + 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    stepGuard: {
                        if (workItemEighth != 0) {
                            if ((computedMetricAux * workItemEighth) >= targetX) break stepGuard;
                        }
                        workItemAux = workItemEighth << 1;
                        if (workItemEighth >= 3) {
                            computedMetricNext = ((workItemEighth - 1) & workItemEighth) != 0;
                        } else {
                            computedMetricNext = 1;
                        }
                        workItem = ((computedMetricNext | workItemAux) < (Math.ceil(targetX / computedMetricAux))) ? (Math.ceil(targetX / computedMetricAux)) : (computedMetricNext | workItemAux);
                        Engine.executeHelperVariant138(actionHandler, workItem, (targetX / computedMetricAux));
                        workItemAux = Memory.readInt64(actionHandler, 8) - 1;
                        workItemEighth = Memory.readInt64(actionHandler, 8);
                        if ((workItemAux & workItemEighth) != 0) {
                            if (workItemFifth >= workItemEighth) {
                                computedMetricAlt = workItemFifth - ((workItemFifth / workItemEighth) * workItemEighth);
                                break stepGuard;
                            }
                            computedMetricAlt = workItemFifth;
                        } else {
                            computedMetricAlt = workItemAux & workItemFifth;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + (computedMetricAlt << 3));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(localData, Memory.readInt64(workItemAux));
                        Memory.writeInt64(workItemAux, localData);
                    } else {
                        Memory.writeInt64(localData, Memory.readInt64(actionHandler, 16));
                        Memory.writeInt64((actionHandler + 16), localData);
                        Memory.writeInt64((Memory.readInt64(actionHandler)) + (computedMetricAlt << 3), (actionHandler + 16));
                        workItemAux = localData;
                        computedMetricNext = Memory.readInt64(localData);
                        if (Memory.readInt64(workItemAux) != 0) {
                            computedMetricNext = Memory.readInt64(computedMetricNext, 8);
                            workItemExtra = workItemEighth - 1;
                            if ((workItemExtra & workItemEighth) != 0) {
                                if (computedMetricNext < workItemEighth) {
                                    Memory.writeInt64((Memory.readInt64(actionHandler)) + (computedMetricNext << 3), workItemAux);
                                    Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                                    localData = 0;
                                    return workItemTenth + 40;
                                }
                                computedMetricNext = computedMetricNext - ((computedMetricNext / workItemEighth) * workItemEighth);
                                Memory.writeInt64((Memory.readInt64(actionHandler)) + (computedMetricNext << 3), workItemAux);
                                Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                                localData = 0;
                                return workItemTenth + 40;
                            }
                            computedMetricNext = computedMetricNext & workItemExtra;
                            Memory.writeInt64((Memory.readInt64(actionHandler)) + (computedMetricNext << 3), workItemAux);
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localData = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return workItemTenth + 40;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                computedMetricAlt = workItemNinth & workItemFifth;
            }
            skipSectionSecond = false;
            workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + (computedMetricAlt << 3));
            shouldJumpStep11 = false;
            if (workItemAux != 0) {
                workItemTenth = Memory.readInt64(workItemAux);
                shouldJumpStep10 = false;
                if (workItemTenth != 0) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemSixth = workItemNext;
                    workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? (target + 1) : Memory.readInt64(target, 16);
                    shouldJumpStep9 = false;
                    do {
                        workItemAux = Memory.readInt64(workItemTenth, 8);
                        shouldJumpEighth = false;
                        stepGuardThird: {
                            shouldJumpSeventh = false;
                            if (workItemAux != workItemFifth) {
                                shouldJumpSixth = false;
                                stepGuardSecond: {
                                    shouldJumpFifth = false;
                                    if (workItemSlot11 != 0) {
                                        if (workItemAux < workItemEighth) break stepGuardSecond;
                                        if ((workItemAux - ((workItemAux / workItemEighth) * workItemEighth)) == computedMetricAlt) break stepGuardThird;
                                        shouldJumpFifth = true;
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        workItemAux = workItemAux & workItemNinth;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (workItemAux != computedMetricAlt) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        workItemAlt = (((Memory.readUint8(workItemTenth, 16)) & 1) == 0) ? ((Memory.readUint8(workItemTenth, 16)) >> 1) : Memory.readInt64((workItemTenth + 16) + 8);
                        workItemAux = (Memory.readUint8(workItemTenth, 16)) >> 1;
                        computedMetricNext = workItemTenth + 16;
                        workItemExtra = Memory.readUint8(workItemTenth, 16);
                        stepGuardFourth: {
                            if (workItemAlt == workItemSixth) {
                                result = (((workItemExtra) & 1) != 0) ? workItemTenth.positionZ : (computedMetricNext + 1);
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemSixth == 0) return (workItemTenth + 40);
                                    computedMetricNext = 0;
                                    do {
                                        if ((Memory.readUint8((workItemTenth + computedMetricNext) + 17)) != (Memory.readUint8(workItemSeventh + computedMetricNext))) break stepGuardFourth;
                                        computedMetricNext = computedMetricNext + 1;
                                    } while (workItemAux != computedMetricNext);
                                    return workItemTenth + 40;
                                }
                                if (workItemSixth == 0) return (workItemTenth + 40);
                                queryResultNext = Memory.compare(result, workItemSeventh, workItemSixth);
                                if (queryResultNext == 0) return (workItemTenth + 40);
                            }
                        }
                        workItemTenth = Memory.readInt64(workItemTenth);
                    } while (workItemTenth != 0);
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                continue repeatStep12;
            }
            continue repeatStep12;
            break;
        }
    }

    static processGravestoneTimeSpawnerLogicVariant13(actionHandler, target) {
        let entityWeakRef = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0;
        let computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0, targetX = 0.0;
        workItemExtra = Memory.readInt32(target);
        workItemFifth = Memory.readInt64(actionHandler, 8);
        workItemSixth = Memory.readInt32(target);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemFifth != 0) {
            computedMetric = workItemFifth - 1;
            workItemNext = (workItemFifth - 1) & workItemFifth;
            if ((computedMetric & workItemFifth) == 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricNext = workItemSixth;
                if (workItemFifth > computedMetricNext) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    computedMetricNext = workItemSixth - ((workItemSixth / workItemFifth) * workItemFifth);
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep12: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    entityWeakRef = Memory.allocate(32);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(entityWeakRef, 16, (workItemExtra));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRef + 24);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(entityWeakRef, 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(entityWeakRef, 8, workItemSixth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAux = entityWeakRef;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAlt = actionHandler.positionZ;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    targetX = actionHandler.positionX + 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    stepGuard: {
                        if (workItemFifth != 0) {
                            if ((computedMetricAlt * workItemFifth) >= targetX) break stepGuard;
                        }
                        computedMetric = workItemFifth << 1;
                        if (workItemFifth >= 3) {
                            workItemNext = ((workItemFifth - 1) & workItemFifth) != 0;
                        } else {
                            workItemNext = 1;
                        }
                        workItem = ((workItemNext | computedMetric) < (Math.ceil(targetX / computedMetricAlt))) ? (Math.ceil(targetX / computedMetricAlt)) : (workItemNext | computedMetric);
                        Engine.executeHelperVariant139(actionHandler, workItem, (targetX / computedMetricAlt));
                        computedMetric = Memory.readInt64(actionHandler, 8) - 1;
                        workItemFifth = Memory.readInt64(actionHandler, 8);
                        if ((computedMetric & workItemFifth) != 0) {
                            if (workItemFifth <= workItemSixth) {
                                computedMetricNext = workItemSixth - ((workItemSixth / workItemFifth) * workItemFifth);
                                break stepGuard;
                            }
                            computedMetricNext = workItemSixth;
                        } else {
                            computedMetricNext = computedMetric & workItemSixth;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetric = Memory.readInt64((Memory.readInt64(actionHandler)) + (computedMetricNext << 3));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = Memory.readInt64(actionHandler);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (computedMetric != 0) {
                        Memory.writeInt64(workItemAux, Memory.readInt64(computedMetric));
                    } else {
                        Memory.writeInt64(workItemAux, Memory.readInt64(actionHandler, 16));
                        Memory.writeInt64((actionHandler + 16), workItemAux);
                        Memory.writeInt64(workItemNext + (computedMetricNext << 3), (actionHandler + 16));
                        computedMetric = Memory.readInt64(workItemAux);
                        if (computedMetric == 0) {
                            Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                            return workItemAux + 24;
                        }
                        computedMetric = Memory.readInt64(computedMetric, 8);
                        workItemNext = workItemFifth - 1;
                        if ((workItemNext & workItemFifth) != 0) {
                            if (computedMetric < workItemFifth) {
                                computedMetric = Memory.readInt64(actionHandler) + (computedMetric << 3);
                                Memory.writeInt64(computedMetric, workItemAux);
                                Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                                return workItemAux + 24;
                            }
                            computedMetric = computedMetric - ((computedMetric / workItemFifth) * workItemFifth);
                            computedMetric = Memory.readInt64(actionHandler) + (computedMetric << 3);
                            Memory.writeInt64(computedMetric, workItemAux);
                            Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                            return workItemAux + 24;
                        }
                        computedMetric = computedMetric & workItemNext;
                        computedMetric = Memory.readInt64(actionHandler) + (computedMetric << 3);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(computedMetric, workItemAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 24, (actionHandler.positionX + 1));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return workItemAux + 24;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                computedMetricNext = computedMetric & workItemSixth;
            }
            skipSectionSecond = false;
            workItemAlt = Memory.readInt64((Memory.readInt64(actionHandler)) + (computedMetricNext << 3));
            shouldJumpStep11 = false;
            if (workItemAlt != 0) {
                workItemAux = Memory.readInt64(workItemAlt);
                shouldJumpStep10 = false;
                if (workItemAux != 0) {
                    shouldJumpStep9 = false;
                    do {
                        workItemAlt = Memory.readInt64(workItemAux, 8);
                        shouldJumpEighth = false;
                        stepGuardThird: {
                            shouldJumpSeventh = false;
                            if (workItemAlt != workItemSixth) {
                                shouldJumpSixth = false;
                                stepGuardSecond: {
                                    shouldJumpFifth = false;
                                    if (workItemNext != 0) {
                                        if (workItemAlt < workItemFifth) break stepGuardSecond;
                                        if ((workItemAlt - ((workItemAlt / workItemFifth) * workItemFifth)) == computedMetricNext) break stepGuardThird;
                                        shouldJumpFifth = true;
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        workItemAlt = workItemAlt & computedMetric;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (workItemAlt != computedMetricNext) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        if ((Memory.readInt32(workItemAux, 16)) == (workItemExtra)) return (workItemAux + 24);
                        workItemAux = Memory.readInt64(workItemAux);
                    } while (workItemAux != 0);
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                continue repeatStep12;
            }
            continue repeatStep12;
            break;
        }
    }

    static processGravestoneTimeSpawnerLogicVariant14(actionHandler, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = actionHandler;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = ZombossSummonActionHandler.processGravestoneTimeSpawnerLogicVariant15(actionHandler, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processGravestoneTimeSpawnerLogicVariant15(actionHandler, target, context, options) {
        let result = 0, workItem = 0, computedMetric = 0;
        let queryResult = target.getRtClass();
        let queryResultNext = Engine.executeHelperVariant194(queryResult, 1);
        let queryResultAlt = Engine.executeHelperVariant15((queryResultNext + 472), options);
        result = queryResultAlt;
        workItem = context;
        if ((queryResultNext + 480) != result) {
            computedMetric = result.velocityX;
        } else {
            computedMetric = 0;
        }
        let queryResultAux = Engine.executeHelperVariant135(actionHandler, target, computedMetric);
        Engine.executeHelperVariant145(options.positionX, workItem, queryResultAux, options.positionY, options.positionZ);
        return Engine.executeHelperVariant136(actionHandler, target, computedMetric);
    }

    static processGravestoneTimeSpawnerLogicVariant16(actionHandler, target) {
        let queryResultNext = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetric = 0;
        let workItemSlot12 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = Engine.executeHelperVariant49(computedMetricNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot12);
        workItemFifth = queryResult;
        workItemSixth = actionHandler;
        workItemSeventh = target;
        workItemNinth = Memory.readInt64(actionHandler, 8);
        shouldJumpThird = false;
        enterBranchStep10 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            if (enterBranchStep10 || (Memory.readInt64(workItemSixth, 8) != 0)) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11) {
                    workItemTenth = workItemNinth - 1;
                    workItemSlot11 = (workItemNinth - 1) & workItemNinth;
                    stepGuard: {
                        if ((workItemTenth & workItemNinth) != 0) {
                            computedMetric = workItemFifth;
                            if (computedMetric < workItemNinth) break stepGuard;
                            computedMetric = workItemFifth - ((workItemFifth / workItemNinth) * workItemNinth);
                        } else {
                            computedMetric = workItemTenth & workItemFifth;
                        }
                    }
                    workItemAlt = Memory.readInt64((Memory.readInt64(actionHandler)) + (computedMetric << 3));
                    shouldJumpSecond = false;
                }
                shouldJumpStep17 = false;
                if (enterBranchStep11 || (workItemAlt != 0)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        workItemSixth = Memory.readInt64(workItemAlt);
                    }
                    if (!enterBranchStep12) {
                        if (workItemSixth == 0) return workItemSixth;
                    }
                    if (!enterBranchStep12) {
                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    }
                    if (!enterBranchStep12) {
                        workItemSeventh = workItem;
                    }
                    if (!enterBranchStep12) {
                        workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? (target + 1) : Memory.readInt64(target, 16);
                    }
                    do {
                        if (!enterBranchStep12) {
                            workItemAlt = Memory.readInt64(workItemSixth, 8);
                        }
                        if (!enterBranchStep12) {
                            shouldJumpFirst = false;
                        }
                        if (!enterBranchStep12) {
                            shouldJumpSixth = false;
                        }
                        if (!enterBranchStep12) {
                            if (workItemAlt == workItemFifth) {
                                workItemNext = (((Memory.readUint8(workItemSixth, 16)) & 1) == 0) ? ((Memory.readUint8(workItemSixth, 16)) >> 1) : Memory.readInt64((workItemSixth + 16) + 8);
                                workItemAlt = workItemSixth + 16;
                                workItemAux = (Memory.readUint8(workItemSixth, 16)) >> 1;
                                workItemExtra = Memory.readUint8(workItemSixth, 16);
                                if (workItemNext != workItemSeventh) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    result = (((workItemExtra) & 1) != 0) ? workItemSixth.positionZ : (workItemAlt + 1);
                                    if (((workItemExtra) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpFifth = false;
                                    if (!shouldJumpFirst) {
                                        if (workItemSeventh == 0) return workItemSixth;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = -workItemAux;
                                        workItemExtra = workItemEighth;
                                        shouldJumpFourth = false;
                                        do {
                                            if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItemExtra))) {
                                                shouldJumpFourth = true;
                                                break;
                                            }
                                            workItemAlt = workItemAlt + 1;
                                            workItemAux = workItemAux + 1;
                                            workItemExtra = workItemExtra + 1;
                                        } while (workItemAux != 0);
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            return workItemSixth;
                                        }
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                            }
                        }
                        shouldJumpStep14 = false;
                        if (!enterBranchStep12) {
                            if (shouldJumpSixth) {
                                shouldJumpStep14 = true;
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep17 = true;
                        }
                        shouldJumpStep23 = false;
                        if (!shouldJumpStep17) {
                            if (!enterBranchStep12) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep16 = false;
                            shouldJumpStep22 = false;
                            if (enterBranchStep12 || (!shouldJumpSecond)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                shouldJumpStep15 = false;
                                if (!enterBranchStep13) {
                                    shouldJumpEighth = false;
                                    stepGuardSecond: {
                                        shouldJumpSeventh = false;
                                        if (workItemSlot11 != 0) {
                                            if (workItemAlt < workItemNinth) break stepGuardSecond;
                                            if ((workItemAlt - ((workItemAlt / workItemNinth) * workItemNinth)) == computedMetric) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            workItemAlt = workItemAlt & workItemTenth;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                shouldJumpStep21 = false;
                                if (!shouldJumpStep16) {
                                    shouldJumpStep20 = false;
                                    if (enterBranchStep13 || (workItemAlt == computedMetric)) {
                                        enterBranchStep10 = false;
                                        workItemSixth = Memory.readInt64(workItemSixth);
                                        if (workItemSixth != 0) {
                                            shouldJumpStep20 = true;
                                        }
                                        if (!shouldJumpStep20) {
                                            return workItemSixth;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                        }
                    } while (shouldJumpStep23);
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                }
                if (!shouldJumpStep18) {
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            if (!shouldJumpThird) {
                return 0;
            }
            shouldJumpStep9 = false;
            if (workItemSeventh != 0) {
                queryResultNext = Memory.compare(result, workItemEighth, workItemSeventh);
                if (queryResultNext != 0) {
                    shouldJumpStep9 = true;
                }
            }
            if (shouldJumpStep9) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        return workItemSixth;
    }

    static processZombossSpawnLogicVariant12(actionHandler) {
        WeakRef.copyAssign(actionHandler + 352);
        return actionHandler.onConditionRemoved();
    }

    static processZombossSharkMinionAttackLogicSixth(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = actionHandler.findStealableArmor();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemNext = Memory.readInt64(target, 16);
                        if (workItemNext >= -16) break stepGuard;
                        targetX = target.positionX;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAlt = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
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
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processObject(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0;
        localDataSeventh = 0;
        localDataNinth = 0;
        Memory.writeInt64(localDataSlot28, 181, 0);
        localDataEighth = 0;
        localDataSlot28 = localDataSeventh;
        localDataSlot29 = 0;
        Memory.writeFloat64(localDataSlot33, 2.000000473111868);
        localDataSlot30 = eastl_gpEmptyBucketArray;
        Memory.writeBlock128(localDataSlot31, Memory.readBlock128(ZombossSummonActionHandler.staticDescriptorPrimary));
        Memory.writeFloat64(localDataExtra, 2.000000473111868);
        localDataNext = eastl_gpEmptyBucketArray;
        Memory.writeBlock128(localDataSlot28 + 104, Memory.readBlock128(ZombossSummonActionHandler.staticDescriptorPrimary));
        localDataSixth = 0;
        localDataTenth = 0;
        localDataSlot26 = 0;
        localDataSlot27 = 0;
        localDataSlot22 = 0;
        localDataSlot24 = 0;
        StringUtils.assign(localDataSlot22, "object", 6, localDataSlot28);
        localDataTenth = 0;
        localDataSlot27 = 0;
        Engine.executeHelperVariant166(localDataSlot28);
        localDataSlot14 = 0;
        localDataSlot15 = localDataSlot26;
        localDataSlot16 = 0;
        localDataSlot17 = 0;
        localDataSlot18 = 0;
        result = localDataSlot14 + 16;
        workItemAlt = target;
        workItemAux = actionHandler;
        workItemEighth = Memory.readInt64((Memory.readInt64(actionHandler)) + 48);
        shouldJumpFifth = false;
        shouldJumpStep21 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep20 = false;
            stepGuard: {
                shouldJumpStep19 = false;
                if ((localDataSlot22 & 1) == 0) {
                    Memory.writeInt64(result, 16, localDataSlot24);
                    Memory.writeBlock128(result, Memory.readBlock128(localDataSlot22));
                } else {
                    if (workItemExtra >= -16) break stepGuard;
                    shouldJumpStep18 = false;
                    if (workItemExtra < 23) {
                        localDataSlot16 = workItemExtra << 1;
                        workItemSixth = result + 1;
                        if (workItemExtra != 0) {
                            shouldJumpStep18 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                        localDataSlot16 = ((workItemExtra + 16) & 18446744073709551600) | 1;
                        workItemSixth = allocatedBuffer;
                        Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        Memory.writeUint8(workItemSixth + workItemExtra, 0);
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
                if (!shouldJumpStep20) {
                    localDataSlot19 = 0;
                    localDataSlot20 = 0;
                    localDataSlot21 = 0;
                    queryResult = FunctionPointer.invoke(workItemEighth)(workItemAux, localDataSlot14);
                    workItemAux = queryResult;
                    if (workItemExtra != 0) {
                        workItem = localDataSlot20;
                        if (workItem != workItemExtra) {
                            workItemFifth = workItem;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemFifth;
                            } while (workItemExtra != workItem);
                            result = localDataSlot19;
                        } else {
                            result = workItemExtra;
                        }
                        Memory.release(result);
                    }
                    Engine.executeHelperVariant169(localDataSlot28);
                    shouldJumpSixth = false;
                    shouldJumpStep10 = false;
                    if (((workItemAux) & 1) != 0) {
                        Engine.executeHelperVariant168(localDataSlot23, localDataSeventh);
                        localDataTenth = 1;
                        workItem = localDataFifth;
                        workItemAux = localDataSlot23;
                        if (workItem == 0) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep9 = false;
                        if (!shouldJumpSixth) {
                            localDataSlot14 = workItem;
                            workItemNext = localDataSlot12;
                            if (workItemNext >= localDataSlot13) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                Memory.writeInt64(workItemNext, localDataSlot14);
                                localDataSlot12 = localDataSlot12 + 8;
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                    enterBranchStep11 = Boolean(shouldJumpStep10);
                    if (!enterBranchStep11) {
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                    }
                    if (!enterBranchStep11) {
                        if (!enterBranchSeventh) {
                            workItemAux = 0;
                        }
                    }
                    enterBranchStep15 = false;
                    while (true) {
                        if (enterBranchStep15 || (!enterBranchStep11)) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (enterBranchStep16 || (!enterBranchSeventh)) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17 && ((localDataSlot22 & 1) == 0)) {
                                } else {
                                    enterBranchStep15 = false;
                                    Memory.release(localDataSlot24);
                                }
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!enterBranchSeventh) {
                                shouldJumpThird = false;
                            }
                        }
                        do {
                            skipSectionStep12 = Boolean(enterBranchStep11);
                            if (!skipSectionStep12) {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (localDataSixth != 0) {
                                        if (workItemAlt != 0) {
                                            result = Memory.readInt64(workItemAlt, 16);
                                            if (result != 0) {
                                                Memory.writeInt64(workItemAlt, 24, result);
                                                Memory.release(result);
                                            }
                                            Memory.release(workItemAlt);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    stepGuardSecond: {
                                        enterBranchStep13 = false;
                                        while (true) {
                                            if (enterBranchStep13 || (workItemAlt != 0)) {
                                                if (!enterBranchStep13) {
                                                    workItemFifth = 0;
                                                    do {
                                                        workItemSixth = Memory.readInt64(workItemExtra + (workItemFifth << 3));
                                                        if (workItemSixth != 0) {
                                                            do {
                                                                workItemSeventh = workItemSixth.positionZ;
                                                                if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                                    Memory.release(Memory.readInt64(workItemSixth, 16));
                                                                }
                                                                result = Memory.readInt64(workItemSixth - 8);
                                                                if (result != 0) {
                                                                    Memory.releaseArray(result);
                                                                }
                                                                workItemSixth = workItemSeventh;
                                                            } while (workItemSixth != 0);
                                                        }
                                                        Memory.writeInt64(workItemExtra + (workItemFifth << 3), 0);
                                                        workItemFifth = workItemFifth + 1;
                                                    } while (workItemFifth != workItemAlt);
                                                    localDataAux = 0;
                                                    workItem = localDataNext;
                                                    workItemNext = localDataAlt;
                                                    if (workItem != 0) {
                                                        if (workItemNext >= 2) {
                                                            result = Memory.readInt64(workItem - 8);
                                                            if (result != 0) {
                                                                Memory.releaseArray(result);
                                                            }
                                                        }
                                                    }
                                                    if (workItemAlt == 0) break stepGuardSecond;
                                                }
                                                enterBranchStep13 = false;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = Memory.readInt64(workItemExtra + (workItemFifth << 3));
                                                    if (workItemSixth != 0) {
                                                        do {
                                                            workItemSeventh = workItemSixth.positionZ;
                                                            if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItemSixth, 16));
                                                            }
                                                            result = Memory.readInt64(workItemSixth - 8);
                                                            if (result != 0) {
                                                                Memory.releaseArray(result);
                                                            }
                                                            workItemSixth = workItemSeventh;
                                                        } while (workItemSixth != 0);
                                                    }
                                                    Memory.writeInt64(workItemExtra + (workItemFifth << 3), 0);
                                                    workItemFifth = workItemFifth + 1;
                                                } while (workItemFifth != workItemAlt);
                                                localDataSlot32 = 0;
                                                workItem = localDataSlot30;
                                                workItemNext = localDataSlot31;
                                                if (workItem == 0) {
                                                    result = localDataSlot29;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                if (workItemNext < 2) {
                                                    result = localDataSlot29;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                result = Memory.readInt64(workItem - 8);
                                                if (result == 0) {
                                                    result = localDataSlot29;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                Memory.releaseArray(result);
                                                result = localDataSlot29;
                                                if (result != 0) {
                                                    Memory.release(result);
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                result = localDataEighth;
                                                if (result != 0) {
                                                    localDataNinth = result;
                                                    Memory.release(result);
                                                }
                                                return (workItemAux) & 1;
                                            }
                                            localDataAux = 0;
                                            if (workItemAlt != 0) {
                                                enterBranchStep13 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot32 = 0;
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    result = localDataSlot29;
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (result != 0) {
                                        Memory.release(result);
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    result = localDataEighth;
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (result != 0) {
                                        localDataNinth = result;
                                        Memory.release(result);
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    return (workItemAux) & 1;
                                }
                            }
                            skipSectionStep12 = false;
                            if (!skipSectionEighth) {
                                Engine.executeHelperVariant6((localDataSlot23 + 16), localDataSlot14, localDataSlot23);
                            }
                            skipSectionEighth = false;
                            localDataSlot14 = 0;
                            localDataSlot15 = localDataSlot25;
                            localDataSlot16 = 0;
                            localDataSlot17 = 0;
                            localDataSlot18 = 0;
                            result = localDataSlot14 + 16;
                            workItemSeventh = Memory.readInt64((Memory.readInt64(workItemAlt)) + 48);
                            shouldJumpSecond = false;
                            if ((localDataSlot22 & 1) == 0) {
                                Memory.writeInt64(result, 16, localDataSlot24);
                                Memory.writeBlock128(result, Memory.readBlock128(localDataSlot22));
                            } else {
                                if (workItemAux >= -16) break stepGuardThird;
                                shouldJumpFirst = false;
                                if (workItemAux < 23) {
                                    localDataSlot16 = workItemAux << 1;
                                    workItemFifth = result + 1;
                                    if (workItemAux != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                    localDataSlot16 = ((workItemAux + 16) & 18446744073709551600) | 1;
                                    workItemFifth = allocatedBufferNext;
                                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            localDataSlot19 = 0;
                            localDataSlot20 = 0;
                            localDataSlot21 = 0;
                            queryResultNext = FunctionPointer.invoke(workItemSeventh)(workItemAlt, localDataSlot14);
                            workItemAlt = queryResultNext;
                            if (workItemAux != 0) {
                                workItem = localDataSlot20;
                                if (workItem != workItemAux) {
                                    workItemExtra = workItem;
                                    do {
                                        workItemExtra = workItemExtra - 24;
                                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemExtra;
                                    } while (workItemAux != workItem);
                                    result = localDataSlot19;
                                } else {
                                    result = workItemAux;
                                }
                                Memory.release(result);
                            }
                            localDataSlot12 = localDataSlot12 - 8;
                            if (localData != 0) {
                                if (workItemAux != 0) {
                                    Engine.executeHelperVariant63(workItemAux + 96);
                                    Engine.executeHelperVariant64(workItemAux + 48);
                                    result = Memory.readInt64(workItemAux, 16);
                                    if (result != 0) {
                                        Memory.writeInt64(workItemAux, 24, result);
                                        Memory.release(result);
                                    }
                                    Memory.release(workItemAux);
                                }
                            }
                            result = localDataSlot11;
                            workItemAux = (workItemAlt) ^ 1;
                            if (result != 0) {
                                localDataSlot12 = result;
                                Memory.release(result);
                            }
                        } while ((localDataSlot22 & 1) == 0);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            enterBranchStep15 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
            if (shouldJumpStep20) {
                shouldJumpStep21 = true;
            }
            if (!shouldJumpStep21) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError();
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossDropLogicVariant16(actionHandler, target) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        Memory.writeInt64(actionHandler, 5000, ((target == 0) ? 4357 : target));
        Memory.writeInt64(actionHandler, 5008, 0);
        Memory.writeInt32(actionHandler, 4992, 1);
        Memory.writeInt64(actionHandler, (((target == 0) ? 4357 : target) & 4294967295));
        result = actionHandler;
        workItem = 1;
        workItemNext = 1812433253;
        computedMetric = ((target == 0) ? 4357 : target) & 4294967295;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            workItemAlt = workItem;
            workItem = workItem + 1;
            computedMetric = (workItemAlt) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, (workItem));
        return result;
    }

}
