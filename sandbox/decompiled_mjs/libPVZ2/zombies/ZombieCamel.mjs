/**
 * ZombieCamel extends Zombie
 * Hierarchy: ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCamel extends Zombie {
    constructor() {
        super();
        this.camelType = null;
        this.isACamel = null;
        this.tooCloseToPrev = null;
        this.tooFarFromNext = null;
        this.signDamageIndex = null;
        this.spawnDeathAnim = null;
    }

    getRtClass() {
        if (!ZombieCamel._cachedRtClass) {
            ZombieCamel._cachedRtClass = RtClass.create("ZombieCamel", Zombie.getStaticClass());
            ZombieCamel.registerReflection();
        }
        return ZombieCamel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onScaleOrStateChanged() {
        let result = 0;
        result = this;
        if ((result.teamFlags & 1) != 0) {
            if ((Memory.readUint8(result, 1100)) != 0) {
                Memory.writeUint8(result, 1100, 0);
                return ZombieCamel.processGridItemSpawnSecondary(result);
            }
        }
        return result;
    }

    onSpawned() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, targetXNext = 0, workItemExtra = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.onSpawned();
        resolvedEntity = WeakRef.resolve(this.type);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        result = queryResult;
        workItemAlt = Memory.readUint8(resolvedEntity, 8);
        workItemAux = resolvedEntity + 8;
        shouldJumpStep15 = false;
        stepGuard: {
            shouldJumpStep14 = false;
            if ((workItemAlt & 1) == 0) {
                workItem = workItemAlt >> 1;
                targetXNext = workItemAux + 1;
                if (workItem >= 13) {
                    shouldJumpStep14 = true;
                }
            } else {
                workItem = Memory.readInt64(resolvedEntity, 16);
                targetXNext = resolvedEntity.positionX;
                if (workItem >= 13) {
                    result = targetXNext;
                    workItemNext = "camel_onehump";
                    workItemExtra = targetXNext + workItem;
                    do {
                        shouldJumpStep13 = false;
                        if ((workItem - 12) != 0) {
                            queryResultNext = Memory.findByte(result, 99);
                            result = queryResultNext;
                            targetX = queryResultNext;
                            shouldJumpStep12 = false;
                            if (result != 0) {
                                queryResultAlt = Memory.compare(targetX, workItemNext, 13);
                                result = queryResultAlt;
                                shouldJumpStep11 = false;
                                if (result != 0) {
                                    result = targetX + 1;
                                    workItem = workItemExtra - (targetX + 1);
                                    if ((workItemExtra - result) >= 13) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        break stepGuard;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (targetX != workItemExtra) {
                                        if ((targetX - targetXNext) != -1) {
                                            resolvedEntity = 2;
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                            this.processGridItemSpawn(1, entityWeakRef);
                                            WeakRef.clear(entityWeakRef);
                                            WeakRef.clear(entityWeakRefNext);
                                            queryResultAux = this.processZombieSpawn((resolvedEntity), 0);
                                            return queryResultAux;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                    } while (shouldJumpStep13);
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
        }
        shouldJumpStep10 = false;
        stepGuardSecond: {
            shouldJumpStep9 = false;
            if (((workItemAlt) & 1) == 0) {
                workItem = workItemAlt >> 1;
                targetXNext = workItemAux + 1;
                if (workItem >= 13) {
                    shouldJumpStep9 = true;
                }
            } else {
                workItem = Memory.readInt64(resolvedEntity, 16);
                targetXNext = resolvedEntity.positionX;
                if (workItem >= 13) {
                    result = targetXNext;
                    workItemNext = "camel_twohump";
                    workItemExtra = targetXNext + workItem;
                    do {
                        shouldJumpEighth = false;
                        if ((workItem - 12) != 0) {
                            queryResultExtra = Memory.findByte(result, 99);
                            result = queryResultExtra;
                            targetX = queryResultExtra;
                            shouldJumpSeventh = false;
                            if (result != 0) {
                                queryResultFifth = Memory.compare(targetX, workItemNext, 13);
                                result = queryResultFifth;
                                shouldJumpSixth = false;
                                if (result != 0) {
                                    result = targetX + 1;
                                    workItem = workItemExtra - (targetX + 1);
                                    if ((workItemExtra - result) >= 13) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (targetX != workItemExtra) {
                                        if ((targetX - targetXNext) != -1) {
                                            resolvedEntity = 3;
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                            this.processGridItemSpawn(1, entityWeakRef);
                                            WeakRef.clear(entityWeakRef);
                                            WeakRef.clear(entityWeakRefNext);
                                            queryResultAux = this.processZombieSpawn((resolvedEntity), 0);
                                            return queryResultAux;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    } while (shouldJumpEighth);
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
        }
        shouldJumpFourth = false;
        if (((workItemAlt) & 1) == 0) {
            workItem = workItemAlt >> 1;
            targetX = workItemAux + 1;
            if (workItem >= 14) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        enterBranchFifth = Boolean(shouldJumpFourth);
        if (!enterBranchFifth) {
            workItem = Memory.readInt64(resolvedEntity, 16);
            targetX = resolvedEntity.positionX;
        }
        if (enterBranchFifth || (workItem >= 14)) {
            result = targetX;
            resolvedEntity = "camel_manyhump";
            workItemAlt = targetX + workItem;
            do {
                shouldJumpThird = false;
                if ((workItem - 13) != 0) {
                    queryResultSixth = Memory.findByte(result, 99);
                    result = queryResultSixth;
                    workItemNext = queryResultSixth;
                    shouldJumpSecond = false;
                    if (result != 0) {
                        queryResultSeventh = Memory.compare(workItemNext, resolvedEntity, 14);
                        result = queryResultSeventh;
                        shouldJumpFirst = false;
                        if (result != 0) {
                            result = workItemNext + 1;
                            workItem = workItemAlt - (workItemNext + 1);
                            if ((workItemAlt - result) >= 14) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                return result;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemNext != workItemAlt) {
                                if ((workItemNext - targetX) != -1) {
                                    resolvedEntity = 5;
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                    this.processGridItemSpawn(1, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    WeakRef.clear(entityWeakRefNext);
                                    queryResultAux = this.processZombieSpawn((resolvedEntity), 0);
                                    result = queryResultAux;
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            } while (shouldJumpThird);
        }
        return result;
    }

    snapToRowPosition(target, context) {
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        ZombieCamel.processCamelLogicVariant21(queryResultNext, entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRefAlt);
        workItem = context;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
            workItemNext = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 456);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
            FunctionPointer.invoke(workItemNext)(resolvedEntity, entityWeakRef, ((workItem) & 1));
        }
        super.snapToRowPosition(target, ((workItem) & 1));
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    onConditionApplied(conditionType) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        result = this;
        workItemNext = conditionType;
        resolvedEntity = this;
        if (workItemNext <= 32) {
            if (((1 << ((workItemNext) & 63)) & 4294967299) != 0) {
                queryResult = Zombie.getTypeRefPtr(this);
                result = queryResult;
                workItem = workItemNext;
                if ((Memory.readUint8((Memory.readInt64(result, 8)) + workItem)) != 0) {
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetric = Memory.readFloat32((result.positionZ + (workItem << 4)) + 4);
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBuffer;
                    }
                    computedMetric = Math.max((computedMetric - typeDirectory.entityFlags), 0.0);
                } else {
                    computedMetric = 0.0;
                }
                queryResultNext = ZombieCamel.getStaticClassVariant2();
                queryResultAlt = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultNext);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                ZombieCamel.processCamelLogicVariant19(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRefAux);
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                resolvedEntity = this.thisPtr;
                workItemAlt = engine.app;
                if ((isMatch & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                    Zombie.applyCondition(typeDirectory, (workItemNext), 0, computedMetricNext, 0.0);
                }
                queryResultAux = ZombieCamel.getStaticClassVariant2();
                queryResultExtra = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), queryResultAux);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, resolvedEntity);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                ZombieCamel.processCamelLogicVariant21(queryResultExtra, entityWeakRef, entityWeakRefExtra);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAux);
                isMatchNext = WeakRef.isValid(entityWeakRefExtra);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                    Zombie.applyCondition(resolvedEntity, (workItemNext), 0, computedMetricNext, 0.0);
                }
                WeakRef.clear(entityWeakRefExtra);
                queryResultFifth = WeakRef.clear(entityWeakRefAlt);
                result = queryResultFifth;
            }
        }
        return result;
    }

    getZombieTypeProps(outResult) {
        let entityWeakRef = {};
        let typeDirectory = 0, workItem = 0;
        let entityWeakRefNext = 0, localData = 0;
        typeDirectory = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
        workItem = this;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        this.handleVirtualCamelLogicTertiary(localData);
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), localData);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        let queryResultNext = Engine.executeHelperVariant111(typeDirectory);
        if ((queryResultNext & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRefNext);
            Engine.invokeExecuteHelperVariant20Helper(typeDirectory, entityWeakRef);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        Engine.invokeIsValidHelperVariant2((typeDirectory + 128), outResult);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    findTargetInAttackRect() {
        let queryResultNext = 0;
        let queryResult = this.processCamelLogicFourth();
        if ((Memory.readUint8(queryResult, 585)) != 0) {
            if (this.isACamel != 0) {
                queryResultNext = this.processGridItemSpawnFourth();
                if ((queryResultNext & 1) == 0) {
                    return 0;
                }
            }
        }
        return super.findTargetInAttackRect();
    }

    onArmorBroken(context) {
        let queryResultSeventh = 0, queryResultTenth = 0, animRig = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataAux = 0;
        localDataAlt = 0;
        workItemNext = context;
        workItemAux = Memory.readInt64(this.classDescriptor + 1720);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                localDataAux = Memory.readInt64(workItemNext, 16);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemNext));
            } else {
                resolvedEntity = Memory.readInt64(workItemNext, 8);
                if (resolvedEntity >= -16) break stepGuard;
                resolvedEntityNext = Memory.readInt64(workItemNext, 16);
                shouldJumpFirst = false;
                if (resolvedEntity < 23) {
                    localDataAlt = resolvedEntity << 1;
                    workItemAlt = localDataAlt | 1;
                    if (resolvedEntity != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                    localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, resolvedEntityNext, resolvedEntity);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultSeventh = FunctionPointer.invoke(workItemAux)(this, localDataAlt);
                resolvedEntity = queryResultSeventh;
                if (((resolvedEntity) & 1) != 0) {
                    Zombie.getTypeRefPtr(this);
                    queryResult = Zombie.getFacingMultiplier();
                    resolvedEntityNext = queryResultEighth;
                    computedMetricAux = queryResult;
                    targetX = this.positionX;
                    targetY = this.positionY;
                    resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                    computedMetricNext = Memory.readFloat32(resolvedEntityNext, 228);
                    resolvedEntity = WeakRef.resolve(resolvedEntity);
                    computedMetricAlt = Memory.readFloat32(resolvedEntity, 232);
                    if (this.spawnDeathAnim != 0) {
                        rtClass = Effect_PopAnim.getStaticClass();
                        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                        resolvedEntityNext = queryResultNinth;
                        resolvedEntity = WeakRef.resolve(this.type);
                        Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRef);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        rtClassNext = ZombieCamel.getStaticClass();
                        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, rtClassNext);
                        WeakRef.clear(entityWeakRef, (targetX - (computedMetric * computedMetricNext)), (targetY - (computedMetric * computedMetricAlt)));
                        Memory.writeFloat32(localDataExtra, (targetX - (computedMetric * computedMetricNext)));
                        Memory.writeFloat32(localDataFifth, (targetY - (computedMetric * computedMetricAlt)));
                        localData = 0;
                        EffectPopAnim.setPosition3D(resolvedEntity, localDataExtra, -1);
                        queryResultNext = this.isTargetableOnBoard();
                        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
                        localDataExtra = 0;
                        localData = 0;
                        localDataNext = 0;
                        localDataExtra = 6;
                        EffectPopAnim.playEffectClip(resolvedEntity, localDataExtra, 0);
                        resolvedEntity.onPositionUpdated(computedMetricAux);
                    }
                }
                queryResultAlt = this.isCamelFlagEnabledSecondary();
                result = queryResultAlt;
                if ((result & 1) != 0) {
                    this.isACamel = 0;
                    this.processGridItemSpawnSecondary();
                    this.processCamelLogicFifth();
                    this.removeCondition("butter");
                    queryResultAux = this.processCamelLogicVariant13();
                    if ((queryResultAux & 1) != 0) {
                        queryResultExtra = this.isInBleedingOutState();
                        result = queryResultExtra;
                        if ((result & 1) != 0) return result;
                        queryResultFifth = this.processCamelLogicFourth();
                        if (Memory.readFloat32(queryResultFifth, 588) <= 0.0) {
                            workItem = 1;
                            queryResultTenth = Zombie.enterState(this, workItem, 0);
                            return queryResultTenth;
                        }
                        workItem = 17;
                        queryResultTenth = Zombie.enterState(this, workItem, 0);
                        return queryResultTenth;
                    }
                    animRig = Zombie.getAnimRig(this);
                    animRig.hideDroppedHeadLayers();
                    queryResultSixth = Engine.executeHelperVariant101(this);
                    result = queryResultSixth;
                    if (result != 7) {
                        workItem = 4;
                        queryResultTenth = Zombie.enterState(this, workItem, 0);
                        result = queryResultTenth;
                    }
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    enterStateWalk() {
        let animRig = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0;
        let localData = 0, entityWeakRef = 0;
        super.enterStateWalk();
        localData = 0;
        let queryResult = ZombieCamel.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultAlt = this.processCamelLogicFourth();
        let queryResultAux = ZombieCamel.processCamelLogicVariant23(queryResultNext, entityWeakRef, Memory.readInt32(queryResultAlt, 576), localData);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        result = queryResultExtra;
        if ((queryResultAux & 1) != 0) {
            animRig = Zombie.getAnimRig(this);
            queryResultFifth = ZombieCamel.processCamelLogicEighth(animRig, localData);
            result = queryResultFifth;
        }
        return result;
    }

    updateStateWalk() {
        if (this.isACamel != 0) {
            this.processGridItemSpawnTertiary();
            if (this.tooCloseToPrev == 0) {
                if (this.tooFarFromNext == 0) return super.updateStateWalk();
            }
            return this.enterState("ZS_C_CamelIdle");
        }
        return super.updateStateWalk();
    }

    getWalkSpeed() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        super.getWalkSpeed();
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.type);
        this.processCamelLogicTertiary(2, entityWeakRefAlt);
        let isMatch = WeakRef.areEqual(entityWeakRefAux, entityWeakRefAlt);
        workItem = this.type;
        if ((isMatch & 1) != 0) {
            WeakRef.clear(entityWeakRefAlt);
            queryResult = WeakRef.clear(entityWeakRefAux);
            result = queryResult;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItem);
            this.processCamelLogicTertiary(3, entityWeakRefExtra);
            isMatchNext = WeakRef.areEqual(entityWeakRefNext, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
            queryResultNext = WeakRef.clear(entityWeakRefAux);
            result = queryResultNext;
            if ((isMatchNext & 1) == 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                this.processGridItemSpawn(1, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAlt = this.processZombieSpawn(2, 1);
                result = queryResultAlt;
            }
        }
        return result;
    }

    setupFromProperties() {
        this.camelType = 0;
        this.tooFarFromNext = 0;
        this.signDamageIndex = 0;
        this.isACamel = 1;
        this.spawnDeathAnim = 1;
        return;
    }

    getArmDropFraction() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = this.hasArmorOfType("CamelSign");
        result = queryResult;
        workItem = queryResult;
        if (((workItem) & 1) != 0) {
        } else {
            queryResultNext = super.getArmDropFraction();
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualCamelLogic() {
        let result = 0;
        let queryResult = this.processCamelLogicFourth();
        result = queryResult;
        if ((Memory.readUint8(result, 593)) != 0) {
            return this.processCamelLogicFourth();
        }
        return result;
    }

    handleVirtualCamelSignHeadDefault(target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = target;
        stepGuard: {
            if (workItem != 3) {
                if ((workItem) != 2) {
                    if ((workItem) != 0) {
                        StringUtils.assign(localDataAlt, "CamelSignHeadDefault", 20);
                        break stepGuard;
                    }
                    StringUtils.assign("CamelSignHeadDefault", "CamelSignBlankDefault", 21);
                    break stepGuard;
                }
                StringUtils.assign("CamelSignHeadDefault", "CamelSignMiddleDefault", 22);
            } else {
                StringUtils.assign("CamelSignHeadDefault", "CamelSignTailDefault", 20);
            }
        }
        localData = 0;
        localDataNext = 0;
        stepGuardSecond: {
            if ((localDataAlt & 1) == 0) {
                localDataNext = localDataAux;
                Memory.writeBlock128(localData, Memory.readBlock128("CamelSignHeadDefault"));
            } else {
                if (workItemNext >= -16) break stepGuardSecond;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = "CamelSignHeadDefault" | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = this.attachArmorByName(computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = this.attachArmorByName(computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = this.attachArmorByName(computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    handleVirtualCamelSegment(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("camel_segment" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("camel_segment"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    handleVirtualCamelLogicSecondary(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("mumm"));
        Memory.writeUint16(outResult, 5, 121);
        return;
    }

    handleVirtualCamelLogicTertiary(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("mumm"));
        Memory.writeUint16(outResult, 5, 121);
        return;
    }

    enterStateCamelIdle() {
        let queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataNext = 0;
        localDataAlt = 0;
        animRig.playIdleAnim(entityWeakRefNext);
        workItem = animRig;
        workItemNext = this;
        WeakRef.clear(entityWeakRefNext);
        localData = 0;
        let queryResult = ZombieCamel.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        let queryResultAlt = this.processCamelLogicFourth();
        let queryResultAux = ZombieCamel.processCamelLogicVariant23(queryResultNext, entityWeakRef, Memory.readInt32(queryResultAlt, 576), localData);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        result = queryResultExtra;
        if ((queryResultAux & 1) != 0) {
            queryResultFifth = ZombieCamel.processCamelLogicVariant10(workItem, localData);
            result = queryResultFifth;
        }
        return result;
    }

    updateStateCamelIdle() {
        let queryResult = 0;
        let result = 0;
        if (this.isACamel != 0) {
            queryResult = this.processGridItemSpawnTertiary();
            result = queryResult;
            if (this.tooCloseToPrev == 0) {
                if (this.tooFarFromNext == 0) return this.enterState("ZS_Walk");
            }
            return result;
        }
        return this.enterState("ZS_Walk");
    }

    exitStateCamelIdle() {
        return;
    }

    enterStateSurprised() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateSurprised() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        let queryResultNext = this.processCamelLogicFourth();
        result = queryResultNext;
        if (queryResult > Memory.readFloat32(result, 588)) {
            return this.enterState("ZS_Walk");
        }
        return result;
    }

    exitStateSurprised() {
        return;
    }

    isCamelFlagEnabled() {
        return 1;
    }

    isCamelFlagEnabledSecondary() {
        return 1;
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
        workItemAlt = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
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

    static processCamelLogic(zombie, target) {
        let workItemNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie + 592;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
            result = queryResult;
        }
        return result;
    }

    static updateGroundSwatchLayer(zombie) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "ground_swatch", 0);
        computedMetric = "ground_swatch_plane";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        result = queryResult;
        workItem = Memory.readUint8(zombie, 592);
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                queryResultNext = PopAnimRig.setLayerVisible(zombie, (zombie + 592), 0);
                return queryResultNext;
            }
            return result;
        }
        if (Memory.readInt64(zombie, 600) != 0) {
            queryResultNext = PopAnimRig.setLayerVisible(zombie, (zombie + 592), 0);
            result = queryResultNext;
        }
        return result;
    }

    static processBeachFastSwimmerLogicFourth(zombie, duration) {
        let queryResult = 0, computedMetricAux = 0, queryResultNext = 0, computedMetricExtra = 0, computedMetricAlt = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(zombie, 620, duration);
        Engine.executeHelperVariant80(zombie, computedMetricAlt);
        if ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) != 0) {
            queryResult = PopAnim.setLayerVisible(zombie, (zombie + 592), computedMetricAlt);
            computedMetricNext = queryResult;
            if (computedMetricNext <= 0.0) {
                computedMetricAux = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
                result = computedMetricAux;
                if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
                }
                return result;
            }
            Board.getCurrent();
            computedMetricExtra = zombie.onPositionUpdated((((Memory.readFloat32(zombie, 620) * 64.0) / computedMetric) * Memory.readFloat32(zombie, 624)), 64.0, Memory.readFloat32(zombie, 624));
            result = computedMetricExtra;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        let computedMetricFifth = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
        result = computedMetricFifth;
        if ((localData & 1) != 0) {
        queryResultNext = Memory.release(localDataNext);
        result = queryResultNext;
        }
        return result;
    }

    static onDusklobberFlowerHook(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static processCamelLogicSecondary(zombie) {
        return WeakRef.copyAssign(zombie + 120);
    }

    static processPowerTileLogic(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        localData = -1;
        localDataNext = -1;
        Engine.invokeInvokeExecuteHelperVariant11HelperVariant3Helper(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), target, localDataNext, computedMetric);
        let workItem = ((localData | localDataNext) >= 0) ? (localData - localDataNext) : (~0);
        return workItem;
    }

    static processGravestoneTimeSpawnerLogicEighth(zombie, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSixth((zombie + 296), zombie.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelSegmentType", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCamel.getStaticClass(), [
            { stateId: 16, name: "ZS_C_CamelIdle", onEnter: "enterStateCamelIdle", onUpdate: "updateStateCamelIdle", onExit: "exitStateCamelIdle" },
            { stateId: 17, name: "ZS_C_Surprised", onEnter: "enterStateSurprised", onUpdate: "updateStateSurprised", onExit: "exitStateSurprised" },
        ]);
    }

    static processGridItemSpawn(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Memory.writeInt32(zombie, 1096, target);
        let isMatch = WeakRef.isValid(context);
        workItem = target;
        if ((isMatch & 1) != 0) {
            queryResult = ZombieCamel.getStaticClassVariant2();
            queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, context);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
            ZombieCamel.processCamelLogicVariant16(queryResultNext, entityWeakRef, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefAlt);
        }
        zombie.handleVirtualCamelSignHeadDefault(workItem);
        let queryResultAlt = ZombieCamel.processGridItemSpawnSecondary(zombie);
        return queryResultAlt;
    }

    static processZombieSpawn(zombie, target, context) {
        let queryResult = 0, queryResultAlt = 0, queryResultExtra = 0, workItemSeventh = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, targetX = 0, localData = 0, computedMetricNext = 0, entityWeakRefExtra = 0, localDataNext = 0;
        targetX = zombie.positionX;
        computedMetricNext = zombie.positionZ;
        result = zombie;
        workItemNext = context;
        workItemAlt = target;
        workItemFifth = target - 1;
        if ((workItemAlt - 1) >= 0) {
            localDataNext = zombie + 8;
            workItem = 2;
            workItemAux = engine.app;
            workItemSixth = 0;
            do {
                queryResult = ZombieCamel.processCamelLogicFourth(zombie);
                computedMetric = simd_scvtf(Memory.readFloat32(queryResult, 564));
                Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + computedMetric));
                ZombieCamel.processCamelLogicTertiary(zombie, (((workItemFifth) != (workItemSixth)) ? (workItem) : ((workItem) + 1)), (Memory.readFloat32(targetX) + computedMetric), Memory.readFloat32(targetX), entityWeakRefAux);
                resolvedEntityNext = queryResultNext;
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                ZombieCamel.processEightiesArcadeCabinetLogicFifth(resolvedEntityNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                queryResultAlt = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), entityWeakRefAlt, Memory.readInt32(zombie, 420), 2, -1);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, (queryResultAlt + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                workItemExtra = queryResultAux;
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, localDataNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                ZombieCamel.processGridItemSpawn(workItemExtra, (resolvedEntity), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefExtra);
                if (((workItemNext) & 1) != 0) {
                    ZombieCamel.processCamelLogicVariant11(resolvedEntityNext, Memory.readFloat64(targetX), Memory.readFloat32(localData), Memory.readFloat32(computedMetricNext));
                } else {
                    BoardEntity.setPosition3D(resolvedEntityNext, targetX);
                }
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra = WeakRef.clear(entityWeakRefAux);
                workItemSeventh = ((workItemSixth) + 1) < (workItemAlt);
                result = queryResultExtra;
                workItem = 2;
                workItemSixth = (workItemSixth) + 1;
            } while (workItemSeventh);
        }
        return result;
    }

    static processCamelLogicTertiary(zombie, target, outResult) {
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0;
        resolvedEntity = target;
        typeDirectory = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        zombie.handleVirtualCamelSegment((resolvedEntity), localData);
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), localData);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty(outResult);
        }
        resolvedEntity = WeakRef.resolve(outResult);
        let queryResultNext = Engine.executeHelperVariant111(resolvedEntity);
        result = queryResultNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(outResult);
            Engine.invokeExecuteHelperVariant20Helper(resolvedEntity, entityWeakRef);
            WeakRef.assign(outResult, entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelLogicFourth(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieCamel.processZombiePropertySheet();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processGridItemSpawnSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if ((Memory.readUint8(result, 1100)) == 0) {
            if (!((Memory.readUint8(zombie, 1101)) == 0) || !((Memory.readUint8(zombie, 1102)) == 0)) {
                Memory.writeUint16((zombie + 1101), 0);
            }
            queryResult = ZombieCamel.getStaticClassVariant2();
            queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            ZombieCamel.processCamelLogicVariant24(queryResultNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    processGridItemSpawnTertiary() {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, isMatchAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let queryResultSixth = this.processCamelLogicFourth();
        let queryResultSeventh = ZombieCamel.getStaticClassVariant2();
        let queryResultEighth = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultSeventh);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
        ZombieCamel.processCamelLogicVariant19(queryResultEighth, entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.isValid(entityWeakRefAlt);
        workItemNext = queryResultSixth;
        workItemAlt = this.thisPtr;
        workItemExtra = engine.app;
        stepGuardSecond: {
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((x201 & 1) != 0) {
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    workItemAux = queryResult;
                    if ((isMatch & 1) != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                        queryResultNinth = ObjectIdManager.getTable(workItemAux, queryResultNext);
                        result = queryResultNinth;
                        if (result == 0) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            workItemAux = queryResultTenth;
                            shouldJumpFirst = true;
                        }
                    }
                }
                skipSectionFourth = Boolean(shouldJumpThird);
                if (!skipSectionFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
                enterBranchStep10 = false;
                while (true) {
                    if (enterBranchStep10 || (!skipSectionFourth)) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (enterBranchStep11 || (!skipSectionSecond)) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12 && (this.tooCloseToPrev == 0)) {
                            } else {
                                enterBranchStep10 = false;
                                this.tooCloseToPrev = 0;
                            }
                        }
                    }
                    shouldJumpStep9 = false;
                    repeatStep6: while (true) {
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                queryResultAlt = ZombieCamel.getStaticClassVariant2();
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                queryResultSlot11 = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), queryResultAlt);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.initEmpty(entityWeakRefAux);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.copyAssign(entityWeakRefAux, workItemAlt);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.initEmpty(entityWeakRef);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                ZombieCamel.processCamelLogicVariant21(queryResultSlot11, entityWeakRef, entityWeakRefExtra);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRef);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                isMatchNext = WeakRef.isValid(entityWeakRefExtra);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if ((isMatchNext & 1) != 0) {
                                    queryResultAux = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefExtra, entityWeakRefAux);
                                    isMatchAlt = WeakRef.isNull(entityWeakRefAux);
                                    workItemAlt = queryResultAux;
                                    if ((isMatchAlt & 1) != 0) break stepGuard;
                                    queryResultExtra = WeakRef.getTableId(entityWeakRefAux);
                                    queryResultSlot12 = ObjectIdManager.getTable(workItemAlt, queryResultExtra);
                                    result = queryResultSlot12;
                                    if (result == 0) break stepGuard;
                                    queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                    workItemAlt = queryResultSlot13;
                                    break stepGuardSecond;
                                }
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if (this.tooFarFromNext == 0) {
                                } else {
                                    this.tooFarFromNext = 0;
                                }
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRefExtra);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                queryResultFifth = WeakRef.clear(entityWeakRefAlt);
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                result = queryResultFifth;
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                        skipSectionFourth = false;
                        if (!skipSectionSecond) {
                            workItemAux = 0;
                        }
                        skipSectionSecond = false;
                        WeakRef.clear(entityWeakRefAux);
                        targetX = Math.abs(workItemAux.positionX - this.positionX);
                        workItem = Memory.readInt32(workItemNext, 564);
                        shouldJumpFifth = false;
                        shouldJumpEighth = false;
                        if (this.tooCloseToPrev != 0) {
                            computedMetric = simd_scvtf(Memory.readFloat32(workItemNext, 568));
                            if ((targetX) <= (workItem + (computedMetric * -0.5))) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpSeventh = false;
                            if (!shouldJumpFifth) {
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        if (shouldJumpFifth) {
                            continue repeatStep6;
                        }
                        if (((workItem) - (Memory.readInt32(workItemNext, 568))) <= (targetX)) {
                            continue repeatStep6;
                        }
                        this.tooCloseToPrev = 1;
                        continue repeatStep6;
                        break;
                    }
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        targetX = Math.abs(workItemAlt.positionX - this.positionX);
        workItem = Memory.readInt32(workItemNext, 564);
        if (this.tooFarFromNext != 0) {
            computedMetric = simd_scvtf(Memory.readFloat32(workItemNext, 572));
            if ((targetX) >= ((computedMetric * 0.5) + workItem)) {
                WeakRef.clear(entityWeakRefExtra);
                queryResultFifth = WeakRef.clear(entityWeakRefAlt);
                return queryResultFifth;
            }
            this.tooFarFromNext = 0;
            WeakRef.clear(entityWeakRefExtra);
            queryResultFifth = WeakRef.clear(entityWeakRefAlt);
            return queryResultFifth;
        }
        if (((Memory.readInt32(workItemNext, 572)) + (workItem)) >= (targetX)) {
            WeakRef.clear(entityWeakRefExtra);
            queryResultFifth = WeakRef.clear(entityWeakRefAlt);
            return queryResultFifth;
        }
        this.tooFarFromNext = 1;
        WeakRef.clear(entityWeakRefExtra);
        queryResultFifth = WeakRef.clear(entityWeakRefAlt);
        return queryResultFifth;
    }

    processGridItemSpawnFourth() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = ZombieCamel.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
        ZombieCamel.processCamelLogicVariant18(queryResultNext, entityWeakRefAux, entityWeakRef);
        let isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = isMatch;
        return (workItem) & 1;
    }

    processCamelLogicFifth() {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        typeDirectory = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        this.handleVirtualCamelLogicSecondary(localData);
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), localData);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        let queryResultNext = Engine.executeHelperVariant111(typeDirectory);
        if ((queryResultNext & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRefNext);
            Engine.invokeExecuteHelperVariant20Helper(typeDirectory, entityWeakRef);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        this.processGravestoneOnDestructionLogicNinth(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static getStaticClass() {
        if (!ZombieAnimRig_Camel._cachedRtClass) {
            ZombieAnimRig_Camel._cachedRtClass = RtClass.create("ZombieAnimRig_Camel", Zombie.getStaticClass());
            ZombieAnimRig_Camel.registerReflection();
        }
        return ZombieAnimRig_Camel._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelBoardType", 664);
        }
    }

    static processCamelLogicSixth(zombie) {
        return (Memory.readInt32(zombie, 588)) == 2;
    }

    static processCamelLogicSeventh(zombie) {
        let computedMetric = 0, computedMetricAlt = 0, computedMetricNext = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        if ((Memory.readInt32(zombie, 588)) == 2) {
            localData = 0;
            localData = 8;
            localDataNext = 0;
            computedMetric = ZombieCamel.processCamelLogicVariant30(zombie.positionZ, computedMetricNext);
            workItem = computedMetric;
            computedMetricAlt = (Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12)) - (workItem);
            return computedMetricAlt;
        }
        return 0;
    }

    static processCamelLogicEighth(zombie, target) {
        let computedMetricNext = 0, queryResult = 0, queryResultNext = 0, workItemSeventh = 0, computedMetricAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItemSixth = target;
        if ((Memory.readInt32(result, 588)) == 2) {
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = StringUtils.packAscii("walk");
            localDataAux = 0;
            computedMetricNext = ZombieCamel.processCamelLogicVariant30(zombie.positionZ, computedMetricAlt);
            workItemExtra = computedMetricNext;
            workItemFifth = StringUtils.packAscii("walk");
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = workItemFifth;
            localDataAux = 0;
            queryResult = ZombieCamel.processPowerTileLogic(zombie, computedMetricAlt);
            result = queryResult;
            workItemFifth = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
            computedMetric = ((workItemFifth) + (workItemExtra)) + (workItemSixth);
            workItemNext = ~((workItemExtra) + (workItemSixth));
            workItemAlt = (workItemFifth) + (workItemExtra);
            workItemAux = (workItemExtra) + (workItemSixth);
            do {
                computedMetric = (computedMetric) - (workItemFifth);
                workItem = workItemAux;
                workItemNext = (workItemNext) + (workItemFifth);
                workItemAux = (workItemAux) - (workItemFifth);
            } while (computedMetric >= (workItemAlt));
            workItemSeventh = ((((workItemExtra) > (computedMetric)) ? (workItemExtra) : (computedMetric)) + (workItemNext)) / workItemFifth;
            workItemNext = workItemSeventh + 1;
            if (workItemNext >= 2) {
                computedMetric = (workItem) + ((workItemFifth) * ((workItemNext) & 4294967294));
                workItemAlt = (workItemNext) & 4294967294;
                workItemAux = 0;
                do {
                    workItemAux = (workItemAux) + 2;
                } while (workItemAux != (workItemAlt));
                if ((workItemNext) == (workItemAlt)) {
                    computedMetric = (workItem) + ((workItemFifth) * ((workItemAlt) - 1));
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                    return result;
                }
            }
            computedMetric = (computedMetric) - (workItemFifth);
            do {
                computedMetric = (computedMetric) + (workItemFifth);
            } while (computedMetric < (workItemExtra));
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
        }
        return result;
    }

    static processCamelLogicNinth(zombie) {
        return (Memory.readInt32(zombie, 588)) == 1;
    }

    static processCamelLogicTenth(zombie) {
        let computedMetric = 0, computedMetricAlt = 0, computedMetricNext = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        if ((Memory.readInt32(zombie, 588)) == 1) {
            localData = 0;
            localData = 8;
            localDataNext = 0;
            computedMetric = ZombieCamel.processCamelLogicVariant30(zombie.positionZ, computedMetricNext);
            workItem = computedMetric;
            computedMetricAlt = (Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12)) - (workItem);
            return computedMetricAlt;
        }
        return 0;
    }

    static processCamelLogicVariant10(zombie, target) {
        let computedMetricNext = 0, queryResult = 0, queryResultNext = 0, workItemSeventh = 0, computedMetricAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItemSixth = target;
        if ((Memory.readInt32(result, 588)) == 1) {
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = StringUtils.packAscii("idle");
            localDataAux = 0;
            computedMetricNext = ZombieCamel.processCamelLogicVariant30(zombie.positionZ, computedMetricAlt);
            workItemExtra = computedMetricNext;
            workItemFifth = StringUtils.packAscii("idle");
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = workItemFifth;
            localDataAux = 0;
            queryResult = ZombieCamel.processPowerTileLogic(zombie, computedMetricAlt);
            result = queryResult;
            workItemFifth = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
            computedMetric = ((workItemFifth) + (workItemExtra)) + (workItemSixth);
            workItemNext = ~((workItemExtra) + (workItemSixth));
            workItemAlt = (workItemFifth) + (workItemExtra);
            workItemAux = (workItemExtra) + (workItemSixth);
            do {
                computedMetric = (computedMetric) - (workItemFifth);
                workItem = workItemAux;
                workItemNext = (workItemNext) + (workItemFifth);
                workItemAux = (workItemAux) - (workItemFifth);
            } while (computedMetric >= (workItemAlt));
            workItemSeventh = ((((workItemExtra) > (computedMetric)) ? (workItemExtra) : (computedMetric)) + (workItemNext)) / workItemFifth;
            workItemNext = workItemSeventh + 1;
            if (workItemNext >= 2) {
                computedMetric = (workItem) + ((workItemFifth) * ((workItemNext) & 4294967294));
                workItemAlt = (workItemNext) & 4294967294;
                workItemAux = 0;
                do {
                    workItemAux = (workItemAux) + 2;
                } while (workItemAux != (workItemAlt));
                if ((workItemNext) == (workItemAlt)) {
                    computedMetric = (workItem) + ((workItemFifth) * ((workItemAlt) - 1));
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                    return result;
                }
            }
            computedMetric = (computedMetric) - (workItemFifth);
            do {
                computedMetric = (computedMetric) + (workItemFifth);
            } while (computedMetric < (workItemExtra));
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
        }
        return result;
    }

    static processInstantTargetAttackLogic(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieCamel.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processCamelLogicVariant11(zombie, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localData, targetY);
        zombie.setPosition(localDataNext);
        Memory.writeInt32(zombie, 476, 0);
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 4096));
        zombie.getWalkSpeed();
        let queryResult = engine.messageRouter.destroyAndFree(ZombieCamel.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processGravestoneOnDestructionLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let isMatchNext = WeakRef.isValid(zombie + 168);
        entityWeakRefNext = zombie + 168;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = ZombieCamel.processCamelLogicVariant14(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieCamel.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        ZombieCamel.onDusklobberFlowerHook(queryResultExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 224));
        let queryResultFifth = ZombieCamel.processGravestoneTimeSpawnerLogic((workItem + 244), 0, entityWeakRefAlt, (workItem + 8), 1);
        WeakRef.clear(entityWeakRefAlt);
        ZombieCamel.processCamelLogic(queryResultExtra, (queryResultFifth + 256));
        ZombieCamel.updateGroundSwatchLayer(queryResultExtra);
        Engine.executeHelperVariant83(queryResultExtra, ((Memory.readInt32(zombie, 372)) == 1));
        queryResultExtra.calculateScaledMaxHealth(Memory.readInt32(workItem, 240));
        let queryResultSixth = ZombieCamel.processCamelLogicVariant12(zombie);
        Memory.writeFloat32(zombie, 408, queryResultSixth);
        let animRig = Zombie.getAnimRig(zombie);
        zombie.configureSpawnedMinion();
        ZombieCamel.processBeachFastSwimmerLogicFourth(animRig);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieCamel.processCamelLogicSecondary(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSeventh = ZombieCamel.processZombossSpawnLogicVariant11(zombie);
        return queryResultSeventh;
    }

    static processZombossSpawnLogicVariant11(zombie) {
        let animRig = 0, computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 568);
        if ((Memory.readUint8(workItem, 3)) != 0) {
            animRig = Zombie.getAnimRig(zombie);
            Engine.invokeSetLayerVisibleHelperVariant2(animRig, 1);
            workItem = Memory.readInt64(zombie, 568);
        }
        if ((Memory.readUint8(workItem, 45)) == 0) {
            if ((Memory.readUint8(workItem, 47)) == 0) {
                if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
                (zombie + 560).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
                }
                Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
                computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
                Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
                return computedMetric;
            }
        }
        let animRigNext = Zombie.getAnimRig(zombie);
        Engine.invokeSetLayerVisibleHelperVariant3(animRigNext, 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
        computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
        Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
        return computedMetric;
    }

    static processCamelLogicVariant12(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        let computedMetric = Engine.invokeGetGlobalHelperVariant3((resolvedEntity.velocityZ - (resolvedEntity.velocityZ * Memory.readFloat32(resolvedEntity, 68))), (resolvedEntity.velocityZ + (resolvedEntity.velocityZ * Memory.readFloat32(resolvedEntity, 68))), (resolvedEntity.velocityZ * Memory.readFloat32(resolvedEntity, 68)));
        return computedMetric;
    }

    static attachArmorByName(zombie, target) {
        let allocatedBuffer = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        entityWeakRef = zombie;
        workItem = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
        workItemNext = target;
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant153(target, entityWeakRefAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localData);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localData);
        localDataNext = queryResultExtra;
        ZombieCamel.processInstantTargetAttackLogic(workItem, 56, localData, localDataAlt);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombieCamel.staticDescriptorSecondary;
        let isMatch = WeakRef.isValid(localDataAlt);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localDataAlt);
            queryResultSixth = Engine.invokeGetInstanceHelperVariant14(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, zombie);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultSixth + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = Memory.readInt64(zombie, 544);
            workItem = queryResultSixth;
            if (result >= (Memory.readInt64(zombie, 552))) {
                Engine.invokeCopyHandleHelperVariant6((zombie + 536), entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                entityWeakRef = localDataAlt;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 544, (Memory.readInt64(zombie, 544) + 8));
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRef = localDataAlt;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        entityWeakRef = localDataAlt;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static hasArmorOfType(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemSixth != Memory.readInt64(zombie, 544)))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            workItemSeventh = localDataNext | 1;
                            workItemEighth = target + 1;
                            shouldJumpThird = false;
                            shouldJumpSeventh = false;
                        }
                    }
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                resolvedEntity = WeakRef.resolve(workItemSixth);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                ZombieCamel.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAlt = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localData;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAux = localDataNext;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemExtra = localDataNext >> 1;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemFifth = Memory.readUint8(target);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (workItemAlt == workItem) {
                                    workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                    if (((workItemAux) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (workItemAlt == 0) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSeventh;
                                            do {
                                                shouldJumpFirst = false;
                                                shouldJumpStep19 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            } while (shouldJumpStep19);
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep17 || (!skipSectionStep11)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                enterBranchStep15 = false;
                                Memory.release(resolvedEntity);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep9 = false;
                        workItemSixth = workItemSixth + 8;
                    } while (workItemSixth != Memory.readInt64(zombie, 544));
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        result = 0;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep13 = false;
                    stepGuard: {
                        shouldJumpStep12 = false;
                        if (workItemAlt != 0) {
                            queryResult = Memory.compare();
                            if (queryResult == 0) break stepGuard;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            resolvedEntity = WeakRef.resolve(workItemSixth);
            resolvedEntity = resolvedEntity.prevPositionY;
            if ((resolvedEntity) == 0) {
                return 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processBeachSurferLogicFourth(zombie, outResult) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        result = zombie;
        workItemNext = outResult;
        workItemAlt = zombie;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (Memory.readInt64(result, 16) == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
            result = queryResult;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = resolvedEntity + 64;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = resolvedEntity.maxBaseHealth;
                if (workItemAlt >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(resolvedEntity, 80);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processCamelLogicVariant13(zombie) {
        return ((Memory.readUint8(zombie, 368)) & 4) == 0;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processZombiePropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCamel.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCamel.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCamelProps", workItem, ZombieCamel.staticDescriptorTertiary);
            ZombieCamel.registerReflectionFields();
            result = Memory.readInt64(ZombieCamel.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelProps", 600);
        }
    }

    static processEightiesArcadeCabinetLogicFifth(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (zombie + 176));
        workItem = zombie;
        workItemNext = zombie + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            ZombieCamel.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (zombie + 200));
        result = queryResultNext;
        workItem = zombie + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return ZombieCamel.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

    static processCamelLogicVariant14(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Engine.invokeIsValidHelperVariant2((zombie + 128), entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = zombie + 152;
        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let queryResultAlt = Engine.invokeCreateBoardEffectHelper(workItem, queryResultNext);
        localDataNext = 0;
        localData = 0;
        workItem = queryResultAlt;
        stepGuard: {
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItemNext, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
            } else {
                workItemNext = Memory.readInt64(zombie, 160);
                if (workItemNext >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(zombie, 168);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        ZombieHamsterBall.processHamsterBallLogicSecondary(workItem, computedMetric);
                        WeakRef.clear(entityWeakRef);
                        return workItem;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    ZombieHamsterBall.processHamsterBallLogicSecondary(workItem, computedMetric);
                    WeakRef.clear(entityWeakRef);
                    return workItem;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            ZombieHamsterBall.processHamsterBallLogicSecondary(workItem, computedMetric);
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static getStaticClassVariant2() {
        if (!ZombieCamelSubSystem._cachedRtClass) {
            ZombieCamelSubSystem._cachedRtClass = RtClass.create("ZombieCamelSubSystem", Zombie.getStaticClass());
            ZombieCamelSubSystem.registerReflection();
        }
        return ZombieCamelSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelCollection", 40);
        }
    }

    static processCamelLogicVariant15(zombie, target) {
        let queryResult = 0, targetXNext = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * 3435973837;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = 3435973837;
        if (targetX >= 1) {
            workItemAlt = 0;
            workItemAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResult = ZombieCamel.processCamelLogicVariant27((workItem + workItemAlt), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResult & 1) != 0) {
                    return workItem + workItemAlt;
                }
                targetXNext = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * (workItemNext);
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 40;
                workItemAux = workItemAux + 1;
            } while (workItemAux < targetXNext);
        }
        return 0;
    }

    static processCamelLogicVariant16(zombie, target, context) {
        let queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, entityWeakRefNext = 0, resolvedEntity = 0, entityWeakRefAlt = 0;
        let entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, target);
        let queryResult = ZombieCamel.processCamelLogicVariant15(zombie, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        entityWeakRef = zombie;
        entityWeakRefNext = target;
        resolvedEntity = queryResult;
        entityWeakRefAlt = context;
        if (resolvedEntity != 0) {
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, context);
            entityWeakRefNext = Memory.readInt64(resolvedEntity, 8);
            if (entityWeakRefNext == Memory.readInt64(resolvedEntity, 16)) {
                ZombieCamel.processCamelLogicVariant28(resolvedEntity, entityWeakRefSixth);
                queryResultNext = WeakRef.clear(entityWeakRefSixth);
                return queryResultNext;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefSixth);
            Memory.writeInt64(resolvedEntity, 8, (Memory.readInt64(resolvedEntity, 8) + 8));
            queryResultNext = WeakRef.clear(entityWeakRefSixth);
            return queryResultNext;
        }
        resolvedEntity = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 160));
        ZombieCamel.processCamelLogicVariant17(localData, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, target);
        if (target != workItem) {
            WeakRef.initEmpty(target);
            WeakRef.copyAssign(target, entityWeakRefAux);
            localDataNext = localDataNext + 8;
        } else {
            ZombieCamel.processCamelLogicVariant28(localData, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        entityWeakRefNext = zombie.positionX;
        if (entityWeakRefNext != zombie.positionZ) {
            ZombieCamel.processCamelLogicVariant26(entityWeakRefNext, localData);
            Memory.writeUint8(entityWeakRefNext, 28, localDataAux);
            Memory.writeInt32(entityWeakRefNext, 24, localDataAlt);
            WeakRef.initEmpty(entityWeakRefNext + 32);
            WeakRef.copyAssign((entityWeakRefNext + 32), (localData + 32), localData);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
            entityWeakRefAlt = localData + 32;
        } else {
            ZombieCamel.processCamelLogicVariant29((zombie + 16), localData);
            entityWeakRef = localData;
            entityWeakRefAlt = localData + 32;
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        result = queryResultAlt;
        if (entityWeakRefNext != 0) {
            if (entityWeakRef != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (entityWeakRefNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = entityWeakRefNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processCamelLogicVariant17(zombie, target) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        WeakRef.initEmpty(zombie + 32);
        Memory.writeInt32(zombie, 24, 0);
        Memory.writeUint8(zombie, 28, 0);
        let queryResult = WeakRef.copyAssign((zombie + 32), target);
        return queryResult;
    }

    static processCamelLogicVariant18(zombie, target, outResult) {
        let queryResultNext = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieCamel.processCamelLogicVariant15(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        if (workItem != 0) {
            workItemNext = Memory.readInt64(workItem);
            if (Memory.readInt64(workItem, 8) != workItemNext) {
                WeakRef.initEmpty(outResult);
                queryResultNext = WeakRef.copyAssign(outResult, workItemNext);
                return queryResultNext;
            }
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

    static processCamelLogicVariant19(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieCamel.processCamelLogicVariant15(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            ZombieCamel.processCamelLogicVariant20(workItem, entityWeakRefNext, outResult);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelLogicVariant20(zombie, target, outResult) {
        let isMatch = 0, queryResult = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        workItem = Memory.readInt64(zombie);
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readInt64(workItemNext, 8) - workItem) >> 3) >= 1) {
                workItemAlt = 18446744069414584320;
                workItemAux = 0;
                workItemExtra = 0;
                workItemFifth = 4294967296;
                do {
                    isMatch = WeakRef.areEqual((workItem + workItemExtra), entityWeakRef);
                    if ((isMatch & 1) != 0) break stepGuard;
                    workItem = Memory.readInt64(zombie);
                    workItemAlt = workItemAlt + workItemFifth;
                    workItemAux = workItemAux + 1;
                    workItemExtra = workItemExtra + 8;
                } while (workItemAux < ((Memory.readInt64(zombie, 8) - workItem) >> 3));
            }
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        WeakRef.clear(entityWeakRef);
        if ((workItemAux) == 0) {
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        if ((workItemAux) == -1) {
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        WeakRef.initEmpty(outResult);
        let queryResultNext = WeakRef.copyAssign(outResult, (Memory.readInt64(zombie) + (workItemAlt >> 29)));
        return queryResultNext;
    }

    static processCamelLogicVariant21(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieCamel.processCamelLogicVariant15(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            ZombieCamel.processCamelLogicVariant22(workItem, entityWeakRefNext, outResult);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelLogicVariant22(zombie, target, outResult) {
        let isMatch = 0, workItemFifth = 0, queryResult = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        workItem = Memory.readInt64(zombie);
        stepGuard: {
            if (((Memory.readInt64(zombie, 8) - workItem) >> 3) >= 1) {
                workItemNext = 4294967296;
                workItemAlt = 1;
                workItemAux = 0;
                workItemExtra = 4294967296;
                do {
                    isMatch = WeakRef.areEqual((workItem + workItemAux), entityWeakRef);
                    if ((isMatch & 1) != 0) break stepGuard;
                    workItemFifth = workItemAlt < ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3);
                    workItem = Memory.readInt64(zombie);
                    workItemNext = workItemNext + workItemExtra;
                    workItemAlt = workItemAlt + 1;
                    workItemAux = workItemAux + 8;
                } while (workItemFifth);
            }
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        WeakRef.clear(entityWeakRef);
        if ((workItemAlt) == 0) {
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        workItemAux = Memory.readInt64(zombie);
        if (((Memory.readInt64(zombie, 8) - workItemAux) >> 3) == workItemAlt) {
            queryResult = WeakRef.initEmpty(outResult);
            return queryResult;
        }
        WeakRef.initEmpty(outResult);
        let queryResultNext = WeakRef.copyAssign(outResult, (workItemAux + (workItemNext >> 29)));
        return queryResultNext;
    }

    static processCamelLogicVariant23(zombie, target, context, options) {
        let animRig = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieCamel.processCamelLogicVariant19(zombie, entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        workItem = options;
        workItemNext = context;
        resolvedEntity = target;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            if (resolvedEntityNext != 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                Zombie.getAnimRig(resolvedEntity);
                resolvedEntityNext = queryResult;
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                animRig = Zombie.getAnimRig(resolvedEntityNext);
                queryResultNext = ZombieCamel.processCamelLogicSixth(animRig);
                resolvedEntityNext = animRig;
                if ((queryResultNext & 1) != 0) {
                    queryResultAlt = ZombieCamel.processCamelLogicSixth(resolvedEntity);
                    if ((queryResultAlt & 1) != 0) {
                        queryResultAux = ZombieCamel.processCamelLogicSeventh(resolvedEntityNext);
                        result = queryResultAux;
                        Memory.writeInt32(options, ((result) + (workItemNext)));
                        workItem = 1;
                        WeakRef.clear(entityWeakRefNext);
                        return workItem;
                    }
                }
                queryResultExtra = ZombieCamel.processCamelLogicNinth(resolvedEntityNext);
                if ((queryResultExtra & 1) != 0) {
                    queryResultFifth = ZombieCamel.processCamelLogicNinth(resolvedEntity);
                    if ((queryResultFifth & 1) != 0) {
                        queryResultSixth = ZombieCamel.processCamelLogicTenth(resolvedEntityNext);
                        result = queryResultSixth;
                        Memory.writeInt32(options, ((result) + (workItemNext)));
                        workItem = 1;
                        WeakRef.clear(entityWeakRefNext);
                        return workItem;
                    }
                }
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processCamelLogicVariant24(zombie, target) {
        let queryResultExtra = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, targetX = 0, resolvedEntity = 0, entityWeakRefNext = 0, workItem = 0, resolvedEntityNext = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, target);
        let queryResultAlt = ZombieCamel.processCamelLogicVariant15(zombie, entityWeakRefExtra);
        let queryResultAux = WeakRef.clear(entityWeakRefExtra);
        result = queryResultAux;
        resolvedEntity = zombie;
        entityWeakRefNext = target;
        workItem = queryResultAlt;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || (workItem != 0)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (resolvedEntityNext + 160));
                    ZombieCamel.processCamelLogicVariant17(localData, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, target);
                    queryResultExtra = ZombieCamel.processCamelLogicVariant25(workItem, entityWeakRefAlt, localData);
                    WeakRef.clear(entityWeakRefAlt);
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if ((queryResultExtra & 1) != 0) {
                        entityWeakRefNext = zombie.positionX;
                        if (entityWeakRefNext == zombie.positionZ) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            ZombieCamel.processCamelLogicVariant26(entityWeakRefNext, localData);
                            Memory.writeUint8(entityWeakRefNext, 28, localDataAlt);
                            Memory.writeInt32(entityWeakRefNext, 24, localDataNext);
                            WeakRef.initEmpty(entityWeakRefNext + 32);
                            WeakRef.copyAssign((entityWeakRefNext + 32), (localData + 32), localData);
                            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
                            targetX = zombie.positionX + 40;
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchSeventh || (!shouldJumpFifth)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpSecond)) {
                        if (!enterBranchEighth) {
                            entityWeakRefNext = localData + 32;
                        }
                        enterBranchSixth = false;
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        result = queryResult;
                        if (entityWeakRefNext != 0) {
                            if (resolvedEntity != entityWeakRefNext) {
                                do {
                                    WeakRef.clear(resolvedEntity - 8);
                                    resolvedEntity = resolvedEntity - 8;
                                } while (entityWeakRefNext != resolvedEntity);
                                result = localData;
                                queryResultNext = Memory.release(result);
                                return queryResultNext;
                            }
                            result = entityWeakRefNext;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    return result;
                }
            }
            if (!skipSectionThird) {
                ZombieCamel.processCamelLogicVariant29((zombie + 16), localData);
            }
            skipSectionThird = false;
            if (targetX == zombie) {
                WeakRef.initEmpty(entityWeakRefFifth);
            } else {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, zombie);
            }
            resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (localData + 32), localData);
            resolvedEntity.handleVirtualCamelLogic(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefFifth);
            entityWeakRefNext = localData + 32;
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processCamelLogicVariant25(zombie, target, context) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let workItem = 0;
        let workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, target);
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = context;
        shouldJumpSecond = false;
        if (((Memory.readInt64(zombie, 8) - workItemNext) >> 3) >= 1) {
            entityWeakRefNext = 1;
            workItemAux = 0;
            shouldJumpFirst = false;
            do {
                isMatch = WeakRef.areEqual((workItemNext + workItemAux), entityWeakRefAlt);
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                    break;
                }
                workItem = entityWeakRefNext < ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3);
                workItemNext = Memory.readInt64(zombie);
                entityWeakRefNext = entityWeakRefNext + 1;
                workItemAux = workItemAux + 8;
            } while (workItem);
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            WeakRef.clear(entityWeakRefAlt);
        }
        do {
            if (!enterBranchThird) {
                return 0;
            }
            WeakRef.clear(entityWeakRefAlt);
        } while ((entityWeakRefNext) == 0);
        workItemNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        entityWeakRef = Memory.readInt64(zombie, 8);
        workItemExtra = Memory.readInt64(zombie);
        if ((workItemNext - 1) > (entityWeakRefNext - 1)) {
            if ((entityWeakRefNext) < (workItemNext)) {
                workItemFifth = workItemAux + 8;
                do {
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (workItemExtra + workItemFifth));
                    entityWeakRef = Memory.readInt64(context, 8);
                    if (entityWeakRef != Memory.readInt64(context, 16)) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                        Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                    } else {
                        ZombieCamel.processCamelLogicVariant28(context, entityWeakRefAux);
                    }
                    WeakRef.clear(entityWeakRefAux);
                    entityWeakRef = Memory.readInt64(zombie, 8);
                    entityWeakRefNext = entityWeakRefNext + 1;
                    workItemExtra = Memory.readInt64(zombie);
                    workItemFifth = workItemFifth + 8;
                } while (entityWeakRefNext < ((entityWeakRef - workItemExtra) >> 3));
            }
            workItemAlt = 1;
        } else {
            workItemAlt = 0;
        }
        if ((entityWeakRef - workItemExtra) == workItemAux) return (workItemAlt);
        workItemNext = entityWeakRef - (workItemExtra + workItemAux);
        entityWeakRefNext = workItemExtra + workItemAux;
        if (((entityWeakRef - workItemNext) - workItemExtra) != workItemAux) {
            entityWeakRef = entityWeakRef - ((workItemNext >> 3) << 3);
            workItemAux = (workItemNext >> 3) << 3;
            do {
                WeakRef.assign(entityWeakRefNext, (entityWeakRefNext + workItemAux));
                entityWeakRefNext = entityWeakRefNext + 8;
            } while (entityWeakRef != entityWeakRefNext);
            entityWeakRef = Memory.readInt64(zombie, 8);
        }
        if (entityWeakRef != entityWeakRefNext) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (entityWeakRefNext != entityWeakRef);
        }
        Memory.writeInt64(zombie, 8, entityWeakRefNext);
        return workItemAlt;
    }

    static processCamelLogicVariant26(zombie, target) {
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

    static processCamelLogicVariant27(zombie, target) {
        let isMatch = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        workItem = Memory.readInt64(zombie);
        workItemNext = zombie;
        if (((Memory.readInt64(workItemNext, 8) - workItem) >> 3) >= 1) {
            workItemAlt = 0;
            workItemAux = 0;
            do {
                isMatch = WeakRef.areEqual((workItem + workItemAux), entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.clear(entityWeakRef);
                    return (workItemAlt) != -1;
                }
                workItem = Memory.readInt64(zombie);
                workItemAlt = workItemAlt + 1;
                workItemAux = workItemAux + 8;
            } while (workItemAlt < ((Memory.readInt64(zombie, 8) - workItem) >> 3));
        }
        workItemAlt = -1;
        WeakRef.clear(entityWeakRef);
        return (workItemAlt) != -1;
    }

    static processCamelLogicVariant28(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCamelLogicVariant29(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, entityWeakRef = 0, computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, computedMetricFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 14757395258967641293;
        entityWeakRef = zombie;
        workItemAux = 461168601842738790;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293;
        shouldJumpFourth = false;
        if (computedMetricAlt <= workItemAux) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (230584300921369395);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpThird = false;
            if (!computedMetricNext) {
                localDataAlt = 0;
                localDataAux = workItemNext;
                workItemAux = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemAux != 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    workItemAlt = 0;
                }
            } else {
                localDataAlt = 0;
                localDataAux = workItemNext;
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 2)) << 3);
                workItemAlt = allocatedBuffer;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                ZombieCamel.processCamelLogicVariant26((workItemAlt + (computedMetricFifth * 40)), target);
                Memory.writeUint8((workItemAlt + (computedMetricFifth * 40)) + 28, (target.positionY));
                Memory.writeInt32((workItemAlt + (computedMetricFifth * 40)) + 24, (target.positionX));
                WeakRef.initEmpty((workItemAlt + (computedMetricFifth * 40)) + 32);
                WeakRef.copyAssign(((workItemAlt + (computedMetricFifth * 40)) + 32), (target + 32));
                localDataNext = localDataNext + 40;
                Engine.invokeProcessCamelLogicVariant26Helper(zombie, computedMetric);
                computedMetricExtra = workItemAlt + (computedMetricFifth * 40);
                do {
                    shouldJumpSecond = false;
                    if (target != computedMetricExtra) {
                        WeakRef.clear(target - 8);
                        workItemAlt = Memory.readInt64(target - 40);
                        workItemAux = target - 40;
                        if (workItemAlt == 0) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            entityWeakRef = Memory.readInt64(target - 32);
                            shouldJumpFirst = false;
                            if (entityWeakRef != workItemAlt) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (workItemAlt != entityWeakRef);
                                result = Memory.readInt64(workItemAux);
                                Memory.writeInt64(target - 32, workItemAlt);
                                Memory.release(result);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = workItemAlt;
                                Memory.writeInt64(target - 32, workItemAlt);
                                Memory.release(result);
                                shouldJumpSecond = true;
                            }
                        }
                    }
                } while (shouldJumpSecond);
                result = localData;
                if (result != 0) {
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processInstantTargetAttackLogicTertiary(zombie, target, context) {
        let entityWeakRef = {};
        WeakRef.copyAssign((zombie + 32), context);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeCopyAssignHelperVariant2(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let computedMetric = zombie.syncAttachedEntities();
        return computedMetric;
    }

    static processCamelLogicVariant30(zombie, target) {
        let computedMetricNext = 0;
        let result = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0;
        Engine.invokeExecuteHelperVariant11HelperVariant3(target, computedMetricNext);
        let queryResult = Engine.executeHelperVariant4((Memory.readInt64(Memory.readInt64(zombie, 104)) + 64), computedMetricNext);
        result = queryResult;
        if ((Memory.readInt64(Memory.readInt64(zombie, 104)) + 72) != result) {
            computedMetric = result.velocityX;
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
            return computedMetric;
        }
        computedMetric = -1;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return computedMetric;
        }
        return computedMetric;
    }

}
