/**
 * PlantPuffball extends PlantFramework
 * Hierarchy: PlantPuffball -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPuffball extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantPuffball._cachedRtClass) {
            PlantPuffball._cachedRtClass = RtClass.create("PlantPuffball", PlantFramework.getStaticClass());
            PlantPuffball.registerReflection();
        }
        return PlantPuffball._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0;
        let entityWeakRef = {};
        let result = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localData = 0;
            animRig.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            animRigNext = Plant.getAnimRig(this.plant);
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
            Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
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
            if ((result & 1) == 0) return this.processPOPANIMEFFECTSPUFFBALL();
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

    handleVirtualFrameworkStepVariant16(target, context) {
        let props = PlantPuffball.getProps();
        Engine.executeHelperVariant151(context, 47, Number.MAX_VALUE, Memory.readFloat32(props, 452));
        let computedMetric = Engine.executeHelperVariant151(context, 2, Memory.readFloat32(target, 68), 0.0);
        Memory.writeInt64(context, 16, (Memory.readInt64(context, 16) | 70368744177664));
        return computedMetric;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PuffballProps", 464);
        }
    }

    processPOPANIMEFFECTSPUFFBALL() {
        let props = 0, boardNext = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, gridCoords = 0;
        let queryResult = Engine.executeHelperVariant86(this.plant);
        let workItemAux = (queryResult > 0) ? ((queryResult < 2) ? queryResult : 2) : 0;
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 20047);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localData, entityWeakRef);
        workItem = queryResultNext;
        workItemNext = workItemAux;
        elapsedDuration = Memory.readFloat64(this.plant + 24);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let workItemExtra = elapsedDuration;
        elapsedDuration = simd_fcvtzs_2s(simd_pack_f32x2((computedMetric + -101.0), (simd_lane_f32(elapsedDuration, 1) + -126.0)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetric + -101.0), (simd_lane_f32(workItemExtra, 1) + -126.0)));
        resolvedEntity.getPlantHitOffset(1.0);
        computedMetricNext = simd_scvtf_2s(elapsedDuration);
        Memory.writeFloat64(localData, computedMetricNext);
        localDataNext = 0;
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
        Memory.writeInt32(resolvedEntity, 28, 500000);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultAlt = StringUtils.byteLength(Memory.readInt64((EngineGlobals.staticSlot199) + (workItemNext << 3)));
        workItem = Memory.readInt64((EngineGlobals.staticSlot199) + (workItemNext << 3));
        workItemNext = queryResultAlt;
        if (workItemNext < -16) {
            stepGuard: {
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = localData | 1;
                    if (workItemNext != 0) break stepGuard;
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    EffectPopAnim.playEffectClip(resolvedEntity, localData, 0);
                    BoardEntity.getGridCoords(this.plant, gridCoords);
                    props = this.getProps();
                    PlantPuffball.processAnimatePuffballBurst(gridCoords, Memory.readFloat32(props, 456));
                    boardNext = Board.getCurrent();
                    Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
                    queryResultAux = PlantPuffball.processCherryBombStep(this.plant);
                    return queryResultAux;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBufferNext;
            }
            Memory.copy(workItemAlt, workItem, workItemNext);
            Memory.writeUint8(workItemAlt + workItemNext, 0);
            EffectPopAnim.playEffectClip(resolvedEntity, localData, 0);
            BoardEntity.getGridCoords(this.plant, gridCoords);
            props = this.getProps();
            PlantPuffball.processAnimatePuffballBurst(gridCoords, Memory.readFloat32(props, 456));
            boardNext = Board.getCurrent();
            Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
            queryResultAux = PlantPuffball.processCherryBombStep(this.plant);
            return queryResultAux;
        }
        RuntimeError.throwLengthError(localData);
    }

    static processAnimatePuffballBurst(zombie, duration) {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = Memory.readInt64(PlantPuffball.staticDescriptorPrimary);
        timeMgr = zombie;
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemAlt, 3416, rtClass);
            rtClassNext = BoardEntity.getStaticClass();
            rtClass.initializeRtClass("AnimatePuffballBurst", rtClassNext, AnimatePuffballBurst.createInstance);
            PlantPuffball.registerReflectionVariant2();
            workItem = Memory.readInt64(workItemAlt, 3416);
        }
        let queryResult = Board.createBoardEffect(workItem, 66, 1);
        let computedMetric = ((Memory.readInt32(zombie, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(zombie)) << 6) + 232));
        Memory.writeFloat32(localDataNext, computedMetric);
        BoardEntity.setPosition3D(queryResult, localData);
        Memory.writeFloat32(queryResult, 124, duration);
        workItemNext = queryResult;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(workItemNext, 128, (timeMgr.curTime + duration));
        return workItemNext;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PuffballProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimatePuffballBurst", 136);
        }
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
                        PlantPuffball.processBombegranateStepSixth(zombie, resolvedEntity, (workItemNext), 6, localData);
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
