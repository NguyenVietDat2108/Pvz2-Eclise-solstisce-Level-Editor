/**
 * PlantDartichoke extends PlantFramework
 * Hierarchy: PlantDartichoke -> PlantFramework -> RtObject
 */
"use strict";

export class PlantDartichoke extends PlantFramework {
    constructor() {
        super();
        this.pfTargetIndex = -1;
        this.pfShotIndex = -1;
        this.pfTargets = [];
        this.currentAmmo = -1;
        this.plantfoodAmmoLeft = 0;
        this.mainAttackRefreshTime = 3.4028235e+38;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantDartichoke._cachedRtClass) {
            PlantDartichoke._cachedRtClass = RtClass.create("PlantDartichoke", PlantFramework.getStaticClass());
            PlantDartichoke.registerReflection();
        }
        return PlantDartichoke._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantDartichoke.ClassDescriptor;
        workItem = this.pfTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pfTargets;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.cachedHandle);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantDartichoke.ClassDescriptor;
        workItem = this.pfTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pfTargets;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = this.processDartichokeStepSixth();
        this.mainAttackRefreshTime = Number.MAX_VALUE;
        return queryResult;
    }

    onPlantAddedToBoard() {
        return this.getAsPlantAnimRig_Dartichoke();
    }

    updateCombatActions(target, context) {
        let queryResultAlt = 0, queryResultExtra = 0, randomUnit = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemSixth = 0;
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResultFifth = 0, isMatch = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultEighth = 0, isMatchNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntityNext = target;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = this.canFireAtTargetsInLane();
        if ((queryResultNext & 1) != 0) {
            workItem = this.pfTargetIndex;
            workItemNext = this.cachedHandleSecondary - this.pfTargets;
            if ((workItemNext >> 3) <= workItem) {
                if (workItemNext == 0) {
                    Memory.writeInt32(this.plant + 264, 1);
                    queryResultAlt = this.processDartichokeStepFourth(1, ((Memory.readInt32(workItemAux, 456)) + (workItem)));
                    this.pfTargetIndex = this.pfTargetIndex + 1;
                    return queryResultAlt;
                }
                this.pfTargetIndex = 0;
            }
        }
        let queryResultAux = this.canFireAtTargetsInLane();
        if ((queryResultAux & 1) != 0) {
            workItem = this.plantfoodAmmoLeft - 1;
            if (workItem < 0) {
                return 0;
            }
            this.plantfoodAmmoLeft = workItem;
            Memory.writeInt32(this.plant + 264, 1);
            queryResultExtra = this.processDartichokeStepFourth(1, ((Memory.readInt32(workItemAux, 460)) + this.pfShotIndex));
            this.pfShotIndex = this.pfShotIndex + 1;
            entityWeakRefNext = Memory.readInt64(queryResultExtra, 24);
            workItemAlt = queryResultExtra;
            workItemFifth = Memory.readInt64(workItemAux, 512);
            if ((Memory.readInt64(workItemAux, 520) - workItemFifth) == 16) {
                randomUnit = RandomGenerator.nextUnitFloat();
                computedMetric = (Memory.readFloat32(workItemFifth, 4) - Memory.readFloat32(workItemFifth)) * randomUnit;
                Memory.writeFloat32(entityWeakRefNext, (Memory.readFloat32(entityWeakRefNext) + (Memory.readFloat32(workItemFifth) + computedMetric)));
                computedMetricNext = RandomGenerator.getGlobal((Memory.readFloat32(entityWeakRefNext) + (Memory.readFloat32(workItemFifth) + computedMetric)), computedMetric, Memory.readFloat32(entityWeakRefNext), (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
                computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
                workItemSixth = Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968;
                workItemSeventh = (((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (((computedMetricExtra & 2147483646) | workItemSixth) >> 1);
                Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), workItemSeventh);
                Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
                workItemEighth = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
                workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
                workItemTenth = workItemNinth ^ (workItemEighth ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)));
                workItemSlot11 = ((4022730752 & (workItemTenth << 15)) ^ workItemTenth) ^ (((4022730752 & (workItemTenth << 15)) ^ workItemTenth) >> 18);
                computedMetricSixth = Memory.readFloat32((Memory.readInt64(workItemAux, 512)) + 12) - Memory.readFloat32((Memory.readInt64(workItemAux, 512)) + 8);
                computedMetricSeventh = Memory.readFloat32((Memory.readInt64(workItemAux, 512)) + 8) + (computedMetricSixth * ((workItemSlot11 * 2.3283064e-10) + 0.0));
                Memory.writeFloat32(localData, (Memory.readFloat32(localData) + computedMetricSeventh));
            }
            workItemAlt.onPlantDamaged(entityWeakRefNext);
            this.pfTargetIndex = this.pfTargetIndex + 1;
            queryResultFifth = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultFifth, (this.pfTargets + (this.pfTargetIndex << 3)), entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResultFifth;
            if ((isMatch & 1) != 0) {
                resolvedEntity = 0;
                WeakRef.clear(entityWeakRef);
                PlantDartichoke.processDartichokeStepFifth(workItemAlt, resolvedEntity);
                return workItemAlt;
            }
            queryResultSixth = WeakRef.getTableId(entityWeakRef);
            queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultSixth);
            result = queryResultSeventh;
            if (result == 0) {
                resolvedEntity = 0;
                WeakRef.clear(entityWeakRef);
                PlantDartichoke.processDartichokeStepFifth(workItemAlt, resolvedEntity);
                return workItemAlt;
            }
            queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            resolvedEntity = queryResultEighth;
            WeakRef.clear(entityWeakRef);
            PlantDartichoke.processDartichokeStepFifth(workItemAlt, resolvedEntity);
            return workItemAlt;
        }
        let computedMetricEighth = Engine.executeHelperVariant701(0.0, 1.0);
        result = this.plant;
        workItemExtra = Memory.readInt32(this.plant + 264);
        if (computedMetricEighth < Memory.readFloat32(workItemAux, 468)) {
            Memory.writeInt32(result, 264, 2);
            workItemAlt = 2;
        }
        let queryResultNinth = Plant.updateCombatCooldowns(result, target, (workItemAlt));
        Memory.writeInt32(this.plant + 264, (workItemExtra));
        workItemNext = this.plant;
        workItemAlt = queryResultNinth;
        if (this.isStateFlagActive == 0) {
            PlantDartichoke.processDartichokeStepVariant12(workItemNext, 0, entityWeakRefNext);
            WeakRef.assign(this.cachedHandle, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            isMatchNext = WeakRef.isValid(this.cachedHandle);
            if ((isMatchNext & 1) != 0) {
                this.isStateFlagActive = 1;
            }
        }
        resolvedEntityNext = WeakRef.resolve(this.cachedHandle);
        PlantDartichoke.processDartichokeStepFifth(workItemAlt, resolvedEntityNext);
        this.currentAmmo = this.currentAmmo - 1;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        resolvedEntityNext = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Dartichoke>resolvedEntityNext;
        }
        PlantDartichoke.getCachedStringList(result, this.currentAmmo, Memory.readInt32(workItemAux, 472));
        return workItemAlt;
    }

    findPrimaryTarget(target, context, options, outResult) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        workItem = context;
        if (this.isStateFlagActive != 0) {
            isMatch = WeakRef.isValid(this.cachedHandle);
            workItemNext = this.cachedHandle;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResult = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    if (((resolvedEntity.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        queryResultNext = PlantDartichoke.processDartichokeStepSecondary(resolvedEntity);
                        if ((queryResultNext & 1) == 0) {
                            queryResultAlt = Engine.executeHelperVariant382(resolvedEntity);
                            if ((queryResultAlt & 1) == 0) {
                                WeakRef.initEmpty(outResult);
                                queryResultAux = WeakRef.copyAssign(outResult, workItemNext);
                                return queryResultAux;
                            }
                        }
                    }
                }
            }
        }
        let queryResultExtra = super.findPrimaryTarget(target, (workItem), options, outResult);
        return queryResultExtra;
    }

    configureSpawnedProjectile() {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (this.cachedHandleSecondary == this.pfTargets) {
            result = Memory.readInt32(resolvedEntity, 452);
        } else {
            this.plantfoodAmmoLeft = Memory.readInt32(resolvedEntity, 472);
            computedMetric = ((Memory.readInt32(resolvedEntity, 472) * 1717986919) >> 33) + ((Memory.readInt32(resolvedEntity, 472) * 1717986919) >> 63);
            result = computedMetric + 1;
        }
        return result;
    }

    onPopAnimCommand() {
        this.isStateFlagActive = 0;
        return;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        resolvedEntity = this.plant;
        if ((Memory.readInt32(result.plant + 156)) != 4) {
            if ((workItem) != 1) return result;
        }
        if (this.currentAmmo <= 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity + 312);
            queryResult = this.enterHelpedBoostState(Memory.readFloat32(resolvedEntity, 476));
            result = queryResult;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpSixth = false;
        let queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.getProjectileTypeOverride(2, 2048, localDataAlt);
        entityWeakRef = this;
        if (workItemNext != resolvedEntity) {
            computedMetric = Memory.readFloat32(this.plant + 24);
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                shouldJumpSixth = false;
                if (resolvedEntityNext.positionX >= computedMetric) {
                    resolvedEntity = resolvedEntity + 8;
                    if (workItemNext != resolvedEntity) {
                        shouldJumpSixth = true;
                    }
                }
            } while (shouldJumpSixth);
            if (workItemNext != resolvedEntity) {
                resolvedEntityNext = resolvedEntity + 8;
                if (resolvedEntityNext != workItemNext) {
                    do {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                        if (resolvedEntityAlt.positionX >= computedMetric) {
                            WeakRef.assign(resolvedEntity, resolvedEntityNext);
                            resolvedEntity = resolvedEntity + 8;
                        }
                        resolvedEntityNext = resolvedEntityNext + 8;
                    } while (workItemNext != resolvedEntityNext);
                }
            }
        }
        if (resolvedEntity != resolvedEntityNext) {
            workItem = resolvedEntityNext - resolvedEntity;
            if ((resolvedEntity + workItem) != resolvedEntityNext) {
                resolvedEntityNext = resolvedEntityNext - ((workItem >> 3) << 3);
                resolvedEntityAlt = (workItem >> 3) << 3;
                do {
                    WeakRef.assign(resolvedEntity, (resolvedEntity + resolvedEntityAlt));
                    resolvedEntity = resolvedEntity + 8;
                } while (resolvedEntityNext != resolvedEntity);
            }
            if (resolvedEntityNext != resolvedEntity) {
                do {
                    WeakRef.clear(resolvedEntityNext - 8);
                    resolvedEntityNext = resolvedEntityNext - 8;
                } while (resolvedEntity != resolvedEntityNext);
            }
        }
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantDartichoke.processDartichokeStepVariant10((resolvedEntity + 480), localDataAlt, 1, localDataAux);
        resolvedEntityAlt = this.pfTargets;
        workItemNext = Memory.readInt64(this.pfTargets);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (Memory.readInt64(resolvedEntityAlt) != 0) {
            resolvedEntity = Memory.readInt64(this.cachedHandleSecondary);
            resolvedEntityNext = this.cachedHandleSecondary;
            if (resolvedEntity == workItemNext) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItemNext != resolvedEntity);
                result = Memory.readInt64(resolvedEntityAlt);
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                resolvedEntityNext = this.cachedHandleSecondary;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.pfTargets = localDataAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(resolvedEntityNext, localData);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.pfTargetIndex = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.cachedHandleTertiary = localDataNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.processDartichokeStepSixth();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultNext = super.activatePlantFood();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (resolvedEntity != 0) {
                        if (this != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (resolvedEntity != entityWeakRef);
                            result = localDataAlt;
                            queryResult = Memory.release(result);
                            return queryResult;
                        }
                        result = resolvedEntity;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                result = workItemNext;
            }
            skipSectionSecond = false;
            Memory.writeInt64(resolvedEntityNext, workItemNext);
            Memory.release(result);
            Memory.writeInt64(resolvedEntityAlt, 0);
            Memory.writeInt64(resolvedEntityAlt, 8, 0);
            Memory.writeInt64(resolvedEntityAlt, 16, 0);
            continue repeatStep5;
            break;
        }
    }

    playHelpedBoostAnim() {
        this.processDartichokeStepSixth();
        return super.playHelpedBoostAnim();
    }

    getDefaultDisabledStateId() {
        return 2;
    }

    filterIncomingDamage(damageInfo) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        super.filterIncomingDamage();
        workItemAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultAlt = damageInfo.enterUnpoweredState();
        let workItemSeventh = (((Memory.readUint8(queryResultAlt)) & 1) == 0) ? ((Memory.readUint8(queryResultAlt)) >> 1) : Memory.readInt64(queryResultAlt, 8);
        let workItemEighth = (((Memory.readUint8(queryResultAlt)) & 1) != 0) ? Memory.readInt64(queryResultAlt, 16) : (queryResultAlt + 1);
        workItem = workItemSeventh;
        workItemFifth = workItemEighth;
        if (workItem >= 7) {
            result = workItemFifth;
            workItemAux = "Veteran";
            workItemSixth = workItemFifth + workItem;
            do {
                shouldJumpThird = false;
                if ((workItem - 6) != 0) {
                    queryResultAux = Memory.findByte(result, 86);
                    workItemExtra = queryResultAux;
                    shouldJumpSecond = false;
                    if (workItemExtra != 0) {
                        queryResultExtra = Memory.compare(workItemExtra, workItemAux, 7);
                        shouldJumpFirst = false;
                        if (queryResultExtra != 0) {
                            result = workItemExtra + 1;
                            workItem = workItemSixth - (workItemExtra + 1);
                            if ((workItemSixth - result) >= 7) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResult = Zombie.isDead(damageInfo);
                                workItemAux = 1;
                                if ((queryResult & 1) == 0) {
                                    queryResultFifth = PlantDartichoke.processDartichokeStepSeventh((workItemAlt + 480), damageInfo);
                                    workItemAux = (workItemAux) - queryResultFifth;
                                }
                                workItem = Memory.readInt64(workItemAlt, 488);
                                workItemNext = Memory.readInt64(workItemAlt, 496);
                                return (resolvedEntity) + (((workItemAux) + (((workItemNext - workItem) >> 3) * 3435973837)) * 10000);
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemExtra != workItemSixth) {
                                if ((workItemExtra - workItemFifth) != -1) {
                                    workItemAux = 0;
                                    workItem = Memory.readInt64(workItemAlt, 488);
                                    workItemNext = Memory.readInt64(workItemAlt, 496);
                                    return (resolvedEntity) + (((workItemAux) + (((workItemNext - workItem) >> 3) * 3435973837)) * 10000);
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            } while (shouldJumpThird);
        }
        queryResult = Zombie.isDead(damageInfo);
        workItemAux = 1;
        if ((queryResult & 1) == 0) {
            queryResultFifth = PlantDartichoke.processDartichokeStepSeventh((workItemAlt + 480), damageInfo);
            workItemAux = (workItemAux) - queryResultFifth;
        }
        workItem = Memory.readInt64(workItemAlt, 488);
        workItemNext = Memory.readInt64(workItemAlt, 496);
        return (resolvedEntity) + (((workItemAux) + (((workItemNext - workItem) >> 3) * 3435973837)) * 10000);
    }

    static processBlastberryStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantDartichoke.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processDartichokeStep(zombie, target, context) {
        let computedMetricNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(target);
        workItemSixth = Memory.readInt64(target, 8);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemFifth != workItemSixth) {
                workItemNext = (workItem) & 1;
                workItemSeventh = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemFifth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                    } else {
                        workItemAlt = Memory.readInt64(workItemFifth, 8);
                        if (workItemAlt >= -16) break stepGuard;
                        workItemAux = Memory.readInt64(workItemFifth, 16);
                        shouldJumpFirst = false;
                        if (workItemAlt < 23) {
                            localData = workItemAlt << 1;
                            workItemExtra = workItemSeventh;
                            if (workItemAlt != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    computedMetricNext = Engine.executeHelperVariant790(Memory.readInt64((zombie.positionZ) + 96), computedMetric, (workItemNext));
                    result = computedMetricNext;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    workItemFifth = workItemFifth + 24;
                } while (workItemSixth != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processDartichokeStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 2) & 1;
    }

    static processDartichokeStepTertiary(zombie, duration) {
        let queryResult = Math.cos(zombie, Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        let queryResultNext = Math.sin(Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        Memory.writeFloat32(zombie, 144, (queryResult * duration));
        Memory.writeFloat32(zombie, 148, (-(queryResultNext * duration)));
        Memory.writeInt32(zombie, 152, 0);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDartichoke", 80);
        }
    }

    processDartichokeStepFourth(target, context) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        Plant.updateCombatCooldowns(this.plant, 0, target);
        workItem = context;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let computedMetricAlt = (Memory.readFloat32(resolvedEntity, 144) * Memory.readFloat32(resolvedEntity, 144)) + (Memory.readFloat32(resolvedEntity, 148) * Memory.readFloat32(resolvedEntity, 148));
        let computedMetricAux = ((Memory.readInt32(workItemNext, 464)) * (workItem)) * 3.1415927;
        Memory.writeFloat32(resolvedEntity, 216, (computedMetricAux / 180.0));
        computedMetric = computedMetricAlt + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152));
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetric), Math.sqrt(computedMetric))) {
            Math.sqrt(computedMetricNext);
        }
        PlantDartichoke.processDartichokeStepTertiary(resolvedEntity);
        return resolvedEntity;
    }

    static processDartichokeStepFifth(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        if (target != 0) {
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        }
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 376), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static getCachedStringList(zombie, target, context) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        PlantDartichoke.getCachedStringListSecondary(zombie);
        PlantDartichoke.processDartichokeStep(zombie, PlantDartichoke.staticDescriptorPrimary, 0);
        let computedMetric = target / context;
        workItemNext = target;
        stepGuard: {
            if (computedMetric > 0.5) {
                PlantDartichoke.getCachedStringListSecondary();
                workItem = PlantDartichoke.staticDescriptorPrimary;
            } else {
                if ((workItemNext) >= 1) {
                    PlantDartichoke.getCachedStringListTertiary();
                    workItem = PlantDartichoke.staticDescriptorSecondary;
                } else {
                    if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorTertiary)) & 1) == 0) {
                        queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorTertiary);
                        if (queryResult == 0) {
                        if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorFourth)) & 1) == 0) break stepGuard;
                        workItem = PlantDartichoke.staticDescriptorFifth;
                        return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
                        }
                        NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorTertiary);
                        if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorFourth)) & 1) == 0) break stepGuard;
                        workItem = PlantDartichoke.staticDescriptorFifth;
                        return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
                    }
                    if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorFourth)) & 1) == 0) break stepGuard;
                    workItem = PlantDartichoke.staticDescriptorFifth;
                }
            }
            return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
            if (queryResult == 0) {
                if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorFourth)) & 1) == 0) break stepGuard;
                workItem = PlantDartichoke.staticDescriptorFifth;
                return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
            }
            NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorTertiary);
            if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorFourth)) & 1) == 0) break stepGuard;
            workItem = PlantDartichoke.staticDescriptorFifth;
            return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorFourth);
        if (queryResultNext == 0) {
            workItem = PlantDartichoke.staticDescriptorFifth;
            return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
        }
        Memory.writeInt64(PlantDartichoke.staticDescriptorFifth, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFifth + 8, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFifth + 16, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorEntry6, PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorEntry7);
        NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorFourth);
        workItem = PlantDartichoke.staticDescriptorFifth;
        return PlantDartichoke.processDartichokeStep(zombie, workItem, 1);
    }

    processDartichokeStepSixth() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        this.currentAmmo = Memory.readInt32(resolvedEntity, 472);
        let queryResult = this.getAsPlantAnimRig_Dartichoke();
        return queryResult;
    }

    getAsPlantAnimRig_Dartichoke() {
        let result = 0, resolvedEntity = 0, workItem = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItem = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Dartichoke>workItem;
        }
        let queryResult = PlantDartichoke.getCachedStringList(result, this.currentAmmo, Memory.readInt32(resolvedEntity, 472));
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Dartichoke", 1064);
        }
    }

    static getCachedStringListSecondary() {
        let queryResult = 0;
        if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorSecondary);
                if (queryResult == 0) return PlantDartichoke.staticDescriptorTertiary;
                Engine.executeHelperVariant55(PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorFourth, (PlantDartichoke.staticDescriptorFourth + 240));
                NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorSecondary);
                return PlantDartichoke.staticDescriptorTertiary;
            }
            return PlantDartichoke.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorSecondary);
            if (queryResult == 0) return PlantDartichoke.staticDescriptorTertiary;
            Engine.executeHelperVariant55(PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorFourth, (PlantDartichoke.staticDescriptorFourth + 240));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorSecondary);
            return PlantDartichoke.staticDescriptorTertiary;
            }
            return PlantDartichoke.staticDescriptorTertiary;
        }
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth, 0.0);
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 16, 0.0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 9, StringUtils.packAscii("o_01"));
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 32, 0.0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 33, StringUtils.packAscii("o_02"));
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 56, 0.0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 57, StringUtils.packAscii("o_03"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 72, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 80, 0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 81, StringUtils.packAscii("o_04"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 120, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 128, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 168, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 176, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth, 24);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 24, 24);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 48, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 48, 24);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 72, 24);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 88, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 96, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 96, 24);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 120, 24);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 136, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 144, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 144, 24);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 168, 24);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 184, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 192, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 192, 24);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 104, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 112, 0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 105, StringUtils.packAscii("o_05"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 200, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 208, 0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 201, StringUtils.packAscii("o_09"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 1, Memory.readInt64("dart_ammo_01"));
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 129, StringUtils.packAscii("o_06"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 152, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 160, 0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 153, StringUtils.packAscii("o_07"));
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 177, StringUtils.packAscii("o_08"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 49, Memory.readInt64("dart_ammo_03"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 73, Memory.readInt64("dart_ammo_04"));
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 13, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 25, Memory.readInt64("dart_ammo_02"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 121, Memory.readInt64("dart_ammo_06"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 145, Memory.readInt64("dart_ammo_07"));
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 37, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 97, Memory.readInt64("dart_ammo_05"));
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 61, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 85, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 109, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 133, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 157, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 181, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 205, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 224, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 232, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 169, Memory.readInt64("dart_ammo_08"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 193, Memory.readInt64("dart_ammo_09"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 216, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 232, allocatedBuffer);
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 216, Memory.readBlock128("!"));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorEntry7, 0, PlantDartichoke.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorPrimary);
        if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorSecondary);
        if (queryResult == 0) return PlantDartichoke.staticDescriptorTertiary;
        Engine.executeHelperVariant55(PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorFourth, (PlantDartichoke.staticDescriptorFourth + 240));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorSecondary);
        return PlantDartichoke.staticDescriptorTertiary;
        }
        return PlantDartichoke.staticDescriptorTertiary;
    }

    static getCachedStringListTertiary() {
        let queryResult = 0;
        if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorSecondary);
                if (queryResult == 0) return PlantDartichoke.staticDescriptorTertiary;
                Engine.executeHelperVariant55(PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorFourth, (PlantDartichoke.staticDescriptorFourth + 72));
                NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorSecondary);
                return PlantDartichoke.staticDescriptorTertiary;
            }
            return PlantDartichoke.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorSecondary);
            if (queryResult == 0) return PlantDartichoke.staticDescriptorTertiary;
            Engine.executeHelperVariant55(PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorFourth, (PlantDartichoke.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorSecondary);
            return PlantDartichoke.staticDescriptorTertiary;
            }
            return PlantDartichoke.staticDescriptorTertiary;
        }
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth, 0.0);
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 16, 0.0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 9, StringUtils.packAscii("o_03"));
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 32, 0.0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 33, StringUtils.packAscii("o_06"));
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth, 24);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 24, 24);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 48, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 48, 24);
        Memory.writeBlock128(PlantDartichoke.staticDescriptorFourth + 56, 0.0);
        Memory.writeInt32(PlantDartichoke.staticDescriptorFourth + 57, StringUtils.packAscii("o_09"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 1, Memory.readInt64("dart_ammo_03"));
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 13, 0);
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 37, 0);
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 25, Memory.readInt64("dart_ammo_06"));
        Memory.writeInt64(PlantDartichoke.staticDescriptorFourth + 49, Memory.readInt64("dart_ammo_09"));
        Memory.writeUint8(PlantDartichoke.staticDescriptorFourth + 61, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorEntry7, 0, PlantDartichoke.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorPrimary);
        if (((Memory.atomicLoad(PlantDartichoke.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(PlantDartichoke.staticDescriptorSecondary);
        if (queryResult == 0) return PlantDartichoke.staticDescriptorTertiary;
        Engine.executeHelperVariant55(PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorFourth, (PlantDartichoke.staticDescriptorFourth + 72));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantDartichoke.staticDescriptorFifth, PlantDartichoke.staticDescriptorTertiary, PlantDartichoke.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantDartichoke.staticDescriptorSecondary);
        return PlantDartichoke.staticDescriptorTertiary;
        }
        return PlantDartichoke.staticDescriptorTertiary;
    }

    static processCaulipowerStepSeventh(zombie, target) {
        let allocatedBuffer = 0, workItemSixth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        entityWeakRef = zombie;
        workItemAux = target;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemExtra = 768614336404564650;
        if (computedMetric <= workItemExtra) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemExtra = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemExtra == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemExtra * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                workItem = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + workItem) - 16, 0);
                    Memory.writeInt64((computedMetric + workItem) - 8, 0);
                    Memory.writeInt64((computedMetric + workItem) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItem) - 24, Memory.readBlock128((workItemNext + workItem) - 24));
                    Memory.writeInt64((computedMetric + workItem) - 8, Memory.readInt64((workItemNext + workItem) - 8));
                    Memory.writeInt64((workItemNext + workItem) - 24, 0);
                    Memory.writeInt64((workItemNext + workItem) - 16, 0);
                    Memory.writeInt64((workItemNext + workItem) - 8, 0);
                    workItem = workItem - 24;
                } while (workItemAlt != workItem);
                computedMetric = computedMetric + workItem;
                workItemAux = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemAux) {
                workItemExtra = computedMetricAux;
                do {
                    workItemSixth = workItemExtra;
                    workItemExtra = workItemExtra - 24;
                    workItemFifth = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemExtra) != 0) {
                        entityWeakRef = Memory.readInt64(computedMetricAux - 16);
                        if (entityWeakRef != workItemFifth) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemFifth != entityWeakRef);
                            result = Memory.readInt64(workItemExtra);
                        } else {
                            result = workItemFifth;
                        }
                        Memory.writeInt64(computedMetricAux - 16, workItemFifth);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    computedMetricAux = workItemExtra;
                } while (computedMetricAux != workItemAux);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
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

    static processDartichokeStepEighth(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, queryResultExtra = 0, computedMetricAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        let computedMetric = 1 + (((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 14757395258967641293);
        let queryResult = PlantDartichoke.processDartichokeStepVariant9(outResult, computedMetric);
        result = queryResult;
        if ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) != -40) {
            workItemNext = 0;
            workItemAlt = 14757395258967641293;
            workItemAux = 1;
            do {
                localDataAlt = 0;
                localDataNext = 0;
                localData = 0;
                workItem = Memory.readInt64(outResult, 8);
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, 8, 0);
                    Memory.writeInt64(workItem, 16, 0);
                    Memory.writeInt64(workItem, 0);
                    Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                    Memory.writeInt64(workItem, 16, localDataNext);
                    localDataAlt = 0;
                    localDataNext = 0;
                    localData = 0;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                } else {
                    queryResultNext = PlantDartichoke.processCaulipowerStepSeventh(outResult, computedMetricNext);
                    result = queryResultNext;
                    if (workItemExtra != 0) {
                        if (resolvedEntity != workItemExtra) {
                            do {
                                WeakRef.clear(resolvedEntity - 8);
                                resolvedEntity = resolvedEntity - 8;
                            } while (workItemExtra != resolvedEntity);
                            result = localData;
                        } else {
                            result = workItemExtra;
                        }
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
                workItemNext = workItemNext + 1;
            } while ((workItemAux + (((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * workItemAlt)) > workItemNext);
        }
        workItemNext = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) == workItemNext) {
            return result;
        }
        workItemAlt = 0;
        workItemAux = 24;
        do {
            resolvedEntity = WeakRef.resolve(workItemNext + (workItemAlt << 3));
            workItemNext = Memory.readInt64(zombie, 8);
            workItemFifth = Memory.readInt64(zombie, 16);
            stepGuard: {
                if (workItemNext != workItemFifth) {
                    workItemExtra = 0;
                    do {
                        queryResultAux = Engine.executeHelperVariant625(workItemNext, resolvedEntity);
                        if ((queryResultAux & 1) != 0) break stepGuard;
                        workItemNext = workItemNext + 40;
                        workItemExtra = (workItemExtra) + 1;
                    } while (workItemFifth != workItemNext);
                } else {
                    workItemExtra = 0;
                }
            }
            computedMetricAlt = (Memory.readInt64(outResult) + (workItemExtra * workItemAux)) + 8;
            workItem = Memory.readInt64(outResult);
            resolvedEntity = Memory.readInt64(computedMetricAlt);
            workItemNext = Memory.readInt64(target) + (workItemAlt << 3);
            workItemFifth = computedMetricAlt;
            if (resolvedEntity != Memory.readInt64(workItemFifth, 8)) {
                WeakRef.initEmpty(resolvedEntity);
                queryResultExtra = WeakRef.copyAssign(resolvedEntity, workItemNext);
                Memory.writeInt64(workItemFifth, (Memory.readInt64(workItemFifth) + 8));
                result = queryResultExtra;
            } else {
                computedMetricAux = Engine.executeHelperVariant376((workItem + (workItemExtra * workItemAux)), workItemNext);
                result = computedMetricAux;
            }
            workItemNext = Memory.readInt64(target);
            workItemAlt = workItemAlt + 1;
        } while (((Memory.readInt64(target, 8) - workItemNext) >> 3) > workItemAlt);
        return result;
    }

    static processDartichokeStepVariant9(zombie, target) {
        let allocatedBuffer = 0, workItemNinth = 0, workItemTenth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, computedMetricNext = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = target;
        workItemFifth = Memory.readInt64(zombie);
        entityWeakRef = zombie;
        stepGuard: {
            if ((((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * 12297829382473034411) < workItem) {
                if (workItem >= (768614336404564651)) break stepGuard;
                allocatedBuffer = Memory.allocate((workItem + (workItem << 1)) << 3);
                result = allocatedBuffer;
                workItemNext = allocatedBuffer + ((workItem + (workItem << 1)) << 3);
                workItemAlt = allocatedBuffer + (Memory.readInt64(zombie, 8) - workItemFifth);
                computedMetric = Memory.readInt64(zombie, 8) - workItemFifth;
                workItemSeventh = Memory.readInt64(zombie, 8);
                if (computedMetric != 0) {
                    workItemAux = 0;
                    workItemNinth = computedMetric;
                    computedMetric = (computedMetric >> 3) * 12297829382473034411;
                    computedMetricNext = result + (((workItemNinth >> 3) * 12297829382473034411) * 24);
                    workItemExtra = workItemFifth - workItemSeventh;
                    do {
                        Memory.writeInt64((computedMetricNext + workItemAux) - 16, 0);
                        Memory.writeInt64((computedMetricNext + workItemAux) - 8, 0);
                        Memory.writeInt64((computedMetricNext + workItemAux) - 24, 0);
                        Memory.writeBlock128((computedMetricNext + workItemAux) - 24, Memory.readBlock128((workItemSeventh + workItemAux) - 24));
                        Memory.writeInt64((computedMetricNext + workItemAux) - 8, Memory.readInt64((workItemSeventh + workItemAux) - 8));
                        Memory.writeInt64((workItemSeventh + workItemAux) - 24, 0);
                        Memory.writeInt64((workItemSeventh + workItemAux) - 16, 0);
                        Memory.writeInt64((workItemSeventh + workItemAux) - 8, 0);
                        workItemAux = workItemAux - 24;
                    } while (workItemExtra != workItemAux);
                    Memory.writeInt64(zombie, ((result + (computedMetric * 24)) + workItemAux));
                    Memory.writeInt64(zombie, 8, workItemAlt);
                    Memory.writeInt64(zombie, 16, workItemNext);
                    workItemFifth = Memory.readInt64(zombie);
                    workItemSeventh = Memory.readInt64(zombie, 8);
                    if (workItemSeventh != workItemFifth) {
                        workItemSixth = workItemSeventh;
                        do {
                            workItemTenth = workItemSixth;
                            workItemSixth = workItemSixth - 24;
                            workItemEighth = Memory.readInt64(workItemTenth - 24);
                            if (Memory.readInt64(workItemSixth) != 0) {
                                entityWeakRef = Memory.readInt64(workItemSeventh - 16);
                                if (entityWeakRef != workItemEighth) {
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (workItemEighth != entityWeakRef);
                                    result = Memory.readInt64(workItemSixth);
                                } else {
                                    result = workItemEighth;
                                }
                                Memory.writeInt64(workItemSeventh - 16, workItemEighth);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            workItemSeventh = workItemSixth;
                        } while (workItemSeventh != workItemFifth);
                    }
                    if (workItemFifth == 0) {
                        return result;
                    }
                    return Memory.release(workItemFifth);
                }
                Memory.writeInt64(zombie, workItemAlt);
                Memory.writeInt64(zombie, 8, workItemAlt);
                Memory.writeInt64(zombie, 16, workItemNext);
                if (workItemFifth != 0) return Memory.release(workItemFifth);
            }
            return result;
        }
        let queryResultNext = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultNext, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultNext, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processDartichokeStepVariant10(target, context, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let workItem = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemNext = 0, entityWeakRefNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        PlantDartichoke.processDartichokeStepEighth(computedMetric);
        entityWeakRef = outResult;
        workItemNext = target;
        entityWeakRefNext = context;
        shouldJumpSecond = false;
        if ((entityWeakRefNext & 1) != 0) {
            shouldJumpFirst = false;
            if (entityWeakRefNext == workItemAlt) {
            } else {
                PlantDartichoke.processBlastberryStepSecondary(Memory.readInt64(entityWeakRefNext), Memory.readInt64(entityWeakRefNext, 8));
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        enterBranchFourth = false;
        while (true) {
            do {
                if (!enterBranchFourth) {
                    if (!enterBranchThird) {
                        Memory.writeInt64(entityWeakRef, 8, 0);
                        Memory.writeInt64(entityWeakRef, 16, 0);
                        Memory.writeInt64(entityWeakRef, 0);
                        queryResultNext = PlantDartichoke.processDartichokeStepVariant11(entityWeakRef, ((Memory.readInt64(workItemNext, 8) - Memory.readInt64(workItemNext)) >> 3));
                        result = queryResultNext;
                        if (workItemAlt != workItemAux) {
                            do {
                                workItemNext = Memory.readInt64(workItemAlt);
                                workItemExtra = Memory.readInt64(workItemAlt, 8);
                                if (workItemNext != workItemExtra) {
                                    do {
                                        entityWeakRefNext = Memory.readInt64(entityWeakRef, 8);
                                        if (entityWeakRefNext != Memory.readInt64(entityWeakRef, 16)) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                                            Memory.writeInt64(entityWeakRef, 8, (Memory.readInt64(entityWeakRef, 8) + 8));
                                            result = queryResultAlt;
                                        } else {
                                            queryResultAux = Engine.executeHelperVariant376(entityWeakRef, workItemNext);
                                            result = queryResultAux;
                                        }
                                        workItemNext = workItemNext + 8;
                                    } while (workItemExtra != workItemNext);
                                }
                                workItemAlt = workItemAlt + 24;
                            } while (workItemAlt != workItemAux);
                        }
                        if (workItemAlt != 0) {
                            if (entityWeakRefNext != workItemAlt) {
                                workItemNext = entityWeakRefNext;
                                do {
                                    workItem = workItemNext;
                                    workItemNext = workItemNext - 24;
                                    workItemAux = Memory.readInt64(workItem - 24);
                                    if (Memory.readInt64(workItemNext) != 0) {
                                        entityWeakRef = Memory.readInt64(entityWeakRefNext - 16);
                                        if (entityWeakRef != workItemAux) {
                                            do {
                                                WeakRef.clear(entityWeakRef - 8);
                                                entityWeakRef = entityWeakRef - 8;
                                            } while (workItemAux != entityWeakRef);
                                            result = Memory.readInt64(workItemNext);
                                        } else {
                                            result = workItemAux;
                                        }
                                        Memory.writeInt64(entityWeakRefNext - 16, workItemAux);
                                        Memory.release(result);
                                    }
                                    entityWeakRefNext = workItemNext;
                                } while (entityWeakRefNext != workItemAlt);
                                result = localData;
                                queryResult = Memory.release(result);
                                return queryResult;
                            }
                            result = workItemAlt;
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                enterBranchFourth = false;
                entityWeakRefNext = entityWeakRefNext + 24;
            } while (entityWeakRefNext == workItemAlt);
            PlantDartichoke.processBlastberryStepSecondary(Memory.readInt64(entityWeakRefNext), Memory.readInt64(entityWeakRefNext, 8));
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processDartichokeStepVariant11(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRefNext = 0;
        result = zombie;
        workItem = target;
        entityWeakRef = Memory.readInt64(zombie);
        stepGuard: {
            if (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) < workItem) {
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItem << 3);
                result = allocatedBuffer;
                workItemNext = allocatedBuffer;
                workItemAlt = allocatedBuffer + (Memory.readInt64(zombie, 8) - entityWeakRef);
                workItemAux = Memory.readInt64(zombie, 8);
                workItemExtra = workItem << 3;
                entityWeakRefNext = allocatedBuffer + (Memory.readInt64(zombie, 8) - entityWeakRef);
                if ((workItemAux - entityWeakRef) != 0) {
                    do {
                        WeakRef.initEmpty(entityWeakRefNext - 8);
                        queryResult = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                        result = queryResult;
                        workItemAux = workItemAux - 8;
                        entityWeakRefNext = entityWeakRefNext - 8;
                    } while (entityWeakRef != workItemAux);
                    entityWeakRef = Memory.readInt64(zombie, 8);
                    workItemAux = Memory.readInt64(zombie);
                }
                Memory.writeInt64(zombie, entityWeakRefNext);
                Memory.writeInt64(zombie, 8, workItemAlt);
                Memory.writeInt64(zombie, 16, (workItemNext + workItemExtra));
                if (entityWeakRef != workItemAux) {
                    do {
                        queryResultNext = WeakRef.clear(entityWeakRef - 8);
                        result = queryResultNext;
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                if (workItemAux != 0) {
                    return Memory.release(workItemAux);
                }
            }
            return result;
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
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

}
