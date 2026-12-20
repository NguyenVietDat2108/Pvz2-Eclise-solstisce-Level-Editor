/**
 * PlantBonkchoy extends PlantFramework
 * Hierarchy: PlantBonkchoy -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBonkchoy extends PlantFramework {
    constructor() {
        super();
        this.searchingLeft = null;
        this.plantfoodDamageEndTime = null;
        this.attackAnimPlayed = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantBonkchoy._cachedRtClass) {
            PlantBonkchoy._cachedRtClass = RtClass.create("PlantBonkchoy", PlantFramework.getStaticClass());
            PlantBonkchoy.registerReflection();
        }
        return PlantBonkchoy._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.searchingLeft = 0;
        Memory.writeInt32(this.plant + 156, 10);
        return;
    }

    setupPlantProperties() {
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            return BoardEntity.computeRenderOrder(409000, ((Memory.readInt32(this.plant + 184)) + 1), 2);
        }
        return super.setupPlantProperties();
    }

    onPlantEatenByZombie() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0, localDataEighth = 0, localDataNinth = 0;
        if (((Memory.readInt32(this.plant + 156)) | 2) == 14) {
            workItemNext = 1;
        } else {
            workItemNext = 0;
        }
        this.processBonkchoyStepTertiary((workItemNext), entityWeakRef);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let isMatchNext = WeakRef.isValid(entityWeakRef);
        workItemAlt = Memory.readInt32((Memory.readInt64(resolvedEntity, 152)) + 44);
        shouldJumpThird = false;
        shouldJumpEighth = false;
        shouldJumpStep13 = false;
        shouldJumpStep20 = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            shouldJumpStep12 = false;
            shouldJumpStep19 = false;
            if ((isMatchNext & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                queryResultExtra = this.processBonkchoyStepFourth(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                workItemNext = queryResultExtra;
                if ((this.attackAnimPlayed | 1) != 3) break stepGuard;
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultFifth;
                    if (result == 0) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntity = queryResultSixth;
                    }
                }
            } else {
                queryResultSeventh = this.processBonkchoyStepFifth(workItemNext);
                resolvedEntity = queryResultSeventh;
                shouldJumpFirst = false;
                shouldJumpSixth = false;
                shouldJumpStep11 = false;
                if (resolvedEntity != 0) {
                    queryResultEighth = this.processBonkchoyStepSixth(resolvedEntity);
                    queryResultAlt = this.isUndergroundOrLowPlant(0);
                    localDataNext = queryResultAlt;
                    entityWeakRefNext = this.plant;
                    Memory.writeFloat32(localData, workItemAlt);
                    Memory.fill((entityWeakRefNext + 24), 0, 100);
                    resolvedEntity.onAttackAnimationComplete(entityWeakRefNext);
                    workItemNext = queryResultEighth;
                    if (resolvedEntity == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFifth = false;
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        workItem = localDataNinth;
                        if (workItem == resolvedEntity) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (resolvedEntity != workItem);
                            result = localDataEighth;
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            resolvedEntity = this.plant;
                            BoardEntity.playSound(resolvedEntity, "Play_Bonk", 0.0);
                            workItem = this.plant;
                            if ((Memory.readInt32(workItem, 156)) == 13) {
                                Memory.writeInt32(workItem, 156, 14);
                            }
                            queryResultAux = WeakRef.clear(entityWeakRef);
                            return queryResultAux;
                            resolvedEntity = 0;
                        }
                    }
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            WeakRef.clear(entityWeakRefNext);
                            this.cachedHandle = resolvedEntity;
                        }
                    }
                }
            }
        }
        skipSectionStep14 = Boolean(shouldJumpStep13);
        if (!skipSectionStep14) {
            skipSectionStep9 = Boolean(shouldJumpEighth);
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    queryResultNinth = this.isUndergroundOrLowPlant(0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    computedMetric = (((workItemNext) & 1) != 0) ? 2000.0 : workItemAlt;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    localDataNext = queryResultNinth;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    entityWeakRefNext = this.plant;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    Memory.writeFloat32(localData, computedMetric);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    Memory.fill((entityWeakRefNext + 24), 0, 100, computedMetric, workItemAlt);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    resolvedEntity.onAttackAnimationComplete(entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    if (resolvedEntity != 0) {
                        workItem = localDataNinth;
                        if (workItem != resolvedEntity) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (resolvedEntity != workItem);
                            result = localDataEighth;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    result = localDataSixth;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    if (result != 0) {
                        localDataSeventh = result;
                        Memory.release(result);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    result = localDataExtra;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    if (result != 0) {
                        localDataFifth = result;
                        Memory.release(result);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    result = localDataAlt;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    if (result != 0) {
                        localDataAux = result;
                        Memory.release(result);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    this.cachedHandle = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    resolvedEntity = this.plant;
                }
            }
        }
        enterBranchStep15 = false;
        while (true) {
            if (enterBranchStep15 || (!skipSectionStep14)) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                if (enterBranchStep16 || (!skipSectionStep9)) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    if (enterBranchStep17 || (!skipSectionFourth)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (enterBranchStep18 || (((workItemNext) & 1) != 0)) {
                            enterBranchStep15 = false;
                            entityWeakRefNext = 0;
                            localData = 0;
                            localDataNext = 0;
                            allocatedBuffer = Memory.allocate(48);
                            localDataNext = allocatedBuffer;
                            Memory.writeUint8(allocatedBuffer, 32, 0);
                            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128("1"));
                            BoardEntity.playSound(resolvedEntity, entityWeakRefNext, 0.0);
                            workItem = this.plant;
                            if ((Memory.readInt32(workItem, 156)) == 13) {
                                Memory.writeInt32(workItem, 156, 14);
                            }
                            queryResultAux = WeakRef.clear(entityWeakRef);
                            return queryResultAux;
                        }
                    }
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        BoardEntity.playSound(resolvedEntity, "Play_Bonk", 0.0);
                    }
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        workItem = this.plant;
                    }
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        if ((Memory.readInt32(workItem, 156)) == 13) {
                            Memory.writeInt32(workItem, 156, 14);
                        }
                    }
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        queryResultAux = WeakRef.clear(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        result = queryResultAux;
                    }
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        return result;
                    }
                }
            }
            skipSectionStep14 = false;
            if (!skipSectionStep9) {
                if (!skipSectionFourth) {
                    result = resolvedEntity;
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionFourth) {
                Memory.release(result);
            }
            skipSectionFourth = false;
            result = localDataSixth;
            if (result != 0) {
                localDataSeventh = result;
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                localDataFifth = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            resolvedEntity = this.plant;
            if (((workItemNext) & 1) != 0) {
                enterBranchStep15 = true;
                continue;
            }
            break;
        }
        BoardEntity.playSound(resolvedEntity, "Play_Bonk", 0.0);
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) == 13) {
            Memory.writeInt32(workItem, 156, 14);
        }
        queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if (((Memory.readInt32(result, 156)) - 11) < 2) {
            Plant.getAnimRig();
            queryResult = Engine.executeHelperVariant292();
            result = queryResult;
            if ((result & 1) != 0) {
                return result;
            }
            animRig = Plant.getAnimRig(this.plant);
            queryResultNext = animRig.playWalkAnim();
            Memory.writeInt32(this.plant + 156, 10);
            return queryResultNext;
        }
        if ((workItem) == 10) {
            Board.getCurrent();
            queryResultAlt = PlantBonkchoy.processBonkchoyStep();
            result = queryResultAlt;
            if ((result & 1) == 0) return this.getAsPlantAnimRig_Bonkchoy();
        }
        return result;
    }

    updatePlantFoodTick() {
        let queryResultExtra = 0, allocatedBufferNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false;
        let queryResult = 0, workItem = 0, allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, healthThreshold = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        result = this;
        workItemNext = this;
        timeMgr = TimeManager.getInstance();
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        enterBranchStep10 = false;
        while (true) {
            enterBranchStep13 = false;
            while (true) {
                if (enterBranchStep13 || (enterBranchStep10 || (timeMgr.curTime > this.plantfoodDamageEndTime))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (!enterBranchStep14) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            timeMgr = WeakRef.resolve(this.plant.propertySheet);
                            Engine.executeHelperVariant572(this.plant, (Memory.readInt64(timeMgr, 152) + 120), localDataFifth);
                            queryResult = this.isUndergroundOrLowPlant(1);
                            localDataSixth = localDataSixth | queryResult;
                            workItem = timeMgr;
                            timeMgr = Memory.readInt64(workItemAlt, 16);
                            workItemAux = Memory.readInt64(workItem, 152);
                            if (timeMgr == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                timeMgr = allocatedBuffer;
                            }
                            this.plantfoodDamageEndTime = timeMgr.curTime + Memory.readFloat32(workItemAux, 160);
                            this.getProjectileSpawnOffset(1, (timeMgr.curTime + Memory.readFloat32(workItemAux, 160)), Memory.readFloat32(workItemAux, 160), localDataExtra);
                            localDataAux = 0;
                            localDataAlt = 0;
                            Engine.executeHelperVariant192(localDataAlt, 6, localDataExtra, ((Memory.readInt32(this.plant + 184)) - 1), ((Memory.readInt32(this.plant + 184)) + 1));
                            healthThreshold = localDataAlt;
                            shouldJumpFirst = false;
                            shouldJumpThird = false;
                            shouldJumpFifth = false;
                        }
                    }
                    if (enterBranchStep14 || (enterBranchStep11 || (localDataAux == healthThreshold))) {
                        if (!enterBranchStep14) {
                            skipSectionStep12 = Boolean(enterBranchStep11);
                            if (!skipSectionStep12) {
                                timeMgr = this.plant;
                            }
                        }
                        enterBranchStep13 = false;
                        if (!skipSectionStep12) {
                            localData = 0;
                        }
                        if (!skipSectionStep12) {
                            localDataNinth = 0;
                        }
                        if (!skipSectionStep12) {
                            localDataNext = 0;
                        }
                        if (!skipSectionStep12) {
                            BoardEntity.playSound(timeMgr, "Play_Plant_BonkChoy_Nitro", 0.0);
                        }
                        skipSectionStep12 = false;
                        enterBranchStep10 = false;
                        if ((localData & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            Memory.release(localDataNext);
                            result = localDataAlt;
                            if (result != 0) {
                                shouldJumpThird = true;
                            }
                        }
                    } else {
                        workItemAlt = 0;
                        workItemAux = 0;
                        workItemExtra = 0;
                        do {
                            timeMgr = Memory.readInt64(healthThreshold + (workItemExtra << 3));
                            stepGuard: {
                                shouldJumpEighth = false;
                                if (timeMgr != 0) {
                                    rtClass = Zombie.getStaticClass();
                                    isMatch = timeMgr.isInstanceOf(rtClass);
                                    shouldJumpSeventh = false;
                                    if ((isMatch & 1) != 0) {
                                        queryResultExtra = Engine.executeHelperVariant398(timeMgr, 8197, this.plant);
                                        if ((queryResultExtra & 1) != 0) break stepGuard;
                                        timeMgr.onAttackAnimationComplete(localDataFifth);
                                        queryResultNext = Zombie.isDyingOrDead(timeMgr);
                                        healthThreshold = queryResultNext & 1;
                                        workItemAlt = (workItemAlt) + 1;
                                        shouldJumpSeventh = true;
                                    }
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        healthThreshold = localDataAlt;
                                    }
                                }
                                enterBranchStep9 = Boolean(shouldJumpEighth);
                                if (!enterBranchStep9) {
                                    queryResultAlt = (Memory.readInt64(healthThreshold + (workItemExtra << 3))).playSleepOrDisableAnim();
                                    timeMgr = Memory.readInt64(healthThreshold + (workItemExtra << 3));
                                }
                                if (enterBranchStep9 || ((queryResultAlt & 1) != 0)) {
                                    if (!enterBranchStep9) {
                                        timeMgr.onAttackAnimationComplete(localDataFifth);
                                        healthThreshold = timeMgr.currentHealth <= 0.0;
                                        workItemAlt = (workItemAlt) + 1;
                                    }
                                    workItemAux = (workItemAux) + (healthThreshold);
                                }
                            }
                            healthThreshold = localDataAlt;
                            workItemExtra = workItemExtra + 1;
                        } while (((localDataAux - healthThreshold) >> 3) > workItemExtra);
                        if ((workItemAux) <= 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            result = localDataAlt;
                            if (result != 0) {
                                localDataAux = result;
                                Memory.release(result);
                            }
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemNext != 0) {
                                    healthThreshold = localDataSlot12;
                                    if (healthThreshold != workItemNext) {
                                        timeMgr = healthThreshold;
                                        do {
                                            timeMgr = timeMgr - 24;
                                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(healthThreshold - 8));
                                            }
                                            healthThreshold = timeMgr;
                                        } while (workItemNext != healthThreshold);
                                        result = localDataSlot11;
                                    } else {
                                        result = workItemNext;
                                    }
                                    Memory.release(result);
                                }
                                result = localDataTenth;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataEighth;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataSeventh;
                                if (result != 0) {
                                    queryResultAux = Memory.release(result);
                                    result = queryResultAux;
                                }
                            }
                        }
                    }
                }
                if (!shouldJumpSecond) {
                    return result;
                }
                timeMgr = this.plant;
                if ((workItemAlt) < 1) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            localData = 0;
            localDataNinth = 0;
            localDataNext = 0;
            BoardEntity.playSound(timeMgr, "Play_Plant_BonkChoy_Nitro", 0.0);
            localData = 0;
            localDataNinth = 0;
            localDataNext = 0;
            allocatedBufferNext = Memory.allocate(48);
            localDataNext = allocatedBufferNext;
            Memory.writeUint8(allocatedBufferNext, 32, 0);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            BoardEntity.playSound(this.plant, "Play_Plant_BonkChoy_Impact_Nitro", 0.0);
            workItemNext = this.plant;
            enterBranchStep10 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let workItem = 0, timeMgr = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 15);
        workItem = this.plant;
        timeMgr = TimeManager.getInstance();
        let animRig = Plant.getAnimRig(workItem);
        let queryResult = animRig.getArmParticleLayerName(0);
        this.plantfoodDamageEndTime = timeMgr.curTime + queryResult;
        return queryResult;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        return queryResult;
    }

    isUndergroundOrLowPlant(targetPlant) {
        return (targetPlant == 1) ? 17179873280 : 17179869184;
    }

    getProjectileSpawnOffset(target, outResult) {
        let result = 0, computedMetric = 0;
        let computedMetricNext = 0.0;
        let queryResult = super.getProjectileSpawnOffset();
        result = queryResult;
        if (target == 0) {
            computedMetricNext = simd_scvtf(Memory.readFloat32(outResult, 8));
            Memory.writeInt32(outResult, 8, (computedMetricNext * 0.5));
            computedMetric = computedMetricNext * 0.5;
            if (this.searchingLeft == 0) {
                Memory.writeInt32(outResult, ((Memory.readInt32(outResult)) + (computedMetric)));
            }
        }
        return result;
    }

    handleVirtualBonkchoyStep() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate2_ZombieParticle_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantBonkchoy.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot5, localDataNext);
        return queryResult;
    }

    handleVirtualBonkchoyStepSecondary() {
        return Engine.executeHelperVariant259(engine.messageRouter, this);
    }

    canTargetZombieEntity(target) {
        let queryResult = target.allowsMultiTileOccupancy();
        return (~queryResult) & 1;
    }

    static processBonkchoyStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt32(zombie, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static processBonkchoyStepSecondary() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBonkchoy", 40);
        }
    }

    getAsPlantAnimRig_Bonkchoy() {
        let queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, animRig = 0, entityWeakRefExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = this.processBonkchoyStepFifth(1);
        workItem = queryResult;
        workItemNext = this;
        if (workItem != 0) {
            queryResultNext = this.processBonkchoyStepSixth(workItem);
            workItemAlt = queryResultNext;
            workItemExtra = 1;
        } else {
            workItemAlt = 0;
            workItemExtra = 0;
        }
        let queryResultAlt = this.processBonkchoyStepFifth(0);
        workItem = queryResultAlt;
        if (workItem != 0) {
            queryResultAux = this.processBonkchoyStepSixth(workItem);
            workItemAux = queryResultAux;
            workItemFifth = 1;
        } else {
            workItemAux = 0;
            workItemFifth = 0;
        }
        this.processBonkchoyStepTertiary(1, entityWeakRefNext);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            queryResultExtra = this.getCachedStringList(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            workItemAlt = (workItemAlt) | queryResultExtra;
            workItemAux = 0;
            workItemExtra = 1;
            workItemFifth = 0;
        }
        this.processBonkchoyStepTertiary(0, entityWeakRefAux);
        let isMatchNext = WeakRef.isValid(entityWeakRefAux);
        shouldJumpSecond = false;
        shouldJumpStep11 = false;
        if ((isMatchNext & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
            queryResultFifth = this.getCachedStringList(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            workItem = this.plant + 156;
            shouldJumpFirst = false;
            if ((((workItemAux) | queryResultFifth) & 1) != 0) {
                Memory.writeInt32(workItem, 11);
                workItemAlt = 3;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            shouldJumpStep10 = false;
            if (!shouldJumpSecond) {
                shouldJumpStep10 = true;
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        enterBranchStep12 = Boolean(shouldJumpStep11);
        if (!enterBranchStep12) {
            enterBranchFifth = Boolean(shouldJumpSecond);
            shouldJumpStep9 = false;
            if (!enterBranchFifth) {
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpThird = false;
                    if (((workItemFifth) | (workItemExtra)) == 1) {
                        workItem = this.plant + 156;
                        if (((workItemAux) & 1) == 0) break stepGuard;
                        Memory.writeInt32(workItem, 11);
                        workItemAlt = 3;
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        workItemNext = 0;
                        WeakRef.clear(entityWeakRefAux);
                        WeakRef.clear(entityWeakRefNext);
                        return workItemNext;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpStep9 = true;
                }
            }
            enterBranchSixth = false;
        }
        while (enterBranchStep12 || true) {
            enterBranchStep13 = Boolean(enterBranchStep12);
            if (enterBranchStep13 || (enterBranchSixth || (enterBranchFifth || ((workItemFifth) != 0)))) {
                if (!enterBranchStep13) {
                    skipSectionEighth = Boolean(enterBranchSixth);
                    if (!skipSectionEighth) {
                        skipSectionSeventh = Boolean(enterBranchFifth);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSeventh) {
                        Memory.writeInt32(workItem, 11);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSeventh) {
                        workItemAlt = 1;
                    }
                }
                if (!skipSectionEighth) {
                    skipSectionSeventh = false;
                }
                skipSectionEighth = false;
                enterBranchSixth = false;
                animRig = Plant.getAnimRig();
                workItemAux = animRig;
                if (workItemAux != 0) {
                    workItemAux = rt_dynamic_cast<PlantAnimRig_Bonkchoy>workItemAux;
                }
                this.attackAnimPlayed = workItemAlt;
                WeakRef.initFromObject(entityWeakRefAlt, 0);
                localData = 0;
                localDataNext = 0;
                workItemAux.isWallOrDefensivePlant((workItemAlt), entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                if ((Memory.readInt32(workItemAux, 588)) != 14) {
                    Memory.writeFloat64((workItemAux + 588), 7e-323);
                }
                workItemNext = 1;
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                return workItemNext;
            }
            Memory.writeInt32(workItem, 12);
            workItemAlt = (((workItemAlt) & 1) != 0) ? 2 : 0;
            enterBranchSixth = true; continue;
            break;
        }
    }

    processBonkchoyStepTertiary(target, outResult) {
        let localData = 0, entityWeakRef = 0;
        WeakRef.initEmpty(outResult);
        this.searchingLeft = target & 1;
        Memory.writeFloat64(localData, 5e-324);
        this.spawnAttackProjectile(Memory.readInt32(this.plant + 184), 0, 0, localData, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processBonkchoyStepFourth(target) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let workItemAlt = workItem;
        workItemNext = Memory.readInt32((Memory.readInt64(workItemAlt, 152)) + 44);
        resolvedEntity = WeakRef.resolve(target);
        let queryResultNext = PlantBonkchoy.processBonkchoyStepSecondary(resolvedEntity);
        return queryResultNext <= workItemNext;
    }

    processBonkchoyStepFifth(target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        let workItemAux = (Memory.readInt32(this.plant + 188)) + (((target & 1) != 0) ? -1 : (- -1));
        Engine.executeHelperVariant191(computedMetric, 4, workItemAux, Memory.readInt32(this.plant + 184));
        result = localData;
        workItem = localDataNext;
        workItemNext = this;
        if (workItem == result) {
            Engine.executeHelperVariant191(computedMetric, 4, Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
            result = localData;
            workItem = localDataNext;
        }
        if (workItem != result) {
            workItemAlt = 0;
            do {
                queryResult = (Memory.readInt64(result + (workItemAlt << 3))).playSleepOrDisableAnim();
                workItemNext = Memory.readInt64(result + (workItemAlt << 3));
                if ((queryResult & 1) != 0) {
                    result = localData;
                    if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                    return workItemNext;
                    }
                    return workItemNext;
                }
                result = localData;
                workItemAlt = workItemAlt + 1;
            } while (((localDataNext - result) >> 3) > workItemAlt);
        }
        workItemNext = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItemNext;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemNext;
        }
        return workItemNext;
    }

    processBonkchoyStepSixth(target) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let workItem = (Memory.readInt32((Memory.readInt64(resolvedEntity, 152)) + 44)) >= (target.currentHealth);
        return workItem;
    }

    static getCachedStringList(zombie, target) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let allocatedBuffer = 0;
        let typeDirectory = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0;
        localData = zombie;
        shouldJumpFirst = false;
        enterBranchThird = false;
        enterBranchFourth = false;
        shouldJumpStep10 = false;
        while (true) {
            shouldJumpStep9 = false;
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                shouldJumpEighth = false;
                enterBranchStep12 = false;
                while (true) {
                    if (enterBranchStep12 || (enterBranchFifth || (enterBranchThird || (((Memory.atomicLoad(PlantBonkchoy.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            shouldJumpSeventh = false;
                            if (!enterBranchSixth) {
                                if (enterBranchThird) {
                                    shouldJumpSeventh = true;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (enterBranchStep13 || (!shouldJumpEighth)) {
                            enterBranchStep12 = false;
                            if (!enterBranchSixth) {
                                if (((Memory.atomicLoad(PlantBonkchoy.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchSixth || (!shouldJumpFirst)) {
                                enterBranchFourth = false;
                                enterBranchThird = false;
                                workItemNext = PlantBonkchoy.staticDescriptorTertiary;
                                if (Memory.readInt64(workItemNext, 8) == Memory.readInt64(workItemNext)) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, target);
                                    queryResult = PlantBonkchoy.processBonkchoyStepFourth(localData, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    typeDirectory = queryResult;
                                    return (typeDirectory) & 1;
                                }
                                typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                                workItemAlt = 0;
                                workItemAux = 0;
                                do {
                                    resolvedEntity = WeakRef.resolve(target);
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 160));
                                    resolvedEntity = Memory.readInt64(workItemExtra, 1568);
                                    if (resolvedEntity == 0) {
                                        allocatedBuffer = Memory.allocate(64);
                                        Memory.writeInt64(allocatedBuffer, 24, 0);
                                        Memory.writeInt64(allocatedBuffer, 32, 0);
                                        Memory.writeInt64((allocatedBuffer + 16), 0);
                                        Memory.writeInt64(allocatedBuffer, typeDirectory);
                                        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                        Memory.writeInt64(workItemExtra, 1568, allocatedBuffer);
                                        Memory.writeInt64(allocatedBuffer, 40, 0);
                                        Memory.writeInt64(allocatedBuffer, 48, 0);
                                        Memory.writeUint8(allocatedBuffer, 56, 0);
                                        Memory.writeInt32(allocatedBuffer, 60, -1);
                                        resolvedEntity = allocatedBuffer;
                                    }
                                    queryResultNext = Engine.executeHelperVariant57((resolvedEntity + 8), (Memory.readInt64(workItemFifth, 848) + workItemAlt));
                                    workItem = queryResultNext;
                                    if ((resolvedEntity + 16) != workItem) {
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                    }
                                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefNext);
                                    shouldJumpSecond = false;
                                    if ((isMatch & 1) == 0) {
                                        workItemAlt = workItemAlt + 24;
                                        workItemAux = workItemAux + 1;
                                        if ((((Memory.readInt64(workItemNext, 8) - Memory.readInt64(workItemNext)) >> 3) * 12297829382473034411) > workItemAux) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, target);
                                            queryResult = PlantBonkchoy.processBonkchoyStepFourth(localData, entityWeakRef);
                                            WeakRef.clear(entityWeakRef);
                                            typeDirectory = queryResult;
                                            return (typeDirectory) & 1;
                                        }
                                    }
                                } while (shouldJumpSecond);
                                typeDirectory = 0;
                                return (typeDirectory) & 1;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpFirst) {
                        queryResultAlt = NativeRuntime.StaticInitGuard.acquire(PlantBonkchoy.staticDescriptorPrimary);
                        if (queryResultAlt == 0) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            Memory.writeBlock128(PlantBonkchoy.staticDescriptorFourth, 0.0);
                            Memory.writeBlock128(PlantBonkchoy.staticDescriptorFourth + 16, 0.0);
                            Memory.writeInt64(PlantBonkchoy.staticDescriptorFourth + 1, StringUtils.packAscii("chicken"));
                            Memory.writeUint8(PlantBonkchoy.staticDescriptorFourth, 14);
                            Memory.writeUint8(PlantBonkchoy.staticDescriptorFourth + 24, 32);
                            Memory.writeBlock128(PlantBonkchoy.staticDescriptorFourth + 40, 0.0);
                            Memory.writeUint8(PlantBonkchoy.staticDescriptorFourth + 48, 26);
                            Memory.writeInt64(PlantBonkchoy.staticDescriptorFourth + 32, 0);
                            Memory.writeUint8(PlantBonkchoy.staticDescriptorFourth + 41, 0);
                            Memory.writeBlock128(PlantBonkchoy.staticDescriptorFourth + 56, 0.0);
                            Memory.writeBlock128(PlantBonkchoy.staticDescriptorFourth + 25, Memory.readBlock128("foodfight_turkey"));
                            Memory.writeInt64(PlantBonkchoy.staticDescriptorFourth + 54, Memory.readInt64("iceage_weasel" + 5));
                            Memory.writeInt64(PlantBonkchoy.staticDescriptorFourth + 49, Memory.readInt64("iceage_weasel"));
                            Memory.writeUint8(PlantBonkchoy.staticDescriptorFourth + 62, 0);
                            NativeRuntime.StaticInitGuard.registerAtExit(PlantBonkchoy.staticDescriptorFifth, 0, PlantBonkchoy.staticDescriptorEntry6);
                            NativeRuntime.StaticInitGuard.release(PlantBonkchoy.staticDescriptorPrimary);
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep11) {
                        enterBranchStep12 = true;
                        continue;
                    }
                    break;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(PlantBonkchoy.staticDescriptorSecondary);
                if (queryResultAux == 0) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
                break;
            }
            Engine.executeHelperVariant55(PlantBonkchoy.staticDescriptorTertiary, PlantBonkchoy.staticDescriptorFourth, (PlantBonkchoy.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantBonkchoy.staticDescriptorEntry7, PlantBonkchoy.staticDescriptorTertiary, PlantBonkchoy.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantBonkchoy.staticDescriptorSecondary);
            enterBranchFourth = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Bonkchoy", 1088);
        }
    }

}
