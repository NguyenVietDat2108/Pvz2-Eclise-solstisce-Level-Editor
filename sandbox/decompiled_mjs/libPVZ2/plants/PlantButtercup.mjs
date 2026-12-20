/**
 * PlantButtercup extends PlantFramework
 * Hierarchy: PlantButtercup -> PlantFramework -> RtObject
 */
"use strict";

export class PlantButtercup extends PlantFramework {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.effectTimer = 0.0;
        this.cachedHandleFifth = null;
        this.effectTimerSecondary = 0.0;
        this.cachedHandleSixth = null;
        this.stateCounter = 0;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!PlantButtercup._cachedRtClass) {
            PlantButtercup._cachedRtClass = RtClass.create("PlantButtercup", PlantFramework.getStaticClass());
            PlantButtercup.registerReflection();
        }
        return PlantButtercup._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantButtercup.ClassDescriptor;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantButtercup.ClassDescriptor;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    getPlantHitOffset(targetPlant) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantButtercup.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantButtercup.staticDescriptorSecondary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantButtercup.processButtercupStep(targetPlant, localDataNext, localDataAux);
        return queryResult;
    }

    onPlantEatenByZombie() {
        let boardAlt = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let board = 0, boardNext = 0, rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        workItemFifth = 0;
        workItemSixth = 512;
        do {
            boardAlt = Board.getCurrent();
            shouldJumpStep11 = false;
            if (workItemFifth < Memory.readInt32(boardAlt, 216)) {
                workItemSeventh = 0;
                shouldJumpStep10 = false;
                repeatStep8: while (true) {
                    board = Board.getCurrent();
                    shouldJumpStep9 = false;
                    if (workItemSeventh >= Memory.readInt32(board, 220)) {
                        workItemFifth = workItemFifth + 1;
                        workItemSixth = workItemSixth + 20;
                        shouldJumpStep9 = true;
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    boardNext = Board.getCurrent();
                    result = boardNext;
                    workItem = Memory.readInt32((boardNext + workItemSixth) + (workItemSeventh << 2));
                    shouldJumpFirst = false;
                    if ((Memory.readInt32((result + workItemSixth) + (workItemSeventh << 2))) == 0) {
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        continue repeatStep8;
                    }
                    shouldJumpSecond = false;
                    if ((workItem) == 3) {
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        continue repeatStep8;
                    }
                    gridCoords = workItemFifth;
                    localDataNext = workItemSeventh;
                    queryResultAlt = PlantButtercup.processButtercupStepSecondary(result, gridCoords);
                    shouldJumpThird = false;
                    if ((queryResultAlt & 1) != 0) {
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        continue repeatStep8;
                    }
                    BoardEntity.getGridCoords(this.plant, gridCoords);
                    workItem = localDataNext;
                    workItemNext = gridCoords;
                    workItemAlt = workItemSeventh == (localDataNext + 1);
                    workItemAux = workItemSeventh == (localDataNext - 1);
                    workItemExtra = workItemSeventh == localDataNext;
                    shouldJumpSixth = false;
                    stepGuard: {
                        if (workItemFifth > workItemNext) {
                            if (((workItemExtra) | ((workItemAlt) | (workItemAux))) != 0) break stepGuard;
                        }
                        shouldJumpFourth = false;
                        if (workItemSeventh != workItem) {
                            workItemSeventh = workItemSeventh + 1;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            shouldJumpFifth = false;
                            if (workItemFifth != (workItemNext & 4294967295)) {
                                workItemSeventh = workItemSeventh + 1;
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    }
                    if (shouldJumpSixth) {
                        continue repeatStep8;
                    }
                    gridCoords = workItemFifth;
                    localDataNext = workItemSeventh;
                    workItem = localDataFifth;
                    shouldJumpSeventh = false;
                    if (workItem < localDataSixth) {
                        Memory.writeInt32(workItem, (workItemFifth));
                        Memory.writeInt32(workItem, 4, (workItemSeventh));
                        localDataFifth = workItem + 8;
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpSeventh = true;
                    }
                    if (shouldJumpSeventh) {
                        continue repeatStep8;
                    }
                    Engine.executeHelperVariant282(localDataExtra, gridCoords);
                    workItemSeventh = workItemSeventh + 1;
                    continue repeatStep8;
                    break;
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
        } while (shouldJumpStep11);
        let queryResultAux = PlantButtercup.processBombardmintStepSecondary(localDataExtra, localDataFifth);
        result = queryResultAux;
        if (workItemFifth != workItem) {
            workItemNinth = 76;
            do {
                gridCoords = 0;
                localDataAux = 0;
                Engine.executeHelperVariant191(gridCoords, 2, (Memory.readInt32(workItemFifth)), (Memory.readInt32(workItemFifth, 4)));
                workItemSixth = Memory.readInt32(workItemFifth, 4);
                workItemSeventh = Memory.readInt32(workItemFifth);
                if (workItemTenth != workItemSlot11) {
                    do {
                        workItemEighth = Memory.readInt64(workItemTenth);
                        if (workItemEighth != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemEighth.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                Memory.writeBlock128(localData, workItemEighth.positionX);
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, (workItemEighth + 8));
                                WeakRef.initEmpty(entityWeakRefExtra);
                                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (workItemEighth + 8));
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                this.getAsButtercupProjectileSecondary(entityWeakRefExtra, Memory.readBlock128(localData), Memory.readFloat32(localDataAlt), workItemEighth.positionZ);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefExtra);
                                WeakRef.clear(entityWeakRefAux);
                            }
                        }
                        workItemTenth = workItemTenth + 8;
                    } while (workItemSlot11 != workItemTenth);
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.initEmpty(entityWeakRefAux);
                this.getAsButtercupProjectileSecondary(entityWeakRef, (((workItemSeventh) << 6) + 232), (((workItemSixth) * (workItemNinth)) + 222), 0.0);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRef);
                result = gridCoords;
                if (result != 0) {
                    localDataAux = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                workItemFifth = workItemFifth + 8;
            } while (workItemFifth != localDataFifth);
        }
        if (workItemFifth != 0) {
            queryResultNext = Memory.release(workItemFifth);
            result = queryResultNext;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, isMatch = 0, props = 0, queryResultAlt = 0, propsNext = 0, workItemAlt = 0, propsAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        workItem = 0;
        resolvedEntity = target;
        workItemNext = context;
        if (resolvedEntity != 0) {
            if (((result) & 1) == 0) {
                queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (workItemNext));
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                entityWeakRefAlt = 0;
                localData = 0;
                workItem = queryResultNext;
                if (workItem != 0) {
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        props = this.getProps();
                        queryResultAlt = resolvedEntity.isManualTapActivated(Memory.readFloat32(props, 536));
                        Memory.writeFloat32(entityWeakRefAlt, queryResultAlt);
                        Memory.writeFloat32(localDataAux, computedMetricNext);
                        Memory.writeFloat32(localData, computedMetric);
                        propsNext = this.getProps();
                        Memory.writeFloat32(entityWeakRefAlt, (queryResultAlt + (Memory.readFloat32(propsNext, 452) * -64.0)));
                        Engine.executeHelperVariant277((queryResultAlt + (Memory.readFloat32(propsNext, 452) * -64.0)), computedMetricNext, localDataNext);
                        if (localDataNext == -1) {
                            if (localDataAlt == -1) {
                                entityWeakRefAlt = Memory.readInt64(this.plant + 24);
                                localData = Memory.readInt32(this.plant + 32);
                            }
                        }
                        workItemAlt = rt_dynamic_cast<ButtercupProjectile>workItem;
                        if (((workItemAlt != null) & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                            WeakRef.copyAssign((workItem + 392), entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            propsAlt = this.getProps();
                            this.getAsButtercupProjectile(workItem, entityWeakRefAlt, (propsAlt + 496));
                        }
                    }
                }
                WeakRef.clear(entityWeakRefNext);
            }
        }
        return workItem;
    }

    evaluateTargetInActionRect(outResult) {
        return WeakRef.initEmpty(outResult);
    }

    onPlantStateEntered() {
        this.cachedHandleFourth = 0;
        this.cachedHandleFifth = 0;
        this.stateCounter = 0;
        this.cachedHandleSixth = 0;
        return;
    }

    onPlantStateUpdated(context) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        result = this;
        if (context != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = context.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = context.isInstanceOf(rtClassNext);
                result = isMatchNext;
                if ((result & 1) != 0) {
                    queryResult = this.canTargetZombieEntity(context);
                    result = queryResult;
                    if ((result & 1) != 0) {
                        Memory.writeInt32(this.plant + 264, 0);
                        queryResultNext = Plant.hasTargetInLane(this.plant);
                        if ((queryResultNext & 1) != 0) {
                            queryResultAlt = this.onPlantEatenByZombie();
                            result = queryResultAlt;
                        } else {
                            queryResultAux = this.updateCombatActions(context, 0);
                            result = queryResultAux;
                        }
                        Memory.writeInt32(this.plant + 264, -1);
                    }
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(damageInfo);
        if (resolvedEntity != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = this.canTargetZombieEntity(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    workItem = Memory.readInt64(damageInfo, 16);
                    if ((workItem & 327680) != 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        result = this.cachedHandleSecondary;
                        if (result < this.cachedHandleTertiary) {
                            WeakRef.copyHandle(result, entityWeakRef);
                            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                        } else {
                            Engine.executeHelperVariant120(this.cachedHandle, entityWeakRef);
                        }
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        this.isEdibleByZombies();
                        workItem = Memory.readInt64(damageInfo, 16);
                    }
                    if (((workItem) & BitUtils.bitMask(19)) != 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        result = this.cachedHandleSecondary;
                        if (result < this.cachedHandleTertiary) {
                            WeakRef.copyHandle(result, entityWeakRef);
                            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                        } else {
                            Engine.executeHelperVariant120(this.cachedHandle, entityWeakRef);
                        }
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        rtClassNext = PlantButtercup.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            rtClassAlt = PlantButtercup.getStaticClass();
                            isMatchAlt = resolvedEntity.isInstanceOf(rtClassAlt);
                            if ((isMatchAlt & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(resolvedEntity + 1104);
                                if (resolvedEntity == 0) {
                                    queryResultNext = DamageInfo.initialize(outResult, damageInfo);
                                    return queryResultNext;
                                }
                            }
                        }
                        Memory.writeInt32(this.plant + 264, 0);
                        queryResultAlt = Plant.hasTargetInLane(this.plant);
                        if ((queryResultAlt & 1) != 0) {
                            this.onPlantEatenByZombie();
                        } else {
                            this.updateCombatActions(resolvedEntity, 0);
                        }
                        Memory.writeInt32(this.plant + 264, -1);
                    }
                    if (resolvedEntity != 0) {
                        if (((Memory.readInt64(damageInfo, 16)) & 1) != 0) {
                            Memory.writeInt32(this.plant + 264, 0);
                            queryResultAux = Plant.hasTargetInLane(this.plant);
                            if ((queryResultAux & 1) != 0) {
                                this.onPlantEatenByZombie();
                            } else {
                                this.updateCombatActions(resolvedEntity, 0);
                            }
                            Memory.writeInt32(this.plant + 264, -1);
                        }
                    }
                }
            }
        }
        queryResultNext = DamageInfo.initialize(outResult, damageInfo);
        return queryResultNext;
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        if (damageInfo != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = damageInfo.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = damageInfo.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) != 0) {
                    queryResult = this.canTargetZombieEntity(damageInfo);
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt32(this.plant + 264, 0);
                        queryResultNext = Plant.hasTargetInLane(this.plant);
                        if ((queryResultNext & 1) != 0) {
                            this.onPlantEatenByZombie();
                        } else {
                            this.updateCombatActions(damageInfo, 0);
                        }
                        Memory.writeInt32(this.plant + 264, -1);
                    }
                }
            }
        }
        return super.getEffectiveAttackDamage(damageInfo);
    }

    isInstantUsePlant(targetPlant) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        if (targetPlant != 0) {
            queryResult = this.canTargetZombieEntity(targetPlant);
            if ((queryResult & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (targetPlant + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                result = this.cachedHandleSecondary;
                if (result < this.cachedHandleTertiary) {
                    WeakRef.copyHandle(result, entityWeakRef);
                    this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                } else {
                    Engine.executeHelperVariant120(this.cachedHandle, entityWeakRef);
                }
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                this.isEdibleByZombies();
            }
        }
        return 0;
    }

    isLobbedShooter(target) {
        let queryResult = 0, queryResultNext = 0;
        if (target != 0) {
            queryResult = this.canTargetZombieEntity(target);
            if ((queryResult & 1) != 0) {
                Memory.writeInt32(this.plant + 264, 0);
                queryResultNext = Plant.hasTargetInLane(this.plant);
                if ((queryResultNext & 1) != 0) {
                    this.onPlantEatenByZombie();
                } else {
                    this.updateCombatActions(target, 0);
                }
                Memory.writeInt32(this.plant + 264, -1);
            }
        }
        return 0;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        stepGuard: {
            if (target != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (target + 8));
                workItemAux = this.cachedHandle;
                workItemExtra = this.cachedHandleSecondary;
                do {
                    shouldJumpSecond = false;
                    if (workItemExtra != workItemAux) {
                        isMatch = WeakRef.areEqual(workItemAux, entityWeakRef);
                        shouldJumpFirst = false;
                        if ((isMatch & 1) == 0) {
                            workItemAux = workItemAux + 8;
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
                WeakRef.clear(entityWeakRef);
                if (this.cachedHandleSecondary == workItemAux) break stepGuard;
            }
            workItem = 0;
            return (workItem) & 1;
        }
        workItemNext = target.entityFlags;
        workItemAlt = Memory.readInt32(this.plant + 36);
        if (!((workItemAlt & BitUtils.bitMask(1)) != 0) || !(((workItemNext) & 1) != 0)) {
            workItem = 0;
            if (((workItemAlt) & 1) == 0) return ((workItem) & 1);
            if (((workItemNext) & BitUtils.bitMask(1)) == 0) return ((workItem) & 1);
        }
        let props = this.getProps();
        let queryResult = PlantButtercup.processBrambleBushStepVariant28((props + 456), target);
        if ((queryResult & 1) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        let queryResultNext = Zombie.isDyingOrDead(target);
        if ((queryResultNext & 1) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        let queryResultAlt = Engine.executeHelperVariant382(target);
        if ((queryResultAlt & 1) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        let isMatchNext = Zombie.hasCondition(target, "freeze");
        if ((isMatchNext & 1) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        let isMatchAlt = Zombie.hasCondition(target, "stun");
        if ((isMatchAlt & 1) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        let isMatchAux = Zombie.hasCondition(target, "hypnotized");
        if ((isMatchAux & 1) != 0) {
            workItem = 0;
            return (workItem) & 1;
        }
        let queryResultAux = target.allowsMultiTileOccupancy();
        workItem = queryResultAux ^ 1;
        return (workItem) & 1;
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

    static processBombardmintStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantButtercup.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombiePirateBarrel._cachedRtClass) {
            ZombiePirateBarrel._cachedRtClass = RtClass.create("ZombiePirateBarrel", PlantFramework.getStaticClass());
            ZombiePirateBarrel.registerReflection();
        }
        return ZombiePirateBarrel._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrel", 1120);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static processButtercupStepTertiary(zombie, target, context) {
        let computedMetric = 0.0;
        let computedMetricNext = RandomGenerator.getGlobal(zombie, (context.prevPositionX * context.prevPositionY));
        let computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
        let computedMetricSixth = Math.max((context.prevPositionX * context.prevPositionY), 0.0) - Math.min((context.prevPositionX * context.prevPositionY), 0.0);
        let computedMetricSeventh = Math.min((context.prevPositionX * context.prevPositionY), 0.0) + (computedMetricSixth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricEighth = RandomGenerator.getGlobal(computedMetricSeventh, (context.gridCol * context.gridRow), ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricNinth = Math.max((context.gridCol * context.gridRow), 0.0) - Math.min((context.gridCol * context.gridRow), 0.0);
        let computedMetricTenth = (((Memory.readInt64(computedMetricEighth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricEighth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricEighth, 4992, ((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)))) << 15);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target) - zombie.positionX), (Memory.readFloat32(target, 4) - zombie.positionY));
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))));
        computedMetric = (((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) < ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ)) ? ((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) : ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ);
        let computedMetricSlot14 = Math.min((context.gridCol * context.gridRow), 0.0) + (computedMetricNinth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        let vl0_26_x = (Memory.readFloat32(target) - zombie.positionX) * (1.0 / (context.gridCol + computedMetricSlot14));
        let vl0_27_y = (Memory.readFloat32(target, 4) - zombie.positionY) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot15 = (Memory.readFloat32(target, 8) - zombie.positionZ) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot16 = ((context.gridCol + computedMetricSlot14) * (context.gridCol + computedMetricSlot14)) * -0.125;
        Memory.writeFloat32(zombie, 144, vl0_26_x);
        Memory.writeFloat32(zombie, 148, vl0_27_y);
        let computedMetricSlot17 = (context.gridCol + computedMetricSlot14) * ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16));
        Memory.writeInt32(zombie, 156, 0);
        Memory.writeInt32(zombie, 160, 0);
        Memory.writeFloat32(zombie, 152, (computedMetricSlot15 - (computedMetricSlot17 * 0.5)));
        Memory.writeFloat32(zombie, 164, ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16)));
        return computedMetricEighth;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantButtercup", 88);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ButtercupProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsButtercupProjectile(target, context, options) {
        let workItemAux = 0, props = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = PlantButtercup.processButtercupStepTertiary(target, context, options);
        result = queryResult;
        workItemAlt = context;
        if (target != 0) {
            workItemAux = rt_dynamic_cast<ButtercupProjectile>target;
            result = workItemAux != null;
            if ((result & 1) != 0) {
                Memory.writeInt64((target + 372), Memory.readInt64(context));
                Memory.writeInt32(target, 380, (Memory.readInt32(context, 8)));
                this.cachedHandleFourth = simd_insert_u64(0.0, 0, PlantButtercup.staticDescriptorPrimary);
                this.cachedHandleSixth = this;
                this.stateCounter = 1;
                this.cachedHandleSeventh = PlantButtercup.staticDescriptorSecondary;
                Memory.writeInt32(target, 432, 1);
                Memory.writeInt64(target, 424, this);
                Memory.writeBlock128((target + 408), this.cachedHandleFourth);
                Memory.writeInt64(target, 440, PlantButtercup.staticDescriptorSecondary);
                props = this.getProps();
                queryResultNext = this.canFireAtTargetsInLane();
                result = queryResultNext;
                workItemAlt = props;
                if ((result & 1) != 0) {
                    workItem = Memory.readInt32(workItemAlt, 628);
                    workItemNext = Memory.readInt32(workItemAlt, 636);
                } else {
                    workItem = Memory.readInt32(workItemAlt, 624);
                    workItemNext = Memory.readInt32(workItemAlt, 632);
                }
                Memory.writeInt32(target, 384, (workItem));
                Memory.writeInt32(target, 388, (workItemNext));
            }
        }
        return result;
    }

    getAsButtercupProjectileSecondary(target, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemAlt = 0, isMatchNext = 0, props = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.plant;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Plant.updateCombatCooldowns(workItem, workItemNext, 1);
        result = queryResultExtra;
        workItem = queryResultExtra;
        if (result != 0) {
            Memory.writeInt64(workItem, 248, (Memory.readInt64(workItem, 248) | 4096));
            workItemAlt = rt_dynamic_cast<ButtercupProjectile>workItem;
            if (((workItemAlt != null) & 1) != 0) {
                isMatchNext = WeakRef.isValid(target);
                if ((isMatchNext & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, target);
                    WeakRef.copyAssign((workItem + 392), entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            props = this.getProps();
            queryResultFifth = this.getAsButtercupProjectile(workItem, localData, (props + 560));
            result = queryResultFifth;
        }
        Memory.writeInt32(this.plant + 264, -1);
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ButtercupProps", 640);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ButtercupProjectile", 0);
        }
    }

    static processBrambleBushStepVariant28(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant819((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
