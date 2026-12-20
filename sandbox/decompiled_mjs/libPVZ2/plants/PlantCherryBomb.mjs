/**
 * PlantCherryBomb extends PlantFramework
 * Hierarchy: PlantCherryBomb -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCherryBomb extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantCherryBomb._cachedRtClass) {
            PlantCherryBomb._cachedRtClass = RtClass.create("PlantCherryBomb", PlantFramework.getStaticClass());
            PlantCherryBomb.registerReflection();
        }
        return PlantCherryBomb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0, computedMetric = 0;
        let result = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initFromObject(entityWeakRef, 0);
            localData = 0;
            localDataNext = 0;
            animRig.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            animRigNext = Plant.getAnimRig(this.plant);
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
            Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Reverse_Explosion", 0.0);
            result = computedMetric;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            Plant.getAnimRig(this.plant);
            queryResultNext = Engine.executeHelperVariant292();
            result = queryResultNext;
            if ((result & 1) == 0) return this.playCherryBombSound();
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    playCherryBombSound() {
        let queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, board = 0, rtClass = 0, allocatedBufferNext = 0, queryResult = 0, boardNext = 0, queryResultNext = 0, allocatedBufferAlt = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        BoardEntity.playSound(this.plant, "Play_CherryBomb", 0.0);
        let queryResultAlt = Engine.executeHelperVariant86(this.plant);
        let workItemAlt = (queryResultAlt > 0) ? ((queryResultAlt < 2) ? queryResultAlt : 2) : 0;
        let boardAlt = Board.getCurrent();
        let rtClassNext = Effect_PopAnim.getStaticClass();
        let queryResultAux = Board.spawnEffectPopAnim(boardAlt, rtClassNext);
        let allocatedBufferAux = Memory.allocate(48);
        localDataAlt = allocatedBufferAux;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localData, entityWeakRef);
        resolvedEntityNext = queryResultAux;
        workItem = workItemAlt;
        computedMetricNext = Memory.readFloat64(this.plant + 24);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        let workItemAux = computedMetricNext;
        computedMetricNext = simd_fcvtzs_2s(simd_pack_f32x2((computedMetric + -130.0), (simd_lane_f32(computedMetricNext, 1) + -290.0)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetric + -130.0), (simd_lane_f32(workItemAux, 1) + -290.0)));
        resolvedEntityNext.getPlantHitOffset(1.5);
        computedMetricNext = simd_scvtf_2s(computedMetricNext);
        localDataNext = 0;
        EffectPopAnim.setPosition3D(resolvedEntityNext, localData, -1);
        Memory.writeInt32(resolvedEntityNext, 28, 500000);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultExtra = StringUtils.byteLength(Memory.readInt64((EngineGlobals.staticSlot194) + (workItem << 3)));
        resolvedEntity = Memory.readInt64((EngineGlobals.staticSlot194) + (workItem << 3));
        workItem = queryResultExtra;
        shouldJumpSecond = false;
        if (workItem < -16) {
            shouldJumpFirst = false;
            if (workItem < 23) {
                localData = workItem << 1;
                workItemNext = localData | 1;
                if (workItem != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                localData = ((workItem + 16) & 18446744073709551600) | 1;
                workItemNext = allocatedBuffer;
                Memory.copy(workItemNext, resolvedEntity, workItem);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemNext + workItem, 0);
                EffectPopAnim.playEffectClip(resolvedEntityNext, localData, 0);
                board = Board.getCurrent();
                rtClass = Effect_PopAnim.getStaticClass();
                queryResultFifth = Board.spawnEffectPopAnim(board, rtClass);
                queryResultFifth.getPlantHitOffset(1.5);
                allocatedBufferNext = Memory.allocate(48);
                localDataAlt = allocatedBufferNext;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localData, entityWeakRef);
                workItem = queryResultSixth;
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntityNext, workItem, 0);
                WeakRef.clear(entityWeakRef);
                localDataNext = 0;
                EffectPopAnim.setPosition3D(resolvedEntityNext, localData, -1);
                Memory.writeInt32(resolvedEntityNext, 28, 300000);
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                queryResult = StringUtils.byteLength(resolvedEntity);
                workItem = queryResult;
                if (workItem < -16) {
                    if (workItem < 23) {
                        localData = workItem << 1;
                        workItemNext = localData | 1;
                        if (workItem != 0) {
                            Memory.copy(workItemNext, resolvedEntity, workItem);
                            Memory.writeUint8(workItemNext + workItem, 0);
                            EffectPopAnim.playEffectClip(resolvedEntityNext, localData, 0);
                            boardNext = Board.getCurrent();
                            Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
                            queryResultNext = PlantCherryBomb.processCherryBombStep(this.plant);
                            return queryResultNext;
                        }
                        Memory.writeUint8(workItemNext + workItem, 0);
                        EffectPopAnim.playEffectClip(resolvedEntityNext, localData, 0);
                        boardNext = Board.getCurrent();
                        Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
                        queryResultNext = PlantCherryBomb.processCherryBombStep(this.plant);
                        return queryResultNext;
                    }
                    allocatedBufferAlt = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBufferAlt;
                    Memory.copy(workItemNext, resolvedEntity, workItem);
                    Memory.writeUint8(workItemNext + workItem, 0);
                    EffectPopAnim.playEffectClip(resolvedEntityNext, localData, 0);
                    boardNext = Board.getCurrent();
                    Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
                    queryResultNext = PlantCherryBomb.processCherryBombStep(this.plant);
                    return queryResultNext;
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processCherryBombStep(zombie) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0, localData = 0;
        workItemNext = 0;
        workItemAlt = zombie + 312;
        workItemAux = 17216961135462248175;
        workItemExtra = 120;
        do {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
            workItemFifth = workItemNext;
            shouldJumpThird = false;
            if ((((Memory.readInt64(resolvedEntity, 160) - Memory.readInt64(resolvedEntity, 152)) >> 3) * workItemAux) > workItemFifth) {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                computedMetric = Memory.readInt32(Memory.readInt64(resolvedEntity, 152) + (workItemFifth * workItemExtra));
                workItem = resolvedEntity;
                resolvedEntity = Memory.readInt64(resolvedEntity, 152) + (workItemFifth * workItemExtra);
                workItemSixth = Memory.readInt64(workItem, 152);
                shouldJumpSecond = false;
                if (computedMetric != 3) {
                    shouldJumpFirst = false;
                    if ((computedMetric) != 1) {
                        workItemNext = (workItemNext) + 1;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        PlantCherryBomb.processBombegranateStepSixth(zombie, resolvedEntity, (workItemNext), 6, localData);
                        result = localData;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        queryResult = (Memory.readInt64(zombie, 128)).onPlantEatenByZombie();
                        result = queryResult;
                        if ((Memory.readUint8((workItemSixth + (workItemFifth * 120)) + 28)) == 0) return result;
                        queryResultAux = Engine.executeHelperVariant574(zombie, 34359738368, 0);
                        return queryResultAux;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32(zombie, 264, (workItemNext));
                    queryResultNext = (Memory.readInt64(zombie, 128)).onPlantEatenByZombie();
                    Memory.writeInt32(zombie, 264, -1);
                    result = queryResultNext;
                }
            }
        } while (shouldJumpThird);
        return result;
    }

    static processBombegranateStepSixth(zombie, target, context, options, outResult) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNext = context;
        let queryResultAlt = (Memory.readInt64(zombie, 128)).isUndergroundOrLowPlant(context);
        Engine.executeHelperVariant572(zombie, target, localDataAlt);
        localDataAux = localDataAux | queryResultAlt;
        PlantBombegranate.processBombegranateStepSeventh(zombie, target, localDataNext, options, localDataSeventh);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = localDataSeventh;
        workItemNext = zombie;
        shouldJumpSecond = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep9 = false;
            if (localData == result) {
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                if (outResult == 0) break stepGuard;
                workItem = localDataNinth;
                if (workItem == outResult) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (outResult != workItem);
                    result = localDataEighth;
                }
            } else {
                workItemAux = 0;
                do {
                    workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        if (workItemAlt != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAlt.isInstanceOf(rtClass);
                            shouldJumpThird = false;
                            if ((isMatch & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant398(workItemAlt, 8197, zombie);
                                if ((queryResultAux & 1) != 0) break stepGuardSecond;
                                workItemAlt.onAttackAnimationComplete(localDataAlt);
                                workItem = Memory.readInt64(outResult, 8);
                                if (workItem < (Memory.readInt64(outResult, 16))) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    Engine.executeHelperVariant195(outResult, computedMetric);
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                result = localDataSeventh;
                            }
                        }
                        enterBranchFifth = Boolean(shouldJumpFourth);
                        if (!enterBranchFifth) {
                            workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                        }
                        if (enterBranchFifth || (workItemAlt != 0)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                            }
                            if (enterBranchSixth || ((isMatchNext & 1) != 0)) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    queryResult = workItemAlt.playSleepOrDisableAnim();
                                }
                                if (enterBranchSeventh || ((queryResult & 1) != 0)) {
                                    enterBranchEighth = Boolean(enterBranchSeventh);
                                    if (!enterBranchEighth) {
                                        workItemAlt.onAttackAnimationComplete(localDataAlt);
                                        workItem = Memory.readInt64(outResult, 8);
                                    }
                                    if (enterBranchEighth || (workItem < (Memory.readInt64(outResult, 16)))) {
                                        Memory.writeInt64(workItem, workItemAlt);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        Engine.executeHelperVariant195(outResult, computedMetric);
                                    }
                                }
                            }
                        }
                    }
                    result = localDataSeventh;
                    workItemAux = workItemAux + 1;
                } while (((localData - result) >> 3) > workItemAux);
                shouldJumpStep9 = true;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.release(result);
                }
            }
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
