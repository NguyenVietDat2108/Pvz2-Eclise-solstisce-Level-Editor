/**
 * PlantGuacodile extends PlantFramework
 * Hierarchy: PlantGuacodile -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGuacodile extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantGuacodile._cachedRtClass) {
            PlantGuacodile._cachedRtClass = RtClass.create("PlantGuacodile", PlantFramework.getStaticClass());
            PlantGuacodile.registerReflection();
        }
        return PlantGuacodile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = this.plant;
        workItemNext = context;
        if ((queryResult & 1) != 0) {
            Memory.writeInt32(workItem, 264, 1);
            queryResultNext = Plant.updateCombatCooldowns(workItem, 0, 1);
            Memory.writeInt32(this.plant + 264, -1);
            Memory.writeFloat32(localData, (Memory.readFloat32(queryResultNext, 24) + 60.0));
            queryResultNext.onPlantDamaged(localData, (Memory.readFloat32(queryResultNext, 24) + 60.0), Memory.readFloat32(queryResultNext, 24));
            Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
            workItemNext = queryResultNext;
            return workItemNext;
        }
        let queryResultAlt = Plant.updateCombatCooldowns(workItem, target, (workItemNext));
        return queryResultAlt;
        return workItemNext;
    }

    onPopAnimCommand() {
        let queryResultEighth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResultSeventh = PlantGuacodile.processEscapeRootStepVariant18(this.plant);
        result = queryResultSeventh;
        if ((result & 1) == 0) {
            if (((Memory.readUint8(this.plant + 40)) & BitUtils.bitMask(2)) == 0) {
                queryResult = this.canFireAtTargetsInLane();
                result = queryResult;
                if ((result & 1) == 0) {
                    this.plant.getProjectileTypeOverride(localDataNext);
                    localData = 0;
                    queryResultEighth = Engine.executeHelperVariant192(localData, 2, localDataNext, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
                    result = queryResultEighth;
                    if (workItemAlt != workItemExtra) {
                        do {
                            workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                            workItemNext = Memory.readInt32(this.plant + 36);
                            workItemAux = Memory.readInt64(workItemAlt);
                            workItemFifth = this.plant;
                            stepGuard: {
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
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, (workItemFifth + 272));
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                        queryResultNext = workItemAux.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                                        if ((queryResultNext & 1) != 0) {
                                            queryResultAlt = Zombie.isDyingOrDead(workItemAux);
                                            WeakRef.clear(entityWeakRefNext);
                                            queryResultAux = WeakRef.clear(entityWeakRef);
                                            result = queryResultAux;
                                            if ((queryResultAlt & 1) != 0) break stepGuard;
                                            queryResultExtra = this.processGuacodileStepFourth();
                                            result = queryResultExtra;
                                            if (workItemAlt != 0) {
                                                queryResultFifth = Memory.release(workItemAlt);
                                                result = queryResultFifth;
                                            }
                                            return result;
                                        }
                                        WeakRef.clear(entityWeakRefNext);
                                        queryResultSixth = WeakRef.clear(entityWeakRef);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                            workItemAlt = workItemAlt + 8;
                        } while (workItemExtra != workItemAlt);
                    }
                    if (workItemAlt != 0) {
                        queryResultFifth = Memory.release(workItemAlt);
                        result = queryResultFifth;
                    }
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let computedMetricSixth = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClassNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefAlt = 0;
        super.activatePlantFood();
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantGuacodile.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            workItemSixth = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItemSixth = 0;
        }
        this.getProjectileSpawnOffset(1, localDataAux);
        localDataAlt = 0;
        let queryResultSeventh = Engine.executeHelperVariant192(localDataAlt, 2, localDataAux, -1, -1);
        result = queryResultSeventh;
        if (resolvedEntity != workItemSeventh) {
            localDataNext = entityWeakRefAlt + 8;
            localData = Sexy_Delegate1_Zombie.ClassDescriptor;
            workItemEighth = entityWeakRefAlt + 40;
            computedMetric = 150.0;
            computedMetricNext = 1.0;
            computedMetricAlt = 0.0;
            computedMetricFifth = simd_pack_f32x2(128.0, 0.0);
            do {
                workItem = Memory.readInt32((Memory.readInt64(resolvedEntity)) + 36);
                workItemNext = Memory.readInt32(this.plant + 36);
                workItemAux = Memory.readInt64(resolvedEntity);
                workItemFifth = this.plant;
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
                        WeakRef.copyAssign(entityWeakRefNext, (workItemFifth + 272));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        queryResult = workItemAux.handleVirtualFrameworkStepSecondary(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRefNext);
                        result = queryResultNext;
                        if ((queryResult & 1) != 0) {
                            queryResultAlt = workItemAux.handleVirtualFrameworkStepSixth(0);
                            if ((queryResultAlt & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant397(workItemAux);
                                if ((queryResultAux & 1) == 0) {
                                    computedMetricSixth = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + computedMetricAux), (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricFifth, 1)));
                                    Memory.writeFloat32(entityWeakRefNext, (Memory.readFloat32(this.plant + 24) + computedMetricAux));
                                    Memory.writeFloat32(localDataExtra, (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricFifth, 1)));
                                    Memory.writeFloat32(localDataFifth, (Memory.readFloat32(this.plant + 32) + computedMetricAlt));
                                    rtClassNext = ZombieTosserSubSystem.getStaticClass();
                                    queryResultEighth = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
                                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                                    Memory.writeInt64(localDataNext, 0);
                                    Memory.writeInt64(localDataNext, 8, 0);
                                    Memory.writeInt64(localDataNext, 16, 0);
                                    Memory.writeInt64(workItemEighth, 0);
                                    Memory.writeInt64(workItemEighth, 8, 0);
                                    Memory.writeInt32(workItemEighth, 24, 0);
                                    Memory.writeInt64(workItemEighth, 16, 0);
                                    queryResultNinth = Engine.executeHelperVariant119(queryResultEighth, workItemAux, entityWeakRefNext, entityWeakRefAlt, 1, this.plant, computedMetricExtra, elapsedDuration);
                                    workItemExtra = queryResultNinth;
                                    WeakRef.clear(entityWeakRefAlt);
                                    if (((workItemExtra) & 1) != 0) {
                                        queryResultExtra = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                        workItemAlt = Memory.readInt64(queryResultExtra, 8);
                                        workItemExtra = engine.messageRouter;
                                        workItemFifth = Memory.readInt64(queryResultExtra);
                                        if (workItemFifth != workItemAlt) {
                                            do {
                                                workItemFifth.registerOrSerializeFields(0);
                                                workItemFifth = workItemFifth + 48;
                                            } while (workItemAlt != workItemFifth);
                                            workItem = Memory.readInt32(workItemExtra, 80);
                                        }
                                        Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
                                        if (((workItem) - 1) == 0) {
                                            MessageRouter.flushDeferred(workItemExtra);
                                        }
                                    }
                                }
                            }
                            Engine.executeHelperVariant572(this.plant, (Memory.readInt64(workItemSixth, 152) + 120), entityWeakRefNext);
                            workItemAux.onAttackAnimationComplete(entityWeakRefNext);
                            if (workItemAux != 0) {
                                workItem = localDataTenth;
                                if (workItem != workItemAux) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemAux != workItem);
                                    result = localDataNinth;
                                } else {
                                    result = workItemAux;
                                }
                                Memory.release(result);
                            }
                            result = localDataEighth;
                            if (result != 0) {
                                Memory.release(result);
                            }
                            result = localDataSeventh;
                            if (result != 0) {
                                Memory.release(result);
                            }
                            result = localDataSixth;
                            if (result != 0) {
                                queryResultFifth = Memory.release(result);
                                result = queryResultFifth;
                            }
                        }
                    }
                }
                resolvedEntity = resolvedEntity + 8;
            } while (resolvedEntity != workItemSeventh);
        }
        if (resolvedEntity != 0) {
            queryResultSixth = Memory.release(resolvedEntity);
            result = queryResultSixth;
        }
        return result;
    }

    isFlyingPlant() {
        let gridCoords = {};
        let localData = 0, localDataNext = 0;
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let queryResult = PlantGuacodile.processGuacodileStepTertiary(localData, localDataNext);
        return queryResult == 0;
    }

    isWallOrDefensivePlant() {
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, damageInfoNext = 0, localDataNinth = 0;
        stepGuard: {
            if (((Memory.readUint8(damageInfo, 17)) & 1) == 0) {
                queryResult = PlantGuacodile.processEscapeRootStepVariant18(this.plant);
                if ((queryResult & 1) == 0) {
                    if (((Memory.readUint8(this.plant + 40)) & BitUtils.bitMask(2)) == 0) {
                        queryResultNext = this.canFireAtTargetsInLane();
                        if ((queryResultNext & 1) == 0) break stepGuard;
                    }
                }
            }
            queryResultAlt = DamageInfo.initialize(outResult, damageInfo);
            return queryResultAlt;
        }
        DamageInfo.initialize(damageInfoNext, damageInfo);
        let queryResultAux = this.processGuacodileStepFourth();
        Memory.writeBlock128(outResult, Memory.readBlock128(damageInfoNext));
        Memory.writeInt64(outResult, 16, localData);
        Memory.writeInt64(outResult, 40, localDataAlt);
        Memory.writeBlock128(outResult + 24, Memory.readBlock128(localDataNext));
        Memory.writeInt64(outResult, 64, localDataExtra);
        Memory.writeBlock128(outResult + 48, Memory.readBlock128(localDataAux));
        localDataAlt = 0;
        localDataNext = 0;
        localDataExtra = 0;
        Memory.writeBlock128(outResult + 72, Memory.readBlock128(localDataFifth));
        localDataAux = 0;
        localDataSixth = 0;
        localDataFifth = 0;
        localDataEighth = 0;
        localDataSeventh = 0;
        Memory.writeInt64(outResult, 88, localDataSixth);
        Memory.writeInt64(outResult, 112, localDataEighth);
        Memory.writeBlock128(outResult + 96, Memory.readBlock128(localDataSeventh));
        Memory.writeInt32(outResult, 120, localDataNinth);
        return queryResultAux;
    }

    isInstantUsePlant() {
        let queryResultNext = 0;
        let queryResult = PlantGuacodile.processEscapeRootStepVariant18(this.plant);
        if ((queryResult & 1) == 0) {
            if (((Memory.readUint8(this.plant + 40)) & BitUtils.bitMask(2)) == 0) {
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) == 0) {
                    this.processGuacodileStepFourth();
                }
            }
        }
        return 1;
    }

    canTargetZombieEntity() {
        let queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let queryResult = PlantGuacodile.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), gridCoords);
        let queryResultNext = PlantGuacodile.processGuacodileStepTertiary(localData, localDataNext);
        result = queryResultNext;
        if ((queryResult & 1) != 0) {
            if (result == 0) {
                queryResultAlt = this.canFireAtTargetsInLane();
                if ((queryResultAlt & 1) == 0) {
                    return 0;
                }
            }
        }
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantGuacodile.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGuacodile.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantGuacodile.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GuacodileProps", workItem, GuacodileProps.createInstance);
            PlantGuacodile.registerReflection();
            result = Memory.readInt64(PlantGuacodile.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GuacodileProps", 456);
        }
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
            computedMetricExtra = PlantGuacodile.processGuacodileStep((workItemNext + (computedMetricAlt * 168)), target);
            result = computedMetricExtra;
            workItemFifth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 168);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (workItemFifth * 168)) + 168;
            entityWeakRef = Memory.readInt64(zombie);
            workItemExtra = 168;
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = PlantGuacodile.processGuacodileStep((computedMetricAlt - 168), (workItemAlt - 168));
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

    static processGuacodileStepTertiary(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = PlantGuacodile.getStaticClassVariant2();
                    isMatch = workItemNext.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static getStaticClassVariant2() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", PlantFramework.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPad", 360);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGuacodile", 16);
        }
    }

    processGuacodileStepFourth() {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = Plant.updateCombatCooldowns(this.plant, 0, 1);
        Memory.writeInt32(this.plant + 264, -1);
        Memory.writeFloat32(localData, (Memory.readFloat32(queryResult, 24) + -15.0));
        queryResult.onPlantDamaged(localData, (Memory.readFloat32(queryResult, 24) + -15.0), -15.0);
        PlantGuacodile.processGuacodileStepFifth(queryResult);
        Board.attachEffectToEntity(this.plant);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot165);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultNext;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = this.plant;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAlt = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultAlt;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAux = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAux;
        }
        return result;
    }

    static processGuacodileStepFifth(zombie) {
        let queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt32(zombie, 376, 0);
        let queryResult = Engine.executeHelperVariant374(zombie);
        localData = 0;
        localData = 16;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultNext = PopAnimRig.playClip(queryResult, computedMetric, 0, localDataAlt);
        Memory.writeInt32(zombie, 380, queryResultNext);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        Memory.writeInt64(zombie, 144, 0);
        Memory.writeInt32(zombie, 152, 0);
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

}
