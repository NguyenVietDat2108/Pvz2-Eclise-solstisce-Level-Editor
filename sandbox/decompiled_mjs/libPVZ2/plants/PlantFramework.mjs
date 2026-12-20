/**
 * PlantFramework extends Sexy_RtObject
 * Hierarchy: PlantFramework -> RtObject
 */
"use strict";

export class PlantFramework extends Sexy_RtObject {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantFramework._cachedRtClass) {
            PlantFramework._cachedRtClass = RtClass.create("PlantFramework", Sexy_RtObject.getStaticClass());
            PlantFramework.registerReflection();
        }
        return PlantFramework._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        return;
    }

    onPlantAddedToBoard() {
        return;
    }

    onPlantRemovedFromBoard() {
        return;
    }

    updatePlant() {
        return PlantFramework.updateCore(this.plant);
    }

    postUpdatePlant() {
        return;
    }

    setupPlantProperties() {
        let computedMetric = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = PlantFramework.setupFromPropertySheet(this.plant);
        result = queryResult;
        workItem = this.plant;
        workItemNext = Memory.readInt32(this.plant + 324);
        if ((Memory.readInt32(workItem, 324)) <= 4) {
            computedMetric = Memory.readInt32(PlantFramework.staticDescriptorPrimary + (workItemNext << 2)) + PlantFramework.staticDescriptorPrimary;
            if (computedMetric == 0) {
                workItemNext = 402000 + 2000;
                workItemAlt = 408000 + 2000;
                result = ((workItemAux & 4) == 0) ? (workItemAlt) : (workItemNext);
                return BoardEntity.computeRenderOrder(result, Memory.readInt32(workItem, 184), (800.0 - workItem.positionX), (800.0 - workItem.positionX), 800.0);
            }
            if ((computedMetric == 1) || (computedMetric == 4)) {
                workItemNext = 402000 + 1000;
                workItemAlt = 408000 + 1000;
                result = ((workItemAux & 4) == 0) ? (workItemAlt) : (workItemNext);
                return BoardEntity.computeRenderOrder(result, Memory.readInt32(workItem, 184), (800.0 - workItem.positionX), (800.0 - workItem.positionX), 800.0);
            }
            if (computedMetric == 2) {
                workItemNext = 402000;
                workItemAlt = 408000;
                result = ((workItemAux & 4) == 0) ? (workItemAlt) : (workItemNext);
                return BoardEntity.computeRenderOrder(result, Memory.readInt32(workItem, 184), (800.0 - workItem.positionX), (800.0 - workItem.positionX), 800.0);
            }
            if (computedMetric == 3) {
                workItemNext = 402000 + 3000;
                workItemAlt = 408000 + 3000;
                result = ((workItemAux & 4) == 0) ? (workItemAlt) : (workItemNext);
                return BoardEntity.computeRenderOrder(result, Memory.readInt32(workItem, 184), (800.0 - workItem.positionX), (800.0 - workItem.positionX), 800.0);
            }
            return BoardEntity.computeRenderOrder(result, Memory.readInt32(workItem, 184), (800.0 - workItem.positionX), (800.0 - workItem.positionX), 800.0);
        }
        return BoardEntity.computeRenderOrder(result, Memory.readInt32(workItem, 184), (800.0 - workItem.positionX), (800.0 - workItem.positionX), 800.0);
    }

    onPlantDamaged() {
        return;
    }

    getPlantHitOffset(targetPlant) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeBlock128(localData, 0.0);
        localDataFifth = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot202));
        PlantFramework.processBombegranateStepSecondary(targetPlant, localDataFifth);
        Memory.writeBlock128(localDataExtra, simd_insert_u64(Memory.readBlock128(localData), 0, EngineGlobals.staticSlot203));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(Memory.readBlock128(localData), 0, EngineGlobals.staticSlot204));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantFramework.processButtercupStep(targetPlant, localDataAux, localDataNext);
        return queryResult;
    }

    getZombieEatSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Chomp", 0.0);
        return computedMetric;
    }

    onPlantEatenByZombie() {
        return;
    }

    onPlantKilled(targetPlant) {
        let result = 0, workItem = 0;
        result = this.plant;
        workItem = targetPlant;
        if (result != 0) {
            return Engine.executeHelperVariant574(result, workItem, 0);
        }
        return result;
    }

    updateCombatActions() {
        return Plant.updateCombatCooldowns(this.plant);
    }

    onActionCooldownReset() {
        return;
    }

    getProjectileTypeOverride(target, context, outResult) {
        let queryResultAux = 0, queryResultExtra = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        workItemAux = target;
        resolvedEntity = context;
        resolvedEntityNext = Memory.readInt64(PlantFramework.staticDescriptorPrimary);
        if (resolvedEntityNext == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(PlantFramework.staticDescriptorPrimary, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntityNext = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntityNext, 67, localData);
        resolvedEntity = (resolvedEntity) | 645;
        do {
            queryResultAux = Engine.executeHelperVariant743(localData);
            shouldJumpStep10 = false;
            if ((queryResultAux & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                queryResultExtra = Engine.executeHelperVariant398(resolvedEntityNext, (resolvedEntity), this.plant);
                if ((queryResultExtra & 1) == 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                    isMatch = Zombie.hasCondition(resolvedEntityNext, "icecubed");
                    if ((isMatch & 1) == 0) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                        isMatchNext = Zombie.hasCondition(resolvedEntityNext, "present_boxed");
                        if ((isMatchNext & 1) == 0) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                            isMatchAlt = Zombie.hasCondition(resolvedEntityNext, "stoneblocked");
                            if ((isMatchAlt & 1) == 0) {
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                result = Memory.readInt64(outResult, 8);
                                if (result < (Memory.readInt64(outResult, 16))) {
                                    WeakRef.copyHandle(result, entityWeakRef);
                                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                } else {
                                    Engine.executeHelperVariant169(outResult, entityWeakRef);
                                }
                                WeakRef.clear(entityWeakRef);
                            }
                        }
                    }
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpStep10 = true;
            }
        } while (shouldJumpStep10);
        let queryResultFifth = Engine.executeHelperVariant741(localData);
        result = queryResultFifth;
        if (((workItemAux) & BitUtils.bitMask(1)) == 0) {
            resolvedEntity = Memory.readInt64(PlantFramework.staticDescriptorPrimary);
            if (resolvedEntity == 0) {
                allocatedBufferNext = Memory.allocate(176);
                Memory.writeInt32(allocatedBufferNext, 8, 100);
                Memory.writeInt64(PlantFramework.staticDescriptorPrimary, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, 136, 0);
                Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
                Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
                Memory.writeInt64((allocatedBufferNext + 128), 0);
                Memory.fill((allocatedBufferNext + 24), 0, 96);
                Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
                Memory.writeInt64((allocatedBufferNext + 152), 0);
                Memory.writeInt64(allocatedBufferNext, 160, 0);
                Memory.writeUint16(allocatedBufferNext, 172, 0);
                Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
                Memory.writeInt32(allocatedBufferNext, 168, 141);
                resolvedEntity = allocatedBufferNext;
            }
            Engine.executeHelperVariant526(resolvedEntity, 73, localData);
            do {
                queryResult = Engine.executeHelperVariant743(localData);
                shouldJumpStep9 = false;
                if ((queryResult & 1) != 0) {
                    RtObjectIdMgr.getInstance(localData, entityWeakRef);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    queryResultNext = resolvedEntity.playSleepOrDisableAnim();
                    shouldJumpEighth = false;
                    if ((queryResultNext & 1) != 0) {
                        workItem = this.plant;
                        workItemNext = resolvedEntity.entityFlags;
                        workItemAlt = Memory.readInt32(this.plant + 36);
                        shouldJumpFirst = false;
                        if (((workItem.entityFlags) & BitUtils.bitMask(1)) != 0) {
                            if (((workItemNext) & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        shouldJumpSeventh = false;
                        if (enterBranchSecond || (((workItemAlt) & 1) != 0)) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            shouldJumpSixth = false;
                            if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                                shouldJumpFifth = false;
                                if (((workItemAux) & 1) != 0) {
                                    shouldJumpFourth = false;
                                    if ((resolvedEntity.pushStepCount) < (Memory.readInt32(workItem, 188))) {
                                        WeakRef.clear(entityWeakRefNext);
                                        Engine.executeHelperVariant742(localData);
                                        shouldJumpFourth = true;
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                    result = Memory.readInt64(outResult, 8);
                                    if (result < (Memory.readInt64(outResult, 16))) {
                                        WeakRef.copyHandle(result, entityWeakRef);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        Engine.executeHelperVariant169(outResult, entityWeakRef);
                                    }
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        WeakRef.clear(entityWeakRefNext);
                        Engine.executeHelperVariant742(localData);
                        shouldJumpStep9 = true;
                    }
                }
            } while (shouldJumpStep9);
            queryResultAlt = Engine.executeHelperVariant741(localData);
            result = queryResultAlt;
        }
        return result;
    }

    findPrimaryTarget(target, context, options, outResult) {
        let shouldJumpFirst = false;
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        localData = 0;
        result = queryResultNext;
        workItem = context;
        if ((Memory.readInt32(target, 12)) >= 1) {
            workItemNext = Memory.readInt32(target, 4);
            workItemAlt = 0;
            do {
                this.spawnAttackProjectile((workItemNext), (workItem), localData, options, entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                stepGuardSecond: {
                    stepGuard: {
                        if ((isMatch & 1) != 0) {
                            isMatchNext = WeakRef.isValid(outResult);
                            if ((isMatchNext & 1) != 0) {
                                if (localData <= (workItemAlt)) break stepGuard;
                                WeakRef.copyAssign(outResult, entityWeakRef);
                                workItemAlt = localData;
                                break stepGuard;
                            }
                            WeakRef.copyAssign(outResult, entityWeakRef);
                            workItemAlt = localData;
                            if ((Memory.readInt32(options)) == 0) {
                                isMatchAlt = WeakRef.isValid(outResult);
                                if ((isMatchAlt & 1) != 0) {
                                    workItemAux = 0;
                                    break stepGuardSecond;
                                }
                            }
                        }
                    }
                    workItemAux = 1;
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                shouldJumpFirst = false;
                if (((workItemAux) & 1) != 0) {
                    workItemNext = (workItemNext) + 1;
                    if (workItemNext < ((Memory.readInt32(target, 12)) + (Memory.readInt32(target, 4)))) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    spawnAttackProjectile(target, context, options, outResult) {
        let localData = 0, localDataNext = 0;
        this.getProjectileSpawnOffset(context, localDataNext);
        Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
        let queryResult = this.selectActionTarget(target, context, options, workItem, computedMetric, outResult);
        return queryResult;
    }

    selectActionTarget(target, options, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, isMatch = 0, queryResultSixth = 0, workItemSixth = 0, workItemSeventh = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        WeakRef.initEmpty(outResult);
        let board = Board.getCurrent();
        let queryResult = PlantFramework.processFrameworkStepSecondary(board, target);
        result = queryResult;
        workItemNext = workItemSixth;
        workItemAlt = target;
        if ((result & 1) != 0) {
            if (options != 0) {
                Memory.writeInt32(options, 0);
            }
            localDataNext = 0;
            localData = 0;
            queryResultNext = Engine.executeHelperVariant192(localDataNext, 2, workItemSixth, (workItemAlt), (workItemAlt));
            result = queryResultNext;
            workItem = localDataNext;
            if (localData == workItem) {
                workItemExtra = 0;
                if (options != 0) {
                    Memory.writeInt32(options, (workItemExtra));
                    if (workItem != 0) {
                    localData = workItem;
                    queryResultAlt = Memory.release(workItem);
                    result = queryResultAlt;
                    }
                    return result;
                }
                if (workItem != 0) {
                localData = workItem;
                queryResultAlt = Memory.release(workItem);
                result = queryResultAlt;
                }
                return result;
            }
            workItemAux = 0;
            workItemExtra = 0;
            workItemFifth = 10893;
            do {
                queryResultAux = Engine.executeHelperVariant398(Memory.readInt64(workItem + (workItemAux << 3)), (((Memory.readInt32(workItemSeventh, 4)) == 0) ? (workItemFifth) : 10885), this.plant);
                result = queryResultAux;
                workItemNext = Memory.readInt64(workItem + (workItemAux << 3));
                stepGuard: {
                    if ((result & 1) == 0) {
                        workItem = Memory.readInt32(workItemSeventh, 4);
                        if (!((workItem & BitUtils.bitMask(2)) != 0) || !(((Memory.readUint8(workItemNext, 371)) & BitUtils.bitMask(1)) != 0)) {
                            if (((workItem) & BitUtils.bitMask(1)) != 0) {
                                queryResultExtra = PlantFramework.processFrameworkStepTertiary(this.plant, entityWeakRef);
                                computedMetric = simd_scvtf(Memory.readFloat32(entityWeakRef));
                                result = queryResultExtra;
                                if (workItemNext.positionX <= computedMetric) break stepGuard;
                            }
                            queryResultFifth = this.filterIncomingDamage(workItemNext, workItemSeventh);
                            isMatch = WeakRef.isValid(outResult);
                            result = isMatch;
                            workItemAlt = queryResultFifth;
                            if (!(workItemAlt <= (workItemExtra)) || !((((result) ^ 1) & 1) == 0)) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                                WeakRef.copy(entityWeakRef, entityWeakRefNext);
                                WeakRef.assign(outResult, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                queryResultSixth = WeakRef.clear(entityWeakRefNext);
                                result = queryResultSixth;
                                workItemExtra = workItemAlt;
                            }
                        }
                    }
                }
                workItem = localDataNext;
                workItemAux = workItemAux + 1;
            } while (((localData - workItem) >> 3) > workItemAux);
            if (options != 0) {
                Memory.writeInt32(options, (workItemExtra));
            }
            if (workItem != 0) {
                localData = workItem;
                queryResultAlt = Memory.release(workItem);
                result = queryResultAlt;
            }
        }
        return result;
    }

    evaluateTargetInActionRect(target, outResult) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        Board.queryEntitiesInGridRect(localDataAlt, 4, target);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        workItemNext = workItem - workItemAlt;
        stepGuard: {
            if (workItemNext != 0) {
                workItemExtra = workItemNext >> 3;
                if ((workItemExtra >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemNext);
                localDataNext = allocatedBuffer + (workItemExtra << 3);
                workItemAux = allocatedBuffer;
                if (workItemNext >= 1) {
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                    localData = workItemAux + workItemNext;
                }
            }
            PlantFramework.processChomperStep(localDataExtra, outResult);
            result = localDataExtra;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    canPerformAttackAction() {
        return 1;
    }

    isActionReadyToFire() {
        return 1;
    }

    onAttackAnimStarted() {
        return;
    }

    configureSpawnedProjectile() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        return resolvedEntity.renderScale;
    }

    executePlantAction(targetPlant, context) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = context;
        workItemNext = targetPlant;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        let queryResultNext = workItemAlt.postUpdatePlant((workItemNext), (workItem), (resolvedEntity));
        computedMetricNext = queryResultNext;
        return computedMetric;
    }

    onPlantStateEntered() {
        return;
    }

    onPlantStateUpdated() {
        return;
    }

    onPlantStateExited() {
        return;
    }

    playPlantIdleAnimation() {
        let result = 0;
        let queryResult = PlantFramework.playDefaultIdle(this.plant);
        if ((queryResult & 1) != 0) {
            this.isEdibleByZombies();
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    onPopAnimCommand() {
        return;
    }

    onAttackAnimationComplete() {
        return;
    }

    executeMeleeOrSpecialAction() {
        return;
    }

    updatePlantStateMachine() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        return timeMgr.curTime > Memory.readFloat32(this.plant + 212);
    }

    updatePlantFoodTick() {
        return;
    }

    canFireAtTargetsInLane() {
        return Plant.hasTargetInLane(this.plant);
    }

    canActivatePlantFood() {
        return 0;
    }

    activatePlantFood() {
        let entityWeakRef = {};
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localDataExtra = 0;
        localDataFifth = 0;
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataNext = 0;
        localDataAlt = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataAux = 0;
        localData = 0;
        PlantFramework.computePlantFoodDuration(this.plant, entityWeakRefAlt, entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        return queryResult;
    }

    finishPlantFood() {
        return PlantFramework.finishPlantFoodCore(this.plant);
    }

    enterHelpedBoostState(duration) {
        let workItem = 0, timeMgr = 0;
        Memory.writeInt32(this.plant + 156, 7);
        workItem = this.plant;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(workItem, 204, (timeMgr.curTime + duration));
        let animRig = Plant.getAnimRig(workItem);
        return animRig.spawnHeadDropParticle();
    }

    playHelpedBoostAnim() {
        let result = 0;
        let animRig = Plant.getAnimRig(this.plant);
        let queryResult = animRig.getHeadDropOffset();
        result = queryResult;
        if ((result & 1) == 0) {
            Memory.writeInt32(this.plant + 156, 1);
        }
        return result;
    }

    isInHelpedBoostState() {
        return (Memory.readInt32(this.plant + 156)) == 7;
    }

    canReceiveMintOrTileBoost() {
        return 1;
    }

    enterPoweredState() {
        Memory.writeInt32(this.plant + 156, 8);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.getHeadParticleLayerName();
    }

    enterUnpoweredState() {
        Memory.writeInt32(this.plant + 156, 9);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playArmDropVisuals();
    }

    isShadowPowered() {
        return 0;
    }

    queryPlantStatusFlags(targetPlant, context) {
        Memory.writeInt32(targetPlant, 0);
        Memory.writeInt32(context, 0);
        return;
    }

    enterAsleepOrDisabledState() {
        let queryResultAux = 0, queryResult = 0, entityWeakRefNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        Memory.writeInt32(this.plant + 156, 6);
        let animRig = Plant.getAnimRig(this.plant);
        animRig.playClipWithCallback();
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        workItem = Memory.readUint8(workItemNext, 120);
        if ((workItem & 1) == 0) {
            workItemNext = workItem >> 1;
        } else {
            workItemNext = Memory.readInt64(workItemNext, 128);
        }
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if (workItemNext != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
            workItemNext = queryResultAlt;
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            BoardEntity.playSound(resolvedEntity, (workItemNext + 120), 0.0);
            queryResultAux = WeakRef.clear(entityWeakRefNext);
            result = queryResultAux;
        }
        return result;
    }

    playSleepOrDisableAnim() {
        let animRigNext = 0;
        let result = 0;
        let animRig = Plant.getAnimRig(this.plant);
        if ((Memory.readInt32(animRig, 588)) == 6) {
            result = 0;
        } else {
            animRigNext = Plant.getAnimRig(this.plant);
            result = (Memory.readInt32(animRigNext, 588)) != 7;
        }
        return result;
    }

    onWakeUp() {
        return;
    }

    refreshDamageVisualStage() {
        let animRig = Plant.getAnimRig(this.plant);
        animRig.playHeadDropVisuals();
        let queryResult = PlantFramework.processChilibeanStepVariant22(this.plant, 1);
        Memory.writeInt32(this.plant + 156, 1);
        return queryResult;
    }

    isAsleepOrDisabled() {
        return (Memory.readInt32(this.plant + 156)) == 6;
    }

    isAquaticPlant() {
        return 0;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    isUndergroundOrLowPlant() {
        return 0;
    }

    isEdibleByZombies() {
        return PlantFramework.isCurrentlyEdible(this.plant);
    }

    canBeCrushedByVehicles() {
        return 1;
    }

    canBePushedOrPulled() {
        return 1;
    }

    canBeTargetedByZombies() {
        return 1;
    }

    canBeShoveled() {
        return 1;
    }

    blocksZombieLane() {
        return 0;
    }

    canBeHitByZombieProjectile() {
        return BoardEntity.prototype.canBeHitByProjectile.call(this.plant);
    }

    isFlyingPlant() {
        return 0;
    }

    updateBoardGridPresence() {
        Board.getCurrent();
        return Engine.executeHelperVariant347();
    }

    isWallOrDefensivePlant() {
        return 0;
    }

    onGridCellUpdated() {
        return;
    }

    onPlantingCompleted() {
        return;
    }

    onShadowStateChanged() {
        return;
    }

    onArmorApplied() {
        return;
    }

    onArmorBroken() {
        return;
    }

    computeActionTriggerRect(outResult) {
        let switchSelector3 = 0, switchFallthrough3 = 0, queryResult = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        workItemExtra = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        let computedMetricExtra = ((Memory.readInt64(workItemExtra, 160) - Memory.readInt64(workItemExtra, 152)) >> 3) * 17216961135462248175;
        result = queryResultNext;
        workItemAlt = Memory.readInt64(workItemExtra, 152);
        workItemAux = resolvedEntity;
        enterBranchFirst = false;
        shouldJumpStep11 = false;
        while (true) {
            shouldJumpStep10 = false;
            if (enterBranchFirst || (computedMetricExtra > workItemAux)) {
                enterBranchSecond = Boolean(enterBranchFirst);
                if (!enterBranchSecond) {
                    computedMetricAlt = (Memory.readInt32((workItemAlt + (workItemAux * 120)) + 24)) - 2;
                }
                shouldJumpStep9 = false;
                if (enterBranchSecond || (computedMetricAlt <= 5)) {
                    enterBranchFourth = Boolean(enterBranchSecond);
                    if (!enterBranchFourth) {
                        workItem = 0;
                        workItemNext = 0;
                        computedMetricAlt = 9;
                        computedMetricAux = 5;
                        switchSelector3 = 9;
                        switchFallthrough3 = false;
                    }
                    shouldJumpEighth = false;
                    switchBlock3: {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            if (switchFallthrough3 || (switchSelector3 == 0)) {
                                switchFallthrough3 = true;
                                {
                                    workItem = Memory.readInt32(this.plant + 184);
                                    workItemNext = 0;
                                    computedMetricAlt = 9;
                                    computedMetricAux = 1;
                                    break switchBlock3;
                                }
                            }
                            if (switchFallthrough3 || (switchSelector3 == 1)) {
                                switchFallthrough3 = true;
                            }
                        }
                        if (enterBranchFifth || (switchFallthrough3 || (switchSelector3 == 3))) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                switchFallthrough3 = true;
                            }
                            {
                                enterBranchFirst = false;
                                workItem = Memory.readInt32(this.plant + 184);
                                workItemNext = Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188);
                                computedMetricAlt = 9 - (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188));
                                computedMetricAux = 1;
                                break switchBlock3;
                            }
                        }
                        if (switchFallthrough3 || (switchSelector3 == 2)) {
                            switchFallthrough3 = true;
                            {
                                computedMetric = (Memory.readInt32((workItemAlt + (workItemAux * 120)) + 96)) + (Memory.readInt32(this.plant + 188));
                                computedMetricNext = (Memory.readInt32((workItemAlt + (workItemAux * 120)) + 100)) + (Memory.readInt32(this.plant + 184));
                                workItem = computedMetricNext;
                                workItemNext = computedMetric;
                                computedMetricAlt = Memory.readInt32((workItemAlt + (workItemAux * 120)) + 104);
                                computedMetricAux = Memory.readInt32((workItemAlt + (workItemAux * 120)) + 108);
                                break switchBlock3;
                            }
                        }
                        if (switchFallthrough3 || (switchSelector3 == 4)) {
                            switchFallthrough3 = true;
                            break switchBlock3;
                        }
                        if (switchFallthrough3 || (switchSelector3 == 5)) {
                            switchFallthrough3 = true;
                            {
                                workItem = 0;
                                workItemNext = (Memory.readInt32(this.plant + 188)) + 1;
                                computedMetricAlt = 10 - (Memory.readInt32(this.plant + 188));
                                computedMetricAux = 5;
                                break switchBlock3;
                            }
                        }
                        shouldJumpSeventh = false;
                        if (true) {
                            switchFallthrough3 = true;
                            shouldJumpSeventh = true;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        Memory.writeInt32(outResult, (workItemNext));
                        Memory.writeInt32(outResult, 4, (workItem));
                        Memory.writeInt32(outResult, 8, (computedMetricAlt));
                        Memory.writeInt32(outResult, 12, (computedMetricAux));
                        return result;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

    getProjectileSpawnOffset(target, outResult) {
        let switchSelector3 = 0, switchFallthrough3 = 0, gridCoordsNext = 0, computedMetricExtra = 0, queryResultExtra = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0;
        let gridCoords = 0, localData = 0, entityWeakRef = 0;
        let queryResultAlt = PlantFramework.computeActionSpawnOrigin(this.plant, Memory.readFloat32(this.plant + 24));
        let queryResultAux = PlantFramework.computeActionSpawnOrigin(this.plant, (Memory.readFloat32(this.plant + 28) - queryResultAlt));
        Memory.writeInt32(outResult, (Memory.readFloat32(this.plant + 24)));
        Memory.writeInt32(outResult, 4, (Memory.readFloat32(this.plant + 28) - queryResultAlt));
        Memory.writeInt32(outResult, 8, 0);
        Memory.writeInt32(outResult, 12, queryResultAux);
        workItemAlt = target;
        workItemAux = queryResultExtra;
        workItemExtra = Memory.readFloat32(this.plant + 24);
        workItemFifth = Memory.readFloat32(this.plant + 28) - queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultFifth = WeakRef.clear(entityWeakRef);
        let computedMetricAux = ((Memory.readInt64(workItemAux, 160) - Memory.readInt64(workItemAux, 152)) >> 3) * 17216961135462248175;
        result = queryResultFifth;
        workItem = Memory.readInt64(workItemAux, 152);
        workItemNext = workItemAlt;
        enterBranchFirst = false;
        shouldJumpStep11 = false;
        while (true) {
            shouldJumpStep10 = false;
            if (enterBranchFirst || (computedMetricAux > workItemNext)) {
                enterBranchSecond = Boolean(enterBranchFirst);
                if (!enterBranchSecond) {
                    computedMetricNext = Memory.readInt32((workItem + (workItemNext * 120)) + 24);
                }
                shouldJumpStep9 = false;
                if (enterBranchSecond || (computedMetricNext <= 7)) {
                    enterBranchFourth = Boolean(enterBranchSecond);
                    if (!enterBranchFourth) {
                        switchSelector3 = Memory.readInt32(PlantFramework.staticDescriptorPrimary + (computedMetricNext << 2)) + PlantFramework.staticDescriptorPrimary;
                        switchFallthrough3 = false;
                    }
                    shouldJumpEighth = false;
                    switchBlock3: {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            if (switchFallthrough3 || (switchSelector3 == 0)) {
                                switchFallthrough3 = true;
                                {
                                    Memory.writeFloat64(outResult, 8, simd_splat_imm(4294967297));
                                    break switchBlock3;
                                }
                            }
                            if (switchFallthrough3 || (switchSelector3 == 1)) {
                                switchFallthrough3 = true;
                                {
                                    queryResult = PlantFramework.processAkeeStep(Memory.readFloat32(this.plant + 24));
                                    Memory.writeInt32(outResult, (queryResult << 6));
                                    Memory.writeFloat64(outResult, 4, 3.75e-322);
                                    Memory.writeInt32(outResult, 12, 380);
                                    result = queryResult;
                                    break switchBlock3;
                                }
                            }
                            if (switchFallthrough3 || (switchSelector3 == 2)) {
                                switchFallthrough3 = true;
                                {
                                    Memory.writeInt32(outResult, 0);
                                    gridCoordsNext = BoardEntity.getGridCoords(this.plant, gridCoords);
                                    Memory.writeInt32(outResult, 4, (16872 + (localData * 5776)));
                                    Memory.writeFloat64(outResult, 8, 1.612716805086e-312);
                                    result = gridCoordsNext;
                                    break switchBlock3;
                                }
                            }
                            if (switchFallthrough3 || (switchSelector3 == 3)) {
                                switchFallthrough3 = true;
                                {
                                    computedMetricAlt = simd_scvtf_2s(Memory.readFloat64((workItem + (workItemNext * 120)) + 96));
                                    computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricAlt, 0)), (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricAlt, 1)));
                                    computedMetricAlt = simd_fcvtzs_2s(computedMetricExtra);
                                    Memory.writeFloat64(outResult, computedMetricAlt);
                                    Memory.writeInt64(outResult, 8, Memory.readInt64((workItem + (workItemNext * 120)) + 104));
                                    break switchBlock3;
                                }
                            }
                            if (switchFallthrough3 || (switchSelector3 == 4)) {
                                switchFallthrough3 = true;
                                {
                                    Memory.writeInt32(outResult, ((workItemExtra) + ((Memory.readInt32((workItem + (workItemNext * 120)) + 96)) << 6)));
                                    Memory.writeInt32(outResult, 4, ((workItemFifth) + ((Memory.readInt32((workItem + (workItemNext * 120)) + 100)) * 76)));
                                    Memory.writeInt32(outResult, 8, ((Memory.readInt32((workItem + (workItemNext * 120)) + 104)) << 6));
                                    Memory.writeInt32(outResult, 12, ((resolvedEntity) + ((Memory.readInt32((workItem + (workItemNext * 120)) + 108)) * 76)));
                                    break switchBlock3;
                                }
                            }
                        }
                        if (enterBranchFifth || (switchFallthrough3 || (switchSelector3 == 5))) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                switchFallthrough3 = true;
                            }
                            {
                                enterBranchFirst = false;
                                Memory.writeInt32(outResult, 8, 800);
                                break switchBlock3;
                            }
                        }
                        if (switchFallthrough3 || (switchSelector3 == 6)) {
                            switchFallthrough3 = true;
                            {
                                Memory.writeBlock128(outResult, Memory.readBlock128(PlantFramework.staticDescriptorSecondary));
                                break switchBlock3;
                            }
                        }
                        if (switchFallthrough3 || (switchSelector3 == 7)) {
                            switchFallthrough3 = true;
                            {
                                queryResultNext = PlantFramework.processAkeeStep(Memory.readFloat32(this.plant + 24));
                                Memory.writeInt32(outResult, ((queryResultNext << 6) + 64));
                                Memory.writeInt32(outResult, 4, 0);
                                computedMetric = 800.0 - ((queryResultNext << 6) + 64);
                                Memory.writeInt32(outResult, 8, computedMetric);
                                Memory.writeInt32(outResult, 12, 600);
                                result = queryResultNext;
                                break switchBlock3;
                            }
                        }
                        shouldJumpSeventh = false;
                        if (true) {
                            switchFallthrough3 = true;
                            shouldJumpSeventh = true;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        return result;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

    allowsMultiTileOccupancy() {
        return 1;
    }

    buildAttackDamageInfo(outResult) {
        return DamageInfo.initialize(outResult);
    }

    onActionProjectileFired() {
        return;
    }

    onProjectileImpactCallback(outResult) {
        let computedMetricAux = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, computedMetricAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        result = this;
        workItemNext = outResult;
        computedMetricAlt = this;
        resolvedEntity = this.plant;
        stepGuard: {
            if ((Memory.readInt32(result.plant + 264)) != -1) {
                resolvedEntity = WeakRef.resolve(resolvedEntity + 312);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                computedMetricAux = Memory.readUint8((Memory.readInt64(resolvedEntity, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 72);
                computedMetric = Memory.readInt64(resolvedEntity, 152);
                workItem = Memory.readInt32(this.plant + 264);
                computedMetricNext = (Memory.readInt64(resolvedEntity, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 72;
                if ((computedMetricAux & 1) != 0) break stepGuard;
                Memory.writeInt64(outResult, 16, Memory.readInt64(computedMetricNext, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(computedMetricNext));
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            return result;
        }
        let workItemAlt = computedMetric;
        computedMetric = computedMetric + (workItem * 120);
        computedMetricAlt = Memory.readInt64((workItemAlt + (workItem * 120)) + 80);
        if ((Memory.readInt64(computedMetric, 80)) < -16) {
            resolvedEntity = computedMetric.renderScale;
            if (computedMetricAlt < 23) {
                Memory.writeUint8(outResult, (computedMetricAlt << 1));
                workItemNext = outResult + 1;
                if (computedMetricAlt != 0) {
                    Memory.copy(workItemNext, resolvedEntity, computedMetricAlt);
                    Memory.writeUint8(workItemNext + computedMetricAlt, 0);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                Memory.writeUint8(workItemNext + computedMetricAlt, 0);
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            allocatedBuffer = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, computedMetricAlt);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
            workItemNext = allocatedBuffer;
            Memory.copy(workItemNext, resolvedEntity, computedMetricAlt);
            Memory.writeUint8(workItemNext + computedMetricAlt, 0);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError(outResult);
    }

    getPlantPropertySheet() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        return resolvedEntity.gridCellX;
    }

    getEffectiveAttackDamage() {
        let result = 0;
        let queryResult = Plant.getBaseAttackDamage(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return Engine.executeHelperVariant574(this.plant, 68719476736, 0);
    }

    hasCustomSplashDamage() {
        return 0;
    }

    getEffectiveSplashDamage() {
        return Plant.getBaseAttackDamage(this.plant);
    }

    isInstantUsePlant() {
        return 0;
    }

    isLobbedShooter() {
        return 0;
    }

    onSpecialAnimCue() {
        return 0;
    }

    getChargeOrStageLevel() {
        return 0;
    }

    getMaxChargeOrStageLevel() {
        return 0;
    }

    canAdvanceGrowthOrChargeStage() {
        let queryResultNext = 0;
        let workItem = 0;
        let queryResult = this.getChargeOrStageLevel();
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            queryResultNext = Plant.hasTargetInLane(this.plant);
            workItem = queryResultNext ^ 1;
        }
        return (workItem) & 1;
    }

    isManualTapActivated() {
        return 0;
    }

    onPlantTapped() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        result = this;
        resolvedEntity = this.plant;
        computedMetric = 0.0;
        if ((Memory.readUint8(result.plant + 298)) == 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity + 312);
            computedMetric = simd_scvtf(resolvedEntity.velocityZ);
            queryResult = WeakRef.clear(entityWeakRef, resolvedEntity.velocityZ);
            result = queryResult;
        }
        return computedMetricNext;
    }

    handleVirtualFrameworkStep() {
        return;
    }

    handleVirtualFrameworkStepSecondary() {
        return;
    }

    handleVirtualFrameworkStepTertiary() {
        return;
    }

    handleVirtualFrameworkStepFourth() {
        return;
    }

    handleVirtualFrameworkStepFifth() {
        return;
    }

    handleVirtualFrameworkStepSixth() {
        return;
    }

    configureActionProjectileStats() {
        return;
    }

    handleVirtualFrameworkStepSeventh() {
        return;
    }

    handleVirtualFrameworkStepEighth() {
        return;
    }

    handleVirtualFrameworkStepVariant9() {
        return;
    }

    handleVirtualFrameworkStepVariant10() {
        return;
    }

    handleVirtualFrameworkStepVariant11() {
        return;
    }

    canTriggerPowerTile() {
        return 1;
    }

    handleVirtualFrameworkStepVariant12() {
        return;
    }

    handleVirtualFrameworkStepVariant13() {
        return 0;
    }

    handleVirtualFrameworkStepVariant14() {
        return;
    }

    handleVirtualFrameworkStepVariant15() {
        return;
    }

    abortActivePlantFood() {
        return this.finishPlantFood();
    }

    canTargetZombieEntity() {
        return 1;
    }

    getBoardGridCell(target, context) {
        let result = 0, workItem = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        workItem = Memory.readInt32(computedMetric, 512);
        if (workItem == 3) {
            result = 0;
        } else {
            result = (workItem) != 0;
        }
        return result;
    }

    getFootprintTileDimensions() {
        return 4294967297;
    }

    getDefaultDisabledStateId() {
        return 6;
    }

    handleVirtualFrameworkStepVariant16() {
        return;
    }

    allowsFirstAidHeal() {
        return 1;
    }

    handleVirtualFrameworkStepVariant17() {
        return;
    }

    allowsImitaterCopy() {
        return 1;
    }

    getCustomStatusEffectInfo(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    filterIncomingDamage(damageInfo, context) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0;
        if (((Memory.readUint8(damageInfo, 104)) & BitUtils.bitMask(2)) == 0) {
            damageInfo.getProjectileTypeOverride(computedMetric);
            Memory.writeBlock128(damageInfo + 88, Memory.readBlock128(localData));
            Memory.writeInt32(damageInfo, 104, ((Memory.readInt32(damageInfo, 104)) | 4));
            result = BitUtils.toUint32Bits(Memory.readBlock128(localData));
        } else {
            result = damageInfo.renderScale;
        }
        workItem = Memory.readInt32(context);
        if (workItem != 1) {
            if ((workItem) == 2) return result;
            return 0;
        }
        return -(result);
    }

    onRelocateFinished() {
        return;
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

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static processFrameworkStep(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static processFrameworkStepSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(result, 220)) <= (workItem)) {
                return 0;
            }
            return (Memory.readInt32((result + (workItem << 2)) + 392)) != 0;
        }
        return 0;
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
    }

    static processPlantfoodOff(zombie) {
        let localData = 0, localDataNext = 0;
        localData = 0;
        localData = 26;
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_off", 0, localDataNext);
        Memory.writeInt32(zombie, 588, 3);
        return 1;
    }

    static processBoomFlowerStepFourth() {
        let result = 0;
        let queryResult = PlantType.processTypeStepFifth();
        result = queryResult;
        if (result != 0) {
            return Memory.readFloat32(result, 8);
        }
        return 0.0;
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static isCurrentlyEdible(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 280), entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                localData = 0;
                localDataNext = 0;
                workItem.onPopAnimCommand(entityWeakRef);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        workItem.onPopAnimCommand(entityWeakRef);
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static playDefaultIdle() {
        let entityWeakRef = 0;
        let workItem = 0;
        PlantFramework.processDartichokeStepVariant12(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = isMatch;
        return (workItem) & 1;
    }

    static processDartichokeStepVariant12(zombie, target, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        (Memory.readInt64(zombie, 128)).computeActionTriggerRect(localDataNext);
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(target);
        localData = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(target);
        resolvedEntity = target;
        workItem = queryResultNext;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).findPrimaryTarget(localDataNext, (resolvedEntity), localData, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                isMatchNext = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        if (((workItem) & BitUtils.bitMask(2)) != 0) {
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(localDataNext, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

    static setupFromPropertySheet(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 480);
        if ((Memory.readUint8(workItem)) != 0) {
            (zombie + 400).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
            workItem = Memory.readInt64(zombie, 480);
        }
        return (Memory.readUint8(workItem, 5)) != 0;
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
                PlantFramework.processFrameworkStep(typeDirectory, entityWeakRefAux);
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

    static computeActionSpawnOrigin() {
        return 64;
    }

    static playFoodApplySound(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            Memory.writeUint8(zombie, 296, 1);
            resolvedEntity = queryResult;
            typeDirectory = WeakRef.resolve(zombie + 288);
            Engine.executeHelperVariant776(computedMetric, 1);
            Engine.executeHelperVariant301(resolvedEntity, computedMetric);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            PlantFramework.processPlantfoodOn(typeDirectory);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            resolvedEntity = Memory.readInt64(zombie, 432);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = typeDirectory.entityFlags + 0.75;
            if (!((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) || !(Memory.readFloat32(resolvedEntity, 68) >= computedMetricNext)) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(resolvedEntity, 68, computedMetricNext);
                Memory.writeInt32(resolvedEntity, 64, (typeDirectory.entityFlags));
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
                Engine.executeHelperVariant578(zombie);
                zombie.playSleepOrDisableAnim(4);
            }
            queryResultNext = engine.messageRouter.destroyAndFree(PlantFramework.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            typeDirectory = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            workItemNext = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItemNext) {
                do {
                    resolvedEntity.registerOrSerializeFields(zombie);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemNext != resolvedEntity);
                workItem = Memory.readInt32(typeDirectory, 80);
            }
            Memory.writeInt32(typeDirectory, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(typeDirectory);
            }
            computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
            workItemAlt = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
            Memory.writeFloat32(zombie, 164, workItemAlt);
            computedMetricAux = BoardEntity.playSound(zombie, "Play_FoodApply", 0.0, computedMetricAlt);
            result = computedMetricAux;
        }
        return result;
    }

    static computePlantFoodDuration(zombie, target, context, options) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, isMatch = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, targetX = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0, resolvedEntityAux = 0, computedMetric = 0, computedMetricNext = 0, workItemAux = 0;
        let currentTime = 0.0, currentTimeNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        PlantFramework.playFoodApplySound(zombie);
        targetX = target;
        resolvedEntityNext = zombie;
        resolvedEntityAlt = queryResultExtra;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(zombie + 312);
        workItemAlt = resolvedEntityAlt.facingDirection;
        shouldJumpStep52 = false;
        if ((workItemAlt & 1) == 0) {
            if ((workItemAlt >> 1) != 0) {
                shouldJumpStep52 = true;
            }
        } else if (Memory.readInt64(resolvedEntityAlt, 104) != 0) {
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
            BoardEntity.playSound(zombie, (resolvedEntityAlt + 96), 0.0);
        }
        let queryResultFifth = (Memory.readInt64(zombie, 128)).configureSpawnedProjectile();
        resolvedEntityAlt = queryResultFifth;
        computedMetric = entityWeakRefFifth;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep20 = false;
        shouldJumpStep27 = false;
        shouldJumpStep39 = false;
        shouldJumpStep46 = false;
        shouldJumpStep51 = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep29 = false;
            shouldJumpStep45 = false;
            shouldJumpStep50 = false;
            stepGuard: {
                shouldJumpStep28 = false;
                if (resolvedEntityAlt >= 1) {
                    timeMgr = TimeManager.getInstance();
                    workItem = timeMgr;
                    timeMgr = zombie + 280;
                    currentTime = workItem.currentTime;
                    resolvedEntityAux = WeakRef.resolve(zombie + 280);
                    queryResult = resolvedEntityAux.isShadowPowered(resolvedEntityAlt);
                    Memory.writeFloat32(zombie, 212, (currentTime + queryResult));
                    resolvedEntityNext = WeakRef.resolve(timeMgr);
                    WeakRef.copy(local_m60, target);
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m58 = 0;
                    result = local_m60 + 8;
                    workItemAlt = target + 8;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    resolvedEntityNext = workItemAux;
                    shouldJumpStep28 = true;
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
                shouldJumpStep44 = false;
                shouldJumpStep49 = false;
                if (!shouldJumpStep29) {
                    timeMgr = queryResultSixth;
                    resolvedEntityAlt = WeakRef.resolve(zombie + 280);
                    queryResultNext = timeMgr.isShadowPowered(0);
                    timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetricAlt = queryResultNext;
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemNext = timeMgr;
                    currentTimeNext = workItemNext.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeFloat32(zombie, 212, ((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)));
                    queryResultSeventh = ObjectIdManager.getInstance(((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)), (currentTime + currentTimeNext));
                    ObjectIdManager.lookupHandle(queryResultSeventh, resolvedEntityAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntityNext = queryResultSeventh;
                    stepGuardSecond: {
                        if ((isMatch & 1) == 0) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                            queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                            result = queryResultEighth;
                            if (result != 0) {
                                queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                resolvedEntityNext = queryResultNinth;
                                break stepGuardSecond;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.copy(entityWeakRefSixth, target);
                    localDataNext = 0;
                    localDataSlot13 = 0;
                    result = entityWeakRefSixth + 8;
                    workItemAlt = target + 8;
                    computedMetricNext = Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 288);
                    shouldJumpStep48 = false;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    } else {
                        resolvedEntityAlt = Memory.readInt64(target, 16);
                        if (resolvedEntityAlt >= -16) break stepGuardThird;
                        timeMgr = target.positionX;
                        shouldJumpStep47 = false;
                        if (resolvedEntityAlt < 23) {
                            localDataSlot13 = resolvedEntityAlt << 1;
                            resolvedEntityAux = result + 1;
                            if (resolvedEntityAlt != 0) {
                                shouldJumpStep47 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                            localDataSlot13 = ((resolvedEntityAlt + 16) & 18446744073709551600) | 1;
                            resolvedEntityAux = allocatedBufferNext;
                            computedMetric = entityWeakRefFifth;
                            Memory.copy(resolvedEntityAux, timeMgr, resolvedEntityAlt);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Memory.writeUint8(resolvedEntityAux + resolvedEntityAlt, 0);
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeBlock128(computedMetric + 140, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefFifth + 128, Memory.readBlock128(target + 40));
                        WeakRef.copy(entityWeakRefFifth, context);
                        localDataSlot12 = 0;
                        localDataSlot11 = 0;
                        result = entityWeakRefFifth + 8;
                        workItemAlt = context + 8;
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        shouldJumpFifth = false;
                        shouldJumpStep43 = false;
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                        } else {
                            targetX = Memory.readInt64(context, 16);
                            if (targetX >= -16) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep42 = false;
                            if (!shouldJumpFifth) {
                                resolvedEntityAlt = context.positionX;
                                shouldJumpStep41 = false;
                                if (targetX < 23) {
                                    localDataSlot11 = targetX << 1;
                                    timeMgr = result + 1;
                                    if (targetX != 0) {
                                        shouldJumpStep41 = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    localDataSlot11 = ((targetX + 16) & 18446744073709551600) | 1;
                                    timeMgr = allocatedBufferAlt;
                                    Memory.copy(timeMgr, resolvedEntityAlt, targetX);
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(timeMgr + targetX, 0);
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.writeBlock128(entityWeakRefFifth + 52, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(entityWeakRefFifth + 40, Memory.readBlock128(context + 40));
                                WeakRef.copy(entityWeakRefExtra, options);
                                localDataEighth = 0;
                                localDataSeventh = 0;
                                result = entityWeakRefExtra + 8;
                                workItemAlt = options + 8;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                } else {
                                    resolvedEntity = Memory.readInt64(options, 16);
                                    if (resolvedEntity >= -16) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        targetX = options.positionX;
                                        shouldJumpStep40 = false;
                                        if (resolvedEntity < 23) {
                                            localDataSeventh = resolvedEntity << 1;
                                            resolvedEntityAlt = result + 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                                Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                                Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                                FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefFifth);
                                                WeakRef.clear();
                                                queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                return queryResultAux;
                                            }
                                        }
                                        if (!shouldJumpStep40) {
                                            allocatedBufferAux = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            resolvedEntityAlt = allocatedBufferAux;
                                        }
                                        Memory.copy(resolvedEntityAlt, targetX, resolvedEntity);
                                        Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                    Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                    FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefFifth);
                                    WeakRef.clear();
                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                    return queryResultAux;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
            }
            if (shouldJumpStep50) {
                shouldJumpStep51 = true;
            }
            if (!shouldJumpStep51) {
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    enterBranchStep30 = Boolean(shouldJumpStep29);
                    if (!enterBranchStep30) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep19 = false;
                        shouldJumpStep26 = false;
                    }
                    shouldJumpStep38 = false;
                    if (enterBranchStep30 || (!shouldJumpSeventh)) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            shouldJumpStep18 = false;
                            shouldJumpStep25 = false;
                        }
                        shouldJumpStep37 = false;
                        if (enterBranchStep31 || (!shouldJumpThird)) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                timeMgr = Memory.readInt64(target, 16);
                                shouldJumpStep9 = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep17 = false;
                                shouldJumpStep24 = false;
                            }
                            shouldJumpStep36 = false;
                            if (enterBranchStep32 || (timeMgr < -16)) {
                                skipSectionStep33 = Boolean(enterBranchStep32);
                                if (!skipSectionStep33) {
                                    resolvedEntityAux = target.positionX;
                                }
                                shouldJumpStep35 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep34 = false;
                                    if (timeMgr < 23) {
                                        local_m58 = timeMgr << 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = result + 1;
                                        if (timeMgr != 0) {
                                            shouldJumpStep34 = true;
                                        }
                                    } else {
                                        allocatedBufferExtra = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                                        local_m50 = timeMgr;
                                        local_m48 = allocatedBufferExtra;
                                        local_m58 = ((timeMgr + 16) & 18446744073709551600) | 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = allocatedBufferExtra;
                                        Memory.copy(computedMetric, resolvedEntityAux, timeMgr);
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                                if (!shouldJumpStep36) {
                                    if (!skipSectionStep33) {
                                        Memory.writeUint8(computedMetric + timeMgr, 0);
                                    }
                                    if (!skipSectionStep33) {
                                        computedMetric = entityWeakRefFifth;
                                    }
                                    skipSectionStep33 = false;
                                    Memory.writeBlock128(entityWeakRefNext + 140, Memory.readBlock128(target + 52));
                                    Memory.writeBlock128(entityWeakRefNext + 128, Memory.readBlock128(target + 40));
                                    WeakRef.copy(entityWeakRefNext, context);
                                    localDataSixth = 0;
                                    localDataFifth = 0;
                                    result = entityWeakRefNext + 8;
                                    workItemAlt = context + 8;
                                    computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                                    workItemAux = entityWeakRefNext;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep23 = false;
                                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                    } else {
                                        targetX = Memory.readInt64(context, 16);
                                        if (targetX >= -16) {
                                            shouldJumpStep11 = true;
                                        }
                                        shouldJumpStep22 = false;
                                        if (!shouldJumpStep11) {
                                            timeMgr = context.positionX;
                                            shouldJumpStep21 = false;
                                            if (targetX < 23) {
                                                localDataFifth = targetX << 1;
                                                resolvedEntityAux = result + 1;
                                                if (targetX != 0) {
                                                    shouldJumpStep21 = true;
                                                }
                                            } else {
                                                allocatedBufferFifth = Memory.allocate((targetX + 16) & 18446744073709551600);
                                                localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                                                resolvedEntityAux = allocatedBufferFifth;
                                                computedMetric = entityWeakRefFifth;
                                                Memory.copy(resolvedEntityAux, timeMgr, targetX);
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                Memory.writeUint8(resolvedEntityAux + targetX, 0);
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                    if (!shouldJumpStep24) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep16 = false;
                                        if (!shouldJumpStep12) {
                                            Memory.writeBlock128(workItemAux + 52, Memory.readBlock128(context + 52));
                                            Memory.writeBlock128(workItemAux + 40, Memory.readBlock128(context + 40));
                                            WeakRef.copy(entityWeakRef, options);
                                            localDataAux = 0;
                                            localDataAlt = 0;
                                            result = entityWeakRef + 8;
                                            workItemAlt = options + 8;
                                            workItemAux = resolvedEntityNext;
                                            shouldJumpEighth = false;
                                            shouldJumpStep15 = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                            } else {
                                                resolvedEntity = Memory.readInt64(options, 16);
                                                if (resolvedEntity >= -16) {
                                                    shouldJumpEighth = true;
                                                }
                                                shouldJumpStep14 = false;
                                                if (!shouldJumpEighth) {
                                                    targetX = options.positionX;
                                                    shouldJumpStep13 = false;
                                                    if (resolvedEntity < 23) {
                                                        localDataAlt = resolvedEntity << 1;
                                                        timeMgr = result + 1;
                                                        if (resolvedEntity != 0) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    } else {
                                                        allocatedBufferSixth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                        localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                        timeMgr = allocatedBufferSixth;
                                                        Memory.copy(timeMgr, targetX, resolvedEntity);
                                                    }
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        Memory.writeUint8(timeMgr + resolvedEntity, 0);
                                                    }
                                                }
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Memory.writeBlock128(computedMetric + 228, Memory.readBlock128(options + 52));
                                                    Memory.writeBlock128(computedMetric + 216, Memory.readBlock128(options + 40));
                                                    FunctionPointer.invoke(localData)(localDataExtra, (resolvedEntityAlt), local_m60, entityWeakRefNext, entityWeakRef);
                                                    WeakRef.clear(entityWeakRef);
                                                    WeakRef.clear(entityWeakRefNext);
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                    }
                                                    WeakRef.clear();
                                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                    return queryResultAux;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (!shouldJumpStep12) {
                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                            if (!skipSectionStep10) {
                                                RuntimeError.throwLengthError();
                                            }
                                        }
                                        if (!skipSectionStep10) {
                                            RuntimeError.throwLengthError();
                                        }
                                        skipSectionStep10 = false;
                                        RuntimeError.throwLengthError();
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                        if (!shouldJumpStep38) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                RuntimeError.throwLengthError();
            }
        }
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError();
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError();
    }

    static finishPlantFoodCore(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0;
        Memory.writeUint8(zombie, 296, 0);
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 280), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultAux;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRef);
        timeMgr.updatePlantStateMachine();
        timeMgr = WeakRef.resolve(zombie + 288);
        PlantFramework.processPlantfoodOff(timeMgr);
        let queryResultExtra = engine.messageRouter.destroyAndFree(PlantFramework.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        timeMgr = engine.messageRouter;
        workItemNext = Memory.readInt64(queryResultExtra);
        workItemAlt = Memory.readInt64(queryResultExtra, 8);
        if (workItemNext != workItemAlt) {
            do {
                workItemNext.registerOrSerializeFields(zombie);
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(timeMgr, 80);
        }
        Memory.writeInt32(timeMgr, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(timeMgr);
        }
        timeMgr = WeakRef.resolve(zombie + 312);
        computedMetricNext = Memory.readFloat32(timeMgr, 92);
        if (computedMetricNext > 0.0) {
            workItemNext = Memory.readInt64(zombie, 432);
            computedMetric = Number.MAX_VALUE;
            if (computedMetricNext != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = computedMetricNext + timeMgr.curTime;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) {
                if (Memory.readFloat32(workItemNext, 68) >= computedMetric) {
                    queryResultFifth = PlantFramework.processChilibeanStepVariant22(zombie, 1);
                    return queryResultFifth;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItemNext, 68, computedMetric);
            Memory.writeInt32(workItemNext, 64, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
            Engine.executeHelperVariant578(zombie);
            zombie.playSleepOrDisableAnim(4);
        }
        queryResultFifth = PlantFramework.processChilibeanStepVariant22(zombie, 1);
        return queryResultFifth;
    }

    static processFrameworkStepTertiary(zombie, outResult) {
        let computedMetricAux = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        if (((Memory.readUint8(result, 104)) & BitUtils.bitMask(2)) == 0) {
            computedMetricAux = zombie.getProjectileTypeOverride(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            result = computedMetricAux;
            computedMetric = localDataAlt;
            workItem = localDataAux;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            computedMetric = zombie.renderScale;
            workItem = Memory.readInt32(zombie, 92);
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (computedMetric) + ((((computedMetricNext) >= 0) ? (computedMetricNext) : ((computedMetricNext) + 1)) >> 1);
        let workItemAlt = (workItem) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
        Memory.writeInt32(outResult, workItemNext);
        Memory.writeInt32(outResult, 4, workItemAlt);
        return result;
    }

    static processFrameworkStepFourth(zombie, target, context) {
        let workItemExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, targetXNext = 0, workItemAux = 0;
        let targetXAlt = 0, entityWeakRefNext = 0;
        let targetXAux = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + target;
        targetXAlt = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        targetX = zombie.positionX;
        workItem = targetXAux;
        workItemNext = zombie + 24;
        workItemAlt = zombie;
        entityWeakRef = Memory.readInt64((zombie + 24) + 8);
        targetXNext = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        if (((Memory.readInt64(workItemNext, 8) - targetX) >> 3) < workItem) {
            Engine.executeHelperVariant43(zombie, (workItem - targetXNext));
        } else {
            if ((workItemExtra & 6) == 2) {
                workItemAux = targetX + (workItem << 3);
                if (workItemAux != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 32, workItemAux);
            }
        }
        targetX = Memory.readInt64(zombie, 8);
        if (targetX != Memory.readInt64(zombie, 16)) {
            Memory.writeInt32(targetX, (targetXNext));
            Memory.writeInt64(zombie, 8, (targetX + 4));
        } else {
            Engine.executeHelperVariant749(zombie, targetXAlt);
        }
        workItemAlt = context.renderScale;
        entityWeakRef = context + 80;
        if (workItemAlt != entityWeakRef) {
            targetXNext = 0;
            workItemAux = 2863311531;
            do {
                Engine.executeHelperVariant731(entityWeakRefNext, Memory.readInt32(context), (((workItemAlt - Memory.readInt64(context, 8)) >> 4) * (workItemAux)), workItemAlt.positionX);
                WeakRef.assign((Memory.readInt64(zombie) + (((targetXNext) + targetXAlt) << 3)), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = Memory.readInt64(workItemAlt, 8);
                targetXNext = (targetXNext) + 1;
            } while (workItemAlt != entityWeakRef);
        }
        return targetXAlt;
    }

}
