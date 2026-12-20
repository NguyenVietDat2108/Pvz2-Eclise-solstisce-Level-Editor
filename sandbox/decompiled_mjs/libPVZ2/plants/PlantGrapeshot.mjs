/**
 * PlantGrapeshot extends PlantFramework
 * Hierarchy: PlantGrapeshot -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGrapeshot extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantGrapeshot._cachedRtClass) {
            PlantGrapeshot._cachedRtClass = RtClass.create("PlantGrapeshot", PlantFramework.getStaticClass());
            PlantGrapeshot.registerReflection();
        }
        return PlantGrapeshot._cachedRtClass;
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

    updateCombatActions() {
        this.playGrapeshotSound();
        this.processGrapeshotProjectile();
        return 0;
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
            if ((result & 1) == 0) return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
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

    playGrapeshotSound() {
        BoardEntity.playSound(this.plant, "Play_Grapeshot", 0.0);
        let board = Board.getCurrent();
        Board.triggerScreenShake(board, 3, 4294967292, 0.0);
        let queryResult = PlantGrapeshot.processCherryBombStep(this.plant);
        return queryResult;
    }

    processGrapeshotProjectile() {
        let queryResult = 0, queryResultNext = 0, rtClass = 0, rtClassNext = 0, queryResultAlt = 0, computedMetricFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0;
        Memory.writeInt32(this.plant + 264, 0);
        workItem = "GrapeshotProjectile";
        workItemNext = GrapeshotProjectile.createInstance;
        workItemAux = Memory.readInt32(this.plant + 264);
        computedMetricAlt = 0.0;
        computedMetricAux = 0.7853981852531433;
        computedMetricExtra = 6.2831854820251465;
        do {
            Engine.executeHelperVariant705(localData);
            Engine.executeHelperVariant706(localData);
            Engine.executeHelperVariant124(localData, computedMetricAlt);
            queryResult = Plant.updateCombatCooldowns(this.plant, 0, 0);
            queryResultNext = PlantGrapeshot.processEscapeRootStepVariant22(localData, computedMetricFifth);
            Memory.writeFloat32(queryResult, 144, queryResultNext);
            Memory.writeFloat32(queryResult, 148, computedMetric);
            Memory.writeFloat32(queryResult, 152, computedMetricNext);
            Engine.executeHelperVariant410(queryResult, this.plant);
            workItemAlt = queryResult;
            computedMetricAlt = computedMetricAlt + computedMetricAux;
            if (workItemAlt != 0) {
                workItemExtra = Memory.readInt64((Memory.readInt64(workItemAlt)) + 32);
                if (Memory.readInt64(PlantGrapeshot.staticDescriptorPrimary) == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(PlantGrapeshot.staticDescriptorPrimary, rtClass);
                    rtClassNext = Projectile.getStaticClass();
                    rtClass.initializeRtClass(workItem, rtClassNext, workItemNext);
                    PlantGrapeshot.registerReflection();
                }
                FunctionPointer.invoke(workItemExtra)(workItemAlt);
            }
            queryResultAlt = PlantGrapeshot.processAnimationVerticleUp();
            result = queryResultAlt;
        } while (computedMetricAlt < computedMetricExtra);
        Memory.writeInt32(this.plant + 264, (workItemAux));
        return result;
    }

    static processAnimationVerticleUp(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAux = 0, workItem = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        computedMetric = Memory.readFloat32(zombie, 144);
        computedMetricNext = Memory.readFloat32(zombie, 148);
        computedMetricAlt = 1.0;
        if (Math.abs(computedMetric) <= computedMetricAlt) {
            if (Math.abs(computedMetricNext) > computedMetricAlt) {
                if (computedMetricNext >= 0.0) {
                    StringUtils.assign(computedMetricAux, "animation_verticle_down", 23);
                    queryResult = Engine.executeHelperVariant374(zombie);
                    localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                StringUtils.assign(computedMetricAux, "animation_verticle_up", 21);
                queryResult = Engine.executeHelperVariant374(zombie);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
        }
        if (computedMetric != 0.0) {
            if ((workItem & 1) == 0) {
                StringUtils.assign(computedMetricAux, "animation_forward", 17);
                queryResult = Engine.executeHelperVariant374(zombie);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
        }
        StringUtils.assign(computedMetricAux, "animation_backward", 18);
        queryResult = Engine.executeHelperVariant374(zombie);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrapeshotProjectile", 0);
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
                        PlantGrapeshot.processBombegranateStepSixth(zombie, resolvedEntity, (workItemNext), 6, localData);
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

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

}
