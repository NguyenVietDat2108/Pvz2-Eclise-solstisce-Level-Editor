/**
 * PlantBlockoli extends PlantFramework
 * Hierarchy: PlantBlockoli -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBlockoli extends PlantFramework {
    constructor() {
        super();
        this.smashCooldown = null;
        this.shield = null;
    }

    getRtClass() {
        if (!PlantBlockoli._cachedRtClass) {
            PlantBlockoli._cachedRtClass = RtClass.create("PlantBlockoli", PlantFramework.getStaticClass());
            PlantBlockoli.registerReflection();
        }
        return PlantBlockoli._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantBlockoli.ClassDescriptor;
        WeakRef.clear(this.shield);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantBlockoli.ClassDescriptor;
        WeakRef.clear(this.shield);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        this.smashCooldown = Number.MAX_VALUE;
        Memory.writeInt32(this.plant + 156, 10);
        let queryResult = this.getStaticClassVariant4();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.shield, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.shield);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant412((resolvedEntityAlt + 176), 4, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        let queryResultAux = PlantBlockoli.getStaticClassVariant3();
        let isMatch = resolvedEntityAlt.isInstanceOf(queryResultAux);
        computedMetric = simd_scvtf(Memory.readFloat32((((isMatch & 1) != 0) ? resolvedEntityAlt : 0) + 64));
        Memory.writeFloat32(entityWeakRefAlt, computedMetric);
        PlantBlockoli.processBlockoliStepFifth(resolvedEntityNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (animRig + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
        PlantBlockoli.processBlockoliStepSixth(resolvedEntity, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let animRigNext = Plant.getAnimRig(this.plant);
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        let queryResultExtra = this.getAsPlantAnimRig_Blockoli(11);
        return queryResultExtra;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, workItemAlt = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = TimeMgr.ClassDescriptor;
        do {
            stepGuard: {
                stepGuardSecond: {
                    if ((workItem) != 17) {
                        if ((workItem) != 13) {
                            if ((workItem) != 11) break stepGuard;
                            this.getProjectileSpawnOffset(0, localDataNext);
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
                            queryResult = this.processBlockoliStep(computedMetric);
                            result = queryResult;
                            if ((result & 1) != 0) break stepGuardSecond;
                            break stepGuard;
                        }
                    }
                    this.getProjectileSpawnOffset(0, localDataNext);
                    Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
                    queryResultNext = this.processBlockoliStep(computedMetric);
                    result = queryResultNext;
                    if ((result & 1) != 0) {
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemNext);
                            result = queryResultAlt;
                            typeDirectory = allocatedBuffer;
                        }
                        if (typeDirectory.entityFlags < this.smashCooldown) break stepGuard;
                    } else {
                        if ((Memory.readInt32(this.plant + 156)) == 13) {
                        } else {
                        }
                    }
                }
                queryResultAux = this.getAsPlantAnimRig_Blockoli();
                result = queryResultAux;
            }
            workItemAlt = (workItem) != (Memory.readInt32(this.plant + 156));
            workItem = Memory.readInt32(this.plant + 156);
        } while (workItemAlt);
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.shield;
        resolvedEntity = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                resolvedEntity = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantBlockoli.processBlockoliStepVariant11(resolvedEntity);
                if ((queryResultExtra & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                workItem.onPlantDamaged();
                }
                Memory.writeInt32(this.plant + 156, 15);
                queryResultFifth = super.activatePlantFood();
                return queryResultFifth;
            }
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantBlockoli.processBlockoliStepVariant11(resolvedEntity);
        if ((queryResultExtra & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            workItem.onPlantDamaged();
        }
        Memory.writeInt32(this.plant + 156, 15);
        queryResultFifth = super.activatePlantFood();
        return queryResultFifth;
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_Blockoli(16);
    }

    isShadowPowered() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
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
                queryResultExtra = PlantBlockoli.processBlockoliStepVariant9(workItem);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantBlockoli.processBlockoliStepVariant9(workItem);
        result = queryResultExtra;
        return (result) & 1;
    }

    queryPlantStatusFlags(targetPlant, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = targetPlant;
        workItemNext = this.shield;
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
        Memory.writeInt32(targetPlant, (workItemAlt.positionX));
        let targetX = ObjectIdManager.getInstance(workItemAlt.positionX);
        ObjectIdManager.lookupHandle(targetX, workItemNext, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItem = targetX;
        if ((isMatchNext & 1) == 0) {
            queryResultExtra = WeakRef.getTableId(entityWeakRef);
            queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
            result = queryResultFifth;
            if (result != 0) {
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSixth;
                queryResultSeventh = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(context, (workItem.positionY));
                return queryResultSeventh;
            }
        }
        workItem = 0;
        queryResultSeventh = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(context, (workItem.positionY));
        return queryResultSeventh;
    }

    canBeTargetedByZombies(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = PlantBlockoli.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) != 0) {
                    return 0;
                }
            }
        }
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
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
                queryResultExtra = PlantBlockoli.processBlockoliStepEighth(workItem, damageInfo, outResult);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantBlockoli.processBlockoliStepEighth(workItem, damageInfo, outResult);
        return queryResultExtra;
    }

    getEffectiveAttackDamage(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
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
                queryResultExtra = PlantBlockoli.processBlockoliStepVariant10(workItem, damageInfo);
                result = queryResultExtra;
                if ((result & 1) == 0) {
                queryResultFifth = super.getEffectiveAttackDamage(damageInfo);
                result = queryResultFifth;
                }
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantBlockoli.processBlockoliStepVariant10(workItem, damageInfo);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            queryResultFifth = super.getEffectiveAttackDamage(damageInfo);
            result = queryResultFifth;
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, board = 0, rtClass = 0, allocatedBuffer = 0, queryResultAlt = 0, computedMetricNext = 0, queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = this;
        stepGuard: {
            if (workItemExtra == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        workItemNext = Memory.readInt32(this.plant + 156);
        shouldJumpFirst = false;
        if (workItemNext != 16) {
            if ((workItemNext) == 15) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                if ((workItemNext) != 12) {
                    return 0;
                }
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        if (!skipSectionSecond) {
            this.processBlockoliStepSecondary(localDataAlt);
        }
        if (!skipSectionSecond) {
            this.processBlockoliStepFourth(0, localDataExtra);
        }
        if (!skipSectionSecond) {
            if (resolvedEntity != workItemAux) {
                do {
                    (Memory.readInt64(resolvedEntity)).onAttackAnimationComplete(localDataExtra);
                    resolvedEntity = resolvedEntity + 8;
                } while (workItemAux != resolvedEntity);
            }
        }
        if (!skipSectionSecond) {
            board = Board.getCurrent();
        }
        if (!skipSectionSecond) {
            rtClass = Effect_PopAnim.getStaticClass();
        }
        if (!skipSectionSecond) {
            Board.spawnEffectPopAnim(board, rtClass);
        }
        if (!skipSectionSecond) {
            localData = 0;
        }
        if (!skipSectionSecond) {
            localDataSeventh = 0;
        }
        if (!skipSectionSecond) {
            localDataNext = 0;
        }
        if (!skipSectionSecond) {
            allocatedBuffer = Memory.allocate(48);
        }
        if (!skipSectionSecond) {
            localDataNext = allocatedBuffer;
        }
        if (!skipSectionSecond) {
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
        }
        if (!skipSectionSecond) {
            Engine.executeHelperVariant468("POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX", entityWeakRef);
        }
        if (!skipSectionSecond) {
            workItemAux = queryResultNext;
        }
        if (!skipSectionSecond) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
        }
        if (!skipSectionSecond) {
            EffectPopAnim.attachRig(resolvedEntity, workItemAux, 0);
        }
        if (!skipSectionSecond) {
            WeakRef.clear(entityWeakRef);
        }
        if (!skipSectionSecond) {
            EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        }
        if (!skipSectionSecond) {
            queryResultAlt = this.setupPlantProperties();
        }
        if (!skipSectionSecond) {
            Memory.writeInt32(resolvedEntity, 28, (queryResultAlt + 1));
        }
        if (!skipSectionSecond) {
            resolvedEntity.getPlantHitOffset(1.0);
        }
        if (!skipSectionSecond) {
            localDataSeventh = 0;
        }
        if (!skipSectionSecond) {
            computedMetricNext = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -50.0), (Memory.readFloat32(this.plant + 28) + -120.0));
        }
        if (!skipSectionSecond) {
            Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + -50.0));
        }
        if (!skipSectionSecond) {
            Memory.writeFloat32(localDataAux, (Memory.readFloat32(this.plant + 28) + -120.0));
        }
        if (!skipSectionSecond) {
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1, computedMetricNext, Memory.readFloat64(this.plant + 24));
        }
        enterBranchEighth = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchEighth || (!skipSectionSecond))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                    }
                    if (enterBranchStep16 || (enterBranchStep9 || (this != 0))) {
                        if (!enterBranchStep16) {
                            skipSectionStep11 = Boolean(enterBranchStep9);
                            if (!skipSectionStep11) {
                                workItemNext = localDataTenth;
                            }
                            if (!skipSectionStep11) {
                                shouldJumpFourth = false;
                            }
                            if (!skipSectionStep11) {
                                if (workItemNext != this) {
                                    resolvedEntity = workItemNext;
                                    do {
                                        resolvedEntity = resolvedEntity - 24;
                                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItemNext - 8));
                                        }
                                        workItemNext = resolvedEntity;
                                    } while (this != workItemNext);
                                    result = localDataNinth;
                                    shouldJumpFourth = true;
                                }
                            }
                            if (!skipSectionStep11) {
                                skipSectionStep10 = Boolean(shouldJumpFourth);
                            }
                        }
                        enterBranchStep15 = false;
                        if (!skipSectionStep11) {
                            if (!skipSectionStep10) {
                                result = workItemAlt;
                            }
                        }
                        if (!skipSectionStep11) {
                            skipSectionStep10 = false;
                        }
                        skipSectionStep11 = false;
                        enterBranchEighth = false;
                        Memory.release(result);
                    }
                }
                shouldJumpSeventh = false;
                shouldJumpStep14 = false;
                repeatStep3: while (true) {
                    if (!skipSectionSecond) {
                        result = localDataEighth;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataSixth;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataFifth;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataAlt;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = 1;
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    this.processBlockoliStepTertiary(localDataAlt);
                    this.processBlockoliStepFourth(1, localDataExtra);
                    if (this != resolvedEntity) {
                        do {
                            (Memory.readInt64(workItemAlt)).onAttackAnimationComplete(localDataExtra);
                            workItemAlt = workItemAlt + 8;
                        } while (resolvedEntity != workItemAlt);
                    }
                    shouldJumpSixth = false;
                    shouldJumpStep13 = false;
                    if (workItemAlt != 0) {
                        workItemNext = localDataTenth;
                        shouldJumpFifth = false;
                        if (workItemNext != workItemAlt) {
                            resolvedEntity = workItemNext;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = resolvedEntity;
                            } while (workItemAlt != workItemNext);
                            result = localDataNinth;
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep12 = false;
                        if (!shouldJumpSixth) {
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                        break;
                    }
                    continue repeatStep3;
                    break;
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpSeventh) {
                enterBranchEighth = true;
                continue;
            }
            break;
        }
    }

    canTargetZombieEntity(target) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target.entityFlags;
        workItemNext = Memory.readInt32(this.plant + 36);
        workItemAlt = this;
        shouldJumpFirst = false;
        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
            if (((workItem) & 1) != 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItemAux = 0;
        }
        if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
            enterBranchThird = Boolean(enterBranchSecond);
            if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                queryResult = Zombie.isDyingOrDead(target);
                if ((queryResult & 1) == 0) {
                    queryResultNext = Engine.executeHelperVariant382(target);
                    if ((queryResultNext & 1) == 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (this.plant + 272));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        queryResultAlt = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        workItemAux = queryResultAlt;
                        return (workItemAux) & 1;
                    }
                }
                workItemAux = 0;
            }
        }
        return (workItemAux) & 1;
    }

    static getStaticClass() {
        if (!ZombieBeachFisherman._cachedRtClass) {
            ZombieBeachFisherman._cachedRtClass = RtClass.create("ZombieBeachFisherman", PlantFramework.getStaticClass());
            ZombieBeachFisherman.registerReflection();
        }
        return ZombieBeachFisherman._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachFisherman", 1120);
        }
        StateMachineTableBuilder.registerClassStates(PlantBlockoli.getStaticClass(), [
            { stateId: 16, name: "ZS_FISHERMAN_FishermanIntro", onEnter: "enterStateFishermanIntro", onUpdate: "updateStateFishermanIntro", onExit: "exitStateFishermanIntro" },
            { stateId: 17, name: "ZS_FISHERMAN_FishermanIdle", onEnter: "enterStateFishermanIdle", onUpdate: "updateStateFishermanIdle", onExit: "exitStateFishermanIdle" },
            { stateId: 18, name: "ZS_FISHERMAN_FishermanCast", onEnter: "enterStateFishermanCast", onUpdate: "updateStateFishermanCast", onExit: "exitStateFishermanCast" },
            { stateId: 19, name: "ZS_FISHERMAN_FishermanWait", onEnter: "enterStateFishermanWait", onUpdate: "updateStateFishermanWait", onExit: "exitStateFishermanWait" },
            { stateId: 20, name: "ZS_FISHERMAN_FishermanReel", onEnter: "enterStateFishermanReel", onUpdate: "updateStateFishermanReel", onExit: "exitStateFishermanReel" },
            { stateId: 21, name: "ZS_FISHERMAN_FishermanAttackAdjacent", onEnter: "enterStateFishermanAttackAdjacent", onUpdate: "updateStateFishermanAttackAdjacent", onExit: "exitStateFishermanAttackAdjacent" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlockoliProps", 464);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBlockoli", 32);
        }
    }

    getAsPlantAnimRig_Blockoli(targetPlant) {
        let computedMetric = 0, animRig = 0, queryResult = 0, queryResultNext = 0, animRigNext = 0, animRigAlt = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricNext = 0;
        let animRigAux = 0, queryResultFifth = 0, animRigExtra = 0, animRigFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, animRigSixth = 0, queryResultEighth = 0, animRigSeventh = 0, queryResultNinth = 0;
        let queryResultTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        Memory.writeInt32(this.plant + 156, targetPlant);
        result = this.plant;
        workItem = targetPlant - 11;
        workItemNext = this;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuardFifth: {
                    stepGuard: {
                        stepGuardFourth: {
                            if (workItem <= 7) {
                                workItemAux = localDataSeventh;
                                computedMetric = Memory.readInt32(PlantBlockoli.staticDescriptorPrimary + (workItem << 2)) + PlantBlockoli.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) {
                                        animRig = Plant.getAnimRig();
                                        workItemAlt = animRig;
                                        if (workItemAlt != 0) {
                                        workItemAlt = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
                                        }
                                        queryResult = this.isShadowPowered();
                                        queryResultNext = PlantBlockoli.processATTACKLOOP(workItemAlt, (queryResult & 1));
                                        return queryResultNext;
                                    }
                                    if (computedMetric == 3) break stepGuardSecond;
                                    if (computedMetric == 4) return result;
                                    if (computedMetric == 5) break stepGuardThird;
                                    if (computedMetric == 6) break stepGuardFourth;
                                    if (computedMetric == 7) break stepGuardFifth;
                                    return result;
                                }
                                animRigNext = Plant.getAnimRig();
                                result = animRigNext;
                                if ((Memory.readInt32(result, 588)) != 14) {
                                    Memory.writeFloat64((result + 588), 7e-323);
                                }
                                animRigAlt = Plant.getAnimRig(this.plant);
                                workItemAlt = animRigAlt;
                                if (workItemAlt != 0) {
                                    workItemAlt = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
                                }
                                queryResultAlt = this.isShadowPowered();
                                if ((queryResultAlt & 1) != 0) {
                                    localData = 0;
                                    localDataNext = 0;
                                    localData = 32;
                                    localDataAlt = 0;
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    localDataTenth = 0;
                                    localDataSlot11 = 0;
                                    localDataSeventh = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                    queryResultAux = PopAnimRig.playClipWithCallback(workItemAlt, "IDLE_WITH_SHIELD", 0, localDataSeventh);
                                    result = queryResultAux;
                                    if ((localData & 1) == 0) return result;
                                    queryResultExtra = Memory.release(localDataAlt);
                                    return queryResultExtra;
                                }
                                computedMetricNext = workItemAlt.playPlantIdleAnimation();
                                result = computedMetricNext;
                            }
                            return result;
                        }
                        animRigAux = Plant.getAnimRig();
                        result = animRigAux;
                        workItemNext = animRigAux;
                        if (result != 0) {
                            result = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemNext;
                        }
                        localData = 0;
                        localDataNext = 0;
                        localData = 42;
                        localDataAlt = 0;
                        localDataEighth = 0;
                        localDataNinth = 0;
                        computedMetricAlt = "PLANTFOOD_SHIELD_LOOP";
                        localDataTenth = 0;
                        localDataSlot11 = 0;
                        localDataSeventh = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                        queryResultFifth = PopAnimRig.playClipWithCallback(result, computedMetricAlt, 0, localDataSeventh);
                        result = queryResultFifth;
                        if ((localData & 1) == 0) return result;
                        queryResultExtra = Memory.release(localDataAlt);
                        return queryResultExtra;
                    }
                    animRigExtra = Plant.getAnimRig();
                    result = animRigExtra;
                    if ((Memory.readInt32(result, 588)) != 14) {
                        Memory.writeFloat64((result + 588), 7e-323);
                    }
                    animRigFifth = Plant.getAnimRig(this.plant);
                    workItemAlt = animRigFifth;
                    if (workItemAlt != 0) {
                        workItemAlt = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
                    }
                    Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantBlockoli.staticDescriptorSecondary));
                    localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultSixth = this.isShadowPowered();
                    queryResultSeventh = PlantBlockoli.processATTACKSTART(workItemAlt, localDataFifth, (queryResultSixth & 1));
                    return queryResultSeventh;
                }
                animRigSixth = Plant.getAnimRig();
                result = animRigSixth;
                workItemAlt = animRigSixth;
                if (result != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
                }
                localData = 0;
                localDataNext = 0;
                localData = 40;
                localDataAlt = 0;
                Memory.writeBlock128(workItemAux + 8, simd_insert_u64(0.0, 0, PlantBlockoli.staticDescriptorSecondary));
                localDataSlot11 = 1;
                localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
                computedMetricAlt = "PLANTFOOD_SHIELD_END";
                localDataSlot12 = PlantBlockoli.staticDescriptorTertiary;
                queryResultEighth = PopAnimRig.playClip(result, computedMetricAlt, 0, localDataSeventh);
                result = queryResultEighth;
                if ((localData & 1) == 0) return result;
                queryResultExtra = Memory.release(localDataAlt);
                return queryResultExtra;
                if (workItemAlt != 0) {
                    workItemAlt = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
                }
                queryResult = this.isShadowPowered();
                queryResultNext = PlantBlockoli.processATTACKLOOP(workItemAlt, (queryResult & 1));
                return queryResultNext;
            }
            animRigSeventh = Plant.getAnimRig();
            workItemAlt = animRigSeventh;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
            }
            Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantBlockoli.staticDescriptorSecondary));
            localDataAux = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNinth = this.isShadowPowered();
            queryResultTenth = PlantBlockoli.processATTACKEND(workItemAlt, localDataAux, (queryResultNinth & 1));
            return queryResultTenth;
        }
        let animRigEighth = Plant.getAnimRig();
        result = animRigEighth;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        let animRigNinth = Plant.getAnimRig(this.plant);
        result = animRigNinth;
        workItemAlt = animRigNinth;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Blockoli>workItemAlt;
        }
        localData = 44;
        Memory.writeBlock128(workItemAux + 8, simd_insert_u64(0.0, 0, PlantBlockoli.staticDescriptorSecondary));
        localDataSlot11 = 1;
        localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
        computedMetricAlt = "PLANTFOOD_SHIELD_START";
        localDataSlot12 = PlantBlockoli.staticDescriptorTertiary;
        let queryResultSlot11 = PopAnimRig.playClip(result, computedMetricAlt, 0, localDataSeventh);
        result = queryResultSlot11;
        if ((localData & 1) == 0) return result;
        queryResultExtra = Memory.release(localDataAlt);
        return queryResultExtra;
    }

    static processBlockoliStep(zombie, target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, workItemFifth = 0, workItemSixth = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Engine.executeHelperVariant192(computedMetric, 6, target, -1, -1);
        workItemNext = zombie;
        if (workItemExtra != workItem) {
            if (workItem != workItemExtra) {
                do {
                    workItemAlt = Memory.readInt64(workItem);
                    if (workItemAlt != 0) {
                        rtClass = GridItem.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        rtClassNext = Zombie.getStaticClass();
                        isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                        workItemFifth = (((isMatch & 1) != 0) ? workItemAlt : 0) == 0;
                        workItemSixth = workItemAlt;
                        workItemAlt = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
                        workItemAux = ((isMatch & 1) != 0) ? workItemSixth : 0;
                        if (!workItemFifth) {
                            queryResult = workItemAux.playSleepOrDisableAnim();
                            if ((queryResult & 1) != 0) {
                                workItemNext = 1;
                                if (workItem != 0) {
                                Memory.release(workItem);
                                return workItemNext;
                                }
                                return workItemNext;
                            }
                        }
                        if (workItemAlt != 0) {
                            computedMetricNext = zombie.canTargetZombieEntity(workItemAlt);
                            if ((computedMetricNext & 1) != 0) {
                                workItemNext = 1;
                                if (workItem != 0) {
                                Memory.release(workItem);
                                return workItemNext;
                                }
                                return workItemNext;
                            }
                        }
                    }
                    workItem = workItem + 8;
                } while (workItemExtra != workItem);
                workItemNext = 0;
                if (workItem != 0) {
                    Memory.release(workItem);
                    return workItemNext;
                }
                return workItemNext;
            }
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
        if (workItem != 0) {
            Memory.release(workItem);
            return workItemNext;
        }
        return workItemNext;
    }

    processBlockoliStepSecondary(outResult) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        this.getProjectileSpawnOffset(0, localData);
        let queryResultAux = Engine.executeHelperVariant192(localDataNext, 6, localData, -1, -1);
        result = queryResultAux;
        shouldJumpStep10 = false;
        shouldJumpStep15 = false;
        shouldJumpStep20 = false;
        if (workItemExtra != workItemNext) {
            shouldJumpStep9 = false;
            shouldJumpStep14 = false;
            shouldJumpStep19 = false;
            if (workItemNext != workItemExtra) {
                shouldJumpEighth = false;
                shouldJumpStep13 = false;
                shouldJumpStep18 = false;
                do {
                    workItemAlt = Memory.readInt64(workItemNext);
                    shouldJumpSeventh = false;
                    shouldJumpStep12 = false;
                    shouldJumpStep17 = false;
                    stepGuard: {
                        shouldJumpFourth = false;
                        shouldJumpSixth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep16 = false;
                        if (workItemAlt != 0) {
                            rtClass = GridItem.getStaticClass();
                            isMatch = workItemAlt.isInstanceOf(rtClass);
                            result = isMatch;
                            workItemAux = ((isMatch & 1) != 0) ? workItemAlt : 0;
                            if (workItemAlt != 0) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                if (workItemAux != 0) {
                                    shouldJumpSixth = true;
                                }
                            }
                        } else {
                            workItemAux = 0;
                            if (workItemAlt == 0) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                rtClassNext = Zombie.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                                result = isMatchNext;
                                workItemAlt = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
                                shouldJumpThird = false;
                                if (workItemAux != 0) {
                                    queryResult = workItemAux.playSleepOrDisableAnim();
                                    result = queryResult;
                                    shouldJumpSecond = false;
                                    if ((result & 1) != 0) {
                                        workItem = Memory.readInt64(outResult, 8);
                                        shouldJumpFirst = false;
                                        if (workItem != Memory.readInt64(outResult, 16)) {
                                            Memory.writeInt64(workItem, localDataAlt);
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                            if (workItemAlt != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                break stepGuard;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            queryResultExtra = Engine.executeHelperVariant196(outResult, localDataAlt);
                                            result = queryResultExtra;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    enterBranchFifth = Boolean(shouldJumpFourth);
                                    if (enterBranchFifth || (workItemAlt != 0)) {
                                        queryResultNext = this.canTargetZombieEntity(workItemAlt);
                                        result = queryResultNext;
                                        if ((result & 1) != 0) {
                                            workItem = Memory.readInt64(outResult, 8);
                                            if (workItem != Memory.readInt64(outResult, 16)) {
                                                Memory.writeInt64(workItem, localDataAlt);
                                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                            } else {
                                                queryResultFifth = Engine.executeHelperVariant196(outResult, localDataAlt);
                                                result = queryResultFifth;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                        break;
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                        break;
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    workItemNext = workItemNext + 8;
                } while (workItemExtra != workItemNext);
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
            }
        }
        if (workItemNext != 0) {
            queryResultAlt = Memory.release(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    processBlockoliStepTertiary(outResult) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        this.getProjectileSpawnOffset(1, localData);
        let queryResultAux = Engine.executeHelperVariant192(localDataNext, 6, localData, -1, -1);
        result = queryResultAux;
        shouldJumpStep10 = false;
        shouldJumpStep15 = false;
        shouldJumpStep20 = false;
        if (workItemExtra != workItemNext) {
            shouldJumpStep9 = false;
            shouldJumpStep14 = false;
            shouldJumpStep19 = false;
            if (workItemNext != workItemExtra) {
                shouldJumpEighth = false;
                shouldJumpStep13 = false;
                shouldJumpStep18 = false;
                do {
                    workItemAlt = Memory.readInt64(workItemNext);
                    shouldJumpSeventh = false;
                    shouldJumpStep12 = false;
                    shouldJumpStep17 = false;
                    stepGuard: {
                        shouldJumpFourth = false;
                        shouldJumpSixth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep16 = false;
                        if (workItemAlt != 0) {
                            rtClass = GridItem.getStaticClass();
                            isMatch = workItemAlt.isInstanceOf(rtClass);
                            result = isMatch;
                            workItemAux = ((isMatch & 1) != 0) ? workItemAlt : 0;
                            if (workItemAlt != 0) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                if (workItemAux != 0) {
                                    shouldJumpSixth = true;
                                }
                            }
                        } else {
                            workItemAux = 0;
                            if (workItemAlt == 0) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                rtClassNext = Zombie.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                                result = isMatchNext;
                                workItemAlt = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
                                shouldJumpThird = false;
                                if (workItemAux != 0) {
                                    queryResult = workItemAux.playSleepOrDisableAnim();
                                    result = queryResult;
                                    shouldJumpSecond = false;
                                    if ((result & 1) != 0) {
                                        workItem = Memory.readInt64(outResult, 8);
                                        shouldJumpFirst = false;
                                        if (workItem != Memory.readInt64(outResult, 16)) {
                                            Memory.writeInt64(workItem, localDataAlt);
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                            if (workItemAlt != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                break stepGuard;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            queryResultExtra = Engine.executeHelperVariant196(outResult, localDataAlt);
                                            result = queryResultExtra;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    enterBranchFifth = Boolean(shouldJumpFourth);
                                    if (enterBranchFifth || (workItemAlt != 0)) {
                                        queryResultNext = this.canTargetZombieEntity(workItemAlt);
                                        result = queryResultNext;
                                        if ((result & 1) != 0) {
                                            workItem = Memory.readInt64(outResult, 8);
                                            if (workItem != Memory.readInt64(outResult, 16)) {
                                                Memory.writeInt64(workItem, localDataAlt);
                                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                            } else {
                                                queryResultFifth = Engine.executeHelperVariant196(outResult, localDataAlt);
                                                result = queryResultFifth;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                        break;
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                        break;
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    workItemNext = workItemNext + 8;
                } while (workItemExtra != workItemNext);
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
            }
        }
        if (workItemNext != 0) {
            queryResultAlt = Memory.release(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processATTACKSTART(zombie, target, context) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = zombie;
        if ((context & 1) != 0) {
            StringUtils.assign("ATTACK_START", "ATTACK_SHIELD_START", 19);
        }
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 20));
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 8));
        let queryResult = PopAnimRig.playClip(zombie, computedMetric, 0, localData);
        return queryResult;
    }

    static processATTACKLOOP(zombie, target) {
        let workItem = 0;
        let localData = 0;
        workItem = zombie;
        if ((target & 1) != 0) {
            StringUtils.assign("ATTACK_LOOP", "ATTACK_SHIELD_LOOP", 18);
        }
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localData);
        return queryResult;
    }

    static processATTACKEND(zombie, target, context) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = zombie;
        if ((context & 1) != 0) {
            StringUtils.assign("ATTACK_END", "ATTACK_SHIELD_END", 17);
        }
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 20));
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 8));
        let queryResult = PopAnimRig.playClip(zombie, computedMetric, 0, localData);
        return queryResult;
    }

    processBlockoliStepFourth(outResult) {
        let props = 0, propsNext = 0, computedMetricAlt = 0, queryResult = 0, entityWeakRef = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let computedMetricNext = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152) + (resolvedEntity * 120)) + 44);
        computedMetric = simd_scvtf(computedMetricNext);
        Memory.writeFloat32(outResult, 8, computedMetric);
        Memory.fill((outResult + 24), 0, 100);
        Memory.writeInt64(outResult, 16, 17179869184);
        Memory.writeInt64(outResult, this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        result = outResult + 96;
        if (result != (resolvedEntityNext + 120)) {
            Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntityNext, 120), Memory.readInt64(resolvedEntityNext, 128));
        }
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((resolvedEntity) == 0) {
            props = this.getProps();
            Engine.executeHelperVariant151(outResult, 2, Memory.readFloat32(props, 452), 0.0);
            propsNext = this.getProps();
            computedMetricAlt = Engine.executeHelperVariant151(outResult, 67, Memory.readFloat32(propsNext, 452), 0.0);
            result = computedMetricAlt;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BlockoliProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Blockoli", 1064);
        }
    }

    static getStaticClassVariant2() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantFramework.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantBlockoli.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantBlockoli.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantBlockoli.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsShield", workItem, PowerPropsShield.createInstance);
            PlantBlockoli.registerReflectionVariant6();
            result = Memory.readInt64(PlantBlockoli.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsShield", 72);
        }
    }

    static getStaticClassVariant4() {
        if (!Shield._cachedRtClass) {
            Shield._cachedRtClass = RtClass.create("Shield", PlantFramework.getStaticClass());
            Shield.registerReflection();
        }
        return Shield._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShieldProps", 8);
        }
    }

    static processBlockoliStepFifth(zombie, target) {
        Memory.writeInt64(zombie, 28, Memory.readInt64(target));
        return;
    }

    static processBlockoliStepSixth(zombie) {
        WeakRef.copyAssign(zombie + 16);
        return PlantBlockoli.processBlockoliStepSeventh(zombie);
    }

    static processBlockoliStepSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 16), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = zombie + 16;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        let computedMetricNext = resolvedEntity.isWallOrDefensivePlant(zombie.positionZ);
        let targetX = (zombie.positionY - zombie.positionX) / zombie.positionY;
        result = computedMetricNext;
        computedMetric = targetX * computedMetricNext;
        if ((zombie.entityFlags) != (targetX * result)) {
            Memory.writeInt32(zombie, 36, (computedMetric));
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetricAlt = workItem.onGridCellUpdated(zombie.entityFlags, zombie.positionZ);
            result = computedMetricAlt;
        }
        return result;
    }

    static processBlockoliStepEighth(zombie, target, outResult) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0;
        DamageInfo.initialize(outResult);
        workItem = zombie + 24;
        targetX = zombie.positionX;
        if (Memory.readFloat32(workItem) > 0.0) {
            if (Memory.readFloat32(target, 8) <= targetX) {
                computedMetric = zombie.getZombieEatSound();
                result = computedMetric;
                workItem = outResult + 8;
                Memory.writeInt32(workItem, 0);
                return result;
            }
            computedMetricNext = zombie.onPlantEatenByZombie();
            Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie) + Memory.readFloat32(outResult, 8)));
            result = computedMetricNext;
            Memory.writeInt32(workItem, 0);
            return result;
        }
        let computedMetricAlt = zombie.onPlantKilled();
        return computedMetricAlt;
    }

    static processBlockoliStepVariant9(zombie) {
        return zombie.positionX > 0.0;
    }

    static processBlockoliStepVariant10(zombie) {
        let result = 0;
        result = zombie;
        if (result.positionX > 0.0) {
            result.getPlantHitOffset();
            return 1;
        }
        return 0;
    }

    static processBlockoliStepVariant11(zombie) {
        return zombie.positionX != zombie.positionY;
    }

}
