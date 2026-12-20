/**
 * HollyBarrierLeaf extends PlantFramework
 * Hierarchy: HollyBarrierLeaf -> PlantFramework -> RtObject
 */
"use strict";

export class HollyBarrierLeaf extends PlantFramework {
    constructor() {
        super();
        this.damagePhase = null;
        this.damage = null;
        this.lastAttack = null;
        this.maxHPOverride = 0.0;
    }

    getRtClass() {
        if (!HollyBarrierLeaf._cachedRtClass) {
            HollyBarrierLeaf._cachedRtClass = RtClass.create("HollyBarrierLeaf", PlantFramework.getStaticClass());
            HollyBarrierLeaf.registerReflection();
        }
        return HollyBarrierLeaf._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItem = this;
        timeMgr = TimeManager.getInstance();
        this.lastAttack = BitUtils.toInt32Bits(timeMgr.curTime);
        let props = this.getProps();
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        if ((props.IsFromPlantFood) != 0) {
            localData = 0;
            localDataSixth = 0;
            localData = 20;
            localDataSeventh = 13422;
            localDataAlt = 0;
            localDataAux = 0;
            localDataFifth = 0;
            localDataExtra = 0;
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResult = PopAnimRig.playClip(result, "animation4", 0, localDataNext);
            result = queryResult;
        } else {
            localData = 0;
            localDataSixth = 0;
            localData = 20;
            localDataSeventh = 12910;
            localDataAlt = 0;
            localDataAux = 0;
            localDataFifth = 0;
            localDataExtra = 0;
            computedMetric = "animation2";
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = PopAnimRig.playClip(result, computedMetricNext, 0, localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    executePlantAction() {
        let computedMetric = 0.0;
        computedMetric = this.maxHPOverride;
        if (computedMetric > 0.0) {
            return computedMetric;
        }
        return PlantFramework.prototype.executePlantAction.call();
    }

    onPlantStateExited() {
        return this.processHollyBarrierLeafStep();
    }

    executeMeleeOrSpecialAction() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRefNext = 0;
        computedMetric = this.lastAttack;
        typeDirectory = WeakRef.resolve(this.plant.propertySheet);
        let workItemNext = typeDirectory;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let queryResult = WeakRef.clear(entityWeakRefNext);
        result = queryResult;
        if ((computedMetric + computedMetricNext) <= typeDirectory.entityFlags) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            typeDirectory = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultNext = this.isUndergroundOrLowPlant(0);
            queryResultAlt = HollyBarrierLeaf.processHollyBarrierLeafStepTertiary(this.plant, 0, this.damage, queryResultNext, this.damage);
            this.lastAttack = Memory.readFloat32((Memory.readInt64(typeDirectory, 152)) + 40) + this.lastAttack;
            result = queryResultAlt;
            if ((result & 1) != 0) {
                queryResultAux = this.getEffect_PopAnim();
                result = queryResultAux;
            }
        }
        return result;
    }

    allowsMultiTileOccupancy() {
        return Memory.readUint8(this.plant + 328);
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, damageInfoNext = 0;
        DamageInfo.initialize(damageInfoNext);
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
        this.processHollyBarrierLeafStep();
        let queryResult = DamageInfo.initialize(outResult, damageInfo);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyBarrierLeafProps", 544);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HollyBarrierLeaf", 32);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HollyBarrierLeafProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getEffect_PopAnim() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.executeHelperVariant468("POPANIM_EFFECTS_HOLLY_ATTACK_FX", entityWeakRef);
        computedMetricNext = queryResult;
        workItem = localDataNext;
        workItemNext = gridCoords;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, computedMetricNext, 0);
        WeakRef.clear(entityWeakRef);
        computedMetricNext = 192 + ((workItem) * 76);
        workItemNext = ((workItemNext) << 6) + 232;
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Memory.writeFloat32(localData, workItemNext);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        let queryResultNext = this.setupPlantProperties();
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, (queryResultNext + 2));
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAlt;
    }

    processHollyBarrierLeafStep() {
        let result = 0, workItem = 0, workItemNext = 0;
        let props = this.getProps();
        let queryResult = HollyBarrierLeaf.processHollyBarrierLeafStepSecondary(this.plant);
        let animRig = Plant.getAnimRig(this.plant);
        let queryResultNext = HollyBarrierLeaf.processHollyBarrierLeafStepFourth((props + 504), animRig, this.damagePhase, Memory.readFloat32(this.plant + 164), queryResult);
        result = queryResultNext;
        workItem = props + 504;
        workItemNext = queryResultNext;
        if (result == this.damagePhase) {
            return result;
        }
        this.damagePhase = workItemNext;
        let animRigNext = Plant.getAnimRig(this.plant);
        return HollyBarrierLeaf.processHollyBarrierLeafStepSixth(workItem, (workItemNext), animRigNext);
    }

    static processHollyBarrierLeafStepSecondary(zombie) {
        let computedMetric = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItem = (Memory.readFloat32(zombie, 168) > computedMetric) ? (Memory.readFloat32(zombie, 168)) : computedMetric;
        return workItem;
    }

    static processHollyBarrierLeafStepTertiary(zombie, target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeFloat32(localDataAlt, context);
        Memory.fill((localDataNext + 24), 0, 100);
        localData = 0;
        (Memory.readInt64(zombie, 128)).getProjectileSpawnOffset(target, computedMetric);
        Engine.executeHelperVariant192(localData, 2, computedMetric, Memory.readInt32(zombie, 184), (Memory.readInt32(zombie, 184)));
        workItemNext = target;
        shouldJumpFirst = false;
        if (workItemNext != workItemExtra) {
            workItemAux = 0;
            do {
                queryResult = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), 40964, zombie);
                workItemAlt = Memory.readInt64(workItemNext);
                if ((queryResult & 1) == 0) {
                    workItemAlt.onAttackAnimationComplete(localDataNext);
                    workItemAux = 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
            if (workItemNext != 0) {
                shouldJumpFirst = true;
            }
        } else {
            workItemAux = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
        }
        if (zombie != 0) {
            workItem = localDataSeventh;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataSixth;
            } else {
                result = zombie;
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
        return (workItemAux) & 1;
    }

    static processHollyBarrierLeafStepFourth(zombie, target, context, duration, targetX) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 8);
        computedMetric = duration;
        computedMetricNext = targetX;
        if ((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) != 0) {
            if ((workItemFifth & 4) == 0) {
                workItemAlt = (workItemAlt >> 6) - 1;
                if (workItemAlt == 0) {
                    workItemExtra = 0;
                    if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                    if ((workItemExtra) == (workItem)) return (workItemExtra);
                    HollyBarrierLeaf.processHollyBarrierLeafStepFifth(result, (workItemExtra), workItemNext);
                    return workItemExtra;
                }
                workItemAux = workItemAux + 8;
                workItemExtra = 0;
                computedMetric = computedMetric / computedMetricNext;
                do {
                    if (Memory.readFloat32(workItemAux) <= computedMetric) {
                        if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                        if ((workItemExtra) == (workItem)) return (workItemExtra);
                        HollyBarrierLeaf.processHollyBarrierLeafStepFifth(result, (workItemExtra), workItemNext);
                        return workItemExtra;
                    }
                    workItemAux = workItemAux + 64;
                    workItemExtra = workItemExtra + 1;
                } while (workItemAlt > workItemExtra);
                if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                if ((workItemExtra) == (workItem)) return (workItemExtra);
                HollyBarrierLeaf.processHollyBarrierLeafStepFifth(result, (workItemExtra), workItemNext);
                return workItemExtra;
            }
        }
        return -1;
    }

    static processHollyBarrierLeafStepFifth(zombie, target, context) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        workItem = target;
        shouldJumpFifth = false;
        shouldJumpStep42 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep12 = false;
            shouldJumpStep17 = false;
            shouldJumpStep23 = false;
            enterBranchStep25 = false;
            shouldJumpStep41 = false;
            while (true) {
                shouldJumpStep40 = false;
                enterBranchStep46 = false;
                enterBranchStep54 = false;
                while (true) {
                    while (enterBranchStep54 || true) {
                        enterBranchStep55 = Boolean(enterBranchStep54);
                        if (enterBranchStep55 || (enterBranchStep46 || (enterBranchStep25 || (context != 0)))) {
                            enterBranchStep56 = Boolean(enterBranchStep55);
                            if (!enterBranchStep56) {
                                enterBranchStep47 = Boolean(enterBranchStep46);
                                if (!enterBranchStep47) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        workItemNext = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
                                        workItemAux = Memory.readInt64(zombie, 8);
                                        shouldJumpSeventh = false;
                                        shouldJumpStep11 = false;
                                        shouldJumpStep16 = false;
                                        shouldJumpStep22 = false;
                                    }
                                    shouldJumpStep39 = false;
                                }
                            }
                            if (enterBranchStep56 || (enterBranchStep47 || (enterBranchStep26 || (workItemNext != 0)))) {
                                enterBranchStep57 = Boolean(enterBranchStep56);
                                if (!enterBranchStep57) {
                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                    if (!enterBranchStep48) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            localData = workItemNext >> 6;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemSeventh = 0;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemEighth = workItem;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemNinth = localDataNext | 1;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpSixth = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep10 = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep15 = false;
                                        }
                                    }
                                }
                                if (enterBranchStep57 || (!enterBranchStep48)) {
                                    enterBranchStep58 = Boolean(enterBranchStep57);
                                    if (enterBranchStep58 || (!enterBranchStep27)) {
                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                        if (enterBranchStep59 || (0 == workItemEighth)) {
                                            enterBranchStep54 = false;
                                            workItem = (workItemAux + (workItemEighth << 6)) + 16;
                                            workItemNext = workItemAux + (workItemEighth << 6);
                                            workItemAlt = Memory.readUint8((workItemAux + (workItemEighth << 6)) + 16);
                                            if (((Memory.readUint8(workItem)) & 1) != 0) {
                                                shouldJumpStep15 = true;
                                            }
                                            if (!shouldJumpStep15) {
                                                if ((workItemAlt >> 1) != 0) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        shouldJumpStep21 = false;
                                    }
                                }
                                if (!enterBranchStep48) {
                                    shouldJumpStep38 = false;
                                }
                                if (enterBranchStep48 || (enterBranchStep27 || (!shouldJumpStep16))) {
                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                    if (!enterBranchStep49) {
                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                        if (!enterBranchStep28) {
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep20 = false;
                                        }
                                        shouldJumpStep37 = false;
                                    }
                                    if (enterBranchStep49 || (enterBranchStep28 || (!shouldJumpStep11))) {
                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                        if (!enterBranchStep50) {
                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                            if (!enterBranchStep29) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                                shouldJumpStep19 = false;
                                            }
                                            shouldJumpStep36 = false;
                                        }
                                        if (enterBranchStep50 || (enterBranchStep29 || (!shouldJumpSeventh))) {
                                            if (!enterBranchStep50) {
                                                skipSectionStep30 = Boolean(enterBranchStep29);
                                            }
                                            enterBranchStep46 = false;
                                            if (!skipSectionStep30) {
                                                workItemNext = Memory.readInt64(((workItemAux + (workItemSeventh << 6)) + 48) - 8);
                                            }
                                            if (!skipSectionStep30) {
                                                workItemSixth = (workItemAux + (workItemSeventh << 6)) + 48;
                                            }
                                            shouldJumpStep35 = false;
                                            if (!skipSectionStep30) {
                                                shouldJumpStep34 = false;
                                                if (workItemNext != Memory.readInt64(workItemSixth)) {
                                                    localDataExtra = workItemNext;
                                                    shouldJumpStep33 = false;
                                                    do {
                                                        localDataAlt = 0;
                                                        localDataAux = 0;
                                                        localDataNext = 0;
                                                        shouldJumpStep32 = false;
                                                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                            localDataAux = Memory.readInt64(workItemNext, 16);
                                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                                                        } else {
                                                            workItemAux = Memory.readInt64(workItemNext, 8);
                                                            if (workItemAux >= -16) break stepGuard;
                                                            workItemExtra = Memory.readInt64(workItemNext, 16);
                                                            shouldJumpStep31 = false;
                                                            if (workItemAux < 23) {
                                                                localDataNext = workItemAux << 1;
                                                                workItemFifth = workItemNinth;
                                                                if (workItemAux != 0) {
                                                                    shouldJumpStep31 = true;
                                                                }
                                                            } else {
                                                                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                                                workItemFifth = allocatedBuffer;
                                                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                                            }
                                                            if (shouldJumpStep31) {
                                                                shouldJumpStep32 = true;
                                                            }
                                                            if (!shouldJumpStep32) {
                                                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                                                            }
                                                        }
                                                        if (shouldJumpStep32) {
                                                            shouldJumpStep33 = true;
                                                            break;
                                                        }
                                                        queryResultAux = PopAnimRig.setLayerVisible(context, localDataNext, 0);
                                                        result = queryResultAux;
                                                        if ((localDataNext & 1) != 0) {
                                                            queryResult = Memory.release(localDataAux);
                                                            result = queryResult;
                                                        }
                                                        localDataExtra = localDataExtra + 24;
                                                        workItemNext = localDataExtra + 24;
                                                    } while (workItemNext != Memory.readInt64(workItemSixth));
                                                    if (shouldJumpStep33) {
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
                                            if (!shouldJumpStep36) {
                                                skipSectionStep30 = false;
                                                enterBranchStep25 = false;
                                                workItemSeventh = workItemSeventh + 1;
                                                if (localData > workItemSeventh) {
                                                    shouldJumpStep19 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (!shouldJumpStep37) {
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep37) {
                                        shouldJumpStep38 = true;
                                    }
                                    if (!shouldJumpStep38) {
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                                if (!shouldJumpStep39) {
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            if (!shouldJumpStep40) {
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        if (!shouldJumpStep12) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                            break;
                        }
                        if (!shouldJumpStep23) {
                            skipSectionStep18 = Boolean(shouldJumpStep17);
                            if (!skipSectionStep18) {
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    if (!skipSectionStep9) {
                                        return result;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!enterBranchStep13) {
                                if (!skipSectionStep9) {
                                    workItemAux = Memory.readInt64(zombie, 8);
                                }
                            }
                        }
                        shouldJumpStep45 = false;
                        if (!skipSectionStep18) {
                            shouldJumpStep44 = false;
                            if (!enterBranchStep13) {
                                shouldJumpStep43 = false;
                                if (!skipSectionStep9) {
                                    if (workItemSeventh != workItemEighth) {
                                        shouldJumpStep43 = true;
                                    }
                                }
                                if (shouldJumpStep43) {
                                    shouldJumpStep44 = true;
                                }
                            }
                            if (shouldJumpStep44) {
                                shouldJumpStep45 = true;
                            }
                        }
                        if (shouldJumpStep45) {
                            enterBranchStep46 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpStep53 = false;
                    if (!skipSectionStep18) {
                        shouldJumpStep52 = false;
                        if (!enterBranchStep13) {
                            shouldJumpStep51 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep51 = true;
                            }
                            if (shouldJumpStep51) {
                                shouldJumpStep52 = true;
                            }
                        }
                        if (shouldJumpStep52) {
                            shouldJumpStep53 = true;
                        }
                    }
                    if (shouldJumpStep53) {
                        enterBranchStep54 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep18 = false;
                if (enterBranchStep13 || (!skipSectionStep9)) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (enterBranchStep14 || (workItemNext.positionX != 0)) {
                        localDataFifth = 0;
                        localDataSixth = 0;
                        context.onPlantDamaged(workItem, 0, 0, localDataFifth);
                        result = localDataFifth;
                        if (result != 0) {
                            localDataSixth = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                skipSectionStep9 = false;
                workItemNext = Memory.readInt64(((workItemAux + (workItemEighth << 6)) + 48) - 8);
                workItemSixth = (workItemAux + (workItemEighth << 6)) + 48;
                shouldJumpFourth = false;
                if (workItemNext != Memory.readInt64(workItemSixth)) {
                    localDataExtra = workItemNext;
                    shouldJumpThird = false;
                    do {
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataNext = 0;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            localDataAux = Memory.readInt64(workItemNext, 16);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                        } else {
                            workItemAux = Memory.readInt64(workItemNext, 8);
                            if (workItemAux >= -16) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemNext, 16);
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                localDataNext = workItemAux << 1;
                                workItemFifth = workItemNinth;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemFifth = allocatedBufferNext;
                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                        queryResultExtra = PopAnimRig.setLayerVisible(context, localDataNext, 1);
                        result = queryResultExtra;
                        if ((localDataNext & 1) != 0) {
                            queryResultAlt = Memory.release(localDataAux);
                            result = queryResultAlt;
                        }
                        localDataExtra = localDataExtra + 24;
                        workItemNext = localDataExtra + 24;
                    } while (workItemNext != Memory.readInt64(workItemSixth));
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep24 = false;
                if (!shouldJumpFifth) {
                    shouldJumpStep24 = true;
                }
                if (shouldJumpStep24) {
                    enterBranchStep25 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep41) {
                shouldJumpStep42 = true;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processHollyBarrierLeafStepSixth(zombie) {
        return HollyBarrierLeaf.processHollyBarrierLeafStepFifth(zombie);
    }

}
