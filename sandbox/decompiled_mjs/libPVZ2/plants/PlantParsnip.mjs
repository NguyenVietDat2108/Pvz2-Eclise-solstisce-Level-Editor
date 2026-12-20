/**
 * PlantParsnip extends PlantFramework
 * Hierarchy: PlantParsnip -> PlantFramework -> RtObject
 */
"use strict";

export class PlantParsnip extends PlantFramework {
    constructor() {
        super();
        this.plantfoodDamageEndTime = null;
        this.attackDirection = null;
    }

    getRtClass() {
        if (!PlantParsnip._cachedRtClass) {
            PlantParsnip._cachedRtClass = RtClass.create("PlantParsnip", PlantFramework.getStaticClass());
            PlantParsnip.registerReflection();
        }
        return PlantParsnip._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.attackDirection = 0;
        Memory.writeInt32(this.plant + 156, 10);
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantParsnip.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantParsnip.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantParsnip.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRig = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 11) {
            if ((workItem) != 10) return result;
            Board.getCurrent();
            queryResult = PlantParsnip.processBonkchoyStep();
            result = queryResult;
            if ((result & 1) != 0) return result;
            queryResultNext = PlantParsnip.processParsnipStepTertiary(computedMetric, this.plant, 0, 1);
            this.attackDirection = queryResultNext;
            result = queryResultNext;
            if (result == 0) return result;
            Memory.writeInt32(this.plant + 156, 11);
            queryResultAlt = this.getAsPlantAnimRig_ParsnipSecondary();
            return queryResultAlt;
        }
        Plant.getAnimRig();
        let queryResultAux = Engine.executeHelperVariant292();
        result = queryResultAux;
        if ((result & 1) == 0) {
            animRig = Plant.getAnimRig(this.plant);
            queryResultExtra = animRig.playWalkAnim();
            Memory.writeInt32(this.plant + 156, 10);
            this.attackDirection = 0;
            result = queryResultExtra;
        }
        return result;
    }

    canActivatePlantFood() {
        let result = 0;
        result = this;
        if ((Memory.readInt32(result.plant + 156)) == 12) {
            return 0 & 1;
        }
        let computedMetric = result.canFireAtTargetsInLane();
        return (computedMetric ^ 1) & 1;
    }

    activatePlantFood() {
        let computedMetricSixth = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefAlt = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 13);
        let props = this.getProps();
        this.getProjectileSpawnOffset(1, localDataAlt);
        localDataNext = 0;
        let queryResultSeventh = Engine.executeHelperVariant192(localDataNext, 2, localDataAlt, -1, -1);
        result = queryResultSeventh;
        workItemAlt = props;
        if (workItemAux != workItemEighth) {
            localData = Sexy_Delegate1_Zombie.ClassDescriptor;
            workItemExtra = entityWeakRefAlt + 40;
            workItemNinth = entityWeakRefAlt + 8;
            computedMetric = 150.0;
            computedMetricNext = 1.0;
            computedMetricAlt = 0.0;
            computedMetricFifth = simd_pack_f32x2(128.0, 0.0);
            do {
                workItem = Memory.readInt32((Memory.readInt64(workItemAux)) + 36);
                workItemNext = Memory.readInt32(this.plant + 36);
                workItemFifth = Memory.readInt64(workItemAux);
                workItemSeventh = this.plant;
                shouldJumpFirst = false;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemSeventh + 272));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        queryResult = workItemFifth.handleVirtualFrameworkStepSecondary(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRefNext);
                        result = queryResultNext;
                        if ((queryResult & 1) != 0) {
                            queryResultAlt = workItemFifth.handleVirtualFrameworkStepSixth(0);
                            if ((queryResultAlt & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant397(workItemFifth);
                                if ((queryResultAux & 1) == 0) {
                                    computedMetricSixth = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + computedMetricAux), (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricFifth, 1)));
                                    Memory.writeFloat32(entityWeakRefNext, (Memory.readFloat32(this.plant + 24) + computedMetricAux));
                                    Memory.writeFloat32(localDataAux, (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricFifth, 1)));
                                    Memory.writeFloat32(localDataExtra, (Memory.readFloat32(this.plant + 32) + computedMetricAlt));
                                    board = Board.getCurrent();
                                    rtClass = ZombieTosserSubSystem.getStaticClass();
                                    queryResultEighth = Board.spawnGridItemAtCell(board, rtClass);
                                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                                    Memory.writeInt64(workItemNinth, 0);
                                    Memory.writeInt64(workItemNinth, 8, 0);
                                    Memory.writeInt64(workItemNinth, 16, 0);
                                    Memory.writeInt64(workItemExtra, 0);
                                    Memory.writeInt64(workItemExtra, 8, 0);
                                    Memory.writeInt32(workItemExtra, 24, 0);
                                    Memory.writeInt64(workItemExtra, 16, 0);
                                    queryResultNinth = Engine.executeHelperVariant119(queryResultEighth, workItemFifth, entityWeakRefNext, entityWeakRefAlt, 1, this.plant, computedMetricExtra, elapsedDuration);
                                    workItemSixth = queryResultNinth;
                                    WeakRef.clear(entityWeakRefAlt);
                                    if (((workItemSixth) & 1) != 0) {
                                        queryResultExtra = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                        workItemSixth = engine.messageRouter;
                                        workItemSeventh = Memory.readInt64(queryResultExtra);
                                        workItemNinth = Memory.readInt64(queryResultExtra, 8);
                                        if (workItemSeventh != workItemNinth) {
                                            do {
                                                workItemSeventh.registerOrSerializeFields(0);
                                                workItemSeventh = workItemSeventh + 48;
                                            } while (workItemNinth != workItemSeventh);
                                            workItem = Memory.readInt32(workItemSixth, 80);
                                        }
                                        Memory.writeInt32(workItemSixth, 80, ((workItem) - 1));
                                        if (((workItem) - 1) == 0) {
                                            MessageRouter.flushDeferred(workItemSixth);
                                        }
                                    }
                                }
                            }
                            Engine.executeHelperVariant572(this.plant, (Memory.readInt64(workItemAlt, 152) + 120), entityWeakRefNext);
                            workItemFifth.onAttackAnimationComplete(entityWeakRefNext);
                            if (workItemFifth != 0) {
                                workItem = localDataNinth;
                                if (workItem != workItemFifth) {
                                    workItemSixth = workItem;
                                    do {
                                        workItemSixth = workItemSixth - 24;
                                        if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemSixth;
                                    } while (workItemFifth != workItem);
                                    result = localDataEighth;
                                } else {
                                    result = workItemFifth;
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
                                queryResultFifth = Memory.release(result);
                                result = queryResultFifth;
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemAux != workItemEighth);
        }
        if (workItemAux != 0) {
            queryResultSixth = Memory.release(workItemAux);
            result = queryResultSixth;
        }
        return result;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        return queryResult;
    }

    isUndergroundOrLowPlant() {
        let queryResultNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        computedMetric = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(this.plant, (Memory.readInt64(computedMetric, 152) + (resolvedEntity * 120)), localDataFifth);
        let computedMetricNext = (Memory.readInt64(computedMetric, 152) + (resolvedEntity * 120)) | 17179869184;
        let workItemNext = (resolvedEntity) != 1;
        let workItemAlt = resolvedEntity;
        resolvedEntity = computedMetricNext;
        computedMetric = Memory.readInt64(computedMetric, 152) + (workItemAlt * 120);
        if (!workItemNext) {
            queryResultNext = this.canFireAtTargetsInLane();
            resolvedEntity = ((queryResultNext & 1) != 0) ? (computedMetric | 17179873280) : resolvedEntity;
        }
        if (this != 0) {
            workItem = localDataExtra;
            if (workItem != this) {
                computedMetric = workItem;
                do {
                    computedMetric = computedMetric - 24;
                    if (((Memory.readUint8(computedMetric)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = computedMetric;
                } while (this != workItem);
                result = localDataAux;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            Memory.release(result);
        }
        return resolvedEntity;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        result = this.plant;
        if ((Memory.readFloat32(result, 164) - Memory.readFloat32(damageInfo, 8)) <= 0.0) {
            if ((Memory.readInt32(result, 156)) != 12) {
                queryResult = PlantParsnip.processEscapeRootStepVariant18();
                if ((queryResult & 1) == 0) {
                    if (((Memory.readUint8(this.plant + 40)) & BitUtils.bitMask(2)) == 0) {
                        queryResultNext = this.canFireAtTargetsInLane();
                        if ((queryResultNext & 1) == 0) {
                            if (((Memory.readUint8(damageInfo, 16)) & 1) == 0) {
                                this.getAsPlantAnimRig_Parsnip();
                                Memory.writeInt64(outResult, 0);
                                Memory.writeInt32(outResult, 8, 0);
                                return Memory.fill((outResult + 16), 0, 108);
                            }
                        }
                    }
                }
            }
        }
        return DamageInfo.initialize(outResult, damageInfo);
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                result = this.plant;
                if (((Memory.readInt32(result, 156)) & 4294967294) == 12) {
                    Memory.writeInt32(result, 264, 1);
                    queryResultNext = Plant.updateCombatCooldowns(result, 0, 1);
                    Memory.writeInt32(this.plant + 264, -1);
                    queryResultAlt = this.canFireAtTargetsInLane();
                    computedMetric = ((queryResultAlt & 1) != 0) ? 25.0 : 30.0;
                    Memory.writeFloat32(localData, (Memory.readFloat32(queryResultNext, 24) + computedMetric));
                    queryResultNext.onPlantDamaged(localData, (Memory.readFloat32(queryResultNext, 24) + computedMetric), 25.0);
                    queryResultAux = this.canFireAtTargetsInLane();
                    Memory.writeUint8(queryResultNext, 376, (queryResultAux & 1));
                    PlantParsnip.processPlantfoodRun(queryResultNext);
                } else {
                    this.playBonkSound();
                }
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 12;
    }

    handleVirtualFrameworkStepFifth(target) {
        let animRig = 0, queryResultSixth = 0, animRigNext = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemSeventh;
        workItemAux = this;
        shouldJumpSecond = false;
        if (workItemAlt != 10) {
            shouldJumpFirst = false;
            if (workItemAlt != 6) {
                if (workItemAlt != 4) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    if ((Memory.readInt32((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1))) != StringUtils.packAscii("drop")) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        animRig = Plant.getAnimRig(this.plant);
                        workItemExtra = animRig;
                        if (workItemExtra != 0) {
                            workItemExtra = rt_dynamic_cast<PlantAnimRig_Parsnip>workItemExtra;
                        }
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                        PlantParsnip.processAttackPop(workItemExtra, entityWeakRefAlt, 1);
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefNext);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
                if (queryResultSixth != 0) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    animRigNext = Plant.getAnimRig(this.plant);
                    queryResultNext = animRigNext.playWalkAnim();
                    Memory.writeInt32(this.plant + 156, 10);
                    this.attackDirection = 0;
                    return queryResultNext;
                }
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_pop", 10);
        }
        if (enterBranchThird || (queryResultSeventh != 0)) {
            Memory.writeInt32(this.plant + 264, 1);
            queryResultEighth = Plant.updateCombatCooldowns(this.plant, 0, 1);
            Memory.writeInt32(this.plant + 264, -1);
            queryResultAlt = this.canFireAtTargetsInLane();
            computedMetric = ((queryResultAlt & 1) != 0) ? 25.0 : 30.0;
            Memory.writeFloat32(localData, (Memory.readFloat32(queryResultEighth, 24) + computedMetric));
            queryResultEighth.onPlantDamaged(localData, (Memory.readFloat32(queryResultEighth, 24) + computedMetric), 25.0);
            queryResultAux = this.canFireAtTargetsInLane();
            Memory.writeUint8(queryResultEighth, 376, (queryResultAux & 1));
            queryResultExtra = PlantParsnip.processPlantfoodRun(queryResultEighth);
            return queryResultExtra;
        }
        Board.attachEffectToEntity(this.plant);
        let queryResultNinth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot165);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultNinth;
        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAux = this.plant;
        workItemExtra = engine.messageRouter;
        workItemFifth = Memory.readInt64(queryResultNinth);
        workItemSixth = Memory.readInt64(queryResultNinth, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultFifth = workItemFifth.registerOrSerializeFields(workItemAux);
                result = queryResultFifth;
                workItemFifth = workItemFifth + 48;
            } while (workItemSixth != workItemFifth);
            workItemNext = Memory.readInt32(workItemExtra, 80);
        }
        Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
        if (((workItemNext) - 1) != 0) return result;
        let queryResultTenth = MessageRouter.flushDeferred(workItemExtra);
        return queryResultTenth;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static processGuacodileStep(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(zombie + 44, Memory.readBlock128(target + 44));
        Memory.writeBlock128(zombie + 32, Memory.readBlock128(target + 32));
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        WeakRef.initEmpty(zombie + 64);
        WeakRef.copyAssign((zombie + 64), (target + 64));
        let queryResult = WeakRef.copy((zombie + 72), (target + 72));
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64((zombie + 80) + 8, 0);
        Memory.writeInt64((zombie + 80) + 16, 0);
        result = queryResult;
        workItem = target + 80;
        workItemNext = zombie + 80;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = target.renderScale;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = target.facingDirection;
                stepGuardSecond: {
                    if (workItemAlt < 23) {
                        Memory.writeUint8(workItemNext, (workItemAlt << 1));
                        workItemNext = workItemNext + 1;
                        if (workItemAlt != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
                        Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
                        Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
                        Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
                        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
                        Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
                        Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
                        return Memory.readBlock128(target + 112);
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(zombie, 88, workItemAlt);
                    Memory.writeInt64(zombie, 96, allocatedBuffer);
                    Memory.writeInt64(zombie, 80, (((workItemAlt + 16) & 18446744073709551600) | 1));
                    workItemNext = allocatedBuffer;
                }
                queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
            Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
            return Memory.readBlock128(target + 112);
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processGuacodileStepSecondary(zombie, target) {
        let allocatedBuffer = 0, computedMetricExtra = 0, workItemFifth = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, computedMetricAux = 0, entityWeakRef = 0, workItemExtra = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 14933078535860113213;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213;
        workItemAlt = target;
        workItemAux = 109802048057794950;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (54901024028897474)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 168);
                workItemNext = allocatedBuffer;
            }
            computedMetricExtra = PlantParsnip.processGuacodileStep((workItemNext + (computedMetricAlt * 168)), target);
            result = computedMetricExtra;
            workItemFifth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 168);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (workItemFifth * 168)) + 168;
            entityWeakRef = Memory.readInt64(zombie);
            workItemExtra = 168;
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = PlantParsnip.processGuacodileStep((computedMetricAlt - 168), (workItemAlt - 168));
                    result = queryResult;
                    computedMetricAlt = computedMetricAlt - 168;
                    workItemAlt = workItemAlt - 168;
                } while (entityWeakRef != workItemAlt);
                workItemAlt = Memory.readInt64(zombie);
                entityWeakRef = Memory.readInt64(zombie, 8);
            } else {
                workItemAlt = entityWeakRef;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRef != workItemAlt) {
                do {
                    workItemNext = entityWeakRef - 168;
                    if (((Memory.readUint8(entityWeakRef - 88)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 72));
                    }
                    WeakRef.clear(entityWeakRef - 96);
                    queryResultNext = WeakRef.clear(entityWeakRef - 104);
                    result = queryResultNext;
                    entityWeakRef = workItemNext;
                } while (workItemAlt != entityWeakRef);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processChomperStep(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = WeakRef.initEmpty(outResult);
        result = queryResult;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) != workItem) {
            workItemAlt = 0;
            workItemAux = 9;
            do {
                queryResultNext = (Memory.readInt64(workItem + (workItemAlt << 3))).playSleepOrDisableAnim();
                result = queryResultNext;
                workItemNext = Memory.readInt64(workItem + (workItemAlt << 3));
                if ((result & 1) != 0) {
                    workItemExtra = workItemNext.pushStepCount;
                    if (workItemExtra < (workItemAux)) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                        WeakRef.copy(entityWeakRef, entityWeakRefNext);
                        WeakRef.assign(outResult, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        workItemAux = workItemExtra;
                    }
                }
                workItem = Memory.readInt64(zombie);
                workItemAlt = workItemAlt + 1;
            } while (((Memory.readInt64(zombie, 8) - workItem) >> 3) > workItemAlt);
        }
        return result;
    }

    static processBonkchoyStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt32(zombie, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ParsnipProps", 456);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantParsnip", 24);
        }
    }

    getAsPlantAnimRig_Parsnip() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, 12);
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Parsnip>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantParsnip.processAttackPop(workItemNext, entityWeakRefAlt, 0);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processAttackPop(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0;
        workItem = context;
        workItemAlt = target;
        shouldJumpEighth = false;
        shouldJumpStep13 = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            shouldJumpStep12 = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (workItem != 1) {
                    if ((workItem) != 0) {
                        return 0;
                    }
                    localData = 0;
                    localData = 8;
                    WeakRef.copy(entityWeakRefNext, target);
                    localDataSixth = 0;
                    localDataFifth = 0;
                    result = entityWeakRefNext + 8;
                    workItemNext = target + 8;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                shouldJumpStep11 = false;
                if (!shouldJumpSecond) {
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItemNext = target + 8;
                    shouldJumpStep10 = false;
                    if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                    } else {
                        workItemAux = Memory.readInt64(target, 16);
                        if (workItemAux >= -16) break stepGuardSecond;
                        targetX = target.positionX;
                        shouldJumpStep9 = false;
                        if (workItemAux < 23) {
                            localDataNext = workItemAux << 1;
                            workItemExtra = result + 1;
                            if (workItemAux != 0) {
                                shouldJumpStep9 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, targetX, workItemAux);
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "attack_pop", 0, entityWeakRef);
                        workItemAlt = queryResult;
                        WeakRef.clear();
                        if ((workItemAlt) != -1) {
                            if ((Memory.readInt32(zombie, 588)) != 14) {
                                Memory.writeFloat64((zombie + 588), 7e-323);
                            }
                            return 1;
                        }
                        return 0;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                enterBranchThird = Boolean(shouldJumpSecond);
                if (!enterBranchThird) {
                    workItemAux = Memory.readInt64(target, 16);
                }
                shouldJumpSeventh = false;
                if (enterBranchThird || (workItemAux < -16)) {
                    skipSectionFourth = Boolean(enterBranchThird);
                    if (!skipSectionFourth) {
                        targetX = target.positionX;
                    }
                    shouldJumpSixth = false;
                    if (!skipSectionFourth) {
                        shouldJumpFifth = false;
                        if (workItemAux < 23) {
                            localDataFifth = workItemAux << 1;
                            workItemExtra = result + 1;
                            if (workItemAux != 0) {
                                shouldJumpFifth = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localDataFifth = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBufferNext;
                            Memory.copy(workItemExtra, targetX, workItemAux);
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (!skipSectionFourth) {
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                        }
                        skipSectionFourth = false;
                        Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                        queryResultNext = PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefNext);
                        workItemAlt = queryResultNext;
                        WeakRef.clear();
                        if ((workItemAlt) != -1) {
                            if ((Memory.readInt32(zombie, 588)) != 14) {
                                Memory.writeFloat64((zombie + 588), 7e-323);
                            }
                            return 1;
                        }
                        return 0;
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    RuntimeError.throwLengthError();
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ParsnipProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    playBonkSound() {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = PlantParsnip.processParsnipStepSixth(localDataFifth, this.plant, 0, this.attackDirection);
        result = queryResult;
        workItemNext = queryResult;
        if (result != 0) {
            this.processParsnipStep(0, localDataFifth);
            workItemNext.onAttackAnimationComplete(localDataFifth);
            if (workItemNext != 0) {
                workItem = localDataExtra;
                if (workItem != workItemNext) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (workItemNext != workItem);
                    result = localDataAux;
                } else {
                    result = workItemNext;
                }
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                Memory.release(result);
            }
            result = localData;
            if (result != 0) {
                Memory.release(result);
            }
            computedMetric = BoardEntity.playSound(this.plant, "Play_Bonk", 0.0);
            result = computedMetric;
        }
        return result;
    }

    static processParsnipStep(zombie, outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let computedMetricNext = Memory.readFloat32((Memory.readInt64(workItem, 152) + (resolvedEntity * 120)) + 44);
        computedMetric = simd_scvtf(computedMetricNext);
        let computedMetricAlt = zombie.isUndergroundOrLowPlant(resolvedEntity);
        Memory.writeInt64(outResult, 16, computedMetricAlt);
        Memory.writeFloat32(outResult, 8, computedMetric);
        Memory.writeInt64(outResult, Memory.readInt64(zombie, 8));
        let queryResultNext = Memory.fill((outResult + 24), 0, 100);
        return queryResultNext;
    }

    getAsPlantAnimRig_ParsnipSecondary() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        workItemAlt = this;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Parsnip>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantParsnip.processParsnipStepSecondary(workItemNext, workItem, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((Memory.readInt32(workItemNext, 588)) != 14) {
            Memory.writeFloat64((workItemNext + 588), 7e-323);
        }
        return result;
    }

    static processParsnipStepSecondary(zombie, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef, context);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = context;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(context, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = context.positionX;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 2) {
                        Memory.writeFloat64((zombie + 588), 1e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Parsnip", 1064);
        }
    }

    static processPlantfoodRun(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant374(zombie);
        result = queryResult;
        if ((zombie.currentHealth) != 0) {
            localData = 0;
            localDataAux = 0;
            localData = 26;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = PopAnimRig.playClip(result, "plantfood_run", 0, localDataAlt);
            result = queryResultNext;
        } else {
            localData = 0;
            localDataAux = 0;
            localData = 20;
            computedMetric = "attack_run";
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultAlt = PopAnimRig.playClip(result, computedMetricNext, 0, localDataNext);
            result = queryResultAlt;
        }
        Memory.writeInt32(zombie, 380, (result));
        return result;
    }

    static processEscapeRootStepVariant18(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 20)) != 0;
    }

    static processParsnipStepTertiary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        workItem = context;
        workItemNext = options;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                shouldJumpFirst = false;
                if ((workItemNext) != 1) {
                    queryResult = PlantParsnip.processParsnipStepFourth(zombie, target, 1, (workItem));
                    resolvedEntity = 1;
                    if ((workItemNext) == 2) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    queryResultNext = PlantParsnip.processParsnipStepFourth(zombie, target, 2, (workItem));
                    resolvedEntity = 2;
                }
                if (enterBranchSecond || (queryResultNext == 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (!enterBranchThird) {
                        queryResultAlt = PlantParsnip.processParsnipStepFifth(zombie, target, 2, (workItem));
                        resolvedEntity = 2;
                    }
                    if (enterBranchThird || (queryResultAlt == 0)) {
                        if (!enterBranchThird) {
                        }
                        queryResultAux = PlantParsnip.processParsnipStepFifth(zombie, target, 1, (workItem));
                        resolvedEntity = 1;
                    }
                }
            }
        }
    }

    static processParsnipStepFourth(target, context, options) {
        let computedMetric = {};
        let computedMetricNext = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, computedMetricAlt = 0, localDataNext = 0;
        Memory.writeFloat64(localDataNext, 5e-324);
        (Memory.readInt64(target, 128)).getProjectileSpawnOffset(options, localData);
        computedMetricNext = computedMetricAlt;
        resolvedEntity = options;
        workItem = context;
        if (resolvedEntity == 0) {
            computedMetricAlt = computedMetricNext * 0.5;
            computedMetricNext = computedMetricNext * 0.5;
            if ((workItem) == 2) {
                localData = localData + (computedMetricNext);
            }
        }
        (Memory.readInt64(target, 128)).selectActionTarget(Memory.readInt32(target, 184), (resolvedEntity), 0, localDataNext, computedMetric, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processParsnipStepFifth(target, context, options) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0;
        (Memory.readInt64(target, 128)).getProjectileSpawnOffset(options, localDataExtra);
        resolvedEntity = context;
        workItem = options;
        if (workItem == 0) {
            computedMetricNext = simd_scvtf(Memory.readFloat32(computedMetricAlt));
            computedMetricAlt = computedMetricNext * 0.5;
            computedMetric = computedMetricNext * 0.5;
            if ((resolvedEntity) == 2) {
                localDataExtra = localDataExtra + (computedMetric);
            }
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant192(localDataAlt, 4, localDataExtra, -1, -1);
        localDataFifth = 0;
        localData = 0;
        localDataNext = 0;
        resolvedEntity = computedMetric - workItem;
        stepGuard: {
            if (resolvedEntity != 0) {
                workItemAlt = resolvedEntity >> 3;
                if ((workItemAlt >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(resolvedEntity);
                localDataNext = allocatedBuffer + (workItemAlt << 3);
                workItemNext = allocatedBuffer;
                if (resolvedEntity >= 1) {
                    Memory.copy(workItemNext, workItem, resolvedEntity);
                    localData = workItemNext + resolvedEntity;
                }
            }
            PlantParsnip.processChomperStep(localDataFifth, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            result = localDataFifth;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            return resolvedEntity;
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processParsnipStepSixth(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        workItem = context;
        workItemNext = options;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                queryResult = PlantParsnip.processParsnipStepFourth(zombie, target, (workItemNext), (workItem));
                result = queryResult;
                queryResultNext = PlantParsnip.processParsnipStepFifth(zombie, target, (workItemNext), (workItem));
                result = queryResultNext;
            }
        }
    }

}
