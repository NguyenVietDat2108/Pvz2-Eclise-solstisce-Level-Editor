/**
 * Dinosaur extends Creature
 * Hierarchy: Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Dinosaur extends Creature {
    constructor() {
        super();
        this.timeout = 3.4028235e+38;
        this.isZombossLevel = false;
    }

    getRtClass() {
        if (!Dinosaur._cachedRtClass) {
            Dinosaur._cachedRtClass = RtClass.create("Dinosaur", Creature.getStaticClass());
            Dinosaur.registerReflection();
        }
        return Dinosaur._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getEntityTypeMask() {
        return 8;
    }

    handleVirtualCreatureStepVariant9() {
        let rtClass = 0, isMatch = 0, workItemAlt = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant190(computedMetric, 2);
        result = localData;
        workItem = localDataNext;
        if (result != workItem) {
            workItemNext = result + 8;
            do {
                rtClass = ZombieZombossMech.getStaticClass();
                isMatch = (Memory.readInt64(workItemNext - 8)).isInstanceOf(rtClass);
                this.isZombossLevel = isMatch & 1;
                workItemAlt = ((isMatch | (workItem == workItemNext)) & 1) == 0;
                workItemNext = workItemNext + 8;
            } while (workItemAlt);
            result = localData;
        }
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    enterStateActiveReady() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Dinosaur.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        queryResult.spawnHitEffect(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateActiveReady() {
        return;
    }

    exitStateActiveReady() {
        return;
    }

    enterStateActiveAction() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Dinosaur.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        queryResult.onDamageTaken(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateActiveAction() {
        return;
    }

    exitStateActiveAction() {
        return;
    }

    enterStateRunAway() {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        queryResult.canStackOnTile(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.handleVirtualCreatureStepTertiary(1);
        this.processDinosaurStepFourth(1);
        let queryResultNext = this.processDinosaurStepFifth();
        return queryResultNext;
    }

    updateStateRunAway() {
        let result = 0;
        let queryResult = this.processKernelpultStep();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return Board.attachEffectToEntity(this);
    }

    exitStateRunAway() {
        return this.processDinosaurStepFourth(0);
    }

    enterStateCharmedActiveReady() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        this.handleVirtualCreatureStepTertiary(1);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        queryResult.spawnHitEffect(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateCharmedActiveReady() {
        return;
    }

    exitStateCharmedActiveReady() {
        return;
    }

    enterStateCharmedActiveAction() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        this.handleVirtualCreatureStepTertiary(1);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        queryResult.onDamageTaken(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateCharmedActiveAction() {
        return;
    }

    exitStateCharmedActiveAction() {
        return;
    }

    handleVirtualDinosaurStep() {
        let queryResult = Dinosaur.processDinosaurStepSixth();
        return (~queryResult) & 1;
    }

    handleVirtualDinosaurStepSecondary() {
        this.processDinosaurStepSecondary(1, Number.MAX_VALUE);
        return Engine.executeHelperVariant477(this, 1);
    }

    handleVirtualDinosaurStepTertiary() {
        let gridCoords = {};
        let workItem = 0;
        let localData = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        let queryResult = this.getAsDinosaurPropertySheet();
        let queryResultNext = this.processDinosaurStepTertiary(1);
        workItem = localData - (Memory.readInt32(queryResult, 232));
        if ((queryResultNext & 1) != 0) {
            if (((workItem) & BitUtils.bitMask(31)) != 0) {
                return 0;
            }
            return 1;
        }
        if ((workItem) < 1) {
            return 1;
        }
        return 0;
    }

    handleVirtualDinosaurStepFourth() {
        return;
    }

    handleVirtualDinosaurStepFifth(target, outResult) {
        let isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        localDataNext = 0;
        this.handleVirtualCreatureStepFifth(localData);
        let queryResultFifth = Engine.executeHelperVariant192(localDataNext, 2, localData, -1, -1);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultFifth;
        if (workItem != workItemAux) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    result = isMatch;
                    if ((result & 1) != 0) {
                        queryResult = Zombie.isDyingOrDead(workItemNext);
                        result = queryResult;
                        if ((result & 1) == 0) {
                            queryResultNext = this.handleVirtualDinosaurStepSixth(workItemNext);
                            result = queryResultNext;
                            if ((result & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                                workItemNext = workItemNext + 8;
                                workItemAlt = Memory.readInt64(target);
                                workItemExtra = Memory.readInt64(target, 8);
                                do {
                                    shouldJumpSecond = false;
                                    if (workItemExtra != workItemAlt) {
                                        isMatchNext = WeakRef.areEqual(workItemAlt, entityWeakRefNext);
                                        shouldJumpFirst = false;
                                        if ((isMatchNext & 1) == 0) {
                                            workItemAlt = workItemAlt + 8;
                                            shouldJumpFirst = true;
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                } while (shouldJumpSecond);
                                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAlt;
                                if (Memory.readInt64(target, 8) == workItemAlt) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, workItemNext);
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                    result = Memory.readInt64(outResult, 8);
                                    if (result < (Memory.readInt64(outResult, 16))) {
                                        WeakRef.copyHandle(result, entityWeakRefNext);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        Engine.executeHelperVariant169(outResult, entityWeakRefNext);
                                    }
                                    WeakRef.clear(entityWeakRefNext);
                                    queryResultAux = WeakRef.clear(entityWeakRef);
                                    result = queryResultAux;
                                }
                            }
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItem != workItemAux);
        }
        if (workItem != 0) {
            queryResultExtra = Memory.release(workItem);
            result = queryResultExtra;
        }
        return result;
    }

    handleVirtualDinosaurStepSixth(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        if (target != 0) {
            queryResult = Dinosaur.getAsDinosaurPropertySheet();
            queryResultNext = Engine.executeHelperVariant625((queryResult + 240), target);
            workItem = queryResultNext ^ 1;
        } else {
            workItem = 0;
        }
        return (workItem) & 1;
    }

    static getStaticClass() {
        if (!CreaturePropertySheet._cachedRtClass) {
            CreaturePropertySheet._cachedRtClass = RtClass.create("CreaturePropertySheet", Creature.getStaticClass());
            CreaturePropertySheet.registerReflection();
        }
        return CreaturePropertySheet._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CreaturePropertySheet", 232);
        }
    }

    static processKernelpultStep(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.handleVirtualRealObjectStepEighth(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
    }

    static processCreatureStepSecondary(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 136), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                WeakRef.initEmpty(outResult);
                queryResultExtra = WeakRef.copyAssign(outResult, (workItem + 224));
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(outResult);
        queryResultExtra = WeakRef.copyAssign(outResult, (workItem + 224));
        return queryResultExtra;
    }

    static processCreatureStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 144), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static getStaticClassVariant2() {
        if (!Creature._cachedRtClass) {
            Creature._cachedRtClass = RtClass.create("Creature", Creature.getStaticClass());
            Creature.registerReflection();
        }
        return Creature._cachedRtClass;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CreatureConditionTracker", 536);
        }
        StateMachineTableBuilder.registerClassStates(Creature.getStaticClass(), [
            { stateId: 0, name: "CreatureConditionTracker", onEnter: "enterStateCreatureConditionTracker", onUpdate: "updateStateCreatureConditionTracker", onExit: "exitStateCreatureConditionTracker" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
        ]);
    }

    static processCreatureStepFourth(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricNext < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricNext, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAlt = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAlt.positionZ) > workItemAlt) {
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        shouldJumpStep11 = false;
                        if (computedMetricNext != 0) {
                            workItemExtra = computedMetricAlt;
                            computedMetricAlt = computedMetricNext;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        continue repeatStep14;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth & 2) != 0) break stepGuard;
                        computedMetricNext = Memory.readInt64(computedMetricAlt, 8);
                        workItemExtra = computedMetricAlt + 8;
                        if (computedMetricNext == 0) break stepGuard;
                        computedMetricAlt = computedMetricNext;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        continue repeatStep14;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemExtra;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!skipSectionFourth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (workItemAux == 0)) {
                    enterBranchStep9 = false;
                    allocatedBuffer = Memory.allocate(48);
                    Memory.writeInt64(allocatedBuffer, 32, workItemAlt);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricNext = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricNext != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricNext);
                    }
                    Engine.executeHelperVariant5(workItemNext.gridCol);
                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 1));
                }
            }
            shouldJumpEighth = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    Memory.writeInt64(workItemAux, 40, workItem);
                }
                if (!skipSectionFourth) {
                    workItemAux = Memory.readInt64(workItemAlt, 16);
                }
                if (!skipSectionFourth) {
                    if (workItemAux != 0) {
                        do {
                            queryResult = Dinosaur.processCreatureStepSeventh(workItemNext, workItemAux);
                            workItemAlt = queryResult;
                            shouldJumpFifth = false;
                            if (workItemAlt == 0) {
                                workItemAux = Memory.readInt64(workItemAux, 16);
                                if (workItemAux != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    return workItem;
                                }
                            }
                        } while (shouldJumpFifth);
                        computedMetricNext = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricNext) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 3353953467947191203;
                            do {
                                Dinosaur.processCreatureStepFifth(workItem, (workItemNext), (computedMetricNext + workItemAux));
                                computedMetricNext = Memory.readInt64(workItemAlt);
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 176;
                            } while ((((Memory.readInt64(workItemAlt, 8) - computedMetricNext) >> 4) * workItemExtra) > workItemNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAlt);
                workItemExtra = computedMetricAlt;
                shouldJumpSeventh = false;
                if (workItemAux == 0) {
                    shouldJumpSeventh = true;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    static processCreatureStepFifth(zombie, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItemFifth, 8, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeInt32(workItemFifth, (Memory.readInt32(workItem)));
                Memory.writeBlock128(workItemFifth + 28, Memory.readBlock128(workItem + 28));
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 112, Memory.readBlock128(workItem + 112));
                Memory.writeInt64((workItemFifth + 152), 0);
                Memory.writeInt64((workItemFifth + 152) + 8, 0);
                Memory.writeInt64((workItemFifth + 152) + 16, 0);
                Memory.writeInt64((workItemFifth + 152) - 8, Memory.readInt64(workItem, 144));
                workItemNext = workItem + 152;
                workItemAlt = workItemFifth + 152;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            return Dinosaur.processCreatureStepVariant15(zombie, workItem);
        }
        workItemAux = Memory.readInt64(workItem, 160);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItem, 168);
            if (workItemAux < 23) {
                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                workItemAlt = workItemAlt + 1;
                if (workItemAux != 0) {
                    queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResult;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(workItemFifth, 160, workItemAux);
            Memory.writeInt64(workItemFifth, 168, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 152, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResult;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
            return result;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processCreatureStepSeventh(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = Dinosaur.processCreatureStepSeventh(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = Dinosaur.processCreatureStepFourth(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static processDinosaurStep(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        computedMetricAux = targetX;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricAlt = Number.MAX_VALUE;
            if (duration != computedMetricAlt) {
                timeMgr = TimeManager.getInstance();
                computedMetricAlt = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricAlt) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricAlt);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (computedMetricNext != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + computedMetricNext));
            }
            if ((Memory.readUint8(Memory.readInt64(target, 464))) != 0) {
                (target + 384).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(target, 464), 0);
            }
            Dinosaur.processCreatureStepTertiary(target);
            Dinosaur.processCreatureStepVariant19(Memory.readFloat32(target, 440));
            Memory.writeFloat32(target, 344, Memory.readFloat32(target, 440));
            return target.handleVirtualCreatureStepVariant12(workItem);
        }
        return result;
    }

    static processDinosaurStepSecondary(zombie, target, duration) {
        return Dinosaur.processDinosaurStep((zombie + 384), zombie, target, duration, 0.0);
    }

    static processDinosaurStepTertiary(zombie, target) {
        return (Memory.readUint8((zombie.chillTimer) + target)) != 0;
    }

    processDinosaurStepFourth(target) {
        let workItem = ((target & 1) != 0) ? (this.creatureFlags | 1) : (this.creatureFlags & 4294967294);
        this.creatureFlags = workItem;
        return;
    }

    static processDinosaurStepFifth(zombie) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        Dinosaur.processDinosaurStep((zombie + 384), zombie, 3, Number.MAX_VALUE, 0.0);
        Dinosaur.processCreatureStepSecondary(zombie, entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Dinosaur.processDinosaurStepSeventh(resolvedEntity, 3, workItem.prevPositionX);
        WeakRef.clear(entityWeakRef);
        Memory.writeUint8(Memory.readInt64(zombie, 464), 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 464))) != 0) {
            resolvedEntity.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 464), 0);
        }
        Dinosaur.processCreatureStepTertiary(zombie);
        let queryResultNext = Dinosaur.processCreatureStepVariant19(Memory.readFloat32(zombie, 440));
        Memory.writeFloat32(zombie, 344, Memory.readFloat32(zombie, 440));
        return queryResultNext;
    }

    static processCreatureStepVariant15(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, workItemTenth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203) + 1;
        computedMetricNext = 3353953467947191203;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemSeventh = target;
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemNinth = 104811045873349725;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemNinth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemFifth) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (52405522936674861)) {
                        workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemNinth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemNinth * 176);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt32((workItemSixth + (computedMetricFifth * 176)), (Memory.readInt32(target)));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 28, Memory.readBlock128(target + 28));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_CreatureState.ClassDescriptor;
                computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                computedMetricAux = (workItemSixth + (computedMetricFifth * 176)) + 152;
                computedMetricExtra = workItemSixth + (computedMetricFifth * 176);
                workItemTenth = 176;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemFifth = Memory.readInt64(target, 160);
                    if (workItemFifth >= -16) break stepGuardSecond;
                    workItemSeventh = Memory.readInt64(target, 168);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, workItemFifth);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSeventh, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                        workItemAlt = Sexy_Delegate1_CreatureState.ClassDescriptor;
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    computedMetric = workItemSixth + (workItemNinth * workItemTenth);
                    computedMetricNext = computedMetricExtra + 176;
                    if (workItemEighth != workItemFifth) {
                        workItem = 0;
                        workItemNext = workItemFifth - workItemEighth;
                        workItemAlt = workItemAlt + 16;
                        workItemAux = Sexy_DelegateBase.ClassDescriptor;
                        computedMetricAlt = computedMetricAlt + 16;
                        do {
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAux);
                            Memory.writeInt32((computedMetricExtra + workItem) - 176, (Memory.readInt32((workItemEighth + workItem) - 176)));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 148, Memory.readBlock128((workItemEighth + workItem) - 148));
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 160, Memory.readBlock128((workItemEighth + workItem) - 160));
                            Memory.writeInt64((computedMetricExtra + workItem) - 128, Memory.readInt64((workItemEighth + workItem) - 128));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 100, Memory.readBlock128((workItemEighth + workItem) - 100));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, computedMetricAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 112, Memory.readBlock128((workItemEighth + workItem) - 112));
                            Memory.writeInt64((computedMetricExtra + workItem) - 80, Memory.readInt64((workItemEighth + workItem) - 80));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 52, Memory.readBlock128((workItemEighth + workItem) - 52));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 64, Memory.readBlock128((workItemEighth + workItem) - 64));
                            Memory.writeInt64((computedMetricExtra + workItem) - 32, Memory.readInt64((workItemEighth + workItem) - 32));
                            Memory.writeInt64((computedMetricExtra + workItem) - 8, Memory.readInt64((workItemEighth + workItem) - 8));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 24, Memory.readBlock128((workItemEighth + workItem) - 24));
                            Memory.writeInt64((workItemEighth + workItem) - 24, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 16, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 8, 0);
                            workItem = workItem - 176;
                        } while (workItemNext != workItem);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                        computedMetricExtra = computedMetricExtra + workItem;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemEighth != workItemFifth) {
                        do {
                            workItemExtra = workItemEighth - 176;
                            if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemEighth - 8));
                                result = queryResult;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Dinosaur", 544);
        }
        StateMachineTableBuilder.registerClassStates(Dinosaur.getStaticClass(), [
            { stateId: 0, name: "Creature", onEnter: "enterStateCreature", onUpdate: "updateStateCreature", onExit: "exitStateCreature" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
            { stateId: 3, name: "CS_DINO_Active_Ready", onEnter: "enterStateActiveReady", onUpdate: "updateStateActiveReady", onExit: "exitStateActiveReady" },
            { stateId: 4, name: "CS_DINO_Active_Action", onEnter: "enterStateActiveAction", onUpdate: "updateStateActiveAction", onExit: "exitStateActiveAction" },
            { stateId: 5, name: "CS_DINO_Run_Away", onEnter: "enterStateRunAway", onUpdate: "updateStateRunAway", onExit: "exitStateRunAway" },
            { stateId: 6, name: "CS_DINO_Charmed_Active_Ready", onEnter: "enterStateCharmedActiveReady", onUpdate: "updateStateCharmedActiveReady", onExit: "exitStateCharmedActiveReady" },
            { stateId: 7, name: "CS_DINO_Charmed_Active_Action", onEnter: "enterStateCharmedActiveAction", onUpdate: "updateStateCharmedActiveAction", onExit: "exitStateCharmedActiveAction" },
        ]);
    }

    static getAsDinosaurPropertySheet() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        Dinosaur.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processDinosaurStepSixth(zombie) {
        return Dinosaur.processDinosaurStepTertiary(zombie, 1);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurPropertySheet", 280);
        }
    }

    static processDinosaurStepSeventh(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processCreatureStepVariant19(zombie, duration) {
        let computedMetricAux = 0, queryResult = 0, queryResultNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricAlt = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(zombie, 624, duration);
        if ((Memory.readInt32(zombie, 588)) == 2) {
            Engine.executeHelperVariant299(zombie, computedMetricAlt);
            if ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) == 0) {
                computedMetricAux = zombie.handleVirtualRealObjectStepSecondary(Memory.readFloat32(zombie, 624));
                result = computedMetricAux;
                if ((localData & 1) == 0) return result;
                queryResult = Memory.release(localDataNext);
                return queryResult;
            }
            queryResultNext = PopAnim.setLayerVisible(zombie, (zombie + 592), computedMetricAlt);
            computedMetricNext = queryResultNext;
            if (computedMetricNext <= 0.0) {
                computedMetricExtra = zombie.handleVirtualRealObjectStepSecondary(Memory.readFloat32(zombie, 624));
                result = computedMetricExtra;
                if ((localData & 1) == 0) return result;
                queryResult = Memory.release(localDataNext);
                return queryResult;
            }
            Board.getCurrent();
            computedMetricFifth = zombie.handleVirtualRealObjectStepSecondary((((Memory.readFloat32(zombie, 620) * 64.0) / computedMetric) * Memory.readFloat32(zombie, 624)), 64.0, Memory.readFloat32(zombie, 624));
            result = computedMetricFifth;
            if ((localData & 1) == 0) return result;
            queryResult = Memory.release(localDataNext);
            return queryResult;
        }
        let computedMetricSixth = zombie.handleVirtualRealObjectStepSecondary();
        return computedMetricSixth;
    }

}
