/**
 * FlyingFireball extends BoardEntity
 * Hierarchy: FlyingFireball -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class FlyingFireball extends BoardEntity {
    constructor() {
        super();
        this.effect = null;
        this.owner = null;
        this.burnTime = 0.0;
        this.targetLocation = {"mX": 0, "mY": 0};
        this.spawnDragonImp = false;
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!FlyingFireball._cachedRtClass) {
            FlyingFireball._cachedRtClass = RtClass.create("FlyingFireball", BoardEntity.getStaticClass());
            FlyingFireball.registerReflection();
        }
        return FlyingFireball._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = FlyingFireball.ClassDescriptor;
        this.secondaryInterface = FlyingFireball.ClassDescriptor + 432;
        workItemNext = this.cachedHandleSecondary;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    result = Memory.readInt64(workItemAlt - 24);
                    workItemAlt = workItemAlt - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.movementCurves;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.movementCurves;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.owner);
                WeakRef.clear(this.effect);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.owner);
        WeakRef.clear(this.effect);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0;
        super.handleVirtualGameObjectStepFifth();
        let resolvedEntityNext = WeakRef.resolve(this.effect);
        entityWeakRef = this.effect;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Board.attachEffectToEntity(resolvedEntity);
            }
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    handleVirtualRealObjectStepVariant16(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0;
        Engine.executeHelperVariant799(target);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        Memory.writeFloat64(localData, targetX);
        let targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionY);
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localData) + Memory.readFloat32(target, 16)), (targetY + Memory.readFloat32(target, 20)));
        Memory.writeFloat32(target, 16, (Memory.readFloat32(localData) + Memory.readFloat32(target, 16)));
        Memory.writeFloat32(target, 20, (targetY + Memory.readFloat32(target, 20)));
        localDataNext = 0;
        entityWeakRef = 12;
        let queryResult = FlyingFireball.processFlyingFireballStepFourth(this.movementCurves, entityWeakRef, computedMetricAlt, Memory.readFloat64(target, 16), simd_pack_f32x2(Memory.readFloat32(localData), targetY));
        workItem = queryResult;
        timeMgr = TimeManager.getInstance();
        let queryResultNext = Engine.executeHelperVariant108(workItem, timeMgr.curTime);
        computedMetricNext = queryResultNext;
        Memory.writeUint8(target, 84, 1);
        Engine.executeHelperVariant775(entityWeakRef, 255, 255, 255, (computedMetric * 255.0), (computedMetric * 255.0));
        Memory.writeBlock128(target + 56, Memory.readBlock128(entityWeakRef));
        let queryResultAlt = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(FlyingFireball.staticDescriptorPrimary, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResultAlt;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultAux = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(workItem, queryResultAux);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultFifth;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultSixth = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultSixth);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        FlyingFireball.processFlyingFireballStepTertiary(FlyingFireball.staticDescriptorPrimary);
        let queryResultSeventh = Engine.executeHelperVariant766();
        FlyingFireball.processFlyingFireballStepTertiary(FlyingFireball.staticDescriptorPrimary);
        let queryResultEighth = Engine.executeHelperVariant767();
        let workItemNext = -(((queryResultSeventh >= 0) ? queryResultSeventh : (queryResultSeventh + 1)) >> 1);
        let workItemAlt = -(((queryResultEighth >= 0) ? queryResultEighth : (queryResultEighth + 1)) >> 1);
        Engine.executeHelperVariant802(target, workItem, workItemNext, workItemAlt);
        let queryResultNinth = Engine.executeHelperVariant800(target);
        return queryResultNinth;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetricExtra = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        super.handleVirtualRealObjectStepVariant17();
        localDataSeventh = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSeventh = 30722;
        localDataEighth = 0;
        let queryResultAlt = FlyingFireball.processFlyingFireballStepFourth(this.movementCurves, localDataSeventh);
        workItemAlt = this.movementCurves;
        typeDirectory = queryResultAlt;
        timeMgr = TimeManager.getInstance();
        workItem = Memory.readInt64(typeDirectory, 8);
        workItemNext = Memory.readInt64(typeDirectory);
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemNext != workItem) {
                computedMetric = timeMgr.curTime;
                if (Memory.readFloat32(workItemNext, 8) <= computedMetric) {
                    shouldJumpFirst = true;
                }
            }
            skipSectionSecond = Boolean(shouldJumpFirst);
            if (!skipSectionSecond) {
                typeDirectory = 0;
            }
            enterBranchFifth = false;
            while (true) {
                if (enterBranchFifth || (!skipSectionSecond)) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (enterBranchSixth || ((localDataSeventh & 1) != 0)) {
                        enterBranchFifth = false;
                        Memory.release(localDataTenth);
                    }
                }
                shouldJumpFourth = false;
                repeatStep3: while (true) {
                    if (!skipSectionSecond) {
                        if (((typeDirectory) & 1) != 0) {
                            localDataSeventh = 0;
                            localDataNinth = 0;
                            localDataTenth = 0;
                            localDataSeventh = 30722;
                            localDataEighth = 0;
                            queryResultAux = FlyingFireball.processFlyingFireballStepFourth(workItemAlt, localDataSeventh);
                            typeDirectory = queryResultAux;
                            timeMgr = TimeManager.getInstance();
                            queryResultExtra = Engine.executeHelperVariant108(typeDirectory, timeMgr.curTime);
                            localDataAlt = 0;
                            localDataAux = 0;
                            localDataAlt = 30978;
                            queryResultFifth = FlyingFireball.processFlyingFireballStepFourth(workItemAlt, localDataAlt);
                            typeDirectory = queryResultFifth;
                            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                            computedMetricAux = queryResultExtra;
                            if (timeMgr == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                timeMgr = allocatedBuffer;
                            }
                            queryResultSixth = Engine.executeHelperVariant108(typeDirectory, timeMgr.curTime);
                            localData = 0;
                            localDataNext = 0;
                            localData = 31234;
                            queryResultSeventh = FlyingFireball.processFlyingFireballStepFourth(workItemAlt, computedMetricExtra);
                            workItemAlt = queryResultSeventh;
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            elapsedDuration = queryResultSixth;
                            if (typeDirectory == 0) {
                                allocatedBufferNext = Memory.allocate(104);
                                Memory.fill(allocatedBufferNext, 0, 104);
                                Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                typeDirectory = allocatedBufferNext;
                            }
                            queryResultEighth = Engine.executeHelperVariant108(workItemAlt, typeDirectory.entityFlags);
                            Memory.writeFloat32(localDataExtra, computedMetricNext);
                            Memory.writeFloat32(localDataFifth, computedMetricAlt);
                            Memory.writeFloat32(localDataSixth, queryResultEighth);
                            if ((localData & 1) != 0) break stepGuard;
                            if ((localDataAlt & 1) != 0) {
                                Memory.release(localDataAux);
                                if ((localDataSeventh & 1) != 0) {
                                    Memory.release(localDataTenth);
                                    queryResult = this.handleVirtualRealObjectStep(localDataExtra);
                                    return queryResult;
                                }
                                queryResult = this.handleVirtualRealObjectStep(localDataExtra);
                                return queryResult;
                            }
                            if ((localDataSeventh & 1) != 0) {
                                Memory.release(localDataTenth);
                            }
                            queryResult = this.handleVirtualRealObjectStep(localDataExtra);
                            return queryResult;
                        }
                    }
                    if (!skipSectionSecond) {
                        this.getGridSquareCoveringFlame();
                    }
                    if (!skipSectionSecond) {
                        queryResultNext = Board.attachEffectToEntity(this);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultNext;
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    typeDirectory = Memory.readFloat32(workItem - 8) > computedMetric;
                    if ((localDataSeventh & 1) != 0) {
                        shouldJumpFourth = true;
                        break;
                    }
                    continue repeatStep3;
                    break;
                }
                if (shouldJumpFourth) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(localDataNext);
        if ((localDataAlt & 1) == 0) {
            if ((localDataSeventh & 1) != 0) {
                Memory.release(localDataTenth);
            }
            queryResult = this.handleVirtualRealObjectStep(localDataExtra);
            return queryResult;
        }
        Memory.release(localDataAux);
        if ((localDataSeventh & 1) != 0) {
            Memory.release(localDataTenth);
            queryResult = this.handleVirtualRealObjectStep(localDataExtra);
            return queryResult;
        }
        queryResult = this.handleVirtualRealObjectStep(localDataExtra);
        return queryResult;
    }

    getEntityTypeMask() {
        return 16;
    }

    static processFlyingFireballStep(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = target;
        workItemAlt = Memory.readInt64(zombie, 8);
        shouldJumpFirst = false;
        if (workItemAlt != Memory.readInt64(zombie, 16)) {
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
            Memory.writeInt64(workItemAlt, 0);
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
            }
        } else {
            Engine.executeHelperVariant3(zombie);
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        do {
            if (!skipSectionSecond) {
                localDataAlt = 0;
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            if (!skipSectionSecond) {
                localData = 0;
            }
            if (!skipSectionSecond) {
                computedMetricNext = zombie.positionZ;
            }
            if (!skipSectionSecond) {
                if (computedMetricNext < (zombie.gridCol)) {
                    Memory.writeInt64(computedMetricNext, 8, 0);
                    Memory.writeInt64(computedMetricNext, 16, 0);
                    Memory.writeInt64(computedMetricNext, 0);
                    Memory.writeInt64(computedMetricNext, 16, localDataNext);
                    localDataAlt = 0;
                    localDataNext = 0;
                    localData = 0;
                    Memory.writeInt64(zombie, 32, (zombie.positionZ + 24));
                } else {
                    FlyingFireball.processFlyingFireballStepSecondary((zombie + 24), computedMetric);
                    result = localData;
                    if (result != 0) {
                        localDataAlt = result;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionSecond) {
                computedMetricNext = Memory.readInt64(zombie);
            }
            if (!skipSectionSecond) {
                workItemNext = Memory.readInt64(zombie, 8);
            }
            if (!skipSectionSecond) {
                return (((workItemNext - computedMetricNext) >> 3) * 2863311531) - 1;
            }
            skipSectionSecond = false;
            workItemAux = Memory.readInt64(workItem, 8);
            shouldJumpFifth = false;
            if (workItemAux < -16) {
                workItemExtra = Memory.readInt64(workItem, 16);
                shouldJumpFourth = false;
                if (workItemAux < 23) {
                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                    workItemAlt = workItemAlt + 1;
                    shouldJumpThird = false;
                    if (workItemAux != 0) {
                        Memory.copy(workItemAlt, workItemExtra, workItemAux);
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemAlt, 8, workItemAux);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    shouldJumpFifth = true;
                }
            }
        } while (shouldJumpFifth);
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processFlyingFireballStepSecondary(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        workItemAux = zombie;
        workItemExtra = target;
        workItemFifth = 768614336404564650;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemFifth * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItem = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt != workItem) {
                workItem = workItem - workItemAlt;
                workItemNext = 0;
                do {
                    Memory.writeInt64((computedMetric + workItemNext) - 16, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 8, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItemNext) - 24, Memory.readBlock128((workItemAlt + workItemNext) - 24));
                    Memory.writeInt64((computedMetric + workItemNext) - 8, Memory.readInt64((workItemAlt + workItemNext) - 8));
                    Memory.writeInt64((workItemAlt + workItemNext) - 24, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 16, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 8, 0);
                    workItemNext = workItemNext - 24;
                } while (workItem != workItemNext);
                computedMetric = computedMetric + workItemNext;
                workItem = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = workItem;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (workItem != workItemExtra) {
                workItemAux = workItem;
                do {
                    result = Memory.readInt64(workItemAux - 24);
                    workItemAux = workItemAux - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItem = workItemAux;
                } while (workItemExtra != workItem);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processFlyingFireballStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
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
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant765();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processFlyingFireballStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricExtra = 0, workItemFifth = 0;
        computedMetricNext = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie);
        shouldJumpFifth = false;
        if (computedMetricNext != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemFifth = 24;
            shouldJumpFourth = false;
            do {
                computedMetric = (((Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) & 1) == 0) ? ((Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) >> 1) : Memory.readInt64((workItemExtra + (workItemNext * workItemFifth)) + 8);
                computedMetricNext = workItemExtra + (workItemNext * workItemFifth);
                computedMetricAlt = (Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemExtra + (workItemNext * workItemFifth));
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemExtra + (workItemNext * workItemFifth)) + 16) : (computedMetricNext + 1);
                        shouldJumpFirst = false;
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = -computedMetricAlt;
                                computedMetricAux = workItemAux;
                                do {
                                    if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                    computedMetricNext = computedMetricNext + 1;
                                    computedMetricAlt = computedMetricAlt + 1;
                                    computedMetricAux = computedMetricAux + 1;
                                } while (computedMetricAlt != 0);
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemAlt == 0) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = Memory.compare(result, workItemAux, workItemAlt);
                                if (queryResult == 0) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemNext = workItemNext + 1;
            } while (computedMetricExtra > workItemNext);
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        enterBranchSixth = Boolean(shouldJumpFifth);
        repeatStep7: while (true) {
            if (!enterBranchSixth) {
                queryResultNext = FlyingFireball.processFlyingFireballStep(zombie, target);
            }
            if (!enterBranchSixth) {
                workItemNext = queryResultNext;
            }
            do {
                if (!enterBranchSixth) {
                    return zombie.positionX + (workItemNext * 24);
                }
            } while ((workItemNext) != -1);
            continue repeatStep7;
            break;
        }
    }

    static processFlyingFireballStepFifth(zombie, target, context) {
        let queryResultNext = 0, computedMetricEighth = 0, computedMetricNinth = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemFifth = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepFifth(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((queryResult & 1) == 0) {
            resolvedEntity = WeakRef.resolve(target);
            workItem = resolvedEntity + 8;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant727("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        workItemNext = Memory.readInt64(zombie, 1040);
        resolvedEntity = WeakRef.resolve(zombie + 984);
        if ((Memory.readUint8(resolvedEntity, 436)) != 0) {
            computedMetricAlt = Memory.readFloat32(workItemNext, 168);
            computedMetricAux = Memory.readFloat32(workItemNext, 172);
        } else {
            Engine.executeHelperVariant212();
            SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant9();
            queryResultNext = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepEighth();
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
            queryResultAlt = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepSixth(zombie, (resolvedEntity), entityWeakRefNext);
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
                computedMetric = workItemNext.entityFlags - Memory.readFloat32((zombie + (resolvedEntity << 2)) + 412);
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
            Memory.writeFloat32(zombie + workItemAlt, computedMetricNext);
            workItemFifth = resolvedEntity < 4;
            resolvedEntity = resolvedEntity + 1;
            workItemAlt = workItemAlt + 16;
        } while (workItemFifth);
        let queryResultAux = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant10((zombie + 432), 5, context);
        return queryResultAux;
    }

    static processFlyingFireballStepSixth(zombie, target, context, options) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = FlyingFireball.processFlyingFireballStepFifth(zombie, entityWeakRef, 0);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultNext = FlyingFireball.processFlyingFireballStepSeventh(zombie, entityWeakRefNext, queryResult, context, options, workItem);
        WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processFlyingFireballStepSeventh(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.handleVirtualRealObjectStepVariant13(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(FlyingFireball.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processFlyingFireballStepEighth(zombie, target) {
        Memory.writeUint8(zombie, 1101, (target & 1));
        return;
    }

    static processFlyingFireballStepVariant9(target) {
        let animRig = Zombie.getAnimRig();
        Memory.writeUint8(animRig, 680, (target & 1));
        return animRig;
    }

    static processFlyingFireballStepVariant10(zombie) {
        return Zombie.enterState(zombie, 17, 0);
    }

    static getStaticClass() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", BoardEntity.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processFlyingFireballStepVariant11(zombie, target) {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        entityWeakRef = target;
        if (entityWeakRef != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            entityWeakRef = entityWeakRefNext;
            workItem = 1;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            entityWeakRef = entityWeakRefNext;
            workItem = 0;
        }
        WeakRef.assign((zombie + 152), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((workItem) != 0) {
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
        }
        return result;
    }

    static processFlyingFireballStepVariant12(zombie, target, context, duration) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0, timeMgrNext = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64((zombie + 164), Memory.readInt64(target));
        timeMgr = zombie + 164;
        workItem = context;
        computedMetric = Number.MAX_VALUE;
        if (duration < computedMetric) {
            timeMgrNext = TimeManager.getInstance();
            computedMetric = timeMgrNext.curTime + duration;
        }
        Memory.writeFloat32(zombie, 136, computedMetric);
        FlyingFireball.processFlyingFireballStepVariant11(zombie, context);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
        let computedMetricAlt = zombie.onBoardWaveConfigured();
        localDataNext = 0;
        localData = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetricAlt);
        workItem = queryResultNext;
        timeMgrNext = computedMetricAlt;
        workItemNext = queryResultAlt;
        shouldJumpSecond = false;
        if (workItemNext < -16) {
            shouldJumpFirst = false;
            if (workItemNext < 23) {
                localData = workItemNext << 1;
                workItemAlt = localData | 1;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, timeMgrNext, workItemNext);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                Engine.executeHelperVariant468(localData, entityWeakRef);
                timeMgrNext = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(workItem, timeMgrNext, 0);
                WeakRef.clear(entityWeakRef);
                zombie.computeModifiedDamage(workItem);
                Engine.executeHelperVariant276(timeMgr, localData);
                computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
                Memory.writeFloat64(entityWeakRefNext, computedMetricNext);
                EffectPopAnim.setPosition3D(workItem, entityWeakRefNext, -1, computedMetricNext, simd_splat_imm(1));
                EffectPopAnim.setCentered(workItem, 1);
                queryResultAux = BoardEntity.computeRenderOrder(412000, Memory.readInt32(zombie, 168), 0);
                Memory.writeInt32(workItem, 28, queryResultAux);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                WeakRef.assign((zombie + 128), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(zombie, 160, (timeMgr.curTime + 0.4));
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processFishHookProjectileStepFourth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Plant.getBaseAttackDamage(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FlyingFireball", 208);
        }
    }

    getGridSquareCoveringFlame() {
        let queryResultNext = 0, board = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = Memory.readInt64(FlyingFireball.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(typeDirectory, 3360);
        }
        let queryResult = BoardEvents.getSubsystem(workItem, this.targetLocation);
        if (queryResult != 0) {
            queryResultNext = FlyingFireball.processFishHookProjectileStepFourth();
            result = queryResultNext;
            if ((result & 1) != 0) return result;
        }
        let rtClass = FlyingFireball.getStaticClass();
        Board.createBoardEffect(rtClass, 66, 1);
        localData = this.targetLocationX;
        typeDirectory = queryResultAlt;
        computedMetric = this.burnTime;
        resolvedEntity = WeakRef.resolve(this.owner);
        let queryResultAux = FlyingFireball.processFlyingFireballStepVariant12(resolvedEntity, localData, typeDirectory, computedMetricNext);
        result = queryResultAux;
        if (this.spawnDragonImp != 0) {
            board = Board.getCurrent();
            resolvedEntity = board;
            typeDirectory = Memory.readInt64(FlyingFireball.staticDescriptorSecondary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultExtra = Engine.executeHelperVariant57((typeDirectory + 8), FlyingFireball.staticDescriptorTertiary);
            workItemNext = queryResultExtra;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
            } else {
                WeakRef.initEmpty();
            }
            queryResultFifth = FlyingFireball.processFlyingFireballStepSixth(resolvedEntity, entityWeakRef, 0, 6, -1);
            WeakRef.clear(entityWeakRef);
            Memory.writeFloat32(localDataNext, ((this.targetLocationX << 6) + 232));
            Memory.writeFloat32(localDataAlt, ((this.targetLocationY * 76) + 222));
            queryResultFifth.handleVirtualRealObjectStep(localDataNext);
            FlyingFireball.processFlyingFireballStepVariant9(queryResultFifth, 1);
            FlyingFireball.processFlyingFireballStepEighth(queryResultFifth, 1);
            queryResultSixth = FlyingFireball.processFlyingFireballStepVariant10(queryResultFifth);
            result = queryResultSixth;
        }
        return result;
    }

}
