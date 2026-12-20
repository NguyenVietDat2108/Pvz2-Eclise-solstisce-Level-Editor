/**
 * PlantIceburg extends PlantFramework
 * Hierarchy: PlantIceburg -> PlantFramework -> RtObject
 */
"use strict";

export class PlantIceburg extends PlantFramework {
    constructor() {
        super();
        this.exploded = null;
        this.forceTargetZombie = null;
    }

    getRtClass() {
        if (!PlantIceburg._cachedRtClass) {
            PlantIceburg._cachedRtClass = RtClass.create("PlantIceburg", PlantFramework.getStaticClass());
            PlantIceburg.registerReflection();
        }
        return PlantIceburg._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantIceburg.ClassDescriptor;
        WeakRef.clear(this.forceTargetZombie);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantIceburg.ClassDescriptor;
        WeakRef.clear(this.forceTargetZombie);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.exploded = 0;
        return;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResultNext = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 2) {
            if ((workItem) != 4) return result;
            queryResult = this.getFootprintTileDimensions(0);
            localDataAux = queryResult;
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
            queryResultNext = WeakRef.clear(entityWeakRefNext);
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
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        BoardEntity.playSound(this.plant, localDataNext, 0.0);
        let queryResult = PlantIceburg.processEffectScreenFade();
        workItem = queryResult;
        stepGuard: {
            if (((Memory.atomicLoad(PlantIceburg.staticDescriptorPrimary)) & 1) != 0) {
                if (((Memory.atomicLoad(PlantIceburg.staticDescriptorSecondary)) & 1) == 0) break stepGuard;
                StringUtils.copy(localData, PlantIceburg.staticDescriptorTertiary);
                PlantIceburg.processIceburgStep(workItem, 1, localData, 2, 0.7);
                StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantIceburg.staticDescriptorFourth);
                queryResultNext = PlantIceburg.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
                return queryResultNext;
            }
            queryResultAlt = NativeRuntime.StaticInitGuard.acquire(PlantIceburg.staticDescriptorPrimary);
            if (queryResultAlt == 0) {
                if (((Memory.atomicLoad(PlantIceburg.staticDescriptorSecondary)) & 1) == 0) break stepGuard;
                StringUtils.copy(localData, PlantIceburg.staticDescriptorTertiary);
                PlantIceburg.processIceburgStep(workItem, 1, localData, 2, 0.7);
                StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantIceburg.staticDescriptorFourth);
                queryResultNext = PlantIceburg.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
                return queryResultNext;
            }
            Engine.executeHelperVariant775(PlantIceburg.staticDescriptorTertiary, 70, 180, 250, 50);
            NativeRuntime.StaticInitGuard.release(PlantIceburg.staticDescriptorPrimary);
            if (((Memory.atomicLoad(PlantIceburg.staticDescriptorSecondary)) & 1) == 0) break stepGuard;
            StringUtils.copy(localData, PlantIceburg.staticDescriptorTertiary);
            PlantIceburg.processIceburgStep(workItem, 1, localData, 2, 0.7);
            StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantIceburg.staticDescriptorFourth);
            queryResultNext = PlantIceburg.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
            return queryResultNext;
        }
        let queryResultAux = NativeRuntime.StaticInitGuard.acquire(PlantIceburg.staticDescriptorSecondary);
        if (queryResultAux == 0) {
            StringUtils.copy(localData, PlantIceburg.staticDescriptorTertiary);
            PlantIceburg.processIceburgStep(workItem, 1, localData, 2, 0.7);
            StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantIceburg.staticDescriptorFourth);
            queryResultNext = PlantIceburg.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
            return queryResultNext;
        }
        Engine.executeHelperVariant775(PlantIceburg.staticDescriptorFourth, 255, 255, 255, 50);
        NativeRuntime.StaticInitGuard.release(PlantIceburg.staticDescriptorSecondary);
        StringUtils.copy(localData, PlantIceburg.staticDescriptorTertiary);
        PlantIceburg.processIceburgStep(workItem, 1, localData, 2, 0.7);
        StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantIceburg.staticDescriptorFourth);
        queryResultNext = PlantIceburg.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
        return queryResultNext;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 5;
    }

    onArmorBroken() {
        return;
    }

    allowsMultiTileOccupancy() {
        return this.exploded == 0;
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = damageInfo;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            if (damageInfo != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = damageInfo.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (damageInfo + 8));
                    WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                    WeakRef.assign(this.forceTargetZombie, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt32(this.plant + 156, 2);
                    animRig = Plant.getAnimRig(this.plant);
                    WeakRef.initFromObject(entityWeakRefNext, 0);
                    localData = 0;
                    localDataNext = 0;
                    animRig.playEatAnim(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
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
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = this;
        stepGuard: {
            if (workItemFifth == 6) {
                queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "freeze", 6);
                if (queryResultSixth == 0) break stepGuard;
            }
            return 0;
        }
        workItemNext = Memory.readInt32(this.plant + 156);
        resolvedEntity = this.plant;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            if (workItemNext != 5) {
                if ((workItemNext) != 2) {
                    return 1;
                }
                this.exploded = 1;
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 312));
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAux);
                isMatch = WeakRef.isNull(entityWeakRefAux);
                workItemAlt = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                    queryResultSeventh = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                    result = queryResultSeventh;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                        workItemAlt = queryResultEighth;
                    }
                }
            } else {
                resolvedEntity = WeakRef.resolve(resolvedEntity + 312);
                Engine.executeHelperVariant572(this.plant, (Memory.readInt64(resolvedEntity, 152) + 120), localDataAux);
                queryResultAlt = this.isUndergroundOrLowPlant(1);
                localDataExtra = (queryResultAlt | localDataExtra) | 4096;
                resolvedEntity = Memory.readInt64(PlantIceburg.staticDescriptorPrimary);
                if (resolvedEntity == 0) {
                    allocatedBuffer = Memory.allocate(176);
                    Memory.writeInt64(workItemAux, 216, allocatedBuffer);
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
                    resolvedEntity = allocatedBuffer;
                }
                Engine.executeHelperVariant526(resolvedEntity, 67, entityWeakRefAux);
                workItemAux = 0;
                do {
                    queryResultAux = Engine.executeHelperVariant743(entityWeakRefAux);
                    shouldJumpSeventh = false;
                    if ((queryResultAux & 1) != 0) {
                        RtObjectIdMgr.getInstance(entityWeakRefAux, entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        queryResultNinth = Engine.executeHelperVariant398(resolvedEntity, 8197, this.plant);
                        if ((queryResultNinth & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            resolvedEntity.onAttackAnimationComplete(localDataAux);
                            workItemAux = (workItemAux) + 1;
                        }
                        WeakRef.clear(entityWeakRef);
                        Engine.executeHelperVariant742(entityWeakRefAux);
                        shouldJumpSeventh = true;
                    }
                } while (shouldJumpSeventh);
                Engine.executeHelperVariant741(entityWeakRefAux);
                shouldJumpFourth = false;
                if ((workItemAux) > 19) {
                    queryResultExtra = Engine.executeHelperVariant207();
                    localDataNext = 0;
                    localDataAlt = 0;
                    entityWeakRefAux = 0;
                    queryResultFifth = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot206));
                    workItemAlt = queryResultExtra;
                    resolvedEntity = Memory.readInt64(EngineGlobals.staticSlot206);
                    workItemAux = queryResultFifth;
                    if (workItemAux >= -16) break stepGuardSecond;
                    shouldJumpThird = false;
                    if (workItemAux < 23) {
                        entityWeakRefAux = workItemAux << 1;
                        workItemExtra = entityWeakRefAux | 1;
                        if (workItemAux != 0) {
                            shouldJumpThird = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        entityWeakRefAux = ((workItemAux + 16) & 18446744073709551600) | 1;
                        workItemExtra = allocatedBufferNext;
                        Memory.copy(workItemExtra, resolvedEntity, workItemAux);
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Engine.executeHelperVariant208(workItemAlt, entityWeakRefAux, 100.0);
                        Engine.executeHelperVariant207();
                        Engine.executeHelperVariant209();
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if (workItemAlt != 0) {
                        workItemNext = localDataNinth;
                        if (workItemNext != workItemAlt) {
                            resolvedEntity = workItemNext;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = resolvedEntity;
                            } while (workItemAlt != workItemNext);
                            result = localDataEighth;
                        } else {
                            result = workItemAlt;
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
                    if (result == 0) {
                        return 1;
                    }
                    Memory.release(result);
                    return 1;
                    workItemAlt = 0;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.clear(entityWeakRefAux);
                    PlantIceburg.processBombegranateStepSixth(resolvedEntity, Memory.readInt64(workItemAlt, 152), 0, 2, localDataAux);
                    WeakRef.clear(entityWeakRefNext);
                    if (workItemAlt != workItemAux) {
                        workItemExtra = "Play_IcebergLettuce_Freeze";
                        do {
                            resolvedEntity = Memory.readInt64(workItemAlt);
                            if (resolvedEntity != 0) {
                                entityWeakRefAux = 0;
                                localDataNext = 0;
                                localDataAlt = 0;
                                allocatedBufferAlt = Memory.allocate(32);
                                localDataAlt = allocatedBufferAlt;
                                Memory.writeBlock128(allocatedBufferAlt + 10, Memory.readBlock128(workItemExtra + 10));
                                Memory.writeBlock128(allocatedBufferAlt, Memory.readBlock128(workItemExtra));
                                Memory.writeBlock128(entityWeakRefAux, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferAlt, 26, 0);
                                BoardEntity.playSound(resolvedEntity, entityWeakRefAux, 0.0);
                            }
                            workItemAlt = workItemAlt + 8;
                        } while (workItemAux != workItemAlt);
                    }
                    if (workItemAlt != 0) {
                        result = workItemAlt;
                        Memory.release(result);
                    }
                    return 1;
                }
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAux);
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    getMaxChargeOrStageLevel(target) {
        return (target >> 9) & 1;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    if ((Memory.readInt32(this.plant + 156)) == 2) {
                        return 1;
                    }
                    queryResultNext = target.onPlantingCompleted();
                    if ((queryResultNext & 1) == 0) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantIceburg", 32);
        }
    }

    static registerReflectionVariant2() {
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
        workItem = Memory.readInt64(PlantIceburg.staticDescriptorPrimary);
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
                        PlantIceburg.registerReflectionVariant2();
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
            queryResultNext = PlantIceburg.processIceburgStepSecondary((zombie + 176), localDataNext);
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
        PlantIceburg.processBombegranateStepSeventh(zombie, target, localDataNext, options, localDataSeventh);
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

    static processBombegranateStepSeventh(zombie, target, context, options, outResult) {
        let computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, computedMetricFifth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemExtra = 0;
        let computedMetricSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, targetX = 0;
        let targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt32(target, 16);
        resolvedEntity = options;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        stepGuard: {
            if (workItemNext <= 6) {
                computedMetricAlt = targetY + -30.0;
                computedMetricExtra = Memory.readInt32(PlantIceburg.staticDescriptorPrimary + (workItemNext << 2)) + PlantIceburg.staticDescriptorPrimary;
                if (!(computedMetricExtra == 0)) {
                    if (computedMetricExtra == 1) {
                        localDataNext = targetX;
                        workItemAlt = (Memory.readInt32(zombie, 184)) - (Memory.readFloat32(target, 20));
                        workItemAux = (Memory.readInt32(zombie, 184)) + (Memory.readFloat32(target, 20));
                        Memory.writeFloat32(localDataAlt, computedMetricAlt);
                        computedMetricFifth = Engine.executeHelperVariant193(outResult, (resolvedEntity), localDataNext, workItemAlt, workItemAux, (Memory.readFloat32(target, 20) * 64.0), 64.0);
                        return computedMetricFifth;
                    }
                    if (computedMetricExtra == 2) {
                        localDataNext = 0;
                        localDataAlt = Memory.readInt32(zombie, 184);
                        Memory.writeFloat64(localDataAux, 2.1219957954e-314);
                        queryResult = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResult;
                    }
                    if (computedMetricExtra == 3) {
                        localDataNext = Memory.readInt32(zombie, 188);
                        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
                        localDataExtra = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
                        queryResultNext = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResultNext;
                    }
                    if (computedMetricExtra == 4) {
                        targetY = simd_scvtf(Memory.readFloat32(zombie, 188));
                        localDataNext = targetY - Memory.readFloat32(target, 20);
                        localDataAlt = 0;
                        localDataAux = (Memory.readFloat32(target, 20) + Memory.readFloat32(target, 20)) + 1.0;
                        localDataExtra = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
                        queryResultAlt = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext, (targetY - Memory.readFloat32(target, 20)), ((Memory.readFloat32(target, 20) + Memory.readFloat32(target, 20)) + 1.0), 1.0);
                        return queryResultAlt;
                    }
                    if (computedMetricExtra == 5) {
                        Memory.writeFloat64(localDataAux, simd_splat_imm(4294967297));
                        localDataNext = Memory.readInt32(zombie, 188);
                        localDataAlt = Memory.readInt32(zombie, 184);
                        queryResultAux = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResultAux;
                    }
                    if (computedMetricExtra == 6) break stepGuard;
                    return result;
                }
                targetY = Math.sqrt(Memory.readFloat32(target, 20));
                computedMetricNext = Memory.readFloat32(target, 20);
                if (StreamRuntime.flushOverflow(targetY, targetY)) {
                    queryResultExtra = Math.sqrt(computedMetricAux);
                    targetY = queryResultExtra;
                }
                workItemExtra = ((Memory.readFloat32(target, 20)) >= 0) ? (Memory.readFloat32(target, 20)) : ((Memory.readFloat32(target, 20)) + 1);
                localDataNext = targetX;
                Memory.writeFloat32(localDataAlt, computedMetricAlt);
                computedMetricSixth = Engine.executeHelperVariant193(outResult, (resolvedEntity), localDataNext, ((Memory.readInt32(zombie, 184)) - (workItemExtra >> 1)), ((workItemExtra >> 1) + (Memory.readInt32(zombie, 184))), (targetY * 64.0), Memory.readFloat32(target, 20), 64.0);
                result = computedMetricSixth;
            }
            return result;
        }
        Memory.writeFloat64(localData, 2.121995791e-314);
        (Memory.readInt64(zombie, 128)).spawnAttackProjectile(Memory.readInt32(zombie, 184), Memory.readInt32(workItem), 0, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = Memory.readInt64(outResult, 8);
        if (workItemNext < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItemNext, resolvedEntity);
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
        } else {
            Engine.executeHelperVariant195(outResult, computedMetric);
        }
        let queryResultFifth = WeakRef.clear(entityWeakRef);
        return queryResultFifth;
    }

    static processChardGuardStepSixth(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant122(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processChardGuardStepSeventh(target) {
        return PlantIceburg.processChardGuardStepEighth(target);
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

    static processChardGuardStepEighth(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant840(zombie);
        let queryResultNext = queryResult.evaluateTargetInActionRect(Memory.readInt64((Memory.readInt64(PlantIceburg.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(PlantIceburg.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant842(zombie, computedMetric);
        Engine.executeHelperVariant845(PlantIceburg.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant843(computedMetric);
        return queryResultAlt;
    }

}
