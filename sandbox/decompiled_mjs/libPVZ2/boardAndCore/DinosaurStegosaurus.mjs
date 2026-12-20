/**
 * DinosaurStegosaurus extends Dinosaur
 * Hierarchy: DinosaurStegosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DinosaurStegosaurus extends Dinosaur {
    constructor() {
        super();
        this.zombiesOnTail = [];
        this.zombiesInAttackRange = [];
        this.timeToFling = null;
        this.numTosses = 0;
        this.isHead = true;
        this.hasFlung = null;
        this.prevCharmState = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!DinosaurStegosaurus._cachedRtClass) {
            DinosaurStegosaurus._cachedRtClass = RtClass.create("DinosaurStegosaurus", Dinosaur.getStaticClass());
            DinosaurStegosaurus.registerReflection();
        }
        return DinosaurStegosaurus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = DinosaurStegosaurus.ClassDescriptor;
        this.secondaryInterface = DinosaurStegosaurus.ClassDescriptor + 944;
        workItem = this.zombiesInAttackRange;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesInAttackRange;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.zombiesOnTail;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesOnTail;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant17() {
        return super.handleVirtualRealObjectStepVariant17();
    }

    onSpawned() {
        super.onSpawned();
        this.isHead = 1;
        return this.registerStates(8, 0);
    }

    handleVirtualCreatureStepSixth() {
        return (this.isHead == 0) ? (406000 + 3000) : 406000;
    }

    enterStateCreature() {
        let localData = 0;
        Memory.writeFloat32(localData, (this.positionX + -100.0));
        let targetX = this.handleVirtualRealObjectStep(localData, (this.positionX + -100.0), this.positionX);
        return targetX;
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

    handleVirtualCreatureStepVariant9() {
        let entityWeakRef = 0, workItem = 0, workItemNext = 0;
        super.handleVirtualCreatureStepVariant9();
        entityWeakRef = this.cachedHandle;
        workItem = this.zombiesOnTail;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        entityWeakRef = this.cachedHandleSecondary;
        workItemNext = this.zombiesInAttackRange;
        if (entityWeakRef != workItemNext) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItemNext != entityWeakRef);
        }
        this.cachedHandleSecondary = workItemNext;
        let queryResult = this.processCreatureStepTertiary();
        Memory.writeUint8(queryResult, 629, 1);
        return queryResult;
    }

    handleVirtualCreatureStepVariant10(context) {
        let workItemNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = this.processDinosaurRaptorStepFourth(13);
        result = queryResult;
        if ((result & 1) != 0) {
            workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemNext == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                result = queryResultNext;
                if (result == 0) {
                    if (this.hasFlung == 0) {
                        this.hasFlung = 1;
                        queryResultAlt = this.processDinosaurStepSixth();
                        if ((queryResultAlt & 1) != 0) {
                        return this.processDinosaurStegosaurusStepSeventh();
                        }
                        return this.processDinosaurStegosaurusStepEighth();
                    }
                }
            }
        }
        return result;
        if ((queryResultAlt & 1) != 0) {
            return this.processDinosaurStegosaurusStepSeventh();
        }
        return this.processDinosaurStegosaurusStepEighth();
    }

    handleVirtualDinosaurStep() {
        let queryResultNext = 0, queryResultAlt = 0;
        let queryResult = this.processDinosaurStepSixth();
        if ((queryResult & 1) == 0) {
            queryResultNext = this.processDinosaurAnkylosaurusStepVariant14();
            if (queryResultNext != 13) {
                queryResultAlt = this.processDinosaurAnkylosaurusStepVariant14();
                if (queryResultAlt == 11) {
                return this.isHead != 0;
                }
                return 1;
            }
        }
        return 0;
        if (queryResultAlt == 11) {
            return this.isHead != 0;
        }
        return 1;
    }

    handleVirtualDinosaurStepSecondary() {
        super.handleVirtualDinosaurStepSecondary();
        return this.startStartCharmedComplete();
    }

    handleVirtualDinosaurStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let timeMgr = 0;
        let queryResult = this.processDinosaurAnkylosaurusStepVariant15();
        if ((queryResult & 1) == 0) {
            queryResultNext = this.processDinosaurAnkylosaurusStepVariant13();
            if ((queryResultNext & 1) == 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime < this.timeToFling) {
                    Board.getCurrent();
                    queryResultAlt = DinosaurStegosaurus.processDinosaurAnkylosaurusStepSecondary();
                    if (queryResultAlt != 0) {
                        queryResultAux = DinosaurStegosaurus.processDinosaurStegosaurusStep();
                        if ((queryResultAux & 1) != 0) {
                            if (this.cachedHandle != this.zombiesOnTail) {
                                return 1;
                            }
                        }
                    }
                    queryResultExtra = this.getAsDinosaurStegosaurusPropertySheet();
                    if ((Memory.readInt32(queryResultExtra, 284)) <= ((this.cachedHandle - this.zombiesOnTail) >> 3)) {
                        queryResultFifth = this.processDinosaurAnkylosaurusStepVariant14();
                        return queryResultFifth == 12;
                    }
                    return 0;
                }
            }
        }
        return 1;
    }

    handleVirtualDinosaurStepFourth() {
        return this.registerStates(13, 0);
    }

    handleVirtualDinosaurStepSixth(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0, workItemNext = 0;
        workItemNext = this;
        if (target != 0) {
            queryResult = super.handleVirtualDinosaurStepSixth(target);
            if ((queryResult & 1) != 0) {
                queryResultNext = this.processDinosaurStegosaurusStepSixth(target);
                if ((queryResultNext & 1) == 0) {
                    queryResultAlt = DinosaurStegosaurus.processDinosaurAnkylosaurusStepTertiary(target);
                    if ((queryResultAlt & 1) == 0) {
                        if (((target.entityFlags) & 1) == 0) {
                            queryResultAux = Engine.executeHelperVariant382(target);
                            if ((queryResultAux & 1) != 0) {
                                queryResultExtra = Engine.executeHelperVariant396(target);
                                if ((queryResultExtra & 1) == 0) {
                                    workItem = 0;
                                    return (workItem) & 1;
                                }
                            }
                            queryResultFifth = Zombie.isDead(target);
                            if ((queryResultFifth & 1) == 0) {
                                queryResultSixth = DinosaurStegosaurus.processTigerGrassStepTertiary(target);
                                if ((queryResultSixth & 1) == 0) {
                                    queryResultSeventh = Zombie.isDyingOrDead(target);
                                    if ((queryResultSeventh & 1) == 0) {
                                        queryResultEighth = Engine.executeHelperVariant397(target);
                                        if ((queryResultEighth & 1) == 0) {
                                            queryResultNinth = Engine.executeHelperVariant396(target);
                                            if ((queryResultNinth & 1) != 0) {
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
                            }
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
        if (this.isHead != 0) {
            if (this.walkingToStreet == 0) {
                queryResult = this.getAsDinosaurStegosaurusPropertySheet();
                computedMetric = ((Memory.readInt32(queryResult, 232)) << 6) + 232;
                Memory.writeFloat32(localData, computedMetric);
                this.handleVirtualRealObjectStep(localData);
            }
        }
        let queryResultNext = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onEnterComplete");
        DinosaurStegosaurus.processHeadEnter(queryResultNext, entityWeakRefAlt);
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

    enterStateHeadWait() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant16();
        let queryResult = this.processDinosaurStepSixth();
        if ((queryResult & 1) != 0) {
            queryResultNext = this.startStartCharmedComplete();
            result = queryResultNext;
        } else {
            queryResultAlt = this.processCreatureStepTertiary();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            DinosaurStegosaurus.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onIdleContinued");
            DinosaurStegosaurus.processHeadIdleCharmed(queryResultAlt, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
        }
        return result;
    }

    updateStateHeadWait() {
        let queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0;
        result = this;
        stepGuard: {
            if (result.walkingToStreet == 0) {
                queryResult = this.processDinosaurAnkylosaurusStepVariant13();
                if ((queryResult & 1) == 0) {
                    queryResultNext = this.processDinosaurAnkylosaurusStepVariant15();
                    if ((queryResultNext & 1) == 0) break stepGuard;
                }
                queryResultExtra = this.registerStates(11, 0);
                result = queryResultExtra;
            }
            return result;
        }
        BoardEntity.getGridCoords(this, gridCoords);
        let queryResultFifth = this.getAsDinosaurStegosaurusPropertySheet();
        localDataAux = 0;
        localData = 0;
        localDataNext = Memory.readInt32(queryResultFifth, 288);
        Memory.writeFloat64(localDataAlt, 2.121995792e-314);
        Board.queryEntitiesInGridRect(localDataAux, 2, localDataNext);
        if (workItemNext != workItemAlt) {
            if (workItemAlt != workItemNext) {
                do {
                    workItem = Memory.readInt64(workItemAlt);
                    if (workItem != 0) {
                        rtClass = Zombie.getStaticClass();
                        workItem.isInstanceOf(rtClass);
                    }
                    queryResultAlt = this.handleVirtualDinosaurStepSixth();
                    shouldJumpFirst = false;
                    if ((queryResultAlt & 1) == 0) {
                        workItemAlt = workItemAlt + 8;
                        if (workItemNext != workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            result = localDataAux;
                            if (result == 0) return result;
                            localData = result;
                            queryResultAux = Memory.release(result);
                            return queryResultAux;
                        }
                    }
                } while (shouldJumpFirst);
                this.registerStates(10, 0);
            }
        }
        result = localDataAux;
        if (result == 0) return result;
        localData = result;
        queryResultAux = Memory.release(result);
        return queryResultAux;
    }

    exitStateHeadWait() {
        return;
    }

    enterStateHeadAnnoyed() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant17();
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnnoyedComplete");
        DinosaurStegosaurus.processAnnoyedCharmed(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateHeadAnnoyed() {
        return;
    }

    exitStateHeadAnnoyed() {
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
        DinosaurStegosaurus.processExitCharmed(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = this.processDinosaurAnkylosaurusStepVariant13();
        if ((queryResultNext & 1) == 0) {
            queryResultAlt = this.processDinosaurAnkylosaurusStepVariant15();
            result = queryResultAlt;
            if ((result & 1) == 0) {
                if (this.isHead != 0) return result;
            }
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

    enterStateTailCollectZombies() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        DinosaurStegosaurus.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onIdleContinued");
        DinosaurStegosaurus.processHeadIdleCharmed(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.hasFlung = 0;
        this.timeToFling = Number.MAX_VALUE;
        let queryResultNext = this.processDinosaurAnkylosaurusStepVariant16();
        return queryResultNext;
    }

    updateStateTailCollectZombies() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, computedMetricAlt = 0, computedMetricAux = 0, targetY = 0, rtClass = 0, isMatch = 0;
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, allocatedBuffer = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        let queryResult = this.handleVirtualDinosaurStepTertiary();
        if ((queryResult & 1) != 0) {
            queryResultNext = this.processDinosaurAnkylosaurusStepVariant15();
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.processDinosaurAnkylosaurusStepVariant13();
                if ((queryResultAlt & 1) == 0) {
                    queryResultAux = this.handleVirtualDinosaurStepFourth();
                    return queryResultAux;
                }
            }
            if (this.cachedHandle != this.zombiesOnTail) {
                queryResultAux = this.handleVirtualDinosaurStepFourth();
                return queryResultAux;
            }
            queryResultExtra = this.registerStates(11, 0);
            return queryResultExtra;
        }
        let queryResultFifth = this.processDinosaurAnkylosaurusStepVariant14();
        result = queryResultFifth;
        if (result == 12) {
            localDataNext = 0;
            queryResultSixth = this.getAsDinosaurStegosaurusPropertySheet();
            computedMetricAlt = NativeRuntime.modff(localData, (Memory.readFloat32(queryResultSixth, 292) + -0.5), -0.5);
            computedMetricAux = ((Memory.readFloat32(queryResultSixth, 292) + -0.5) << 6) + 232;
            computedMetricNext = (computedMetricAlt * 64.0) + computedMetricAux;
            targetY = DinosaurStegosaurus.processCactusStep(localDataNext, 2, computedMetricNext, ((computedMetricAlt * 64.0) + computedMetricAux), this.positionY, 64.0, computedMetricAux);
            result = targetY;
            if (workItem != workItemAux) {
                workItemFifth = TimeMgr.ClassDescriptor;
                computedMetric = Number.MAX_VALUE;
                do {
                    workItemNext = Memory.readInt64(workItem);
                    if (workItemNext != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        workItemNext = ((isMatch & 1) != 0) ? workItemNext : 0;
                    }
                    queryResultSeventh = this.handleVirtualDinosaurStepSixth(workItemNext);
                    result = queryResultSeventh;
                    if ((result & 1) != 0) {
                        this.processDinosaurStegosaurusStepFourth(workItemNext);
                        queryResultEighth = this.processDinosaurAnkylosaurusStepVariant16();
                        result = queryResultEighth;
                        if (this.timeToFling == computedMetric) {
                            queryResultNinth = this.getAsDinosaurStegosaurusPropertySheet();
                            result = queryResultNinth;
                            workItemNext = queryResultNinth;
                            workItemAlt = Memory.readInt64(workItemExtra, 16);
                            if (workItemAlt == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                queryResultTenth = Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, workItemFifth);
                                result = queryResultTenth;
                                workItemAlt = allocatedBuffer;
                            }
                            this.timeToFling = workItemAlt.entityFlags + Memory.readFloat32(workItemNext, 300);
                        }
                    }
                    workItem = workItem + 8;
                } while (workItemAux != workItem);
            }
            if (workItem != 0) {
                queryResultSlot11 = Memory.release(workItem);
                result = queryResultSlot11;
            }
        }
        return result;
    }

    exitStateTailCollectZombies() {
        return;
    }

    enterStateTailFlingZombies() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant17();
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAttackAnimComplete");
        DinosaurStegosaurus.processTailSmashCharmed(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateTailFlingZombies() {
        return;
    }

    exitStateTailFlingZombies() {
        return;
    }

    static getStaticClass() {
        if (!CreaturePropertySheet._cachedRtClass) {
            CreaturePropertySheet._cachedRtClass = RtClass.create("CreaturePropertySheet", Creature.getStaticClass());
            CreaturePropertySheet.registerReflection();
        }
        return CreaturePropertySheet._cachedRtClass;
    }

    static processCaulipowerStep(zombie, target, context, options, duration, targetX, targetY) {
        let queryResult = 0, allocatedBuffer = 0, workItemFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetXNext = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localData, (target.positionX + duration));
        WeakRef.copy(entityWeakRef, context, (target.positionX + duration), target.positionX);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = workItemFifth;
        workItemAlt = options;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuard;
                targetXNext = context.positionX;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, targetXNext, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                        queryResult = Engine.executeHelperVariant119(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                    queryResult = Engine.executeHelperVariant119(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, targetXNext, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
            queryResult = Engine.executeHelperVariant119(zombie, target, computedMetric, entityWeakRef, ((workItemAlt) & 1), workItemFifth, targetX, targetY);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DinosaurStegosaurus.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static processDinosaurStegosaurusStep(zombie) {
        let workItemExtra = 0, allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        stepGuard: {
            if ((zombie.velocityY) == 4) {
                localDataNext = 0;
                localData = 0;
                workItemExtra = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1256) - Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1248);
                result = workItemExtra;
                workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                if ((Memory.readInt64(workItemAlt, 1256) - Memory.readInt64(workItemAlt, 1248)) == 0) {
                    return 1;
                }
                workItemAux = result >> 3;
                if ((workItemAux >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                localData = allocatedBuffer + (workItemAux << 3);
                workItem = Memory.readInt64(workItemAlt, 1248);
                workItemNext = allocatedBuffer;
                workItemAlt = Memory.readInt64(workItemAlt, 1256) - Memory.readInt64(workItemAlt, 1248);
                if ((Memory.readInt64(workItemAlt, 1256) - workItem) <= 0) {
                    workItemAlt = 1;
                    Memory.release(workItemNext);
                    return workItemAlt;
                }
                Memory.copy(workItemNext, workItem, workItemAlt);
                localDataNext = workItemNext + workItemAlt;
                if (workItemAlt == 0) {
                    workItemAlt = 1;
                    Memory.release(workItemNext);
                    return workItemAlt;
                }
                workItemAlt = (workItemAlt >> 3) << 3;
                do {
                    if (((Memory.readUint8((Memory.readInt64(workItemNext)) + 36)) & BitUtils.bitMask(1)) != 0) {
                        queryResult = Engine.executeHelperVariant397();
                        if ((queryResult & 1) == 0) {
                            workItemAlt = 0;
                            if (workItemNext != 0) {
                            Memory.release(workItemNext);
                            return workItemAlt;
                            }
                            return workItemAlt;
                        }
                    }
                    workItemNext = workItemNext + 8;
                    workItemAlt = workItemAlt - 8;
                } while (workItemAlt != 0);
                workItemAlt = 1;
                if (workItemNext != 0) {
                    Memory.release(workItemNext);
                    return workItemAlt;
                }
                return workItemAlt;
            }
            return 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
                return workItemAlt;
            }
            return workItemAlt;
        }
        RuntimeError.throwLengthError(computedMetric);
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
        let queryResult = DinosaurStegosaurus.processBrambleBushStepFifth(zombie);
        return queryResult;
    }

    static processSnapPeaStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processDinosaurAnkylosaurusStepTertiary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 1) & 1;
    }

    static processTigerGrassStepTertiary(zombie) {
        return (Memory.readInt32(zombie, 176)) == 8;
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
                            queryResult = DinosaurStegosaurus.processCreatureStepSeventh(workItemNext, workItemAux);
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
                                DinosaurStegosaurus.processCreatureStepFifth(workItem, (workItemNext), (computedMetricNext + workItemAux));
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
            queryResult = DinosaurStegosaurus.processCreatureStepSeventh(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = DinosaurStegosaurus.processCreatureStepFourth(zombie, target);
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
            DinosaurStegosaurus.processCreatureStepTertiary(target);
            DinosaurStegosaurus.processCreatureStepVariant19(Memory.readFloat32(target, 440));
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
        let queryResult = DinosaurStegosaurus.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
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
        DinosaurStegosaurus.processDinosaurStep((zombie + 384), zombie, 3, Number.MAX_VALUE, 0.0);
        DinosaurStegosaurus.processCreatureStepSecondary(zombie, entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        DinosaurStegosaurus.processDinosaurStepSeventh(resolvedEntity, 3, workItem.prevPositionX);
        WeakRef.clear(entityWeakRef);
        Memory.writeUint8(Memory.readInt64(zombie, 464), 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 464))) != 0) {
            resolvedEntity.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 464), 0);
        }
        DinosaurStegosaurus.processCreatureStepTertiary(zombie);
        let queryResultNext = DinosaurStegosaurus.processCreatureStepVariant19(Memory.readFloat32(zombie, 440));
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

    static getStaticClassVariant3() {
        if (!Dinosaur._cachedRtClass) {
            Dinosaur._cachedRtClass = RtClass.create("Dinosaur", Dinosaur.getStaticClass());
            Dinosaur.registerReflection();
        }
        return Dinosaur._cachedRtClass;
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
        DinosaurStegosaurus.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processDinosaurStepSixth(zombie) {
        return DinosaurStegosaurus.processDinosaurStepTertiary(zombie, 1);
    }

    static processDinosaurAnkylosaurusStepVariant15(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let timeMgr = 0;
        let computedMetric = 0.0;
        computedMetric = Memory.readFloat32(zombie, 536);
        if (computedMetric != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (computedMetric < timeMgr.curTime) {
                queryResult = DinosaurStegosaurus.processDinosaurStepTertiary(zombie, 1);
                timeMgr = 1;
                if ((queryResult & 1) == 0) {
                    return timeMgr;
                }
                queryResultNext = DinosaurStegosaurus.processDinosaurStepTertiary(zombie, 1);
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
        let queryResult = DinosaurStegosaurus.getAsDinosaurPropertySheet(zombie);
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

    static registerReflectionVariant5() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurStegosaurus", 608);
        }
        StateMachineTableBuilder.registerClassStates(DinosaurStegosaurus.getStaticClass(), [
            { stateId: 0, name: "Creature", onEnter: "enterStateCreature", onUpdate: "updateStateCreature", onExit: "exitStateCreature" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
            { stateId: 3, name: "CS_DINO_Active_Ready", onEnter: "enterStateActiveReady", onUpdate: "updateStateActiveReady", onExit: "exitStateActiveReady" },
            { stateId: 4, name: "CS_DINO_Active_Action", onEnter: "enterStateActiveAction", onUpdate: "updateStateActiveAction", onExit: "exitStateActiveAction" },
            { stateId: 5, name: "CS_DINO_Run_Away", onEnter: "enterStateRunAway", onUpdate: "updateStateRunAway", onExit: "exitStateRunAway" },
            { stateId: 6, name: "CS_DINO_Charmed_Active_Ready", onEnter: "enterStateCharmedActiveReady", onUpdate: "updateStateCharmedActiveReady", onExit: "exitStateCharmedActiveReady" },
            { stateId: 7, name: "CS_DINO_Charmed_Active_Action", onEnter: "enterStateCharmedActiveAction", onUpdate: "updateStateCharmedActiveAction", onExit: "exitStateCharmedActiveAction" },
            { stateId: 8, name: "CS_STEGO_Enter", onEnter: "enterStateEnter", onUpdate: "updateStateEnter", onExit: "exitStateEnter" },
            { stateId: 9, name: "CS_STEGO_Head_Wait", onEnter: "enterStateHeadWait", onUpdate: "updateStateHeadWait", onExit: "exitStateHeadWait" },
            { stateId: 10, name: "CS_STEGO_Head_Annoyed", onEnter: "enterStateHeadAnnoyed", onUpdate: "updateStateHeadAnnoyed", onExit: "exitStateHeadAnnoyed" },
            { stateId: 11, name: "CS_STEGO_Withdraw", onEnter: "enterStateWithdraw", onUpdate: "updateStateWithdraw", onExit: "exitStateWithdraw" },
            { stateId: 12, name: "CS_STEGO_Tail_Collect_Zombies", onEnter: "enterStateTailCollectZombies", onUpdate: "updateStateTailCollectZombies", onExit: "exitStateTailCollectZombies" },
            { stateId: 13, name: "CS_STEGO_Tail_Fling_Zombies", onEnter: "enterStateTailFlingZombies", onUpdate: "updateStateTailFlingZombies", onExit: "exitStateTailFlingZombies" },
        ]);
    }

    static processDinosaurStegosaurusStepSecondary(zombie, target) {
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
                            queryResult = DinosaurStegosaurus.processDinosaurStegosaurusStepVariant11(workItemNext, workItemAux);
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
                                DinosaurStegosaurus.processDinosaurStegosaurusStepTertiary(workItem, (workItemNext), (computedMetricAlt + workItemAux));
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

    static processDinosaurStegosaurusStepTertiary(zombie, context) {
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
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_StegoState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_StegoState.ClassDescriptor);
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
            return DinosaurStegosaurus.processDinosaurStegosaurusStepVariant12(zombie, workItem);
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

    getAsDinosaurStegosaurusPropertySheet() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        DinosaurStegosaurus.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurStegosaurusPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processHeadEnter(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        if ((Memory.readUint8(zombie, 629)) != 0) {
            StringUtils.assign(localDataFifth, "head_enter", 10);
        } else if ((Memory.readUint8(zombie, 628)) != 0) {
            StringUtils.assign(localDataFifth, "tail_charmed_enter", 18);
        } else {
            StringUtils.assign(localDataFifth, "tail_enter", 10);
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
            DinosaurStegosaurus.processHeadCharmedActivate(queryResultNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            this.prevCharmState = 1;
        }
        let queryResultAlt = this.processCreatureStepTertiary();
        Memory.writeUint8(queryResultAlt, 628, 1);
        return queryResultAlt;
    }

    static processHeadIdleCharmed(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = Memory.readUint8(zombie, 628);
        if ((Memory.readUint8(zombie, 629)) != 0) {
            StringUtils.assign(localDataFifth, (((workItem) != 0) ? "head_idle_charmed" : "idle_head"), (((workItem) != 0) ? 17 : 9));
        } else {
            StringUtils.assign(localDataFifth, (((workItem) != 0) ? "tail_idle_charmed" : "tail_idle"), (((workItem) != 0) ? 17 : 9));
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
                PopAnimRig.queueClip(zombie, localDataFifth, 3, entityWeakRef);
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

    static processAnnoyedCharmed(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        if ((Memory.readUint8(zombie, 628)) != 0) {
            StringUtils.assign(localDataFifth, "annoyed_charmed", 15);
        } else {
            StringUtils.assign(localDataFifth, "annoyed", 7);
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

    static processExitCharmed(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = Memory.readUint8(zombie, 628);
        stepGuard: {
            if ((Memory.readUint8(zombie, 629)) != 0) {
                if ((workItem) == 0) {
                    StringUtils.assign(localDataFifth, "head_exit", 9);
                    break stepGuard;
                }
                StringUtils.assign(localDataFifth, "exit_charmed", 12);
            } else if ((workItem) != 0) {
                StringUtils.assign(localDataFifth, "tail_exit_charmed", 17);
            } else {
                StringUtils.assign(localDataFifth, "tail_exit", 9);
            }
        }
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuardSecond;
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

    processDinosaurStegosaurusStepFourth(target) {
        let isMatch = 0, queryResultFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, boardNext = 0, queryResultSixth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let board = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, rtClass = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
        workItem = this;
        workItemNext = target + 8;
        workItemAlt = this.zombiesOnTail;
        workItemAux = this.cachedHandle;
        do {
            shouldJumpSecond = false;
            if (workItemAux != workItemAlt) {
                isMatch = WeakRef.areEqual(workItemAlt, entityWeakRefAlt);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemAlt = workItemAlt + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        result = queryResultExtra;
        if (Memory.readInt64(workItem, 552) == workItemAlt) {
            board = Board.getCurrent();
            Memory.writeUint8(board, 1339, 1);
            Zombie.setInvulnerableDuringIntro(target, 1);
            DinosaurStegosaurus.processSnapPeaStep(target, 0);
            DinosaurStegosaurus.processConcealmintStepSixth(target, 1);
            Zombie.refreshRowAttachment(target, 1);
            target.enterStateState1();
            Zombie.applyCondition(target, "stun", 0, Number.MAX_VALUE, 0.0);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItemNext);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
            result = Memory.readInt64(workItem, 552);
            if (result < (workItem.typeDefinitionRef)) {
                WeakRef.copyHandle(result, entityWeakRefAlt);
                Memory.writeInt64(workItem, 552, (Memory.readInt64(workItem, 552) + 8));
            } else {
                Engine.executeHelperVariant120((workItem + 544), entityWeakRefAlt);
            }
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
            queryResult = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(workItem);
            result = queryResult;
            workItemNext = (Memory.readInt64(workItem, 552) - Memory.readInt64(workItem, 544)) >> 3;
            if (workItemNext >= 2) {
                if ((result.maxHealth) > (workItemNext)) {
                    queryResultFifth = DinosaurStegosaurus.processDinosaurStegosaurusStepFifth(workItem, target);
                    result = queryResultFifth;
                    if ((result & 1) != 0) {
                        queryResultNext = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(workItem);
                        computedMetricNext = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(workItem, Memory.readFloat32(queryResultNext, 292), -0.5);
                        queryResultAlt = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(workItem);
                        computedMetricAlt = NativeRuntime.modff(entityWeakRefAlt, (Memory.readFloat32(queryResultNext, 292) + -0.5));
                        computedMetric = ((Memory.readFloat32(queryResultNext, 292) + -0.5) << 6) + 232;
                        targetX = (target.positionX < (((Memory.readFloat32(computedMetricNext, 296) * 0.5) * 64.0) + ((computedMetricAlt * 64.0) + computedMetric))) ? Memory.readFloat32(queryResultAlt, 332) : (-Memory.readFloat32(queryResultAlt, 332));
                        boardNext = Board.getCurrent((((Memory.readFloat32(computedMetricNext, 296) * 0.5) * 64.0) + ((computedMetricAlt * 64.0) + computedMetric)), (-Memory.readFloat32(queryResultAlt, 332)), computedMetric, target.positionX);
                        rtClass = ZombieTosserSubSystem.getStaticClass();
                        queryResultSixth = Board.spawnGridItemAtCell(boardNext, rtClass);
                        WeakRef.initFromObject(entityWeakRefNext, 0);
                        localData = 0;
                        localDataNext = 0;
                        DinosaurStegosaurus.processCaulipowerStep(queryResultSixth, target, entityWeakRefNext, 1, 0, targetX, 10.0, 0.2);
                        queryResultAux = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAux;
                    }
                }
            }
        }
        return result;
    }

    static processTailSmashCharmed(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0;
        stepGuardSecond: {
            stepGuard: {
                if ((Memory.readUint8(zombie, 628)) != 0) {
                    WeakRef.copy(entityWeakRefNext, target);
                    localDataSixth = 0;
                    localDataFifth = 0;
                    result = entityWeakRefNext + 8;
                    workItem = target + 8;
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefNext);
                    queryResult = WeakRef.clear();
                    return queryResult;
                }
                computedMetric = "tail_flip";
                WeakRef.copy(entityWeakRef, target);
                localDataAlt = 0;
                localDataNext = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemNext >= -16) break stepGuardSecond;
                    targetX = target.positionX;
                    if (workItemNext < 23) {
                        localDataNext = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) {
                            Memory.copy(workItemAlt, targetX, workItemNext);
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                            PopAnimRig.playClipLooped(zombie, computedMetric, 0, entityWeakRef);
                            queryResult = WeakRef.clear();
                            return queryResult;
                        }
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, computedMetric, 0, entityWeakRef);
                        queryResult = WeakRef.clear();
                        return queryResult;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, computedMetric, 0, entityWeakRef);
                queryResult = WeakRef.clear();
                return queryResult;
            }
            workItemNext = Memory.readInt64(target, 16);
            if (workItemNext < -16) {
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localDataFifth = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefNext);
                        queryResult = WeakRef.clear();
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefNext);
                    queryResult = WeakRef.clear();
                    return queryResult;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataFifth = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBufferNext;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefNext);
                queryResult = WeakRef.clear();
                return queryResult;
            }
            RuntimeError.throwLengthError();
        }
        RuntimeError.throwLengthError();
    }

    static processDinosaurStegosaurusStepFifth(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        workItemNext = Memory.readInt64(zombie, 552);
        workItemAlt = Memory.readInt64(zombie, 544);
        workItemAux = 0;
        if (workItemAlt != workItemNext) {
            workItemExtra = workItemNext - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        if (resolvedEntity != target) {
                            queryResult = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(zombie);
                            if (Math.abs(resolvedEntity.positionX - target.positionX) < Memory.readFloat32(queryResult, 332)) {
                                resolvedEntity = 1;
                                workItemAux = 1;
                                break stepGuard;
                            }
                        }
                    }
                    resolvedEntity = 0;
                }
                shouldJumpFirst = false;
                if (((resolvedEntity) & 1) == 0) {
                    workItem = workItemExtra != workItemAlt;
                    workItemAlt = workItemAlt + 8;
                    if (workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return (workItemAux) & 1;
    }

    processDinosaurStegosaurusStepSixth(target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItem = this;
        workItemNext = this.zombiesOnTail;
        workItemAlt = this.cachedHandle;
        do {
            shouldJumpSecond = false;
            if (workItemAlt != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readInt64(workItem, 552) != workItemNext;
        return workItem;
    }

    processDinosaurStegosaurusStepSeventh() {
        let isMatchNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, resolvedEntity = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, workItemNext = 0, queryResultExtra = 0;
        let result = 0, workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAux = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResultFifth = this.getAsDinosaurStegosaurusPropertySheet();
        entityWeakRef = this;
        entityWeakRefNext = this.cachedHandleSecondary;
        workItemAux = this.zombiesInAttackRange;
        workItemSixth = Memory.readInt32(queryResultFifth, 324);
        if (entityWeakRef.cachedHandleSecondary != entityWeakRef.zombiesInAttackRange) {
            do {
                WeakRef.clear(entityWeakRefNext - 8);
                entityWeakRefNext = entityWeakRefNext - 8;
            } while (workItemAux != entityWeakRefNext);
        }
        this.cachedHandleSecondary = workItemAux;
        let queryResultSixth = this.getAsDinosaurStegosaurusPropertySheet();
        localData = 0;
        localDataNext = 0;
        let vl2_2_x = 64.0 * ((Memory.readFloat32(queryResultSixth, 320) + Memory.readFloat32(queryResultSixth, 320)) + 1.0);
        let vl2_3_y = 76.0 * ((Memory.readFloat32(queryResultSixth, 320) + Memory.readFloat32(queryResultSixth, 320)) + 1.0);
        computedMetricNext = simd_fcvtzs_2s(simd_pack_f32x2(vl2_2_x, vl2_3_y));
        let targetX = this.positionX + (((Memory.readFloat32(queryResultSixth, 320)) + 0.5) * -64.0);
        let targetY = this.positionY + (((Memory.readFloat32(queryResultSixth, 320)) + 0.5) * -76.0);
        localDataAlt = targetX;
        Memory.writeFloat64(localDataAux, computedMetricNext);
        DinosaurStegosaurus.processCactusStep(localData, 2, localDataAlt, computedMetricNext, (this.positionY + (((Memory.readFloat32(queryResultSixth, 320)) + 0.5) * -76.0)), (this.positionX + (((Memory.readFloat32(queryResultSixth, 320)) + 0.5) * -64.0)), this.positionX);
        if (workItemFifth != workItemSeventh) {
            entityWeakRefNext = this.zombiesInAttackRange;
            workItemExtra = this.cachedHandle;
            do {
                workItemAux = Memory.readInt64(workItemFifth);
                if (workItemAux != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemAux.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, (workItemAux + 8));
                        workItemAux = workItemAux + 8;
                        resolvedEntityNext = Memory.readInt64(entityWeakRef, 544);
                        workItemEighth = Memory.readInt64(entityWeakRef, 552);
                        do {
                            shouldJumpSecond = false;
                            if (workItemEighth != resolvedEntityNext) {
                                isMatchNext = WeakRef.areEqual(resolvedEntityNext, entityWeakRefAlt);
                                shouldJumpFirst = false;
                                if ((isMatchNext & 1) == 0) {
                                    resolvedEntityNext = resolvedEntityNext + 8;
                                    shouldJumpFirst = true;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                        } while (shouldJumpSecond);
                        WeakRef.clear(entityWeakRefAlt);
                        if (Memory.readInt64(workItemExtra) == resolvedEntityNext) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, workItemAux);
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                            result = Memory.readInt64(entityWeakRef, 576);
                            if (result < (Memory.readInt64(entityWeakRef, 584))) {
                                WeakRef.copyHandle(result, entityWeakRefAlt);
                                Memory.writeInt64(entityWeakRef, 576, (Memory.readInt64(entityWeakRef, 576) + 8));
                            } else {
                                Engine.executeHelperVariant120(entityWeakRefNext, entityWeakRefAlt);
                            }
                            WeakRef.clear(entityWeakRefAlt);
                            WeakRef.clear(entityWeakRefAux);
                        }
                    }
                }
                workItemFifth = workItemFifth + 8;
            } while (workItemFifth != workItemSeventh);
        } else {
            workItemExtra = this.cachedHandle;
        }
        entityWeakRefNext = Memory.readInt64(entityWeakRef, 544);
        workItemFifth = Memory.readInt64(entityWeakRef, 552);
        if (entityWeakRefNext != workItemFifth) {
            workItemAux = entityWeakRefAlt + 16;
            computedMetric = workItemSixth;
            do {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                if ((resolvedEntity & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
                    if (resolvedEntityNext != 0) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
                        Zombie.setInvulnerableDuringIntro(resolvedEntityNext, 0);
                        DinosaurStegosaurus.processSnapPeaStep(resolvedEntityNext, 1);
                        DinosaurStegosaurus.processConcealmintStepSixth(resolvedEntityNext, 0);
                        Zombie.refreshRowAttachment(resolvedEntityNext, 0);
                        resolvedEntityNext.updateStateState1();
                        Zombie.removeCondition(resolvedEntityNext, "stun");
                        queryResult = DinosaurStegosaurus.processDinosaurAnkylosaurusStepTertiary(resolvedEntityNext);
                        if ((queryResult & 1) == 0) {
                            if (((resolvedEntityNext.entityFlags) & 1) == 0) {
                                queryResultNext = DinosaurStegosaurus.processTigerGrassStepTertiary(resolvedEntityNext);
                                if ((queryResultNext & 1) == 0) {
                                    queryResultAlt = Zombie.isDyingOrDead(resolvedEntityNext);
                                    if ((queryResultAlt & 1) == 0) {
                                        queryResultAux = Engine.executeHelperVariant397(resolvedEntityNext);
                                        if ((queryResultAux & 1) == 0) {
                                            entityWeakRefAlt = 0;
                                            Memory.writeFloat32(localDataExtra, computedMetric);
                                            Memory.fill(workItemAux, 0, 108);
                                            resolvedEntityNext.takeDamage(entityWeakRefAlt);
                                            if (resolvedEntityNext != 0) {
                                                workItemAlt = localDataNinth;
                                                if (workItemAlt != resolvedEntityNext) {
                                                    workItemSixth = workItemAlt;
                                                    do {
                                                        workItemSixth = workItemSixth - 24;
                                                        if (!(((Memory.readUint8(workItemSixth)) & 1) == 0)) {
                                                            Memory.release(Memory.readInt64(workItemAlt - 8));
                                                        }
                                                        workItemAlt = workItemSixth;
                                                    } while (resolvedEntityNext != workItemAlt);
                                                    result = localDataEighth;
                                                } else {
                                                    result = resolvedEntityNext;
                                                }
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
                                            result = localDataFifth;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                WeakRef.clear(entityWeakRefAux);
                entityWeakRefNext = entityWeakRefNext + 8;
            } while (entityWeakRefNext != workItemFifth);
            workItem = Memory.readInt64(entityWeakRef, 552) == Memory.readInt64(entityWeakRef, 544);
            workItemNext = entityWeakRef;
            entityWeakRef = Memory.readInt64(entityWeakRef, 552);
            entityWeakRefNext = Memory.readInt64(workItemNext, 544);
            if (!workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (entityWeakRefNext != entityWeakRef);
            }
        }
        Memory.writeInt64(workItemExtra, entityWeakRefNext);
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

    processDinosaurStegosaurusStepEighth() {
        let resolvedEntityNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.zombiesOnTail;
        workItemNext = this.cachedHandle;
        if (result.zombiesOnTail != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                if ((resolvedEntityNext & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntity != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        this.processDinosaurStegosaurusStepVariant9(resolvedEntity);
                    }
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = this.zombiesOnTail;
            resolvedEntity = this.cachedHandle;
            if (resolvedEntity != workItem) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
            }
        }
        this.cachedHandle = workItem;
        return result;
    }

    static processDinosaurStegosaurusStepVariant9(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Zombie.setInvulnerableDuringIntro(target, 0);
        DinosaurStegosaurus.processSnapPeaStep(target, 1);
        DinosaurStegosaurus.processConcealmintStepSixth(target, 0);
        Zombie.refreshRowAttachment(target, 0);
        target.updateStateState1();
        Zombie.removeCondition(target, "stun");
        let queryResult = DinosaurStegosaurus.processDinosaurStepSixth(zombie);
        result = queryResult;
        workItem = zombie;
        if ((result & 1) == 0) {
            queryResultNext = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(zombie);
            queryResultAlt = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(zombie);
            queryResultAux = DinosaurStegosaurus.processDinosaurStegosaurusStepVariant10(zombie, target);
            Memory.writeFloat32(localData, queryResultAux);
            Memory.writeFloat32(localDataAux, computedMetricNext);
            Memory.writeFloat32(localDataExtra, computedMetricAlt);
            board = Board.getCurrent();
            rtClass = ZombieTosserSubSystem.getStaticClass();
            queryResultExtra = Board.spawnGridItemAtCell(board, rtClass);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localDataAlt = 0;
            Engine.executeHelperVariant119(queryResultExtra, target, computedMetric, entityWeakRef, 1, 0, Memory.readFloat32(queryResultAlt, 308), Memory.readFloat32(queryResultNext, 304));
            queryResultFifth = WeakRef.clear(entityWeakRef);
            result = queryResultFifth;
        }
        return result;
    }

    static processDinosaurStegosaurusStepVariant10(zombie, target) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, targetX = 0.0, targetY = 0.0;
        let localData = 0, gridCoords = 0, localDataNext = 0;
        let queryResult = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(zombie);
        let queryResultNext = DinosaurStegosaurus.getAsDinosaurStegosaurusPropertySheet(zombie);
        let queryResultAlt = RandomGenerator.getGlobal();
        let computedMetricAux = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)) << 3));
        let computedMetricSixth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricExtra >> 1) * 624)) << 3));
        let workItemNext = (computedMetricFifth & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricFifth & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItemNext >> 1)));
        Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)));
        BoardEntity.getGridCoords(target, gridCoords);
        Memory.writeBlock128(localData, Memory.readBlock128(DinosaurStegosaurus.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localData, queryResultAux, localData);
        result = randomRoll;
        workItem = Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3));
        computedMetric = Memory.readFloat32(localDataNext);
        computedMetricNext = Memory.readFloat32(queryResult, 312);
        computedMetricAlt = Memory.readFloat32(queryResultNext, 316);
        targetX = target.positionX;
        targetY = target.positionY;
        computedMetric = simd_scvtf(computedMetric);
        let workItemAlt = (2636928640 & ((((workItem >> 11) & 4294967295) ^ workItem) << 7)) ^ (((workItem >> 11) & 4294967295) ^ workItem);
        let computedMetricSeventh = (Math.max(Math.min((computedMetric + ((result) - 2)), 4.0), 0.0) - computedMetric) * 76.0;
        let computedMetricEighth = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
        let computedMetricNinth = (Math.max((Math.abs(computedMetricAlt) - Math.abs(computedMetricNext)), 0.0) - Math.min((Math.abs(computedMetricAlt) - Math.abs(computedMetricNext)), 0.0)) * (computedMetricEighth * 2.3283064e-10);
        return targetX - (computedMetricNext + (Math.min((Math.abs(computedMetricAlt) - Math.abs(computedMetricNext)), 0.0) + computedMetricNinth));
    }

    static processHeadCharmedActivate(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "head_charmed_activate", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    PopAnimRig.playClipLooped(zombie, "head_charmed_activate", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "head_charmed_activate", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 336);
        }
    }

    static processDinosaurStegosaurusStepVariant11(zombie, target) {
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
            queryResult = DinosaurStegosaurus.processDinosaurStegosaurusStepVariant11(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = DinosaurStegosaurus.processDinosaurStegosaurusStepSecondary(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static processDinosaurStegosaurusStepVariant12(zombie, target) {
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
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_StegoState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_StegoState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_StegoState.ClassDescriptor;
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
                        workItemAlt = Sexy_Delegate1_StegoState.ClassDescriptor;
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

}
