/**
 * PlantToadstool extends PlantFramework
 * Hierarchy: PlantToadstool -> PlantFramework -> RtObject
 */
"use strict";

export class PlantToadstool extends PlantFramework {
    constructor() {
        super();
        this.toadstoolState = null;
        this.currentTarget = null;
        this.previousTargetsHit = [];
        this.animStartTime = null;
        this.totalTargetsHit = null;
        this.zombieKillCount = null;
        this.biteTime = null;
        this.normalTongueStretcherComponent = null;
        this.plantfoodTongueStretcherComponent = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantToadstool._cachedRtClass) {
            PlantToadstool._cachedRtClass = RtClass.create("PlantToadstool", PlantFramework.getStaticClass());
            PlantToadstool.registerReflection();
        }
        return PlantToadstool._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantToadstool.ClassDescriptor;
        WeakRef.clear(this.plantfoodTongueStretcherComponent);
        WeakRef.clear(this.normalTongueStretcherComponent);
        workItem = this.previousTargetsHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.previousTargetsHit;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentTarget);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentTarget);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultFifth = 0;
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        Board.getCurrent(this);
        let board = Board.getCurrent();
        let queryResult = BoardEntity.computeRenderOrder(412000, ((Memory.readInt32(board, 220)) - 1), 0);
        this.toadstoolState = 0;
        this.animStartTime = Number.MAX_VALUE;
        this.totalTargetsHit = 0;
        this.zombieKillCount = 0;
        let queryResultNext = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantToadstool.processGrimroseStepVariant25(queryResultNext, entityWeakRefNext, "normalTongueStretcher");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.normalTongueStretcherComponent, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = queryResult;
        resolvedEntity = this;
        resolvedEntityNext = this.normalTongueStretcherComponent;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        let queryResultExtra = PlantToadstool.processGrimroseStepVariant25(queryResultAux, entityWeakRefExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.plantfoodTongueStretcherComponent, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItemNext = this.plantfoodTongueStretcherComponent;
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRef);
        this.getProps();
        workItemAlt = queryResultFifth;
        resolvedEntity = WeakRef.resolve(resolvedEntityNext);
        PlantToadstool.processGrimroseStep(resolvedEntityNext, (resolvedEntity + 504), (workItem));
        resolvedEntityNext = WeakRef.resolve(workItemNext);
        let queryResultSixth = PlantToadstool.processGrimroseStep(resolvedEntityNext, (resolvedEntity + 744), (workItem));
        return queryResultSixth;
    }

    updatePlant() {
        return PlantToadstool.updateCore(this.plant);
    }

    findPrimaryTarget(target, context, outResult) {
        let rtClass = 0, isMatch = 0, queryResult = 0, entityWeakRefNext = 0;
        let resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0;
        Memory.writeFloat64(localData, simd_splat_imm(4294967297));
        this.processToadstoolStepSixth(target, context, localData, 2, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
        }
        WeakRef.initEmpty(outResult);
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    evaluateTargetInActionRect(target, context, outResult) {
        let rtClass = 0, isMatch = 0, queryResult = 0, entityWeakRefNext = 0;
        let resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0;
        Memory.writeFloat64(localData, simd_splat_imm(4294967297));
        this.processToadstoolStepSixth(target, context, localData, 4, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            rtClass = GridItem.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
        }
        WeakRef.initEmpty(outResult);
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    onPlantStateEntered() {
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant356();
        result = queryResult;
        if ((result & 1) == 0) {
            isMatch = WeakRef.isValid(this.currentTarget);
            result = isMatch;
            workItem = this.currentTarget;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResultNext;
                if (resolvedEntity != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                    result = isMatchNext;
                    if ((result & 1) != 0) {
                        queryResultAlt = Zombie.refreshRowAttachment(resolvedEntity, 0);
                        Memory.writeInt32(resolvedEntity, 368, ((Memory.readInt32(resolvedEntity, 368)) & 4261412863));
                        result = queryResultAlt;
                    }
                }
            }
        }
        resolvedEntity = this.cachedHandle;
        workItem = this.previousTargetsHit;
        if (resolvedEntity != workItem) {
            do {
                queryResultAux = WeakRef.clear(resolvedEntity - 8);
                result = queryResultAux;
                resolvedEntity = resolvedEntity - 8;
            } while (workItem != resolvedEntity);
        }
        this.cachedHandle = workItem;
        return result;
    }

    onPopAnimCommand() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = PlantToadstool.processEscapeRootStepVariant19(this.plant, 10);
        result = queryResult;
        if ((result & 1) != 0) {
            workItem = this.toadstoolState;
            if ((workItem - 1) <= 2) {
                resolvedEntity = WeakRef.resolve(this.normalTongueStretcherComponent);
                queryResultNext = PlantToadstool.processToadstoolStepSecondary(resolvedEntity);
                result = queryResultNext;
                if ((result & 1) != 0) {
                    this.processToadstoolStepTertiary(0);
                    queryResultAlt = this.getAsPlantAnimRig_Toadstool(4);
                    result = queryResultAlt;
                }
                workItem = this.toadstoolState;
            }
            if ((workItem) == 4) {
                resolvedEntity = WeakRef.resolve(this.normalTongueStretcherComponent);
                queryResultAux = PlantToadstool.processGrimroseStepEighth(resolvedEntity);
                result = queryResultAux;
                if ((result & 1) != 0) {
                    queryResultExtra = this.getAsPlantAnimRig_Toadstool(0);
                    result = queryResultExtra;
                }
            }
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        return this.getPropsSecondary(this.toadstoolState);
    }

    updatePlantStateMachine() {
        return (this.toadstoolState & 4294967288) != 8;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        this.totalTargetsHit = 0;
        let board = Board.getCurrent();
        let workItem = Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) + (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) << 2);
        Memory.writeUint8(((board + workItem) + Memory.readInt32(this.plant + 184)) + 692, 1);
        return this.getAsPlantAnimRig_Toadstool(8);
    }

    finishPlantFood() {
        super.finishPlantFood();
        let workItem = Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) + (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) << 2);
        let workItemNext = (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + workItem) + Memory.readInt32(this.plant + 184);
        Memory.writeUint8(workItemNext, 692, 0);
        return this.getAsPlantAnimRig_Toadstool(0);
    }

    onSpecialAnimCue(target) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, animRig = 0, workItemEighth = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, workItemNinth = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, isMatchEighth = 0, queryResultSlot27 = 0;
        let queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, isMatchNinth = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, isMatchTenth = 0, queryResultSlot34 = 0, queryResultSlot35 = 0;
        let propsAlt = 0, queryResultSlot36 = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, skipSectionStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, skipSectionStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, skipSectionStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, skipSectionStep96 = false, skipSectionStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, skipSectionStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, enterBranchStep128 = false, enterBranchStep129 = false, enterBranchStep130 = false, enterBranchStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, workItemAux = 0, props = 0, workItemExtra = 0, queryResultExtra = 0, isMatchAlt = 0, queryResultFifth = 0, workItemFifth = 0, propsNext = 0, rtClass = 0, isMatchAux = 0, rtClassNext = 0, isMatchExtra = 0, rtClassAlt = 0, isMatchFifth = 0, queryResultSixth = 0, isMatchSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, rtClassAux = 0, isMatchSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let result = 0, computedMetricNext = 0, workItemSixth = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        computedMetricNext = this.toadstoolState - 1;
        entityWeakRef = target;
        resolvedEntity = 0;
        shouldJumpStep19 = false;
        shouldJumpStep24 = false;
        shouldJumpStep68 = false;
        shouldJumpStep75 = false;
        shouldJumpStep117 = false;
        shouldJumpStep125 = false;
        stepGuardThird: {
            shouldJumpStep18 = false;
            shouldJumpStep23 = false;
            shouldJumpStep67 = false;
            shouldJumpStep74 = false;
            shouldJumpStep116 = false;
            shouldJumpStep124 = false;
            stepGuardSecond: {
                shouldJumpStep66 = false;
                shouldJumpStep73 = false;
                shouldJumpStep115 = false;
                shouldJumpStep123 = false;
                stepGuard: {
                    shouldJumpStep65 = false;
                    shouldJumpStep72 = false;
                    shouldJumpStep127 = false;
                    shouldJumpStep133 = false;
                    if (computedMetricNext <= 13) {
                        computedMetric = Memory.readInt32(PlantToadstool.staticDescriptorPrimary + (computedMetricNext << 2)) + PlantToadstool.staticDescriptorPrimary;
                        shouldJumpStep126 = false;
                        shouldJumpStep132 = false;
                        if (!(computedMetric == 0)) {
                            if (computedMetric == 1) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                computedMetricNext = Memory.readUint8(target);
                                if (workItem == 10) {
                                    queryResultSlot12 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                                    if (queryResultSlot12 == 0) {
                                        this.processToadstoolStepVariant9(0);
                                    }
                                }
                                return 1;
                            }
                            if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 5) || (computedMetric == 7) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 12)) return (resolvedEntity);
                            if (computedMetric == 4) break stepGuard;
                            if (computedMetric == 6) break stepGuardSecond;
                            if (computedMetric == 8) break stepGuardThird;
                            if (computedMetric == 11) {
                                shouldJumpStep132 = true;
                            }
                            if (!shouldJumpStep132) {
                                if (computedMetric == 13) {
                                    shouldJumpStep126 = true;
                                }
                                if (!shouldJumpStep126) {
                                    return resolvedEntity;
                                }
                            }
                        }
                        if (shouldJumpStep132) {
                            shouldJumpStep133 = true;
                        }
                        if (!shouldJumpStep133) {
                            if (shouldJumpStep126) {
                                shouldJumpStep127 = true;
                            }
                            if (!shouldJumpStep127) {
                                workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                resolvedEntity = Memory.readInt64(target, 8);
                                resolvedEntityNext = (Memory.readUint8(target)) & 1;
                                workItemSeventh = (Memory.readUint8(target)) >> 1;
                                if (workItemNext == 10) {
                                    queryResultSlot13 = Memory.compare((((resolvedEntityNext) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                                    if (queryResultSlot13 == 0) {
                                        animRig = Plant.getAnimRig(this.plant);
                                        resolvedEntity = animRig;
                                        if (resolvedEntity != 0) {
                                            workItemEighth = rt_dynamic_cast<PlantAnimRig_Toadstool>resolvedEntity;
                                        }
                                        PlantToadstool.processAttackGrab();
                                        resolvedEntity = Memory.readInt64(target, 8);
                                        resolvedEntityNext = (Memory.readUint8(target)) & 1;
                                        workItemSeventh = (Memory.readUint8(target)) >> 1;
                                    }
                                }
                                shouldJumpStep64 = false;
                                shouldJumpStep71 = false;
                                if ((((resolvedEntityNext) == 0) ? workItemSeventh : resolvedEntity) == 7) {
                                    queryResultSlot14 = Memory.compare((((resolvedEntityNext) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "retract", 7);
                                    shouldJumpStep63 = false;
                                    shouldJumpStep70 = false;
                                    if (queryResultSlot14 == 0) {
                                        queryResult = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResult, this.currentTarget, entityWeakRefNext);
                                        isMatch = WeakRef.isNull(entityWeakRefNext);
                                        entityWeakRef = this.currentTarget;
                                        resolvedEntity = queryResult;
                                        if ((isMatch & 1) != 0) {
                                            shouldJumpStep70 = true;
                                        }
                                        if (!shouldJumpStep70) {
                                            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                                            queryResultSlot15 = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                            result = queryResultSlot15;
                                            if (result == 0) {
                                                shouldJumpStep70 = true;
                                            }
                                            if (!shouldJumpStep70) {
                                                queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                resolvedEntity = queryResultSlot16;
                                                shouldJumpStep63 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep70) {
                                        shouldJumpStep71 = true;
                                    }
                                    if (!shouldJumpStep71) {
                                        if (shouldJumpStep63) {
                                            shouldJumpStep64 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep71) {
                                    shouldJumpStep72 = true;
                                }
                                if (!shouldJumpStep72) {
                                    if (shouldJumpStep64) {
                                        shouldJumpStep65 = true;
                                    }
                                    if (!shouldJumpStep65) {
                                        resolvedEntity = 1;
                                    }
                                }
                            }
                        }
                    }
                    enterBranchStep134 = Boolean(shouldJumpStep133);
                    if (!enterBranchStep134) {
                        enterBranchStep128 = Boolean(shouldJumpStep127);
                        if (!enterBranchStep128) {
                            if (shouldJumpStep72) {
                                shouldJumpStep73 = true;
                            }
                            shouldJumpStep114 = false;
                            shouldJumpStep122 = false;
                        }
                    }
                    if (enterBranchStep134 || (enterBranchStep128 || (!shouldJumpStep73))) {
                        enterBranchStep135 = Boolean(enterBranchStep134);
                        if (!enterBranchStep135) {
                            enterBranchStep129 = Boolean(enterBranchStep128);
                            if (!enterBranchStep129) {
                                if (shouldJumpStep65) {
                                    shouldJumpStep66 = true;
                                }
                                shouldJumpStep113 = false;
                                shouldJumpStep121 = false;
                            }
                        }
                        if (enterBranchStep135 || (enterBranchStep129 || (!shouldJumpStep66))) {
                            if (!enterBranchStep135) {
                                enterBranchStep130 = Boolean(enterBranchStep129);
                                if (!enterBranchStep130) {
                                    return resolvedEntity;
                                }
                            }
                            if (!enterBranchStep130) {
                                workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                            if (!enterBranchStep130) {
                                computedMetricNext = Memory.readUint8(target);
                            }
                            if (!enterBranchStep130) {
                                shouldJumpStep112 = false;
                            }
                            if (!enterBranchStep130) {
                                shouldJumpStep120 = false;
                            }
                            if (!enterBranchStep130) {
                                if (workItemAlt == 7) {
                                    queryResultSlot17 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "retract", 7);
                                    shouldJumpStep111 = false;
                                    shouldJumpStep119 = false;
                                    if (queryResultSlot17 == 0) {
                                        queryResultAlt = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultAlt, this.currentTarget, entityWeakRefNext);
                                        isMatchNext = WeakRef.isNull(entityWeakRefNext);
                                        entityWeakRef = queryResultAlt;
                                        if ((isMatchNext & 1) != 0) {
                                            shouldJumpStep119 = true;
                                        }
                                        if (!shouldJumpStep119) {
                                            queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                                            queryResultSlot18 = ObjectIdManager.getTable(entityWeakRef, queryResultAux);
                                            result = queryResultSlot18;
                                            if (result == 0) {
                                                shouldJumpStep119 = true;
                                            }
                                            if (!shouldJumpStep119) {
                                                queryResultSlot19 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                entityWeakRef = queryResultSlot19;
                                                shouldJumpStep111 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep119) {
                                        shouldJumpStep120 = true;
                                    }
                                    if (!shouldJumpStep120) {
                                        if (shouldJumpStep111) {
                                            shouldJumpStep112 = true;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep130) {
                                if (shouldJumpStep120) {
                                    shouldJumpStep121 = true;
                                }
                            }
                            if (enterBranchStep130 || (!shouldJumpStep121)) {
                                enterBranchStep131 = Boolean(enterBranchStep130);
                                if (!enterBranchStep131) {
                                    if (shouldJumpStep112) {
                                        shouldJumpStep113 = true;
                                    }
                                }
                                if (enterBranchStep131 || (!shouldJumpStep113)) {
                                    if (!enterBranchStep131) {
                                        return 1;
                                        if (workItem == 10) {
                                            queryResultSlot12 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                                            if (queryResultSlot12 == 0) {
                                                this.processToadstoolStepVariant9(0);
                                            }
                                        }
                                        return 1;
                                    }
                                    workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    computedMetricNext = Memory.readUint8(target);
                                    if (workItemAux == 10) {
                                        queryResultSlot20 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                                        if (queryResultSlot20 == 0) {
                                            props = this.getProps();
                                            computedMetricNext = Memory.readInt32(props, 984);
                                            this.totalTargetsHit = 0;
                                            this.zombieKillCount = 0;
                                            this.processToadstoolStepVariant12(this.zombieKillCount * (computedMetricNext));
                                        }
                                    }
                                    return 1;
                                }
                            }
                        }
                        if (shouldJumpStep121) {
                            shouldJumpStep122 = true;
                        }
                        if (!shouldJumpStep122) {
                            if (shouldJumpStep113) {
                                shouldJumpStep114 = true;
                            }
                        }
                    }
                    if (shouldJumpStep122) {
                        shouldJumpStep123 = true;
                    }
                    if (!shouldJumpStep123) {
                        if (shouldJumpStep114) {
                            shouldJumpStep115 = true;
                        }
                    }
                }
                if (shouldJumpStep123) {
                    shouldJumpStep124 = true;
                }
                if (!shouldJumpStep124) {
                    if (shouldJumpStep115) {
                        shouldJumpStep116 = true;
                    }
                    if (!shouldJumpStep116) {
                        if (shouldJumpStep73) {
                            shouldJumpStep74 = true;
                        }
                        if (!shouldJumpStep74) {
                            if (shouldJumpStep66) {
                                shouldJumpStep67 = true;
                            }
                            if (!shouldJumpStep67) {
                                workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                computedMetricNext = Memory.readUint8(target);
                                shouldJumpStep17 = false;
                                shouldJumpStep22 = false;
                                if (workItemExtra == 7) {
                                    queryResultSlot21 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "retract", 7);
                                    shouldJumpStep16 = false;
                                    shouldJumpStep21 = false;
                                    if (queryResultSlot21 == 0) {
                                        queryResultExtra = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultExtra, this.currentTarget, entityWeakRefNext);
                                        isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                                        entityWeakRef = queryResultExtra;
                                        if ((isMatchAlt & 1) != 0) {
                                            shouldJumpStep21 = true;
                                        }
                                        if (!shouldJumpStep21) {
                                            queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                                            queryResultSlot22 = ObjectIdManager.getTable(entityWeakRef, queryResultFifth);
                                            result = queryResultSlot22;
                                            if (result == 0) {
                                                shouldJumpStep21 = true;
                                            }
                                            if (!shouldJumpStep21) {
                                                queryResultSlot23 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                entityWeakRef = queryResultSlot23;
                                                shouldJumpStep16 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                    if (!shouldJumpStep22) {
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        return 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep124) {
                shouldJumpStep125 = true;
            }
            if (!shouldJumpStep125) {
                if (shouldJumpStep116) {
                    shouldJumpStep117 = true;
                }
                if (!shouldJumpStep117) {
                    if (shouldJumpStep74) {
                        shouldJumpStep75 = true;
                    }
                    if (!shouldJumpStep75) {
                        if (shouldJumpStep67) {
                            shouldJumpStep68 = true;
                        }
                        if (!shouldJumpStep68) {
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                                if (!shouldJumpStep19) {
                                    workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    computedMetricNext = Memory.readUint8(target);
                                    if (workItemFifth == 10) {
                                        queryResultSlot24 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                                        if (queryResultSlot24 == 0) {
                                            propsNext = this.getProps();
                                            computedMetricNext = Memory.readInt32(propsNext, 736);
                                            this.totalTargetsHit = 0;
                                            this.zombieKillCount = 0;
                                            this.processToadstoolStepVariant12(this.zombieKillCount * (computedMetricNext));
                                            return 1;
                                        }
                                    }
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpStep125) {
            skipSectionStep118 = Boolean(shouldJumpStep117);
            if (!skipSectionStep118) {
                skipSectionStep76 = Boolean(shouldJumpStep75);
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    skipSectionStep69 = Boolean(shouldJumpStep68);
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        skipSectionStep25 = Boolean(shouldJumpStep24);
                    }
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            skipSectionStep20 = Boolean(shouldJumpStep19);
                        }
                    }
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                workItemNinth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                computedMetricNext = Memory.readUint8(target);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                if (workItemNinth == 10) {
                                    queryResultSlot25 = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                                    if (queryResultSlot25 == 0) {
                                        this.processToadstoolStepVariant9(1);
                                        return 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                resolvedEntity = 1;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep118) {
                if (!skipSectionStep76) {
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                return resolvedEntity;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep118) {
            if (!skipSectionStep76) {
                if (!skipSectionStep69) {
                    if (!skipSectionStep25) {
                        if (!skipSectionStep20) {
                            entityWeakRef = 0;
                        }
                    }
                }
            }
        }
        skipSectionStep118 = false;
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if (entityWeakRef != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatchAux = entityWeakRef.isInstanceOf(rtClass);
                            entityWeakRef = ((isMatchAux & 1) != 0) ? entityWeakRef : 0;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        resolvedEntity = WeakRef.resolve(this.plantfoodTongueStretcherComponent);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        PlantToadstool.processGrimroseStepSecondary(resolvedEntity);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if (entityWeakRef == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        computedMetricNext = entityWeakRef.entityFlags;
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        workItemSixth = Memory.readInt32(this.plant + 36);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if (!((workItemSixth & BitUtils.bitMask(1)) != 0) || !(((computedMetricNext) & 1) != 0)) {
                            resolvedEntity = 1;
                            if (((workItemSixth) & 1) == 0) return (resolvedEntity);
                            if (((computedMetricNext) & BitUtils.bitMask(1)) == 0) return (resolvedEntity);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        queryResultSlot26 = Zombie.isDyingOrDead(entityWeakRef);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if ((queryResultSlot26 & 1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        isMatchEighth = Zombie.hasCondition(entityWeakRef, "warpingOut");
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if ((isMatchEighth & 1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        queryResultSlot27 = Engine.executeHelperVariant382(entityWeakRef);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if ((queryResultSlot27 & 1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        queryResultSlot28 = PlantToadstool.processChomperStepSecondary(entityWeakRef, this.plant, "Toad ChewToAKill Absolute");
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        resolvedEntity = queryResultSlot28;
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        if (((resolvedEntity) & 1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        localDataNext = 2;
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        localData = this.plant;
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        localDataTenth = 0;
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        Memory.fill((entityWeakRefNext + 24), 0, 100, entityWeakRefNext);
                    }
                }
            }
        }
        if (!skipSectionStep76) {
            if (!skipSectionStep69) {
                if (!skipSectionStep25) {
                    if (!skipSectionStep20) {
                        entityWeakRef.executeMeleeOrSpecialAction(entityWeakRefNext);
                    }
                }
            }
        }
        enterBranchStep91 = false;
        while (true) {
            enterBranchStep106 = false;
            while (true) {
                if (enterBranchStep106 || (enterBranchStep91 || (!skipSectionStep76))) {
                    enterBranchStep107 = Boolean(enterBranchStep106);
                    if (!enterBranchStep107) {
                        enterBranchStep92 = Boolean(enterBranchStep91);
                    }
                    if (enterBranchStep107 || (enterBranchStep92 || (!skipSectionStep69))) {
                        enterBranchStep108 = Boolean(enterBranchStep107);
                        if (!enterBranchStep108) {
                            enterBranchStep93 = Boolean(enterBranchStep92);
                        }
                        if (enterBranchStep108 || (enterBranchStep93 || (!skipSectionStep25))) {
                            enterBranchStep109 = Boolean(enterBranchStep108);
                            if (!enterBranchStep109) {
                                enterBranchStep94 = Boolean(enterBranchStep93);
                            }
                            if (enterBranchStep109 || (enterBranchStep94 || (!skipSectionStep20))) {
                                enterBranchStep110 = Boolean(enterBranchStep109);
                                if (!enterBranchStep110) {
                                    enterBranchStep95 = Boolean(enterBranchStep94);
                                }
                                if (enterBranchStep110 || (enterBranchStep95 || (entityWeakRef != 0))) {
                                    if (!enterBranchStep110) {
                                        skipSectionStep97 = Boolean(enterBranchStep95);
                                        if (!skipSectionStep97) {
                                            computedMetricNext = localDataNinth;
                                        }
                                        if (!skipSectionStep97) {
                                            shouldJumpStep82 = false;
                                        }
                                        if (!skipSectionStep97) {
                                            if (computedMetricNext != entityWeakRef) {
                                                resolvedEntity = computedMetricNext;
                                                do {
                                                    resolvedEntity = resolvedEntity - 24;
                                                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(computedMetricNext - 8));
                                                    }
                                                    computedMetricNext = resolvedEntity;
                                                } while (entityWeakRef != computedMetricNext);
                                                result = localDataEighth;
                                                shouldJumpStep82 = true;
                                            }
                                        }
                                        if (!skipSectionStep97) {
                                            skipSectionStep96 = Boolean(shouldJumpStep82);
                                        }
                                    }
                                    enterBranchStep106 = false;
                                    if (!skipSectionStep97) {
                                        if (!skipSectionStep96) {
                                            result = entityWeakRef;
                                        }
                                    }
                                    if (!skipSectionStep97) {
                                        skipSectionStep96 = false;
                                    }
                                    skipSectionStep97 = false;
                                    enterBranchStep91 = false;
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                }
                shouldJumpStep90 = false;
                shouldJumpStep105 = false;
                do {
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    result = localDataSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (result != 0) {
                                        localDataSeventh = result;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    result = localDataExtra;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (result != 0) {
                                        localDataFifth = result;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    result = localDataAlt;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (result != 0) {
                                        localDataAux = result;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    this.zombieKillCount = this.zombieKillCount + 1;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    resolvedEntity = 1;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep76) {
                        if (!skipSectionStep69) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    return resolvedEntity;
                                }
                            }
                        }
                    }
                    skipSectionStep76 = false;
                    if (!skipSectionStep69) {
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                resolvedEntity = 0;
                            }
                        }
                    }
                    skipSectionStep69 = false;
                    if (!skipSectionStep25) {
                        if (!skipSectionStep20) {
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                    if (!skipSectionStep25) {
                        if (!skipSectionStep20) {
                            if (resolvedEntity != 0) {
                                rtClassNext = Zombie.getStaticClass();
                                isMatchExtra = resolvedEntity.isInstanceOf(rtClassNext);
                                resolvedEntity = ((isMatchExtra & 1) != 0) ? resolvedEntity : 0;
                            }
                        }
                    }
                    if (!skipSectionStep25) {
                        if (!skipSectionStep20) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        }
                    }
                    if (!skipSectionStep25) {
                        if (!skipSectionStep20) {
                            shouldJumpStep11 = false;
                        }
                    }
                    if (!skipSectionStep25) {
                        if (!skipSectionStep20) {
                            shouldJumpStep14 = false;
                        }
                    }
                    enterBranchStep59 = false;
                    shouldJumpStep81 = false;
                    shouldJumpStep89 = false;
                    shouldJumpStep104 = false;
                    while (true) {
                        if (enterBranchStep59 || (!skipSectionStep25)) {
                            enterBranchStep60 = Boolean(enterBranchStep59);
                            if (enterBranchStep60 || (!skipSectionStep20)) {
                                enterBranchStep61 = Boolean(enterBranchStep60);
                                if (enterBranchStep61 || (resolvedEntityNext != 0)) {
                                    enterBranchStep62 = Boolean(enterBranchStep61);
                                    if (!enterBranchStep62) {
                                        rtClassAlt = GridItem.getStaticClass();
                                        isMatchFifth = resolvedEntityNext.isInstanceOf(rtClassAlt);
                                        shouldJumpStep10 = false;
                                        shouldJumpStep13 = false;
                                    }
                                    if (enterBranchStep62 || ((isMatchFifth & 1) != 0)) {
                                        enterBranchStep59 = false;
                                        queryResultSixth = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefNext);
                                        isMatchSixth = WeakRef.isNull(entityWeakRefNext);
                                        resolvedEntity = queryResultSixth;
                                        if ((isMatchSixth & 1) != 0) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefNext);
                                            queryResultSlot29 = ObjectIdManager.getTable(resolvedEntity, queryResultSeventh);
                                            result = queryResultSlot29;
                                            if (result == 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                queryResultSlot30 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                resolvedEntity = queryResultSlot30;
                                                shouldJumpStep10 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                skipSectionStep15 = Boolean(shouldJumpStep14);
                            }
                        }
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                if (!skipSectionStep15) {
                                    skipSectionStep12 = Boolean(shouldJumpStep11);
                                }
                            }
                        }
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                if (!skipSectionStep15) {
                                    if (!skipSectionStep12) {
                                        if (resolvedEntity == 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                if (!skipSectionStep15) {
                                    if (!skipSectionStep12) {
                                        computedMetricNext = resolvedEntity.entityFlags;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep25) {
                            if (!skipSectionStep20) {
                                if (!skipSectionStep15) {
                                    if (!skipSectionStep12) {
                                        workItemSixth = Memory.readInt32(this.plant + 36);
                                    }
                                }
                            }
                        }
                        shouldJumpStep40 = false;
                        if (!skipSectionStep25) {
                            shouldJumpStep39 = false;
                            if (!skipSectionStep20) {
                                shouldJumpStep38 = false;
                                if (!skipSectionStep15) {
                                    shouldJumpStep37 = false;
                                    if (!skipSectionStep12) {
                                        shouldJumpStep36 = false;
                                        if ((workItemSixth & BitUtils.bitMask(1)) != 0) {
                                            if (((computedMetricNext) & 1) != 0) {
                                                shouldJumpStep36 = true;
                                            }
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                    }
                                    if (shouldJumpStep37) {
                                        shouldJumpStep38 = true;
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                        }
                        enterBranchStep41 = Boolean(shouldJumpStep40);
                        if (!enterBranchStep41) {
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            shouldJumpEighth = false;
                                        }
                                    }
                                }
                            }
                            enterBranchStep26 = false;
                        }
                        shouldJumpStep58 = false;
                        shouldJumpStep80 = false;
                        shouldJumpStep88 = false;
                        shouldJumpStep103 = false;
                        while (enterBranchStep41 || true) {
                            enterBranchStep42 = Boolean(enterBranchStep41);
                            shouldJumpStep57 = false;
                            if (enterBranchStep42 || (enterBranchStep26 || (!skipSectionStep25))) {
                                enterBranchStep43 = Boolean(enterBranchStep42);
                                if (!enterBranchStep43) {
                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                }
                                shouldJumpStep56 = false;
                                if (enterBranchStep43 || (enterBranchStep27 || (!skipSectionStep20))) {
                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                    if (!enterBranchStep44) {
                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                    }
                                    shouldJumpStep55 = false;
                                    if (enterBranchStep44 || (enterBranchStep28 || (!skipSectionStep15))) {
                                        enterBranchStep45 = Boolean(enterBranchStep44);
                                        if (!enterBranchStep45) {
                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                        }
                                        shouldJumpStep54 = false;
                                        if (enterBranchStep45 || (enterBranchStep29 || (!skipSectionStep12))) {
                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                            if (!enterBranchStep46) {
                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                            }
                                            shouldJumpStep53 = false;
                                            if (enterBranchStep46 || (enterBranchStep30 || (((workItemSixth) & 1) != 0))) {
                                                enterBranchStep47 = Boolean(enterBranchStep46);
                                                if (!enterBranchStep47) {
                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                    if (!enterBranchStep31) {
                                                        shouldJumpSeventh = false;
                                                    }
                                                }
                                                shouldJumpStep52 = false;
                                                if (enterBranchStep47 || (enterBranchStep31 || (((computedMetricNext) & BitUtils.bitMask(1)) != 0))) {
                                                    if (!enterBranchStep47) {
                                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                                    }
                                                    if (!enterBranchStep32) {
                                                        queryResultEighth = Zombie.isDyingOrDead(resolvedEntity);
                                                    }
                                                    if (!enterBranchStep32) {
                                                        shouldJumpSixth = false;
                                                    }
                                                    shouldJumpStep51 = false;
                                                    if (enterBranchStep32 || ((queryResultEighth & 1) == 0)) {
                                                        enterBranchStep33 = Boolean(enterBranchStep32);
                                                        if (!enterBranchStep33) {
                                                            isMatchNinth = Zombie.hasCondition(resolvedEntity, "warpingOut");
                                                            shouldJumpFifth = false;
                                                        }
                                                        shouldJumpStep50 = false;
                                                        if (enterBranchStep33 || ((isMatchNinth & 1) == 0)) {
                                                            enterBranchStep34 = Boolean(enterBranchStep33);
                                                            if (!enterBranchStep34) {
                                                                queryResultNinth = Engine.executeHelperVariant382(resolvedEntity);
                                                                shouldJumpFourth = false;
                                                            }
                                                            shouldJumpStep49 = false;
                                                            if (enterBranchStep34 || ((queryResultNinth & 1) == 0)) {
                                                                enterBranchStep35 = Boolean(enterBranchStep34);
                                                                if (!enterBranchStep35) {
                                                                    queryResultSlot31 = PlantToadstool.processChomperStepSecondary(resolvedEntity, this.plant, "ToadPull Absolute");
                                                                    shouldJumpThird = false;
                                                                    if ((queryResultSlot31 & 1) == 0) {
                                                                        queryResultSlot32 = this.getZombieGargantuar(resolvedEntity);
                                                                        if ((queryResultSlot32 & 1) == 0) {
                                                                            shouldJumpThird = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpThird) {
                                                                        shouldJumpFourth = true;
                                                                    }
                                                                }
                                                                shouldJumpStep48 = false;
                                                                if (enterBranchStep35 || (!shouldJumpFourth)) {
                                                                    if (!enterBranchStep35) {
                                                                        resolvedEntityNext = 1;
                                                                    }
                                                                    enterBranchStep26 = false;
                                                                    if (((resolvedEntityNext) & 1) != 0) {
                                                                        shouldJumpStep48 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep48) {
                                                                    shouldJumpStep49 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep49) {
                                                                shouldJumpStep50 = true;
                                                            }
                                                            if (!shouldJumpStep50) {
                                                                if (shouldJumpFourth) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep50) {
                                                            shouldJumpStep51 = true;
                                                        }
                                                        if (!shouldJumpStep51) {
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep51) {
                                                        shouldJumpStep52 = true;
                                                    }
                                                    if (!shouldJumpStep52) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep52) {
                                                    shouldJumpStep53 = true;
                                                }
                                                if (!shouldJumpStep53) {
                                                    if (shouldJumpSeventh) {
                                                        shouldJumpEighth = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep53) {
                                                shouldJumpStep54 = true;
                                            }
                                        }
                                        if (shouldJumpStep54) {
                                            shouldJumpStep55 = true;
                                        }
                                    }
                                    if (shouldJumpStep55) {
                                        shouldJumpStep56 = true;
                                    }
                                }
                                if (shouldJumpStep56) {
                                    shouldJumpStep57 = true;
                                }
                            }
                            if (shouldJumpStep57) {
                                shouldJumpStep58 = true;
                                break;
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            skipSectionStep9 = Boolean(shouldJumpEighth);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                computedMetricNext = resolvedEntity.entityFlags;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                workItemSixth = Memory.readInt32(this.plant + 36);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                if ((workItemSixth & BitUtils.bitMask(1)) != 0) {
                                                    if (((computedMetricNext) & 1) != 0) {
                                                        this.getAsPlantAnimRig_Toadstool(5);
                                                        return 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                resolvedEntity = 1;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                if (((workItemSixth) & 1) == 0) return (resolvedEntity);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                if (((computedMetricNext) & BitUtils.bitMask(1)) == 0) return (resolvedEntity);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                this.getAsPlantAnimRig_Toadstool(5);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                resolvedEntity = 1;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep25) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep9) {
                                                return resolvedEntity;
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep25 = false;
                            if (!skipSectionStep20) {
                                if (!skipSectionStep15) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionStep9) {
                                            entityWeakRef = 0;
                                        }
                                    }
                                }
                            }
                            skipSectionStep20 = false;
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        WeakRef.clear(entityWeakRefNext);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (entityWeakRef != 0) {
                                            rtClassAux = Zombie.getStaticClass();
                                            isMatchSeventh = entityWeakRef.isInstanceOf(rtClassAux);
                                            entityWeakRef = ((isMatchSeventh & 1) != 0) ? entityWeakRef : 0;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        resolvedEntity = WeakRef.resolve(this.normalTongueStretcherComponent);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        PlantToadstool.processGrimroseStepSecondary(resolvedEntity);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (entityWeakRef == 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        computedMetricNext = entityWeakRef.entityFlags;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        workItemSixth = Memory.readInt32(this.plant + 36);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!((workItemSixth & BitUtils.bitMask(1)) != 0) || !(((computedMetricNext) & 1) != 0)) {
                                            resolvedEntity = 1;
                                            if (((workItemSixth) & 1) == 0) return (resolvedEntity);
                                            if (((computedMetricNext) & BitUtils.bitMask(1)) == 0) return (resolvedEntity);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        queryResultSlot33 = Zombie.isDyingOrDead(entityWeakRef);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if ((queryResultSlot33 & 1) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        isMatchTenth = Zombie.hasCondition(entityWeakRef, "warpingOut");
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if ((isMatchTenth & 1) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        queryResultSlot34 = Engine.executeHelperVariant382(entityWeakRef);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if ((queryResultSlot34 & 1) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        queryResultSlot35 = PlantToadstool.processChomperStepSecondary(entityWeakRef, this.plant, "Toad ChewToAKill Absolute");
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        resolvedEntity = queryResultSlot35;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (((resolvedEntity) & 1) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        localDataNext = 2;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        localData = this.plant;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        localDataTenth = 0;
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        Memory.fill((entityWeakRefNext + 24), 0, 100, entityWeakRefNext);
                                    }
                                }
                            }
                            if (!skipSectionStep15) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        entityWeakRef.executeMeleeOrSpecialAction(entityWeakRefNext);
                                    }
                                }
                            }
                            shouldJumpStep87 = false;
                            shouldJumpStep102 = false;
                            if (!skipSectionStep15) {
                                shouldJumpStep86 = false;
                                shouldJumpStep101 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep85 = false;
                                    shouldJumpStep100 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep84 = false;
                                        shouldJumpStep99 = false;
                                        if (entityWeakRef != 0) {
                                            computedMetricNext = localDataNinth;
                                            shouldJumpStep83 = false;
                                            if (computedMetricNext != entityWeakRef) {
                                                resolvedEntity = computedMetricNext;
                                                do {
                                                    resolvedEntity = resolvedEntity - 24;
                                                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(computedMetricNext - 8));
                                                    }
                                                    computedMetricNext = resolvedEntity;
                                                } while (entityWeakRef != computedMetricNext);
                                                result = localDataEighth;
                                                shouldJumpStep83 = true;
                                            }
                                            if (shouldJumpStep83) {
                                                shouldJumpStep84 = true;
                                            }
                                            shouldJumpStep98 = false;
                                            if (!shouldJumpStep84) {
                                                shouldJumpStep98 = true;
                                            }
                                            if (shouldJumpStep98) {
                                                shouldJumpStep99 = true;
                                            }
                                        }
                                        if (shouldJumpStep99) {
                                            shouldJumpStep100 = true;
                                        }
                                        if (!shouldJumpStep100) {
                                            if (shouldJumpStep84) {
                                                shouldJumpStep85 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep100) {
                                        shouldJumpStep101 = true;
                                    }
                                    if (!shouldJumpStep101) {
                                        if (shouldJumpStep85) {
                                            shouldJumpStep86 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep101) {
                                    shouldJumpStep102 = true;
                                }
                                if (!shouldJumpStep102) {
                                    if (shouldJumpStep86) {
                                        shouldJumpStep87 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep102) {
                                shouldJumpStep103 = true;
                                break;
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            shouldJumpStep79 = false;
                            if (!skipSectionStep15) {
                                shouldJumpStep78 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep77 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep77 = true;
                                    }
                                    if (shouldJumpStep77) {
                                        shouldJumpStep78 = true;
                                    }
                                }
                                if (shouldJumpStep78) {
                                    shouldJumpStep79 = true;
                                }
                            }
                            if (shouldJumpStep79) {
                                shouldJumpStep80 = true;
                                break;
                            }
                            skipSectionStep15 = false;
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    resolvedEntity = 0;
                                }
                            }
                            skipSectionStep12 = false;
                            if (!skipSectionStep9) {
                                WeakRef.clear(entityWeakRefNext);
                            }
                            if (!skipSectionStep9) {
                                propsAlt = this.getProps();
                            }
                            if (!skipSectionStep9) {
                                localData = this.plant;
                            }
                            if (!skipSectionStep9) {
                                localDataTenth = Memory.readInt32(propsAlt, 972);
                            }
                            if (!skipSectionStep9) {
                                Memory.fill((entityWeakRefNext + 16), 0, 108);
                            }
                            if (!skipSectionStep9) {
                                resolvedEntity.onAttackAnimationComplete(entityWeakRefNext);
                            }
                            if (!skipSectionStep9) {
                                if (this != 0) {
                                    computedMetricNext = localDataNinth;
                                    if (computedMetricNext != this) {
                                        resolvedEntity = computedMetricNext;
                                        do {
                                            resolvedEntity = resolvedEntity - 24;
                                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(computedMetricNext - 8));
                                            }
                                            computedMetricNext = resolvedEntity;
                                        } while (this != computedMetricNext);
                                        result = localDataEighth;
                                    } else {
                                        result = this;
                                    }
                                    Memory.release(result);
                                }
                            }
                            if (!skipSectionStep9) {
                                result = localDataSixth;
                            }
                            if (!skipSectionStep9) {
                                if (result != 0) {
                                    localDataSeventh = result;
                                    Memory.release(result);
                                }
                            }
                            if (!skipSectionStep9) {
                                result = localDataExtra;
                            }
                            if (!skipSectionStep9) {
                                if (result != 0) {
                                    localDataFifth = result;
                                    Memory.release(result);
                                }
                            }
                            if (!skipSectionStep9) {
                                result = localDataAlt;
                            }
                            if (!skipSectionStep9) {
                                if (result != 0) {
                                    localDataAux = result;
                                    Memory.release(result);
                                }
                            }
                            if (!skipSectionStep9) {
                                WeakRef.initFromObject(entityWeakRefNext, 0);
                            }
                            if (!skipSectionStep9) {
                                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                            }
                            if (!skipSectionStep9) {
                                WeakRef.clear(entityWeakRefNext);
                            }
                            if (!skipSectionStep9) {
                                resolvedEntity = 1;
                            }
                            if (!skipSectionStep9) {
                                return resolvedEntity;
                            }
                            skipSectionStep9 = false;
                            queryResultSlot36 = this.processToadstoolStepEighth(resolvedEntity);
                            shouldJumpSecond = false;
                            if ((queryResultSlot36 & 1) != 0) {
                                queryResultTenth = resolvedEntity.handleVirtualFrameworkStepSixth(0);
                                shouldJumpFirst = false;
                                if ((queryResultTenth & 1) != 0) {
                                    queryResultSlot11 = Engine.executeHelperVariant397(resolvedEntity);
                                    computedMetricNext = queryResultSlot11 ^ 1;
                                    shouldJumpFirst = true;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (!shouldJumpSecond) {
                                computedMetricNext = 0;
                            }
                            resolvedEntityNext = (computedMetricNext) ^ 1;
                            if ((localData & 1) == 0) {
                                enterBranchStep26 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep103) {
                            shouldJumpStep104 = true;
                            break;
                        }
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep58) {
                            enterBranchStep59 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep104) {
                        shouldJumpStep105 = true;
                        break;
                    }
                    if (shouldJumpStep89) {
                        shouldJumpStep90 = true;
                        break;
                    }
                } while (shouldJumpStep81);
                if (shouldJumpStep105) {
                    enterBranchStep106 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep90) {
                enterBranchStep91 = true;
                continue;
            }
            break;
        }
    }

    handleVirtualFrameworkStep() {
        let result = 0, workItem = 0;
        result = this;
        workItem = this.toadstoolState;
        if ((result.toadstoolState - 9) >= 2) {
            if (((workItem) - 2) > 1) {
                return result;
            }
            this.processToadstoolStepTertiary(0);
            return PlantToadstool.getAsPlantAnimRig_Toadstool();
        }
        this.processToadstoolStepTertiary(1);
        return PlantToadstool.getAsPlantAnimRig_Toadstool();
    }

    handleVirtualFrameworkStepVariant10(target) {
        let result = 0;
        result = this;
        if (target == 16) {
            return PlantToadstool.getAsPlantAnimRig_Toadstool(result, 0);
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentVisualStretcher._cachedRtClass) {
            ComponentVisualStretcher._cachedRtClass = RtClass.create("ComponentVisualStretcher", PlantFramework.getStaticClass());
            ComponentVisualStretcher.registerReflection();
        }
        return ComponentVisualStretcher._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentVisualStretcher", 360);
        }
    }

    static processGrimroseStep(zombie, target, context) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64(zombie, 280, 0);
        Memory.writeInt64(zombie, 288, 0);
        Memory.writeInt32(zombie, 352, 1.0);
        Memory.writeInt32(zombie, 344, 0);
        Memory.writeUint8(zombie, 356, 0);
        PlantToadstool.processGrimroseStepFourth(zombie, 0);
        PlantToadstool.processGrimroseStepTertiary((zombie + 64), target);
        Memory.writeInt32(zombie, 352, 1.0);
        PlantToadstool.getEffect_PopAnim((zombie + 112), context, (zombie + 184), entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 296), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        PlantToadstool.getEffect_PopAnim((zombie + 136), (context + 1), (zombie + 208), entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 304), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        PlantToadstool.getEffect_PopAnim((zombie + 160), (context + 2), (zombie + 232), entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 312), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(zombie, 256) * queryResult), (Memory.readFloat32(zombie, 260) * queryResult));
        Memory.writeFloat32(zombie, 320, (Memory.readFloat32(zombie, 256) * queryResult));
        Memory.writeFloat32(zombie, 324, (Memory.readFloat32(zombie, 260) * queryResult));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, Memory.readFloat64(zombie, 256));
        let computedMetricNext = simd_pack_f32x2((zombie.gridCellX * queryResultNext), (zombie.gridCellY * queryResultNext));
        Memory.writeFloat32(zombie, 328, (zombie.gridCellX * queryResultNext));
        Memory.writeFloat32(zombie, 332, (zombie.gridCellY * queryResultNext));
        let computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, zombie.gridCellX);
        let computedMetricAux = simd_pack_f32x2((zombie.gridItemTypeRef * computedMetricAlt), (Memory.readFloat32(zombie, 276) * computedMetricAlt));
        Memory.writeFloat32(zombie, 336, (zombie.gridItemTypeRef * computedMetricAlt));
        Memory.writeFloat32(zombie, 340, (Memory.readFloat32(zombie, 276) * computedMetricAlt));
        let computedMetricExtra = PlantToadstool.processGrimroseStepFourth(zombie, 0, computedMetricAux, zombie.gridItemTypeRef);
        return computedMetricExtra;
    }

    static processGrimroseStepSecondary(zombie) {
        Memory.writeInt64(zombie, 280, 0);
        Memory.writeInt64(zombie, 288, 0);
        Memory.writeInt32(zombie, 344, 0);
        Memory.writeInt32(zombie, 352, 1.0);
        Memory.writeUint8(zombie, 356, 0);
        return PlantToadstool.processGrimroseStepFourth(zombie, 0);
    }

    static processGrimroseStepTertiary(zombie, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let workItemTenth = 0, workItemSlot11 = 0;
        WeakRef.copyAssign((zombie + 8), (target + 8));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 16), Memory.readInt64(target, 16), target.positionX);
            Memory.writeInt32(zombie, 40, (target.gridCol));
            workItem = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemNext = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItem, workItemNext);
            workItemAlt = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAlt, workItemAux);
            workItemExtra = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemExtra, workItemFifth);
            workItemSixth = (((Memory.readUint8(target, 120)) & 1) == 0) ? (target + 121) : Memory.readInt64(target, 136);
            workItemSeventh = (((Memory.readUint8(target, 120)) & 1) == 0) ? ((Memory.readUint8(target, 120)) >> 1) : Memory.readInt64(target, 128);
            StringUtils.assign((zombie + 120), workItemSixth, workItemSeventh);
            workItemEighth = (((Memory.readUint8(target, 144)) & 1) == 0) ? (target + 145) : Memory.readInt64(target, 160);
            workItemNinth = (((Memory.readUint8(target, 144)) & 1) == 0) ? ((Memory.readUint8(target, 144)) >> 1) : Memory.readInt64(target, 152);
            StringUtils.assign((zombie + 144), workItemEighth, workItemNinth);
            workItemTenth = (((Memory.readUint8(target, 168)) & 1) == 0) ? (target + 169) : Memory.readInt64(target, 184);
            workItemSlot11 = (((Memory.readUint8(target, 168)) & 1) == 0) ? ((Memory.readUint8(target, 168)) >> 1) : Memory.readInt64(target, 176);
            StringUtils.assign((zombie + 168), workItemTenth, workItemSlot11);
        } else {
            Memory.writeInt32(zombie, 40, (target.gridCol));
        }
        Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
        Memory.writeBlock128(zombie + 192, Memory.readBlock128(target + 192));
        return zombie;
    }

    static processGrimroseStepFourth(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(zombie + 296);
        workItem = target;
        resolvedEntity = zombie;
        workItemNext = zombie + 296;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItemNext);
            Engine.executeHelperVariant368(resolvedEntityNext, ((workItem) & 1));
        }
        let isMatchNext = WeakRef.isValid(zombie + 304);
        workItemNext = zombie + 304;
        if ((isMatchNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItemNext);
            Engine.executeHelperVariant368(resolvedEntityNext, ((workItem) & 1));
        }
        let isMatchAlt = WeakRef.isValid(zombie + 312);
        result = isMatchAlt;
        resolvedEntityNext = zombie + 312;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            queryResult = Engine.executeHelperVariant368(resolvedEntity, ((workItem) & 1));
            result = queryResult;
        }
        return result;
    }

    static processToadstoolStep(zombie) {
        let computedMetricExtra = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let healthThreshold = simd_pack_f32x2((zombie.pushStepCount - zombie.currentHealth), (Memory.readFloat32(zombie, 292) - zombie.maxHealth));
        let vl0_2_x = (zombie.pushStepCount - zombie.currentHealth) * (zombie.pushStepCount - zombie.currentHealth);
        let vl0_3_y = (Memory.readFloat32(zombie, 292) - zombie.maxHealth) * (Memory.readFloat32(zombie, 292) - zombie.maxHealth);
        result = zombie;
        computedMetric = Math.sqrt(vl0_2_x + vl0_3_y);
        computedMetricNext = vl0_2_x + vl0_3_y;
        elapsedDuration = healthThreshold;
        if (!StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            if (computedMetric != 0.0) {
                elapsedDuration = simd_pack_f32x2((computedMetricAlt / computedMetric), (simd_lane_f32(elapsedDuration, 1) / computedMetric));
            }
            computedMetricExtra = simd_pack_f32x2((computedMetricAlt * Memory.readFloat32(zombie, 348)), (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(zombie, 348)));
            return computedMetricExtra;
        }
        let queryResult = Math.sqrt(computedMetricAux);
        result = queryResult;
        computedMetric = queryResult;
        if (result != 0.0) {
            elapsedDuration = simd_pack_f32x2((computedMetricAlt / computedMetric), (simd_lane_f32(elapsedDuration, 1) / computedMetric));
            computedMetricExtra = simd_pack_f32x2((computedMetricAlt * Memory.readFloat32(zombie, 348)), (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(zombie, 348)));
            return computedMetricExtra;
        }
        computedMetricExtra = simd_pack_f32x2((computedMetricAlt * Memory.readFloat32(zombie, 348)), (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(zombie, 348)));
        return computedMetricExtra;
    }

    static processGrimroseStepSeventh() {
        return;
    }

    static processGrimroseStepEighth(zombie) {
        let queryResult = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let healthThreshold = simd_pack_f32x2((zombie.pushStepCount - zombie.currentHealth), (Memory.readFloat32(zombie, 292) - zombie.maxHealth));
        let vl0_2_x = (zombie.pushStepCount - zombie.currentHealth) * (zombie.pushStepCount - zombie.currentHealth);
        let vl0_3_y = (Memory.readFloat32(zombie, 292) - zombie.maxHealth) * (Memory.readFloat32(zombie, 292) - zombie.maxHealth);
        computedMetric = Math.sqrt(vl0_2_x + vl0_3_y);
        computedMetricNext = vl0_2_x + vl0_3_y;
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAlt);
            computedMetric = queryResult;
        }
        return (zombie.animRigWeakRef > 0.0) ? (zombie.stateElapsedTime >= computedMetric) : (zombie.stateElapsedTime <= 0.0);
    }

    static processToadstoolStepSecondary(zombie) {
        return Memory.readUint8(zombie, 356);
    }

    static processGrimroseStepVariant9(zombie, duration, targetX, targetY, scaleFactor) {
        let queryResult = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataAlt, workItem);
        computedMetric = Math.sqrt(((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX)));
        computedMetricNext = ((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX));
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAlt);
            computedMetric = queryResult;
        }
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(zombie, 280, duration);
        Memory.writeFloat32(zombie, 284, targetX);
        Memory.writeFloat32(zombie, 288, targetY);
        Memory.writeFloat32(zombie, 292, scaleFactor);
        localData = 0;
        let computedMetricAux = (Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext) > 0.0) ? ((computedMetric > workItem) ? localDataAlt : localDataNext) : localData;
        Memory.writeInt32(zombie, 352, 1.0);
        Memory.writeInt32(zombie, 344, (Memory.readInt32(computedMetricAux)));
        Memory.writeUint8(zombie, 356, 1);
        let queryResultNext = PlantToadstool.processGrimroseStepFourth(zombie, 1, Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext));
        return queryResultNext;
    }

    static processGrimroseStepVariant10(zombie, duration, targetX, targetY, scaleFactor) {
        let queryResult = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataAlt, workItem);
        computedMetric = Math.sqrt(((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX)));
        computedMetricNext = ((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX));
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAlt);
            computedMetric = queryResult;
        }
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(zombie, 280, duration);
        Memory.writeFloat32(zombie, 284, targetX);
        Memory.writeFloat32(zombie, 288, targetY);
        Memory.writeFloat32(zombie, 292, scaleFactor);
        localData = 0;
        let computedMetricAux = (Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext) > 0.0) ? ((computedMetric > workItem) ? localDataAlt : localDataNext) : localData;
        Memory.writeInt32(zombie, 352, -1.0);
        Memory.writeInt32(zombie, 344, (Memory.readInt32(computedMetricAux)));
        Memory.writeUint8(zombie, 356, 1);
        let queryResultNext = PlantToadstool.processGrimroseStepFourth(zombie, 1, Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext));
        return queryResultNext;
    }

    static processChardGuardStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static processFrameworkStep(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static processEnlightenmintStep(zombie, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, target);
        Memory.writeInt64(zombie, 16, context);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 32, 0);
        Memory.writeInt64(zombie, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(PlantToadstool.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processSun(zombie) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (zombie.positionZ) + (Memory.readInt32((Memory.readInt64(zombie, 16)) + 64));
        result = zombie;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.executeHelperVariant352(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + zombie.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) - zombie.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.onPlantDamaged(localDataAux);
                            Engine.executeHelperVariant93(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant92(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(PlantToadstool.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processGoldbloomStepSecondary() {
        let queryResult = 0;
        if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 224)) == 5) {
            queryResult = PlantToadstool.processGoldbloomStepTertiary();
            return (queryResult ^ 1) & 1;
        }
        return 0 & 1;
    }

    static processGoldbloomStepTertiary(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = zombie;
        if ((Memory.readUint8(resolvedEntity, 777)) != 0) {
            resolvedEntity = 1;
        } else {
            resolvedEntity = WeakRef.resolve(zombie + 984);
            resolvedEntity = (Memory.readUint8(resolvedEntity, 115)) != 0;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", PlantFramework.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processChomperStepSecondary(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        workItem = Memory.readFloat32(localData) < 1.0;
        workItemNext = Memory.readFloat32(localDataNext) < 1.0;
        return (workItem) | (workItemNext);
    }

    static processGrimroseStepVariant25(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantToadstool.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ToadstoolProps", 0);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantToadstool", 88);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ToadstoolProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_Toadstool(targetPlant) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = targetPlant;
        workItemAlt = animRig;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<PlantAnimRig_Toadstool>workItemAlt;
        }
        workItem = this.toadstoolState - 3;
        if (workItem <= 10) {
            computedMetric = Memory.readInt32(PlantToadstool.staticDescriptorPrimary + (workItem << 2)) + PlantToadstool.staticDescriptorPrimary;
            if (computedMetric == 0) {
                workItem = Number.MAX_VALUE;
                this.animStartTime = workItem;
                PlantToadstool.processToadstoolStepTertiary();
                this.toadstoolState = workItemNext;
                Memory.writeInt32(workItemAlt, 1060, (workItemNext));
                return this.getAsPlantAnimRig_ToadstoolSecondary(workItemNext);
            }
            if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 4) || (computedMetric == 6) || (computedMetric == 8) || (computedMetric == 9)) {
                this.toadstoolState = workItemNext;
                Memory.writeInt32(workItemAlt, 1060, (workItemNext));
                return this.getAsPlantAnimRig_ToadstoolSecondary(workItemNext);
            }
            if ((computedMetric == 3) || (computedMetric == 5) || (computedMetric == 10)) {
                this.animStartTime = Number.MAX_VALUE;
                this.toadstoolState = workItemNext;
                Memory.writeInt32(workItemAlt, 1060, (workItemNext));
                return this.getAsPlantAnimRig_ToadstoolSecondary(workItemNext);
            }
            if (computedMetric == 7) {
                workItem = Number.MAX_VALUE;
                this.animStartTime = workItem;
                PlantToadstool.processToadstoolStepTertiary();
                this.toadstoolState = workItemNext;
                Memory.writeInt32(workItemAlt, 1060, (workItemNext));
                return this.getAsPlantAnimRig_ToadstoolSecondary(workItemNext);
            }
            this.toadstoolState = workItemNext;
            Memory.writeInt32(workItemAlt, 1060, (workItemNext));
            return this.getAsPlantAnimRig_ToadstoolSecondary(workItemNext);
        }
        this.toadstoolState = workItemNext;
        Memory.writeInt32(workItemAlt, 1060, (workItemNext));
        return this.getAsPlantAnimRig_ToadstoolSecondary(workItemNext);
    }

    processToadstoolStepTertiary(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, entityWeakRef = 0;
        let shouldJumpFirst = false;
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0, elapsedDurationNext = 0.0, computedMetricSixth = 0.0;
        let queryResultAux = this.processToadstoolStepVariant11(Memory.readFloat32(this.plant + 28), Memory.readFloat32(this.plant + 32));
        let isMatchAlt = WeakRef.isValid(this.currentTarget);
        computedMetricAux = ((isMatchAlt & 1) != 0) ? queryResultAux : Memory.readFloat32(this.plant + 24);
        computedMetricAlt = ((isMatchAlt & 1) != 0) ? computedMetricExtra : (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32));
        let queryResultExtra = ObjectIdManager.getInstance();
        workItem = queryResultExtra;
        workItemNext = this;
        computedMetric = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
        computedMetricNext = Memory.readFloat32(this.plant + 24);
        shouldJumpFirst = false;
        if (target == 1) {
            ObjectIdManager.lookupHandle(workItem, this.plantfoodTongueStretcherComponent, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemNext = this.plantfoodTongueStretcherComponent;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItem, queryResult);
                result = queryResultFifth;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultSixth;
                }
            }
        } else {
            ObjectIdManager.lookupHandle(workItem, this.normalTongueStretcherComponent, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            workItemNext = this.normalTongueStretcherComponent;
            if ((isMatchNext & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultSeventh = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultSeventh;
                if (result != 0) {
                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultEighth;
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    PlantToadstool.processGrimroseStepSeventh(workItemNext);
                    queryResultNinth = PlantToadstool.processGrimroseStepVariant10(workItem, computedMetricFifth, elapsedDuration, computedMetricSixth, elapsedDurationNext);
                    return queryResultNinth;
                }
            }
            workItem = 0;
            WeakRef.clear(entityWeakRef);
            resolvedEntity = WeakRef.resolve(workItemNext);
            PlantToadstool.processGrimroseStepSeventh(workItemNext);
            queryResultNinth = PlantToadstool.processGrimroseStepVariant10(workItem, computedMetricFifth, elapsedDuration, computedMetricSixth, elapsedDurationNext);
            return queryResultNinth;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultTenth = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultTenth, workItemNext, entityWeakRef);
        let isMatchAux = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResultTenth;
        if ((isMatchAux & 1) == 0) {
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
            result = queryResultSlot11;
            if (result != 0) {
                queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemNext = queryResultSlot12;
            }
        }
    }

    getPropsSecondary(target) {
        let queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, propsExtra = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot36 = 0;
        let queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0, queryResultSlot44 = 0, propsFifth = 0, queryResultSlot45 = 0, queryResultSlot47 = 0;
        let queryResultSlot48 = 0, queryResultSlot49 = 0, queryResultSlot50 = 0, queryResultSlot51 = 0, queryResultSlot52 = 0, animRig = 0, workItemAux = 0, queryResultSlot53 = 0, queryResultSlot54 = 0, queryResultSlot56 = 0;
        let queryResultSlot57 = 0, targetX = 0, queryResultSlot58 = 0, targetXNext = 0, queryResultSlot59 = 0, queryResultSlot60 = 0, isMatchSlot14 = 0, queryResultSlot61 = 0, queryResultSlot62 = 0, queryResultSlot63 = 0;
        let isMatchSlot15 = 0, queryResultSlot64 = 0, queryResultSlot65 = 0, queryResultSlot66 = 0, isMatchSlot16 = 0, queryResultSlot67 = 0, queryResultSlot68 = 0, queryResultSlot69 = 0, isMatchSlot17 = 0, queryResultSlot70 = 0;
        let queryResultSlot71 = 0, queryResultSlot72 = 0, queryResultSlot35 = 0, queryResultSlot41 = 0, queryResultSlot46 = 0, queryResultSlot55 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, skipSectionStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, skipSectionStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, skipSectionStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, skipSectionStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, enterBranchStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, enterBranchStep150 = false, enterBranchStep151 = false, enterBranchStep152 = false, enterBranchStep153 = false, enterBranchStep154 = false, enterBranchStep155 = false, enterBranchStep156 = false, enterBranchStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, enterBranchStep170 = false, enterBranchStep171 = false, enterBranchStep172 = false, enterBranchStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, skipSectionStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, skipSectionStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, skipSectionStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, skipSectionStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, skipSectionStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, skipSectionStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, skipSectionStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, skipSectionStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, skipSectionStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, skipSectionStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, skipSectionStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, skipSectionStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, skipSectionStep219 = false, shouldJumpStep220 = false, shouldJumpStep221 = false, shouldJumpStep222 = false, shouldJumpStep223 = false, shouldJumpStep224 = false, shouldJumpStep225 = false, shouldJumpStep226 = false, shouldJumpStep227 = false, shouldJumpStep228 = false, shouldJumpStep229 = false, shouldJumpStep230 = false, shouldJumpStep231 = false, skipSectionStep232 = false, shouldJumpStep233 = false, shouldJumpStep234 = false, shouldJumpStep235 = false, shouldJumpStep236 = false, shouldJumpStep237 = false, shouldJumpStep238 = false, shouldJumpStep239 = false, shouldJumpStep240 = false, shouldJumpStep241 = false, shouldJumpStep242 = false, shouldJumpStep243 = false, shouldJumpStep244 = false, skipSectionStep245 = false, shouldJumpStep246 = false, shouldJumpStep247 = false, shouldJumpStep248 = false, shouldJumpStep249 = false, shouldJumpStep250 = false, shouldJumpStep251 = false, shouldJumpStep252 = false, shouldJumpStep253 = false, shouldJumpStep254 = false, skipSectionStep255 = false, shouldJumpStep256 = false, shouldJumpStep257 = false, shouldJumpStep258 = false, shouldJumpStep259 = false, shouldJumpStep260 = false, shouldJumpStep261 = false, shouldJumpStep262 = false, shouldJumpStep263 = false, shouldJumpStep264 = false, shouldJumpStep265 = false, shouldJumpStep266 = false, shouldJumpStep267 = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, allocatedBufferNext = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, queryResultSeventh = 0, rtClassNext = 0, isMatchAux = 0, queryResultEighth = 0, isMatchExtra = 0, queryResultNinth = 0, queryResultTenth = 0, isMatchFifth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, isMatchSixth = 0, props = 0, allocatedBufferAlt = 0, propsNext = 0, allocatedBufferAux = 0, propsAlt = 0, queryResultSlot14 = 0, isMatchSeventh = 0, propsAux = 0, rtClassAlt = 0, isMatchEighth = 0, rtClassAux = 0, isMatchNinth = 0, queryResultSlot15 = 0, isMatchTenth = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, rtClassExtra = 0, isMatchSlot11 = 0, rtClassFifth = 0, isMatchSlot12 = 0, queryResultSlot19 = 0, isMatchSlot13 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, timeMgrNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAux = 0, localDataNinth = 0, localDataTenth = 0;
        result = this;
        workItem = target;
        shouldJumpStep193 = false;
        shouldJumpStep197 = false;
        shouldJumpStep200 = false;
        shouldJumpStep203 = false;
        shouldJumpStep207 = false;
        shouldJumpStep211 = false;
        shouldJumpStep218 = false;
        shouldJumpStep231 = false;
        shouldJumpStep244 = false;
        shouldJumpStep254 = false;
        shouldJumpStep267 = false;
        if (workItem <= 15) {
            computedMetric = workItem;
            shouldJumpStep192 = false;
            shouldJumpStep196 = false;
            shouldJumpStep199 = false;
            shouldJumpStep202 = false;
            shouldJumpStep206 = false;
            shouldJumpStep210 = false;
            shouldJumpStep217 = false;
            shouldJumpStep230 = false;
            shouldJumpStep243 = false;
            shouldJumpStep253 = false;
            shouldJumpStep266 = false;
            if (!(computedMetric == 0)) {
                if (computedMetric == 1) {
                    shouldJumpStep202 = true;
                }
                shouldJumpStep205 = false;
                shouldJumpStep209 = false;
                shouldJumpStep216 = false;
                shouldJumpStep229 = false;
                shouldJumpStep242 = false;
                shouldJumpStep252 = false;
                shouldJumpStep265 = false;
                if (!shouldJumpStep202) {
                    if (computedMetric == 2) {
                        shouldJumpStep209 = true;
                    }
                    shouldJumpStep215 = false;
                    shouldJumpStep228 = false;
                    shouldJumpStep241 = false;
                    shouldJumpStep251 = false;
                    shouldJumpStep264 = false;
                    if (!shouldJumpStep209) {
                        if (computedMetric == 3) {
                            shouldJumpStep205 = true;
                        }
                        shouldJumpStep214 = false;
                        shouldJumpStep227 = false;
                        shouldJumpStep240 = false;
                        shouldJumpStep250 = false;
                        shouldJumpStep263 = false;
                        if (!shouldJumpStep205) {
                            if (computedMetric == 4) {
                                shouldJumpStep240 = true;
                            }
                            shouldJumpStep249 = false;
                            shouldJumpStep262 = false;
                            if (!shouldJumpStep240) {
                                if (computedMetric == 5) {
                                    queryResult = this.getAsPlantAnimRig_ToadstoolTertiary();
                                    return queryResult;
                                }
                                if (computedMetric == 6) {
                                    shouldJumpStep199 = true;
                                }
                                shouldJumpStep213 = false;
                                shouldJumpStep226 = false;
                                shouldJumpStep248 = false;
                                shouldJumpStep261 = false;
                                if (!shouldJumpStep199) {
                                    if ((computedMetric == 7) || (computedMetric == 15)) {
                                        queryResultSlot27 = this.getAsPlantAnimRig_ToadstoolTertiary(0);
                                        return queryResultSlot27;
                                    }
                                    if (computedMetric == 8) {
                                        shouldJumpStep213 = true;
                                    }
                                    shouldJumpStep225 = false;
                                    shouldJumpStep247 = false;
                                    shouldJumpStep260 = false;
                                    if (!shouldJumpStep213) {
                                        if (computedMetric == 9) {
                                            shouldJumpStep192 = true;
                                        }
                                        shouldJumpStep195 = false;
                                        shouldJumpStep224 = false;
                                        shouldJumpStep246 = false;
                                        shouldJumpStep259 = false;
                                        if (!shouldJumpStep192) {
                                            if (computedMetric == 10) {
                                                shouldJumpStep246 = true;
                                            }
                                            shouldJumpStep258 = false;
                                            if (!shouldJumpStep246) {
                                                if (computedMetric == 11) {
                                                    shouldJumpStep224 = true;
                                                }
                                                shouldJumpStep257 = false;
                                                if (!shouldJumpStep224) {
                                                    if (computedMetric == 12) {
                                                        shouldJumpStep195 = true;
                                                    }
                                                    shouldJumpStep256 = false;
                                                    if (!shouldJumpStep195) {
                                                        if (computedMetric == 13) {
                                                            shouldJumpStep256 = true;
                                                        }
                                                        if (!shouldJumpStep256) {
                                                            if (computedMetric == 14) {
                                                                queryResult = this.getAsPlantAnimRig_ToadstoolTertiary();
                                                                return queryResult;
                                                            }
                                                            return result;
                                                        }
                                                    }
                                                    if (shouldJumpStep256) {
                                                        shouldJumpStep257 = true;
                                                    }
                                                }
                                                if (shouldJumpStep257) {
                                                    shouldJumpStep258 = true;
                                                }
                                            }
                                            if (shouldJumpStep258) {
                                                shouldJumpStep259 = true;
                                            }
                                        }
                                        if (shouldJumpStep259) {
                                            shouldJumpStep260 = true;
                                        }
                                        if (!shouldJumpStep260) {
                                            if (shouldJumpStep246) {
                                                shouldJumpStep247 = true;
                                            }
                                            if (!shouldJumpStep247) {
                                                if (shouldJumpStep224) {
                                                    shouldJumpStep225 = true;
                                                }
                                                if (!shouldJumpStep225) {
                                                    if (shouldJumpStep195) {
                                                        shouldJumpStep196 = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep260) {
                                        shouldJumpStep261 = true;
                                    }
                                    if (!shouldJumpStep261) {
                                        if (shouldJumpStep247) {
                                            shouldJumpStep248 = true;
                                        }
                                        if (!shouldJumpStep248) {
                                            if (shouldJumpStep225) {
                                                shouldJumpStep226 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep261) {
                                    shouldJumpStep262 = true;
                                }
                                if (!shouldJumpStep262) {
                                    if (shouldJumpStep248) {
                                        shouldJumpStep249 = true;
                                    }
                                    if (!shouldJumpStep249) {
                                        if (shouldJumpStep226) {
                                            shouldJumpStep227 = true;
                                        }
                                        if (!shouldJumpStep227) {
                                            if (shouldJumpStep213) {
                                                shouldJumpStep214 = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep262) {
                                shouldJumpStep263 = true;
                            }
                            if (!shouldJumpStep263) {
                                if (shouldJumpStep249) {
                                    shouldJumpStep250 = true;
                                }
                            }
                        }
                        if (shouldJumpStep263) {
                            shouldJumpStep264 = true;
                        }
                        if (!shouldJumpStep264) {
                            if (shouldJumpStep250) {
                                shouldJumpStep251 = true;
                            }
                            if (!shouldJumpStep251) {
                                if (shouldJumpStep240) {
                                    shouldJumpStep241 = true;
                                }
                                if (!shouldJumpStep241) {
                                    if (shouldJumpStep227) {
                                        shouldJumpStep228 = true;
                                    }
                                    if (!shouldJumpStep228) {
                                        if (shouldJumpStep214) {
                                            shouldJumpStep215 = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep264) {
                        shouldJumpStep265 = true;
                    }
                    if (!shouldJumpStep265) {
                        if (shouldJumpStep251) {
                            shouldJumpStep252 = true;
                        }
                        if (!shouldJumpStep252) {
                            if (shouldJumpStep241) {
                                shouldJumpStep242 = true;
                            }
                            if (!shouldJumpStep242) {
                                if (shouldJumpStep228) {
                                    shouldJumpStep229 = true;
                                }
                                if (!shouldJumpStep229) {
                                    if (shouldJumpStep215) {
                                        shouldJumpStep216 = true;
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep265) {
                    shouldJumpStep266 = true;
                }
                if (!shouldJumpStep266) {
                    if (shouldJumpStep252) {
                        shouldJumpStep253 = true;
                    }
                    if (!shouldJumpStep253) {
                        if (shouldJumpStep242) {
                            shouldJumpStep243 = true;
                        }
                        if (!shouldJumpStep243) {
                            if (shouldJumpStep229) {
                                shouldJumpStep230 = true;
                            }
                            if (!shouldJumpStep230) {
                                if (shouldJumpStep216) {
                                    shouldJumpStep217 = true;
                                }
                                if (!shouldJumpStep217) {
                                    if (shouldJumpStep209) {
                                        shouldJumpStep210 = true;
                                    }
                                    if (!shouldJumpStep210) {
                                        if (shouldJumpStep205) {
                                            shouldJumpStep206 = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep266) {
                shouldJumpStep267 = true;
            }
            if (!shouldJumpStep267) {
                if (shouldJumpStep253) {
                    shouldJumpStep254 = true;
                }
                if (!shouldJumpStep254) {
                    if (shouldJumpStep243) {
                        shouldJumpStep244 = true;
                    }
                    if (!shouldJumpStep244) {
                        if (shouldJumpStep230) {
                            shouldJumpStep231 = true;
                        }
                        if (!shouldJumpStep231) {
                            if (shouldJumpStep217) {
                                shouldJumpStep218 = true;
                            }
                            if (!shouldJumpStep218) {
                                if (shouldJumpStep210) {
                                    shouldJumpStep211 = true;
                                }
                                if (!shouldJumpStep211) {
                                    if (shouldJumpStep206) {
                                        shouldJumpStep207 = true;
                                    }
                                    if (!shouldJumpStep207) {
                                        if (shouldJumpStep202) {
                                            shouldJumpStep203 = true;
                                        }
                                        if (!shouldJumpStep203) {
                                            if (shouldJumpStep199) {
                                                shouldJumpStep200 = true;
                                            }
                                            if (!shouldJumpStep200) {
                                                if (shouldJumpStep196) {
                                                    shouldJumpStep197 = true;
                                                }
                                                if (!shouldJumpStep197) {
                                                    if (shouldJumpStep192) {
                                                        shouldJumpStep193 = true;
                                                    }
                                                    if (!shouldJumpStep193) {
                                                        queryResultNext = PlantToadstool.processElectricCurrantStepVariant37(this.plant);
                                                        result = queryResultNext;
                                                        if ((result & 1) == 0) {
                                                            if ((Memory.readUint8(this.plant + 328)) == 0) {
                                                                queryResultSlot28 = this.processToadstoolStepFourth(0, 1);
                                                                if ((queryResultSlot28 & 1) == 0) {
                                                                    queryResultSlot29 = this.processToadstoolStepFourth(0, 0);
                                                                    result = queryResultSlot29;
                                                                    if ((result & 1) == 0) return result;
                                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                    return queryResultAlt;
                                                                }
                                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                result = queryResultAlt;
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
                }
            }
        }
        if (!shouldJumpStep267) {
            skipSectionStep255 = Boolean(shouldJumpStep254);
            if (!skipSectionStep255) {
                skipSectionStep245 = Boolean(shouldJumpStep244);
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    skipSectionStep232 = Boolean(shouldJumpStep231);
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        skipSectionStep219 = Boolean(shouldJumpStep218);
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            skipSectionStep212 = Boolean(shouldJumpStep211);
                        }
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            if (!skipSectionStep212) {
                                skipSectionStep208 = Boolean(shouldJumpStep207);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            if (!skipSectionStep212) {
                                if (!skipSectionStep208) {
                                    skipSectionStep204 = Boolean(shouldJumpStep203);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            if (!skipSectionStep212) {
                                if (!skipSectionStep208) {
                                    if (!skipSectionStep204) {
                                        skipSectionStep201 = Boolean(shouldJumpStep200);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            if (!skipSectionStep212) {
                                if (!skipSectionStep208) {
                                    if (!skipSectionStep204) {
                                        if (!skipSectionStep201) {
                                            skipSectionStep198 = Boolean(shouldJumpStep197);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            if (!skipSectionStep212) {
                                if (!skipSectionStep208) {
                                    if (!skipSectionStep204) {
                                        if (!skipSectionStep201) {
                                            if (!skipSectionStep198) {
                                                skipSectionStep194 = Boolean(shouldJumpStep193);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep255) {
                if (!skipSectionStep245) {
                    if (!skipSectionStep232) {
                        if (!skipSectionStep219) {
                            if (!skipSectionStep212) {
                                if (!skipSectionStep208) {
                                    if (!skipSectionStep204) {
                                        if (!skipSectionStep201) {
                                            if (!skipSectionStep198) {
                                                if (!skipSectionStep194) {
                                                    return result;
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                propsExtra = this.getProps();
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                result = propsExtra;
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                timeMgr = Memory.readInt64(engine.plantTypeDirectory);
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                computedMetricAlt = Memory.readFloat32(propsExtra, 980);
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                if (timeMgr == 0) {
                                                    allocatedBuffer = Memory.allocate(104);
                                                    queryResultSlot30 = Memory.fill(allocatedBuffer, 0, 104);
                                                    Memory.writeInt64(timeMgrNext, 16, allocatedBuffer);
                                                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                                    result = queryResultSlot30;
                                                    timeMgr = allocatedBuffer;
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                if ((timeMgr.curTime - this.animStartTime) >= computedMetricAlt) {
                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                    return queryResultAlt;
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
        if (!skipSectionStep255) {
            if (!skipSectionStep245) {
                if (!skipSectionStep232) {
                    if (!skipSectionStep219) {
                        if (!skipSectionStep212) {
                            if (!skipSectionStep208) {
                                if (!skipSectionStep204) {
                                    if (!skipSectionStep201) {
                                        if (!skipSectionStep198) {
                                            if (!skipSectionStep194) {
                                                return result;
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
        skipSectionStep255 = false;
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            timeMgr = WeakRef.resolve(this.plant.propertySheet);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (timeMgr != 0) {
                                                resolvedEntity = rt_dynamic_cast<ToadstoolProps>timeMgr;
                                            } else {
                                                resolvedEntity = 0;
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
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            queryResultSlot31 = WeakRef.clear(entityWeakRefAux);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            result = queryResultSlot31;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            computedMetricAlt = Memory.readFloat32(resolvedEntity, 976);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (timeMgr == 0) {
                                                allocatedBufferNext = Memory.allocate(104);
                                                queryResultSlot32 = Memory.fill(allocatedBufferNext, 0, 104);
                                                Memory.writeInt64(timeMgrNext, 16, allocatedBufferNext);
                                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                                result = queryResultSlot32;
                                                timeMgr = allocatedBufferNext;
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
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if ((timeMgr.curTime - this.animStartTime) >= computedMetricAlt) {
                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                return queryResultAlt;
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
        if (!skipSectionStep245) {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            return result;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep245 = false;
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        timeMgr = WeakRef.resolve(this.currentTarget);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        shouldJumpStep187 = false;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        shouldJumpStep190 = false;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (timeMgr != 0) {
                                            rtClass = Zombie.getStaticClass();
                                            isMatch = timeMgr.isInstanceOf(rtClass);
                                            shouldJumpStep186 = false;
                                            shouldJumpStep189 = false;
                                            if ((isMatch & 1) != 0) {
                                                queryResultAux = ObjectIdManager.getInstance();
                                                ObjectIdManager.lookupHandle(queryResultAux, this.normalTongueStretcherComponent, entityWeakRefAlt);
                                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                                timeMgrNext = queryResultAux;
                                                if ((isMatchNext & 1) != 0) {
                                                    shouldJumpStep189 = true;
                                                }
                                                if (!shouldJumpStep189) {
                                                    queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                                    queryResultSlot33 = ObjectIdManager.getTable(timeMgrNext, queryResultExtra);
                                                    result = queryResultSlot33;
                                                    if (result == 0) {
                                                        shouldJumpStep189 = true;
                                                    }
                                                    if (!shouldJumpStep189) {
                                                        queryResultSlot34 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                        timeMgrNext = queryResultSlot34;
                                                        shouldJumpStep186 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep189) {
                                                shouldJumpStep190 = true;
                                            }
                                            if (!shouldJumpStep190) {
                                                if (shouldJumpStep186) {
                                                    shouldJumpStep187 = true;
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
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        skipSectionStep191 = Boolean(shouldJumpStep190);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            skipSectionStep188 = Boolean(shouldJumpStep187);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep232) {
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                resolvedEntity = 0;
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
        do {
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    timeMgrNext = queryResultSlot35;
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
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    timeMgr = WeakRef.resolve(this.normalTongueStretcherComponent);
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
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    queryResultSlot36 = PlantToadstool.processToadstoolStepSecondary(timeMgrNext);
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
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    result = queryResultSlot36;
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
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if ((result & 1) != 0) {
                                                        queryResultFifth = ObjectIdManager.getInstance();
                                                        ObjectIdManager.lookupHandle(queryResultFifth, timeMgr, entityWeakRefAlt);
                                                        isMatchAlt = WeakRef.isNull(entityWeakRefAlt);
                                                        timeMgrNext = queryResultFifth;
                                                        if ((isMatchAlt & 1) != 0) {
                                                            timeMgr = 0;
                                                            WeakRef.clear(entityWeakRefAlt);
                                                            queryResultSixth = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                            result = queryResultSixth;
                                                            if ((((resolvedEntity) & (result ^ 1)) & 1) != 0) return result;
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
                                                        }
                                                        queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                                        queryResultSlot37 = ObjectIdManager.getTable(timeMgrNext, queryResultSeventh);
                                                        result = queryResultSlot37;
                                                        if (result == 0) {
                                                            timeMgr = 0;
                                                            WeakRef.clear(entityWeakRefAlt);
                                                            queryResultSixth = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                            result = queryResultSixth;
                                                            if ((((resolvedEntity) & (result ^ 1)) & 1) != 0) return result;
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
                                                        }
                                                        queryResultSlot38 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                        timeMgr = queryResultSlot38;
                                                        WeakRef.clear(entityWeakRefAlt);
                                                        queryResultSixth = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                        result = queryResultSixth;
                                                        if ((((resolvedEntity) & (result ^ 1)) & 1) != 0) return result;
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                        return queryResultAlt;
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
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (((resolvedEntity) & 1) != 0) {
                                                    } else {
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                        return queryResultAlt;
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
            if (!skipSectionStep232) {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    return result;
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
            skipSectionStep232 = false;
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                timeMgr = WeakRef.resolve(this.currentTarget);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                shouldJumpStep181 = false;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                shouldJumpStep184 = false;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (timeMgr != 0) {
                                                    rtClassNext = Zombie.getStaticClass();
                                                    isMatchAux = timeMgr.isInstanceOf(rtClassNext);
                                                    shouldJumpStep180 = false;
                                                    shouldJumpStep183 = false;
                                                    if ((isMatchAux & 1) != 0) {
                                                        queryResultEighth = ObjectIdManager.getInstance();
                                                        ObjectIdManager.lookupHandle(queryResultEighth, this.plantfoodTongueStretcherComponent, entityWeakRefAlt);
                                                        isMatchExtra = WeakRef.isNull(entityWeakRefAlt);
                                                        timeMgrNext = queryResultEighth;
                                                        if ((isMatchExtra & 1) != 0) {
                                                            shouldJumpStep183 = true;
                                                        }
                                                        if (!shouldJumpStep183) {
                                                            queryResultNinth = WeakRef.getTableId(entityWeakRefAlt);
                                                            queryResultSlot39 = ObjectIdManager.getTable(timeMgrNext, queryResultNinth);
                                                            result = queryResultSlot39;
                                                            if (result == 0) {
                                                                shouldJumpStep183 = true;
                                                            }
                                                            if (!shouldJumpStep183) {
                                                                queryResultSlot40 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                                timeMgrNext = queryResultSlot40;
                                                                shouldJumpStep180 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep183) {
                                                        shouldJumpStep184 = true;
                                                    }
                                                    if (!shouldJumpStep184) {
                                                        if (shouldJumpStep180) {
                                                            shouldJumpStep181 = true;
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
            }
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                skipSectionStep185 = Boolean(shouldJumpStep184);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    skipSectionStep182 = Boolean(shouldJumpStep181);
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
            if (!skipSectionStep219) {
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        resolvedEntity = 0;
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
            shouldJumpStep239 = false;
            do {
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            timeMgrNext = queryResultSlot41;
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
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            timeMgr = WeakRef.resolve(this.plantfoodTongueStretcherComponent);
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
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            queryResultSlot42 = PlantToadstool.processToadstoolStepSecondary(timeMgrNext);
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
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            result = queryResultSlot42;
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
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            if ((result & 1) != 0) {
                                                                queryResultTenth = ObjectIdManager.getInstance();
                                                                ObjectIdManager.lookupHandle(queryResultTenth, timeMgr, entityWeakRefAlt);
                                                                isMatchFifth = WeakRef.isNull(entityWeakRefAlt);
                                                                timeMgrNext = queryResultTenth;
                                                                if ((isMatchFifth & 1) != 0) {
                                                                    timeMgr = 0;
                                                                    WeakRef.clear(entityWeakRefAlt);
                                                                    queryResultSlot11 = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                                    result = queryResultSlot11;
                                                                    if ((((resolvedEntity) & (result ^ 1)) & 1) != 0) return result;
                                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                    return queryResultAlt;
                                                                }
                                                                queryResultSlot12 = WeakRef.getTableId(entityWeakRefAlt);
                                                                queryResultSlot43 = ObjectIdManager.getTable(timeMgrNext, queryResultSlot12);
                                                                result = queryResultSlot43;
                                                                if (result == 0) {
                                                                    timeMgr = 0;
                                                                    WeakRef.clear(entityWeakRefAlt);
                                                                    queryResultSlot11 = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                                    result = queryResultSlot11;
                                                                    if ((((resolvedEntity) & (result ^ 1)) & 1) != 0) return result;
                                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                    return queryResultAlt;
                                                                }
                                                                queryResultSlot44 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                                timeMgr = queryResultSlot44;
                                                                WeakRef.clear(entityWeakRefAlt);
                                                                queryResultSlot11 = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                                result = queryResultSlot11;
                                                                if ((((resolvedEntity) & (result ^ 1)) & 1) != 0) return result;
                                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                return queryResultAlt;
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
                }
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            if (((resolvedEntity) & 1) != 0) {
                                                            } else {
                                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                return queryResultAlt;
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
                }
                if (!skipSectionStep219) {
                    if (!skipSectionStep212) {
                        if (!skipSectionStep208) {
                            if (!skipSectionStep204) {
                                if (!skipSectionStep201) {
                                    if (!skipSectionStep198) {
                                        if (!skipSectionStep194) {
                                            if (!skipSectionStep191) {
                                                if (!skipSectionStep188) {
                                                    if (!skipSectionStep185) {
                                                        if (!skipSectionStep182) {
                                                            return result;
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
                skipSectionStep219 = false;
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        propsFifth = this.getProps();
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        timeMgr = propsFifth;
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        timeMgrNext = TimeManager.getInstance();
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        queryResultSlot45 = this.processToadstoolStepFourth(1, 0);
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        result = queryResultSlot45;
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        computedMetricAlt = timeMgrNext.curTime;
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        computedMetricAux = this.animStartTime;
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        if ((result & 1) != 0) {
                                                        } else {
                                                            if ((computedMetricAlt - computedMetricAux) < Memory.readFloat32(timeMgr, 960)) {
                                                                return result;
                                                            }
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        result = queryResultAlt;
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
                if (!skipSectionStep212) {
                    if (!skipSectionStep208) {
                        if (!skipSectionStep204) {
                            if (!skipSectionStep201) {
                                if (!skipSectionStep198) {
                                    if (!skipSectionStep194) {
                                        if (!skipSectionStep191) {
                                            if (!skipSectionStep188) {
                                                if (!skipSectionStep185) {
                                                    if (!skipSectionStep182) {
                                                        return result;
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
                skipSectionStep212 = false;
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    timeMgrNext = queryResultSlot46;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    timeMgr = WeakRef.resolve(this.normalTongueStretcherComponent);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    queryResultSlot47 = PlantToadstool.processToadstoolStepSecondary(timeMgrNext);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    result = queryResultSlot47;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    shouldJumpStep175 = false;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    shouldJumpStep178 = false;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    if ((result & 1) != 0) {
                                                        timeMgrNext = WeakRef.resolve(timeMgr);
                                                        queryResultSlot13 = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                                        result = queryResultSlot13;
                                                        shouldJumpStep174 = false;
                                                        shouldJumpStep177 = false;
                                                        if ((result & 1) != 0) {
                                                            isMatchSixth = WeakRef.isValid(this.currentTarget);
                                                            timeMgr = this.currentTarget;
                                                            if ((isMatchSixth & 1) == 0) {
                                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                return queryResultAlt;
                                                            }
                                                            props = this.getProps();
                                                            timeMgrNext = props;
                                                            resolvedEntity = this.cachedHandle;
                                                            if (resolvedEntity == this.cachedHandleSecondary) {
                                                                shouldJumpStep177 = true;
                                                            }
                                                            if (!shouldJumpStep177) {
                                                                WeakRef.initEmpty(resolvedEntity);
                                                                WeakRef.copyAssign(resolvedEntity, timeMgr);
                                                                this.cachedHandle = this.cachedHandle + 8;
                                                                shouldJumpStep174 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep177) {
                                                            shouldJumpStep178 = true;
                                                        }
                                                        if (!shouldJumpStep178) {
                                                            if (shouldJumpStep174) {
                                                                shouldJumpStep175 = true;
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
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    skipSectionStep179 = Boolean(shouldJumpStep178);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    if (!skipSectionStep179) {
                                                        skipSectionStep176 = Boolean(shouldJumpStep175);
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
                if (!skipSectionStep208) {
                    if (!skipSectionStep204) {
                        if (!skipSectionStep201) {
                            if (!skipSectionStep198) {
                                if (!skipSectionStep194) {
                                    if (!skipSectionStep191) {
                                        if (!skipSectionStep188) {
                                            if (!skipSectionStep185) {
                                                if (!skipSectionStep182) {
                                                    if (!skipSectionStep179) {
                                                        if (!skipSectionStep176) {
                                                            return result;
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
                skipSectionStep208 = false;
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        timeMgr = WeakRef.resolve(this.plant.propertySheet);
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        if (timeMgr != 0) {
                                                            resolvedEntity = rt_dynamic_cast<ToadstoolProps>timeMgr;
                                                        } else {
                                                            resolvedEntity = 0;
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        queryResultSlot48 = WeakRef.clear(entityWeakRefNext);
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        result = queryResultSlot48;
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        computedMetricAlt = Memory.readFloat32(resolvedEntity, 728);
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        if (timeMgr == 0) {
                                                            allocatedBufferAlt = Memory.allocate(104);
                                                            queryResultSlot49 = Memory.fill(allocatedBufferAlt, 0, 104);
                                                            Memory.writeInt64(timeMgrNext, 16, allocatedBufferAlt);
                                                            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                                                            result = queryResultSlot49;
                                                            timeMgr = allocatedBufferAlt;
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        if ((timeMgr.curTime - this.animStartTime) >= computedMetricAlt) {
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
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
                if (!skipSectionStep204) {
                    if (!skipSectionStep201) {
                        if (!skipSectionStep198) {
                            if (!skipSectionStep194) {
                                if (!skipSectionStep191) {
                                    if (!skipSectionStep188) {
                                        if (!skipSectionStep185) {
                                            if (!skipSectionStep182) {
                                                if (!skipSectionStep179) {
                                                    if (!skipSectionStep176) {
                                                        return result;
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
                skipSectionStep204 = false;
                if (!skipSectionStep201) {
                    if (!skipSectionStep198) {
                        if (!skipSectionStep194) {
                            if (!skipSectionStep191) {
                                if (!skipSectionStep188) {
                                    if (!skipSectionStep185) {
                                        if (!skipSectionStep182) {
                                            if (!skipSectionStep179) {
                                                if (!skipSectionStep176) {
                                                    queryResultSlot50 = this.processToadstoolStepFourth(0, 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep201) {
                    if (!skipSectionStep198) {
                        if (!skipSectionStep194) {
                            if (!skipSectionStep191) {
                                if (!skipSectionStep188) {
                                    if (!skipSectionStep185) {
                                        if (!skipSectionStep182) {
                                            if (!skipSectionStep179) {
                                                if (!skipSectionStep176) {
                                                    if ((queryResultSlot50 & 1) != 0) {
                                                        timeMgr = TimeManager.getInstance();
                                                        propsNext = this.getProps();
                                                        result = propsNext;
                                                        if (timeMgr.curTime <= (this.biteTime + Memory.readFloat32(result, 484))) return result;
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                        return queryResultAlt;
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
                if (!skipSectionStep201) {
                    if (!skipSectionStep198) {
                        if (!skipSectionStep194) {
                            if (!skipSectionStep191) {
                                if (!skipSectionStep188) {
                                    if (!skipSectionStep185) {
                                        if (!skipSectionStep182) {
                                            if (!skipSectionStep179) {
                                                if (!skipSectionStep176) {
                                                    this.biteTime = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep201) {
                    if (!skipSectionStep198) {
                        if (!skipSectionStep194) {
                            if (!skipSectionStep191) {
                                if (!skipSectionStep188) {
                                    if (!skipSectionStep185) {
                                        if (!skipSectionStep182) {
                                            if (!skipSectionStep179) {
                                                if (!skipSectionStep176) {
                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep201) {
                    if (!skipSectionStep198) {
                        if (!skipSectionStep194) {
                            if (!skipSectionStep191) {
                                if (!skipSectionStep188) {
                                    if (!skipSectionStep185) {
                                        if (!skipSectionStep182) {
                                            if (!skipSectionStep179) {
                                                if (!skipSectionStep176) {
                                                    result = queryResultAlt;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep201) {
                    if (!skipSectionStep198) {
                        if (!skipSectionStep194) {
                            if (!skipSectionStep191) {
                                if (!skipSectionStep188) {
                                    if (!skipSectionStep185) {
                                        if (!skipSectionStep182) {
                                            if (!skipSectionStep179) {
                                                if (!skipSectionStep176) {
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                skipSectionStep201 = false;
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                timeMgr = WeakRef.resolve(this.plant.propertySheet);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                if (timeMgr != 0) {
                                                    resolvedEntity = rt_dynamic_cast<ToadstoolProps>timeMgr;
                                                } else {
                                                    resolvedEntity = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                queryResultSlot51 = WeakRef.clear(entityWeakRef);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                result = queryResultSlot51;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                computedMetricAlt = Memory.readFloat32(resolvedEntity, 732);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                if (timeMgr == 0) {
                                                    allocatedBufferAux = Memory.allocate(104);
                                                    queryResultSlot52 = Memory.fill(allocatedBufferAux, 0, 104);
                                                    Memory.writeInt64(timeMgrNext, 16, allocatedBufferAux);
                                                    Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                    result = queryResultSlot52;
                                                    timeMgr = allocatedBufferAux;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                if ((timeMgr.curTime - this.animStartTime) >= computedMetricAlt) {
                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                    return queryResultAlt;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep198) {
                    if (!skipSectionStep194) {
                        if (!skipSectionStep191) {
                            if (!skipSectionStep188) {
                                if (!skipSectionStep185) {
                                    if (!skipSectionStep182) {
                                        if (!skipSectionStep179) {
                                            if (!skipSectionStep176) {
                                                return result;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                skipSectionStep198 = false;
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            animRig = Plant.getAnimRig(this.plant);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            timeMgr = animRig;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            workItemAux = rt_dynamic_cast<PlantAnimRig_Toadstool>timeMgr;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            queryResultSlot53 = PlantToadstool.processChardGuardStepTertiary(((((workItemAux != null) & 1) != 0) ? timeMgr : 0), Memory.readInt32(workItemAux, 1064));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            result = queryResultSlot53;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            if ((result & 1) != 0) {
                                                propsAlt = this.getProps();
                                                if (this.totalTargetsHit < (Memory.readInt32(propsAlt, 964))) {
                                                    queryResultSlot54 = this.processToadstoolStepFourth(1, 0);
                                                    if ((queryResultSlot54 & 1) != 0) {
                                                    } else {
                                                        if ((computedMetricAlt - computedMetricAux) < Memory.readFloat32(timeMgr, 960)) {
                                                            return result;
                                                        }
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                        return queryResultAlt;
                                                    }
                                                }
                                                if (this.zombieKillCount >= 1) {
                                                    queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                    return queryResultAlt;
                                                }
                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                return queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep194) {
                    if (!skipSectionStep191) {
                        if (!skipSectionStep188) {
                            if (!skipSectionStep185) {
                                if (!skipSectionStep182) {
                                    if (!skipSectionStep179) {
                                        if (!skipSectionStep176) {
                                            return result;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                skipSectionStep194 = false;
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        timeMgrNext = queryResultSlot55;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        timeMgr = WeakRef.resolve(this.plantfoodTongueStretcherComponent);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        queryResultSlot56 = PlantToadstool.processToadstoolStepSecondary(timeMgrNext);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        result = queryResultSlot56;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        shouldJumpStep102 = false;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        shouldJumpStep106 = false;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        if ((result & 1) != 0) {
                                            timeMgrNext = WeakRef.resolve(timeMgr);
                                            queryResultSlot14 = PlantToadstool.processGrimroseStepEighth(timeMgr);
                                            result = queryResultSlot14;
                                            shouldJumpStep101 = false;
                                            shouldJumpStep105 = false;
                                            if ((result & 1) != 0) {
                                                isMatchSeventh = WeakRef.isValid(this.currentTarget);
                                                timeMgr = this.currentTarget;
                                                shouldJumpStep100 = false;
                                                shouldJumpStep104 = false;
                                                if ((isMatchSeventh & 1) != 0) {
                                                    propsAux = this.getProps();
                                                    this.totalTargetsHit = this.totalTargetsHit + 1;
                                                    timeMgrNext = propsAux;
                                                    resolvedEntity = this.cachedHandle;
                                                    if (resolvedEntity == this.cachedHandleSecondary) {
                                                        shouldJumpStep104 = true;
                                                    }
                                                    if (!shouldJumpStep104) {
                                                        WeakRef.initEmpty(resolvedEntity);
                                                        WeakRef.copyAssign(resolvedEntity, timeMgr);
                                                        this.cachedHandle = this.cachedHandle + 8;
                                                        shouldJumpStep100 = true;
                                                    }
                                                }
                                                if (shouldJumpStep104) {
                                                    shouldJumpStep105 = true;
                                                }
                                                if (!shouldJumpStep105) {
                                                    if (shouldJumpStep100) {
                                                        shouldJumpStep101 = true;
                                                    }
                                                    if (!shouldJumpStep101) {
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                        return queryResultAlt;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep105) {
                                                shouldJumpStep106 = true;
                                            }
                                            if (!shouldJumpStep106) {
                                                if (shouldJumpStep101) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        skipSectionStep107 = Boolean(shouldJumpStep106);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        if (!skipSectionStep107) {
                                            skipSectionStep103 = Boolean(shouldJumpStep102);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep191) {
                    if (!skipSectionStep188) {
                        if (!skipSectionStep185) {
                            if (!skipSectionStep182) {
                                if (!skipSectionStep179) {
                                    if (!skipSectionStep176) {
                                        if (!skipSectionStep107) {
                                            if (!skipSectionStep103) {
                                                return result;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                skipSectionStep191 = false;
                if (!skipSectionStep188) {
                    if (!skipSectionStep185) {
                        if (!skipSectionStep182) {
                            if (!skipSectionStep179) {
                                if (!skipSectionStep176) {
                                    if (!skipSectionStep107) {
                                        if (!skipSectionStep103) {
                                            timeMgrNext = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                skipSectionStep188 = false;
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        WeakRef.clear(entityWeakRefAlt);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        queryResultSlot57 = PlantToadstool.processToadstoolStep(timeMgrNext);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        targetX = simd_pack_f32x2((queryResultSlot57 + timeMgr.positionX), (computedMetricNext + timeMgr.positionY));
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        Memory.writeFloat32(entityWeakRefAlt, (queryResultSlot57 + timeMgr.positionX));
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        Memory.writeFloat32(localData, (computedMetricNext + timeMgr.positionY));
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        Memory.writeFloat32(localDataNext, (timeMgr.positionZ + 0.0));
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        timeMgr.onPlantDamaged(entityWeakRefAlt, targetX, (timeMgr.positionZ + 0.0), timeMgr.positionX, timeMgr.positionZ);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep185) {
                    if (!skipSectionStep182) {
                        if (!skipSectionStep179) {
                            if (!skipSectionStep176) {
                                if (!skipSectionStep107) {
                                    if (!skipSectionStep103) {
                                        resolvedEntity = 1;
                                    }
                                }
                            }
                        }
                    }
                }
                shouldJumpStep238 = false;
                if (!skipSectionStep185) {
                    shouldJumpStep237 = false;
                    if (!skipSectionStep182) {
                        shouldJumpStep236 = false;
                        if (!skipSectionStep179) {
                            shouldJumpStep235 = false;
                            if (!skipSectionStep176) {
                                shouldJumpStep234 = false;
                                if (!skipSectionStep107) {
                                    shouldJumpStep233 = false;
                                    if (!skipSectionStep103) {
                                        shouldJumpStep233 = true;
                                    }
                                    if (shouldJumpStep233) {
                                        shouldJumpStep234 = true;
                                    }
                                }
                                if (shouldJumpStep234) {
                                    shouldJumpStep235 = true;
                                }
                            }
                            if (shouldJumpStep235) {
                                shouldJumpStep236 = true;
                            }
                        }
                        if (shouldJumpStep236) {
                            shouldJumpStep237 = true;
                        }
                    }
                    if (shouldJumpStep237) {
                        shouldJumpStep238 = true;
                    }
                }
                if (shouldJumpStep238) {
                    shouldJumpStep239 = true;
                    break;
                }
                skipSectionStep185 = false;
                if (!skipSectionStep182) {
                    if (!skipSectionStep179) {
                        if (!skipSectionStep176) {
                            if (!skipSectionStep107) {
                                if (!skipSectionStep103) {
                                    timeMgrNext = 0;
                                }
                            }
                        }
                    }
                }
                skipSectionStep182 = false;
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                WeakRef.clear(entityWeakRefAlt);
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                queryResultSlot58 = PlantToadstool.processToadstoolStep(timeMgrNext);
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                targetXNext = simd_pack_f32x2((queryResultSlot58 + timeMgr.positionX), (computedMetricNext + timeMgr.positionY));
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                Memory.writeFloat32(entityWeakRefAlt, (queryResultSlot58 + timeMgr.positionX));
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                Memory.writeFloat32(localData, (computedMetricNext + timeMgr.positionY));
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                Memory.writeFloat32(localDataNext, (timeMgr.positionZ + 0.0));
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                timeMgr.onPlantDamaged(entityWeakRefAlt, targetXNext, (timeMgr.positionZ + 0.0), timeMgr.positionX, timeMgr.positionZ);
                            }
                        }
                    }
                }
                if (!skipSectionStep179) {
                    if (!skipSectionStep176) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                resolvedEntity = 1;
                            }
                        }
                    }
                }
                shouldJumpStep223 = false;
                if (!skipSectionStep179) {
                    shouldJumpStep222 = false;
                    if (!skipSectionStep176) {
                        shouldJumpStep221 = false;
                        if (!skipSectionStep107) {
                            shouldJumpStep220 = false;
                            if (!skipSectionStep103) {
                                shouldJumpStep220 = true;
                            }
                            if (shouldJumpStep220) {
                                shouldJumpStep221 = true;
                            }
                        }
                        if (shouldJumpStep221) {
                            shouldJumpStep222 = true;
                        }
                    }
                    if (shouldJumpStep222) {
                        shouldJumpStep223 = true;
                    }
                }
            } while (shouldJumpStep223);
        } while (shouldJumpStep239);
        skipSectionStep179 = false;
        if (!skipSectionStep176) {
            if (!skipSectionStep107) {
                if (!skipSectionStep103) {
                    Engine.executeHelperVariant376(this.previousTargetsHit, timeMgr);
                }
            }
        }
        skipSectionStep176 = false;
        if (!skipSectionStep107) {
            if (!skipSectionStep103) {
                this.totalTargetsHit = this.totalTargetsHit + 1;
            }
        }
        if (!skipSectionStep107) {
            if (!skipSectionStep103) {
                resolvedEntity = WeakRef.resolve(timeMgr);
            }
        }
        if (!skipSectionStep107) {
            if (!skipSectionStep103) {
                if (resolvedEntity != 0) {
                    rtClassAlt = Zombie.getStaticClass();
                    isMatchEighth = resolvedEntity.isInstanceOf(rtClassAlt);
                    resolvedEntity = ((isMatchEighth & 1) != 0) ? resolvedEntity : 0;
                }
            }
        }
        if (!skipSectionStep107) {
            if (!skipSectionStep103) {
                resolvedEntityNext = WeakRef.resolve(timeMgr);
            }
        }
        if (!skipSectionStep107) {
            if (!skipSectionStep103) {
                shouldJumpStep29 = false;
            }
        }
        if (!skipSectionStep107) {
            if (!skipSectionStep103) {
                shouldJumpStep32 = false;
            }
        }
        enterBranchStep170 = false;
        while (true) {
            if (enterBranchStep170 || (!skipSectionStep107)) {
                enterBranchStep171 = Boolean(enterBranchStep170);
                if (enterBranchStep171 || (!skipSectionStep103)) {
                    enterBranchStep172 = Boolean(enterBranchStep171);
                    if (enterBranchStep172 || (resolvedEntityNext != 0)) {
                        enterBranchStep173 = Boolean(enterBranchStep172);
                        if (!enterBranchStep173) {
                            rtClassAux = GridItem.getStaticClass();
                            isMatchNinth = resolvedEntityNext.isInstanceOf(rtClassAux);
                            shouldJumpStep28 = false;
                            shouldJumpStep31 = false;
                        }
                        if (enterBranchStep173 || ((isMatchNinth & 1) != 0)) {
                            enterBranchStep170 = false;
                            queryResultSlot15 = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultSlot15, timeMgr, entityWeakRefAlt);
                            isMatchTenth = WeakRef.isNull(entityWeakRefAlt);
                            resolvedEntity = queryResultSlot15;
                            if ((isMatchTenth & 1) != 0) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                queryResultSlot16 = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSlot59 = ObjectIdManager.getTable(resolvedEntity, queryResultSlot16);
                                result = queryResultSlot59;
                                if (result == 0) {
                                    shouldJumpStep31 = true;
                                }
                                if (!shouldJumpStep31) {
                                    queryResultSlot60 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                    resolvedEntity = queryResultSlot60;
                                    shouldJumpStep28 = true;
                                }
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                        if (!shouldJumpStep32) {
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep107) {
                if (!skipSectionStep103) {
                    skipSectionStep33 = Boolean(shouldJumpStep32);
                }
            }
            if (!skipSectionStep107) {
                if (!skipSectionStep103) {
                    if (!skipSectionStep33) {
                        skipSectionStep30 = Boolean(shouldJumpStep29);
                    }
                }
            }
            if (!skipSectionStep107) {
                if (!skipSectionStep103) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            if (resolvedEntity == 0) {
                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                return queryResultAlt;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep107) {
                if (!skipSectionStep103) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            workItemNext = resolvedEntity.entityFlags;
                        }
                    }
                }
            }
            if (!skipSectionStep107) {
                if (!skipSectionStep103) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            workItemAlt = Memory.readInt32(this.plant + 36);
                        }
                    }
                }
            }
            shouldJumpStep149 = false;
            if (!skipSectionStep107) {
                shouldJumpStep148 = false;
                if (!skipSectionStep103) {
                    shouldJumpStep147 = false;
                    if (!skipSectionStep33) {
                        shouldJumpStep146 = false;
                        if (!skipSectionStep30) {
                            shouldJumpStep145 = false;
                            if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                                if (((workItemNext) & 1) != 0) {
                                    shouldJumpStep145 = true;
                                }
                            }
                            if (shouldJumpStep145) {
                                shouldJumpStep146 = true;
                            }
                        }
                        if (shouldJumpStep146) {
                            shouldJumpStep147 = true;
                        }
                    }
                    if (shouldJumpStep147) {
                        shouldJumpStep148 = true;
                    }
                }
                if (shouldJumpStep148) {
                    shouldJumpStep149 = true;
                }
            }
            enterBranchStep150 = Boolean(shouldJumpStep149);
            if (!enterBranchStep150) {
                if (!skipSectionStep107) {
                    if (!skipSectionStep103) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                shouldJumpStep18 = false;
                            }
                        }
                    }
                }
                enterBranchStep118 = false;
            }
            shouldJumpStep169 = false;
            while (enterBranchStep150 || true) {
                enterBranchStep151 = Boolean(enterBranchStep150);
                if (!enterBranchStep151) {
                    enterBranchStep133 = false;
                }
                shouldJumpStep168 = false;
                while (enterBranchStep151 || true) {
                    enterBranchStep152 = Boolean(enterBranchStep151);
                    shouldJumpStep167 = false;
                    if (enterBranchStep152 || (enterBranchStep133 || (enterBranchStep118 || (!skipSectionStep107)))) {
                        enterBranchStep153 = Boolean(enterBranchStep152);
                        if (!enterBranchStep153) {
                            enterBranchStep134 = Boolean(enterBranchStep133);
                            if (!enterBranchStep134) {
                                enterBranchStep119 = Boolean(enterBranchStep118);
                            }
                        }
                        shouldJumpStep166 = false;
                        if (enterBranchStep153 || (enterBranchStep134 || (enterBranchStep119 || (!skipSectionStep103)))) {
                            enterBranchStep154 = Boolean(enterBranchStep153);
                            if (!enterBranchStep154) {
                                enterBranchStep135 = Boolean(enterBranchStep134);
                                if (!enterBranchStep135) {
                                    enterBranchStep120 = Boolean(enterBranchStep119);
                                }
                            }
                            shouldJumpStep165 = false;
                            if (enterBranchStep154 || (enterBranchStep135 || (enterBranchStep120 || (!skipSectionStep33)))) {
                                enterBranchStep155 = Boolean(enterBranchStep154);
                                if (!enterBranchStep155) {
                                    enterBranchStep136 = Boolean(enterBranchStep135);
                                    if (!enterBranchStep136) {
                                        enterBranchStep121 = Boolean(enterBranchStep120);
                                    }
                                }
                                shouldJumpStep164 = false;
                                if (enterBranchStep155 || (enterBranchStep136 || (enterBranchStep121 || (!skipSectionStep30)))) {
                                    enterBranchStep156 = Boolean(enterBranchStep155);
                                    if (!enterBranchStep156) {
                                        enterBranchStep137 = Boolean(enterBranchStep136);
                                        if (!enterBranchStep137) {
                                            enterBranchStep122 = Boolean(enterBranchStep121);
                                        }
                                    }
                                    shouldJumpStep163 = false;
                                    if (enterBranchStep156 || (enterBranchStep137 || (enterBranchStep122 || (((workItemAlt) & 1) != 0)))) {
                                        enterBranchStep157 = Boolean(enterBranchStep156);
                                        if (!enterBranchStep157) {
                                            enterBranchStep138 = Boolean(enterBranchStep137);
                                            if (!enterBranchStep138) {
                                                enterBranchStep123 = Boolean(enterBranchStep122);
                                                if (!enterBranchStep123) {
                                                    shouldJumpStep17 = false;
                                                }
                                            }
                                        }
                                        shouldJumpStep162 = false;
                                        if (enterBranchStep157 || (enterBranchStep138 || (enterBranchStep123 || (((workItemNext) & BitUtils.bitMask(1)) != 0)))) {
                                            if (!enterBranchStep157) {
                                                enterBranchStep139 = Boolean(enterBranchStep138);
                                                if (!enterBranchStep139) {
                                                    enterBranchStep124 = Boolean(enterBranchStep123);
                                                }
                                            }
                                            if (!enterBranchStep139) {
                                                if (!enterBranchStep124) {
                                                    queryResultSlot17 = Zombie.isDyingOrDead(resolvedEntity);
                                                }
                                            }
                                            if (!enterBranchStep139) {
                                                if (!enterBranchStep124) {
                                                    shouldJumpStep16 = false;
                                                }
                                            }
                                            shouldJumpStep161 = false;
                                            if (enterBranchStep139 || (enterBranchStep124 || ((queryResultSlot17 & 1) == 0))) {
                                                enterBranchStep140 = Boolean(enterBranchStep139);
                                                if (!enterBranchStep140) {
                                                    enterBranchStep125 = Boolean(enterBranchStep124);
                                                    if (!enterBranchStep125) {
                                                        isMatchSlot14 = Zombie.hasCondition(resolvedEntity, "warpingOut");
                                                        shouldJumpStep15 = false;
                                                    }
                                                }
                                                shouldJumpStep160 = false;
                                                if (enterBranchStep140 || (enterBranchStep125 || ((isMatchSlot14 & 1) == 0))) {
                                                    enterBranchStep141 = Boolean(enterBranchStep140);
                                                    if (!enterBranchStep141) {
                                                        enterBranchStep126 = Boolean(enterBranchStep125);
                                                        if (!enterBranchStep126) {
                                                            queryResultSlot18 = Engine.executeHelperVariant382(resolvedEntity);
                                                            shouldJumpStep14 = false;
                                                        }
                                                    }
                                                    shouldJumpStep159 = false;
                                                    if (enterBranchStep141 || (enterBranchStep126 || ((queryResultSlot18 & 1) == 0))) {
                                                        enterBranchStep142 = Boolean(enterBranchStep141);
                                                        if (!enterBranchStep142) {
                                                            enterBranchStep127 = Boolean(enterBranchStep126);
                                                            if (!enterBranchStep127) {
                                                                queryResultSlot61 = PlantToadstool.processChomperStepSecondary(resolvedEntity, this.plant, entityWeakRefAlt);
                                                                shouldJumpStep13 = false;
                                                                if ((queryResultSlot61 & 1) == 0) {
                                                                    queryResultSlot62 = this.getZombieGargantuar(resolvedEntity);
                                                                    if ((queryResultSlot62 & 1) == 0) {
                                                                        shouldJumpStep13 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep13) {
                                                                    shouldJumpStep14 = true;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep158 = false;
                                                        if (enterBranchStep142 || (enterBranchStep127 || (!shouldJumpStep14))) {
                                                            enterBranchStep143 = Boolean(enterBranchStep142);
                                                            if (!enterBranchStep143) {
                                                                skipSectionStep128 = Boolean(enterBranchStep127);
                                                                if (!skipSectionStep128) {
                                                                    resolvedEntityNext = 1;
                                                                }
                                                            }
                                                            if (enterBranchStep143 || (!skipSectionStep128)) {
                                                                enterBranchStep144 = Boolean(enterBranchStep143);
                                                                if (enterBranchStep144 || ((entityWeakRefAlt & 1) != 0)) {
                                                                    enterBranchStep133 = false;
                                                                    Memory.release(localDataAlt);
                                                                }
                                                            }
                                                            skipSectionStep128 = false;
                                                            enterBranchStep118 = false;
                                                            if (((resolvedEntityNext) & 1) != 0) {
                                                                shouldJumpStep158 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep158) {
                                                            shouldJumpStep159 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep159) {
                                                        shouldJumpStep160 = true;
                                                    }
                                                    if (!shouldJumpStep160) {
                                                        if (shouldJumpStep14) {
                                                            shouldJumpStep15 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep160) {
                                                    shouldJumpStep161 = true;
                                                }
                                                if (!shouldJumpStep161) {
                                                    if (shouldJumpStep15) {
                                                        shouldJumpStep16 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep161) {
                                                shouldJumpStep162 = true;
                                            }
                                            if (!shouldJumpStep162) {
                                                if (shouldJumpStep16) {
                                                    shouldJumpStep17 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep162) {
                                            shouldJumpStep163 = true;
                                        }
                                        if (!shouldJumpStep163) {
                                            if (shouldJumpStep17) {
                                                shouldJumpStep18 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep163) {
                                        shouldJumpStep164 = true;
                                    }
                                }
                                if (shouldJumpStep164) {
                                    shouldJumpStep165 = true;
                                }
                            }
                            if (shouldJumpStep165) {
                                shouldJumpStep166 = true;
                            }
                        }
                        if (shouldJumpStep166) {
                            shouldJumpStep167 = true;
                        }
                    }
                    if (shouldJumpStep167) {
                        shouldJumpStep168 = true;
                        break;
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    skipSectionStep19 = Boolean(shouldJumpStep18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        workItemNext = resolvedEntity.entityFlags;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        workItemAlt = Memory.readInt32(this.plant + 36);
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep113 = false;
                    if (!skipSectionStep107) {
                        shouldJumpStep112 = false;
                        if (!skipSectionStep103) {
                            shouldJumpStep111 = false;
                            if (!skipSectionStep33) {
                                shouldJumpStep110 = false;
                                if (!skipSectionStep30) {
                                    shouldJumpStep109 = false;
                                    if (!skipSectionStep19) {
                                        shouldJumpStep108 = false;
                                        if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                                            if (((workItemNext) & 1) != 0) {
                                                shouldJumpStep108 = true;
                                            }
                                        }
                                        if (shouldJumpStep108) {
                                            shouldJumpStep109 = true;
                                        }
                                    }
                                    if (shouldJumpStep109) {
                                        shouldJumpStep110 = true;
                                    }
                                }
                                if (shouldJumpStep110) {
                                    shouldJumpStep111 = true;
                                }
                            }
                            if (shouldJumpStep111) {
                                shouldJumpStep112 = true;
                            }
                        }
                        if (shouldJumpStep112) {
                            shouldJumpStep113 = true;
                        }
                    }
                    if (!shouldJumpStep113) {
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep19) {
                                            if (((workItemAlt) & 1) == 0) {
                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                return queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep107) {
                            if (!skipSectionStep103) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep19) {
                                            if (((workItemNext) & BitUtils.bitMask(1)) == 0) {
                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                return queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        queryResultSlot63 = Zombie.isDyingOrDead(resolvedEntity);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        if ((queryResultSlot63 & 1) != 0) {
                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                            return queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        isMatchSlot15 = Zombie.hasCondition(resolvedEntity, "warpingOut");
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        if ((isMatchSlot15 & 1) != 0) {
                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                            return queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        queryResultSlot64 = Engine.executeHelperVariant382(resolvedEntity);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        if ((queryResultSlot64 & 1) != 0) {
                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                            return queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        Zombie.refreshRowAttachment(resolvedEntity, 1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        Zombie.applyCondition(resolvedEntity, "stun", 0, 1.0, 0.0);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        workItemNext = Memory.readInt32(resolvedEntity, 368);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        Memory.writeInt32(resolvedEntity, 368, ((workItemNext) | EngineGlobals.staticSlot10));
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        result = queryResultAlt;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep107) {
                        if (!skipSectionStep103) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep19) {
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                    skipSectionStep107 = false;
                    if (!skipSectionStep103) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep19) {
                                    Engine.executeHelperVariant376(this.previousTargetsHit, timeMgr);
                                }
                            }
                        }
                    }
                    skipSectionStep103 = false;
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            if (!skipSectionStep19) {
                                resolvedEntity = WeakRef.resolve(timeMgr);
                            }
                        }
                    }
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            if (!skipSectionStep19) {
                                if (resolvedEntity != 0) {
                                    rtClassExtra = Zombie.getStaticClass();
                                    isMatchSlot11 = resolvedEntity.isInstanceOf(rtClassExtra);
                                    resolvedEntity = ((isMatchSlot11 & 1) != 0) ? resolvedEntity : 0;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            if (!skipSectionStep19) {
                                resolvedEntityNext = WeakRef.resolve(timeMgr);
                            }
                        }
                    }
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            shouldJumpStep22 = false;
                        }
                    }
                    if (!skipSectionStep33) {
                        if (!skipSectionStep30) {
                            shouldJumpStep26 = false;
                        }
                    }
                    enterBranchStep95 = false;
                    shouldJumpStep117 = false;
                    shouldJumpStep132 = false;
                    while (true) {
                        if (enterBranchStep95 || (!skipSectionStep33)) {
                            enterBranchStep96 = Boolean(enterBranchStep95);
                            if (enterBranchStep96 || (!skipSectionStep30)) {
                                enterBranchStep97 = Boolean(enterBranchStep96);
                                if (enterBranchStep97 || (!skipSectionStep19)) {
                                    enterBranchStep98 = Boolean(enterBranchStep97);
                                    if (!enterBranchStep98) {
                                        shouldJumpStep21 = false;
                                        shouldJumpStep25 = false;
                                    }
                                    if (enterBranchStep98 || (resolvedEntityNext != 0)) {
                                        enterBranchStep99 = Boolean(enterBranchStep98);
                                        if (!enterBranchStep99) {
                                            rtClassFifth = GridItem.getStaticClass();
                                            isMatchSlot12 = resolvedEntityNext.isInstanceOf(rtClassFifth);
                                            shouldJumpStep20 = false;
                                            shouldJumpStep24 = false;
                                        }
                                        if (enterBranchStep99 || ((isMatchSlot12 & 1) != 0)) {
                                            enterBranchStep95 = false;
                                            queryResultSlot19 = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResultSlot19, timeMgr, entityWeakRefAlt);
                                            isMatchSlot13 = WeakRef.isNull(entityWeakRefAlt);
                                            resolvedEntity = queryResultSlot19;
                                            if ((isMatchSlot13 & 1) != 0) {
                                                shouldJumpStep24 = true;
                                            }
                                            if (!shouldJumpStep24) {
                                                queryResultSlot20 = WeakRef.getTableId(entityWeakRefAlt);
                                                queryResultSlot65 = ObjectIdManager.getTable(resolvedEntity, queryResultSlot20);
                                                result = queryResultSlot65;
                                                if (result == 0) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    queryResultSlot66 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                    resolvedEntity = queryResultSlot66;
                                                    shouldJumpStep20 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                        if (!shouldJumpStep25) {
                                            if (shouldJumpStep20) {
                                                shouldJumpStep21 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                    if (!shouldJumpStep26) {
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                skipSectionStep27 = Boolean(shouldJumpStep26);
                            }
                        }
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    skipSectionStep23 = Boolean(shouldJumpStep22);
                                }
                            }
                        }
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (resolvedEntity == 0) {
                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                return queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            workItemNext = resolvedEntity.entityFlags;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep33) {
                            if (!skipSectionStep30) {
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            workItemAlt = Memory.readInt32(this.plant + 36);
                                        }
                                    }
                                }
                            }
                        }
                        shouldJumpStep72 = false;
                        if (!skipSectionStep33) {
                            shouldJumpStep71 = false;
                            if (!skipSectionStep30) {
                                shouldJumpStep70 = false;
                                if (!skipSectionStep27) {
                                    shouldJumpStep69 = false;
                                    if (!skipSectionStep23) {
                                        shouldJumpStep68 = false;
                                        if (!skipSectionStep19) {
                                            shouldJumpStep67 = false;
                                            if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                                                if (((workItemNext) & 1) != 0) {
                                                    shouldJumpStep67 = true;
                                                }
                                            }
                                            if (shouldJumpStep67) {
                                                shouldJumpStep68 = true;
                                            }
                                        }
                                        if (shouldJumpStep68) {
                                            shouldJumpStep69 = true;
                                        }
                                    }
                                    if (shouldJumpStep69) {
                                        shouldJumpStep70 = true;
                                    }
                                }
                                if (shouldJumpStep70) {
                                    shouldJumpStep71 = true;
                                }
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                            }
                        }
                        enterBranchStep73 = Boolean(shouldJumpStep72);
                        if (!enterBranchStep73) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        if (!skipSectionStep23) {
                                            if (!skipSectionStep19) {
                                                shouldJumpEighth = false;
                                            }
                                        }
                                    }
                                }
                            }
                            enterBranchStep41 = false;
                            enterBranchStep53 = false;
                        }
                        shouldJumpStep94 = false;
                        shouldJumpStep116 = false;
                        shouldJumpStep131 = false;
                        while (enterBranchStep73 || true) {
                            enterBranchStep74 = Boolean(enterBranchStep73);
                            shouldJumpStep93 = false;
                            shouldJumpStep115 = false;
                            shouldJumpStep130 = false;
                            while (enterBranchStep74 || (enterBranchStep53 || true)) {
                                enterBranchStep75 = Boolean(enterBranchStep74);
                                if (!enterBranchStep75) {
                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                }
                                shouldJumpStep92 = false;
                                if (enterBranchStep75 || (enterBranchStep54 || (enterBranchStep41 || (!skipSectionStep33)))) {
                                    enterBranchStep76 = Boolean(enterBranchStep75);
                                    if (!enterBranchStep76) {
                                        enterBranchStep55 = Boolean(enterBranchStep54);
                                        if (!enterBranchStep55) {
                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                        }
                                    }
                                    shouldJumpStep91 = false;
                                    if (enterBranchStep76 || (enterBranchStep55 || (enterBranchStep42 || (!skipSectionStep30)))) {
                                        enterBranchStep77 = Boolean(enterBranchStep76);
                                        if (!enterBranchStep77) {
                                            enterBranchStep56 = Boolean(enterBranchStep55);
                                            if (!enterBranchStep56) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                            }
                                        }
                                        shouldJumpStep90 = false;
                                        if (enterBranchStep77 || (enterBranchStep56 || (enterBranchStep43 || (!skipSectionStep27)))) {
                                            enterBranchStep78 = Boolean(enterBranchStep77);
                                            if (!enterBranchStep78) {
                                                enterBranchStep57 = Boolean(enterBranchStep56);
                                                if (!enterBranchStep57) {
                                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                                }
                                            }
                                            shouldJumpStep89 = false;
                                            if (enterBranchStep78 || (enterBranchStep57 || (enterBranchStep44 || (!skipSectionStep23)))) {
                                                enterBranchStep79 = Boolean(enterBranchStep78);
                                                if (!enterBranchStep79) {
                                                    enterBranchStep58 = Boolean(enterBranchStep57);
                                                    if (!enterBranchStep58) {
                                                        enterBranchStep45 = Boolean(enterBranchStep44);
                                                    }
                                                }
                                                shouldJumpStep88 = false;
                                                if (enterBranchStep79 || (enterBranchStep58 || (enterBranchStep45 || (!skipSectionStep19)))) {
                                                    enterBranchStep80 = Boolean(enterBranchStep79);
                                                    if (!enterBranchStep80) {
                                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                                        if (!enterBranchStep59) {
                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                        }
                                                    }
                                                    shouldJumpStep87 = false;
                                                    if (enterBranchStep80 || (enterBranchStep59 || (enterBranchStep46 || (((workItemAlt) & 1) != 0)))) {
                                                        enterBranchStep81 = Boolean(enterBranchStep80);
                                                        if (!enterBranchStep81) {
                                                            enterBranchStep60 = Boolean(enterBranchStep59);
                                                            if (!enterBranchStep60) {
                                                                enterBranchStep47 = Boolean(enterBranchStep46);
                                                                if (!enterBranchStep47) {
                                                                    shouldJumpSeventh = false;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep86 = false;
                                                        if (enterBranchStep81 || (enterBranchStep60 || (enterBranchStep47 || (((workItemNext) & BitUtils.bitMask(1)) != 0)))) {
                                                            if (!enterBranchStep81) {
                                                                enterBranchStep61 = Boolean(enterBranchStep60);
                                                                if (!enterBranchStep61) {
                                                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                                                }
                                                            }
                                                            if (!enterBranchStep61) {
                                                                if (!enterBranchStep48) {
                                                                    queryResultSlot21 = Zombie.isDyingOrDead(resolvedEntity);
                                                                }
                                                            }
                                                            if (!enterBranchStep61) {
                                                                if (!enterBranchStep48) {
                                                                    shouldJumpSixth = false;
                                                                }
                                                            }
                                                            shouldJumpStep85 = false;
                                                            if (enterBranchStep61 || (enterBranchStep48 || ((queryResultSlot21 & 1) == 0))) {
                                                                enterBranchStep62 = Boolean(enterBranchStep61);
                                                                if (!enterBranchStep62) {
                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                    if (!enterBranchStep49) {
                                                                        isMatchSlot16 = Zombie.hasCondition(resolvedEntity, "warpingOut");
                                                                        shouldJumpFifth = false;
                                                                    }
                                                                }
                                                                shouldJumpStep84 = false;
                                                                if (enterBranchStep62 || (enterBranchStep49 || ((isMatchSlot16 & 1) == 0))) {
                                                                    enterBranchStep63 = Boolean(enterBranchStep62);
                                                                    if (!enterBranchStep63) {
                                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                                        if (!enterBranchStep50) {
                                                                            queryResultSlot22 = Engine.executeHelperVariant382(resolvedEntity);
                                                                            shouldJumpFourth = false;
                                                                        }
                                                                    }
                                                                    shouldJumpStep83 = false;
                                                                    if (enterBranchStep63 || (enterBranchStep50 || ((queryResultSlot22 & 1) == 0))) {
                                                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                                                        if (!enterBranchStep64) {
                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                            if (!enterBranchStep51) {
                                                                                queryResultSlot67 = PlantToadstool.processChomperStepSecondary(resolvedEntity, this.plant, entityWeakRefAlt);
                                                                                shouldJumpThird = false;
                                                                                if ((queryResultSlot67 & 1) == 0) {
                                                                                    queryResultSlot68 = this.getZombieGargantuar(resolvedEntity);
                                                                                    if ((queryResultSlot68 & 1) == 0) {
                                                                                        shouldJumpThird = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpThird) {
                                                                                    shouldJumpFourth = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        shouldJumpStep82 = false;
                                                                        if (enterBranchStep64 || (enterBranchStep51 || (!shouldJumpFourth))) {
                                                                            enterBranchStep65 = Boolean(enterBranchStep64);
                                                                            if (!enterBranchStep65) {
                                                                                skipSectionStep52 = Boolean(enterBranchStep51);
                                                                                if (!skipSectionStep52) {
                                                                                    resolvedEntityNext = 1;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep65 || (!skipSectionStep52)) {
                                                                                enterBranchStep66 = Boolean(enterBranchStep65);
                                                                                if (enterBranchStep66 || ((entityWeakRefAlt & 1) != 0)) {
                                                                                    enterBranchStep53 = false;
                                                                                    Memory.release(localDataAlt);
                                                                                }
                                                                            }
                                                                            skipSectionStep52 = false;
                                                                            enterBranchStep41 = false;
                                                                            if (((resolvedEntityNext) & 1) != 0) {
                                                                                shouldJumpStep82 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep82) {
                                                                            shouldJumpStep83 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep83) {
                                                                        shouldJumpStep84 = true;
                                                                    }
                                                                    if (!shouldJumpStep84) {
                                                                        if (shouldJumpFourth) {
                                                                            shouldJumpFifth = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep84) {
                                                                    shouldJumpStep85 = true;
                                                                }
                                                                if (!shouldJumpStep85) {
                                                                    if (shouldJumpFifth) {
                                                                        shouldJumpSixth = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep85) {
                                                                shouldJumpStep86 = true;
                                                            }
                                                            if (!shouldJumpStep86) {
                                                                if (shouldJumpSixth) {
                                                                    shouldJumpSeventh = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep86) {
                                                            shouldJumpStep87 = true;
                                                        }
                                                        if (!shouldJumpStep87) {
                                                            if (shouldJumpSeventh) {
                                                                shouldJumpEighth = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep87) {
                                                        shouldJumpStep88 = true;
                                                    }
                                                }
                                                if (shouldJumpStep88) {
                                                    shouldJumpStep89 = true;
                                                }
                                            }
                                            if (shouldJumpStep89) {
                                                shouldJumpStep90 = true;
                                            }
                                        }
                                        if (shouldJumpStep90) {
                                            shouldJumpStep91 = true;
                                        }
                                    }
                                    if (shouldJumpStep91) {
                                        shouldJumpStep92 = true;
                                    }
                                }
                                if (shouldJumpStep92) {
                                    shouldJumpStep93 = true;
                                    break;
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        workItemNext = resolvedEntity.entityFlags;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        workItemAlt = Memory.readInt32(this.plant + 36);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep40 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep39 = false;
                                    if (!skipSectionStep30) {
                                        shouldJumpStep38 = false;
                                        if (!skipSectionStep27) {
                                            shouldJumpStep37 = false;
                                            if (!skipSectionStep23) {
                                                shouldJumpStep36 = false;
                                                if (!skipSectionStep19) {
                                                    shouldJumpStep35 = false;
                                                    if (!skipSectionStep9) {
                                                        shouldJumpStep34 = false;
                                                        if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                                                            if (((workItemNext) & 1) != 0) {
                                                                shouldJumpStep34 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep34) {
                                                            shouldJumpStep35 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep35) {
                                                        shouldJumpStep36 = true;
                                                    }
                                                }
                                                if (shouldJumpStep36) {
                                                    shouldJumpStep37 = true;
                                                }
                                            }
                                            if (shouldJumpStep37) {
                                                shouldJumpStep38 = true;
                                            }
                                        }
                                        if (shouldJumpStep38) {
                                            shouldJumpStep39 = true;
                                        }
                                    }
                                    if (shouldJumpStep39) {
                                        shouldJumpStep40 = true;
                                    }
                                }
                                if (!shouldJumpStep40) {
                                    if (!skipSectionStep33) {
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep27) {
                                                if (!skipSectionStep23) {
                                                    if (!skipSectionStep19) {
                                                        if (!skipSectionStep9) {
                                                            if (((workItemAlt) & 1) == 0) {
                                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                return queryResultAlt;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep33) {
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep27) {
                                                if (!skipSectionStep23) {
                                                    if (!skipSectionStep19) {
                                                        if (!skipSectionStep9) {
                                                            if (((workItemNext) & BitUtils.bitMask(1)) == 0) {
                                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                                return queryResultAlt;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        queryResultSlot69 = Zombie.isDyingOrDead(resolvedEntity);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        if ((queryResultSlot69 & 1) != 0) {
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        isMatchSlot17 = Zombie.hasCondition(resolvedEntity, "warpingOut");
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        if ((isMatchSlot17 & 1) != 0) {
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        queryResultSlot70 = Engine.executeHelperVariant382(resolvedEntity);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        if ((queryResultSlot70 & 1) != 0) {
                                                            queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                            return queryResultAlt;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        Zombie.refreshRowAttachment(resolvedEntity, 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        Zombie.applyCondition(resolvedEntity, "stun", 0, 1.0, 0.0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        workItemNext = Memory.readInt32(resolvedEntity, 368);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        Memory.writeInt32(resolvedEntity, 368, ((workItemNext) | EngineGlobals.staticSlot10));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        result = queryResultAlt;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep27) {
                                            if (!skipSectionStep23) {
                                                if (!skipSectionStep19) {
                                                    if (!skipSectionStep9) {
                                                        return result;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                skipSectionStep33 = false;
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep27) {
                                        if (!skipSectionStep23) {
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep9) {
                                                    resolvedEntity = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                                skipSectionStep30 = false;
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                WeakRef.clear(entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                entityWeakRefAlt = this.plant;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                localDataNext = Memory.readInt32(timeMgrNext, 972);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                Memory.fill((entityWeakRefAlt + 16), 0, 108);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                resolvedEntity.onAttackAnimationComplete(entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                timeMgrNext = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 280);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                if (timeMgrNext != 0) {
                                                    workItemNext = localDataTenth;
                                                    if (workItemNext != timeMgrNext) {
                                                        resolvedEntity = workItemNext;
                                                        do {
                                                            resolvedEntity = resolvedEntity - 24;
                                                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItemNext - 8));
                                                            }
                                                            workItemNext = resolvedEntity;
                                                        } while (timeMgrNext != workItemNext);
                                                        result = localDataNinth;
                                                    } else {
                                                        result = timeMgrNext;
                                                    }
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                result = localDataSeventh;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                if (result != 0) {
                                                    localDataEighth = result;
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                result = localDataFifth;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                if (result != 0) {
                                                    localDataSixth = result;
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                result = localDataAux;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                if (result != 0) {
                                                    localDataExtra = result;
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                WeakRef.initFromObject(entityWeakRefAlt, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                WeakRef.assign(timeMgr, entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                WeakRef.clear(entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                result = queryResultAlt;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep27) {
                                    if (!skipSectionStep23) {
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep9) {
                                                return result;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep27 = false;
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep9) {
                                            resolvedEntity = 0;
                                        }
                                    }
                                }
                                skipSectionStep23 = false;
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        WeakRef.clear(entityWeakRefAlt);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        entityWeakRefAlt = this.plant;
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        localDataNext = Memory.readInt32(timeMgrNext, 972);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        Memory.fill((entityWeakRefAlt + 16), 0, 108);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        resolvedEntity.onAttackAnimationComplete(entityWeakRefAlt);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        timeMgrNext = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 280);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        if (timeMgrNext != 0) {
                                            workItemNext = localDataTenth;
                                            if (workItemNext != timeMgrNext) {
                                                resolvedEntity = workItemNext;
                                                do {
                                                    resolvedEntity = resolvedEntity - 24;
                                                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemNext - 8));
                                                    }
                                                    workItemNext = resolvedEntity;
                                                } while (timeMgrNext != workItemNext);
                                                result = localDataNinth;
                                            } else {
                                                result = timeMgrNext;
                                            }
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        result = localDataSeventh;
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        if (result != 0) {
                                            localDataEighth = result;
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        result = localDataFifth;
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        if (result != 0) {
                                            localDataSixth = result;
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        result = localDataAux;
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        if (result != 0) {
                                            localDataExtra = result;
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        WeakRef.initFromObject(entityWeakRefAlt, 0);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        WeakRef.assign(timeMgr, entityWeakRefAlt);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        WeakRef.clear(entityWeakRefAlt);
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        queryResultAlt = PlantToadstool.getAsPlantAnimRig_Toadstool();
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        result = queryResultAlt;
                                    }
                                }
                                if (!skipSectionStep19) {
                                    if (!skipSectionStep9) {
                                        return result;
                                    }
                                }
                                skipSectionStep19 = false;
                                if (!skipSectionStep9) {
                                    queryResultSlot71 = this.processToadstoolStepEighth(resolvedEntity);
                                }
                                shouldJumpStep12 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep11 = false;
                                    if ((queryResultSlot71 & 1) != 0) {
                                        queryResultSlot23 = resolvedEntity.handleVirtualFrameworkStepSixth(0);
                                        shouldJumpStep10 = false;
                                        if ((queryResultSlot23 & 1) != 0) {
                                            queryResultSlot24 = Engine.executeHelperVariant397(resolvedEntity);
                                            workItemNext = queryResultSlot24 ^ 1;
                                            shouldJumpStep10 = true;
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                                if (!shouldJumpStep12) {
                                    if (!skipSectionStep9) {
                                        workItemNext = 0;
                                    }
                                }
                                if (!skipSectionStep9) {
                                    resolvedEntityNext = (workItemNext) ^ 1;
                                }
                                shouldJumpStep114 = false;
                                if (!skipSectionStep9) {
                                    if ((entityWeakRefAlt & 1) == 0) {
                                        shouldJumpStep114 = true;
                                    }
                                }
                                if (shouldJumpStep114) {
                                    shouldJumpStep115 = true;
                                    break;
                                }
                                shouldJumpStep129 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep129 = true;
                                }
                                if (shouldJumpStep129) {
                                    shouldJumpStep130 = true;
                                    break;
                                }
                                skipSectionStep9 = false;
                                queryResultSlot72 = this.processToadstoolStepEighth(resolvedEntity);
                                shouldJumpSecond = false;
                                if ((queryResultSlot72 & 1) != 0) {
                                    queryResultSlot25 = resolvedEntity.handleVirtualFrameworkStepSixth(0);
                                    shouldJumpFirst = false;
                                    if ((queryResultSlot25 & 1) != 0) {
                                        queryResultSlot26 = Engine.executeHelperVariant397(resolvedEntity);
                                        workItemNext = queryResultSlot26 ^ 1;
                                        shouldJumpFirst = true;
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (!shouldJumpSecond) {
                                    workItemNext = 0;
                                }
                                resolvedEntityNext = (workItemNext) ^ 1;
                                if ((entityWeakRefAlt & 1) == 0) {
                                    enterBranchStep41 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep130) {
                                shouldJumpStep131 = true;
                                break;
                            }
                            if (shouldJumpStep115) {
                                shouldJumpStep116 = true;
                                break;
                            }
                            if (shouldJumpStep93) {
                                shouldJumpStep94 = true;
                                break;
                            }
                            enterBranchStep53 = true; continue;
                            break;
                        }
                        if (shouldJumpStep131) {
                            shouldJumpStep132 = true;
                            break;
                        }
                        if (shouldJumpStep116) {
                            shouldJumpStep117 = true;
                            break;
                        }
                        if (shouldJumpStep94) {
                            enterBranchStep95 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep132) {
                        enterBranchStep133 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep168) {
                    shouldJumpStep169 = true;
                    break;
                }
                if (shouldJumpStep117) {
                    enterBranchStep118 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep169) {
                enterBranchStep170 = true;
                continue;
            }
            break;
        }
    }

    static getAsPlantAnimRig_ToadstoolSecondary(zombie, target) {
        let workItemNext = 0, animRigNext = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricNext = 0;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        result = animRig;
        workItem = zombie;
        timeMgr = animRig;
        timeMgrNext = target;
        if (result != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Toadstool>timeMgr;
            result = workItemNext != null;
            timeMgr = workItemNext;
        }
        stepGuardFourth: {
            stepGuardThird: {
                stepGuard: {
                    stepGuardFifth: {
                        stepGuardSecond: {
                            if (timeMgrNext <= 15) {
                                computedMetric = timeMgrNext;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) {
                                        queryResult = PlantToadstool.startTongueAttackContinued(timeMgr);
                                        return queryResult;
                                    }
                                    if ((computedMetric == 3) || (computedMetric == 10)) {
                                        timeMgr = TimeManager.getInstance();
                                        Memory.writeInt32(zombie, 56, (BitUtils.toInt32Bits(timeMgr.curTime)));
                                        return result;
                                    }
                                    if ((computedMetric == 4) || (computedMetric == 7) || (computedMetric == 11) || (computedMetric == 14)) return result;
                                    if (computedMetric == 5) break stepGuardSecond;
                                    if (computedMetric == 6) {
                                        timeMgrNext = TimeManager.getInstance();
                                        Memory.writeInt32(zombie, 56, (BitUtils.toInt32Bits(timeMgrNext.curTime)));
                                        queryResultNext = PlantToadstool.startChewingContinued(timeMgr);
                                        return queryResultNext;
                                    }
                                    if (computedMetric == 8) break stepGuardThird;
                                    if (computedMetric == 9) {
                                        timeMgrNext = WeakRef.resolve(zombie + 72);
                                        PlantToadstool.processGrimroseStepSecondary(workItem);
                                        queryResultAlt = PlantToadstool.processPlantfood(timeMgr);
                                        return queryResultAlt;
                                    }
                                    if (computedMetric == 12) break stepGuardFourth;
                                    if (computedMetric == 13) {
                                        timeMgrNext = TimeManager.getInstance();
                                        Memory.writeInt32(zombie, 56, (BitUtils.toInt32Bits(timeMgrNext.curTime)));
                                        queryResultAux = PlantToadstool.startPlantfoodChewingContinued(timeMgr);
                                        return queryResultAux;
                                    }
                                    if (computedMetric == 15) break stepGuardFifth;
                                    return result;
                                }
                                Memory.writeInt32(zombie, 60, 0);
                                Memory.writeInt32(zombie, 64, 0);
                                timeMgr = zombie.gridCol;
                                timeMgrNext = zombie.positionZ;
                                if (timeMgr != timeMgrNext) {
                                    do {
                                        WeakRef.clear(timeMgr - 8);
                                        timeMgr = timeMgr - 8;
                                    } while (timeMgrNext != timeMgr);
                                }
                                Memory.writeInt64(zombie, 40, timeMgrNext);
                                Memory.writeInt32(zombie, 56, Number.MAX_VALUE);
                                timeMgr = WeakRef.resolve(zombie + 72);
                                PlantToadstool.processGrimroseStepSecondary(timeMgr);
                                timeMgr = WeakRef.resolve(zombie + 80);
                                PlantToadstool.processGrimroseStepSecondary(timeMgr);
                                animRigNext = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                                queryResultExtra = animRigNext.playWalkAnim();
                                result = queryResultExtra;
                            }
                            return result;
                        }
                        localData = 0;
                        localDataFifth = 0;
                        localData = 22;
                        localDataNext = 0;
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataExtra = 0;
                        entityWeakRef = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultSeventh = PopAnimRig.playClip(timeMgr, "attack_grab", 0, entityWeakRef);
                        result = queryResultSeventh;
                        Memory.writeInt32(timeMgr, 1064, (result));
                        if ((Memory.readInt32(timeMgr, 588)) != 14) {
                            Memory.writeFloat64((timeMgr + 588), 7e-323);
                        }
                        return result;
                    }
                    localData = 0;
                    localDataFifth = 0;
                    localData = 26;
                    localDataNext = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    computedMetricNext = "plantfood_end";
                    localDataExtra = 0;
                    entityWeakRef = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultEighth = PopAnimRig.playClip(timeMgr, computedMetricAlt, 0, entityWeakRef);
                    result = queryResultEighth;
                    Memory.writeInt32(timeMgr, 1064, (result));
                    if ((Memory.readInt32(timeMgr, 588)) != 14) {
                        Memory.writeFloat64((timeMgr + 588), 7e-323);
                    }
                    return result;
                }
                timeMgrNext = TimeManager.getInstance();
                Memory.writeInt32(zombie, 68, (BitUtils.toInt32Bits(timeMgrNext.curTime)));
                localData = 12;
                localDataFifth = 0;
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                entityWeakRef = Sexy_Delegate1_std_string_const.ClassDescriptor;
                localDataNext = 0;
                queryResultNinth = PopAnimRig.playClip(timeMgr, computedMetricAlt, 0, entityWeakRef);
                result = queryResultNinth;
                Memory.writeInt32(timeMgr, 1064, (result));
                if ((Memory.readInt32(timeMgr, 588)) != 14) {
                    Memory.writeFloat64((timeMgr + 588), 7e-323);
                }
                return result;
            }
            isMatch = WeakRef.isValid(zombie + 24);
            timeMgr = zombie + 24;
            if ((isMatch & 1) != 0) {
                timeMgrNext = WeakRef.resolve(timeMgr);
                if (timeMgrNext != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatchNext = timeMgrNext.isInstanceOf(rtClass);
                    if ((isMatchNext & 1) != 0) {
                        Zombie.refreshRowAttachment(timeMgrNext, 0);
                    }
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(timeMgr, entityWeakRef);
                WeakRef.clear(entityWeakRef);
            }
            Memory.writeInt32(zombie, 60, 0);
            Memory.writeInt32(zombie, 64, 0);
            timeMgr = zombie.gridCol;
            timeMgrNext = zombie.positionZ;
            if (timeMgr != timeMgrNext) {
                do {
                    WeakRef.clear(timeMgr - 8);
                    timeMgr = timeMgr - 8;
                } while (timeMgrNext != timeMgr);
            }
            Memory.writeInt64(zombie, 40, timeMgrNext);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 56, (BitUtils.toInt32Bits(timeMgr.curTime)));
            timeMgr = WeakRef.resolve(zombie + 72);
            PlantToadstool.processGrimroseStepSecondary(timeMgr);
            queryResultFifth = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultFifth, (zombie + 80), entityWeakRef);
            isMatchAlt = WeakRef.isNull(entityWeakRef);
            timeMgr = queryResultFifth;
            if ((isMatchAlt & 1) == 0) {
                queryResultSixth = WeakRef.getTableId(entityWeakRef);
                queryResultTenth = ObjectIdManager.getTable(timeMgr, queryResultSixth);
                result = queryResultTenth;
                if (result != 0) {
                    queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultSlot11;
                }
            }
        }
        localData = 0;
        localDataFifth = 0;
        localData = 26;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        computedMetricNext = "pantfood_grab";
        localDataExtra = 0;
        entityWeakRef = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultSlot12 = PopAnimRig.playClip(timeMgr, computedMetricAlt, 0, entityWeakRef);
        result = queryResultSlot12;
        Memory.writeInt32(timeMgr, 1064, (result));
        if ((Memory.readInt32(timeMgr, 588)) != 14) {
            Memory.writeFloat64((timeMgr + 588), 7e-323);
        }
        return result;
    }

    static startTongueAttackContinued(zombie) {
        let queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0;
        localDataAux = 0;
        localDataAlt = 12;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onTongueAttackContinued");
        let queryResult = PopAnimRig.playClipLooped(zombie, localDataAlt, 0, entityWeakRefAlt);
        Memory.writeInt32(zombie, 1064, queryResult);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
        }
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return result;
    }

    static startChewingContinued(zombie) {
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onChewingContinued");
        let queryResult = PopAnimRig.playClipLooped(zombie, "attack_loop chew", 0, entityWeakRefAlt);
        Memory.writeInt32(zombie, 1064, queryResult);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return result;
    }

    static processPlantfood(zombie) {
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPlantfoodTongueAttackContinued");
        let queryResult = PopAnimRig.playClipLooped(zombie, "plantfood", 0, entityWeakRefAlt);
        Memory.writeInt32(zombie, 1064, queryResult);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return result;
    }

    static startPlantfoodChewingContinued(zombie) {
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onPlantfoodChewingContinued");
        let queryResult = PopAnimRig.playClipLooped(zombie, "plantfood_loop chew", 0, entityWeakRefAlt);
        Memory.writeInt32(zombie, 1064, queryResult);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return result;
    }

    static processToadstoolStepFourth(zombie, target, context) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = PlantToadstool.processToadstoolStepFifth(zombie, target, (context & 1));
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign((zombie + 24), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRef = zombie + 24;
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        result = isMatch;
        return (result) & 1;
    }

    getZombieGargantuar(target) {
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let props = PlantToadstool.getProps();
        workItemAux = props;
        workItemExtra = queryResult;
        workItemSixth = Memory.readInt64(props, 456);
        workItemSeventh = Memory.readInt64(props, 464);
        resolvedEntity = WeakRef.resolve(target + 160);
        if (workItemSeventh != workItemSixth) {
            workItemEighth = (((Memory.readUint8(workItemExtra, 8)) & 1) == 0) ? ((Memory.readUint8(workItemExtra, 8)) >> 1) : Memory.readInt64(workItemExtra, 16);
            workItemNinth = (((Memory.readUint8(workItemExtra, 8)) & 1) != 0) ? workItemExtra.positionX : ((workItemExtra + 8) + 1);
            workItemExtra = workItemEighth;
            workItemFifth = workItemNinth;
            do {
                workItemTenth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItem = Memory.readUint8(workItemSixth);
                workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemTenth == workItemExtra) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemExtra == 0) {
                                if (Memory.readInt64(workItemAux, 464) != workItemSixth) {
                                resolvedEntity = 1;
                                } else {
                                if (target != 0) {
                                queryResultNext = PlantToadstool.getStaticClassVariant2();
                                isMatch = target.isInstanceOf(queryResultNext);
                                resolvedEntity = isMatch;
                                }
                                }
                                return (resolvedEntity) & 1;
                            }
                            workItem = workItemSixth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(workItemAux, 464) != workItemSixth) {
                            resolvedEntity = 1;
                            } else {
                            if (target != 0) {
                            queryResultNext = PlantToadstool.getStaticClassVariant2();
                            isMatch = target.isInstanceOf(queryResultNext);
                            resolvedEntity = isMatch;
                            }
                            }
                            return (resolvedEntity) & 1;
                        }
                        if (workItemExtra == 0) {
                            if (Memory.readInt64(workItemAux, 464) != workItemSixth) {
                            resolvedEntity = 1;
                            } else {
                            if (target != 0) {
                            queryResultNext = PlantToadstool.getStaticClassVariant2();
                            isMatch = target.isInstanceOf(queryResultNext);
                            resolvedEntity = isMatch;
                            }
                            }
                            return (resolvedEntity) & 1;
                        }
                        queryResultAlt = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResultAlt == 0) {
                            if (Memory.readInt64(workItemAux, 464) != workItemSixth) {
                            resolvedEntity = 1;
                            } else {
                            if (target != 0) {
                            queryResultNext = PlantToadstool.getStaticClassVariant2();
                            isMatch = target.isInstanceOf(queryResultNext);
                            resolvedEntity = isMatch;
                            }
                            }
                            return (resolvedEntity) & 1;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != workItemSeventh);
        }
        if (Memory.readInt64(workItemAux, 464) != workItemSixth) {
            resolvedEntity = 1;
        } else {
            if (target != 0) {
                queryResultNext = PlantToadstool.getStaticClassVariant2();
                isMatch = target.isInstanceOf(queryResultNext);
                resolvedEntity = isMatch;
            }
        }
        return (resolvedEntity) & 1;
    }

    static getAsPlantAnimRig_ToadstoolTertiary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItem = target;
        workItemNext = animRig;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_Toadstool>workItemNext;
        let queryResult = PlantToadstool.processChardGuardStepTertiary(((((workItemAlt != null) & 1) != 0) ? workItemNext : 0), Memory.readInt32(workItemAlt, 1064));
        result = queryResult;
        if ((result & 1) == 0) {
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + 328)) == 0) {
                return result;
            }
        }
        return PlantToadstool.getAsPlantAnimRig_Toadstool(zombie, (workItem));
    }

    static processToadstoolStepFifth(zombie, target, context) {
        let propsNext = 0, workItemAlt = 0, computedMetricSixth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, targetY = 0, computedMetric = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0;
        let props = PlantToadstool.getProps(zombie);
        result = props;
        targetY = Memory.readInt64(zombie, 8);
        workItemNext = context;
        resolvedEntity = target;
        computedMetricNext = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
        if ((workItemNext & 1) != 0) {
            computedMetricAlt = simd_scvtf(Memory.readFloat32(result, 488));
            computedMetricAux = simd_scvtf(Memory.readFloat32(result, 492));
            workItem = Memory.readInt32(result, 500);
            targetY = targetY.positionY + computedMetricAux;
            computedMetric = Memory.readInt32(result, 496);
            computedMetricNext = computedMetricNext + computedMetricAlt;
        } else {
            propsNext = PlantToadstool.getProps(zombie, 9.0, -200.0, 0.015625);
            workItem = ((resolvedEntity) == 1) ? (propsNext + 968) : (propsNext + 720);
            computedMetricExtra = Math.floor((computedMetricNext + -200.0) * 0.015625);
            computedMetricFifth = 9.0 - (Math.floor((computedMetricNext + -200.0) * 0.015625));
            if ((resolvedEntity) != 0) {
                workItem = 380;
                targetY = 160;
            } else {
                workItemAlt = computedMetricFifth;
                computedMetricFifth = (computedMetricFifth < Memory.readFloat32(workItem)) ? computedMetricFifth : Memory.readFloat32(workItem);
                computedMetricSixth = Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0);
                workItem = 76;
                targetY = (computedMetricSixth * 76.0) + 160.0;
            }
            computedMetric = computedMetricFifth * 64.0;
            computedMetricNext = (computedMetricExtra * 64.0) + 200.0;
        }
        localData = computedMetricNext;
        Memory.writeFloat64(localDataNext, 5e-324);
        zombie.findPrimaryTarget(localData, (resolvedEntity), localDataNext, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if (resolvedEntityNext == 0) {
            zombie.evaluateTargetInActionRect(localData, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        if (resolvedEntityNext != 0) {
            if (((workItemNext) & 1) == 0) {
                if (resolvedEntityNext.positionX < Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24)) {
                    resolvedEntityNext = 0;
                }
            }
        }
        return resolvedEntityNext;
    }

    static processToadstoolStepSixth(zombie, target, context, outResult) {
        let targetXNext = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, vl14_5_x = 0, vl14_6_y = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, workItemNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let computedMetric = 0, targetX = 0, targetY = 0, computedMetricNext = 0, queryResult = 0, props = 0, queryResultNext = 0, propsNext = 0, computedMetricAlt = 0, workItem = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchAlt = 0, queryResultExtra = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, targetYNext = 0, computedMetricAux = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0;
        let computedMetricSlot13 = 0.0, elapsedDuration = 0.0, computedMetricSlot14 = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        localDataNext = context;
        localDataAlt = 0;
        workItemNext = workItemNinth;
        workItemAlt = target;
        targetYNext = outResult;
        computedMetricAux = ThreadRuntime.getThreadLocalStorage();
        if (context == 1) {
            Engine.executeHelperVariant192(localDataAlt, (workItemNext), workItemAlt, -1, -1);
            workItemSeventh = zombie + 8;
        } else {
            computedMetric = Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0);
            Engine.executeHelperVariant192(localDataAlt, (workItemNext), workItemAlt, (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0)), computedMetric, ((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0), Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28), 76.0);
            workItemSeventh = zombie + 8;
        }
        let queryResultFifth = WeakRef.initEmpty(outResult);
        result = queryResultFifth;
        computedMetricSixth = Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28);
        if (workItemAux != workItemEighth) {
            computedMetricAux = Math.floor((computedMetricSixth + -160.0) / 76.0);
            entityWeakRef = localDataNext;
            workItemSixth = -100;
            computedMetricSeventh = -160.0;
            computedMetricEighth = 76.0;
            computedMetricNinth = -200.0;
            computedMetricTenth = 0.015625;
            computedMetricSlot11 = 1000000000.0;
            do {
                workItemExtra = Memory.readInt64(workItemAux);
                stepGuardSecond: {
                    if (workItemExtra != 0) {
                        targetX = (workItemExtra.positionX - Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 24)) * (workItemExtra.positionX - Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 24));
                        targetY = (workItemExtra.positionY - Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28)) * (workItemExtra.positionY - Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28));
                        computedMetricNext = (workItemExtra.positionZ - Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 32)) * (workItemExtra.positionZ - Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 32));
                        computedMetricSixth = Math.sqrt((targetX + targetY) + computedMetricNext);
                        if (StreamRuntime.flushOverflow(computedMetricSixth, computedMetricSixth)) {
                            queryResult = Math.sqrt();
                            result = queryResult;
                            computedMetricSlot14 = queryResult;
                        }
                        targetYNext = Math.floor((workItemExtra.positionY + computedMetricSeventh) / computedMetricEighth);
                        stepGuard: {
                            if ((workItemSixth) == (computedMetricAux)) {
                                if (computedMetricSixth < computedMetricSlot11) {
                                    if ((targetYNext) == (computedMetricAux)) break stepGuard;
                                }
                                workItemSixth = computedMetricAux;
                                break stepGuardSecond;
                            }
                            if (computedMetricSixth >= computedMetricSlot11) {
                                if ((targetYNext) != (computedMetricAux)) break stepGuardSecond;
                            }
                        }
                        props = PlantToadstool.getProps(zombie);
                        targetXNext = simd_pack_f32x2(((workItemExtra.positionX + computedMetricNinth) * computedMetricTenth), ((workItemExtra.positionY + computedMetricSeventh) / computedMetricEighth));
                        computedMetricSlot13 = simd_frintm_2s(targetXNext);
                        computedMetricSlot13 = simd_fcvtzs_2s(computedMetricSlot13);
                        computedMetricSlot13 = simd_scvtf_2s(computedMetricSlot13);
                        computedMetricSlot15 = simd_pack_f32x2(((Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 24) + computedMetricNinth) * computedMetricTenth), ((Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28) + computedMetricSeventh) / computedMetricEighth));
                        elapsedDuration = simd_frintm_2s(computedMetricSlot15);
                        elapsedDuration = simd_fcvtzs_2s(elapsedDuration);
                        elapsedDuration = simd_scvtf_2s(elapsedDuration);
                        computedMetricSlot16 = simd_pack_f32x2((simd_lane_f32(computedMetricSlot13, 0) - simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(computedMetricSlot13, 1) - simd_lane_f32(elapsedDuration, 1)));
                        vl14_5_x = (simd_lane_f32(computedMetricSlot13, 0) - simd_lane_f32(elapsedDuration, 0)) * (simd_lane_f32(computedMetricSlot13, 0) - simd_lane_f32(elapsedDuration, 0));
                        vl14_6_y = (simd_lane_f32(computedMetricSlot13, 1) - simd_lane_f32(elapsedDuration, 1)) * (simd_lane_f32(computedMetricSlot13, 1) - simd_lane_f32(elapsedDuration, 1));
                        result = props;
                        computedMetricExtra = Math.sqrt((vl14_5_x + vl14_6_y) + 0.0);
                        computedMetricFifth = (vl14_5_x + vl14_6_y) + 0.0;
                        computedMetricSlot12 = Memory.readFloat32(((entityWeakRef) == 1) ? (props + 968) : (props + 720));
                        shouldJumpFourth = false;
                        if (!StreamRuntime.flushOverflow(computedMetricExtra, computedMetricExtra)) {
                            if (computedMetricExtra <= computedMetricSlot12) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                break stepGuardSecond;
                            }
                        }
                        enterBranchFifth = Boolean(shouldJumpFourth);
                        if (!enterBranchFifth) {
                            queryResultNext = Math.sqrt(elapsedDuration);
                            result = queryResultNext;
                        }
                        if (enterBranchFifth || (result <= computedMetricSlot12)) {
                            propsNext = PlantToadstool.getProps(zombie);
                            queryResultSixth = Engine.executeHelperVariant73(workItemExtra, (Math.floor((Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28) + computedMetricSeventh) / computedMetricEighth)), ((Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28) + computedMetricSeventh) / computedMetricEighth));
                            computedMetricAlt = (Memory.readInt32(propsNext, 480)) + (Math.floor((Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 24) + computedMetricNinth) * computedMetricTenth));
                            workItem = queryResultSixth | (computedMetricAlt <= (Math.floor((workItemExtra.positionX + computedMetricNinth) * computedMetricTenth)));
                            result = queryResultSixth;
                            if ((workItem & 1) != 0) {
                                queryResultSeventh = PlantToadstool.processToadstoolStepSeventh(zombie, workItemExtra);
                                result = queryResultSeventh;
                                if ((result & 1) != 0) {
                                    rtClass = GridItem.getStaticClass();
                                    isMatch = workItemExtra.isInstanceOf(rtClass);
                                    rtClassNext = Zombie.getStaticClass();
                                    isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                                    result = isMatchNext;
                                    entityWeakRef = localDataNext;
                                    workItemFifth = ((isMatch & 1) != 0) ? workItemExtra : 0;
                                    shouldJumpFirst = false;
                                    if ((result & 1) != 0) {
                                        queryResultEighth = PlantToadstool.processToadstoolStepEighth(zombie, workItemExtra);
                                        result = queryResultEighth;
                                        entityWeakRef = localDataNext;
                                        if ((result & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    enterBranchSecond = Boolean(shouldJumpFirst);
                                    if (enterBranchSecond || (workItemFifth != 0)) {
                                        enterBranchThird = Boolean(enterBranchSecond);
                                        if (!enterBranchThird) {
                                            queryResultAlt = workItemFifth.playSleepOrDisableAnim();
                                            result = queryResultAlt;
                                            entityWeakRef = localDataNext;
                                        }
                                        if (enterBranchThird || ((result & 1) != 0)) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 8));
                                            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                                            WeakRef.assign(entityWeakRef, entityWeakRefAlt);
                                            WeakRef.clear(entityWeakRefAlt);
                                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                                            result = queryResultAux;
                                            if ((Memory.readInt32(localData)) != 0) {
                                                entityWeakRef = localDataNext;
                                                workItemSixth = targetYNext;
                                                elapsedDurationNext = computedMetricSlot14;
                                            } else {
                                                isMatchAlt = WeakRef.isValid(entityWeakRef);
                                                result = isMatchAlt;
                                                entityWeakRef = localDataNext;
                                                workItemSixth = targetYNext;
                                                elapsedDurationNext = computedMetricSlot14;
                                                if ((result & 1) != 0) {
                                                    if (workItemAux != 0) {
                                                        queryResultExtra = Memory.release(workItemAux);
                                                        result = queryResultExtra;
                                                    }
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemEighth != workItemAux);
        }
        if (workItemAux != 0) {
            queryResultExtra = Memory.release(workItemAux);
            result = queryResultExtra;
        }
        return result;
    }

    static processToadstoolStepSeventh(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = zombie;
        computedMetric = zombie.positionZ;
        computedMetricNext = zombie.gridCol;
        if (workItem.gridCol != workItem.positionZ) {
            do {
                isMatch = WeakRef.areEqual(computedMetric, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    computedMetric = computedMetric + 8;
                    if (computedMetricNext != computedMetric) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            computedMetricNext = zombie.gridCol;
        }
        WeakRef.clear(entityWeakRef);
        return computedMetricNext == computedMetric;
    }

    processToadstoolStepEighth(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target.entityFlags;
        workItemNext = Memory.readInt32(this.plant + 36);
        workItemAlt = this;
        stepGuard: {
            if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                if (((workItem) & 1) != 0) {
                    queryResult = Zombie.isDyingOrDead(target);
                    if ((queryResult & 1) == 0) {
                    queryResultNext = Engine.executeHelperVariant382(target);
                    if ((queryResultNext & 1) == 0) break stepGuard;
                    }
                    workItemAux = 0;
                    return (workItemAux) & 1;
                }
            }
            workItemAux = 0;
            if (((workItemNext) & 1) != 0) {
                if (((workItem) & BitUtils.bitMask(1)) != 0) {
                    queryResult = Zombie.isDyingOrDead(target);
                    if ((queryResult & 1) == 0) {
                        queryResultNext = Engine.executeHelperVariant382(target);
                        if ((queryResultNext & 1) == 0) break stepGuard;
                    }
                    workItemAux = 0;
                }
            }
            return (workItemAux) & 1;
        }
        let queryResultAlt = Engine.executeHelperVariant397(target);
        if ((queryResultAlt & 1) != 0) {
            queryResultAux = this.getZombieGargantuar(target);
            if ((queryResultAux & 1) == 0) {
                workItemAux = 0;
                return (workItemAux) & 1;
            }
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (this.plant + 272));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultExtra = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        workItemAux = queryResultExtra;
        return (workItemAux) & 1;
    }

    processToadstoolStepVariant9(target) {
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchAlt = 0;
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0, computedMetricAux = 0.0, elapsedDurationNext = 0.0, computedMetricExtra = 0.0;
        let queryResult = PlantToadstool.processElectricCurrantStepVariant36(this.plant);
        result = queryResult;
        workItem = target;
        if ((result & 1) != 0) {
            isMatch = WeakRef.isValid(this.currentTarget);
            if ((isMatch & 1) == 0) {
                this.processToadstoolStepFourth((workItem), 0);
            }
            queryResultNext = this.processToadstoolStepVariant10((workItem), Memory.readFloat32(this.plant + 28), Memory.readFloat32(this.plant + 32));
            queryResultAlt = ObjectIdManager.getInstance();
            workItemNext = (workItem) != 1;
            workItem = queryResultAlt;
            computedMetric = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
            computedMetricNext = Memory.readFloat32(this.plant + 24);
            elapsedDurationNext = queryResultNext;
            computedMetricExtra = computedMetricAlt;
            if (!workItemNext) {
                ObjectIdManager.lookupHandle(workItem, this.plantfoodTongueStretcherComponent, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                if ((isMatchNext & 1) != 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = PlantToadstool.processGrimroseStepVariant9(workItem, computedMetricAux, elapsedDuration, elapsedDurationNext, computedMetricExtra);
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = PlantToadstool.processGrimroseStepVariant9(workItem, computedMetricAux, elapsedDuration, elapsedDurationNext, computedMetricExtra);
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSixth;
                WeakRef.clear(entityWeakRef);
                queryResultAux = PlantToadstool.processGrimroseStepVariant9(workItem, computedMetricAux, elapsedDuration, elapsedDurationNext, computedMetricExtra);
                return queryResultAux;
            }
            ObjectIdManager.lookupHandle(workItem, this.normalTongueStretcherComponent, entityWeakRef);
            isMatchAlt = WeakRef.isNull(entityWeakRef);
            if ((isMatchAlt & 1) == 0) {
                queryResultSeventh = WeakRef.getTableId(entityWeakRef);
                queryResultEighth = ObjectIdManager.getTable(workItem, queryResultSeventh);
                result = queryResultEighth;
                if (result != 0) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultNinth;
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = PlantToadstool.processGrimroseStepVariant9(workItem, computedMetricAux, elapsedDuration, elapsedDurationNext, computedMetricExtra);
                    return queryResultAux;
                }
            }
            workItem = 0;
            WeakRef.clear(entityWeakRef);
            queryResultAux = PlantToadstool.processGrimroseStepVariant9(workItem, computedMetricAux, elapsedDuration, elapsedDurationNext, computedMetricExtra);
            result = queryResultAux;
        }
        return result;
    }

    static processAttackGrab(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = zombie;
        if ((Memory.readInt32(result, 1060)) == 1) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (zombie + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onBitingCompleted");
            queryResult = PopAnimRig.playClipLooped(zombie, "attack_grab", 0, entityWeakRefAlt);
            Memory.writeInt32(zombie, 1064, queryResult);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
        }
        return result;
    }

    static processToadstoolStepVariant10(zombie, target) {
        let queryResultFifth = 0, queryResultSixth = 0, props = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetricFifth = 0;
        let queryResult = 0, targetX = 0, targetY = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, computedMetricNext = 0, targetYNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let targetXNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let queryResultExtra = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultExtra, (zombie + 24), entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItemNext = zombie + 24;
        resolvedEntity = target;
        workItemAlt = queryResultExtra;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItemAlt, queryResult);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultSixth;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readInt64(zombie, 8);
        stepGuardSecond: {
            if (workItemAlt != 0) {
                targetX = (workItemAlt.positionX - workItem.positionX) * (workItemAlt.positionX - workItem.positionX);
                targetY = (workItemAlt.positionY - workItem.positionY) * (workItemAlt.positionY - workItem.positionY);
                computedMetric = (workItemAlt.positionZ - workItem.positionZ) * (workItemAlt.positionZ - workItem.positionZ);
                targetXNext = Math.sqrt((targetX + targetY) + computedMetric);
                if (!StreamRuntime.flushOverflow(targetXNext, targetXNext)) break stepGuardSecond;
                queryResultNext = Math.sqrt();
                computedMetricAux = queryResultNext;
            } else {
                props = PlantToadstool.getProps(zombie, workItem.positionX, 800.0);
                targetXNext = ((800.0 - workItem.positionX) < (Memory.readFloat32(((resolvedEntity) == 1) ? (props + 968) : (props + 720)) * 64.0)) ? (800.0 - workItem.positionX) : (Memory.readFloat32(((resolvedEntity) == 1) ? (props + 968) : (props + 720)) * 64.0);
            }
        }
        let computedMetricExtra = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32);
        let isMatchAlt = WeakRef.isValid(workItemNext, computedMetricExtra, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32));
        result = isMatchAlt;
        workItemAlt = BitUtils.toUint32Bits(computedMetricExtra);
        computedMetricAlt = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                resolvedEntity.getProjectileTypeOverride(entityWeakRef);
                Memory.writeInt32(resolvedEntity, 88, entityWeakRef);
                Memory.writeInt32(resolvedEntity, 92, localDataAlt);
                Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                Memory.writeInt32(resolvedEntity, 96, localData);
                Memory.writeInt32(resolvedEntity, 100, localDataNext);
                workItemAux = localDataAlt;
                workItemExtra = entityWeakRef;
                workItemFifth = localData;
                workItemSixth = localDataNext;
            } else {
                workItemAux = Memory.readInt32(resolvedEntity, 92);
                workItemExtra = resolvedEntity.renderScale;
                workItemFifth = resolvedEntity.facingDirection;
                workItemSixth = resolvedEntity.teamFlags;
            }
            queryResultAlt = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAlt, workItemNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResultAlt;
            stepGuardThird: {
                if ((isMatch & 1) == 0) {
                    queryResultAux = WeakRef.getTableId(entityWeakRef);
                    queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                    result = queryResultSeventh;
                    if (result != 0) {
                        queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemNext = queryResultEighth;
                        break stepGuardThird;
                    }
                }
                workItemNext = 0;
            }
            computedMetricNext = BitUtils.toUint32Bits((workItemSixth * 0.5) + workItemAux);
            computedMetricFifth = WeakRef.clear(entityWeakRef, workItemExtra, (workItemFifth * 0.5), ((workItemSixth * 0.5) + workItemAux), workItemAux);
            targetYNext = ((Math.floor((workItemNext.positionY + -160.0) / 76.0)) == (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0))) ? (workItemAlt) : computedMetricNext;
            result = computedMetricFifth;
            workItemAlt = targetYNext;
            targetXNext = (workItemFifth * 0.5) + workItemExtra;
        }
    }

    static processToadstoolStepVariant11(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, targetXNext = 0, targetY = 0, computedMetricSeventh = 0, queryResultExtra = 0, props = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 24), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readInt64(zombie, 8);
        stepGuardSecond: {
            if (workItemAlt != 0) {
                targetXNext = (workItemAlt.positionX - workItem.positionX) * (workItemAlt.positionX - workItem.positionX);
                targetY = (workItemAlt.positionY - workItem.positionY) * (workItemAlt.positionY - workItem.positionY);
                computedMetricSeventh = (workItemAlt.positionZ - workItem.positionZ) * (workItemAlt.positionZ - workItem.positionZ);
                targetX = Math.sqrt((targetXNext + targetY) + computedMetricSeventh);
                if (!StreamRuntime.flushOverflow(targetX, targetX)) break stepGuardSecond;
                queryResultExtra = Math.sqrt();
                elapsedDuration = queryResultExtra;
            } else {
                props = PlantToadstool.getProps(zombie, workItem.positionX, 800.0);
                targetX = ((800.0 - workItem.positionX) < (Memory.readFloat32(((workItemNext) == 1) ? (props + 968) : (props + 720)) * 64.0)) ? (800.0 - workItem.positionX) : (Memory.readFloat32(((workItemNext) == 1) ? (props + 968) : (props + 720)) * 64.0);
            }
        }
        let computedMetricEighth = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32);
        let queryResultFifth = PlantToadstool.processToadstoolStepVariant10(zombie, (workItemNext), Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28), Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32));
        let computedMetricNinth = (queryResultFifth - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24)) * (queryResultFifth - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24));
        result = queryResultFifth;
        computedMetric = Math.sqrt(computedMetricNinth + ((computedMetricNext - computedMetricEighth) * (computedMetricNext - computedMetricEighth)));
        let workItemAux = computedMetricNext;
        computedMetricNext = computedMetricNinth + ((computedMetricNext - computedMetricEighth) * (computedMetricNext - computedMetricEighth));
        computedMetricAlt = computedMetricEighth;
        computedMetricAux = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
        computedMetricExtra = queryResultFifth - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
        computedMetricFifth = workItemAux - computedMetricEighth;
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResultSixth = Math.sqrt(computedMetricSixth);
            result = queryResultSixth;
            computedMetric = queryResultSixth;
        }
        if (computedMetric != 0.0) {
            computedMetricExtra = computedMetricExtra / computedMetric;
            computedMetricFifth = computedMetricFifth / computedMetric;
        }
        return computedMetricAux + ((targetX * computedMetricExtra) * 0.66);
    }

    processToadstoolStepVariant12(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = this.processGoldbloomStepSecondary();
        result = queryResult;
        workItemNext = target;
        if ((result & 1) != 0) {
            Engine.executeHelperVariant210(localDataFifth);
            Memory.writeBlock128(localDataAux, 0.0);
            Memory.writeBlock128(localDataAlt, 0.0);
            Memory.writeBlock128(localData, 0.0);
            localDataFifth = PowerPropsSunProducer.ClassDescriptor;
            PlantToadstool.processEnlightenmintStep(localDataExtra, this.plant, localDataFifth, 0.0, 0.0);
            PlantToadstool.processSun(localDataExtra);
            localDataFifth = PowerPropertySheet.ClassDescriptor;
            localDataFifth = PropertySheetBase.ClassDescriptor;
            if (this != 0) {
                workItem = localDataNext;
                if (workItem != this) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 40;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 24));
                        }
                        workItem = workItemNext;
                    } while (this != workItem);
                    result = localData;
                    Memory.release(result);
                    queryResultNext = GameObject.prototype.destroy.call(localDataFifth);
                    return queryResultNext;
                }
                result = this;
                Memory.release(result);
            }
            queryResultNext = GameObject.prototype.destroy.call(localDataFifth);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Toadstool", 1072);
        }
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

    static processElectricCurrantStepVariant36(zombie) {
        let result = 0;
        result = zombie;
        if ((Memory.readUint8(result, 192)) != 0) {
            if ((Memory.readInt32(result, 184)) <= 4) {
                return (Memory.readInt32(result, 188)) < 9;
            }
        }
        return 0;
    }

    static updateCore(zombie, target) {
        let allocatedBuffer = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemAux = 0, computedMetricNinth = 0, computedMetricTenth = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, queryResult = 0;
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricSlot11 = 0, targetXExtra = 0, targetYNext = 0, targetXFifth = 0, targetYAlt = 0;
        let targetYAux = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferNext = 0, workItemExtra = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricSlot12 = 0;
        let allocatedBufferAlt = 0, workItemFifth = 0, queryResultTenth = 0, allocatedBufferAux = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSlot12 = 0;
        let computedMetricSlot16 = 0, computedMetricSlot17 = 0, queryResultSlot11 = 0, queryResultSlot13 = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0, workItem = 0, typeDirectoryNext = 0, workItemNext = 0, workItemAlt = 0;
        let targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetX = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricSixth = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        resolvedEntity = zombie;
        if (((result.gridCol) & BitUtils.bitMask(2)) == 0) {
            Engine.executeHelperVariant799(target);
            zombie.onPlantStateEntered(target);
            if ((zombie.zombieRuntimeFlags) != 0) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricAlt = zombie.previousStateId;
                computedMetricAux = zombie.stateElapsedTime;
                computedMetricExtra = Memory.readFloat32(zombie, 332);
                targetX = zombie.activeStateId;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                computedMetricSeventh = (typeDirectory.entityFlags - Memory.readFloat32(zombie, 360)) / (Memory.readFloat32(zombie, 364) - Memory.readFloat32(zombie, 360));
                computedMetricEighth = Math.sin((computedMetricSeventh * 3.1415927), (typeDirectory.entityFlags - Memory.readFloat32(zombie, 360)), (Memory.readFloat32(zombie, 364) - Memory.readFloat32(zombie, 360)), Memory.readFloat32(zombie, 360));
                Memory.writeFloat32(zombie, 352, (-(Math.floor(computedMetricAlt - computedMetricExtra) * (1.0 - computedMetricSeventh))));
                Memory.writeFloat32(zombie, 356, ((-(Math.floor(computedMetricAux - targetX) * (1.0 - computedMetricSeventh))) - (computedMetricEighth * Memory.readFloat32(zombie, 348))));
                workItemAux = computedMetricAlt;
                computedMetricAlt = ((Memory.readInt32(zombie, 368)) == 2) ? (computedMetricSeventh * 12.566371) : 0.0;
                computedMetricNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (zombie.previousStateId - (Math.floor(workItemAux - computedMetricExtra) * (1.0 - computedMetricSeventh))), (computedMetricSeventh * 12.566371), (1.0 - computedMetricSeventh), 0.0);
                Memory.writeFloat32(target, 16, ((target.positionZ + computedMetricNinth) + Memory.readFloat32(target, 16)));
                computedMetricTenth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (zombie.stateElapsedTime + Memory.readFloat32(zombie, 356)), Memory.readFloat32(zombie, 356));
                targetY = computedMetricTenth;
                computedMetricAux = target.entityFlags;
            } else {
                targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.positionX);
                targetXAlt = target.positionZ + Math.floor((targetXNext - target.positionZ) * target.positionX);
                Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXAlt));
                targetXAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.positionY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
                targetY = Math.floor((targetXAux - target.entityFlags) * target.positionY);
                computedMetricAlt = 0.0;
                computedMetricAux = target.entityFlags;
            }
            Memory.writeFloat32(target, 20, ((computedMetricAux + targetY) + Memory.readFloat32(target, 20)));
            queryResult = ObjectIdManager.getInstance(((computedMetricAux + targetY) + Memory.readFloat32(target, 20)), Memory.readFloat32(target, 20));
            ObjectIdManager.lookupHandle(queryResult, (zombie + 288), entityWeakRefExtra);
            isMatch = WeakRef.isNull(entityWeakRefExtra);
            typeDirectory = zombie + 288;
            workItem = queryResult;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefExtra);
                    queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                    result = queryResultAlt;
                    if (result != 0) {
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                        workItem = queryResultAux;
                        break stepGuard;
                    }
                }
                workItem = 0;
            }
            WeakRef.clear(entityWeakRefExtra);
            if ((Memory.readInt32(workItem, 588)) != 0) {
                queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -68.0);
                computedMetricSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -160.0);
                Engine.executeHelperVariant705(entityWeakRefExtra);
                Engine.executeHelperVariant706(entityWeakRefExtra);
                targetXExtra = simd_pack_f32x2((Memory.readFloat32(entityWeakRefExtra) * (target.positionX * 1.5)), (Memory.readFloat32(localDataSixth) * (target.positionX * 1.5)));
                Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(entityWeakRefExtra) * (target.positionX * 1.5)));
                Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * (target.positionX * 1.5)));
                targetYNext = simd_pack_f32x2((Memory.readFloat32(computedMetricSixth) * (target.positionY * 1.5)), (Memory.readFloat32(localDataEighth) * (target.positionY * 1.5)));
                Memory.writeFloat32(computedMetricSixth, (Memory.readFloat32(computedMetricSixth) * (target.positionY * 1.5)));
                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * (target.positionY * 1.5)));
                targetXFifth = ((queryResultExtra * target.positionX) * 1.5) + ((target.positionX * 1.5) * Memory.readFloat32(localDataSeventh));
                Memory.writeFloat32(localDataSeventh, targetXFifth);
                targetYAlt = ((computedMetricSlot11 * target.positionY) * 1.5) + ((target.positionY * 1.5) * Memory.readFloat32(localDataNinth));
                Memory.writeFloat32(localDataNinth, targetYAlt);
                targetYAux = ObjectIdManager.getInstance(targetYAlt, ((computedMetricSlot11 * target.positionY) * 1.5), ((target.positionY * 1.5) * Memory.readFloat32(localDataNinth)), Memory.readFloat32(localDataNinth));
                ObjectIdManager.lookupHandle(targetYAux, typeDirectory, entityWeakRefAux);
                isMatchNext = WeakRef.isNull(entityWeakRefAux);
                workItem = targetYAux;
                typeDirectoryNext = Memory.readInt64(target, 16);
                stepGuardSecond: {
                    if ((isMatchNext & 1) == 0) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefAux);
                        queryResultSixth = ObjectIdManager.getTable(workItem, queryResultFifth);
                        result = queryResultSixth;
                        if (result != 0) {
                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            typeDirectory = queryResultSeventh;
                            break stepGuardSecond;
                        }
                    }
                    typeDirectory = 0;
                }
                WeakRef.clear(entityWeakRefAux);
                Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                Memory.writeInt64(target, 16, typeDirectoryNext);
            }
            workItem = zombie + 280;
            typeDirectory = WeakRef.resolve(zombie + 280);
            if (typeDirectory != 0) {
                PlantToadstool.processFrameworkStep(typeDirectory, entityWeakRefAux);
                computedMetricAux = Number.MAX_VALUE;
                computedMetricExtra = Memory.readFloat32(zombie, 224);
                if (computedMetricExtra < computedMetricAux) {
                    typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                    targetX = Memory.readFloat32(zombie, 220);
                    if (typeDirectoryNext == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectoryNext = allocatedBufferNext;
                    }
                    workItemExtra = ((typeDirectoryNext.entityFlags - (computedMetricExtra - targetX)) / targetX) <= 0.0;
                    targetY = (typeDirectoryNext.entityFlags - (computedMetricExtra - targetX)) / targetX;
                    computedMetricExtra = 0.0;
                    if (!workItemExtra) {
                        computedMetricExtra = 1.0;
                        if (targetY < computedMetricExtra) {
                            queryResultEighth = DamageInfo.setDamageFlags(2);
                            computedMetricExtra = queryResultEighth + 0.0;
                        }
                    }
                    StringUtils.copy(entityWeakRefExtra, entityWeakRefAux);
                    computedMetricSixth = computedMetricExtra * 255.0;
                    Engine.executeHelperVariant301(typeDirectory, entityWeakRefExtra, (computedMetricExtra * 255.0));
                }
                queryResultNinth = (Memory.readInt64(zombie, 128)).onPlantDamaged();
                computedMetricSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultNinth - zombie.positionZ), zombie.positionZ);
                Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + (computedMetricSlot12 * target.positionY)));
                workItemNext = EngineGlobals.sexyAppInstance;
                computedMetricExtra = Memory.readFloat32(zombie, 232);
                stepGuardThird: {
                    if (computedMetricExtra < computedMetricAux) {
                        typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                        computedMetricAux = Memory.readFloat32(zombie, 228);
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAlt = Memory.allocate(104);
                            Memory.fill(allocatedBufferAlt, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                            typeDirectoryNext = allocatedBufferAlt;
                        }
                        workItemFifth = ((typeDirectoryNext.entityFlags - (computedMetricExtra - computedMetricAux)) / computedMetricAux) <= 0.0;
                        targetY = (typeDirectoryNext.entityFlags - (computedMetricExtra - computedMetricAux)) / computedMetricAux;
                        computedMetricAux = 0.0;
                        if (!workItemFifth) {
                            computedMetricAux = 1.0;
                            if (targetY < computedMetricAux) {
                                queryResultTenth = DamageInfo.setDamageFlags(2);
                                typeDirectoryNext = Memory.readInt64(workItemAlt, 16);
                                computedMetricAux = queryResultTenth + 0.0;
                            }
                        }
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAux = Memory.allocate(104);
                            Memory.fill(allocatedBufferAux, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBufferAux);
                            Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                            typeDirectoryNext = allocatedBufferAux;
                        }
                        if (typeDirectoryNext.entityFlags < Memory.readFloat32(zombie, 232)) break stepGuardThird;
                        Memory.writeInt32(zombie, 232, Number.MAX_VALUE);
                    } else {
                        computedMetricAux = 1.0;
                    }
                }
                Engine.executeHelperVariant705(entityWeakRefExtra);
                Engine.executeHelperVariant706(entityWeakRefExtra);
                computedMetricExtra = Memory.readFloat32(zombie, 152);
                targetX = target.positionX;
                if (computedMetricAlt != 0.0) {
                    localDataAlt = 0;
                    localDataExtra = 0;
                    typeDirectoryNext = WeakRef.resolve(workItem);
                    workItem.onPlantEatenByZombie(localDataAlt);
                    computedMetric = simd_scvtf(Memory.readFloat32(localDataExtra));
                    targetY = simd_scvtf(Memory.readFloat32(localDataAlt));
                    workItemSixth = computedMetric;
                    computedMetric = simd_scvtf(Memory.readFloat32(localDataFifth));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - ((workItemSixth * 0.5) + targetY)));
                    workItemSeventh = targetY;
                    targetY = simd_scvtf(Memory.readFloat32(localDataAux));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - ((computedMetric * 0.5) + targetY)));
                    Engine.executeHelperVariant124(entityWeakRefExtra, computedMetricFifth, (computedMetric * 0.5), 0.5, Memory.readFloat32(localDataNinth));
                    Memory.writeFloat32(localDataSeventh, (((workItemSixth * 0.5) + workItemSeventh) + Memory.readFloat32(localDataSeventh)));
                    Memory.writeFloat32(localDataNinth, (((computedMetric * 0.5) + targetY) + Memory.readFloat32(localDataNinth)));
                }
                Memory.writeBlock128(localDataNext, (computedMetricAux * (computedMetricExtra * targetX)));
                computedMetricNext = computedMetricAux * (computedMetricExtra * targetX);
                if ((Memory.readUint8(zombie, 194)) != 0) {
                    computedMetricSlot13 = simd_f32x4((Memory.readFloat32(entityWeakRefExtra) * (-computedMetricNext)), (Memory.readFloat32(localDataSixth) * (-computedMetricNext)), (Memory.readFloat32(localDataSeventh) * (-computedMetricNext)), (Memory.readFloat32(computedMetricSixth) * computedMetricNext));
                    Memory.writeBlock128(entityWeakRefExtra, computedMetricSlot13);
                    Memory.writeBlock128(localData, (-computedMetricNext));
                    Memory.writeFloat32(localDataEighth, (computedMetricNext * Memory.readFloat32(localDataEighth)));
                    Memory.writeFloat32(localDataNinth, (computedMetricNext * Memory.readFloat32(localDataNinth)));
                    WeakRef.initEmpty(entityWeakRefNext, (computedMetricNext * Memory.readFloat32(localDataNinth)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-computedMetricNext), (-computedMetricNext)), 2, (-computedMetricNext)), 3, computedMetricNext));
                    WeakRef.copyAssign(entityWeakRefNext, (zombie + 312));
                    workItem = queryResultSlot11;
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    computedMetricSlot14 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readFloat32(workItem, 224) * Memory.readBlock128(localData)), Memory.readBlock128(localData));
                    computedMetricFifth = computedMetricSlot14;
                    resolvedEntity = WeakRef.resolve(resolvedEntity);
                    computedMetricSlot15 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(resolvedEntity, 228)), Memory.readBlock128(localDataNext));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricAlt));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - computedMetricSlot15));
                    WeakRef.clear(entityWeakRef, (Memory.readFloat32(localDataNinth) - computedMetricSlot15), Memory.readFloat32(localDataNinth));
                    WeakRef.clear();
                    Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                    Engine.executeHelperVariant301(typeDirectory, entityWeakRefAux);
                    queryResultSlot12 = Engine.executeHelperVariant800(target);
                    return queryResultSlot12;
                }
                Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(entityWeakRefExtra) * computedMetricNext));
                Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * computedMetricNext));
                Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) * computedMetricNext));
                Memory.writeFloat32(computedMetricSixth, (Memory.readFloat32(computedMetricSixth) * computedMetricNext));
                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * computedMetricNext));
                Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) * computedMetricNext));
                workItem = queryResultSlot13;
                resolvedEntity = WeakRef.resolve(zombie + 312);
                computedMetricSlot16 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(workItem, 224)), Memory.readBlock128(localDataNext));
                computedMetricFifth = computedMetricSlot16;
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                computedMetricSlot17 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(resolvedEntity, 228)), Memory.readBlock128(localDataNext));
                Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricAlt));
                Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - computedMetricSlot17));
                WeakRef.clear(entityWeakRefAlt, (Memory.readFloat32(localDataNinth) - computedMetricSlot17), Memory.readFloat32(localDataNinth));
                WeakRef.clear();
                Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                Engine.executeHelperVariant301(typeDirectory, entityWeakRefAux);
            }
            queryResultSlot12 = Engine.executeHelperVariant800(target);
            result = queryResultSlot12;
        }
        return result;
    }

    static processElectricCurrantStepVariant37(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 408)) + 13)) != 0;
    }

    static getEffect_PopAnim(zombie, target, context, outResult) {
        let board = 0, rtClass = 0, queryResultNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let workItemAlt = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = zombie;
        if (workItemAlt != 0) {
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(zombie, entityWeakRef);
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
            Memory.writeInt32(resolvedEntity, 28, (workItem));
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, context, 0, Number.MAX_VALUE);
            Engine.executeHelperVariant370(resolvedEntity, 0);
            Engine.executeHelperVariant368(resolvedEntity, 0);
            WeakRef.initEmpty(outResult);
            queryResultNext = WeakRef.copyAssign(outResult, (resolvedEntity + 8));
            return queryResultNext;
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

}
