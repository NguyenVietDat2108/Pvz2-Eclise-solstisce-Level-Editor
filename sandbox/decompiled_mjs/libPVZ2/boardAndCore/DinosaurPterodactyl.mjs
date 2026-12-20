/**
 * DinosaurPterodactyl extends Dinosaur
 * Hierarchy: DinosaurPterodactyl -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DinosaurPterodactyl extends Dinosaur {
    constructor() {
        super();
        this.nextActivationTime = null;
        this.numberOfZombiesCarriedAndDropped = null;
        this.grabbedZombie = null;
    }

    getRtClass() {
        if (!DinosaurPterodactyl._cachedRtClass) {
            DinosaurPterodactyl._cachedRtClass = RtClass.create("DinosaurPterodactyl", Dinosaur.getStaticClass());
            DinosaurPterodactyl.registerReflection();
        }
        return DinosaurPterodactyl._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DinosaurPterodactyl.ClassDescriptor;
        this.secondaryInterface = DinosaurPterodactyl.ClassDescriptor + 1064;
        WeakRef.clear(this.grabbedZombie);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DinosaurPterodactyl.ClassDescriptor;
        this.secondaryInterface = DinosaurPterodactyl.ClassDescriptor + 1064;
        WeakRef.clear(this.grabbedZombie);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStep(target) {
        let workItem = 0, computedMetricSeventh = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.handleVirtualRealObjectStep();
        let isMatch = WeakRef.isValid(this.grabbedZombie);
        result = isMatch;
        resolvedEntity = this.grabbedZombie;
        resolvedEntityNext = target;
        targetX = this.positionX;
        computedMetricNext = this.positionZ;
        if ((result & 1) != 0) {
            elapsedDuration = Memory.readFloat64(target);
            computedMetricAux = Memory.readFloat32(target, 8);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            workItem = resolvedEntityNext;
            computedMetricSixth = Memory.readFloat64(workItem, 24);
            computedMetricFifth = Memory.readFloat32(workItem, 32);
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            computedMetricSeventh = simd_pack_f32x2(((computedMetricAlt - computedMetric) + computedMetricExtra), ((simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(targetX, 1)) + simd_lane_f32(computedMetricSixth, 1)));
            Memory.writeFloat32(localDataNext, ((computedMetricAlt - computedMetric) + computedMetricExtra));
            Memory.writeFloat32(localDataAlt, ((simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(targetX, 1)) + simd_lane_f32(computedMetricSixth, 1)));
            Memory.writeFloat32(localData, ((computedMetricAux - computedMetricNext) + computedMetricFifth));
            queryResult = resolvedEntity.handleVirtualRealObjectStep(localDataNext);
            result = queryResult;
        }
        return result;
    }

    onSpawned() {
        let entityWeakRef = {};
        super.onSpawned();
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.grabbedZombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.nextActivationTime = Number.MAX_VALUE;
        let queryResult = this.registerStates(8, 0);
        return queryResult;
    }

    enterStateState1() {
        let computedMetric = 0.0;
        let localData = 0;
        computedMetric = simd_scvtf(this.streetStopX);
        Memory.writeFloat32(localData, computedMetric);
        let queryResult = this.handleVirtualRealObjectStep(localData);
        return queryResult;
    }

    updateStateState1() {
        return this.registerStates(8, 0);
    }

    exitStateState1() {
        return;
    }

    handleVirtualCreatureStepVariant9() {
        Dinosaur.prototype.handleVirtualCreatureStepVariant9.call();
        let board = Board.getCurrent();
        let rtClass = ZombieSurrenderSubsystem.getStaticClass();
        return Board.spawnGridItemAtCell(board, rtClass);
    }

    handleVirtualCreatureStepVariant16() {
        return 0;
    }

    enterStateActiveReady() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant16();
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        DinosaurPterodactyl.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onIdleContinued");
        queryResult.handleVirtualRealObjectStepVariant20(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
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
        let queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onExitIdleStopped");
        DinosaurPterodactyl.processExitIdle(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = this.processDinosaurAnkylosaurusStepVariant13();
        if ((queryResultNext & 1) == 0) {
            queryResultAlt = this.processDinosaurAnkylosaurusStepVariant15();
            result = queryResultAlt;
            if ((result & 1) == 0) return result;
        }
        let queryResultAux = this.processDinosaurStepFifth();
        return queryResultAux;
    }

    updateStateActiveAction() {
        return;
    }

    exitStateActiveAction() {
        return;
    }

    handleVirtualDinosaurStep() {
        let workItem = 0, workItemNext = 0;
        let queryResult = this.processDinosaurAnkylosaurusStepVariant14();
        let queryResultNext = this.processDinosaurStepSixth();
        workItemNext = queryResult;
        if ((queryResultNext & 1) == 0) {
            workItem = (workItemNext) - 3;
            if (workItem <= 8) {
                return (321 >> (((workItem) & 511) & 31)) & 1;
            }
        }
        return 0;
    }

    handleVirtualDinosaurStepSecondary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.handleVirtualDinosaurStep();
        result = queryResult;
        if ((result & 1) != 0) {
            super.handleVirtualDinosaurStepSecondary();
            queryResultNext = this.processDinosaurAnkylosaurusStepVariant14();
            result = queryResultNext;
            if (result == 3) {
                queryResultAlt = this.processCreatureStepTertiary();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPlayCharmedStopped");
                DinosaurPterodactyl.processCharmActivate(queryResultAlt, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
            if (((result) | 2) == 11) {
                queryResultExtra = this.registerStates(16, 0);
                result = queryResultExtra;
            }
        }
        return result;
    }

    handleVirtualDinosaurStepTertiary() {
        let timeMgr = 0, workItem = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        let isMatch = WeakRef.isValid(this.grabbedZombie);
        workItem = Memory.readInt32(queryResult, 300);
        if ((isMatch & 1) == 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.nextActivationTime) {
                return (workItem) > this.numberOfZombiesCarriedAndDropped;
            }
        }
        return 0;
    }

    handleVirtualDinosaurStepFourth() {
        return;
    }

    handleVirtualDinosaurStepFifth(outResult) {
        let rtClass = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        let gridRow = Board.pixelToRow(this.positionY);
        let queryResultNext = this.processDinosaurStepSixth();
        workItemAlt = gridRow;
        workItemAux = queryResult;
        if ((queryResultNext & 1) != 0) {
            workItem = 0;
            workItemNext = 9;
        } else {
            workItem = workItemAux.maxHealth;
            workItemNext = (workItemAux.pushStepCount) - (workItemAux.maxHealth);
        }
        localData = workItem;
        let queryResultAlt = Board.queryEntitiesInGridRect(localDataNext, 2, localData);
        result = queryResultAlt;
        if (workItemAlt != workItemExtra) {
            do {
                workItemAux = Memory.readInt64(workItemAlt);
                workItemFifth = Memory.readInt64(this.classDescriptor + 760);
                if (workItemAux != 0) {
                    rtClass = Zombie.getStaticClass();
                    workItemAux.isInstanceOf(rtClass);
                } else {
                }
                queryResultAux = FunctionPointer.invoke(workItemFifth)(this);
                result = queryResultAux;
                if ((result & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemAlt) + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    result = Memory.readInt64(outResult, 8);
                    if (result < (Memory.readInt64(outResult, 16))) {
                        WeakRef.copyHandle(result, entityWeakRef);
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                    } else {
                        Engine.executeHelperVariant169(outResult, entityWeakRef);
                    }
                    WeakRef.clear(entityWeakRef);
                    queryResultExtra = WeakRef.clear(entityWeakRefNext);
                    result = queryResultExtra;
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemExtra != workItemAlt);
        }
        if (workItemAlt != 0) {
            queryResultFifth = Memory.release(workItemAlt);
            result = queryResultFifth;
        }
        return result;
    }

    handleVirtualDinosaurStepSixth(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatch = 0;
        let isMatchNext = 0;
        let workItem = 0;
        if (target != 0) {
            queryResult = super.handleVirtualDinosaurStepSixth(target);
            if ((queryResult & 1) != 0) {
                queryResultNext = this.getAsDinosaurPterodactylPropertySheet();
                queryResultAlt = target.getDefaultPropertySheet();
                queryResultAux = DinosaurPterodactyl.contains((queryResultNext + 304), queryResultAlt);
                if ((queryResultAux & 1) != 0) {
                    queryResultExtra = DinosaurPterodactyl.processDinosaurPterodactylStepTertiary(target);
                    if (queryResultExtra != 0) {
                        queryResultFifth = this.processDinosaurStepSixth();
                        if ((queryResultFifth & 1) == 0) {
                            workItem = 0;
                            return (workItem) & 1;
                        }
                    }
                    if (((target.entityFlags) & 1) == 0) {
                        queryResultSixth = Zombie.isDyingOrDead(target);
                        if ((queryResultSixth & 1) == 0) {
                            queryResultSeventh = Engine.executeHelperVariant397(target);
                            if ((queryResultSeventh & 1) == 0) {
                                queryResultEighth = Engine.executeHelperVariant396(target);
                                if ((queryResultEighth & 1) != 0) {
                                    isMatch = Zombie.hasCondition(target, "shrunken");
                                    if ((isMatch & 1) == 0) {
                                        isMatchNext = Zombie.hasCondition(target, "shrinking");
                                        workItem = isMatchNext ^ 1;
                                        return (workItem) & 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    enterStatePTERODACTYLEntering() {
        let workItem = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        workItem = queryResult;
        if (this.walkingToStreet == 0) {
            entityWeakRefAux = 1145176064;
            this.handleVirtualRealObjectStep(entityWeakRefAux);
        }
        this.handleVirtualCreatureStepTertiary(0);
        timeMgr = TimeManager.getInstance();
        this.nextActivationTime = timeMgr.curTime + workItem.gridItemPropsRef;
        let computedMetric = this.processCreatureStepTertiary((timeMgr.curTime + workItem.gridItemPropsRef), workItem.gridItemPropsRef);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onEnterIdleStopped");
        DinosaurPterodactyl.processEnterIdle(computedMetric, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.initFromObject(entityWeakRefAux, 0);
        WeakRef.assign(this.grabbedZombie, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        let queryResultNext = this.processDinosaurPterodactylStepFourth(0);
        return queryResultNext;
    }

    updateStatePTERODACTYLEntering() {
        return;
    }

    exitStatePTERODACTYLEntering() {
        return;
    }

    enterStatePTERODACTYLPreGrabFlying() {
        let computedMetric = {};
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        this.handleVirtualRealObjectStep(computedMetric);
        this.processDinosaurPterodactylStepFourth(1);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        DinosaurPterodactyl.processFly(queryResult, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStatePTERODACTYLPreGrabFlying() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, entityWeakRef = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        let queryResultAux = this.getAsDinosaurPterodactylPropertySheet();
        entityWeakRef = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResultAux, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (this.positionX - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localDataAlt, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        this.handleVirtualRealObjectStep(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionZ), (this.positionX - (computedMetric * typeDirectory.gridCol)), this.positionX, this.positionZ);
        localData = 0;
        let queryResultExtra = this.handleVirtualDinosaurStepFifth(localData, localDataNext);
        result = queryResultExtra;
        if (workItem != 0) {
            if (typeDirectory != workItem) {
                do {
                    WeakRef.clear(typeDirectory - 8);
                    typeDirectory = typeDirectory - 8;
                } while (workItem != typeDirectory);
                result = localData;
            } else {
                result = workItem;
            }
            queryResult = Memory.release(result);
            result = queryResult;
        }
        shouldJumpSecond = false;
        if (typeDirectory != workItemNext) {
            shouldJumpFirst = false;
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, typeDirectory);
                queryResultFifth = this.processDinosaurPterodactylStepFifth(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if ((queryResultFifth & 1) != 0) {
                    shouldJumpFirst = true;
                    break;
                }
                typeDirectory = typeDirectory + 8;
            } while (workItemNext != typeDirectory);
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
        }
        if (!skipSectionThird) {
            targetX = this.positionX;
        }
        if (!skipSectionThird) {
            stepGuard: {
                if (targetX > -152.0) {
                    if (targetX < 1128.0) {
                        if ((this.positionY - this.positionZ) > -82.0) break stepGuard;
                    }
                }
                queryResultSixth = this.registerStates(8, 0);
                result = queryResultSixth;
            }
        }
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (!skipSectionThird)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (typeDirectory != 0)) {
                    enterBranchFourth = false;
                    if (this != typeDirectory) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (typeDirectory != entityWeakRef);
                        result = localDataNext;
                        queryResultAlt = Memory.release(result);
                        return queryResultAlt;
                    }
                    result = typeDirectory;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
            }
            if (!skipSectionThird) {
                return result;
            }
            skipSectionThird = false;
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, typeDirectory);
            this.getZombieDinoBasic(entityWeakRefAlt, 10);
            queryResultSeventh = WeakRef.clear(entityWeakRefAlt);
            result = queryResultSeventh;
            if (typeDirectory != 0) {
                enterBranchFourth = true;
                continue;
            }
            break;
        }
        return result;
    }

    exitStatePTERODACTYLPreGrabFlying() {
        return;
    }

    enterStatePTERODACTYLGrabbing() {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let board = Board.getCurrent(this);
        Memory.writeUint8(board, 1339, 1);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onGrabStopped");
        DinosaurPterodactyl.processGrab(queryResult, entityWeakRefAux);
        workItem = this;
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(this.grabbedZombie);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localData = 0;
        localDataNext = 0;
        DinosaurPterodactyl.processDinosaurPterodactylStep(workItem, entityWeakRefAlt);
        let queryResultNext = WeakRef.clear(entityWeakRefAlt);
        return queryResultNext;
    }

    updateStatePTERODACTYLGrabbing() {
        let allocatedBuffer = 0;
        let typeDirectory = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (this.positionX - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localData, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        let targetX = this.handleVirtualRealObjectStep(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionZ), (this.positionX - (computedMetric * typeDirectory.gridCol)), this.positionX, this.positionZ);
        return targetX;
    }

    exitStatePTERODACTYLGrabbing() {
        return;
    }

    enterStatePTERODACTYLPostGrabFlying() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = DinosaurPterodactyl.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        DinosaurPterodactyl.processFly(queryResult, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStatePTERODACTYLPostGrabFlying() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        targetX = this.positionX;
        computedMetric = Memory.readFloat32(queryResult, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (targetX - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localData, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        let computedMetricNext = this.handleVirtualRealObjectStep(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionZ), (targetX - (computedMetric * typeDirectory.gridCol)), this.positionZ, (computedMetric * typeDirectory.gridCol));
        result = computedMetricNext;
        if (targetX <= 270.0) {
            queryResultNext = this.registerStates(12, 0);
            result = queryResultNext;
        }
        return result;
    }

    exitStatePTERODACTYLPostGrabFlying() {
        return;
    }

    enterStatePTERODACTYLDropping() {
        let queryResultNext = 0, entityWeakRefExtra = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onDropStopped");
        DinosaurPterodactyl.processDrop(queryResult, entityWeakRefAux);
        resolvedEntity = this;
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.grabbedZombie);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localData = 0;
        localDataNext = 0;
        DinosaurPterodactyl.processDinosaurPterodactylStepSecondary(workItem, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.initFromObject(entityWeakRefExtra, 0);
        WeakRef.assign(resolvedEntity, entityWeakRefExtra);
        let queryResultAlt = WeakRef.clear(entityWeakRefExtra);
        return queryResultAlt;
    }

    updateStatePTERODACTYLDropping() {
        let allocatedBuffer = 0;
        let typeDirectory = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (this.positionX - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localData, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        let targetX = this.handleVirtualRealObjectStep(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionZ), (this.positionX - (computedMetric * typeDirectory.gridCol)), this.positionX, this.positionZ);
        return targetX;
    }

    exitStatePTERODACTYLDropping() {
        return;
    }

    enterStatePTERODACTYLExiting() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = DinosaurPterodactyl.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        DinosaurPterodactyl.processFly(queryResult, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStatePTERODACTYLExiting() {
        let allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, typeDirectory = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (this.positionX - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localData, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        let targetXNext = this.handleVirtualRealObjectStep(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionZ), (this.positionX - (computedMetric * typeDirectory.gridCol)), this.positionX, this.positionZ);
        result = targetXNext;
        targetX = this.positionX;
        if (targetX > -152.0) {
            if (targetX < 1128.0) {
                if ((this.positionY - this.positionZ) > -82.0) return result;
            }
        }
        let queryResultNext = this.getAsDinosaurPterodactylPropertySheet();
        if (this.numberOfZombiesCarriedAndDropped < (Memory.readInt32(queryResultNext, 300))) {
            queryResultAlt = this.processDinosaurAnkylosaurusStepVariant13();
            if ((queryResultAlt & 1) == 0) {
                queryResultAux = this.registerStates(8, 0);
                return queryResultAux;
            }
        }
        let queryResultExtra = Board.attachEffectToEntity(this);
        return queryResultExtra;
    }

    exitStatePTERODACTYLExiting() {
        return;
    }

    enterStatePTERODACTYLCharmedPreGrabFlying() {
        let computedMetric = {};
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        this.handleVirtualRealObjectStep(computedMetric);
        this.handleVirtualCreatureStepTertiary(1);
        this.processDinosaurPterodactylStepFourth(1);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        DinosaurPterodactyl.processFly(queryResult, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStatePTERODACTYLCharmedPreGrabFlying() {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRef = 0, typeDirectory = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, workItemAlt = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0;
        let queryResultExtra = this.getAsDinosaurPterodactylPropertySheet();
        entityWeakRef = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResultExtra, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataAlt, ((computedMetric * typeDirectory.gridCol) + this.positionX));
        Memory.writeFloat32(localDataAux, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        this.handleVirtualRealObjectStep(localDataAlt, ((typeDirectory.gridCol * 0.0) + this.positionZ), ((computedMetric * typeDirectory.gridCol) + this.positionX), this.positionX, this.positionZ);
        localDataNext = 0;
        let queryResultFifth = this.handleVirtualDinosaurStepFifth(localDataNext, localDataAlt);
        result = queryResultFifth;
        if (workItem != 0) {
            if (typeDirectory != workItem) {
                do {
                    WeakRef.clear(typeDirectory - 8);
                    typeDirectory = typeDirectory - 8;
                } while (workItem != typeDirectory);
                result = localDataNext;
            } else {
                result = workItem;
            }
            queryResult = Memory.release(result);
            result = queryResult;
        }
        shouldJumpThird = false;
        if (typeDirectory != workItemNext) {
            shouldJumpSecond = false;
            do {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, typeDirectory);
                queryResultSixth = this.processDinosaurPterodactylStepFifth(entityWeakRefAux);
                queryResultNext = WeakRef.clear(entityWeakRefAux);
                result = queryResultNext;
                shouldJumpFirst = false;
                if ((queryResultSixth & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, typeDirectory);
                    queryResultSeventh = DinosaurPterodactyl.processBlastberryStepFourth(localData, localDataAlt);
                    queryResultEighth = DinosaurPterodactyl.getZombie(queryResultSeventh, entityWeakRefAlt, localData);
                    workItem = queryResultEighth;
                    if (workItemAlt != 0) {
                        if (entityWeakRefNext != workItemAlt) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (workItemAlt != entityWeakRefNext);
                            result = localData;
                        } else {
                            result = workItemAlt;
                        }
                        Memory.release(result);
                    }
                    queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultAlt;
                    if (((workItem) & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                typeDirectory = typeDirectory + 8;
            } while (typeDirectory != workItemNext);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
        }
        if (!skipSectionFourth) {
            targetX = this.positionX;
        }
        if (!skipSectionFourth) {
            stepGuard: {
                if (targetX > -152.0) {
                    if (targetX < 1128.0) {
                        if ((this.positionY - this.positionZ) > -82.0) break stepGuard;
                    }
                }
                queryResultNinth = this.registerStates(8, 0);
                result = queryResultNinth;
            }
        }
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (!skipSectionFourth)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (enterBranchSixth || (typeDirectory != 0)) {
                    enterBranchFifth = false;
                    if (this != typeDirectory) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (typeDirectory != entityWeakRef);
                        result = localDataAlt;
                        queryResultAux = Memory.release(result);
                        return queryResultAux;
                    }
                    result = typeDirectory;
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
            }
            if (!skipSectionFourth) {
                return result;
            }
            skipSectionFourth = false;
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, typeDirectory);
            this.getZombieDinoBasic(entityWeakRefExtra, 15);
            queryResultTenth = WeakRef.clear(entityWeakRefExtra);
            result = queryResultTenth;
            if (typeDirectory != 0) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        return result;
    }

    exitStatePTERODACTYLCharmedPreGrabFlying() {
        return;
    }

    enterStatePTERODACTYLCharmedGrabbing() {
        let queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let board = Board.getCurrent(this);
        Memory.writeUint8(board, 1339, 1);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onCharmedGrabStopped");
        DinosaurPterodactyl.processGrab(queryResult, entityWeakRefAux);
        resolvedEntity = this;
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.grabbedZombie);
        Zombie.getAnimRig(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localData = 0;
        localDataNext = 0;
        DinosaurPterodactyl.processDinosaurPterodactylStep(resolvedEntity, entityWeakRefAlt);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    updateStatePTERODACTYLCharmedGrabbing() {
        let allocatedBuffer = 0;
        let typeDirectory = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, ((computedMetric * typeDirectory.gridCol) + this.positionX));
        Memory.writeFloat32(localData, ((typeDirectory.gridCol * 0.0) + this.positionZ));
        let targetX = this.handleVirtualRealObjectStep(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionZ), ((computedMetric * typeDirectory.gridCol) + this.positionX), this.positionX, this.positionZ);
        return targetX;
    }

    exitStatePTERODACTYLCharmedGrabbing() {
        return;
    }

    enterStatePTERODACTYLCharmedWhileFlying() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCharmedWhileFlyingStopped");
        DinosaurPterodactyl.processCharmFlyUp(queryResult, entityWeakRefAlt);
        workItem = this;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let isMatch = WeakRef.isValid(this.grabbedZombie);
        result = isMatch;
        stepGuard: {
            if ((result & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant207();
                localDataAlt = 0;
                localDataNext = 0;
                localData = 0;
                queryResultAlt = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot66));
                workItem = queryResultNext;
                workItemNext = Memory.readInt64(EngineGlobals.staticSlot66);
                workItemAlt = queryResultAlt;
                if (workItemAlt >= -16) break stepGuard;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, workItemNext, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Engine.executeHelperVariant208(workItem, computedMetric, 100.0);
                        Engine.executeHelperVariant207();
                        queryResultAux = Engine.executeHelperVariant209();
                        return queryResultAux;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Engine.executeHelperVariant208(workItem, computedMetric, 100.0);
                    Engine.executeHelperVariant207();
                    queryResultAux = Engine.executeHelperVariant209();
                    return queryResultAux;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemNext, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
                Engine.executeHelperVariant208(workItem, computedMetric, 100.0);
                Engine.executeHelperVariant207();
                queryResultAux = Engine.executeHelperVariant209();
                result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    updateStatePTERODACTYLCharmedWhileFlying() {
        return;
    }

    exitStatePTERODACTYLCharmedWhileFlying() {
        return;
    }

    enterStatePTERODACTYLCharmedEnterFlyUp() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCharmedWhileFlyingStopped");
        DinosaurPterodactyl.processCharmFlyUpSecondary(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStatePTERODACTYLCharmedEnterFlyUp() {
        return;
    }

    exitStatePTERODACTYLCharmedEnterFlyUp() {
        return;
    }

    enterStatePTERODACTYLCharmedFlyUpAndOff() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = DinosaurPterodactyl.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        DinosaurPterodactyl.processCharmFlyUpTertiary(queryResult, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStatePTERODACTYLCharmedFlyUpAndOff() {
        let allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, typeDirectory = 0;
        let targetX = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getAsDinosaurPterodactylPropertySheet();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 280);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, ((typeDirectory.gridCol * 0.0) + this.positionX));
        Memory.writeFloat32(localData, ((computedMetric * typeDirectory.gridCol) + this.positionZ));
        let targetXNext = this.handleVirtualRealObjectStep(localDataNext, ((computedMetric * typeDirectory.gridCol) + this.positionZ), ((typeDirectory.gridCol * 0.0) + this.positionX), this.positionX, this.positionZ);
        result = targetXNext;
        targetX = this.positionX;
        if (targetX > -152.0) {
            if (targetX < 1128.0) {
                if ((this.positionY - this.positionZ) > -82.0) return result;
            }
        }
        this.processDinosaurPterodactylStepSixth();
        let queryResultNext = this.getAsDinosaurPterodactylPropertySheet();
        if (this.numberOfZombiesCarriedAndDropped < (Memory.readInt32(queryResultNext, 300))) {
            queryResultAlt = this.processDinosaurAnkylosaurusStepVariant13();
            if ((queryResultAlt & 1) == 0) {
                queryResultAux = this.registerStates(8, 0);
                return queryResultAux;
            }
        }
        let queryResultExtra = Board.attachEffectToEntity(this);
        return queryResultExtra;
    }

    exitStatePTERODACTYLCharmedFlyUpAndOff() {
        return;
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
            ReflectionRegistry.registerClass("ZombieSurrenderSubsystem", 16);
        }
    }

    static processBlastberryStepFourth(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBrambleBushStepFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant817(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant50((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processDinosaurAnkylosaurusStepSecondary(zombie) {
        let rtClass = WaveManagerModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
    }

    static processBrambleBushStepSeventh(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = DinosaurPterodactyl.processBrambleBushStepFifth(zombie);
        return queryResult;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(DinosaurPterodactyl.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(DinosaurPterodactyl.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(DinosaurPterodactyl.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDinoBasic", workItem, ZombieDinoBasic.createInstance);
            DinosaurPterodactyl.registerReflectionVariant2();
            result = Memory.readInt64(DinosaurPterodactyl.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBasic", 1280);
        }
        StateMachineTableBuilder.registerClassStates(DinosaurPterodactyl.getStaticClass(), [
            { stateId: 16, name: "ZDBS_Dropping", onEnter: "enterStateDropping", onUpdate: "updateStateDropping", onExit: "exitStateDropping" },
            { stateId: 17, name: "ZDBS_GrabbedIdle", onEnter: "enterStateGrabbedIdle", onUpdate: "updateStateGrabbedIdle", onExit: "exitStateGrabbedIdle" },
            { stateId: 0, name: "Creature", onEnter: "enterStateCreature", onUpdate: "updateStateCreature", onExit: "exitStateCreature" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
            { stateId: 8, name: "CS_DINO_PTERODACTYL_Entering", onEnter: "enterStatePTERODACTYLEntering", onUpdate: "updateStatePTERODACTYLEntering", onExit: "exitStatePTERODACTYLEntering" },
            { stateId: 9, name: "CS_DINO_PTERODACTYL_PreGrabFlying", onEnter: "enterStatePTERODACTYLPreGrabFlying", onUpdate: "updateStatePTERODACTYLPreGrabFlying", onExit: "exitStatePTERODACTYLPreGrabFlying" },
            { stateId: 10, name: "CS_DINO_PTERODACTYL_Grabbing", onEnter: "enterStatePTERODACTYLGrabbing", onUpdate: "updateStatePTERODACTYLGrabbing", onExit: "exitStatePTERODACTYLGrabbing" },
            { stateId: 11, name: "CS_DINO_PTERODACTYL_PostGrabFlying", onEnter: "enterStatePTERODACTYLPostGrabFlying", onUpdate: "updateStatePTERODACTYLPostGrabFlying", onExit: "exitStatePTERODACTYLPostGrabFlying" },
            { stateId: 12, name: "CS_DINO_PTERODACTYL_Dropping", onEnter: "enterStatePTERODACTYLDropping", onUpdate: "updateStatePTERODACTYLDropping", onExit: "exitStatePTERODACTYLDropping" },
            { stateId: 13, name: "CS_DINO_PTERODACTYL_Exiting", onEnter: "enterStatePTERODACTYLExiting", onUpdate: "updateStatePTERODACTYLExiting", onExit: "exitStatePTERODACTYLExiting" },
            { stateId: 14, name: "CS_DINO_PTERODACTYL_Charmed_PreGrabFlying", onEnter: "enterStatePTERODACTYLCharmedPreGrabFlying", onUpdate: "updateStatePTERODACTYLCharmedPreGrabFlying", onExit: "exitStatePTERODACTYLCharmedPreGrabFlying" },
            { stateId: 15, name: "CS_DINO_PTERODACTYL_Charmed_Grabbing", onEnter: "enterStatePTERODACTYLCharmedGrabbing", onUpdate: "updateStatePTERODACTYLCharmedGrabbing", onExit: "exitStatePTERODACTYLCharmedGrabbing" },
            { stateId: 16, name: "CS_DINO_PTERODACTYL_Charmed_While_Flying", onEnter: "enterStatePTERODACTYLCharmedWhileFlying", onUpdate: "updateStatePTERODACTYLCharmedWhileFlying", onExit: "exitStatePTERODACTYLCharmedWhileFlying" },
            { stateId: 17, name: "CS_DINO_PTERODACTYL_Charmed_Enter_Fly_Up", onEnter: "enterStatePTERODACTYLCharmedEnterFlyUp", onUpdate: "updateStatePTERODACTYLCharmedEnterFlyUp", onExit: "exitStatePTERODACTYLCharmedEnterFlyUp" },
            { stateId: 18, name: "CS_DINO_PTERODACTYL_Charmed_Fly_Up_And_Off", onEnter: "enterStatePTERODACTYLCharmedFlyUpAndOff", onUpdate: "updateStatePTERODACTYLCharmedFlyUpAndOff", onExit: "exitStatePTERODACTYLCharmedFlyUpAndOff" },
            { stateId: 3, name: "CS_DINO_Active_Ready", onEnter: "enterStateActiveReady", onUpdate: "updateStateActiveReady", onExit: "exitStateActiveReady" },
            { stateId: 4, name: "CS_DINO_Active_Action", onEnter: "enterStateActiveAction", onUpdate: "updateStateActiveAction", onExit: "exitStateActiveAction" },
            { stateId: 5, name: "CS_DINO_Run_Away", onEnter: "enterStateRunAway", onUpdate: "updateStateRunAway", onExit: "exitStateRunAway" },
            { stateId: 6, name: "CS_DINO_Charmed_Active_Ready", onEnter: "enterStateCharmedActiveReady", onUpdate: "updateStateCharmedActiveReady", onExit: "exitStateCharmedActiveReady" },
            { stateId: 7, name: "CS_DINO_Charmed_Active_Action", onEnter: "enterStateCharmedActiveAction", onUpdate: "updateStateCharmedActiveAction", onExit: "exitStateCharmedActiveAction" },
        ]);
    }

    static processDinosaurPterodactylStep(zombie) {
        return Zombie.enterState(zombie, 15, 0);
    }

    static processDinosaurPterodactylStepSecondary(zombie) {
        return Zombie.enterState(zombie, 16, 0);
    }

    static processDinosaurPterodactylStepTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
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

    static getStaticClassVariant3() {
        if (!Creature._cachedRtClass) {
            Creature._cachedRtClass = RtClass.create("Creature", Creature.getStaticClass());
            Creature.registerReflection();
        }
        return Creature._cachedRtClass;
    }

    static registerReflectionVariant3() {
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
                            queryResult = DinosaurPterodactyl.processCreatureStepSeventh(workItemNext, workItemAux);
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
                                DinosaurPterodactyl.processCreatureStepFifth(workItem, (workItemNext), (computedMetricNext + workItemAux));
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
            return DinosaurPterodactyl.processCreatureStepVariant15(zombie, workItem);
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
            queryResult = DinosaurPterodactyl.processCreatureStepSeventh(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = DinosaurPterodactyl.processCreatureStepFourth(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static registerStates() {
        let stateId = 0;
        StateMachineTableBuilder.registerClassStates(Creature.getStaticClass(), [
            { stateId: 0, name: "CreatureConditionTracker", onEnter: "enterStateCreatureConditionTracker", onUpdate: "updateStateCreatureConditionTracker", onExit: "exitStateCreatureConditionTracker" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
        ]);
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
            DinosaurPterodactyl.processCreatureStepTertiary(target);
            DinosaurPterodactyl.processCreatureStepVariant19(Memory.readFloat32(target, 440));
            Memory.writeFloat32(target, 344, Memory.readFloat32(target, 440));
            return target.handleVirtualCreatureStepVariant12(workItem);
        }
        return result;
    }

    static processDinosaurStepTertiary(zombie, target) {
        return (Memory.readUint8((zombie.chillTimer) + target)) != 0;
    }

    processDinosaurPterodactylStepFourth(target) {
        let queryResult = this.handleVirtualCreatureStepVariant11(target & 1);
        let workItem = ((target & 1) != 0) ? (this.creatureFlags | 2) : (this.creatureFlags & 4294967293);
        this.creatureFlags = workItem;
        return queryResult;
    }

    static processDinosaurAnkylosaurusStepVariant13(zombie) {
        let result = 0, healthThreshold = 0;
        let queryResult = DinosaurPterodactyl.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = queryResult;
        if (result != 0) {
            healthThreshold = zombie.currentHealth;
            if (healthThreshold >= 1) {
                result = (healthThreshold) <= (result.gridCol);
            } else {
                result = 0;
            }
        }
        return result;
    }

    static processDinosaurStepFifth(zombie) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        DinosaurPterodactyl.processDinosaurStep((zombie + 384), zombie, 3, Number.MAX_VALUE, 0.0);
        DinosaurPterodactyl.processCreatureStepSecondary(zombie, entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        DinosaurPterodactyl.processDinosaurStepSeventh(resolvedEntity, 3, workItem.prevPositionX);
        WeakRef.clear(entityWeakRef);
        Memory.writeUint8(Memory.readInt64(zombie, 464), 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 464))) != 0) {
            resolvedEntity.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 464), 0);
        }
        DinosaurPterodactyl.processCreatureStepTertiary(zombie);
        let queryResultNext = DinosaurPterodactyl.processCreatureStepVariant19(Memory.readFloat32(zombie, 440));
        Memory.writeFloat32(zombie, 344, Memory.readFloat32(zombie, 440));
        return queryResultNext;
    }

    static processCreatureStepVariant12(zombie, target) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt32(target);
        workItemNext = Memory.readInt32(zombie);
        if (workItemNext == workItem) {
            result = 0;
        } else {
            if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                if (!(Memory.readInt64(zombie, 128) == 0) || !(Memory.readInt64(zombie, 112) == 0)) {
                    (zombie + 104).handleVirtualRealObjectStepSixth();
                    workItem = Memory.readInt32(target);
                }
            }
            Memory.writeInt32(zombie, (workItem));
            Memory.writeBlock128(zombie + 28, Memory.readBlock128(target + 28));
            Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeBlock128(zombie + 76, Memory.readBlock128(target + 76));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128(target + 64));
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            if (zombie != target) {
                workItemAlt = (((Memory.readUint8(target, 152)) & 1) != 0) ? Memory.readInt64(target, 168) : ((target + 152) + 1);
                workItemAux = (((Memory.readUint8(target, 152)) & 1) == 0) ? ((Memory.readUint8(target, 152)) >> 1) : Memory.readInt64(target, 160);
                StringUtils.assign((zombie + 152), workItemAlt, workItemAux);
            }
            if (zombie.positionZ == 0) {
                if (Memory.readInt64(zombie, 16) == 0) {
                    return 1;
                }
            }
            (zombie + 8).onPostSerialize(workItemNext);
            result = 1;
        }
        return result;
    }

    static processDinosaurAnkylosaurusStepVariant14(zombie) {
        return Memory.readInt32(zombie, 160);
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

    static registerReflectionVariant4() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurPterodactyl", 560);
        }
        StateMachineTableBuilder.registerClassStates(DinosaurPterodactyl.getStaticClass(), [
            { stateId: 16, name: "ZDBS_Dropping", onEnter: "enterStateDropping", onUpdate: "updateStateDropping", onExit: "exitStateDropping" },
            { stateId: 17, name: "ZDBS_GrabbedIdle", onEnter: "enterStateGrabbedIdle", onUpdate: "updateStateGrabbedIdle", onExit: "exitStateGrabbedIdle" },
            { stateId: 0, name: "Creature", onEnter: "enterStateCreature", onUpdate: "updateStateCreature", onExit: "exitStateCreature" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
            { stateId: 8, name: "CS_DINO_PTERODACTYL_Entering", onEnter: "enterStatePTERODACTYLEntering", onUpdate: "updateStatePTERODACTYLEntering", onExit: "exitStatePTERODACTYLEntering" },
            { stateId: 9, name: "CS_DINO_PTERODACTYL_PreGrabFlying", onEnter: "enterStatePTERODACTYLPreGrabFlying", onUpdate: "updateStatePTERODACTYLPreGrabFlying", onExit: "exitStatePTERODACTYLPreGrabFlying" },
            { stateId: 10, name: "CS_DINO_PTERODACTYL_Grabbing", onEnter: "enterStatePTERODACTYLGrabbing", onUpdate: "updateStatePTERODACTYLGrabbing", onExit: "exitStatePTERODACTYLGrabbing" },
            { stateId: 11, name: "CS_DINO_PTERODACTYL_PostGrabFlying", onEnter: "enterStatePTERODACTYLPostGrabFlying", onUpdate: "updateStatePTERODACTYLPostGrabFlying", onExit: "exitStatePTERODACTYLPostGrabFlying" },
            { stateId: 12, name: "CS_DINO_PTERODACTYL_Dropping", onEnter: "enterStatePTERODACTYLDropping", onUpdate: "updateStatePTERODACTYLDropping", onExit: "exitStatePTERODACTYLDropping" },
            { stateId: 13, name: "CS_DINO_PTERODACTYL_Exiting", onEnter: "enterStatePTERODACTYLExiting", onUpdate: "updateStatePTERODACTYLExiting", onExit: "exitStatePTERODACTYLExiting" },
            { stateId: 14, name: "CS_DINO_PTERODACTYL_Charmed_PreGrabFlying", onEnter: "enterStatePTERODACTYLCharmedPreGrabFlying", onUpdate: "updateStatePTERODACTYLCharmedPreGrabFlying", onExit: "exitStatePTERODACTYLCharmedPreGrabFlying" },
            { stateId: 15, name: "CS_DINO_PTERODACTYL_Charmed_Grabbing", onEnter: "enterStatePTERODACTYLCharmedGrabbing", onUpdate: "updateStatePTERODACTYLCharmedGrabbing", onExit: "exitStatePTERODACTYLCharmedGrabbing" },
            { stateId: 16, name: "CS_DINO_PTERODACTYL_Charmed_While_Flying", onEnter: "enterStatePTERODACTYLCharmedWhileFlying", onUpdate: "updateStatePTERODACTYLCharmedWhileFlying", onExit: "exitStatePTERODACTYLCharmedWhileFlying" },
            { stateId: 17, name: "CS_DINO_PTERODACTYL_Charmed_Enter_Fly_Up", onEnter: "enterStatePTERODACTYLCharmedEnterFlyUp", onUpdate: "updateStatePTERODACTYLCharmedEnterFlyUp", onExit: "exitStatePTERODACTYLCharmedEnterFlyUp" },
            { stateId: 18, name: "CS_DINO_PTERODACTYL_Charmed_Fly_Up_And_Off", onEnter: "enterStatePTERODACTYLCharmedFlyUpAndOff", onUpdate: "updateStatePTERODACTYLCharmedFlyUpAndOff", onExit: "exitStatePTERODACTYLCharmedFlyUpAndOff" },
            { stateId: 3, name: "CS_DINO_Active_Ready", onEnter: "enterStateActiveReady", onUpdate: "updateStateActiveReady", onExit: "exitStateActiveReady" },
            { stateId: 4, name: "CS_DINO_Active_Action", onEnter: "enterStateActiveAction", onUpdate: "updateStateActiveAction", onExit: "exitStateActiveAction" },
            { stateId: 5, name: "CS_DINO_Run_Away", onEnter: "enterStateRunAway", onUpdate: "updateStateRunAway", onExit: "exitStateRunAway" },
            { stateId: 6, name: "CS_DINO_Charmed_Active_Ready", onEnter: "enterStateCharmedActiveReady", onUpdate: "updateStateCharmedActiveReady", onExit: "exitStateCharmedActiveReady" },
            { stateId: 7, name: "CS_DINO_Charmed_Active_Action", onEnter: "enterStateCharmedActiveAction", onUpdate: "updateStateCharmedActiveAction", onExit: "exitStateCharmedActiveAction" },
        ]);
    }

    static processCharmActivate(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeUint8(zombie, 628, 1);
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "charm_activate", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "charm_activate", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "charm_activate", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    getAsDinosaurPterodactylPropertySheet() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        DinosaurPterodactyl.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurPterodactylPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    getZombieDinoBasic(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = context;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemNext != 0) {
            queryResultExtra = DinosaurPterodactyl.getStaticClassVariant2();
            isMatchNext = workItemNext.isInstanceOf(queryResultExtra);
            workItemNext = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.grabbedZombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        this.numberOfZombiesCarriedAndDropped = this.numberOfZombiesCarriedAndDropped + 1;
        let queryResultFifth = this.registerStates((workItem), 0);
        return queryResultFifth;
    }

    processDinosaurPterodactylStepFifth(target) {
        let queryResult = 0;
        let targetX = 0, targetXNext = 0, resolvedEntity = 0, workItem = 0;
        let targetXAlt = 0.0;
        this.getAsDinosaurPterodactylPropertySheet();
        workItem = queryResult;
        targetXAlt = this.positionX;
        resolvedEntity = WeakRef.resolve(target);
        targetX = workItem.positionX <= (targetXAlt + Memory.readFloat32(resolvedEntity, 292));
        targetXNext = workItem.positionX >= (targetXAlt - Memory.readFloat32(resolvedEntity, 292));
        return (targetXNext) & (targetX);
    }

    processDinosaurPterodactylStepSixth() {
        let isMatchNext = 0, queryResult = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let isMatch = WeakRef.isValid(this.grabbedZombie);
        entityWeakRef = this.grabbedZombie;
        resolvedEntity = this;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Zombie.setInvulnerableDuringIntro(resolvedEntityNext, 0);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Memory.writeInt32(resolvedEntityNext, 368, ((Memory.readInt32(resolvedEntityNext, 368)) | EngineGlobals.staticSlot10));
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            isMatchNext = WeakRef.isValid(resolvedEntityNext + 8);
            if ((isMatchNext & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                queryResult = Zombie.isDyingOrDead(resolvedEntityNext);
                if ((queryResult & 1) == 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Zombie.resetToIdleAction(resolvedEntityNext, this);
                    WeakRef.initFromObject(entityWeakRefNext, 0);
                    WeakRef.assign(entityWeakRef, entityWeakRefNext);
                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                    return queryResultNext;
                }
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processEnterIdle(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "enter_idle", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "enter_idle", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "enter_idle", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processExitIdle(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "exit_idle", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "exit_idle", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "exit_idle", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processFly(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = (((Memory.readUint8(zombie, 628)) == 0) ? 3 : 11) << 1;
        localData = 0;
        Memory.copy((localDataFifth | 1), (((Memory.readUint8(zombie, 628)) == 0) ? "fly" : "fly_charmed"), (((Memory.readUint8(zombie, 628)) == 0) ? 3 : 11), localDataFifth);
        Memory.writeUint8((localDataFifth | 1) + (((Memory.readUint8(zombie, 628)) == 0) ? 3 : 11), 0);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.queueClip(zombie, localDataFifth, 0, entityWeakRef);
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

    static processGrab(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = (((Memory.readUint8(zombie, 628)) == 0) ? 4 : 12) << 1;
        localData = 0;
        Memory.copy((localDataFifth | 1), (((Memory.readUint8(zombie, 628)) == 0) ? "grab" : "grab_charmed"), (((Memory.readUint8(zombie, 628)) == 0) ? 4 : 12), localDataFifth);
        Memory.writeUint8((localDataFifth | 1) + (((Memory.readUint8(zombie, 628)) == 0) ? 4 : 12), 0);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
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

    static processDrop(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = (((Memory.readUint8(zombie, 628)) == 0) ? 4 : 12) << 1;
        localData = 0;
        Memory.copy((localDataFifth | 1), (((Memory.readUint8(zombie, 628)) == 0) ? "drop" : "drop_charmed"), (((Memory.readUint8(zombie, 628)) == 0) ? 4 : 12), localDataFifth);
        Memory.writeUint8((localDataFifth | 1) + (((Memory.readUint8(zombie, 628)) == 0) ? 4 : 12), 0);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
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

    static getZombie(target, context) {
        let rtClass = 0, isMatch = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let targetX = 0.0;
        resolvedEntityNext = context;
        resolvedEntity = WeakRef.resolve(target);
        stepGuard: {
            if (workItem != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    isMatchNext = Zombie.hasCondition(workItem, "hypnotized");
                    if ((isMatchNext & 1) == 0) break stepGuard;
                }
            }
            return 1;
        }
        let queryResult = DinosaurPterodactyl.processDinosaurPterodactylStepTertiary(workItem);
        result = queryResult;
        if (result == 0) return result;
        resolvedEntity = Memory.readInt64(context);
        workItemNext = Memory.readInt64(context, 8);
        if (resolvedEntity != workItemNext) {
            targetX = workItem.positionX;
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if (resolvedEntityNext != 0) {
                    rtClassNext = Zombie.getStaticClass();
                    isMatchAlt = resolvedEntityNext.isInstanceOf(rtClassNext);
                    if ((isMatchAlt & 1) != 0) {
                        queryResultNext = DinosaurPterodactyl.processDinosaurPterodactylStepTertiary(resolvedEntityNext);
                        if (queryResultNext == 0) {
                            if (resolvedEntityNext.positionX >= targetX) {
                                return 1;
                            }
                        }
                    }
                }
                result = 0;
                resolvedEntity = resolvedEntity + 8;
            } while (workItemNext != resolvedEntity);
            return result;
        }
        return 0;
    }

    static processCharmFlyUp(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeUint8(zombie, 628, 1);
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "charm_fly_up_activate", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "charm_fly_up_activate", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "charm_fly_up_activate", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processCharmFlyUpSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "charm_fly_up_enter", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "charm_fly_up_enter", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "charm_fly_up_enter", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processCharmFlyUpTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.queueClip(zombie, "charm_fly_up", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.queueClip(zombie, "charm_fly_up", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.queueClip(zombie, "charm_fly_up", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 344);
        }
    }

    static getStaticClassVariant4() {
        if (!Dinosaur._cachedRtClass) {
            Dinosaur._cachedRtClass = RtClass.create("Dinosaur", Dinosaur.getStaticClass());
            Dinosaur.registerReflection();
        }
        return Dinosaur._cachedRtClass;
    }

    static registerReflectionVariant6() {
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
        DinosaurPterodactyl.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processDinosaurStepSixth(zombie) {
        return DinosaurPterodactyl.processDinosaurStepTertiary(zombie, 1);
    }

    static processDinosaurAnkylosaurusStepVariant15(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let timeMgr = 0;
        let computedMetric = 0.0;
        computedMetric = Memory.readFloat32(zombie, 536);
        if (computedMetric != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (computedMetric < timeMgr.curTime) {
                queryResult = DinosaurPterodactyl.processDinosaurStepTertiary(zombie, 1);
                timeMgr = 1;
                if ((queryResult & 1) == 0) {
                    return timeMgr;
                }
                queryResultNext = DinosaurPterodactyl.processDinosaurStepTertiary(zombie, 1);
                if ((queryResultNext & 1) != 0) {
                    timeMgr = (Memory.readUint8(zombie, 540)) != 0;
                    return timeMgr;
                }
            }
        }
        return 0;
    }

    static processDinosaurAnkylosaurusStepVariant16(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = DinosaurPterodactyl.getAsDinosaurPropertySheet(zombie);
        result = queryResult;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 236);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 536, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static getStaticClassVariant5() {
        if (!DinosaurPropertySheet._cachedRtClass) {
            DinosaurPropertySheet._cachedRtClass = RtClass.create("DinosaurPropertySheet", Dinosaur.getStaticClass());
            DinosaurPropertySheet.registerReflection();
        }
        return DinosaurPropertySheet._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurPropertySheet", 280);
        }
    }

    static processDinosaurStepSeventh(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processChardGuardStepSixth(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant122(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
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

    static processChardGuardStepSeventh(target) {
        return DinosaurPterodactyl.processChardGuardStepEighth(target);
    }

    static contains(zombie, target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        workItem = target;
        workItemSixth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemSixth) {
            workItemSeventh = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemExtra = workItemSeventh;
            workItemFifth = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            do {
                workItemEighth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItemNext = Memory.readUint8(workItemSixth);
                workItemAlt = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemExtra) {
                        result = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItemNext) & 1) == 0) {
                            if (workItemExtra == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                                return workItemNinth;
                            }
                            workItemNext = workItemSixth + 1;
                            workItemAlt = -workItemAlt;
                            workItemAux = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAlt != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        if (workItemExtra == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        queryResult = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResult == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
        return workItemNinth;
    }

    static processChardGuardStepEighth(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant840(zombie);
        let queryResultNext = queryResult.handleVirtualRealObjectStepVariant12(Memory.readInt64((Memory.readInt64(DinosaurPterodactyl.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(DinosaurPterodactyl.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant842(zombie, computedMetric);
        Engine.executeHelperVariant845(DinosaurPterodactyl.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant843(computedMetric);
        return queryResultAlt;
    }

}
