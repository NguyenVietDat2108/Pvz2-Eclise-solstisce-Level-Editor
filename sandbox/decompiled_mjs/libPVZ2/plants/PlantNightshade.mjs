/**
 * PlantNightshade extends PlantFramework
 * Hierarchy: PlantNightshade -> PlantFramework -> RtObject
 */
"use strict";

export class PlantNightshade extends PlantFramework {
    constructor() {
        super();
        this.currentLeafCount = null;
        this.timeToRegenLeaf = null;
        this.plantfooded = null;
    }

    getRtClass() {
        if (!PlantNightshade._cachedRtClass) {
            PlantNightshade._cachedRtClass = RtClass.create("PlantNightshade", PlantFramework.getStaticClass());
            PlantNightshade.registerReflection();
        }
        return PlantNightshade._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.plantfooded = 0;
        this.timeToRegenLeaf = Number.MAX_VALUE;
        this.getAsPlantAnimRig_Nightshade(3);
        this.getAsPlantAnimRig_NightshadeSecondary();
        return this.getAsPlantAnimRig_NightshadeTertiary(10);
    }

    updateCombatActions(target) {
        let queryResult = 0;
        if ((Memory.readInt32(this.plant + 156)) != 12) {
            queryResult = this.canFireAtTargetsInLane();
            if ((queryResult & 1) == 0) {
                return 0;
            }
        }
        let queryResultNext = this.getAsPlantAnimRig_NightshadeFourth();
        Memory.writeInt32(this.plant + 264, queryResultNext);
        BoardEntity.playSound(this.plant, "Play_Plant_NightShade_Fire", 0.0);
        let queryResultAlt = Plant.updateCombatCooldowns(this.plant, target, 1);
        return queryResultAlt;
    }

    configureSpawnedProjectile() {
        return 3;
    }

