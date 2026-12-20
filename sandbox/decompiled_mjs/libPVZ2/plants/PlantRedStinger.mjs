/**
 * PlantRedStinger extends PlantFramework
 * Hierarchy: PlantRedStinger -> PlantFramework -> RtObject
 */
"use strict";

export class PlantRedStinger extends PlantFramework {
    constructor() {
        super();
        this.locState = -1;
        this.prevColumn = null;
        this.plantfoodEffect = null;
    }

    getRtClass() {
        if (!PlantRedStinger._cachedRtClass) {
            PlantRedStinger._cachedRtClass = RtClass.create("PlantRedStinger", PlantFramework.getStaticClass());
            PlantRedStinger.registerReflection();
        }
        return PlantRedStinger._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantRedStinger.ClassDescriptor;
        this.processRedStingerStepFifth();
        WeakRef.clear(this.plantfoodEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantRedStinger.ClassDescriptor;
        this.processRedStingerStepFifth();
        WeakRef.clear(this.plantfoodEffect);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.getAsPlantAnimRig_RedStinger();
        let queryResult = this.getPowerPropsRedStingerLocationData(this.locState);
        Memory.writeFloat32(this.plant + 164, queryResult);
        Memory.writeInt32(this.plant + 156, 4);
        Memory.writeInt32(this.plant + 256, ((this.locState == 2) ? 3 : 0));
        this.prevColumn = Memory.readInt32(this.plant + 188);
        return queryResult;
    }

    executePlantAction() {
        return this.getPowerPropsRedStingerLocationData(this.locState);
    }

    playPlantIdleAnimation() {
        if (this.locState == 2) {
            return 0;
        }
        return PlantFramework.prototype.playPlantIdleAnimation.call();
    }

    executeMeleeOrSpecialAction() {
        let result = 0, workItem = 0;
        result = this;
        workItem = this;
        if ((Memory.readInt32(result.plant + 188)) == result.prevColumn) {
            return result;
        }
        this.getAsPlantAnimRig_RedStinger();
        let queryResult = this.processRedStingerStepTertiary(this.prevColumn);
        let queryResultNext = this.getPowerPropsRedStingerLocationData(queryResult);
        let queryResultAlt = this.getPowerPropsRedStingerLocationData(this.locState, queryResultNext);
        let computedMetric = (Memory.readFloat32(this.plant + 164) / queryResultNext) * queryResultAlt;
        Memory.writeFloat32(this.plant + 164, computedMetric);
        Memory.writeInt32(this.plant + 256, ((this.locState == 2) ? 3 : 0));
        this.prevColumn = Memory.readInt32(this.plant + 188);
        Memory.writeInt32(this.plant + 156, 4);
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_RedStinger>workItem;
        return (workItemNext).playPlantIdleAnimation();
    }

    canActivatePlantFood() {
        return 1;
    }

    finishPlantFood() {
        this.processRedStingerStepFifth();
        return super.finishPlantFood();
    }

    onSpecialAnimCue(target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let computedMetricSlot11 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, entityWeakRefExtra = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, board = 0, rtClass = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, boardNext = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, queryResultSixth = 0, rtClassNext = 0, isMatchAlt = 0, rtClassAlt = 0, isMatchAux = 0, computedMetricAux = 0, rtClassAux = 0, isMatchExtra = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0;
        let computedMetricTenth = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemAlt = this;
        resolvedEntity = target;
        workItemAux = Memory.readInt64(target, 8);
        workItemExtra = (Memory.readUint8(target)) & 1;
        workItemFifth = (Memory.readUint8(target)) >> 1;
        shouldJumpStep16 = false;
        shouldJumpStep23 = false;
        if (workItemSixth == 10) {
            queryResultSeventh = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_attack", 10);
            resolvedEntityNext = ((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            if (queryResultSeventh == 0) {
                if (this.locState <= 1) {
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, this.plant.propertySheet);
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefExtra, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntity = queryResult;
                    queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                    queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultEighth;
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    resolvedEntity = queryResultNinth;
                }
            }
            queryResultTenth = Memory.compare(resolvedEntityNext, "fire_laser", 10);
            shouldJumpStep15 = false;
            shouldJumpStep22 = false;
            if (queryResultTenth == 0) {
                queryResultAlt = this.canFireAtTargetsInLane();
                shouldJumpStep14 = false;
                shouldJumpStep21 = false;
                if ((queryResultAlt & 1) != 0) {
                    board = Board.getCurrent();
                    rtClass = Effect_PopAnim.getStaticClass();
                    queryResultSlot11 = Board.spawnEffectPopAnim(board, rtClass);
                    Engine.executeHelperVariant468(entityWeakRefAux, entityWeakRef);
                    queryResultAux = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAux, entityWeakRef, "POPANIM_EFFECTS_REDSTINGER_BEAM");
                    isMatchNext = WeakRef.isNull(entityWeakRefExtra);
                    resolvedEntity = queryResultSlot11;
                    resolvedEntityNext = queryResultAux;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        queryResultExtra = WeakRef.getTableId(entityWeakRefExtra);
                        queryResultSlot12 = ObjectIdManager.getTable(resolvedEntityNext, queryResultExtra);
                        result = queryResultSlot12;
                        if (result == 0) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                            resolvedEntityNext = queryResultSlot13;
                            shouldJumpStep14 = true;
                        }
                    }
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        workItemAux = Memory.readInt64(target, 8);
                        workItemExtra = (Memory.readUint8(target)) & 1;
                        workItemFifth = (Memory.readUint8(target)) >> 1;
                    }
                }
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
            }
            if (!shouldJumpStep23) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
            }
        }
        enterBranchStep24 = Boolean(shouldJumpStep23);
        if (!enterBranchStep24) {
            enterBranchStep17 = Boolean(shouldJumpStep16);
        }
        if (enterBranchStep24 || (enterBranchStep17 || ((((workItemExtra) == 0) ? workItemFifth : workItemAux) == 11))) {
            enterBranchStep25 = Boolean(enterBranchStep24);
            if (!enterBranchStep25) {
                enterBranchStep18 = Boolean(enterBranchStep17);
                if (!enterBranchStep18) {
                    queryResultSlot14 = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_special", 11);
                }
            }
            if (enterBranchStep25 || (enterBranchStep18 || (queryResultSlot14 == 0))) {
                enterBranchStep26 = Boolean(enterBranchStep25);
                if (!enterBranchStep26) {
                    enterBranchStep19 = Boolean(enterBranchStep18);
                    if (!enterBranchStep19) {
                        queryResultFifth = this.canFireAtTargetsInLane();
                    }
                }
                if (enterBranchStep26 || (enterBranchStep19 || ((queryResultFifth & 1) != 0))) {
                    skipSectionStep27 = Boolean(enterBranchStep26);
                    if (!skipSectionStep27) {
                        skipSectionStep20 = Boolean(enterBranchStep19);
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            boardNext = Board.getCurrent();
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.initEmpty(entityWeakRefAlt);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.copyAssign(entityWeakRefAlt, ((Memory.readInt64(resolvedEntity, 152) + (this.locState * 120)) + 8));
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            computedMetric = Memory.readFloat32((Memory.readInt64(resolvedEntity, 152) + (this.locState * 120)) + 112) * Memory.readFloat32(this.plant + 152);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            computedMetricNext = -(Memory.readFloat32(this.plant + 152) * Memory.readFloat32((Memory.readInt64(resolvedEntity, 152) + (this.locState * 120)) + 116));
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            queryResultSlot15 = Board.spawnProjectileByType(boardNext, entityWeakRefAlt, this.plant, (Memory.readFloat32(this.plant + 24) + computedMetric), Memory.readFloat32(this.plant + 28), computedMetricNext);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.clear(entityWeakRefAlt);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            PlantRedStinger.processBowlingBulbStep(entityWeakRefAux, this.plant.conditionTracker);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            entityWeakRefAux = PlantConditionTracker.ClassDescriptor;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            workItemNext = PlantConditionTracker.ClassDescriptor;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            workItem = resolvedEntity;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            resolvedEntity = queryResultSlot15;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            resolvedEntityNext = this.locState;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            workItemAux = Memory.readInt64(workItem, 152);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            computedMetricSixth = Memory.readFloat32((Memory.readInt64(workItem, 152) + (this.locState * 120)) + 44);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            if ((Memory.readUint8(localDataNinth)) != 0) {
                                entityWeakRefAux.registerOrSerializeFields();
                                Memory.writeUint8(localDataNinth, 0);
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            computedMetricExtra = simd_scvtf(computedMetricSixth);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            entityWeakRefAux = EntityConditionTracker_Plant_PlantConditions.ClassDescriptor;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.clear((entityWeakRefAux + 136), computedMetricExtra, Memory.readFloat32(localDataEighth));
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            result = localDataNinth;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            computedMetricSixth = Memory.readFloat32(localDataEighth) * computedMetricExtra;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            result = localDataFifth;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            workItemAlt = computedMetricSixth;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            result = localDataAlt;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            if (result != 0) {
                                localDataAux = result;
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            if ((workItemAlt) != 0) {
                                Memory.writeFloat32(resolvedEntity, 236, workItemAlt);
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            computedMetricSixth = Memory.readFloat32((workItemAux + (resolvedEntityNext * 120)) + 52);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            if (computedMetricSixth != 0.0) {
                                computedMetricAlt = (Memory.readFloat32(resolvedEntity, 144) * Memory.readFloat32(resolvedEntity, 144)) + (Memory.readFloat32(resolvedEntity, 148) * Memory.readFloat32(resolvedEntity, 148));
                                computedMetricExtra = Math.sqrt(computedMetricAlt + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152)));
                                computedMetricFifth = computedMetricAlt + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152));
                                computedMetricSeventh = Memory.readFloat32(resolvedEntity, 144);
                                computedMetricEighth = Memory.readFloat32(resolvedEntity, 148);
                                computedMetricNinth = Memory.readFloat32(resolvedEntity, 152);
                                if (StreamRuntime.flushOverflow(computedMetricExtra, computedMetricExtra)) {
                                    queryResultSixth = Math.sqrt(computedMetricTenth);
                                    computedMetricExtra = queryResultSixth;
                                }
                                Memory.writeFloat32(resolvedEntity, 144, (computedMetricSeventh * (computedMetricSixth / computedMetricExtra)));
                                Memory.writeFloat32(resolvedEntity, 148, (computedMetricEighth * (computedMetricSixth / computedMetricExtra)));
                                Memory.writeFloat32(resolvedEntity, 152, (computedMetricNinth * (computedMetricSixth / computedMetricExtra)));
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            result = 1;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            shouldJumpFirst = false;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            shouldJumpFourth = false;
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep20) {
                            shouldJumpSeventh = false;
                        }
                    }
                    enterBranchStep33 = false;
                    while (true) {
                        if (enterBranchStep33 || (!skipSectionStep27)) {
                            enterBranchStep34 = Boolean(enterBranchStep33);
                            if (enterBranchStep34 || (!skipSectionStep20)) {
                                enterBranchStep35 = Boolean(enterBranchStep34);
                                if (enterBranchStep35 || (localDataSeventh == result)) {
                                    enterBranchStep33 = false;
                                    if (result != 0) {
                                        localDataSeventh = result;
                                        Memory.release(result);
                                    }
                                    if (this == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpThird = false;
                                    shouldJumpSixth = false;
                                    if (!shouldJumpFirst) {
                                        workItemNext = localDataSlot11;
                                        if (workItemNext == this) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            resolvedEntity = workItemNext;
                                            do {
                                                resolvedEntity = resolvedEntity - 24;
                                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                                }
                                                workItemNext = resolvedEntity;
                                            } while (this != workItemNext);
                                            result = localDataTenth;
                                            shouldJumpThird = true;
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep27) {
                            if (!skipSectionStep20) {
                                skipSectionEighth = Boolean(shouldJumpSeventh);
                            }
                        }
                        if (!skipSectionStep27) {
                            if (!skipSectionStep20) {
                                if (!skipSectionEighth) {
                                    skipSectionFifth = Boolean(shouldJumpFourth);
                                }
                            }
                        }
                        if (!skipSectionStep27) {
                            if (!skipSectionStep20) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        skipSectionSecond = Boolean(shouldJumpFirst);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep27) {
                            if (!skipSectionStep20) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        if (!skipSectionSecond) {
                                            resolvedEntityNext = 0;
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep27) {
                            if (!skipSectionStep20) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        if (!skipSectionSecond) {
                                            do {
                                                resolvedEntity = Memory.readInt64(result + (resolvedEntityNext << 3));
                                                stepGuard: {
                                                    if (resolvedEntity != 0) {
                                                        rtClassNext = Zombie.getStaticClass();
                                                        isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                                                        if ((isMatchAlt & 1) != 0) {
                                                            queryResultSlot16 = Engine.executeHelperVariant398(resolvedEntity, 8197, this.plant);
                                                            if ((queryResultSlot16 & 1) != 0) break stepGuard;
                                                        }
                                                    }
                                                    resolvedEntity = Memory.readInt64(localData + (resolvedEntityNext << 3));
                                                    if (resolvedEntity != 0) {
                                                        rtClassAlt = GridItem.getStaticClass();
                                                        isMatchAux = resolvedEntity.isInstanceOf(rtClassAlt);
                                                        if ((isMatchAux & 1) != 0) {
                                                            computedMetricAux = resolvedEntity.playSleepOrDisableAnim();
                                                            if ((computedMetricAux & 1) == 0) break stepGuard;
                                                        }
                                                    }
                                                    (Memory.readInt64(localData + (resolvedEntityNext << 3))).onAttackAnimationComplete(entityWeakRefAux);
                                                }
                                                result = localData;
                                                resolvedEntityNext = resolvedEntityNext + 1;
                                            } while (((localDataSeventh - result) >> 3) > resolvedEntityNext);
                                        }
                                    }
                                }
                            }
                        }
                        shouldJumpStep32 = false;
                        if (!skipSectionStep27) {
                            shouldJumpStep31 = false;
                            if (!skipSectionStep20) {
                                shouldJumpStep30 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep29 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep28 = false;
                                        if (!skipSectionSecond) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (shouldJumpStep28) {
                                            shouldJumpStep29 = true;
                                        }
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                            }
                        }
                        if (shouldJumpStep32) {
                            enterBranchStep33 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionStep27 = false;
                    if (!skipSectionStep20) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                if (!skipSectionSecond) {
                                    resolvedEntityNext = 0;
                                }
                            }
                        }
                    }
                    skipSectionStep20 = false;
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRefExtra);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRef);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                localDataAlt = 0;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                computedMetricSlot11 = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -100.0), (Memory.readFloat32(this.plant + 28) + -115.0));
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                Memory.writeFloat32(entityWeakRefAux, (Memory.readFloat32(this.plant + 24) + -100.0));
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 28) + -115.0));
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefAux, -1, computedMetricSlot11, Memory.readFloat64(this.plant + 24));
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                queryResultSlot17 = BoardEntity.computeRenderOrder(412000, Memory.readInt32(this.plant + 184), 0);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                Memory.writeInt32(resolvedEntity, 28, queryResultSlot17);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                EffectPopAnim.playLoopedEffectClip(resolvedEntity, "laser_beam", 0, Number.MAX_VALUE);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.initEmpty("laser_beam");
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 8));
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.copy(entityWeakRefAux, entityWeakRefExtra);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.assign(this.plantfoodEffect, entityWeakRefAux);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                WeakRef.clear(entityWeakRefExtra);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                entityWeakRefAux = 0;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                localDataAlt = 0;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                Memory.writeFloat64(localDataSeventh, 2.1219957984e-314);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                localDataAux = 0;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                localData = Memory.readInt32(this.plant + 188);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                Board.queryEntitiesInGridRect(entityWeakRefAux, 2, entityWeakRefExtra);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                result = entityWeakRefAux;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                if (localDataAlt != result) {
                                    workItemAux = 0;
                                    do {
                                        resolvedEntity = Memory.readInt64(result + (workItemAux << 3));
                                        if (resolvedEntity != 0) {
                                            rtClassAux = Zombie.getStaticClass();
                                            isMatchExtra = resolvedEntity.isInstanceOf(rtClassAux);
                                            if ((isMatchExtra & 1) != 0) {
                                                queryResultSlot18 = Engine.executeHelperVariant398(resolvedEntity, 8197, this.plant);
                                                if ((queryResultSlot18 & 1) == 0) {
                                                    resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
                                                    Zombie.applyCondition(resolvedEntity, "sapped", this.plant, Memory.readFloat32(resolvedEntityNext, 84), 0.0);
                                                }
                                            }
                                        }
                                        result = entityWeakRefAux;
                                        workItemAux = workItemAux + 1;
                                    } while (((localDataAlt - result) >> 3) > workItemAux);
                                }
                            }
                        }
                    }
                    enterBranchStep10 = false;
                    while (true) {
                        if (enterBranchStep10 || (!skipSectionEighth)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (enterBranchStep11 || (!skipSectionFifth)) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (enterBranchStep12 || (!skipSectionSecond)) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                    if (enterBranchStep13 || (result != 0)) {
                                        if (!enterBranchStep13) {
                                            localDataAlt = result;
                                        }
                                        enterBranchStep10 = false;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                if (!skipSectionSecond) {
                                    result = 1;
                                }
                            }
                        }
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                if (!skipSectionSecond) {
                                }
                            }
                        }
                        skipSectionEighth = false;
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                result = this;
                            }
                        }
                        skipSectionFifth = false;
                        if (!skipSectionSecond) {
                            Memory.release(result);
                        }
                        skipSectionSecond = false;
                        result = localDataEighth;
                        if (result != 0) {
                            localDataNinth = result;
                            Memory.release(result);
                        }
                        result = localDataSixth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataExtra;
                        shouldJumpStep9 = false;
                        if (result != 0) {
                            localDataFifth = result;
                            shouldJumpStep9 = true;
                        }
                        if (shouldJumpStep9) {
                            enterBranchStep10 = true;
                            continue;
                        }
                        break;
                    }
                    result = 1;
                }
            }
        }
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
                        workItem = Memory.readInt64(target, 8);
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                        if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, workItemAux);
                            Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                        }
                    }
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    result = target.gridCol - target.positionZ;
                    workItemAlt = zombie + 32;
                    if (result != 0) {
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processPeapodStep(zombie, target) {
        return (zombie.prevPositionX) == target;
    }

    static processRedStingerStep(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(zombie + 96);
        workItemAux = zombie + 96;
        resolvedEntity = WeakRef.resolve(zombie + 96);
        Memory.writeInt64(zombie, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        Memory.writeInt64(zombie, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(zombie, 236, (resolvedEntity.velocityZ));
        result = zombie + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant147(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(zombie, 240, resolvedEntity.renderScale);
        computedMetric = resolvedEntity.zombieRuntimeFlags;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || ((computedMetric & 1) == 0)) {
                    if (!enterBranchStep23) {
                        if ((computedMetric >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep23 = false;
                    computedMetricNext = zombie.renderScale;
                    if (computedMetricNext != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemAux, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        computedMetricNext = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultFifth = ObjectIdManager.getTable(computedMetricNext, queryResultNext);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                computedMetricNext = queryResultSixth;
                                shouldJumpFourth = true;
                            }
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
                shouldJumpStep22 = false;
                if (!shouldJumpStep10) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep21 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpSecond) {
                            if (resolvedEntity.activeStateId != 0) {
                                shouldJumpStep20 = true;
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
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.copyAssign((zombie + 200), entityWeakRefAux);
                }
            }
        }
        repeatStep19: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        randomUnit = RandomGenerator.nextUnitFloat();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = (Memory.readFloat32(resolvedEntity, 220) - Memory.readFloat32(resolvedEntity, 216)) * randomUnit;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemFifth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemExtra) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), workItemFifth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSixth = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemEighth = workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNinth = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricEighth = (Memory.readFloat32(resolvedEntity, 212) - Memory.readFloat32(resolvedEntity, 208)) * ((workItemNinth * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth), computedMetricEighth, ((workItemNinth * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemTenth = Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot11 = (((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (((computedMetricSlot12 & 2147483646) | workItemTenth) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), workItemSlot11);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot12 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot13 = 2636928640 & ((workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot15 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot14 = (Memory.readFloat32(resolvedEntity, 204) - Memory.readFloat32(resolvedEntity, 200)) * ((workItemSlot15 * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = Memory.readUint8(resolvedEntity, 224);
                    }
                }
            }
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (!skipSectionStep11)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (enterBranchStep16 || (!skipSectionSeventh)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (!skipSectionThird)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || ((computedMetric & 1) == 0)) {
                                if (!enterBranchStep18) {
                                    if ((computedMetric >> 1) == 0) {
                                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(zombie, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.executeHelperVariant468(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(zombie)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(zombie, 284, workItemAlt);
                                return result;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep13 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep12 = false;
                        if (!skipSectionThird) {
                            if (Memory.readInt64(resolvedEntity, 232) != 0) {
                                shouldJumpStep12 = true;
                            }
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
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = computedMetricSlot15;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(zombie, 284, workItemAlt);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricNext = 0;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionThird) {
                Memory.writeInt64(zombie, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Projectile.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((zombie + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processRedStingerStepSecondary(zombie) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = Projectile.getPropertySheet(zombie);
        let queryResult = ZombieBeachFisherman.processBeachFishermanStepVariant10(props, (props + 120));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResult, (props + 144));
        Memory.writeFloat32(zombie, 156, queryResultNext);
        Memory.writeFloat32(zombie, 160, computedMetric);
        Memory.writeFloat32(zombie, 164, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResultNext, (props + 168));
        Memory.writeFloat32(zombie, 168, queryResultAlt);
        Memory.writeFloat32(zombie, 172, computedMetric);
        Memory.writeFloat32(zombie, 176, computedMetricNext);
        let propsNext = Projectile.getPropertySheet(zombie);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(propsNext, 204) - Memory.readFloat32(propsNext, 200)) * randomUnit;
        Memory.writeFloat32(zombie, 220, (Memory.readFloat32(propsNext, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(propsNext, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(props, 204) - Memory.readFloat32(props, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(props, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(props, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(props, 212) - Memory.readFloat32(props, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(props, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantRedStinger", 32);
        }
    }

    getAsPlantAnimRig_RedStinger() {
        let result = 0, workItem = 0;
        let queryResult = this.processRedStingerStepTertiary(Memory.readInt32(this.plant + 188));
        this.locState = queryResult;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItem = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_RedStinger>workItem;
        }
        return PlantRedStinger.processRedStingerStepFourth(result, this.locState);
    }

    getPowerPropsRedStingerLocationData() {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let entityWeakRef = {};
        let computedMetric = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 8, entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityNext != 0) {
            rtClass = PlantRedStinger.getStaticClass();
            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
            resolvedEntityNext = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        if ((resolvedEntity) != -1) {
            computedMetric = Memory.readInt32((resolvedEntityNext.velocityZ + (resolvedEntity << 5)) + 28);
        } else {
            computedMetric = 0;
        }
        return computedMetric;
    }

    processRedStingerStepTertiary() {
        let queryResult = 0;
        let entityWeakRef = {};
        let rtClass = 0, isMatch = 0, workItem = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        resolvedEntityNext = this;
        resolvedEntityAlt = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant412((resolvedEntityAlt + 176), 8, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        let rtClassNext = PlantRedStinger.getStaticClass();
        let isMatchNext = resolvedEntityAlt.isInstanceOf(rtClassNext);
        let workItemNext = Memory.readInt32((Memory.readInt64((((isMatchNext & 1) != 0) ? resolvedEntityAlt : 0) + 64)) + 24);
        WeakRef.clear(entityWeakRefNext);
        if (workItemNext < (resolvedEntity)) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant412((resolvedEntityNext + 176), 8, entityWeakRefAlt);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
            rtClass = PlantRedStinger.getStaticClass();
            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
            workItem = Memory.readInt32((Memory.readInt64((((isMatch & 1) != 0) ? resolvedEntityNext : 0) + 64)) + 56);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
            result = (workItem >= (resolvedEntity)) ? 1 : (1 + 1);
        }
    }

    static processRedStingerStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0, computedMetricAux = 0, computedMetricExtra = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt32(zombie, 1060, target);
        localDataExtra = -1;
        localDataFifth = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie.positionZ + 72), localDataFifth, localDataExtra);
        computedMetricNext = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        computedMetricAlt = Memory.readFloat32(localDataFifth);
        stepGuard: {
            if ((zombie.propertySheetRef) != -1) {
                queryResult = PlantRedStinger.processPeapodStep(zombie);
                if ((queryResult & 1) != 0) {
                    if ((Memory.readInt32(zombie, 1060)) <= 1) {
                        WeakRef.copy(entityWeakRef, (zombie + 1096));
                        localDataNext = 0;
                        localData = 0;
                        result = entityWeakRef + 8;
                        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 272);
                        if (((Memory.readUint8(zombie, 1104)) & 1) != 0) break stepGuard;
                        Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1104) + 16));
                        Memory.writeBlock128(result, Memory.readBlock128(zombie + 1104));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1136));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1148));
                        FunctionPointer.invoke(workItemAux)(zombie, entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        result = queryResultNext;
                        computedMetric = simd_scvtf(computedMetricAlt);
                        computedMetricAux = (computedMetricNext - computedMetric) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                        Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricAux);
                        return result;
                    }
                }
            }
            computedMetricExtra = zombie.playPlantIdleAnimation();
            result = computedMetricExtra;
            computedMetric = simd_scvtf(computedMetricAlt);
            computedMetricAux = (computedMetricNext - computedMetric) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricAux);
            return result;
        }
        workItem = Memory.readInt64(zombie, 1112);
        if (workItem < -16) {
            workItemNext = Memory.readInt64(zombie, 1120);
            stepGuardSecond: {
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = result + 1;
                    if (workItem != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1136));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1148));
                    FunctionPointer.invoke(workItemAux)(zombie, entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    computedMetric = simd_scvtf(computedMetricAlt);
                    computedMetricAux = (computedMetricNext - computedMetric) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricAux);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                localData = ((workItem + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
            }
            Memory.copy(workItemAlt, workItemNext, workItem);
            Memory.writeUint8(workItemAlt + workItem, 0);
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1136));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1148));
            FunctionPointer.invoke(workItemAux)(zombie, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            computedMetric = simd_scvtf(computedMetricAlt);
            computedMetricAux = (computedMetricNext - computedMetric) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricAux);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    processRedStingerStepFifth() {
        let isMatchNext = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.plantfoodEffect);
        result = isMatch;
        entityWeakRef = this.plantfoodEffect;
        if ((result & 1) != 0) {
            isMatchNext = WeakRef.isValid(entityWeakRef);
            if ((isMatchNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Board.attachEffectToEntity(resolvedEntity);
            }
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_RedStinger", 1184);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantRedStinger.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantRedStinger.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantRedStinger.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsRedStingerLocationData", workItem, PowerPropsRedStingerLocationData.createInstance);
            PlantRedStinger.registerReflectionVariant3();
            result = Memory.readInt64(PlantRedStinger.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 88);
        }
    }

}
