/**
 * ZombieZCorpConsultant extends Zombie
 * Hierarchy: ZombieZCorpConsultant -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpConsultant extends Zombie {
    constructor() {
        super();
        this.timeToChangeDirection = null;
    }

    getRtClass() {
        if (!ZombieZCorpConsultant._cachedRtClass) {
            ZombieZCorpConsultant._cachedRtClass = RtClass.create("ZombieZCorpConsultant", Zombie.getStaticClass());
            ZombieZCorpConsultant.registerReflection();
        }
        return ZombieZCorpConsultant._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateStateWalk() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let isMatch = this.hasCondition("hypnotized");
        stepGuard: {
            if ((isMatch & 1) != 0) {
                queryResult = super.updateStateWalk();
                result = queryResult;
            } else {
                this.getAttackRect(localDataAux);
                Memory.writeBlock128(localData, Memory.readBlock128(localDataAux));
                this.processZCorpConsultantLogic(computedMetric, localDataNext);
                if (localDataNext == localDataAlt) break stepGuard;
                this.enterState("ZZCS_Shoving");
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
            }
            return result;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.timeToChangeDirection) {
            queryResultAlt = this.processRomanMedusaPetrifyDefLogicTertiary();
            if (queryResultAlt == 1) {
                if (this.positionX > 800.0) {
                    Zombie.getAnimRig(this, 0);
                }
            }
            super.updateStateWalk();
            result = localDataNext;
            if (result != 0) {
            localDataAlt = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
            }
            return result;
        }
        this.processGridItemSpawn();
        result = localDataNext;
        if (result != 0) {
        localDataAlt = result;
        queryResultNext = Memory.release(result);
        result = queryResultNext;
        }
        return result;
    }

    setupFromProperties() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.timeToChangeDirection = timeMgr.curTime + props.TimeBetweenDirectionChanges;
        return props;
    }

    enterStateShoving() {
        let targetY = 0, targetYNext = 0, targetYAlt = 0, boardAux = 0, queryResultAux = 0, queryResultExtra = 0;
        let enterBranchFirst = false;
        let queryResult = 0, board = 0, boardNext = 0, randomRoll = 0, computedMetric = 0, boardAlt = 0, rtClass = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAlt = 0;
        let props = this.getProps();
        this.getAttackRect(localDataEighth);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(localDataEighth));
        let queryResultAlt = this.processZCorpConsultantLogic(localDataSixth, localDataSeventh);
        result = queryResultAlt;
        workItem = props;
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (workItemSixth != workItemNext)) {
                if (!enterBranchFirst) {
                    if (workItemSixth == workItemNext) {
                        if (workItemNext != 0) {
                            queryResult = Memory.release(workItemNext);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                enterBranchFirst = false;
                Memory.writeBlock128(localDataNext, simd_pack_f32x2(0.0, 0.0));
                localData = Sexy_Delegate1_Zombie.ClassDescriptor;
                workItemFifth = entityWeakRefAlt + 40;
                workItemSeventh = entityWeakRefAlt + 8;
                computedMetricAux = -160.0;
                computedMetricExtra = 76.0;
                computedMetricFifth = 2.3283064e-10;
                computedMetricSixth = -64.0;
                computedMetricSeventh = -76.0;
                do {
                    board = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemSixth) + 160));
                    targetY = ZombieZCorpConsultant.processZombossSpawnLogicEighth(board, ((Math.floor((this.positionY + computedMetricAux) / computedMetricExtra)) - 1), entityWeakRefNext, ((this.positionY + computedMetricAux) / computedMetricExtra));
                    WeakRef.clear(entityWeakRefNext);
                    boardNext = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemSixth) + 160));
                    targetYNext = ZombieZCorpConsultant.processZombossSpawnLogicEighth(boardNext, ((Math.floor((this.positionY + computedMetricAux) / computedMetricExtra)) + 1), entityWeakRef, ((this.positionY + computedMetricAux) / computedMetricExtra));
                    WeakRef.clear(entityWeakRef);
                    workItemAlt = Memory.readInt64(workItemSixth);
                    workItemAux = targetY;
                    workItemExtra = targetYNext;
                    if (((workItemAux & workItemExtra) & 1) != 0) {
                        randomRoll = RandomGenerator.nextUint32();
                        computedMetric = Memory.readFloat32(ZombieZCorpConsultant.staticDescriptorPrimary + (((((randomRoll ^ (randomRoll >> 18)) * computedMetricFifth) + 0.0) < 0.5) << 2));
                        computedMetricNext = computedMetric;
                        computedMetricAlt = 0.0;
                    } else {
                        computedMetricNext = (((workItemExtra) & 1) != 0) ? computedMetricExtra : 0.0;
                        computedMetricNext = (((workItemAux) & 1) != 0) ? computedMetricSeventh : computedMetricNext;
                        computedMetricAlt = 0.0;
                    }
                    targetYAlt = simd_pack_f32x2(((computedMetricNext + computedMetricAlt) + workItemAlt.positionY), (Memory.readFloat32(localDataAlt) + workItemAlt.positionZ));
                    Memory.writeFloat32(localDataAux, (workItemAlt.positionX + ((workItem.ForwardShovePercentage * computedMetricSixth) + computedMetricAlt)));
                    Memory.writeFloat32(localDataExtra, ((computedMetricNext + computedMetricAlt) + workItemAlt.positionY));
                    Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataAlt) + workItemAlt.positionZ));
                    boardAux = Board.getCurrent((workItemAlt.positionX + ((workItem.ForwardShovePercentage * computedMetricSixth) + computedMetricAlt)), targetYAlt, workItemAlt.positionY, workItemAlt.positionX);
                    computedMetricNext = simd_scvtf(Memory.readFloat32(boardAux, 1088));
                    if (Memory.readFloat32(localDataAux) < computedMetricNext) {
                        Memory.writeFloat32(localDataAux, computedMetricNext);
                    }
                    boardAlt = Board.getCurrent();
                    rtClass = ZombieTosserSubSystem.getStaticClass();
                    queryResultAux = Board.spawnGridItemAtCell(boardAlt, rtClass);
                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                    Memory.writeInt64(workItemSeventh, 0);
                    Memory.writeInt64(workItemSeventh, 8, 0);
                    Memory.writeInt64(workItemSeventh, 16, 0);
                    Memory.writeInt64(workItemFifth, 0);
                    Memory.writeInt64(workItemFifth, 8, 0);
                    Memory.writeInt32(workItemFifth, 24, 0);
                    Memory.writeInt64(workItemFifth, 16, 0);
                    Engine.invokeInitEmptyHelperVariant5(queryResultAux, workItemAlt, localDataAux, entityWeakRefAlt, 1, 0, (workItem.ShoveHeight + workItemAlt.positionZ), workItem.ShoveTime);
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultNext;
                    workItemSixth = workItemSixth + 8;
                } while (workItemNext != workItemSixth);
                if (workItemNext != 0) {
                    queryResult = Memory.release(workItemNext);
                    return queryResult;
                }
                return result;
            }
            queryResultExtra = this.requestWalkState();
            result = queryResultExtra;
            if (workItemSixth != workItemNext) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        if (workItemNext != 0) {
            queryResult = Memory.release(workItemNext);
            result = queryResult;
        }
        return result;
    }

    updateStateShoving() {
        return this.requestWalkState();
    }

    exitStateShoving() {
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
        workItemAlt = Memory.readInt64(ZombieZCorpConsultant.staticDescriptorPrimary);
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
        let queryResultEighth = ZombieZCorpConsultant.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = ZombieZCorpConsultant.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = ZombieZCorpConsultant.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            ZombieZCorpConsultant.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            ZombieZCorpConsultant.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static processImpLogicFourth(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(zombie + 44, Memory.readBlock128(target + 44));
        Memory.writeBlock128(zombie + 32, Memory.readBlock128(target + 32));
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        WeakRef.initEmpty(zombie + 64);
        WeakRef.copyAssign((zombie + 64), (target + 64));
        let queryResult = WeakRef.copy((zombie + 72), (target + 72));
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64((zombie + 80) + 8, 0);
        Memory.writeInt64((zombie + 80) + 16, 0);
        result = queryResult;
        workItem = target + 80;
        workItemNext = zombie + 80;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = target.renderScale;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = target.facingDirection;
                stepGuardSecond: {
                    if (workItemAlt < 23) {
                        Memory.writeUint8(workItemNext, (workItemAlt << 1));
                        workItemNext = workItemNext + 1;
                        if (workItemAlt != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
                        Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
                        Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
                        Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
                        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
                        Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
                        Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
                        return Memory.readBlock128(target + 112);
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(zombie, 88, workItemAlt);
                    Memory.writeInt64(zombie, 96, allocatedBuffer);
                    Memory.writeInt64(zombie, 80, (((workItemAlt + 16) & 18446744073709551600) | 1));
                    workItemNext = allocatedBuffer;
                }
                queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
            Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
            return Memory.readBlock128(target + 112);
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processImpLogicFifth(zombie, target) {
        let allocatedBuffer = 0, computedMetricExtra = 0, workItemFifth = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, computedMetricAux = 0, entityWeakRef = 0, workItemExtra = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 14933078535860113213;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213;
        workItemAlt = target;
        workItemAux = 109802048057794950;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (54901024028897474)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 168);
                workItemNext = allocatedBuffer;
            }
            computedMetricExtra = ZombieZCorpConsultant.processImpLogicFourth((workItemNext + (computedMetricAlt * 168)), target);
            result = computedMetricExtra;
            workItemFifth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 168);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (workItemFifth * 168)) + 168;
            entityWeakRef = Memory.readInt64(zombie);
            workItemExtra = 168;
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = ZombieZCorpConsultant.processImpLogicFourth((computedMetricAlt - 168), (workItemAlt - 168));
                    result = queryResult;
                    computedMetricAlt = computedMetricAlt - 168;
                    workItemAlt = workItemAlt - 168;
                } while (entityWeakRef != workItemAlt);
                workItemAlt = Memory.readInt64(zombie);
                entityWeakRef = Memory.readInt64(zombie, 8);
            } else {
                workItemAlt = entityWeakRef;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRef != workItemAlt) {
                do {
                    workItemNext = entityWeakRef - 168;
                    if (((Memory.readUint8(entityWeakRef - 88)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 72));
                    }
                    WeakRef.clear(entityWeakRef - 96);
                    queryResultNext = WeakRef.clear(entityWeakRef - 104);
                    result = queryResultNext;
                    entityWeakRef = workItemNext;
                } while (workItemAlt != entityWeakRef);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processGravestoneTimeSpawnerLogicFourth(zombie, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(zombie, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processZombossSpawnLogicEighth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = zombie;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(zombie, 220)) > (workItem)) {
                if ((Memory.readInt32((zombie + (workItem << 2)) + 392)) != 0) {
                    resolvedEntity = WeakRef.resolve(context);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                    queryResult = ZombieZCorpConsultant.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                    WeakRef.clear(entityWeakRef);
                    if (((Memory.readInt32(queryResult, 292)) - 1) <= (workItem)) {
                        queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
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

    static processDropsOnBoardLogicSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(result, 220)) <= (workItem)) {
                return 0;
            }
            return (Memory.readInt32((result + (workItem << 2)) + 392)) != 0;
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpConsultantProps", 632);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpConsultant", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZCorpConsultant.getStaticClass(), [
            { stateId: 16, name: "ZZCS_Shoving", onEnter: "enterStateShoving", onUpdate: "updateStateShoving", onExit: "exitStateShoving" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieZCorpConsultantProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processZCorpConsultantLogic(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, props = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let targetY = Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 2, target, (Math.floor((zombie.positionY + -160.0) / 76.0)), (Math.floor((zombie.positionY + -160.0) / 76.0)), ((zombie.positionY + -160.0) / 76.0), zombie.positionY, 76.0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = targetY;
        if (workItemNext != workItemAux) {
            do {
                queryResult = ZombieZCorpConsultant.processZCorpConsultantLogicSecondary(Memory.readInt64(workItemNext));
                result = queryResult;
                workItemAlt = Memory.readInt64(workItemNext);
                if ((result & 1) != 0) {
                    queryResultNext = Zombie.isDyingOrDead(workItemAlt);
                    result = queryResultNext;
                    if ((result & 1) == 0) {
                        queryResultAlt = Engine.executeHelperVariant104(workItemAlt);
                        result = queryResultAlt;
                        if ((result & 1) == 0) {
                            if (((Memory.readUint8(workItemAlt, 371)) & BitUtils.bitMask(1)) == 0) {
                                queryResultAux = workItemAlt.isInBleedingOutState();
                                result = queryResultAux;
                                if ((result & 1) == 0) {
                                    props = ZombieZCorpConsultant.getProps(zombie);
                                    queryResultExtra = ZombieZCorpConsultant.processButterLogicSecondary((props + 592), workItemAlt);
                                    result = queryResultExtra;
                                    if ((result & 1) == 0) {
                                        workItem = Memory.readInt64(outResult, 8);
                                        if (workItem != Memory.readInt64(outResult, 16)) {
                                            Memory.writeInt64(workItem, localDataNext);
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                        } else {
                                            queryResultFifth = Engine.executeHelperVariant21(outResult, localDataNext);
                                            result = queryResultFifth;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
        }
        if (workItemNext != 0) {
            queryResultSixth = Memory.release(workItemNext);
            result = queryResultSixth;
        }
        return result;
    }

    processGridItemSpawn() {
        let board = 0, targetYNext = 0, boardNext = 0, rtClass = 0, queryResultNext = 0, queryResultAlt = 0, boardAlt = 0, targetYAlt = 0, boardAux = 0, rtClassNext = 0;
        let queryResultAux = 0, computedMetricAlt = 0;
        let result = 0, targetY = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        let props = this.getProps();
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieZCorpConsultant.staticDescriptorPrimary));
        let queryResult = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(computedMetricAlt, queryResult, computedMetricAlt);
        result = randomRoll;
        workItem = props;
        stepGuard: {
            if (result != 0) {
                if ((result) != 2) {
                    if ((result) != 1) break stepGuard;
                    board = Board.getCurrent();
                    targetYNext = ZombieZCorpConsultant.processDropsOnBoardLogicSecondary(board, ((Math.floor((this.positionY + -160.0) / 76.0)) - 1), ((this.positionY + -160.0) / 76.0));
                    result = targetYNext;
                    computedMetric = -160.0;
                    computedMetricNext = 76.0;
                    if ((result & 1) == 0) {
                        timeMgr = TimeManager.getInstance();
                        this.timeToChangeDirection = timeMgr.curTime + workItem.TimeBetweenDirectionChanges;
                        return result;
                    }
                    boardNext = Board.getCurrent();
                    rtClass = ZombieZCorpConsultant.getStaticClass();
                    queryResultNext = Board.spawnGridItemAtCell(boardNext, rtClass);
                    result = queryResultNext;
                    targetY = (Math.floor((this.positionY + computedMetric) / computedMetricNext)) - 1;
                    ZombieZCorpConsultant.processSliderTileLogicSecondary(result, this, targetY, 4);
                    queryResultAlt = this.getEffect_PopAnim();
                    result = queryResultAlt;
                    timeMgr = TimeManager.getInstance();
                    this.timeToChangeDirection = timeMgr.curTime + workItem.TimeBetweenDirectionChanges;
                    return result;
                }
                boardAlt = Board.getCurrent();
                targetYAlt = ZombieZCorpConsultant.processDropsOnBoardLogicSecondary(boardAlt, ((Math.floor((this.positionY + -160.0) / 76.0)) + 1), ((this.positionY + -160.0) / 76.0));
                result = targetYAlt;
                computedMetric = -160.0;
                computedMetricNext = 76.0;
                if ((result & 1) != 0) {
                    boardAux = Board.getCurrent();
                    rtClassNext = ZombieZCorpConsultant.getStaticClass();
                    queryResultAux = Board.spawnGridItemAtCell(boardAux, rtClassNext);
                    result = queryResultAux;
                    targetY = (Math.floor((this.positionY + computedMetric) / computedMetricNext)) + 1;
                    ZombieZCorpConsultant.processSliderTileLogicSecondary(result, this, targetY, 4);
                    queryResultAlt = this.getEffect_PopAnim();
                    result = queryResultAlt;
                }
            }
            timeMgr = TimeManager.getInstance();
            this.timeToChangeDirection = timeMgr.curTime + workItem.TimeBetweenDirectionChanges;
            return result;
        }
        let queryResultExtra = this.processRomanMedusaPetrifyDefLogicTertiary();
        result = queryResultExtra;
        if (result != 1) {
            if ((result) != 0) {
                queryResultAlt = this.getEffect_PopAnim();
                result = queryResultAlt;
                timeMgr = TimeManager.getInstance();
                this.timeToChangeDirection = timeMgr.curTime + workItem.TimeBetweenDirectionChanges;
                return result;
            }
            Zombie.getAnimRig();
            queryResultAlt = this.getEffect_PopAnim();
            result = queryResultAlt;
            timeMgr = TimeManager.getInstance();
            this.timeToChangeDirection = timeMgr.curTime + workItem.TimeBetweenDirectionChanges;
            return result;
        }
        Zombie.getAnimRig();
        queryResultAlt = this.getEffect_PopAnim();
        result = queryResultAlt;
        timeMgr = TimeManager.getInstance();
        this.timeToChangeDirection = timeMgr.curTime + workItem.TimeBetweenDirectionChanges;
        return result;
    }

    static getEffect_PopAnim(zombie) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(localDataAlt, -100.0);
        Memory.writeFloat32(localDataAux, -240.0);
        let rtClass = Effect_PopAnim.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 75, 1);
        EffectPopAnim.setWorldPosition(queryResult, zombie, localDataAlt, 1);
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 48, 21571);
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT", entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAlt;
    }

    static processRomanMedusaPetrifyDefLogicTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
    }

    static processZCorpConsultantLogicSecondary(zombie) {
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = zombie;
        if (((Memory.readUint8(resolvedEntity, 370)) & BitUtils.bitMask(2)) == 0) {
            workItem = Memory.readInt64(zombie, 568);
            if ((Memory.readUint8(workItem, 31)) == 0) {
                if ((Memory.readUint8(workItem, 34)) == 0) {
                    if ((workItem.velocityY) == 0) {
                        if ((Memory.readUint8(workItem, 58)) == 0) {
                            if (((zombie.entityFlags) & BitUtils.bitMask(1)) != 0) {
                                resolvedEntity = WeakRef.resolve(zombie + 1088);
                                resolvedEntity = (Memory.readUint8(resolvedEntity, 552)) != 0;
                                return resolvedEntity;
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    static getStaticClass() {
        if (!ZombieLaneChangingSubsystem._cachedRtClass) {
            ZombieLaneChangingSubsystem._cachedRtClass = RtClass.create("ZombieLaneChangingSubsystem", GridItemTriggerTile.getStaticClass());
            ZombieLaneChangingSubsystem.registerReflection();
        }
        return ZombieLaneChangingSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLaneChangingSubsystem", 40);
        }
    }

    static processSliderTileLogicSecondary(zombie, target, options, duration, targetX) {
        let entityWeakRef = {};
        let workItem = 0;
        let targetY = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        targetY = 0;
        localData = 0;
        localDataAlt = 4;
        localDataAux = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        localDataAlt = options;
        targetY = Math.floor((target.positionY + -160.0) / 76.0);
        localData = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAux, duration);
        Memory.writeFloat32(localDataExtra, targetX);
        let targetYNext = ZombieZCorpConsultant.processSliderTileLogicTertiary(zombie, entityWeakRefAlt, ((target.positionY + -160.0) / 76.0), -160.0, 76.0);
        WeakRef.clear(entityWeakRefAlt);
        workItem = targetYNext;
        return (workItem) & 1;
    }

    static processSliderTileLogicTertiary(zombie, target) {
        let computedMetric = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResult = Engine.invokeResolveHelperVariant2(zombie, entityWeakRefNext, Memory.readInt32(target, 12));
        WeakRef.clear(entityWeakRefNext);
        workItemNext = target;
        resolvedEntity = zombie;
        if ((queryResult & 1) != 0) {
            workItemNext = 0;
        } else {
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Zombie.refreshRowAttachment(resolvedEntityNext, 1);
            Memory.writeInt32(target, 36, 0);
            Memory.writeInt32(target, 16, 0);
            Memory.writeInt32(target, 20, (target.positionY));
            resolvedEntityNext = zombie.positionX;
            if (resolvedEntityNext != zombie.positionZ) {
                WeakRef.initEmpty(resolvedEntityNext);
                WeakRef.copyAssign(resolvedEntityNext, target);
                Memory.writeBlock128(resolvedEntityNext + 24, Memory.readBlock128(target + 24));
                Memory.writeBlock128(resolvedEntityNext + 8, Memory.readBlock128(target + 8));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
            } else {
                Engine.invokeInitEmptyHelperVariant17((zombie + 16), target);
            }
            resolvedEntityNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(target);
            computedMetric = resolvedEntity.destroyAndFree(ZombieZCorpConsultant.staticDescriptorPrimary);
            Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
            workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
            resolvedEntityNext = Memory.readInt64(computedMetric);
            workItemAlt = Memory.readInt64(computedMetric, 8);
            if (resolvedEntityNext != workItemAlt) {
                do {
                    resolvedEntityNext.registerOrSerializeFields(workItemNext);
                    resolvedEntityNext = resolvedEntityNext + 48;
                } while (workItemAlt != resolvedEntityNext);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntity);
            }
            workItemNext = 1;
        }
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processOverrideZombieLevel(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (zombie + (target << 3)) + 16;
        if (Memory.readInt64((zombie + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBuffer, "OverrideZombieLevel");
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
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferNext, computedMetric);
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
        GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static processGravestoneTimeSpawnerLogicTenth(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant16();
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
                                    queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant10(queryResultNext, entityWeakRef);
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

    static processGravestoneTimeSpawnerLogicVariant11(zombie, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant12(zombie, context);
        let entityWeakRefAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant13(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processGravestoneTimeSpawnerLogicVariant14(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant15(zombie, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processButterLogicSecondary(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant195((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
