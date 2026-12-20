/**
 * PlantLaserBean extends PlantFramework
 * Hierarchy: PlantLaserBean -> PlantFramework -> RtObject
 */
"use strict";

export class PlantLaserBean extends PlantFramework {
    constructor() {
        super();
        this.hitEntities = [];
        this.nextLaserDamageTime = null;
        this.idlePostAttack = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantLaserBean._cachedRtClass) {
            PlantLaserBean._cachedRtClass = RtClass.create("PlantLaserBean", PlantFramework.getStaticClass());
            PlantLaserBean.registerReflection();
        }
        return PlantLaserBean._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantLaserBean.ClassDescriptor;
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantLaserBean.ClassDescriptor;
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        this.idlePostAttack = 0;
        this.nextLaserDamageTime = Number.MAX_VALUE;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItem = animRig;
        if (result != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_LaserBean>workItem;
            result = workItemNext != null;
            if ((result & 1) != 0) {
                Memory.writeInt64(workItem, 1088, this);
                Memory.writeInt32(workItem, 1096, 1);
                Memory.writeBlock128(workItem + 1072, simd_insert_u64(0.0, 0, PlantLaserBean.staticDescriptorPrimary));
                Memory.writeInt64(workItem, 1104, PlantLaserBean.staticDescriptorSecondary);
            }
        }
        return result;
    }

    setupPlantProperties() {
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            return BoardEntity.computeRenderOrder(412000, Memory.readInt32(this.plant + 184), 0);
        }
        return super.setupPlantProperties();
    }

    updateCombatActions() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let board = 0, rtClass = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRef = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefNext = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        this.isUndergroundOrLowPlant(0);
        workItemNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant572(this.plant, Memory.readInt64(workItemNext, 152), localDataEighth);
        localDataNinth = localDataNinth | resolvedEntity;
        localDataExtra = 0;
        localDataFifth = 0;
        Memory.writeFloat64(localDataSeventh, 2.1219957984e-314);
        localDataSixth = Memory.readInt32(this.plant + 188);
        Board.queryEntitiesInGridRect(localDataExtra, 6, localDataSixth);
        workItem = localDataExtra;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (localDataFifth == workItem) {
            BoardEntity.playSound(this.plant, "Play_LaserBean_Fire", 0.0);
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultAux = Board.spawnEffectPopAnim(board, rtClass);
            localData = 0;
            localDataAlt = 0;
            localDataAux = 0;
            Engine.executeHelperVariant468(localData, entityWeakRefNext);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResultAux;
            workItemNext = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultExtra;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultFifth;
                }
            }
        } else {
            workItemNext = 0;
            do {
                resolvedEntity = Memory.readInt64(workItem + (workItemNext << 3));
                stepGuard: {
                    if (resolvedEntity != 0) {
                        rtClassNext = Zombie.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            queryResultSixth = Engine.executeHelperVariant398(resolvedEntity, 8197, this.plant);
                            if ((queryResultSixth & 1) != 0) break stepGuard;
                        }
                    }
                    resolvedEntity = Memory.readInt64(localDataExtra + (workItemNext << 3));
                    if (resolvedEntity != 0) {
                        rtClassAlt = GridItem.getStaticClass();
                        isMatchAlt = resolvedEntity.isInstanceOf(rtClassAlt);
                        if ((isMatchAlt & 1) != 0) {
                            computedMetric = resolvedEntity.playSleepOrDisableAnim();
                            if ((computedMetric & 1) == 0) break stepGuard;
                        }
                    }
                    (Memory.readInt64(localDataExtra + (workItemNext << 3))).onAttackAnimationComplete(localDataEighth);
                }
                workItem = localDataExtra;
                workItemNext = workItemNext + 1;
            } while (((localDataFifth - workItem) >> 3) > workItemNext);
            shouldJumpSecond = true;
        }
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
        WeakRef.clear(entityWeakRefNext);
        localDataAlt = 0;
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -100.0), (Memory.readFloat32(this.plant + 28) + -105.0));
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + -100.0));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 28) + -105.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, computedMetricNext, Memory.readFloat64(this.plant + 24));
        let queryResultSeventh = BoardEntity.computeRenderOrder(412000, Memory.readInt32(this.plant + 184), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultSeventh);
        computedMetricAlt = "animation";
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetricAlt, 0);
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            Memory.release(result);
        }
        if (this != 0) {
            workItem = localDataSlot14;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataSlot13;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataSlot12;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSlot11;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0;
        let result = 0;
        result = this;
        if (result.idlePostAttack != 0) {
            queryResult = PlantLaserBean.processCitronStepSecondary(this.plant, Memory.readInt32(this.plant + 184), 0);
            result = queryResult;
            if ((result & 1) == 0) {
                this.idlePostAttack = 0;
            }
        }
        return result;
    }

    updatePlantFoodTick() {
        let queryResultFifth = 0, isMatchAlt = 0, queryResultSeventh = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        let queryResultExtra = PlantLaserBean.processGraveBusterStepTertiary(animRig, "laserbean_blast_base", localDataAlt, localDataNext);
        result = queryResultExtra;
        timeMgr = queryResultExtra;
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpSeventh = false;
            stepGuardThird: {
                shouldJumpSixth = false;
                stepGuardSecond: {
                    shouldJumpFifth = false;
                    if (((timeMgr) & 1) != 0) {
                        timeMgr = TimeManager.getInstance();
                        shouldJumpFourth = false;
                        if (timeMgr.curTime >= this.nextLaserDamageTime) {
                            queryResult = PlantLaserBean.processAkeeStep(Memory.readFloat32(this.plant + 24));
                            queryResultFifth = PlantLaserBean.processAkeeStep((Memory.readFloat32(this.plant + 24) + Memory.readFloat32(localDataAlt)), Memory.readFloat32(localDataAlt));
                            workItem = (((queryResultFifth == -1) ? 10 : queryResultFifth) > queryResult) ? ((queryResultFifth == -1) ? 10 : queryResultFifth) : (queryResult + 1);
                            queryResultNext = this.isUndergroundOrLowPlant(1);
                            workItemAux = queryResult;
                            workItemExtra = queryResultNext;
                            workItemFifth = queryResultSixth;
                            workItemEighth = workItem;
                            timeMgr = WeakRef.resolve(this.plant.propertySheet);
                            Engine.executeHelperVariant572(this.plant, (Memory.readInt64(workItemFifth, 152) + 120), localDataAux);
                            localData = 0;
                            localDataExtra = (workItemExtra | localDataExtra) | 4096;
                            entityWeakRefAlt = Memory.readInt32(this.plant + 188);
                            Board.queryEntitiesInGridRect(localData, 6, entityWeakRefAlt);
                            workItemSeventh = Memory.readInt64(workItemFifth, 152);
                            enterBranchStep10 = false;
                            while (true) {
                                if (enterBranchStep10 || (workItemAlt == workItemExtra)) {
                                    enterBranchStep10 = false;
                                    timeMgr = Memory.readInt64(workItemSixth, 16);
                                    if (timeMgr == 0) {
                                        allocatedBuffer = Memory.allocate(104);
                                        Memory.fill(allocatedBuffer, 0, 104);
                                        Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                        timeMgr = allocatedBuffer;
                                    }
                                    this.nextLaserDamageTime = timeMgr.curTime + Memory.readFloat32(workItemSeventh, 160);
                                    if (workItemExtra != 0) {
                                        Memory.release(workItemExtra);
                                    }
                                    if (this == 0) break stepGuard;
                                    workItemAlt = localDataTenth;
                                    if (workItemAlt == this) break stepGuardSecond;
                                    timeMgr = workItemAlt;
                                    do {
                                        timeMgr = timeMgr - 24;
                                        if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItemAlt - 8));
                                        }
                                        workItemAlt = timeMgr;
                                    } while (this != workItemAlt);
                                    result = localDataNinth;
                                    break stepGuardThird;
                                }
                                localDataSixth = this.hitEntities;
                                workItemEighth = 0;
                                shouldJumpThird = false;
                                do {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemExtra + (workItemEighth << 3)) + 8));
                                    WeakRef.initEmpty(entityWeakRefAlt);
                                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                    WeakRef.clear(entityWeakRefNext);
                                    workItemAlt = this.hitEntities;
                                    workItemNext = workItemExtra;
                                    workItemExtra = Memory.readInt64(workItemExtra + (workItemEighth << 3)) + 8;
                                    workItemFifth = Memory.readInt64(workItemNext + (workItemEighth << 3));
                                    shouldJumpSecond = false;
                                    stepGuardFourth: {
                                        if (this.cachedHandle != workItemAlt) {
                                            workItemAux = 0;
                                            workItemNinth = 0;
                                            do {
                                                isMatchAlt = WeakRef.areEqual((workItemAlt + workItemNinth), entityWeakRefAlt);
                                                if ((isMatchAlt & 1) != 0) break stepGuardFourth;
                                                workItemAlt = this.hitEntities;
                                                workItemAux = workItemAux + 1;
                                                workItemNinth = workItemNinth + 8;
                                            } while (workItemAux < ((this.cachedHandle - workItemAlt) >> 3));
                                        }
                                        shouldJumpFirst = false;
                                        if ((timeMgr) != -1) {
                                            if (workItemFifth.positionX <= (Memory.readFloat32(this.plant + 24) + Memory.readFloat32(localDataAlt))) {
                                                shouldJumpFirst = true;
                                            }
                                        } else {
                                            if (workItemFifth != 0) {
                                                rtClass = Zombie.getStaticClass();
                                                isMatch = workItemFifth.isInstanceOf(rtClass);
                                                if ((isMatch & 1) != 0) {
                                                    queryResultSeventh = Engine.executeHelperVariant398(workItemFifth, 8196, this.plant);
                                                    if ((queryResultSeventh & 1) != 0) break stepGuardFourth;
                                                }
                                                rtClassNext = GridItem.getStaticClass();
                                                isMatchNext = workItemFifth.isInstanceOf(rtClassNext);
                                                if ((isMatchNext & 1) != 0) {
                                                    queryResultAlt = workItemFifth.playSleepOrDisableAnim();
                                                    if ((queryResultAlt & 1) == 0) break stepGuardFourth;
                                                }
                                            }
                                            workItemFifth.onAttackAnimationComplete(localDataAux);
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, workItemExtra);
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                            result = this.cachedHandle;
                                            if (result < this.cachedHandleSecondary) {
                                                WeakRef.copyHandle(result, entityWeakRefNext);
                                                this.cachedHandle = this.cachedHandle + 8;
                                            } else {
                                                Engine.executeHelperVariant169(localDataSixth, entityWeakRefNext);
                                            }
                                            WeakRef.clear(entityWeakRefNext);
                                            WeakRef.clear(entityWeakRef);
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                        break;
                                    }
                                    WeakRef.clear(entityWeakRefAlt);
                                    workItemEighth = workItemEighth + 1;
                                } while (((workItemAlt - workItemExtra) >> 3) > workItemEighth);
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                shouldJumpStep9 = false;
                                if (!shouldJumpFourth) {
                                    shouldJumpStep9 = true;
                                }
                                if (shouldJumpStep9) {
                                    enterBranchStep10 = true;
                                    continue;
                                }
                                break;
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
                    result = this;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                Memory.release(result);
            }
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSeventh;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let timeMgr = 0, entityWeakRef = 0, workItem = 0;
        super.activatePlantFood();
        timeMgr = TimeManager.getInstance();
        this.nextLaserDamageTime = BitUtils.toInt32Bits(timeMgr.curTime);
        entityWeakRef = this.cachedHandle;
        workItem = this.hitEntities;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        this.idlePostAttack = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_LaserBean_Food", 0.0);
        return computedMetric;
    }

    finishPlantFood() {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let queryResult = super.finishPlantFood();
        result = queryResult;
        entityWeakRef = this.cachedHandle;
        workItem = this.hitEntities;
        if (entityWeakRef != workItem) {
            do {
                queryResultNext = WeakRef.clear(entityWeakRef - 8);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        return result;
    }

    isEdibleByZombies() {
        let queryResult = PlantLaserBean.isCurrentlyEdible(this.plant);
        this.idlePostAttack = 1;
        return queryResult;
    }

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static processGraveBusterStepTertiary(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantLaserBean", 48);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_LaserBean", 1112);
        }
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

    static processCitronStepSecondary() {
        let entityWeakRef = 0;
        let workItem = 0;
        PlantLaserBean.processCitronStepTertiary(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = isMatch;
        return (workItem) & 1;
    }

    static processCitronStepTertiary(zombie, target, context, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(context);
        localDataAlt = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(context);
        resolvedEntity = context;
        workItem = target;
        workItemNext = queryResultNext;
        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).spawnAttackProjectile((workItem), (resolvedEntity), localDataNext, localDataAlt, entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        if (((workItemNext) & BitUtils.bitMask(2)) != 0) {
            entityWeakRefAlt = Memory.readInt32(zombie, 188);
            Memory.writeFloat64(localData, 2.1219957954e-314);
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(entityWeakRefAlt, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

}
