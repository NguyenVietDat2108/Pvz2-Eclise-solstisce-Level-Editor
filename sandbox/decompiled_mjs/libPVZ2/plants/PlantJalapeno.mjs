/**
 * PlantJalapeno extends PlantFramework
 * Hierarchy: PlantJalapeno -> PlantFramework -> RtObject
 */
"use strict";

export class PlantJalapeno extends PlantFramework {
    constructor() {
        super();
        this.explodedAtTime = null;
        this.lastExplosionPropagationDistance = null;
        this.damagedEntities = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantJalapeno._cachedRtClass) {
            PlantJalapeno._cachedRtClass = RtClass.create("PlantJalapeno", PlantFramework.getStaticClass());
            PlantJalapeno.registerReflection();
        }
        return PlantJalapeno._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantJalapeno.ClassDescriptor;
        workItem = this.damagedEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.damagedEntities;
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
        this.classDescriptor = PlantJalapeno.ClassDescriptor;
        workItem = this.damagedEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.damagedEntities;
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
        let animRig = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Jalepeno_Attack", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
        }
        this.explodedAtTime = Number.MAX_VALUE;
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        computedMetric = this.explodedAtTime;
        stepGuardSecond: {
            stepGuard: {
                if (timeMgr.curTime >= computedMetric) {
                    workItemFifth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216);
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemAux = this.lastExplosionPropagationDistance;
                    timeMgr = (timeMgr.curTime - computedMetric) / 0.075;
                    workItemFifth = (workItemFifth) + 1;
                    if (workItemAux < timeMgr) {
                        localData = 0;
                        localDataNext = 0;
                        resolvedEntity = 1;
                        workItemSixth = this.plant;
                        do {
                            this.lastExplosionPropagationDistance = (workItemAux) + 1;
                            workItem = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) - ((workItemAux) + 1);
                            workItemNext = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) + ((workItemAux) + 1);
                            workItemAlt = (((workItemFifth) < workItemNext) ? (workItemFifth) : workItemNext) - ((workItem >= 0) ? workItem : (~0));
                            entityWeakRefAlt = (workItem >= 0) ? workItem : (~0);
                            Board.queryEntitiesInGridRect(localData, 6, entityWeakRefAlt);
                            workItemAux = this.lastExplosionPropagationDistance;
                        } while (workItemAux < (timeMgr));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemSixth) + 312));
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        timeMgr = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultAux = ObjectIdManager.getTable(timeMgr, queryResultNext);
                        result = queryResultAux;
                        if (result == 0) break stepGuard;
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        timeMgr = queryResultExtra;
                        break stepGuardSecond;
                    }
                    workItemSixth = this.plant;
                    result = Memory.readInt64(workItemSixth);
                    workItemExtra = Memory.readInt32((Memory.readInt64(workItemSixth)) + 188);
                    if (((Memory.readInt32(result, 188)) - (workItemAux)) <= -2) {
                        if (((workItemAux) + (workItemExtra)) > (workItemFifth)) {
                            queryResultFifth = Engine.executeHelperVariant574(result, 34359738368, 0);
                            result = queryResultFifth;
                        }
                    }
                }
                return result;
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(Memory.readInt64(workItemSixth), Memory.readInt64(timeMgr, 152), entityWeakRefAlt);
        localDataAlt = localDataAlt | 256;
        workItemAux = localData;
        timeMgr = Memory.readInt64(timeMgr, 152);
        shouldJumpSecond = false;
        shouldJumpStep11 = false;
        shouldJumpStep14 = false;
        stepGuardThird: {
            shouldJumpFirst = false;
            shouldJumpStep10 = false;
            shouldJumpStep13 = false;
            if (localDataNext == workItemAux) {
                if (timeMgr == 0) break stepGuardThird;
                workItemAux = localDataSeventh;
                if (workItemAux == timeMgr) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    resolvedEntity = workItemAux;
                    do {
                        resolvedEntity = resolvedEntity - 24;
                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemAux - 8));
                        }
                        workItemAux = resolvedEntity;
                    } while (timeMgr != workItemAux);
                    result = localDataSixth;
                }
            } else {
                timeMgr = this.damagedEntities;
                workItemSeventh = 0;
                shouldJumpStep9 = false;
                do {
                    workItemTenth = this.damagedEntities;
                    shouldJumpEighth = false;
                    stepGuardFourth: {
                        shouldJumpSeventh = false;
                        if (this.cachedHandle == workItemTenth) {
                            workItemAux = workItemAux + (workItemSeventh << 3);
                            resolvedEntity = Memory.readInt64(workItemAux);
                            if (resolvedEntity != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                                if ((isMatchNext & 1) != 0) {
                                    queryResultSixth = Engine.executeHelperVariant398(resolvedEntity, 1024, Memory.readInt64(workItemSixth));
                                    if ((queryResultSixth & 1) == 0) break stepGuardFourth;
                                }
                            }
                            resolvedEntity = Memory.readInt64(localData + (workItemSeventh << 3));
                            if (resolvedEntity != 0) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                                if ((isMatchAlt & 1) != 0) {
                                    queryResultAlt = resolvedEntity.playSleepOrDisableAnim();
                                    if ((queryResultAlt & 1) == 0) break stepGuardFourth;
                                }
                            }
                            (Memory.readInt64(localData + (workItemSeventh << 3))).onAttackAnimationComplete(entityWeakRefAlt);
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(localData + (workItemSeventh << 3)) + 8));
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                            result = this.cachedHandle;
                            if (result >= this.cachedHandleSecondary) {
                                Engine.executeHelperVariant169(timeMgr, entityWeakRefNext);
                                WeakRef.clear(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefAux);
                                break stepGuardFourth;
                            }
                            WeakRef.copyHandle(result, entityWeakRefNext);
                            this.cachedHandle = this.cachedHandle + 8;
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRefAux);
                        } else {
                            workItemEighth = 0;
                            workItemNinth = 0;
                            shouldJumpSixth = false;
                            do {
                                resolvedEntity = WeakRef.resolve(workItemTenth + workItemEighth);
                                workItemAux = localData + (workItemSeventh << 3);
                                shouldJumpThird = false;
                                shouldJumpFifth = false;
                                if (Memory.readInt64(workItemAux) != resolvedEntity) {
                                    workItemEighth = workItemEighth + 8;
                                    workItemNinth = workItemNinth + 1;
                                    workItemTenth = this.damagedEntities;
                                    if (((this.cachedHandle - workItemTenth) >> 3) > workItemNinth) {
                                        shouldJumpThird = true;
                                    }
                                    shouldJumpFourth = false;
                                    if (!shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                            } while (shouldJumpThird);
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
                        break;
                    }
                    workItemAux = localData;
                    workItemSeventh = workItemSeventh + 1;
                } while (((localDataNext - workItemAux) >> 3) > workItemSeventh);
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep12 = false;
                if (!shouldJumpStep10) {
                    shouldJumpStep12 = true;
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.release(result);
                    }
                }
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
        result = localData;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        workItemAux = this.lastExplosionPropagationDistance;
        result = Memory.readInt64(workItemSixth);
        workItemExtra = Memory.readInt32((Memory.readInt64(workItemSixth)) + 188);
        if (((Memory.readInt32(result, 188)) - (workItemAux)) <= -2) {
            if (((workItemAux) + (workItemExtra)) > (workItemFifth)) {
                queryResultFifth = Engine.executeHelperVariant574(result, 34359738368, 0);
                result = queryResultFifth;
            }
        }
        return result;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        return this.getCachedStringList();
    }

    static getStaticClass() {
        if (!EffectAnimRig_JalapenoFireSquare._cachedRtClass) {
            EffectAnimRig_JalapenoFireSquare._cachedRtClass = RtClass.create("EffectAnimRig_JalapenoFireSquare", PlantFramework.getStaticClass());
            EffectAnimRig_JalapenoFireSquare.registerReflection();
        }
        return EffectAnimRig_JalapenoFireSquare._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 616);
        }
    }

    static processHotDateStep(zombie, duration) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 600, (timeMgr.curTime + duration));
        return timeMgr.curTime + duration;
    }

    static processHotDateStepSecondary(zombie, target) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((zombie + 592), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantJalapeno", 48);
        }
    }

    getCachedStringList() {
        let rtClassAlt = 0, rtClassAux = 0, queryResultSixth = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let computedMetric = 0, rtClass = 0, queryResult = 0, workItem = 0, computedMetricNext = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItemNext = 0, workItemAlt = 0, timeMgr = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        let queryResultAux = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 1);
        timeMgr = queryResultAux;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (((Memory.atomicLoad(PlantJalapeno.staticDescriptorPrimary)) & 1) != 0))) {
                    if (!enterBranchSixth) {
                        enterBranchFourth = Boolean(enterBranchThird);
                    }
                    enterBranchSixth = false;
                    if (!enterBranchFourth) {
                        Engine.executeHelperVariant468(localData, entityWeakRef);
                    }
                    if (!enterBranchFourth) {
                        workItemNext = this.plant;
                    }
                    if (!enterBranchFourth) {
                        workItemAlt = Memory.readInt32(this.plant + 188);
                    }
                    if (!enterBranchFourth) {
                        if (((Memory.readInt32(workItemNext, 188)) & BitUtils.bitMask(31)) == 0) {
                            workItemExtra = engine.app;
                            workItemFifth = (workItemAlt) + 1;
                            workItemSixth = 76;
                            workItemSeventh = ((workItemAlt) << 6) + 232;
                            computedMetricAlt = 0.0;
                            computedMetricAux = 0.075;
                            do {
                                Memory.writeFloat32(localData, (Memory.readFloat32(workItemEighth, 3692) + workItemSeventh));
                                computedMetric = ((Memory.readInt32(workItemNext, 184)) * (workItemSixth)) + 222;
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemNinth, 3696) + computedMetric));
                                localDataAlt = 0;
                                rtClassAlt = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemNinth, 3696) + computedMetric), Memory.readFloat32(workItemEighth, 3692), Memory.readFloat32(workItemNinth, 3696));
                                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), rtClassAlt);
                                workItemAux = queryResultExtra;
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                rtClass = PlantJalapeno.getStaticClass();
                                EffectPopAnim.attachRig(resolvedEntity, workItemAux, rtClass);
                                EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
                                Memory.writeInt32(resolvedEntity, 28, (timeMgr));
                                Engine.executeHelperVariant62(resolvedEntity);
                                PlantJalapeno.processHotDateStep(computedMetricExtra);
                                queryResult = Engine.executeHelperVariant62(resolvedEntity);
                                PlantJalapeno.processHotDateStepSecondary(queryResult, resolvedEntity);
                                workItemNext = this.plant;
                                workItemFifth = (workItemFifth) - 1;
                                workItemSeventh = (workItemSeventh) - 64;
                                computedMetricAlt = computedMetricAlt + computedMetricAux;
                            } while (workItemFifth > 0);
                            workItemAlt = Memory.readInt32(workItemNext, 188);
                        }
                    }
                    if (!enterBranchFourth) {
                        resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    }
                    if (!enterBranchFourth) {
                        workItemFifth = engine.app;
                    }
                    if (!enterBranchFourth) {
                        shouldJumpFirst = false;
                    }
                    if (enterBranchFourth || (((workItemAlt) + 1) < (Memory.readInt32(resolvedEntity, 216)))) {
                        if (!enterBranchFourth) {
                            workItem = workItemAlt;
                            workItemAlt = 76;
                            workItemSixth = ((workItem) << 6) + 296;
                            workItemSeventh = (workItem) + 2;
                            computedMetricExtra = 0.075;
                            computedMetricAux = 0.075;
                        }
                        enterBranchThird = false;
                        Memory.writeFloat32(localData, (Memory.readFloat32(workItemNinth, 3692) + workItemSixth));
                        computedMetricNext = ((Memory.readInt32(workItemNext, 184)) * (workItemAlt)) + 222;
                        Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemEighth, 3696) + computedMetricNext));
                        localDataAlt = 0;
                        rtClassAux = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemEighth, 3696) + computedMetricNext), workItemSixth, Memory.readFloat32(workItemEighth, 3696));
                        Board.spawnEffectPopAnim(resolvedEntity, rtClassAux);
                        workItemAux = queryResultFifth;
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        rtClassNext = PlantJalapeno.getStaticClass();
                        EffectPopAnim.attachRig(resolvedEntity, workItemAux, rtClassNext);
                        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
                        Memory.writeInt32(resolvedEntity, 28, (timeMgr));
                        Engine.executeHelperVariant62(resolvedEntity);
                        PlantJalapeno.processHotDateStep(computedMetricExtra);
                        queryResultNext = Engine.executeHelperVariant62(resolvedEntity);
                        PlantJalapeno.processHotDateStepSecondary(queryResultNext, resolvedEntity);
                        resolvedEntity = Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472);
                        if ((workItemSeventh) < (Memory.readInt32(resolvedEntity, 216))) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        timeMgr = TimeManager.getInstance();
                        this.explodedAtTime = BitUtils.toInt32Bits(timeMgr.curTime);
                        this.plant.isActionReadyToFire(1, (((Memory.readInt32(this.plant + 40)) >> 2) & 1));
                        Memory.writeInt32(this.plant + 40, ((Memory.readInt32(this.plant + 40)) | 4));
                        this.lastExplosionPropagationDistance = -1;
                        timeMgr = this.cachedHandle;
                        resolvedEntity = this.damagedEntities;
                        if (timeMgr != resolvedEntity) {
                            do {
                                WeakRef.clear(timeMgr - 8);
                                timeMgr = timeMgr - 8;
                            } while (resolvedEntity != timeMgr);
                        }
                        this.cachedHandle = resolvedEntity;
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                shouldJumpFifth = false;
                if (!shouldJumpSecond) {
                    queryResultSixth = NativeRuntime.StaticInitGuard.acquire(PlantJalapeno.staticDescriptorPrimary);
                    if (queryResultSixth == 0) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeInt32(PlantJalapeno.staticDescriptorSecondary, 3267624960);
                        Memory.writeInt32(PlantJalapeno.staticDescriptorTertiary, 3270508544);
                        NativeRuntime.StaticInitGuard.release(PlantJalapeno.staticDescriptorPrimary);
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            workItemNext = this.plant;
            workItemAlt = 76;
            workItemSixth = (workItemSixth) + 64;
            workItemSeventh = (workItemSeventh) + 1;
            computedMetricAlt = computedMetricAlt + computedMetricAux;
            enterBranchThird = true; continue;
            break;
        }
    }

}
