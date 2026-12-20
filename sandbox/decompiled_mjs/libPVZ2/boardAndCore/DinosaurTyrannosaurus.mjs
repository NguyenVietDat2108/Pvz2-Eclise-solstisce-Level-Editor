/**
 * DinosaurTyrannosaurus extends Dinosaur
 * Hierarchy: DinosaurTyrannosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DinosaurTyrannosaurus extends Dinosaur {
    constructor() {
        super();
        this.timeToEndCooldown = 3.4028235e+38;
        this.numZombiesEaten = 0;
        this.prevCharmState = false;
        this.numTimesRoared = 0;
        this.timeToRoar = 3.4028235e+38;
    }

    getRtClass() {
        if (!DinosaurTyrannosaurus._cachedRtClass) {
            DinosaurTyrannosaurus._cachedRtClass = RtClass.create("DinosaurTyrannosaurus", Dinosaur.getStaticClass());
            DinosaurTyrannosaurus.registerReflection();
        }
        return DinosaurTyrannosaurus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualCreatureStepFifth(outResult) {
        let resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        this.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt32(outResult, (Memory.readInt32(resolvedEntity, 108)));
        Memory.writeInt32(outResult, 8, (Memory.readInt32(resolvedEntity, 116)));
        Memory.writeInt32(outResult, 12, (Memory.readInt32(resolvedEntity, 120)));
        let queryResult = WeakRef.clear(entityWeakRef);
        computedMetric = simd_scvtf(Memory.readFloat32(resolvedEntity, 112));
        let targetY = (this.positionY - this.positionZ) - (Memory.readInt32(resolvedEntity, 120));
        Memory.writeInt32(outResult, 4, (targetY + computedMetric));
        return queryResult;
    }

    enterStateCreature() {
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, (this.positionX + -100.0));
        this.handleVirtualRealObjectStep(localData, (this.positionX + -100.0), this.positionX);
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onIdleContinued");
        queryResult.takeDamage(localDataNext);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(queryResult, localDataNext, 3, localDataAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateCreature() {
        return;
    }

    exitStateCreature() {
        return;
    }

    enterStateState1() {
        let localData = 0;
        Memory.writeFloat32(localData, (this.streetStopX - 100));
        let queryResult = this.handleVirtualRealObjectStep(localData);
        return queryResult;
    }

    updateStateState1() {
        return this.registerStates(8, 0);
    }

    exitStateState1() {
        return;
    }

    handleVirtualCreatureStepVariant10(context) {
        let workItemAlt = 0, queryResultNext = 0, workItemAux = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.processDinosaurRaptorStepFourth(10);
        if ((queryResult & 1) != 0) {
            workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemAlt == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                if (queryResultNext == 0) {
                    localDataNext = 0;
                    this.handleVirtualDinosaurStepFifth(localDataNext, localData);
                    if (workItemNext != 0) {
                        if (entityWeakRef != workItemNext) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemNext != entityWeakRef);
                            result = localDataNext;
                        } else {
                            result = workItemNext;
                        }
                        Memory.release(result);
                    }
                    this.getZombie(localData, 0);
                    if (workItemNext != 0) {
                        if (entityWeakRef != workItemNext) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemNext != entityWeakRef);
                            result = localData;
                        } else {
                            result = workItemNext;
                        }
                        Memory.release(result);
                    }
                }
            }
        }
        let queryResultAlt = this.processDinosaurRaptorStepFourth(11);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemAux == 10) {
                queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                result = queryResultAux;
                if (result == 0) {
                    queryResultExtra = this.processDinosaurTyrannosaurusStepFifth();
                    result = queryResultExtra;
                }
            }
        }
        return result;
    }

    handleVirtualDinosaurStepSecondary() {
        super.handleVirtualDinosaurStepSecondary();
        return this.startStartCharmedComplete();
    }

    handleVirtualDinosaurStepFifth(target, outResult) {
        let queryResultSixth = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, targetY = 0, workItem = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, targetYNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        localDataNext = 0;
        let queryResultFifth = this.processDinosaurStepSixth();
        if ((queryResultFifth & 1) != 0) {
            queryResult = this.getAsDinosaurTyrannosaurusPropertySheet();
            localData = Memory.readInt32(queryResult, 292);
            computedMetric = simd_scvtf(Memory.readFloat32(queryResult, 296));
            targetY = (Memory.readFloat32(this.positionY) - this.positionZ) - (Memory.readInt32(queryResult, 304));
            queryResultSixth = this.getAsDinosaurTyrannosaurusPropertySheet((targetY + computedMetric), targetY, (Memory.readInt32(queryResult, 304)));
            workItem = (Memory.readInt32(queryResult, 292)) + ((Memory.readInt32(queryResultSixth, 288)) << 6);
            localData = workItem + 200;
            targetYNext = this.positionY;
        } else {
            this.handleVirtualCreatureStepFifth(localData);
            targetYNext = this.positionY;
        }
        let computedMetricNext = Engine.executeHelperVariant192(localDataNext, 2, localData, (Math.floor((Memory.readFloat32(targetYNext) + -160.0) / 76.0)), (Math.floor((Memory.readFloat32(targetYNext) + -160.0) / 76.0)), ((Memory.readFloat32(targetYNext) + -160.0) / 76.0), -160.0, 76.0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = computedMetricNext;
        if (targetYNext != workItemExtra) {
            do {
                workItemAux = Memory.readInt64(targetYNext);
                if (workItemAux != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemAux.isInstanceOf(rtClass);
                    workItemNext = ((isMatch & 1) != 0) ? workItemAux : 0;
                } else {
                    workItemNext = 0;
                }
                queryResultNext = this.handleVirtualDinosaurStepSixth(workItemNext);
                result = queryResultNext;
                if ((result & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                    workItemAlt = Memory.readInt64(target);
                    workItemFifth = Memory.readInt64(target, 8);
                    do {
                        shouldJumpSecond = false;
                        if (workItemFifth != workItemAlt) {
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
                        WeakRef.copyAssign(entityWeakRef, (workItemNext + 8));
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
                targetYNext = targetYNext + 8;
            } while (targetYNext != workItemExtra);
        }
        if (targetYNext != 0) {
            queryResultExtra = Memory.release(targetYNext);
            result = queryResultExtra;
        }
        return result;
    }

    handleVirtualDinosaurStepSixth(target) {
        let queryResult = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0;
        if (target != 0) {
            if (((target.entityFlags) & 1) == 0) {
                queryResult = Engine.executeHelperVariant397(target);
                if ((queryResult & 1) == 0) {
                    queryResultNext = Zombie.isDyingOrDead(target);
                    if ((queryResultNext & 1) == 0) {
                        rtClass = ZombieGeneralBase.getStaticClass();
                        isMatch = target.isInstanceOf(rtClass);
                        if ((isMatch & 1) == 0) {
                            rtClassNext = ZombieZombossMech.getStaticClass();
                            isMatchNext = target.isInstanceOf(rtClassNext);
                            workItem = isMatchNext ^ 1;
                            return (workItem) & 1;
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    enterStateEnter() {
        let queryResult = 0, computedMetric = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0;
        this.processDinosaurAnkylosaurusStepVariant17();
        if (this.walkingToStreet == 0) {
            queryResult = this.getAsDinosaurTyrannosaurusPropertySheet();
            computedMetric = ((Memory.readInt32(queryResult, 232)) << 6) + 232;
            Memory.writeFloat32(localData, computedMetric);
            this.handleVirtualRealObjectStep(localData);
        }
        let queryResultNext = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onEnterComplete");
        DinosaurTyrannosaurus.processDinosaurTyrannosaurusStepTertiary(queryResultNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    updateStateEnter() {
        return;
    }

    exitStateEnter() {
        return;
    }

    enterStateWait() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, localDataNext = 0;
        if (this.walkingToStreet == 0) {
            this.processDinosaurAnkylosaurusStepVariant16();
        }
        let queryResult = this.processDinosaurStepSixth();
        if ((queryResult & 1) != 0) {
            queryResultNext = this.startStartCharmedComplete();
            result = queryResultNext;
        } else {
            queryResultAlt = this.processCreatureStepTertiary();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onIdleContinued");
            queryResultAlt.takeDamage(localData);
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(queryResultAlt, localData, 3, localDataNext);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
        }
        return result;
    }

    updateStateWait() {
        let queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultExtra = 0;
        let result = 0, entityWeakRef = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultFifth = this.processDinosaurAnkylosaurusStepVariant13();
        entityWeakRef = this;
        stepGuard: {
            if ((queryResultFifth & 1) == 0) {
                queryResult = this.processDinosaurAnkylosaurusStepVariant15();
                if ((queryResult & 1) == 0) break stepGuard;
            }
            queryResultSixth = this.registerStates(13, 0);
            return queryResultSixth;
        }
        localDataAlt = 0;
        let queryResultSeventh = this.handleVirtualDinosaurStepFifth(localDataAlt, localData);
        result = queryResultSeventh;
        if (workItem != 0) {
            if (typeDirectory != workItem) {
                do {
                    WeakRef.clear(typeDirectory - 8);
                    typeDirectory = typeDirectory - 8;
                } while (workItem != typeDirectory);
                result = localDataAlt;
            } else {
                result = workItem;
            }
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        if (localData != localDataNext) {
            queryResultAlt = this.processDinosaurStepSixth();
            result = queryResultAlt;
            if ((result & 1) == 0) {
                shouldJumpFirst = true;
            }
            shouldJumpFourth = false;
            if (!shouldJumpFirst) {
                queryResultEighth = this.registerStates(11, 0);
                result = queryResultEighth;
                shouldJumpFourth = true;
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        skipSectionStep9 = Boolean(shouldJumpFifth);
        if (!skipSectionStep9) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionStep9) {
            if (!skipSectionSecond) {
                workItem = this.timeToRoar;
            }
        }
        repeatStep10: while (true) {
            if (!skipSectionStep9) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(workItem, Number.MAX_VALUE);
                }
            }
            skipSectionStep9 = false;
            do {
                if (!skipSectionSecond) {
                    if (typeDirectory == 0) return result;
                }
                shouldJumpEighth = false;
                do {
                    if (!skipSectionSecond) {
                        if (this != typeDirectory) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (typeDirectory != entityWeakRef);
                            result = localData;
                            queryResultAux = Memory.release(result);
                            return queryResultAux;
                        }
                    }
                    if (!skipSectionSecond) {
                        result = typeDirectory;
                    }
                    if (!skipSectionSecond) {
                        queryResultAux = Memory.release(result);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAux;
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    workItem = this.timeToRoar;
                    shouldJumpThird = false;
                    shouldJumpSeventh = false;
                    if (localData != localDataNext) {
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        computedMetric = Memory.readFloat32(workItem);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            queryResultNinth = Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            result = queryResultNinth;
                            typeDirectory = allocatedBuffer;
                        }
                        shouldJumpSixth = false;
                        if (typeDirectory.entityFlags >= computedMetric) {
                            this.timeToRoar = Number.MAX_VALUE;
                            queryResultTenth = this.registerStates(10, 0);
                            result = queryResultTenth;
                            shouldJumpSixth = true;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if (computedMetric != Number.MAX_VALUE) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (typeDirectory == 0) {
                                    allocatedBufferNext = Memory.allocate(104);
                                    Memory.fill(allocatedBufferNext, 0, 104);
                                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                    typeDirectory = allocatedBufferNext;
                                }
                                queryResultExtra = this.getAsDinosaurTyrannosaurusPropertySheet();
                                Memory.writeFloat32(workItem, (typeDirectory.entityFlags + Memory.readFloat32(queryResultExtra, 312)));
                                result = queryResultExtra;
                                if (typeDirectory != 0) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                } while (shouldJumpThird);
            } while (shouldJumpEighth);
            continue repeatStep10;
            break;
        }
    }

    exitStateWait() {
        return;
    }

    enterStateRoar() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant17();
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onRoarAnimComplete");
        DinosaurTyrannosaurus.processDinosaurTyrannosaurusStepFourth(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateRoar() {
        return;
    }

    exitStateRoar() {
        return;
    }

    enterStateEat() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant17();
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onEatAnimComplete");
        DinosaurTyrannosaurus.processEatCharmed(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateEat() {
        return;
    }

    exitStateEat() {
        return;
    }

    enterStateCooldown() {
        let workItem = 0, timeMgr = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = this;
        timeMgr = TimeManager.getInstance();
        let queryResult = this.getAsDinosaurTyrannosaurusPropertySheet();
        this.timeToEndCooldown = timeMgr.curTime + Memory.readFloat32(queryResult, 316);
        let queryResultNext = this.processCreatureStepTertiary();
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        queryResultNext.takeDamage(localDataAux);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(queryResultNext, localDataAux, 3, localDataAlt);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    updateStateCooldown() {
        let allocatedBuffer = 0, queryResult = 0, queryResultAlt = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, typeDirectory = 0;
        let iterEnd = 0.0;
        result = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        iterEnd = this.timeToEndCooldown;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        if (typeDirectory.entityFlags < iterEnd) {
            return result;
        }
        let queryResultNext = this.processDinosaurStepSixth();
        if ((queryResultNext & 1) != 0) {
            queryResultAlt = this.getAsDinosaurTyrannosaurusPropertySheet();
            if (this.numZombiesEaten < (Memory.readInt32(queryResultAlt, 284))) {
                workItem = 9;
                return this.registerStates(workItem, 0);
            }
        }
        let queryResultAux = this.processDinosaurStepSixth();
        if ((queryResultAux & 1) == 0) {
            queryResultExtra = this.getAsDinosaurTyrannosaurusPropertySheet();
            if (this.numTimesRoared < (Memory.readInt32(queryResultExtra, 308))) {
                workItem = 9;
                return this.registerStates(workItem, 0);
            }
        }
        workItem = 13;
        return this.registerStates(workItem, 0);
    }

    exitStateCooldown() {
        return;
    }

    enterStateWithdraw() {
        let queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onExitComplete");
        DinosaurTyrannosaurus.processExitCharmed(queryResult, entityWeakRefAlt);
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

    updateStateWithdraw() {
        return;
    }

    exitStateWithdraw() {
        return;
    }

    static getStaticClass() {
        if (!CreaturePropertySheet._cachedRtClass) {
            CreaturePropertySheet._cachedRtClass = RtClass.create("CreaturePropertySheet", Creature.getStaticClass());
            CreaturePropertySheet.registerReflection();
        }
        return CreaturePropertySheet._cachedRtClass;
    }

    static processDinosaurAnkylosaurusStepSecondary(zombie) {
        let rtClass = WaveManagerModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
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

    static registerReflection() {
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
                            queryResult = DinosaurTyrannosaurus.processCreatureStepSeventh(workItemNext, workItemAux);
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
                                DinosaurTyrannosaurus.processCreatureStepFifth(workItem, (workItemNext), (computedMetricNext + workItemAux));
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
            return Creature.processCreatureStepVariant15(zombie, workItem);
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
            queryResult = DinosaurTyrannosaurus.processCreatureStepSeventh(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = DinosaurTyrannosaurus.processCreatureStepFourth(zombie, target);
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
            DinosaurTyrannosaurus.processCreatureStepTertiary(target);
            DinosaurTyrannosaurus.processCreatureStepVariant19(Memory.readFloat32(target, 440));
            Memory.writeFloat32(target, 344, Memory.readFloat32(target, 440));
            return target.handleVirtualCreatureStepVariant12(workItem);
        }
        return result;
    }

    static processDinosaurStepTertiary(zombie, target) {
        return (Memory.readUint8((zombie.chillTimer) + target)) != 0;
    }

    static processDinosaurAnkylosaurusStepVariant13(zombie) {
        let result = 0, healthThreshold = 0;
        let queryResult = DinosaurTyrannosaurus.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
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

    static processDinosaurRaptorStepFourth(zombie, target) {
        return (Memory.readInt32(zombie, 160)) == target;
    }

    static processDinosaurStepFifth(zombie) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        DinosaurTyrannosaurus.processDinosaurStep((zombie + 384), zombie, 3, Number.MAX_VALUE, 0.0);
        DinosaurTyrannosaurus.processCreatureStepSecondary(zombie, entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        DinosaurTyrannosaurus.processDinosaurStepSeventh(resolvedEntity, 3, workItem.prevPositionX);
        WeakRef.clear(entityWeakRef);
        Memory.writeUint8(Memory.readInt64(zombie, 464), 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 464))) != 0) {
            resolvedEntity.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 464), 0);
        }
        DinosaurTyrannosaurus.processCreatureStepTertiary(zombie);
        let queryResultNext = DinosaurTyrannosaurus.processCreatureStepVariant19(Memory.readFloat32(zombie, 440));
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

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurTyrannosaurus", 568);
        }
        StateMachineTableBuilder.registerClassStates(DinosaurTyrannosaurus.getStaticClass(), [
            { stateId: 0, name: "Creature", onEnter: "enterStateCreature", onUpdate: "updateStateCreature", onExit: "exitStateCreature" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
            { stateId: 8, name: "CS_TYRANNO_Enter", onEnter: "enterStateEnter", onUpdate: "updateStateEnter", onExit: "exitStateEnter" },
            { stateId: 9, name: "CS_TYRANNO_Wait", onEnter: "enterStateWait", onUpdate: "updateStateWait", onExit: "exitStateWait" },
            { stateId: 10, name: "CS_TYRANNO_Roar", onEnter: "enterStateRoar", onUpdate: "updateStateRoar", onExit: "exitStateRoar" },
            { stateId: 11, name: "CS_TYRANNO_Eat", onEnter: "enterStateEat", onUpdate: "updateStateEat", onExit: "exitStateEat" },
            { stateId: 12, name: "CS_TYRANNO_Cooldown", onEnter: "enterStateCooldown", onUpdate: "updateStateCooldown", onExit: "exitStateCooldown" },
            { stateId: 13, name: "CS_TYRANNO_Withdraw", onEnter: "enterStateWithdraw", onUpdate: "updateStateWithdraw", onExit: "exitStateWithdraw" },
            { stateId: 3, name: "CS_DINO_Active_Ready", onEnter: "enterStateActiveReady", onUpdate: "updateStateActiveReady", onExit: "exitStateActiveReady" },
            { stateId: 4, name: "CS_DINO_Active_Action", onEnter: "enterStateActiveAction", onUpdate: "updateStateActiveAction", onExit: "exitStateActiveAction" },
            { stateId: 5, name: "CS_DINO_Run_Away", onEnter: "enterStateRunAway", onUpdate: "updateStateRunAway", onExit: "exitStateRunAway" },
            { stateId: 6, name: "CS_DINO_Charmed_Active_Ready", onEnter: "enterStateCharmedActiveReady", onUpdate: "updateStateCharmedActiveReady", onExit: "exitStateCharmedActiveReady" },
            { stateId: 7, name: "CS_DINO_Charmed_Active_Action", onEnter: "enterStateCharmedActiveAction", onUpdate: "updateStateCharmedActiveAction", onExit: "exitStateCharmedActiveAction" },
        ]);
    }

    static processDinosaurTyrannosaurusStep(zombie, target) {
        let queryResult = 0, workItemSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, computedMetricNext = 0;
        let computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricAlt = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricAlt < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricAlt, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAux = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAux.positionZ) > workItemAlt) {
                        computedMetricAlt = Memory.readInt64(computedMetricAux);
                        shouldJumpStep11 = false;
                        if (computedMetricAlt != 0) {
                            workItemExtra = computedMetricAux;
                            computedMetricAux = computedMetricAlt;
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
                        if ((workItemSixth & 2) != 0) break stepGuard;
                        computedMetricAlt = Memory.readInt64(computedMetricAux, 8);
                        workItemExtra = computedMetricAux + 8;
                        if (computedMetricAlt == 0) break stepGuard;
                        computedMetricAux = computedMetricAlt;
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
                computedMetricAux = workItemExtra;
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
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAux);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricAlt = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricAlt != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricAlt);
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
                            queryResult = DinosaurTyrannosaurus.processDinosaurTyrannosaurusStepSixth(workItemNext, workItemAux);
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
                        computedMetricAlt = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricAlt) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 4294967296;
                            computedMetricAux = 3353953467947191203;
                            workItemFifth = 4294967296;
                            do {
                                DinosaurTyrannosaurus.processDinosaurTyrannosaurusStepSecondary(workItem, (workItemNext), (computedMetricAlt + workItemAux));
                                computedMetricNext = (((Memory.readInt64(workItemAlt, 8) - Memory.readInt64(workItemAlt)) >> 4) * computedMetricAux) > (workItemFifth >> 32);
                                computedMetricAlt = Memory.readInt64(workItemAlt);
                                workItemNext = (workItemNext) + 1;
                                workItemAux = workItemAux + 176;
                                workItemFifth = workItemFifth + workItemExtra;
                            } while (computedMetricNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAux);
                workItemExtra = computedMetricAux;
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

    static processDinosaurTyrannosaurusStepSecondary(zombie, context) {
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
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_TyrannoState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_TyrannoState.ClassDescriptor);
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
            return DinosaurTyrannosaurus.processDinosaurTyrannosaurusStepSeventh(zombie, workItem);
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

    startStartCharmedComplete() {
        let queryResultNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processDinosaurAnkylosaurusStepVariant14();
        if (queryResult == 9) {
            queryResultNext = this.processCreatureStepTertiary();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onStartCharmedComplete");
            DinosaurTyrannosaurus.processCharmedActivate(queryResultNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            this.prevCharmState = 1;
        }
        let queryResultAlt = this.processCreatureStepTertiary();
        Memory.writeUint8(queryResultAlt, 628, 1);
        return queryResultAlt;
    }

    getAsDinosaurTyrannosaurusPropertySheet() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        DinosaurTyrannosaurus.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurTyrannosaurusPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processCharmedActivate(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "charmed_activate", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "charmed_activate", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "charmed_activate", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    getZombie(target, context) {
        let board = 0, rtClass = 0, isMatch = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        this.numTimesRoared = this.numTimesRoared + 1;
        result = this;
        workItem = Memory.readInt64(target);
        workItemNext = context;
        workItemAlt = Memory.readInt64(target, 8);
        if (workItem != workItemAlt) {
            workItemAux = 1;
            computedMetric = Number.MAX_VALUE;
            do {
                board = Board.getCurrent();
                Memory.writeUint8(board, 1339, (workItemAux));
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                Zombie.getAnimRig(resolvedEntity, (workItemNext));
                computedMetricAlt = Zombie.applyCondition(resolvedEntity, "terrified", 0, computedMetricNext, 0.0);
                result = computedMetricAlt;
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        return result;
    }

    static processDinosaurTyrannosaurusStepTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 10;
        WeakRef.copy(entityWeakRef);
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

    static processExitCharmed(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        if ((Memory.readUint8(zombie, 628)) != 0) {
            StringUtils.assign(localDataFifth, "exit_charmed", 12);
        } else {
            StringUtils.assign(localDataFifth, "exit", 4);
        }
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

    static processEatCharmed(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "eat_charmed", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "eat_charmed", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "eat_charmed", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processDinosaurTyrannosaurusStepFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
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

    processDinosaurTyrannosaurusStepFifth() {
        let randomRoll = 0, resolvedEntityAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0, board = 0, boardNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, entityWeakRefNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataSixth = 0;
        let queryResultSixth = this.handleVirtualDinosaurStepFifth(localDataSixth, localData);
        result = queryResultSixth;
        entityWeakRefNext = this;
        if (resolvedEntityNext != 0) {
            if (resolvedEntity != resolvedEntityNext) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (resolvedEntityNext != resolvedEntity);
                result = localDataSixth;
            } else {
                result = resolvedEntityNext;
            }
            queryResult = Memory.release(result);
            result = queryResult;
        }
        shouldJumpFifth = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (resolvedEntity != workItem))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResultNext = this.getAsDinosaurTyrannosaurusPropertySheet();
                            localDataAlt = 0;
                            localDataAux = (((localDataNext - localData) << 29) >> 32) - 1;
                            queryResultAlt = RandomGenerator.getGlobal();
                            randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAlt, localDataAlt);
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (timeMgr + (randomRoll << 3)));
                            resolvedEntityNext = queryResultNext;
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            shouldJumpFourth = false;
                            if (resolvedEntity != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = resolvedEntity.isInstanceOf(rtClass);
                                shouldJumpThird = false;
                                if ((isMatch & 1) != 0) {
                                    board = Board.getCurrent();
                                    Memory.writeUint8(board, 1339, 1);
                                    boardNext = Board.getCurrent();
                                    Memory.writeInt32(boardNext, 1344, ((Memory.readInt32(boardNext, 1344)) + 1));
                                    timeMgr = TimeManager.getInstance();
                                    this.timeToEndCooldown = timeMgr.curTime + resolvedEntityNext.currentHealth;
                                    this.numZombiesEaten = this.numZombiesEaten + 1;
                                    resolvedEntityAlt = WeakRef.resolve((resolvedEntity + 8), (timeMgr.curTime + resolvedEntityNext.currentHealth), resolvedEntityNext.currentHealth);
                                    timeMgr = resolvedEntity + 8;
                                    shouldJumpSecond = false;
                                    if ((resolvedEntityAlt & 1) != 0) {
                                        resolvedEntityNext = WeakRef.resolve(timeMgr);
                                        shouldJumpFirst = false;
                                        if (resolvedEntityNext != 0) {
                                            queryResultAux = Zombie.isDyingOrDead(resolvedEntity);
                                            if ((queryResultAux & 1) == 0) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        Board.attachEffectToEntity(resolvedEntity);
                                    }
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if (enterBranchStep9 || (!shouldJumpFifth)) {
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultExtra = WeakRef.clear(entityWeakRef);
                            result = queryResultExtra;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpFifth) {
                    if (resolvedEntity != 0) {
                        if (this != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (resolvedEntity != entityWeakRefNext);
                            result = localData;
                            queryResultFifth = Memory.release(result);
                            return queryResultFifth;
                        }
                        result = resolvedEntity;
                        queryResultFifth = Memory.release(result);
                        result = queryResultFifth;
                    }
                    return result;
                }
                localDataAux = 1.0;
                Memory.fill((localDataAlt + 24), 0, 100);
                resolvedEntity.takeSplashDamage(localDataAlt);
                if (this != 0) {
                    workItem = localDataNinth;
                    if (workItem != this) {
                        resolvedEntity = workItem;
                        do {
                            resolvedEntity = resolvedEntity - 24;
                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = resolvedEntity;
                        } while (this != workItem);
                        result = localDataEighth;
                    } else {
                        result = this;
                    }
                    Memory.release(result);
                }
                result = localDataSeventh;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataFifth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataExtra;
                if (result == 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            Memory.release(result);
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 320);
        }
    }

    static processDinosaurTyrannosaurusStepSixth(zombie, target) {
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
            queryResult = DinosaurTyrannosaurus.processDinosaurTyrannosaurusStepSixth(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = DinosaurTyrannosaurus.processDinosaurTyrannosaurusStep(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static processDinosaurTyrannosaurusStepSeventh(zombie, target) {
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
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_TyrannoState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_TyrannoState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_TyrannoState.ClassDescriptor;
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
                        workItemAlt = Sexy_Delegate1_TyrannoState.ClassDescriptor;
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

    static getStaticClassVariant3() {
        if (!Dinosaur._cachedRtClass) {
            Dinosaur._cachedRtClass = RtClass.create("Dinosaur", Dinosaur.getStaticClass());
            Dinosaur.registerReflection();
        }
        return Dinosaur._cachedRtClass;
    }

    static registerReflectionVariant4() {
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
        DinosaurTyrannosaurus.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processDinosaurStepSixth(zombie) {
        return DinosaurTyrannosaurus.processDinosaurStepTertiary(zombie, 1);
    }

    static processDinosaurAnkylosaurusStepVariant15(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let timeMgr = 0;
        let computedMetric = 0.0;
        computedMetric = Memory.readFloat32(zombie, 536);
        if (computedMetric != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (computedMetric < timeMgr.curTime) {
                queryResult = DinosaurTyrannosaurus.processDinosaurStepTertiary(zombie, 1);
                timeMgr = 1;
                if ((queryResult & 1) == 0) {
                    return timeMgr;
                }
                queryResultNext = DinosaurTyrannosaurus.processDinosaurStepTertiary(zombie, 1);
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
        let queryResult = DinosaurTyrannosaurus.getAsDinosaurPropertySheet(zombie);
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

    static processDinosaurAnkylosaurusStepVariant17(zombie) {
        Memory.writeInt32(zombie, 536, Number.MAX_VALUE);
        return;
    }

    static getStaticClassVariant4() {
        if (!DinosaurPropertySheet._cachedRtClass) {
            DinosaurPropertySheet._cachedRtClass = RtClass.create("DinosaurPropertySheet", Dinosaur.getStaticClass());
            DinosaurPropertySheet.registerReflection();
        }
        return DinosaurPropertySheet._cachedRtClass;
    }

    static registerReflectionVariant5() {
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
