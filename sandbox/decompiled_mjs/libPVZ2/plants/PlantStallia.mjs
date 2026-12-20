/**
 * PlantStallia extends PlantFramework
 * Hierarchy: PlantStallia -> PlantFramework -> RtObject
 */
"use strict";

export class PlantStallia extends PlantFramework {
    constructor() {
        super();
        this.exploded = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantStallia._cachedRtClass) {
            PlantStallia._cachedRtClass = RtClass.create("PlantStallia", PlantFramework.getStaticClass());
            PlantStallia.registerReflection();
        }
        return PlantStallia._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantStallia.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantStallia.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.exploded = 0;
        return;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 2) {
            if ((workItem) != 4) return result;
            queryResult = this.getFootprintTileDimensions(0);
            localData = queryResult;
            this.computeActionTriggerRect(0, localDataNext);
            this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                this.processStalliaStepSecondary();
            }
            queryResultNext = WeakRef.clear(entityWeakRef);
            return queryResultNext;
        }
        Plant.getAnimRig();
        let queryResultAlt = Engine.executeHelperVariant292();
        result = queryResultAlt;
        if ((result & 1) == 0) {
            queryResultAux = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            result = queryResultAux;
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    activatePlantFood() {
        let queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let board = 0, rtClass = 0, allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        BoardEntity.playSound(this.plant, localDataAlt, 0.0);
        workItem = this;
        let queryResult = PlantStallia.processEffectScreenFade();
        resolvedEntity = queryResult;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(PlantStallia.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            shouldJumpSixth = false;
                            if (!enterBranchFifth) {
                                if (enterBranchSecond) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSeventh)) {
                            enterBranchStep11 = false;
                            if (!enterBranchFifth) {
                                if (((Memory.atomicLoad(PlantStallia.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                StringUtils.copy(localDataNext, PlantStallia.staticDescriptorTertiary);
                                PlantStallia.processIceburgStep(resolvedEntity, 1, localDataNext, 2, 0.7);
                                StringUtils.copy(localData, PlantStallia.staticDescriptorFourth);
                                PlantStallia.processIceburgStep(resolvedEntity, 0, localData, 2, 1.0);
                                board = Board.getCurrent();
                                rtClass = Effect_PopAnim.getStaticClass();
                                queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
                                Memory.writeFloat64(localDataAlt, -206158430208.0);
                                EffectPopAnim.setWorldPosition(queryResultNext, this.plant, localDataAlt, 1);
                                allocatedBuffer = Memory.allocate(48);
                                localDataAux = allocatedBuffer;
                                Memory.writeUint8(allocatedBuffer, 32, 84);
                                Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
                                Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
                                workItem = queryResultAlt;
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
                                WeakRef.clear(entityWeakRef);
                                EffectPopAnim.setCentered(resolvedEntity, 1);
                                Engine.executeHelperVariant371(resolvedEntity, 0);
                                queryResultAux = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
                                return queryResultAux;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        queryResultExtra = NativeRuntime.StaticInitGuard.acquire(PlantStallia.staticDescriptorPrimary);
                        if (queryResultExtra == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Engine.executeHelperVariant775(PlantStallia.staticDescriptorTertiary, 251, 90, 250, 50);
                            NativeRuntime.StaticInitGuard.release(PlantStallia.staticDescriptorPrimary);
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultFifth = NativeRuntime.StaticInitGuard.acquire(PlantStallia.staticDescriptorSecondary);
                if (queryResultFifth == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Engine.executeHelperVariant775(PlantStallia.staticDescriptorFourth, 255, 255, 255, 50);
            NativeRuntime.StaticInitGuard.release(PlantStallia.staticDescriptorSecondary);
            enterBranchThird = true; continue;
            break;
        }
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 7;
    }

    allowsMultiTileOccupancy() {
        return this.exploded == 0;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0;
        if (((Memory.readUint8(damageInfo, 18)) & 1) != 0) {
            workItem = Memory.readInt64(damageInfo);
            if (workItem != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    if ((Memory.readInt32(this.plant + 156)) != 2) {
                        this.processStalliaStepSecondary();
                    }
                    Memory.writeInt64(outResult, 0);
                    Memory.writeInt32(outResult, 8, 0);
                    return Memory.fill((outResult + 16), 0, 108);
                }
            }
        }
        return DamageInfo.initialize(outResult, damageInfo);
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = damageInfo;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            if (damageInfo != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = damageInfo.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    Memory.writeInt32(this.plant + 156, 2);
                    animRig = Plant.getAnimRig(this.plant);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataNext = 0;
                    localData = 0;
                    animRig.playEatAnim(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    animRigNext = Plant.getAnimRig(this.plant);
                    result = animRigNext;
                    if ((Memory.readInt32(result, 588)) == 14) return result;
                    Memory.writeFloat64((result + 588), 7e-323);
                    return result;
                }
            }
            queryResult = super.getEffectiveAttackDamage(damageInfo);
            result = queryResult;
        }
        return result;
    }

    getEffectiveSplashDamage() {
        return 0;
    }

    isLobbedShooter(target, context) {
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = context;
        workItemNext = this;
        if (target != 0) {
            result = 0;
            if ((workItem) >= 1) {
                if ((Memory.readInt32((Memory.readInt64(workItemNext, 8)) + 156)) == 4) {
                    workItemNext.getEffectiveAttackDamage();
                    result = 1;
                }
            }
            return result;
        }
        return 0;
    }

    onSpecialAnimCue(target) {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, workItemSlot11 = 0, workItemSlot12 = 0, targetX = 0, board = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, rtClass = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0;
        let workItemTenth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemTenth == 6) {
                queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "freeze", 6);
                if (queryResultSixth == 0) break stepGuard;
            }
            return 0;
        }
        this.exploded = 1;
        result = 1;
        workItemNext = Memory.readInt32(this.plant + 156);
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        if (workItemNext != 5) {
            if ((workItemNext) != 2) return result;
            this.getProps(0, localDataFifth);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.plant.propertySheet);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefExtra, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultSeventh;
                if (result == 0) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntity = queryResultEighth;
                    shouldJumpFourth = true;
                }
            }
        }
        skipSectionSeventh = Boolean(shouldJumpSixth);
        if (!skipSectionSeventh) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionSeventh) {
            if (!skipSectionFifth) {
                this.getProps(1, localDataFifth);
            }
        }
        if (!skipSectionSeventh) {
            if (!skipSectionFifth) {
                this.getProjectileSpawnOffset(1, localDataAlt);
            }
        }
        if (!skipSectionSeventh) {
            if (!skipSectionFifth) {
                this.processChardGuardStep(localDataFifth, 2, localDataAlt, 0);
            }
        }
        enterBranchStep13 = false;
        while (true) {
            enterBranchStep21 = false;
            while (true) {
                if (enterBranchStep21 || (enterBranchStep13 || (!skipSectionSeventh))) {
                    enterBranchStep22 = Boolean(enterBranchStep21);
                    if (!enterBranchStep22) {
                        enterBranchStep14 = Boolean(enterBranchStep13);
                    }
                    if (enterBranchStep22 || (enterBranchStep14 || (!skipSectionFifth))) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                        if (!enterBranchStep23) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                        }
                        if (enterBranchStep23 || (enterBranchStep15 || (this != 0))) {
                            if (!enterBranchStep23) {
                                skipSectionStep17 = Boolean(enterBranchStep15);
                                if (!skipSectionStep17) {
                                    workItemNext = localDataTenth;
                                }
                                if (!skipSectionStep17) {
                                    shouldJumpStep9 = false;
                                }
                                if (!skipSectionStep17) {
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
                                        shouldJumpStep9 = true;
                                    }
                                }
                                if (!skipSectionStep17) {
                                    skipSectionStep16 = Boolean(shouldJumpStep9);
                                }
                            }
                            enterBranchStep21 = false;
                            if (!skipSectionStep17) {
                                if (!skipSectionStep16) {
                                    result = this;
                                }
                            }
                            if (!skipSectionStep17) {
                                skipSectionStep16 = false;
                            }
                            skipSectionStep17 = false;
                            enterBranchStep13 = false;
                            Memory.release(result);
                        }
                    }
                }
                shouldJumpStep12 = false;
                shouldJumpStep20 = false;
                repeatStep8: while (true) {
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            result = localDataEighth;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            result = localDataSeventh;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            result = localDataSixth;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            result = 1;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    skipSectionSeventh = false;
                    if (!skipSectionFifth) {
                        resolvedEntity = 0;
                    }
                    skipSectionFifth = false;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefExtra);
                    this.processStalliaStep(localDataFifth, 2, 0, Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20), Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28), Memory.readFloat32(this.plant + 32));
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, this.plant.propertySheet);
                    workItemSlot11 = resolvedEntity;
                    workItemExtra = Memory.readInt64(workItemSlot11, 152);
                    resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                    workItemSlot12 = rt_dynamic_cast<StalliaProps>resolvedEntity;
                    WeakRef.clear(entityWeakRefAux);
                    computedMetric = Memory.readFloat32(workItemSlot12, 452);
                    if (computedMetric > 0.0) {
                        entityWeakRefAlt = 0;
                        entityWeakRef = Memory.readInt32(this.plant + 24);
                        Memory.writeFloat32(localDataAux, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)));
                        PlantStallia.processEMPeaStep(entityWeakRefAlt, 2, entityWeakRef, (Memory.readFloat32(workItemExtra, 20) * 64.0), Memory.readFloat32(this.plant + 32));
                        computedMetricNext = 64.0;
                        if (resolvedEntity != workItemSixth) {
                            Memory.writeBlock128(localData, simd_pack_f32x2((computedMetric * computedMetricNext), 0.0));
                            workItemSeventh = entityWeakRefFifth + 8;
                            workItemEighth = entityWeakRefFifth + 40;
                            workItemNinth = Sexy_Delegate1_Zombie.ClassDescriptor;
                            computedMetric = 150.0;
                            computedMetricNext = 1.0;
                            do {
                                workItemNext = Memory.readInt32((Memory.readInt64(resolvedEntity)) + 36);
                                workItemAlt = Memory.readInt32(this.plant + 36);
                                workItemAux = this.plant;
                                workItemExtra = Memory.readInt64(resolvedEntity);
                                shouldJumpFirst = false;
                                if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                                    if (((workItemNext) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                if (enterBranchSecond || (((workItemAlt) & 1) != 0)) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, (workItemAux + 272));
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                        queryResultAlt = workItemExtra.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRef);
                                        if ((queryResultAlt & 1) != 0) {
                                            queryResultAux = workItemExtra.handleVirtualFrameworkStepSixth(0);
                                            if ((queryResultAux & 1) != 0) {
                                                queryResultExtra = Engine.executeHelperVariant397(workItemExtra);
                                                if ((queryResultExtra & 1) == 0) {
                                                    targetX = simd_pack_f32x2((Memory.readFloat32(localData) + workItemExtra.positionX), (Memory.readFloat32(localDataNext) + workItemExtra.positionY));
                                                    Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(localData) + workItemExtra.positionX));
                                                    Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataNext) + workItemExtra.positionY));
                                                    Memory.writeFloat32(localDataExtra, (workItemExtra.positionZ + 0.0));
                                                    board = Board.getCurrent(targetX, (workItemExtra.positionZ + 0.0), 0.0);
                                                    rtClass = ZombieTosserSubSystem.getStaticClass();
                                                    queryResultNinth = Board.spawnGridItemAtCell(board, rtClass);
                                                    WeakRef.initFromObject(entityWeakRefFifth, 0);
                                                    Memory.writeInt64(workItemSeventh, 0);
                                                    Memory.writeInt64(workItemSeventh, 8, 0);
                                                    Memory.writeInt64(workItemSeventh, 16, 0);
                                                    Memory.writeInt64(workItemEighth, 0);
                                                    Memory.writeInt64(workItemEighth, 8, 0);
                                                    Memory.writeInt32(workItemEighth, 24, 0);
                                                    Memory.writeInt64(workItemEighth, 16, 0);
                                                    queryResultTenth = Engine.executeHelperVariant119(queryResultNinth, workItemExtra, entityWeakRef, entityWeakRefFifth, 1, this.plant, computedMetricAlt, elapsedDuration);
                                                    workItemExtra = queryResultTenth;
                                                    WeakRef.clear(entityWeakRefFifth);
                                                    if (((workItemExtra) & 1) != 0) {
                                                        queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                                                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                                        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                                        workItemAux = Memory.readInt64(queryResultFifth, 8);
                                                        workItemExtra = engine.messageRouter;
                                                        workItemFifth = Memory.readInt64(queryResultFifth);
                                                        if (workItemFifth != workItemAux) {
                                                            do {
                                                                workItemFifth.registerOrSerializeFields(0);
                                                                workItemFifth = workItemFifth + 48;
                                                            } while (workItemAux != workItemFifth);
                                                            workItemNext = Memory.readInt32(workItemExtra, 80);
                                                        }
                                                        Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                                                        if (((workItemNext) - 1) == 0) {
                                                            MessageRouter.flushDeferred(workItemExtra);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                resolvedEntity = resolvedEntity + 8;
                            } while (resolvedEntity != workItemSixth);
                        }
                        if (resolvedEntity != 0) {
                            Memory.release(resolvedEntity);
                        }
                    }
                    shouldJumpStep11 = false;
                    shouldJumpStep19 = false;
                    if (this != 0) {
                        workItemNext = localDataTenth;
                        shouldJumpStep10 = false;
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
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        shouldJumpStep18 = false;
                        if (!shouldJumpStep11) {
                            shouldJumpStep18 = true;
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    continue repeatStep8;
                    break;
                }
                if (shouldJumpStep20) {
                    enterBranchStep21 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                enterBranchStep13 = true;
                continue;
            }
            break;
        }
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, queryResultNext = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    isMatchAlt = Zombie.hasCondition(target, "chill");
                    if ((isMatchAlt & 1) == 0) {
                        queryResultNext = target.onPlantingCompleted();
                        return (~queryResultNext) & 1;
                    }
                }
            }
        }
        return 0;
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
            computedMetricExtra = PlantStallia.processGuacodileStep((workItemNext + (computedMetricAlt * 168)), target);
            result = computedMetricExtra;
            workItemFifth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 168);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (workItemFifth * 168)) + 168;
            entityWeakRef = Memory.readInt64(zombie);
            workItemExtra = 168;
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = PlantStallia.processGuacodileStep((computedMetricAlt - 168), (workItemAlt - 168));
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

    static processChardGuardStep(zombie, target, context, options) {
        let allocatedBuffer = 0, queryResult = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant192(localDataAlt, context, options, -1, -1);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        workItemAlt = target;
        workItemAux = workItemEighth;
        workItemExtra = workItemNext - workItemFifth;
        stepGuard: {
            if (workItemExtra != 0) {
                workItemSeventh = workItemExtra >> 3;
                if ((workItemSeventh >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemExtra);
                localDataNext = allocatedBuffer + (workItemSeventh << 3);
                workItemSixth = allocatedBuffer;
                if (workItemExtra >= 1) {
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    localData = workItemSixth + workItemExtra;
                }
            }
            queryResult = PlantStallia.processChardGuardStepSecondary(zombie, target, workItem, localDataExtra, ((workItemAux) & 1));
            result = localDataExtra;
            workItemAlt = queryResult;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            return workItemAlt;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static processChardGuardStepSecondary(zombie, target, options) {
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = Memory.readInt64(options);
        workItemNext = ((workItemFifth & 1) != 0) ? 10243 : 10245;
        if (Memory.readInt64(options, 8) == workItem) {
            workItemAlt = 0;
        } else {
            workItemAlt = 0;
            workItemExtra = 0;
            do {
                workItemAux = Memory.readInt64(workItem + (workItemExtra << 3));
                stepGuard: {
                    if (workItemAux != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAux.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = Engine.executeHelperVariant398(workItemAux, (workItemNext), Memory.readInt64(zombie, 8));
                            if ((queryResult & 1) != 0) break stepGuard;
                        }
                    }
                    workItemAux = Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3));
                    if (workItemAux != 0) {
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            queryResultNext = workItemAux.playSleepOrDisableAnim();
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                    zombie.onRelocateFinished(Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3)));
                    (Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3))).onAttackAnimationComplete(target);
                    workItemAlt = (workItemAlt) + 1;
                }
                workItem = Memory.readInt64(options);
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(options, 8) - workItem) >> 3) > workItemExtra);
        }
        return workItemAlt;
    }

    processStalliaStep(target, context, options, duration, targetX, targetY) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Board.getCurrent(this);
        workItemAlt = options;
        workItemAux = context;
        computedMetric = Math.sqrt(duration);
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(duration);
            computedMetric = queryResult;
        }
        let workItemSeventh = (duration >= 0) ? duration : (duration + 1);
        localDataExtra = 0;
        localDataFifth = 0;
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localDataAux, targetY);
        let workItemEighth = (Memory.readInt32(this.plant + 184)) - (workItemSeventh >> 1);
        let workItemNinth = (Memory.readInt32(this.plant + 184)) + (workItemSeventh >> 1);
        Engine.executeHelperVariant193(localDataExtra, (workItemAux), localDataAlt, workItemEighth, workItemNinth, (computedMetric * 64.0), 64.0);
        localData = 0;
        localDataSixth = 0;
        localDataNext = 0;
        workItemAux = workItemNext - workItemExtra;
        stepGuard: {
            if (workItemAux != 0) {
                workItemSixth = workItemAux >> 3;
                if ((workItemSixth >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemAux);
                localDataNext = allocatedBuffer + (workItemSixth << 3);
                workItemFifth = allocatedBuffer;
                if (workItemAux >= 1) {
                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    localDataSixth = workItemFifth + workItemAux;
                }
            }
            queryResultNext = this.processChardGuardStepSecondary(target, workItem, computedMetricNext, ((workItemAlt) & 1));
            result = localData;
            workItemAlt = queryResultNext;
            if (result != 0) {
                localDataSixth = result;
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                localDataFifth = result;
                Memory.release(result);
            }
            return workItemAlt;
        }
        RuntimeError.throwLengthError(computedMetricNext);
    }

    static processEMPeaStep(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantStallia.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStallia", 32);
        }
    }

    processStalliaStepSecondary() {
        let entityWeakRef = {};
        let result = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(this.plant + 156, 2);
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playEatAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Plant.getAnimRig(this.plant);
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        return result;
    }

    getProps(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        let workItemAlt = resolvedEntityNext;
        workItem = Memory.readInt64(workItemAlt, 152);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            workItemNext = rt_dynamic_cast<StalliaProps>resolvedEntityNext;
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant572(this.plant, (workItem + (((resolvedEntity) & 1) * 120)), outResult);
            queryResultNext = this.isUndergroundOrLowPlant((resolvedEntity) & 1);
            Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) | queryResultNext));
            queryResultAlt = Engine.executeHelperVariant151(outResult, 35, Memory.readFloat32((((resolvedEntity) & 1) != 0) ? (workItemNext + 460) : (workItemNext + 456)), 0.0);
            result = queryResultAlt;
            if (((resolvedEntity) & 1) != 0) {
            Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) | 4096));
            }
            return result;
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(this.plant, (workItem + (((resolvedEntity) & 1) * 120)), outResult);
        queryResultNext = this.isUndergroundOrLowPlant((resolvedEntity) & 1);
        Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) | queryResultNext));
        queryResultAlt = Engine.executeHelperVariant151(outResult, 35, Memory.readFloat32((((resolvedEntity) & 1) != 0) ? (workItemNext + 460) : (workItemNext + 456)), 0.0);
        result = queryResultAlt;
        if (((resolvedEntity) & 1) != 0) {
            Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) | 4096));
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StalliaProps", 464);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SingleScreenFade", 28);
        }
    }

    static processEffectScreenFade() {
        if (!Effect_ScreenFade._cachedRtClass) {
            Effect_ScreenFade._cachedRtClass = RtClass.create("Effect_ScreenFade", PlantFramework.getStaticClass());
            Effect_ScreenFade.registerReflection();
        }
        return Effect_ScreenFade._cachedRtClass;
    }

    static processEffectScreenFadeSecondary() {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, rtClassNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(PlantStallia.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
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
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItem, 75, localData);
        workItem = "Effect_ScreenFade";
        workItemNext = Effect_ScreenFade.createInstance;
        workItemAlt = 0;
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 2624) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 2624, rtClass);
                        rtClassNext = StandaloneEffect.getStaticClass();
                        rtClass.initializeRtClass(workItem, rtClassNext, workItemNext);
                        PlantStallia.registerReflectionVariant3();
                    }
                    queryResult = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    workItemAlt = (workItemAlt) + (queryResult & 1);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return (workItemAlt) < 6;
    }

    static processIceburgStep(zombie, target, context, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Engine.executeHelperVariant772(localDataNext | 4);
        localDataNext = target;
        Memory.writeFloat32(localData, duration);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context));
        workItem = target;
        workItemNext = localDataNext | 4;
        workItemAlt = Memory.readInt64(zombie, 184);
        if (workItemAlt != Memory.readInt64(zombie, 192)) {
            Memory.writeInt32(workItemAlt, (workItem));
            queryResult = StringUtils.copy((workItemAlt + 4), workItemNext);
            Memory.writeInt64(workItemAlt, 20, localData);
            Memory.writeInt64(zombie, 184, (Memory.readInt64(zombie, 184) + 28));
            result = queryResult;
        } else {
            queryResultNext = PlantStallia.processIceburgStepSecondary((zombie + 176), localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processIceburgStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 7905747460161236407) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 7905747460161236407;
        workItemAlt = target;
        workItemAux = 658812288346769700;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 7905747460161236407;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 2) * workItem;
            stepGuard: {
                if (computedMetricNext <= (329406144173384849)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 28);
                workItemNext = allocatedBuffer;
            }
            Memory.writeInt32((workItemNext + (computedMetricAux * 28)), (Memory.readInt32(target)));
            StringUtils.copy(((workItemNext + (computedMetricAux * 28)) + 4), (target + 4));
            Memory.writeInt64((workItemNext + (computedMetricAux * 28)) + 20, Memory.readInt64(target, 20));
            result = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAlt = workItemNext + (computedMetricAux * 28);
            workItemExtra = 28;
            if (workItemAlt != result) {
                computedMetricAux = 0;
                workItemFifth = result - workItemAlt;
                do {
                    Memory.writeInt32((computedMetricAlt + computedMetricAux) - 28, (Memory.readInt32((workItemAlt + computedMetricAux) - 28)));
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 24), ((workItemAlt + computedMetricAux) - 24));
                    Memory.writeInt64((computedMetricAlt + computedMetricAux) - 8, Memory.readInt64((workItemAlt + computedMetricAux) - 8));
                    computedMetricAux = computedMetricAux - 28;
                } while (workItemFifth != computedMetricAux);
                result = Memory.readInt64(zombie);
                computedMetric = computedMetricAlt + computedMetricAux;
                Memory.writeInt64(zombie, computedMetric);
                Memory.writeInt64(zombie, 8, (computedMetricAlt + 28));
                Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
                if (result != 0) {
                return Memory.release(result);
                }
                return result;
            }
            computedMetric = computedMetricAlt;
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, (computedMetricAlt + 28));
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (result != 0) {
                return Memory.release(result);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