    playPlantIdleAnimation() {
        let result = 0, workItem = 0;
        if (((Memory.readInt32(this.plant + 156)) - 11) < 2) {
            return 0;
        }
        let queryResult = PlantNightshade.processDusklobberStepVariant13();
        result = 0;
        workItem = queryResult;
        if (this.currentLeafCount < 1) return result;
        if (((workItem) & 1) == 0) return result;
        let queryResultNext = this.getAsPlantAnimRig_NightshadeFourth();
        let queryResultAlt = super.playPlantIdleAnimation(queryResultNext);
        if ((queryResultAlt & 1) == 0) {
            return 0;
        }
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) != 12) {
            Memory.writeInt32(workItem, 156, 12);
        }
        return 1;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        this.processNightshadeStepTertiary();
        if ((Memory.readInt32(this.plant + 156)) == 10) {
            this.processNightshadeStepSixth(computedMetric);
            if (workItem != 0) {
                Memory.release(workItem);
            }
            if (workItemNext != workItem) {
                if (this.currentLeafCount >= 1) {
                    queryResult = PlantNightshade.processDusklobberStepVariant13(this.plant);
                    if ((queryResult & 1) == 0) {
                        this.getAsPlantAnimRig_NightshadeTertiary(11);
                    }
                }
            }
        }
        let queryResultNext = this.getAsPlantAnimRig_NightshadeSecondary();
        return queryResultNext;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        this.plantfooded = 1;
        this.getAsPlantAnimRig_NightshadeSecondary();
        return super.activatePlantFood();
    }

    finishPlantFood() {
        super.finishPlantFood();
        this.getAsPlantAnimRig_Nightshade(3);
        return this.getAsPlantAnimRig_NightshadeTertiary(10);
    }

    isEdibleByZombies() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        animRig.playEatAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemAlt == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        workItemNext = Memory.readInt32(this.plant + 156);
        if (workItemNext != 12) {
            if ((workItemNext) != 11) {
                return 0;
            }
            queryResultNext = this.processNightshadeStepEighth();
            if ((queryResultNext & 1) == 0) {
                return 0;
            }
        }
        workItemNext = this.currentLeafCount;
        if (workItemNext != 0) {
            this.getAsPlantAnimRig_Nightshade((workItemNext) - 1);
        }
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        let result = 0;
        result = this;
        if (((Memory.readInt32(result.plant + 156)) - 11) <= 1) {
            return PlantNightshade.getAsPlantAnimRig_NightshadeTertiary(result, 10);
        }
        return result;
    }

    static processNightshadeStep(zombie, target, context) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, context);
        PlantNightshade.getZombie(zombie, target, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, context);
        PlantNightshade.getGridItem(zombie, target, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static getZombie(zombie, target, context) {
        let computedMetric = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, healthThreshold = 0, workItem = 0, workItemNext = 0, healthThresholdNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let queryResultNext = PlantSnapdragon.processSnapdragonStepEighth(context);
        result = queryResultNext;
        workItemAlt = context;
        shouldJumpSecond = false;
        enterBranchEighth = false;
        while (true) {
            if (enterBranchEighth || ((result & 1) == 0)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (!enterBranchStep9) {
                    if ((zombie.gridCol) == -1) {
                        Memory.writeInt32(zombie, 40, 0);
                        healthThreshold = zombie.prevPositionX;
                        healthThresholdNext = zombie.velocityX - zombie.prevPositionX;
                        if ((zombie.velocityX - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 40, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    if ((zombie.gridRow) == -1) {
                        Memory.writeInt32(zombie, 44, 0);
                        healthThreshold = zombie.maxBaseHealth;
                        healthThresholdNext = Memory.readInt64(zombie, 80) - zombie.maxBaseHealth;
                        if ((Memory.readInt64(zombie, 80) - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 44, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    resolvedEntity = WeakRef.resolve(context);
                    result = queryResultAlt;
                    resolvedEntity = Memory.readInt64(target);
                    shouldJumpFirst = false;
                }
                if (!enterBranchStep9 && (Memory.readInt64(target, 8) == resolvedEntity)) {
                } else {
                    do {
                        enterBranchEighth = false;
                        workItemAux = Memory.readInt64(resolvedEntity);
                        if (workItemAux == 0) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpSeventh = false;
                        if (!shouldJumpFirst) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            result = ((isMatch & 1) != 0) ? workItemAux : 0;
                            if (workItemAlt == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpSixth = false;
                            if (!shouldJumpFirst) {
                                if (result == 0) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFifth = false;
                                if (!shouldJumpFirst) {
                                    computedMetric = Engine.executeHelperVariant398(result, zombie.gridCol, workItemAlt);
                                    result = computedMetric;
                                    if ((result & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpFourth = false;
                                    if (!shouldJumpFirst) {
                                        workItemAux = (Memory.readInt64(target, 8) - (resolvedEntity + 8)) >> 3;
                                        if ((Memory.readInt64(target, 8) - (resolvedEntity + 8)) != 0) {
                                            queryResult = Memory.move(resolvedEntity);
                                            result = queryResult;
                                        }
                                        Memory.writeInt64(target, 8, (resolvedEntity + (workItemAux << 3)));
                                        if ((resolvedEntity + (workItemAux << 3)) != resolvedEntity) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    } while (shouldJumpSeventh);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                resolvedEntity = resolvedEntity + 8;
            } while (Memory.readInt64(target, 8) == resolvedEntity);
            enterBranchEighth = true; continue;
            break;
        }
    }

    static getGridItem(zombie, target, context) {
        let queryResultAux = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, healthThreshold = 0, workItem = 0, workItemNext = 0, healthThresholdNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0;
        let queryResultNext = PlantSnapdragon.processSnapdragonStepEighth(context);
        result = queryResultNext;
        shouldJumpSecond = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((result & 1) == 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    if ((zombie.gridCol) == -1) {
                        Memory.writeInt32(zombie, 40, 0);
                        healthThreshold = zombie.prevPositionX;
                        healthThresholdNext = zombie.velocityX - zombie.prevPositionX;
                        if ((zombie.velocityX - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 40, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    if ((zombie.gridRow) == -1) {
                        Memory.writeInt32(zombie, 44, 0);
                        healthThreshold = zombie.maxBaseHealth;
                        healthThresholdNext = Memory.readInt64(zombie, 80) - zombie.maxBaseHealth;
                        if ((Memory.readInt64(zombie, 80) - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 44, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    workItemAlt = Memory.readInt64(target);
                    shouldJumpFirst = false;
                }
                if (!enterBranchEighth && (Memory.readInt64(target, 8) == workItemAlt)) {
                } else {
                    do {
                        enterBranchSeventh = false;
                        workItemAux = Memory.readInt64(workItemAlt);
                        if (workItemAux == 0) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpSixth = false;
                        if (!shouldJumpFirst) {
                            rtClass = GridItem.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            result = isMatch;
                            if ((result & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                workItemExtra = queryResultAlt;
                                resolvedEntity = WeakRef.resolve(context);
                                queryResultAux = PlantSnapdragon.processSnapdragonStepVariant9(workItemAux, (resolvedEntity), workItemExtra);
                                result = queryResultAux;
                                if ((result & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFourth = false;
                                if (!shouldJumpFirst) {
                                    workItemAux = (Memory.readInt64(target, 8) - (workItemAlt + 8)) >> 3;
                                    if ((Memory.readInt64(target, 8) - (workItemAlt + 8)) != 0) {
                                        queryResult = Memory.move(workItemAlt);
                                        result = queryResult;
                                    }
                                    Memory.writeInt64(target, 8, (workItemAlt + (workItemAux << 3)));
                                    if ((workItemAlt + (workItemAux << 3)) != workItemAlt) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    } while (shouldJumpSixth);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                workItemAlt = workItemAlt + 8;
            } while (Memory.readInt64(target, 8) == workItemAlt);
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processNightshadeStepSecondary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            stepGuardSecond: {
                shouldJumpFifth = false;
                if (result != 0) {
                    computedMetric = (result >> 3) * 14757395258967641293;
                    if (computedMetric >= (461168601842738791)) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, allocatedBuffer);
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 40)));
                    result = allocatedBuffer;
                    workItem = allocatedBuffer;
                    workItemAux = Memory.readInt64(target);
                    workItemExtra = Memory.readInt64(target, 8);
                    shouldJumpFourth = false;
                    if (workItemAux != workItemExtra) {
                        shouldJumpThird = false;
                        do {
                            Memory.writeInt64(workItem, 8, 0);
                            Memory.writeInt64(workItem, 16, 0);
                            Memory.writeInt64(workItem, 0);
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                Memory.writeInt64(workItem, 16, Memory.readInt64(workItemAux, 16));
                                Memory.writeBlock128(workItem, Memory.readBlock128(workItemAux));
                            } else {
                                workItemNext = Memory.readInt64(workItemAux, 8);
                                if (workItemNext >= -16) break stepGuardSecond;
                                computedMetric = Memory.readInt64(workItemAux, 16);
                                shouldJumpFirst = false;
                                if (workItemNext < 23) {
                                    Memory.writeUint8(workItem, (workItemNext << 1));
                                    workItemAlt = workItem + 1;
                                    if (workItemNext != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItem, 8, workItemNext);
                                    Memory.writeInt64(workItem, 16, allocatedBufferNext);
                                    Memory.writeInt64(workItem, (((workItemNext + 16) & 18446744073709551600) | 1));
                                    workItemAlt = allocatedBufferNext;
                                    queryResult = Memory.copy(workItemAlt, computedMetric, workItemNext);
                                    result = queryResult;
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
                                break;
                            }
                            Memory.writeInt32(workItem, 32, (workItemAux.positionZ));
                            Memory.writeInt64(workItem, 24, workItemAux.positionX);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 40));
                            workItem = Memory.readInt64(zombie, 8) + 40;
                            workItemAux = workItemAux + 40;
                        } while (workItemExtra != workItemAux);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    return result;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                RuntimeError.throwLengthError(workItem);
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NightshadeProps", 560);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantNightshade", 32);
        }
    }

    getAsPlantAnimRig_Nightshade(targetPlant) {
        let workItem = 0, workItemNext = 0;
        this.currentLeafCount = targetPlant;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Nightshade>workItemNext;
        }
        PopAnimRig.setLayerVisible(workItemNext, Memory.readInt64(workItemNext, 1216), ((this.currentLeafCount > 0) & (this.plantfooded == 0)));
        PopAnimRig.setLayerVisible(workItemNext, Memory.readInt64(workItemNext, 1240), ((this.currentLeafCount > 0) & (this.plantfooded != 0)));
        PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1216) + 24), ((this.currentLeafCount > 1) & (this.plantfooded == 0)));
        PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1240) + 24), ((this.currentLeafCount > 1) & (this.plantfooded != 0)));
        PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1216) + 48), ((this.currentLeafCount > 2) & (this.plantfooded == 0)));
        return PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1240) + 48), ((this.currentLeafCount > 2) & (this.plantfooded != 0)));
    }

    getAsPlantAnimRig_NightshadeSecondary() {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        workItemAlt = this;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Nightshade>workItemNext;
        }
        let queryResultNext = PlantNightshade.processDusklobberStepVariant13(this.plant);
        localDataAux = 0;
        localDataAlt = 0;
        workItem = ((queryResultNext & 1) != 0) ? PlantNightshade.staticDescriptorPrimary : PlantNightshade.staticDescriptorSecondary;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    localDataAux = Memory.readInt64(workItem, 16);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItem));
                } else {
                    workItemAux = Memory.readInt64(workItem, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(workItem, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        localDataAlt = workItemAux << 1;
                        workItemFifth = localDataAlt | 1;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        localDataAlt = ((workItemAux + 16) & 18446744073709551600) | 1;
                        workItemFifth = allocatedBuffer;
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
                }
                if (!shouldJumpThird) {
                    PlantNightshade.processNightshadeStepFourth(workItemNext, localDataAlt);
                    localDataNext = 0;
                    localData = 0;
                    workItem = (this.plantfooded == 0) ? PlantNightshade.staticDescriptorTertiary : PlantNightshade.staticDescriptorFourth;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItem, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = Memory.readInt64(workItem, 8);
                        if (workItemAlt >= -16) break stepGuardSecond;
                        workItemAux = Memory.readInt64(workItem, 16);
                        if (workItemAlt < 23) {
                            localData = workItemAlt << 1;
                            workItemExtra = computedMetric | 1;
                            if (workItemAlt != 0) {
                                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                queryResultAlt = PlantNightshade.processNightshadeStepFifth(workItemNext, computedMetric);
                                result = queryResultAlt;
                                if ((localData & 1) != 0) {
                                    queryResult = Memory.release(localDataNext);
                                    result = queryResult;
                                }
                                return result;
                            }
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            queryResultAlt = PlantNightshade.processNightshadeStepFifth(workItemNext, computedMetric);
                            result = queryResultAlt;
                            if ((localData & 1) != 0) {
                                queryResult = Memory.release(localDataNext);
                                result = queryResult;
                            }
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                        workItemExtra = allocatedBufferNext;
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    }
                    queryResultAlt = PlantNightshade.processNightshadeStepFifth(workItemNext, computedMetric);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(localDataAlt);
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    getAsPlantAnimRig_NightshadeTertiary(targetPlant) {
        let animRig = 0, workItemAux = 0, queryResult = 0, animRigNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemNext = this;
        if ((Memory.readInt32(result, 156)) != workItem) {
            Memory.writeInt32(result, 156, (workItem));
            if ((workItem) != 11) {
                if ((workItem) != 10) return result;
                animRig = Plant.getAnimRig();
                workItemNext = animRig;
                workItemAux = rt_dynamic_cast<PlantAnimRig_Nightshade>workItemNext;
                queryResult = (workItemAux).playPlantIdleAnimation();
                return queryResult;
            }
            animRigNext = Plant.getAnimRig();
            workItemAlt = animRigNext;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_Nightshade>workItemAlt;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            workItemAlt.onPopAnimCommand(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    processNightshadeStepTertiary() {
        let queryResultNext = 0, props = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let queryResult = PlantNightshade.processDusklobberStepVariant13(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.timeToRegenLeaf == Number.MAX_VALUE) {
                queryResultNext = PlantNightshade.processDusklobberStepVariant13(this.plant);
                result = queryResultNext;
                if ((result & 1) != 0) {
                    if (this.currentLeafCount != 3) {
                        timeMgr = TimeManager.getInstance();
                        props = this.getProps();
                        this.timeToRegenLeaf = timeMgr.curTime + Memory.readFloat32(props, 460);
                        return props;
                    }
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = this.timeToRegenLeaf;
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultAlt;
                timeMgr = allocatedBuffer;
            }
            if (timeMgr.curTime < computedMetric) {
                return result;
            }
            this.timeToRegenLeaf = Number.MAX_VALUE;
            workItem = this.currentLeafCount;
            if (workItem == 3) return result;
            return this.getAsPlantAnimRig_Nightshade((workItem) + 1);
        }
        this.timeToRegenLeaf = Number.MAX_VALUE;
        return result;
    }

    static processNightshadeStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantNightshade.processDusklobberStepFourth((zombie + 1152), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantNightshade.processDusklobberStepFourth((zombie + 1152), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantNightshade.processDusklobberStepFourth((zombie + 1152), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processNightshadeStepFifth(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantNightshade.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantNightshade.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantNightshade.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<NightshadeProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processNightshadeStepSixth(outResult) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0;
        this.getProjectileSpawnOffset(2, localDataFifth);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Engine.executeHelperVariant192(outResult, 2, localDataFifth, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
        let props = this.getProps();
        PlantNightshade.processNightshadeStepSeventh(localData, (props + 464));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        PlantNightshade.processNightshadeStep(localData, outResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        localData = TargetInfoProps.ClassDescriptor;
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        localData = PropertySheetBase.ClassDescriptor;
        if (outResult != 0) {
            workItem = localDataAlt;
            if (workItem != outResult) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 40;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemNext;
                } while (outResult != workItem);
                result = localDataNext;
                Memory.release(result);
                queryResult = GameObject.prototype.destroy.call(localData);
                return queryResult;
            }
            result = outResult;
            Memory.release(result);
        }
        queryResult = GameObject.prototype.destroy.call(localData);
        return queryResult;
    }

    static processNightshadeStepSeventh(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        WeakRef.initEmpty(zombie + 8);
        WeakRef.copyAssign((zombie + 8), (target + 8));
        Memory.writeInt64(zombie, PropertySheetBase.ClassDescriptor);
        PlantNightshade.processNightshadeStepSecondary((zombie + 16), (target + 16));
        Memory.writeInt64(zombie, TargetInfoProps.ClassDescriptor);
        Memory.writeInt64((zombie + 48), 0);
        Memory.writeInt64((zombie + 48) + 8, 0);
        Memory.writeInt64((zombie + 48) + 16, 0);
        Memory.writeInt64((zombie + 48) - 8, target.gridCol);
        result = target.velocityX - target.prevPositionX;
        workItemNext = target;
        workItemAlt = zombie + 48;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    workItemExtra = result >> 2;
                    if ((workItemExtra >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, 48, allocatedBuffer);
                    Memory.writeInt64(zombie, 56, allocatedBuffer);
                    Memory.writeInt64(zombie, 64, (allocatedBuffer + (workItemExtra << 2)));
                    workItem = target.prevPositionX;
                    workItemAux = allocatedBuffer;
                    workItemExtra = target.velocityX - target.prevPositionX;
                    if ((target.velocityX - workItem) >= 1) {
                        Memory.copy(workItemAux, workItem, workItemExtra);
                        Memory.writeInt64(zombie, 56, (workItemAux + workItemExtra));
                    }
                }
                Memory.writeInt64((zombie + 72), 0);
                Memory.writeInt64((zombie + 72) + 8, 0);
                Memory.writeInt64((zombie + 72) + 16, 0);
                result = Memory.readInt64(target, 80) - target.maxBaseHealth;
                workItemAux = zombie + 72;
                if (result != 0) {
                    workItemFifth = result >> 2;
                    if ((workItemFifth >> 62) != 0) break stepGuardSecond;
                    allocatedBufferNext = Memory.allocate(result);
                    Memory.writeInt64(zombie, 72, allocatedBufferNext);
                    Memory.writeInt64(zombie, 80, allocatedBufferNext);
                    Memory.writeInt64(zombie, 88, (allocatedBufferNext + (workItemFifth << 2)));
                    result = allocatedBufferNext;
                    workItem = target.maxBaseHealth;
                    workItemNext = Memory.readInt64(target, 80) - target.maxBaseHealth;
                    workItemExtra = allocatedBufferNext;
                    if ((Memory.readInt64(target, 80) - workItem) >= 1) {
                        queryResult = Memory.copy(workItemExtra, workItem, workItemNext);
                        Memory.writeInt64(zombie, 80, (workItemExtra + workItemNext));
                        result = queryResult;
                    }
                }
                return result;
            }
            RuntimeError.throwLengthError(zombie);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    getAsPlantAnimRig_NightshadeFourth() {
        let animRig = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = this;
        if ((queryResult & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_Nightshade>workItemNext;
            }
            PopAnimRig.setLayerVisible(workItemNext, Memory.readInt64(workItemNext, 1216), ((3 > 0) & (this.plantfooded == 0)));
            PopAnimRig.setLayerVisible(workItemNext, Memory.readInt64(workItemNext, 1240), ((3 > 0) & (this.plantfooded != 0)));
            PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1216) + 24), ((3 > 1) & (this.plantfooded == 0)));
            PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1240) + 24), ((3 > 1) & (this.plantfooded != 0)));
            PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1216) + 48), ((3 > 2) & (this.plantfooded == 0)));
            PopAnimRig.setLayerVisible(workItemNext, (Memory.readInt64(workItemNext, 1240) + 48), ((3 > 2) & (this.plantfooded != 0)));
            return 1;
        }
        return (this.plantfooded == 0) ? 0 : 3;
    }

    processNightshadeStepEighth() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let props = this.getProps();
        this.processNightshadeStepSixth(localDataAlt);
        result = localDataAlt;
        resolvedEntity = this;
        workItemAlt = props;
        stepGuardSecond: {
            stepGuard: {
                if (result != localDataAux) {
                    workItemNext = Memory.readInt64(result);
                    if (workItemNext == 0) break stepGuard;
                    queryResult = Engine.executeHelperVariant398(workItemNext, 45, Memory.readInt64(this.selfWeakRef));
                    workItemAux = this.selfWeakRef;
                    if ((queryResult & 1) == 0) {
                        workItemNext = Memory.readInt64(localDataAlt);
                        break stepGuardSecond;
                    }
                    result = localDataAlt;
                    workItemNext = 0;
                    if (result != 0) {
                        localDataAux = result;
                        Memory.release(result);
                        return workItemNext;
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if (result == 0) {
                } else {
                    localDataAux = result;
                    Memory.release(result);
                }
                return workItemNext;
            }
            workItemAux = this.plant;
        }
        let workItemFifth = workItemAlt;
        workItemAlt = Memory.readInt64((Memory.readInt64(workItemNext)) + 280);
        workItemExtra = Memory.readInt32((this.plantfooded == 0) ? (workItemFifth + 452) : (workItemFifth + 456));
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        Engine.executeHelperVariant66(localData, (resolvedEntity + 120));
        let queryResultNext = (Memory.readInt64(workItemAux)).enterPoweredState();
        Memory.fill((localDataExtra + 24), 0, 72);
        Engine.executeHelperVariant66((localDataExtra + 96), localData);
        Memory.writeFloat32(localDataTenth, queryResultNext);
        FunctionPointer.invoke(workItemAlt)(workItemNext, localDataExtra);
        if (workItemNext != 0) {
            workItem = localDataNinth;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = localDataEighth;
            } else {
                result = workItemNext;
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
        if (result != 0) {
            Memory.release(result);
        }
        if (workItemNext != 0) {
            workItem = localDataNext;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                result = localDataAlt;
                workItemNext = 1;
                if (result == 0) return (workItemNext);
                localDataAux = result;
                Memory.release(result);
                return workItemNext;
            }
            result = workItemNext;
            Memory.release(result);
        }
        result = localDataAlt;
        workItemNext = 1;
        if (result == 0) return (workItemNext);
        localDataAux = result;
        Memory.release(result);
        return workItemNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Nightshade", 1264);
        }
    }

    static processDusklobberStepVariant13(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 11)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 12)) != 0;
    }

}
