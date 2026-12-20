/**
 * PlantGumnut extends PlantFramework
 * Hierarchy: PlantGumnut -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGumnut extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantGumnut._cachedRtClass) {
            PlantGumnut._cachedRtClass = RtClass.create("PlantGumnut", PlantFramework.getStaticClass());
            PlantGumnut.registerReflection();
        }
        return PlantGumnut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantAddedToBoard() {
        Memory.writeInt32(this.plant + 208, 0);
        Memory.writeUint8(this.plant + 193, 0);
        return;
    }

    getPlantHitOffset() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantGumnut.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantGumnut.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantGumnut.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    onPlantEatenByZombie() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        this.getProjectileSpawnOffset(0, localDataNext);
        localData = 0;
        let queryResult = Engine.executeHelperVariant192(localData, 2, localDataNext, -1, -1);
        result = queryResult;
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    result = isMatch;
                    if ((result & 1) != 0) {
                        queryResultNext = this.canTargetZombieEntity(workItemNext);
                        result = queryResultNext;
                        if ((result & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                            this.processGumnutStepFifth(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            queryResultAlt = WeakRef.clear(entityWeakRefNext);
                            result = queryResultAlt;
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        if (workItem != 0) {
            queryResultAux = Memory.release(workItem);
            result = queryResultAux;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) == 0) {
            result = this.plant;
            workItem = Memory.readInt32(this.plant + 156);
            if ((Memory.readInt32(result, 156)) != 2) {
                if ((workItem) != 4) return result;
                queryResultNext = this.getFootprintTileDimensions(0);
                localDataAux = queryResultNext;
                this.computeActionTriggerRect(0, localData);
                this.findPrimaryTarget(localData, 0, localDataAux, entityWeakRefNext);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    Memory.writeInt32(this.plant + 156, 2);
                    animRig = Plant.getAnimRig(this.plant);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataNext = 0;
                    localDataAlt = 0;
                    animRig.playEatAnim(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    animRigNext = Plant.getAnimRig(this.plant);
                    result = animRigNext;
                    if ((Memory.readInt32(result, 588)) != 14) {
                        Memory.writeFloat64((result + 588), 7e-323);
                    }
                }
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                return queryResultAlt;
            }
            Plant.getAnimRig();
            queryResultAux = Engine.executeHelperVariant292();
            result = queryResultAux;
            if ((result & 1) == 0) {
                queryResultExtra = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultExtra;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        let result = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            result = (Memory.readInt32(this.plant + 156)) != 2;
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 7;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatchFifth = 0, queryResultAux = 0;
        let rtClassNext = 0, isMatchSixth = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    isMatchAlt = Zombie.hasCondition(target, "gummed");
                    if ((isMatchAlt & 1) == 0) {
                        isMatchAux = Zombie.hasCondition(target, "warpingOut");
                        if ((isMatchAux & 1) == 0) {
                            isMatchExtra = Zombie.hasCondition(target, "warpingIn");
                            if ((isMatchExtra & 1) == 0) {
                                queryResultNext = target.onPlantingCompleted();
                                if ((queryResultNext & 1) == 0) {
                                    queryResultAlt = target.onActionProjectileFired();
                                    if ((queryResultAlt & 1) == 0) {
                                        rtClass = ZombieGeneralBase.getStaticClass();
                                        isMatchFifth = target.isInstanceOf(rtClass);
                                        if ((isMatchFifth & 1) == 0) {
                                            queryResultAux = Zombie.isDead(target);
                                            if ((queryResultAux & 1) == 0) {
                                                rtClassNext = ZombieZombossMech.getStaticClass();
                                                isMatchSixth = target.isInstanceOf(rtClassNext);
                                                if ((isMatchSixth & 1) != 0) {
                                                    return 0;
                                                }
                                                if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) != 0) return 0;
                                                if (((target.entityFlags) & 1) != 0) return 0;
                                                return target.handleVirtualFrameworkStepVariant9();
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
        return 0;
    }

    handleVirtualFrameworkStepVariant17() {
        return;
    }

    filterIncomingDamage(damageInfo) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        super.filterIncomingDamage();
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = PlantGumnut.processDartichokeStepSeventh((workItemAlt + 504), damageInfo);
        result = queryResultNext;
        workItem = Memory.readInt64(workItemAlt, 520);
        workItemNext = Memory.readInt64(workItemAlt, 512);
        return (resolvedEntity) + (((1 - (result)) + (((workItem - workItemNext) >> 3) * 3435973837)) * 10000);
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

    static getStaticClass() {
        if (!ZombieGum._cachedRtClass) {
            ZombieGum._cachedRtClass = RtClass.create("ZombieGum", PlantFramework.getStaticClass());
            ZombieGum.registerReflection();
        }
        return ZombieGum._cachedRtClass;
    }

    static processGumnutStep(zombie, target, duration) {
        Engine.executeHelperVariant477(zombie, 1);
        SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepSecondary(zombie, duration);
        SnapPeaMedusaProjectile.processSnapPeaMedusaProjectileStepFourth(zombie, duration);
        return WeakRef.copyAssign((zombie + 1096), target);
    }

    static processGumnutStepSecondary(zombie) {
        let healthThreshold = SnowballProjectile.processSnowballProjectileStep(zombie, 0, zombie.maxHealth, Memory.readFloat32(zombie, 416));
        return healthThreshold;
    }

    static processGumnutStepTertiary(zombie, target, duration) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let computedMetric = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantGumnut.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        let isMatchNext = WeakRef.isValid(entityWeakRefAlt);
        if ((isMatchNext & 1) != 0) {
            Memory.fill((entityWeakRefAux + 16), 0, 108, entityWeakRefAux);
            Engine.executeHelperVariant151(entityWeakRefAux, 58, Number.MAX_VALUE, 0.0);
            zombie.onAttackAnimationComplete(entityWeakRefAux);
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpSixth = false;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 58)) != 0) {
                    computedMetric = zombie.onEnteringHouseWin();
                    Memory.writeFloat32(localData, computedMetric);
                    Memory.writeFloat32(localDataNext, computedMetricNext);
                    Memory.writeFloat32(localDataAlt, computedMetricAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, 6, -1);
                    WeakRef.clear(entityWeakRefNext);
                    BoardEntity.setPosition3D(queryResultNext, localData);
                    workItemNext = queryResultNext;
                    if (workItemNext != 0) {
                        rtClass = PlantGumnut.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                            PlantGumnut.processGumnutStep(workItemNext, entityWeakRef, duration);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                    if (zombie == 0) break stepGuard;
                    workItem = localDataSeventh;
                    if (workItem == zombie) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (zombie != workItem);
                        result = localDataSixth;
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    enterBranchThird = Boolean(shouldJumpFirst);
                }
                if (enterBranchSeventh || (enterBranchThird || (zombie != 0))) {
                    if (!enterBranchSeventh) {
                        skipSectionFifth = Boolean(enterBranchThird);
                        if (!skipSectionFifth) {
                            workItem = localDataSeventh;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                        if (!skipSectionFifth) {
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
                                shouldJumpSecond = true;
                            }
                        }
                        if (!skipSectionFifth) {
                            skipSectionFourth = Boolean(shouldJumpSecond);
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionFourth) {
                            result = zombie;
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionFourth = false;
                    }
                    skipSectionFifth = false;
                    Memory.release(result);
                }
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
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    static processGumnutStepFourth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = PlantGumnut.processGumnutStepSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GumnutProps", 536);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGumnut", 16);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GumnutProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processGumnutStepFifth(target) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, props = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultAux = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAux, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResultAux;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultFifth;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultSixth = PlantGumnut.processGumnutStepFourth(resolvedEntity);
        result = queryResultSixth;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if ((result & 1) == 0) {
                resolvedEntity = WeakRef.resolve(target);
                props = this.getProps();
                localDataNext = 0;
                localData = 0;
                result = props;
                shouldJumpSecond = false;
                if (((Memory.readUint8(result, 456)) & 1) == 0) {
                    localDataNext = Memory.readInt64((result + 456) + 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(result + 456));
                } else {
                    workItem = Memory.readInt64(result, 464);
                    if (workItem >= -16) break stepGuardSecond;
                    workItemNext = Memory.readInt64(result, 472);
                    shouldJumpFirst = false;
                    if (workItem < 23) {
                        localData = workItem << 1;
                        workItemAlt = localData | 1;
                        if (workItem != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                        localData = ((workItem + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, workItemNext, workItem);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAlt + workItem, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, target);
                    this.processGumnutStepSixth(entityWeakRefNext);
                    PlantGumnut.processGumnutStepTertiary(resolvedEntity, localData, this.plant);
                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processGumnutStepSixth(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let props = PlantGumnut.getProps(zombie);
        workItem = target;
        resolvedEntityNext = props;
        workItemNext = queryResult;
        computedMetricAlt = Memory.readFloat32(props, 480);
        resolvedEntity = WeakRef.resolve(target);
        let queryResultNext = PlantGumnut.processGumnutStepSecondary(workItemNext);
        localDataAux = 0;
        localDataAlt = 0;
        let queryResultAlt = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultAlt, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        let workItemAlt = resolvedEntityNext;
        resolvedEntityNext = queryResultAlt;
        computedMetricExtra = queryResultNext;
        computedMetricAux = Memory.readFloat32(workItemAlt, 484);
        if ((isMatch & 1) == 0) {
            queryResultAux = WeakRef.getTableId(entityWeakRefNext);
            queryResultExtra = ObjectIdManager.getTable(resolvedEntityNext, queryResultAux);
            result = queryResultExtra;
            if (result != 0) {
                queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultFifth;
                WeakRef.clear(entityWeakRefNext);
                resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 8) + 272);
                resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
                localData = 0;
                localDataNext = 0;
                Engine.executeHelperVariant387(workItem, (resolvedEntityNext + 120), localDataExtra, localDataAux, localDataAlt, entityWeakRefNext, Memory.readFloat32(resolvedEntity, 448));
                queryResultSixth = WeakRef.clear(entityWeakRef);
                result = queryResultSixth;
                computedMetric = Memory.readFloat32(localDataExtra);
                return (computedMetricAlt + (computedMetricNext * (computedMetricAux / 100.0))) * computedMetric;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 8) + 272);
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant387(workItem, (resolvedEntityNext + 120), localDataExtra, localDataAux, localDataAlt, entityWeakRefNext, Memory.readFloat32(resolvedEntity, 448));
        queryResultSixth = WeakRef.clear(entityWeakRef);
        result = queryResultSixth;
        computedMetric = Memory.readFloat32(localDataExtra);
        return (computedMetricAlt + (computedMetricNext * (computedMetricAux / 100.0))) * computedMetric;
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static processDartichokeStepSeventh(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = 0;
        workItemAlt = Memory.readInt64(zombie, 16);
        if (workItem != workItemAlt) {
            do {
                queryResult = Engine.executeHelperVariant625(workItem, target);
                shouldJumpFirst = false;
                if ((queryResult & 1) == 0) {
                    workItem = workItem + 40;
                    workItemNext = (workItemNext) + 1;
                    if (workItemAlt != workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return workItemNext;
    }

}
