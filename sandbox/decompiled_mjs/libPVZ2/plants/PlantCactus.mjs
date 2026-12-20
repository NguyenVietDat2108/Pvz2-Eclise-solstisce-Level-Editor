/**
 * PlantCactus extends PlantFramework
 * Hierarchy: PlantCactus -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCactus extends PlantFramework {
    constructor() {
        super();
        this.lastSpikeTime = null;
        this.hasBeenPlantfooded = null;
    }

    getRtClass() {
        if (!PlantCactus._cachedRtClass) {
            PlantCactus._cachedRtClass = RtClass.create("PlantCactus", PlantFramework.getStaticClass());
            PlantCactus.registerReflection();
        }
        return PlantCactus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.lastSpikeTime = 0;
        this.hasBeenPlantfooded = 0;
        return;
    }

    updateCombatActions(target) {
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            return 0;
        }
        Memory.writeInt32(this.plant + 264, this.hasBeenPlantfooded);
        return Plant.updateCombatCooldowns(this.plant, target, this.hasBeenPlantfooded);
    }

    onPlantStateEntered() {
        let result = 0, audioMgr = 0;
        result = this;
        if (result.hasBeenPlantfooded != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            return AudioSystem.playEvent(audioMgr, "Play_Plant_Cactus_Plantfood_Stop", 0);
        }
        return result;
    }

    playPlantIdleAnimation() {
        let result = 0;
        result = this;
        if (((Memory.readInt32(result.plant + 156)) & 4294967294) == 10) {
            return 0;
        }
        return PlantFramework.prototype.playPlantIdleAnimation.call(result, Memory.readUint8(result, 20));
    }

    executeMeleeOrSpecialAction() {
        let computedMetricExtra = 0, animRig = 0, workItemSeventh = 0, computedMetricFifth = 0, animRigNext = 0, workItemEighth = 0, animRigAlt = 0, workItemNinth = 0, animRigAux = 0, workItemTenth = 0;
        let animRigExtra = 0, workItemSlot11 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let props = 0, vl6_2_y = 0, propsNext = 0, vl11_2_y = 0, queryResult = 0, workItem = 0, allocatedBuffer = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let propsAlt = this.getProps();
        let queryResultEighth = Engine.executeHelperVariant571(this.plant);
        result = queryResultEighth;
        typeDirectory = propsAlt;
        if ((result & 1) != 0) {
            return result;
        }
        workItemNext = Memory.readInt32(this.plant + 156);
        if (workItemNext == 5) return result;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if ((workItemNext) != 11) {
                if ((workItemNext) != 10) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    localDataNext = 0;
                    localDataAlt = 0;
                    props = this.getProps();
                    localDataSeventh = Memory.readInt64(props, 492);
                    computedMetricAux = simd_scvtf_2s(Memory.readFloat64(props, 484));
                    vl6_2_y = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
                    computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricAux, 0)), (vl6_2_y + simd_lane_f32(computedMetricAux, 1)));
                    computedMetricAux = simd_fcvtzs_2s(computedMetricExtra);
                    Memory.writeFloat64(localData, computedMetricAux);
                    PlantCactus.processCactusStep(localDataNext, 2, computedMetric, computedMetricAux, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32), simd_pack_f32x2(Memory.readFloat32(this.plant + 24), vl6_2_y));
                    if (localDataAlt == localDataNext) break stepGuard;
                    animRig = Plant.getAnimRig(this.plant);
                    typeDirectory = animRig;
                    if (typeDirectory == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemSeventh = rt_dynamic_cast<PlantAnimRig_Cactus>typeDirectory;
                    }
                }
            } else {
                localData = 0;
                localDataSeventh = 0;
                propsNext = this.getProps();
                localDataAlt = Memory.readInt64(propsNext, 492);
                computedMetricAux = simd_scvtf_2s(Memory.readFloat64(propsNext, 484));
                vl11_2_y = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
                computedMetricFifth = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricAux, 0)), (vl11_2_y + simd_lane_f32(computedMetricAux, 1)));
                computedMetricAux = simd_fcvtzs_2s(computedMetricFifth);
                Memory.writeFloat64(localDataNext, computedMetricAux);
                PlantCactus.processCactusStep(computedMetric, 2, localDataNext, computedMetricAux, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32), simd_pack_f32x2(Memory.readFloat32(this.plant + 24), vl11_2_y));
                workItemAux = (workItemAlt - workItemExtra) >> 3;
                if (workItemExtra != workItemAlt) {
                    do {
                        queryResult = Zombie.isDyingOrDead(Memory.readInt64(workItemExtra));
                        workItemAux = workItemAux - (queryResult & 1);
                        workItemExtra = workItemExtra + 8;
                    } while (workItemAlt != workItemExtra);
                }
                if (workItemAux != 0) {
                    workItem = typeDirectory;
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    workItemAlt = Memory.readInt32((this.hasBeenPlantfooded != 0) ? (workItem + 508) : (workItem + 500));
                    computedMetricNext = Memory.readFloat32((this.hasBeenPlantfooded != 0) ? (workItem + 512) : (workItem + 504));
                    computedMetricAlt = this.lastSpikeTime;
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBuffer;
                    }
                    if ((computedMetricNext + computedMetricAlt) > typeDirectory.entityFlags) {
                        result = localData;
                        if (result == 0) return result;
                        localDataSeventh = result;
                        queryResultNext = Memory.release(result);
                        return queryResultNext;
                    }
                    if (workItemExtra != workItemFifth) {
                        typeDirectory = localDataNext + 16;
                        computedMetricNext = workItemAlt;
                        do {
                            workItemAlt = Memory.readInt64(workItemExtra);
                            if (workItemAlt != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = workItemAlt.isInstanceOf(rtClass);
                                if ((isMatch & 1) != 0) {
                                    queryResultAlt = Zombie.isDead(workItemAlt);
                                    if ((queryResultAlt & 1) == 0) {
                                        queryResultAux = Zombie.isDyingOrDead(workItemAlt);
                                        if ((queryResultAux & 1) == 0) {
                                            workItemNext = this.plant;
                                            if (((workItemAlt.entityFlags) & (workItemNext.entityFlags)) == 0) {
                                                localDataNext = workItemNext;
                                                Memory.writeFloat32(localDataAlt, computedMetricNext);
                                                Memory.fill(typeDirectory, 0, 108);
                                                workItemAlt.onAttackAnimationComplete(localDataNext);
                                                if (workItemAlt != 0) {
                                                    workItemNext = localDataEighth;
                                                    if (workItemNext != workItemAlt) {
                                                        workItemSixth = workItemNext;
                                                        do {
                                                            workItemSixth = workItemSixth - 24;
                                                            if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItemNext - 8));
                                                            }
                                                            workItemNext = workItemSixth;
                                                        } while (workItemAlt != workItemNext);
                                                        result = localDataSixth;
                                                    } else {
                                                        result = workItemAlt;
                                                    }
                                                    Memory.release(result);
                                                }
                                                result = localDataFifth;
                                                if (result != 0) {
                                                    Memory.release(result);
                                                }
                                                result = localDataExtra;
                                                if (result != 0) {
                                                    Memory.release(result);
                                                }
                                                result = localDataAux;
                                                if (result != 0) {
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            workItemExtra = workItemExtra + 8;
                        } while (workItemExtra != workItemFifth);
                        typeDirectory = Memory.readInt64(workItemAux, 16);
                    }
                    if (typeDirectory == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBufferNext;
                    }
                    this.lastSpikeTime = typeDirectory.entityFlags;
                    result = localData;
                    if (result != 0) {
                        localDataSeventh = result;
                        queryResultNext = Memory.release(result);
                        return queryResultNext;
                    }
                    return result;
                }
                queryResultExtra = this.processCactusStepSecondary();
                if ((queryResultExtra & 1) != 0) {
                    animRigNext = Plant.getAnimRig();
                    typeDirectory = animRigNext;
                    if (typeDirectory == 0) {
                        PlantCactus.processDownIdle();
                        workItemNext = 10;
                        Memory.writeInt32(this.plant + 156, (workItemNext));
                        result = localData;
                        if (result == 0) return result;
                        localDataSeventh = result;
                        queryResultNext = Memory.release(result);
                        return queryResultNext;
                    }
                    workItemEighth = rt_dynamic_cast<PlantAnimRig_Cactus>typeDirectory;
                    PlantCactus.processDownIdle();
                    workItemNext = 10;
                    Memory.writeInt32(this.plant + 156, (workItemNext));
                    result = localData;
                    if (result == 0) return result;
                    localDataSeventh = result;
                    queryResultNext = Memory.release(result);
                    return queryResultNext;
                }
                animRigAlt = Plant.getAnimRig();
                typeDirectory = animRigAlt;
                if (typeDirectory != 0) {
                    workItemNinth = rt_dynamic_cast<PlantAnimRig_Cactus>typeDirectory;
                    PlantCactus.processUpPlantfood();
                    workItemNext = 4;
                    Memory.writeInt32(this.plant + 156, (workItemNext));
                    result = localData;
                    if (result == 0) return result;
                    localDataSeventh = result;
                    queryResultNext = Memory.release(result);
                    return queryResultNext;
                }
                PlantCactus.processUpPlantfood();
                workItemNext = 4;
                Memory.writeInt32(this.plant + 156, (workItemNext));
                result = localData;
                if (result == 0) return result;
                localDataSeventh = result;
                queryResultNext = Memory.release(result);
                return queryResultNext;
                queryResultFifth = this.processCactusStepSecondary();
                result = queryResultFifth;
                if ((result & 1) == 0) return result;
                animRigAux = Plant.getAnimRig(this.plant);
                typeDirectory = animRigAux;
                if (typeDirectory != 0) {
                    workItemTenth = rt_dynamic_cast<PlantAnimRig_Cactus>typeDirectory;
                }
                queryResultSixth = PlantCactus.processDown();
                Memory.writeInt32(this.plant + 156, 10);
                return queryResultSixth;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    PlantCactus.processDownAttack();
                    Memory.writeInt32(this.plant + 156, 11);
                }
            }
        }
        let queryResultNinth = this.processCactusStepSecondary();
        if ((queryResultNinth & 1) == 0) {
            animRigExtra = Plant.getAnimRig(this.plant);
            typeDirectory = animRigExtra;
            if (typeDirectory != 0) {
                workItemSlot11 = rt_dynamic_cast<PlantAnimRig_Cactus>typeDirectory;
                PlantCactus.processUpPlantfood();
                Memory.writeInt32(this.plant + 156, 4);
                result = localDataNext;
                if (result == 0) return result;
                localDataAlt = result;
                queryResultSeventh = Memory.release(result);
                return queryResultSeventh;
            }
            PlantCactus.processUpPlantfood();
            Memory.writeInt32(this.plant + 156, 4);
        }
        result = localDataNext;
        if (result == 0) return result;
        localDataAlt = result;
        queryResultSeventh = Memory.release(result);
        return queryResultSeventh;
    }

    canActivatePlantFood() {
        return this.hasBeenPlantfooded == 0;
    }

    activatePlantFood() {
        let queryResultNext = 0, entityWeakRefFifth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        let queryResult = this.processCactusStepSecondary();
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        workItemNext = queryResult;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_Cactus>workItem;
        }
        workItemAlt = this.plant;
        if (((workItemNext) & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, "onAnimStoppedCallback");
            PlantCactus.processCactusStepTertiary(workItem, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            return queryResultNext;
        }
        WeakRef.initEmpty("onAnimStoppedCallback");
        WeakRef.copyAssign(entityWeakRefFifth, (workItemAlt + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefFifth);
        computedMetric = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefAux, computedMetric);
        PlantCactus.processPlantfood(workItem, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        let queryResultAlt = WeakRef.clear(entityWeakRefFifth);
        this.hasBeenPlantfooded = 1;
        return queryResultAlt;
    }

    onArmorApplied() {
        return;
    }

    getPlantPropertySheet() {
        return (((Memory.readInt32(this.plant + 156)) & 4294967294) == 10) ? 0 : 2;
    }

    getAsPlantAnimRig_Cactus(targetPlant) {
        let queryResult = 0, queryResultNext = 0, animRig = 0, computedMetric = 0, queryResultAlt = 0, queryResultAux = 0, animRigNext = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let workItemFifth = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        result = this;
        workItem = targetPlant;
        workItemNext = Memory.readUint8(targetPlant);
        workItemAlt = workItemFifth;
        if (workItemAlt != 2) {
            if (workItemAlt != 9) return result;
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfood", 9);
            result = queryResult;
            if (result != 0) return result;
            super.finishPlantFood();
            queryResultNext = this.processCactusStepSecondary();
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            workItemAux = queryResultNext;
            workItemExtra = animRig;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_Cactus>workItemExtra;
            }
            if (((workItemAux) & 1) == 0) {
                computedMetric = result.playPlantIdleAnimation();
                result = computedMetric;
                workItemNext = 4;
                Memory.writeInt32(this.plant + 156, (workItemNext));
                return result;
            }
            queryResultAlt = PlantCactus.processDown();
            result = queryResultAlt;
            workItemNext = 10;
            Memory.writeInt32(this.plant + 156, (workItemNext));
            return result;
        }
        if ((Memory.readUint16((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1))) == 28789) {
            queryResultAux = this.canFireAtTargetsInLane();
            result = queryResultAux;
            if ((result & 1) != 0) {
                animRigNext = Plant.getAnimRig(this.plant);
                workItemAux = animRigNext;
                if (workItemAux != 0) {
                    workItemAux = rt_dynamic_cast<PlantAnimRig_Cactus>workItemAux;
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                PlantCactus.processPlantfood(workItemAux, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                this.hasBeenPlantfooded = 1;
                result = queryResultExtra;
            }
        }
        return result;
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantCactus.staticDescriptorPrimary));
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
            ReflectionRegistry.registerClass("PlantCactus", 24);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<CactusProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processDownAttack(zombie) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = (((Memory.readUint8(zombie, 1060)) == 0) ? 11 : 21) << 1;
        localDataNext = 0;
        Memory.copy((computedMetric | 1), (((Memory.readUint8(zombie, 1060)) == 0) ? "down_attack" : "down_attack_plantfood"), (((Memory.readUint8(zombie, 1060)) == 0) ? 11 : 21), computedMetric);
        Memory.writeUint8((computedMetric | 1) + (((Memory.readUint8(zombie, 1060)) == 0) ? 11 : 21), 0);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return (workItem) != -1;
    }

    processCactusStepSecondary() {
        let propsNext = 0, vl1_2_y = 0, computedMetricAlt = 0, propsAlt = 0, vl2_2_y = 0, computedMetricAux = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = this.getProps();
        localDataNext = 0;
        workItem = props;
        if (((Memory.readInt32(this.plant + 156)) & 4294967294) == 10) {
            propsNext = this.getProps();
            localDataAlt = Memory.readInt64(propsNext, 476);
            computedMetricNext = simd_scvtf_2s(Memory.readFloat64(propsNext, 468));
            vl1_2_y = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
            computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricNext, 0)), (vl1_2_y + simd_lane_f32(computedMetricNext, 1)));
            computedMetricNext = simd_fcvtzs_2s(computedMetricAlt);
            Memory.writeFloat64(localData, computedMetricNext);
            PlantCactus.processCactusStep(localDataNext, 2, computedMetric, computedMetricNext, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32), simd_pack_f32x2(Memory.readFloat32(this.plant + 24), vl1_2_y));
        } else {
            propsAlt = this.getProps();
            localDataAlt = Memory.readInt64(propsAlt, 460);
            computedMetricNext = simd_scvtf_2s(Memory.readFloat64(propsAlt, 452));
            vl2_2_y = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
            computedMetricAux = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricNext, 0)), (vl2_2_y + simd_lane_f32(computedMetricNext, 1)));
            computedMetricNext = simd_fcvtzs_2s(computedMetricAux);
            Memory.writeFloat64(localData, computedMetricNext);
            PlantCactus.processCactusStep(localDataNext, 2, computedMetric, computedMetricNext, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32), simd_pack_f32x2(Memory.readFloat32(this.plant + 24), vl2_2_y));
        }
        workItemAux = (workItemExtra - workItemNext) >> 3;
        if (workItemNext != workItemExtra) {
            workItem = workItem + 520;
            do {
                queryResult = Zombie.isDyingOrDead(Memory.readInt64(workItemNext));
                workItemAlt = Memory.readInt64(workItemNext);
                stepGuard: {
                    if ((queryResult & 1) == 0) {
                        if (((workItemAlt.entityFlags) & (Memory.readInt32(this.plant + 36))) == 0) {
                            queryResultNext = PlantCactus.processCactusStepFourth(workItem, workItemAlt);
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                    workItemAux = workItemAux - 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
        }
        if (workItemNext != 0) {
            Memory.release(workItemNext);
        }
        return workItemAux != 0;
    }

    static processUpPlantfood(zombie) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        localData = 0;
        localData = (((Memory.readUint8(zombie, 1060)) == 0) ? 2 : 12) << 1;
        localDataNext = 0;
        Memory.copy((localData | 1), (((Memory.readUint8(zombie, 1060)) == 0) ? "up" : "up_plantfood"), (((Memory.readUint8(zombie, 1060)) == 0) ? 2 : 12), localData);
        Memory.writeUint8((localData | 1) + (((Memory.readUint8(zombie, 1060)) == 0) ? 2 : 12), 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCowerEnded");
        let queryResult = PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return (workItem) != -1;
    }

    static processDown(zombie) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        localData = 0;
        localData = (((Memory.readUint8(zombie, 1060)) == 0) ? 4 : 14) << 1;
        localDataNext = 0;
        Memory.copy((localData | 1), (((Memory.readUint8(zombie, 1060)) == 0) ? "down" : "down_plantfood"), (((Memory.readUint8(zombie, 1060)) == 0) ? 4 : 14), localData);
        Memory.writeUint8((localData | 1) + (((Memory.readUint8(zombie, 1060)) == 0) ? 4 : 14), 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCowerContinued");
        let queryResult = PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        return (workItem) != -1;
    }

    static processCactusStepTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 4;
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
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfood(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, "plantfood", 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                Memory.writeUint8(zombie, 1060, 1);
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CactusProps", 560);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Cactus", 1064);
        }
    }

    static processDownIdle(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = (((Memory.readUint8(zombie, 1060)) == 0) ? 9 : 19) << 1;
        localDataNext = 0;
        Memory.copy((computedMetric | 1), (((Memory.readUint8(zombie, 1060)) == 0) ? "down_idle" : "down_idle_plantfood"), (((Memory.readUint8(zombie, 1060)) == 0) ? 9 : 19), computedMetric);
        Memory.writeUint8((computedMetric | 1) + (((Memory.readUint8(zombie, 1060)) == 0) ? 9 : 19), 0);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((Memory.readInt32(zombie, 588)) != 14) {
            Memory.writeFloat64((zombie + 588), 7e-323);
        }
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processCactusStepFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
