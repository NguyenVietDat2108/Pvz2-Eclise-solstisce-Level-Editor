/**
 * DinosaurRaptor extends Dinosaur
 * Hierarchy: DinosaurRaptor -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DinosaurRaptor extends Dinosaur {
    constructor() {
        super();
        this.kicksRemaining = null;
        this.wantsToFlip = null;
        this.ableToKick = null;
        this.targetZombie = null;
    }

    getRtClass() {
        if (!DinosaurRaptor._cachedRtClass) {
            DinosaurRaptor._cachedRtClass = RtClass.create("DinosaurRaptor", Dinosaur.getStaticClass());
            DinosaurRaptor.registerReflection();
        }
        return DinosaurRaptor._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DinosaurRaptor.ClassDescriptor;
        this.secondaryInterface = DinosaurRaptor.ClassDescriptor + 824;
        WeakRef.clear(this.targetZombie);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DinosaurRaptor.ClassDescriptor;
        this.secondaryInterface = DinosaurRaptor.ClassDescriptor + 824;
        WeakRef.clear(this.targetZombie);
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        super.onSpawned();
        return this.processDinosaurAnkylosaurusStepVariant16();
    }

    handleVirtualCreatureStepTertiary(target) {
        super.handleVirtualCreatureStepTertiary();
        let queryResult = this.processCreatureStepTertiary();
        Memory.writeInt32(queryResult, 632, target);
        return queryResult;
    }

    handleVirtualCreatureStepFourth(target) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        super.handleVirtualCreatureStepFourth();
        let queryResult = this.getAsDinosaurRaptorPropertySheet();
        let workItem = ((Memory.readInt32(queryResult, 308)) >= 0) ? (Memory.readInt32(queryResult, 308)) : ((Memory.readInt32(queryResult, 308)) + 1);
        computedMetricNext = simd_scvtf(Memory.readFloat32(queryResult, 300));
        let targetX = this.processDinosaurRaptorStep(this.positionX, (workItem >> 1), this.positionZ, Memory.readFloat32(queryResult, 300));
        computedMetric = simd_scvtf(Memory.readFloat32(queryResult, 304));
        let targetXNext = (this.positionX - (workItem >> 1)) + (targetX * computedMetricNext);
        let targetY = (this.positionY - this.positionZ) - (Memory.readInt32(queryResult, 312));
        Engine.executeHelperVariant774(localData, 255, 255, 0, (targetY + computedMetric), targetY, computedMetric);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        let queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), targetXNext);
        let targetXAlt = (queryResultNext - target.positionZ) * target.positionX;
        let targetXAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (targetY + computedMetric), (target.positionZ + Math.floor(targetXAlt)), target.positionX, queryResultNext);
        let targetYNext = (targetXAux - target.entityFlags) * target.positionY;
        let targetYAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readInt32(queryResult, 308)), (target.entityFlags + Math.floor(targetYNext)), target.positionY, targetXAux);
        let targetXExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readInt32(queryResult, 312)), (target.positionX * targetYAlt), targetYAlt);
        let targetXFifth = target.positionX * targetYAlt;
        let targetYAux = DinosaurRaptor.processProjectileStepVariant21(target, (target.positionZ + Math.floor(targetXAlt)), (target.entityFlags + Math.floor(targetYNext)), targetXFifth, (target.positionY * targetXExtra), (target.positionY * targetXExtra), targetXExtra);
        return targetYAux;
    }

    updateStateCreature() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        result = this;
        if (result.walkingToStreet != 0) {
            return result;
        }
        let queryResult = this.processDinosaurAnkylosaurusStepVariant13();
        if ((queryResult & 1) == 0) {
            queryResultNext = this.processDinosaurAnkylosaurusStepVariant15();
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.processDinosaurStepSixth();
                result = queryResultAlt;
                if ((result & 1) == 0) return result;
                return this.processDinosaurRaptorStepFifth();
            }
        }
        return this.registerStates(5, 0);
    }

    updateStateState1() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        if (this.walkingToStreet != 0) {
            computedMetric = simd_scvtf(this.streetStopX);
            if (this.positionX <= computedMetric) {
                result = this;
                workItem = 0;
                return DinosaurRaptor.registerStates(result, workItem, 0);
            }
        }
        let queryResult = this.processDinosaurRaptorStepTertiary();
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = this.processDinosaurAnkylosaurusStepVariant13();
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.processDinosaurAnkylosaurusStepVariant15();
                if ((queryResultAlt & 1) == 0) {
                    this.processDinosaurRaptorStepFifth();
                    queryResultAux = this.getDinosaurPropertySheet();
                    result = queryResultAux;
                    if ((result & 1) != 0) {
                    this.wantsToFlip = 1;
                    }
                    return result;
                }
            }
            result = this;
            workItem = 5;
            return DinosaurRaptor.registerStates(result, workItem, 0);
        }
        return result;
        if ((result & 1) != 0) {
            this.wantsToFlip = 1;
        }
        return result;
    }

    handleVirtualCreatureStepVariant9() {
        super.handleVirtualCreatureStepVariant9();
        let queryResult = this.getAsDinosaurRaptorPropertySheet();
        this.wantsToFlip = 0;
        this.kicksRemaining = Memory.readInt32(queryResult, 280);
        return queryResult;
    }

    handleVirtualCreatureStepVariant10(context) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, entityWeakRef = 0, resolvedEntityNext = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let queryResultSixth = this.processDinosaurRaptorStepFourth(4);
        result = queryResultSixth;
        resolvedEntity = context;
        if ((result & 1) != 0) {
            workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItemNext = Memory.readUint8(context);
            if (workItem == 10) {
                queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
                result = queryResultSeventh;
                if (result == 0) {
                    resolvedEntity = WeakRef.resolve(this.targetZombie);
                    if (resolvedEntity != 0) {
                        queryResult = this.handleVirtualDinosaurStepSixth(resolvedEntity);
                        if ((queryResult & 1) != 0) {
                            queryResultNext = Zombie.isDyingOrDead(resolvedEntity);
                            if ((queryResultNext & 1) == 0) {
                                this.handleVirtualCreatureStepFifth(localData);
                                queryResultAlt = this.getAsDinosaurRaptorPropertySheet();
                                localData = localData - (Memory.readInt32(queryResultAlt, 316));
                                localDataAlt = localDataAlt + (Memory.readInt32(queryResultAlt, 316));
                                resolvedEntity.handleVirtualRealObjectStepEighth(localDataExtra);
                                workItemNext = localDataExtra;
                                workItemAux = localData;
                                if ((localDataSixth + workItemNext) > workItemAux) {
                                    workItemAlt = localDataFifth;
                                    workItemExtra = localDataNext;
                                    if ((localDataSeventh + workItemAlt) > workItemExtra) {
                                        if ((workItemNext) < (localDataAlt + (workItemAux))) {
                                            if ((workItemAlt) < (localDataAux + (workItemExtra))) {
                                                queryResultEighth = this.processDinosaurRaptorStepSeventh(resolvedEntity);
                                                this.kicksRemaining = this.kicksRemaining - 1;
                                                return queryResultEighth;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    localDataEighth = 0;
                    queryResultNinth = this.handleVirtualDinosaurStepFifth(localDataEighth, localData);
                    localData = 0;
                    localDataAlt = 0;
                    result = queryResultNinth;
                    if (workItemFifth != 0) {
                        if (resolvedEntityNext != workItemFifth) {
                            do {
                                WeakRef.clear(resolvedEntityNext - 8);
                                resolvedEntityNext = resolvedEntityNext - 8;
                            } while (workItemFifth != resolvedEntityNext);
                            result = localDataEighth;
                        } else {
                            result = workItemFifth;
                        }
                        queryResultAux = Memory.release(result);
                        result = queryResultAux;
                    }
                    workItemNext = entityWeakRef - resolvedEntity;
                    if (workItemNext != 0) {
                        queryResultTenth = Engine.executeHelperVariant702(0, ((workItemNext >> 3) - 1));
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity + (queryResultTenth << 3));
                        if (resolvedEntityNext != 0) {
                            rtClass = Zombie.getStaticClass();
                            resolvedEntityNext.isInstanceOf(rtClass);
                        }
                        queryResultExtra = this.processDinosaurRaptorStepSeventh();
                        this.kicksRemaining = this.kicksRemaining - 1;
                        result = queryResultExtra;
                    }
                    if (resolvedEntity == 0) {
                    } else {
                        do {
                            shouldJumpFirst = false;
                            if (resolvedEntity != entityWeakRef) {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                                shouldJumpFirst = true;
                            }
                        } while (shouldJumpFirst);
                        queryResultFifth = Memory.release(resolvedEntity);
                        result = queryResultFifth;
                    }
                }
            }
        }
        return result;
    }

    handleVirtualCreatureStepVariant14() {
        let result = 0;
        let queryResult = this.processCreatureStepVariant14();
        result = queryResult;
        if (this.wantsToFlip != 0) {
            return this.registerStates(8, 0);
        }
        return result;
    }

    enterStateActiveAction() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processDinosaurAnkylosaurusStepVariant17();
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onDoneKick");
        queryResult.handleVirtualModularRealObjectStepSecondary(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    exitStateActiveAction() {
        return this.processDinosaurAnkylosaurusStepVariant16();
    }

    handleVirtualDinosaurStep() {
        let queryResult = this.processDinosaurAnkylosaurusStepVariant14();
        let workItem = ((queryResult - 1) < 8) & (137 >> (((queryResult - 1) & 255) & 31));
        let queryResultNext = this.processDinosaurStepSixth();
        return workItem & (queryResultNext ^ 1);
    }

    handleVirtualDinosaurStepSecondary() {
        let result = 0, workItem = 0;
        let queryResult = this.processCreatureStepTertiary();
        Memory.writeUint8(queryResult, 628, 1);
        super.handleVirtualDinosaurStepSecondary();
        this.ableToKick = 1;
        let queryResultNext = this.processDinosaurRaptorStepSecondary();
        if (queryResultNext != 0) {
            result = this;
            workItem = 0;
        } else {
            result = this;
            workItem = 8;
        }
        return DinosaurRaptor.registerStates(result, workItem, 0);
    }

    handleVirtualDinosaurStepSixth(target) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0, isMatchFifth = 0, rtClass = 0, isMatchSixth = 0;
        let rtClassNext = 0, isMatchSeventh = 0;
        let result = 0, workItem = 0;
        result = this;
        if (target != 0) {
            queryResult = Dinosaur.prototype.handleVirtualDinosaurStepSixth.call(result, target);
            if ((queryResult & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant397(target);
                if ((queryResultNext & 1) == 0) {
                    isMatch = Zombie.hasCondition(target, "hypnotized");
                    if ((isMatch & 1) == 0) {
                        if (((target.entityFlags) & 1) == 0) {
                            isMatchNext = Zombie.hasCondition(target, "stickybombed");
                            if ((isMatchNext & 1) == 0) {
                                isMatchAlt = Zombie.hasCondition(target, "icecubed");
                                if ((isMatchAlt & 1) == 0) {
                                    isMatchAux = Zombie.hasCondition(target, "stoneblocked");
                                    if ((isMatchAux & 1) == 0) {
                                        isMatchExtra = Zombie.hasCondition(target, "petrified");
                                        if ((isMatchExtra & 1) == 0) {
                                            isMatchFifth = Zombie.hasCondition(target, "present_boxed");
                                            if ((isMatchFifth & 1) == 0) {
                                                rtClass = ZombieGeneralBase.getStaticClass();
                                                isMatchSixth = target.isInstanceOf(rtClass);
                                                if ((isMatchSixth & 1) == 0) {
                                                    rtClassNext = ZombieZombossMech.getStaticClass();
                                                    isMatchSeventh = target.isInstanceOf(rtClassNext);
                                                    workItem = isMatchSeventh ^ 1;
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

    enterStateFlip() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processCreatureStepTertiary();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPlayFlipStopped");
        DinosaurRaptor.processTURNLFTTO(queryResult, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        this.wantsToFlip = 0;
        return queryResultNext;
    }

    updateStateFlip() {
        return;
    }

    exitStateFlip() {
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

    static processDinosaurAnkylosaurusStepSecondary(zombie) {
        let rtClass = WaveManagerModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", Dinosaur.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processBoulderProjectileStepVariant9(zombie, target, duration, targetX) {
        let animRig = 0, targetY = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, targetXNext = 0, vl43_3_x = 0, vl43_4_y = 0, queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 14;
        DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
        localDataAlt = 15;
        workItemNext = localDataExtra;
        workItemAlt = localDataFifth;
        workItemAux = 15;
        workItemNinth = Memory.readUint8((Memory.readInt64(zombie, 568)) + 3);
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 16;
        workItemAux = 16;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 17;
        workItemAux = 17;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 18;
        workItemAux = 18;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 19;
        workItemAux = 19;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 27;
        workItemAux = 27;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 44;
        workItemAux = 44;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            DinosaurRaptor.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
        }
        localData = 0;
        localDataSixth = 0;
        localDataNext = 0;
        workItemSeventh = workItemNext - workItemEighth;
        stepGuard: {
            stepGuardSecond: {
                if (workItemSeventh != 0) {
                    workItemTenth = workItemSeventh >> 2;
                    if ((workItemTenth >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemSeventh);
                    localDataNext = allocatedBuffer + (workItemTenth << 2);
                    workItemSixth = allocatedBuffer;
                    if (workItemSeventh < 1) {
                        workItemAux = workItemSixth;
                        workItemExtra = workItemSixth;
                        break stepGuardSecond;
                    }
                    Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                    localDataSixth = workItemSixth + workItemSeventh;
                    workItemAux = workItemSixth + workItemSeventh;
                    workItemExtra = workItemSixth;
                } else {
                    workItemAux = 0;
                    workItemExtra = 0;
                    workItemSixth = 0;
                }
            }
            workItemNext = Memory.readInt64(zombie, 600);
            workItemAlt = Memory.readInt64(zombie, 592);
            if (((workItemNext - workItemAlt) >> 4) >= 1) {
                workItemSixth = 0;
                workItemSeventh = 1;
                elapsedDuration = simd_splat_gpr(Number.MAX_VALUE);
                do {
                    workItemFifth = workItemAux;
                    if (workItemFifth != workItemExtra) {
                        workItemFifth = workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if (workItemSixth != Memory.readInt32(workItemFifth)) {
                                workItemFifth = workItemFifth + 4;
                                if (workItemAux != workItemFifth) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    if (workItemAux == workItemFifth) {
                        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemSixth)) != 0) {
                            Memory.writeFloat64(workItemAlt + (workItemSixth << 4), elapsedDuration);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSeventh));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemSixth, 0);
                            Zombie.refreshChillAndFreezeVisuals(zombie, (workItemSixth));
                            workItemNext = Memory.readInt64(zombie, 600);
                            workItemAlt = Memory.readInt64(zombie, 592);
                        }
                    }
                    workItemSixth = workItemSixth + 1;
                    shouldJumpSecond = false;
                    if (workItemSixth < ((workItemNext - workItemAlt) >> 4)) {
                        workItemAux = localDataSixth;
                        workItemExtra = localData;
                        shouldJumpSecond = true;
                    }
                } while (shouldJumpSecond);
                workItemExtra = workItemSixth;
            }
            if (workItemExtra != 0) {
                localDataSixth = workItemExtra;
                Memory.release(workItemSixth);
            }
            if ((workItemNinth) != 0) {
                animRig = Zombie.getAnimRig(zombie);
                Engine.executeHelperVariant220(animRig, 1);
            }
            targetY = simd_pack_f32x2((zombie.positionY - Memory.readFloat32(target, 4)), (zombie.positionZ - Memory.readFloat32(target, 8)));
            targetXNext = (zombie.positionX - Memory.readFloat32(target)) * (zombie.positionX - Memory.readFloat32(target));
            vl43_3_x = (zombie.positionY - Memory.readFloat32(target, 4)) * (zombie.positionY - Memory.readFloat32(target, 4));
            vl43_4_y = (zombie.positionZ - Memory.readFloat32(target, 8)) * (zombie.positionZ - Memory.readFloat32(target, 8));
            computedMetricNext = Math.sqrt((targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y);
            computedMetricAlt = (targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y;
            if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                queryResult = Math.sqrt(computedMetricAux);
                computedMetricNext = queryResult;
            }
            Memory.writeInt64(zombie, 448, Memory.readInt64(target));
            workItem = computedMetricNext;
            computedMetricNext = (computedMetricNext != 0.0) ? computedMetricNext : 1.0;
            Memory.writeFloat32(zombie, 460, (computedMetricNext / duration));
            Memory.writeInt32(zombie, 456, (Memory.readInt32(target, 8)));
            Memory.writeFloat32(zombie, 464, ((computedMetricNext / duration) * targetX));
            zombie.refreshArmorVisualStage();
            Zombie.enterState(zombie, 8, 0);
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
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
                            queryResult = DinosaurRaptor.processCreatureStepSeventh(workItemNext, workItemAux);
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
                                DinosaurRaptor.processCreatureStepFifth(workItem, (workItemNext), (computedMetricNext + workItemAux));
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
            return DinosaurRaptor.processCreatureStepVariant15(zombie, workItem);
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
            queryResult = DinosaurRaptor.processCreatureStepSeventh(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = DinosaurRaptor.processCreatureStepFourth(zombie, target);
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

    processDinosaurRaptorStep() {
        let computedMetric = 0.0;
        computedMetric = (this.facing == 0) ? 1.0 : -1.0;
        return;
    }

    processDinosaurRaptorStepSecondary() {
        return this.facing;
    }

    static processDinosaurStepTertiary(zombie, target) {
        return (Memory.readUint8((zombie.chillTimer) + target)) != 0;
    }

    processDinosaurRaptorStepTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processDinosaurAnkylosaurusStepVariant13(zombie) {
        let result = 0, healthThreshold = 0;
        let queryResult = DinosaurRaptor.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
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

    static processCreatureStepVariant14(zombie) {
        let queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        DinosaurRaptor.processCreatureStepSecondary(zombie, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 184);
        if ((workItem & 1) == 0) {
            resolvedEntity = workItem >> 1;
        } else {
            resolvedEntity = Memory.readInt64(resolvedEntity, 192);
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            DinosaurRaptor.processCreatureStepSecondary(zombie, entityWeakRefNext);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            BoardEntity.playSound(zombie, (resolvedEntity + 184), 0.0);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        }
        return result;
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

    static getStaticClassVariant4() {
        if (!Dinosaur._cachedRtClass) {
            Dinosaur._cachedRtClass = RtClass.create("Dinosaur", Dinosaur.getStaticClass());
            Dinosaur.registerReflection();
        }
        return Dinosaur._cachedRtClass;
    }

    static registerReflectionVariant2() {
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
        DinosaurRaptor.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processDinosaurStepSixth(zombie) {
        return DinosaurRaptor.processDinosaurStepTertiary(zombie, 1);
    }

    static processDinosaurAnkylosaurusStepVariant15(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let timeMgr = 0;
        let computedMetric = 0.0;
        computedMetric = Memory.readFloat32(zombie, 536);
        if (computedMetric != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (computedMetric < timeMgr.curTime) {
                queryResult = DinosaurRaptor.processDinosaurStepTertiary(zombie, 1);
                timeMgr = 1;
                if ((queryResult & 1) == 0) {
                    return timeMgr;
                }
                queryResultNext = DinosaurRaptor.processDinosaurStepTertiary(zombie, 1);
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
        let queryResult = DinosaurRaptor.getAsDinosaurPropertySheet(zombie);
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

    static getStaticClassVariant5() {
        if (!DinosaurPropertySheet._cachedRtClass) {
            DinosaurPropertySheet._cachedRtClass = RtClass.create("DinosaurPropertySheet", Dinosaur.getStaticClass());
            DinosaurPropertySheet.registerReflection();
        }
        return DinosaurPropertySheet._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurPropertySheet", 280);
        }
    }

    static registerReflectionVariant4() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurRaptor", 560);
        }
        StateMachineTableBuilder.registerClassStates(DinosaurRaptor.getStaticClass(), [
            { stateId: 0, name: "Creature", onEnter: "enterStateCreature", onUpdate: "updateStateCreature", onExit: "exitStateCreature" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
            { stateId: 3, name: "CS_DINO_Active_Ready", onEnter: "enterStateActiveReady", onUpdate: "updateStateActiveReady", onExit: "exitStateActiveReady" },
            { stateId: 4, name: "CS_DINO_Active_Action", onEnter: "enterStateActiveAction", onUpdate: "updateStateActiveAction", onExit: "exitStateActiveAction" },
            { stateId: 5, name: "CS_DINO_Run_Away", onEnter: "enterStateRunAway", onUpdate: "updateStateRunAway", onExit: "exitStateRunAway" },
            { stateId: 6, name: "CS_DINO_Charmed_Active_Ready", onEnter: "enterStateCharmedActiveReady", onUpdate: "updateStateCharmedActiveReady", onExit: "exitStateCharmedActiveReady" },
            { stateId: 7, name: "CS_DINO_Charmed_Active_Action", onEnter: "enterStateCharmedActiveAction", onUpdate: "updateStateCharmedActiveAction", onExit: "exitStateCharmedActiveAction" },
            { stateId: 8, name: "CS_RAPTOR_Flip", onEnter: "enterStateFlip", onUpdate: "updateStateFlip", onExit: "exitStateFlip" },
        ]);
    }

    getDinosaurPropertySheet() {
        let queryResult = 0, isMatch = 0;
        let gridCoords = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        this.processCreatureStepSecondary(entityWeakRef);
        workItemNext = localData;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            queryResult = DinosaurRaptor.getStaticClassVariant5();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultNext = this.processDinosaurRaptorStepSecondary();
        let workItemAlt = (workItemNext) > (Memory.readInt32(resolvedEntity, 232));
        result = queryResultNext;
        resolvedEntity = localData;
        if (!workItemAlt) {
            if ((result) == 0) {
                this.ableToKick = 1;
                return 1;
            }
        }
        let queryResultAlt = this.processDinosaurRaptorStepSecondary();
        result = 0;
        workItem = queryResultAlt;
        if ((resolvedEntity) >= 8) {
            if ((workItem) == 1) {
                this.ableToKick = 1;
                result = 1;
            }
        }
        return result;
    }

    processDinosaurRaptorStepFifth() {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, localDataNext = 0;
        result = this;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        enterBranchStep12 = false;
        while (true) {
            if (enterBranchStep12 || (result.ableToKick != 0)) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                if (!enterBranchStep13) {
                    queryResult = this.processDinosaurRaptorStepSecondary();
                    queryResultNext = this.processDinosaurStepSixth();
                    workItemNext = 0;
                    entityWeakRef = 0;
                    resolvedEntity = queryResult;
                    shouldJumpFirst = false;
                    shouldJumpFifth = false;
                    shouldJumpStep9 = false;
                    if ((((resolvedEntity == 0) ^ queryResultNext) & 1) != 0) {
                        localData = 0;
                        this.handleVirtualDinosaurStepFifth(localData, entityWeakRefAlt);
                        entityWeakRefAlt = 0;
                        if (workItemAlt == 0) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpFourth = false;
                        shouldJumpEighth = false;
                        if (!shouldJumpFirst) {
                            if (resolvedEntity == workItemAlt) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                do {
                                    WeakRef.clear(resolvedEntity - 8);
                                    resolvedEntity = resolvedEntity - 8;
                                } while (workItemAlt != resolvedEntity);
                                result = localData;
                                shouldJumpFourth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (enterBranchStep13 || (!shouldJumpStep10)) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (!enterBranchStep14) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    if (enterBranchStep14 || (!shouldJumpSixth)) {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                        if (!enterBranchStep15) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep15 || (!shouldJumpSecond)) {
                            if (!enterBranchStep15) {
                                workItemNext = 0;
                                entityWeakRef = 0;
                                queryResultAlt = this.processDinosaurRaptorStepSecondary();
                                result = queryResultAlt;
                                if (result == 1) {
                                    queryResultAux = this.processDinosaurStepSixth();
                                    result = queryResultAux;
                                    if ((result & 1) == 0) {
                                        queryResultExtra = this.getDinosaurPropertySheet();
                                        result = queryResultExtra;
                                        if ((result & 1) == 0) {
                                            localDataNext = 0;
                                            queryResultSeventh = this.processDinosaurRaptorStepSixth(localDataNext, entityWeakRefAlt);
                                            result = queryResultSeventh;
                                            if (workItemNext != 0) {
                                                if (entityWeakRef != workItemNext) {
                                                    do {
                                                        WeakRef.clear(entityWeakRef - 8);
                                                        entityWeakRef = entityWeakRef - 8;
                                                    } while (workItemNext != entityWeakRef);
                                                }
                                                queryResultFifth = Memory.release(workItemNext);
                                                result = queryResultFifth;
                                            }
                                            if (entityWeakRef != workItemNext) {
                                                queryResultEighth = this.registerStates(8, 0);
                                                result = queryResultEighth;
                                            }
                                        }
                                    }
                                }
                            }
                            enterBranchStep12 = false;
                            if (workItemNext != 0) {
                                if (entityWeakRef != workItemNext) {
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (workItemNext != entityWeakRef);
                                }
                                queryResultSixth = Memory.release(workItemNext);
                                result = queryResultSixth;
                            }
                        }
                    }
                }
            }
            if (!shouldJumpStep10) {
                skipSectionSeventh = Boolean(shouldJumpSixth);
                if (!skipSectionSeventh) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    result = workItemAlt;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                Memory.release(result);
            }
            skipSectionThird = false;
            workItem = entityWeakRef - workItemNext;
            shouldJumpStep11 = false;
            if (workItem != 0) {
                queryResultNinth = Engine.executeHelperVariant702(0, ((workItem >> 3) - 1));
                resolvedEntity = WeakRef.resolve(workItemNext + (queryResultNinth << 3));
                if (resolvedEntity != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.assign(this.targetZombie, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultTenth = this.registerStates(4, 0);
                result = queryResultTenth;
                shouldJumpStep11 = true;
            }
            if (shouldJumpStep11) {
                enterBranchStep12 = true;
                continue;
            }
            break;
        }
    }

    static processDinosaurRaptorStepSixth(zombie, target, outResult) {
        let isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        localDataAlt = 0;
        let queryResultExtra = DinosaurRaptor.getAsDinosaurRaptorPropertySheet(zombie);
        localData = Memory.readInt32(queryResultExtra, 300);
        localDataNext = Memory.readInt32(queryResultExtra, 304);
        let queryResultFifth = DinosaurRaptor.processDinosaurRaptorStep(zombie);
        let workItemFifth = ((Memory.readInt32(queryResultExtra, 308)) >= 0) ? (Memory.readInt32(queryResultExtra, 308)) : ((Memory.readInt32(queryResultExtra, 308)) + 1);
        let targetY = (zombie.positionY - zombie.positionZ) - (Memory.readInt32(queryResultExtra, 312));
        let targetX = zombie.positionX - (workItemFifth >> 1);
        let computedMetricNext = targetX + (queryResultFifth * (Memory.readInt32(queryResultExtra, 300)));
        localData = computedMetricNext;
        localDataNext = targetY + (Memory.readInt32(queryResultExtra, 304));
        let computedMetricAlt = Engine.executeHelperVariant192(localDataAlt, 2, localData, -1, -1, (targetX + (queryResultFifth * (Memory.readInt32(queryResultExtra, 300)))), targetX, (workItemFifth >> 1), (Memory.readInt32(queryResultExtra, 312)));
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = computedMetricAlt;
        workItem = Memory.readInt32(queryResultExtra, 304);
        workItemAux = Memory.readInt32(queryResultExtra, 300);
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
                            computedMetric = zombie.handleVirtualDinosaurStepSixth(workItemNext);
                            result = computedMetric;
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
                                queryResultNext = WeakRef.clear(entityWeakRefNext);
                                result = queryResultNext;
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
                                    queryResultAlt = WeakRef.clear(entityWeakRef);
                                    result = queryResultAlt;
                                }
                            }
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItem != workItemAux);
        }
        if (workItem != 0) {
            queryResultAux = Memory.release(workItem);
            result = queryResultAux;
        }
        return result;
    }

    static processTURNLFTTO(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = (((Memory.readUint8(zombie, 628)) == 0) ? 14 : 22) << 1;
        localData = 0;
        Memory.copy((localDataFifth | 1), (((Memory.readUint8(zombie, 628)) == 0) ? "TURN_LFT_TO_RT" : "TURN_LFT_TO_RT_CHARMED"), (((Memory.readUint8(zombie, 628)) == 0) ? 14 : 22), localDataFifth);
        Memory.writeUint8((localDataFifth | 1) + (((Memory.readUint8(zombie, 628)) == 0) ? 14 : 22), 0);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 3, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 7);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    processDinosaurRaptorStepSeventh(target) {
        let queryResultNext = 0, queryResultAlt = 0, isMatch = 0, computedMetricNext = 0, healthThreshold = 0, computedMetricAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetX = 0.0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(this);
        Memory.writeUint8(board, 1339, 1);
        let queryResult = this.processDinosaurStepSixth();
        workItem = this;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                queryResultNext = target.enterStateFlip();
                if ((queryResultNext & 1) == 0) {
                    queryResultAlt = DinosaurRaptor.getStaticClassVariant2();
                    isMatch = target.isInstanceOf(queryResultAlt);
                    if ((isMatch & 1) == 0) break stepGuard;
                }
                Memory.writeFloat32(localData, (target.positionX + 850.0));
                Memory.writeFloat32(localDataAux, Math.max(target.positionZ, 150.0));
                computedMetricNext = DinosaurRaptor.processBoulderProjectileStepVariant9(target, computedMetricAlt, 400.0, -1120.0, 850.0, 150.0);
                return computedMetricNext;
            }
        }
        let queryResultAux = this.getAsDinosaurRaptorPropertySheet();
        let queryResultExtra = this.getAsDinosaurRaptorPropertySheet();
        let queryResultFifth = this.processDinosaurStepSixth();
        workItemNext = queryResultAux;
        workItemAlt = queryResultExtra;
        if ((queryResultFifth & 1) != 0) {
            targetX = -workItemAlt.gridItemPropsRef;
        } else {
            healthThreshold = ((workItemAlt.maxHealth) << 6) + 232;
            targetX = ((healthThreshold - target.positionX) < workItemAlt.gridItemPropsRef) ? workItemAlt.gridItemPropsRef : (healthThreshold - target.positionX);
        }
        let boardNext = Board.getCurrent();
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        let queryResultSixth = Board.spawnGridItemAtCell(boardNext, rtClass);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localDataAlt = 0;
        DinosaurRaptor.processCaulipowerStep(queryResultSixth, target, entityWeakRef, 1, 0, computedMetric, Memory.readFloat32(workItemNext, 292), workItemNext.pushStepCount);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    getAsDinosaurRaptorPropertySheet() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        DinosaurRaptor.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DinosaurRaptorPropertySheet>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurRaptorPropertySheet", 320);
        }
    }

    static processProjectileStepVariant21(zombie, target, context, options) {
        let workItemSlot17 = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSlot18 = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0;
        let computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot22 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let computedMetricSlot26 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemSlot16;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readInt32(result, 68)) != 0) {
            localDataAlt = zombie + 56;
            localData = workItemNext;
            localDataNext = workItem;
            localDataAux = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemSlot17 = ((Memory.readFloat32(zombie, 16)) + (workItem)) + ((workItemAlt) + 1);
            computedMetricAlt = (((Memory.readFloat32(zombie, 16)) + (workItem)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItem));
            computedMetricAux = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot17) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot17;
            computedMetricExtra = (((Memory.readFloat32(zombie, 20)) + (workItemNext)) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + (workItemNext));
            localDataEighth = workItemAlt;
            localDataNinth = workItemAux;
            computedMetric = zombie.gridRow;
            workItemSeventh = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemEighth = (workItemAux) + 1;
            workItemNinth = computedMetricAux - computedMetricAlt;
            workItemSlot12 = computedMetricAlt;
            workItemSlot13 = computedMetricExtra;
            workItemSlot14 = (workItemAlt) + 1;
            workItemSlot15 = (Memory.readFloat32(zombie, 20)) + (workItemNext);
            stepGuard: {
                if (workItemNinth >= 0) {
                    computedMetricFifth = (((zombie.prevPositionY) + (computedMetric)) < ((workItemSlot15) + (workItemEighth))) ? ((zombie.prevPositionY) + (computedMetric)) : ((workItemSlot15) + (workItemEighth));
                    workItemSlot11 = computedMetricFifth - (workItemSlot13);
                    if (workItemSlot11 >= 0) break stepGuard;
                }
                workItemNinth = 0;
                workItemSlot11 = 0;
                workItemSlot12 = 0;
                workItemSlot13 = 0;
            }
            (zombie.facingDirection).onPostSerialize(zombie + 104);
            workItemTenth = zombie + 104;
            if ((workItemSeventh) == (workItemSlot12)) {
                if ((workItemSlot15) == (workItemSlot13)) {
                    if ((workItemSlot14) == (workItemNinth)) {
                        if ((workItemEighth) == (workItemSlot11)) {
                            computedMetricSixth = (zombie.facingDirection).handleVirtualRealObjectStepVariant12(localDataAux, localDataAlt, Memory.readInt32(zombie, 80));
                            return computedMetricSixth;
                        }
                    }
                }
            }
            computedMetricSeventh = (((Memory.readFloat32(zombie, 16)) + localDataNext) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + localDataNext);
            workItemSlot18 = ((Memory.readFloat32(zombie, 16)) + localDataNext) + (workItemSlot14);
            computedMetricEighth = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot18) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot18;
            computedMetricNinth = (((Memory.readFloat32(zombie, 20)) + localData) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + localData);
            computedMetric = computedMetricSeventh;
            workItemExtra = computedMetricNinth;
            workItemFifth = computedMetricEighth - computedMetricSeventh;
            computedMetricNext = zombie.gridRow;
            workItemSixth = (Memory.readFloat32(zombie, 20)) + localData;
            workItemSlot11 = localData;
            workItemSlot12 = localDataNext;
            stepGuardSecond: {
                if ((computedMetricEighth - computedMetric) >= 0) {
                    computedMetricTenth = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                    computedMetricNext = computedMetricTenth - (workItemExtra);
                    if (computedMetricNext >= 0) break stepGuardSecond;
                }
                computedMetric = 0;
                workItemExtra = 0;
                workItemFifth = 0;
                computedMetricNext = 0;
            }
            localDataExtra = computedMetric;
            localDataFifth = workItemExtra;
            localDataSixth = workItemFifth;
            localDataSeventh = computedMetricNext;
            computedMetricSlot11 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
            result = computedMetricSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = localDataNinth;
            workItemSlot13 = workItemSlot19;
            if ((Memory.readInt32(zombie, 68)) != 0) {
                (zombie.facingDirection).onPostSerialize(workItemSlot13);
                workItemSlot20 = ((workItemTenth) + (workItemSlot11)) + (Memory.readFloat32(zombie, 20));
                workItemSlot21 = ((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + (workItemSlot14);
                computedMetricSlot12 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                computedMetricSlot13 = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot21) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot21;
                computedMetricSlot14 = (workItemSlot20 < (zombie.gridRow)) ? (zombie.gridRow) : workItemSlot20;
                computedMetric = computedMetricSlot12;
                workItemExtra = computedMetricSlot14;
                workItemFifth = computedMetricSlot13 - computedMetricSlot12;
                computedMetricNext = zombie.gridRow;
                workItemSixth = workItemSlot20;
                stepGuardThird: {
                    if ((computedMetricSlot13 - computedMetric) >= 0) {
                        computedMetricSlot15 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                        computedMetricNext = computedMetricSlot15 - (workItemExtra);
                        if (computedMetricNext >= 0) break stepGuardThird;
                    }
                    computedMetric = 0;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    computedMetricNext = 0;
                }
                localDataExtra = computedMetric;
                localDataFifth = workItemExtra;
                localDataSixth = workItemFifth;
                localDataSeventh = computedMetricNext;
                computedMetricSlot16 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                result = computedMetricSlot16;
                if ((Memory.readInt32(zombie, 68)) != 0) {
                    (zombie.facingDirection).onPostSerialize(workItemSlot13);
                    computedMetricSlot17 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                    computedMetricSlot18 = (((zombie.prevPositionX) + (zombie.gridCol)) < (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1);
                    computedMetricSlot19 = ((((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : (((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20)));
                    computedMetric = computedMetricSlot17;
                    workItemExtra = computedMetricSlot19;
                    workItemFifth = computedMetricSlot18 - computedMetricSlot17;
                    computedMetricNext = zombie.gridRow;
                    workItemSixth = ((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20));
                    workItemTenth = (workItemTenth) - 1;
                    workItemSlot11 = (workItemSlot11) + 1;
                    stepGuardFourth: {
                        if ((computedMetricSlot18 - computedMetric) >= 0) {
                            computedMetricSlot20 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot20 - (workItemExtra);
                            if (computedMetricNext >= 0) break stepGuardFourth;
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                    }
                    localDataExtra = computedMetric;
                    localDataFifth = workItemExtra;
                    localDataSixth = workItemFifth;
                    localDataSeventh = computedMetricNext;
                    computedMetricSlot21 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                    result = computedMetricSlot21;
                    if ((Memory.readInt32(zombie, 68)) != 0) {
                        (zombie.facingDirection).onPostSerialize(zombie + 104);
                        workItemSlot22 = (localDataEighth + (workItemSlot12)) + (Memory.readFloat32(zombie, 16));
                        computedMetricSlot22 = (workItemSlot22 < (zombie.gridCol)) ? (zombie.gridCol) : workItemSlot22;
                        computedMetricSlot23 = (((zombie.prevPositionX) + (zombie.gridCol)) < (workItemSlot22 + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (workItemSlot22 + 1);
                        computedMetricSlot24 = (((workItemSlot11) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : ((workItemSlot11) + (Memory.readFloat32(zombie, 20)));
                        computedMetric = computedMetricSlot22;
                        workItemExtra = computedMetricSlot24;
                        workItemFifth = computedMetricSlot23 - computedMetricSlot22;
                        computedMetricNext = zombie.gridRow;
                        workItemSixth = (workItemSlot11) + (Memory.readFloat32(zombie, 20));
                        if ((computedMetricSlot23 - computedMetric) >= 0) {
                            computedMetricSlot25 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot25 - (workItemExtra);
                            if (computedMetricNext >= 0) {
                                localDataExtra = computedMetric;
                                localDataFifth = workItemExtra;
                                localDataSixth = workItemFifth;
                                localDataSeventh = computedMetricNext;
                                computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                                return computedMetricSlot26;
                            }
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                        localDataExtra = computedMetric;
                        localDataFifth = workItemExtra;
                        localDataSixth = workItemFifth;
                        localDataSeventh = computedMetricNext;
                        computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                        result = computedMetricSlot26;
                    }
                }
            }
        }
        return result;
    }

}
