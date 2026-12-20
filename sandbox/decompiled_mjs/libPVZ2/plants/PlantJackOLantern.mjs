/**
 * PlantJackOLantern extends PlantFramework
 * Hierarchy: PlantJackOLantern -> PlantFramework -> RtObject
 */
"use strict";

export class PlantJackOLantern extends PlantFramework {
    constructor() {
        super();
        this.fireAmount = null;
        this.flameState = null;
        this.timeSpentAttacking = null;
        this.flameEffects = [];
        this.warmingRadius = null;
        this.showPersistentFlame = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
    }

    getRtClass() {
        if (!PlantJackOLantern._cachedRtClass) {
            PlantJackOLantern._cachedRtClass = RtClass.create("PlantJackOLantern", PlantFramework.getStaticClass());
            PlantJackOLantern.registerReflection();
        }
        return PlantJackOLantern._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantJackOLantern.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        workItem = this.flameEffects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.flameEffects;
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
        this.classDescriptor = PlantJackOLantern.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        workItem = this.flameEffects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.flameEffects;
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
        let workItem = 0, entityWeakRef = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let props = this.getProps();
        this.timeSpentAttacking = 0;
        workItem = props;
        entityWeakRef = this.cachedHandle;
        resolvedEntity = this.flameEffects;
        if (entityWeakRef != resolvedEntity) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (resolvedEntity != entityWeakRef);
        }
        this.cachedHandle = resolvedEntity;
        this.fireAmount = Memory.readInt32(workItem, 856);
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultNext = PlantJackOLantern.processFirePeashooterStepFourth(queryResult, entityWeakRefAlt, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.warmingRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        entityWeakRef = this.warmingRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        PlantJackOLantern.processFirePeashooterStep(entityWeakRef, (workItem + 456));
        this.processJackFlame();
        this.showPersistentFlame = 1;
        let queryResultAlt = this.processJackFlameSecondary(2);
        return queryResultAlt;
    }

    onPlantStateEntered() {
        return this.processJackOLanternStepTertiary();
    }

    onPlantStateUpdated() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.flameEffects;
        workItemNext = this.cachedHandle;
        if (result.flameEffects != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Engine.executeHelperVariant62(resolvedEntity);
                    PlantJackOLantern.startFadeEnded();
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    onPopAnimCommand() {
        return this.processJackOLanternStepSixth();
    }

    executeMeleeOrSpecialAction() {
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, animRig = 0, allocatedBufferNext = 0;
        let propsNext = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAux = 0, entityWeakRefAlt = 0;
        let props = this.getProps();
        this.processJackOLanternStepFourth(localDataAux);
        workItemNext = props;
        workItemAlt = localData;
        stepGuard: {
            if (typeDirectory != workItemAux) {
                do {
                    timeMgr = Memory.readInt64(typeDirectory);
                    if (timeMgr != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = timeMgr.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = Zombie.isDyingOrDead(timeMgr);
                            if ((queryResult & 1) == 0) {
                                if (timeMgr.currentHealth > 0.0) {
                                    if (((BitUtils.toInt32Bits(timeMgr.curTime)) & (Memory.readInt32(this.plant + 36))) == 0) {
                                        workItemAux = 1;
                                        break stepGuard;
                                    }
                                }
                            }
                        }
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = timeMgr.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            if (timeMgr.currentHealth > 0.0) {
                                if (((BitUtils.toInt32Bits(timeMgr.curTime)) & (Memory.readInt32(this.plant + 36))) == 0) {
                                    workItemAux = 1;
                                    break stepGuard;
                                }
                            }
                        }
                    }
                    typeDirectory = typeDirectory + 8;
                } while (workItemAux != typeDirectory);
            }
            workItemAux = 0;
        }
        workItem = Memory.readInt32(this.plant + 156);
        timeMgr = this.plant;
        if (workItem != 0) {
            if ((workItem) != 4) {
                result = localDataAux;
                if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
                }
                return result;
            }
            this.isStateFlagActive = workItemAux;
            computedMetric = Memory.readFloat32(workItemNext, 856);
            computedMetricNext = this.fireAmount;
            if (computedMetricNext < computedMetric) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                workItemExtra = workItemNext + 856;
                computedMetricAlt = Memory.readFloat32(workItemNext, 876);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                    computedMetric = Memory.readFloat32(workItemExtra);
                }
                Memory.writeFloat32(localDataAlt, (computedMetricNext + (computedMetricAlt * typeDirectory.gridCol)));
                this.fireAmount = Memory.readInt32(((computedMetricNext + (computedMetricAlt * typeDirectory.gridCol)) < computedMetric) ? localDataAlt : workItemExtra);
            }
            queryResultAlt = Engine.executeHelperVariant573(timeMgr);
            if ((queryResultAlt & 1) != 0) {
                if (this.fireAmount >= Memory.readFloat32(workItemNext, 880)) {
                    if (this.isStateFlagActiveSecondary != 0) {
                        this.isStateFlagActiveSecondary = 0;
                        animRig = Plant.getAnimRig(this.plant);
                        timeMgr = animRig;
                        if (timeMgr != 0) {
                            timeMgr = rt_dynamic_cast<PlantAnimRig_JackOLantern>timeMgr;
                        }
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                        PlantJackOLantern.processEmptyStateEnd(timeMgr, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                    }
                }
            }
            if ((workItemAux) == 0) {
                result = localDataAux;
                if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
                }
                return result;
            }
            if (this.fireAmount < Memory.readFloat32(workItemNext, 880)) {
                result = localDataAux;
                if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
                }
                return result;
            }
            this.processJackOLanternStepFifth();
            result = localDataAux;
            if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
            }
            return result;
        }
        timeMgr = TimeManager.getInstance();
        this.timeSpentAttacking = timeMgr.deltaTime + this.timeSpentAttacking;
        computedMetricNext = this.fireAmount;
        if (computedMetricNext >= (Memory.readFloat32(workItemNext, 864) * timeMgr.deltaTime)) {
            if ((((workItemAux) ^ 1) & 1) == 0) {
                localDataAlt = 0;
                computedMetricAlt = Memory.readFloat32(workItemNext, 864);
                if (timeMgr == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(typeDirectory, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBufferNext;
                }
                Memory.writeFloat32(localDataNext, (computedMetricNext - (computedMetricAlt * timeMgr.deltaTime)));
                this.fireAmount = Memory.readInt32(((computedMetricNext - (computedMetricAlt * timeMgr.deltaTime)) > 0.0) ? localDataNext : localDataAlt);
                this.processJackOLanternStepSeventh();
                propsNext = this.getProps();
                workItemSixth = (Memory.readInt32(propsNext, 848)) + (Memory.readInt32(this.plant + 188));
                workItemSeventh = ((workItemSixth < 8) ? workItemSixth : 8) - Memory.readInt32(this.plant + 188);
                if (((this.cachedHandle - this.flameEffects) >> 3) == workItemSeventh) {
                    result = localDataAux;
                    if (result != 0) {
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                    }
                    return result;
                }
                this.processJackOLanternStepTertiary();
                this.getCachedStringList(1);
                result = localDataAux;
                if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
                }
                return result;
            }
        }
        this.getAsPlantAnimRig_JackOLantern(1);
        result = localDataAux;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        let queryResult = super.activatePlantFood();
        result = queryResult;
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) != 5) {
            Memory.writeInt32(workItem, 156, 5);
        }
        workItemNext = this.flameEffects;
        workItemAlt = this.cachedHandle;
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                Engine.executeHelperVariant62(resolvedEntity);
                PlantJackOLantern.startFadeEnded();
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
            workItemNext = this.flameEffects;
            resolvedEntity = this.cachedHandle;
            if (resolvedEntity != workItemNext) {
                do {
                    queryResultAlt = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAlt;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItemNext != resolvedEntity);
            }
        }
        this.cachedHandle = workItemNext;
        return result;
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_JackOLantern(4);
    }

    onArmorApplied() {
        return;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, typeDirectory = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let props = this.getProps();
        let workItemSlot13 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemExtra = Memory.readUint8(target);
        workItemSixth = props;
        workItemSeventh = target;
        stepGuard: {
            if (workItemSlot13 == 10) {
                queryResult = Memory.compare(((((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        this.fireAmount = Memory.readInt32(workItemSixth, 856);
        localDataNinth = 0;
        localDataTenth = 0;
        this.processJackOLanternStepVariant10(localDataAux);
        PlantJackOLantern.processDusklobberStepVariant11(localDataEighth, localDataNinth);
        localDataEighth = localDataAux;
        localDataNinth = localDataSixth;
        localDataTenth = localDataSeventh;
        workItemAux = localDataSixth;
        workItemSeventh = localDataAux;
        workItemEighth = localDataEighth + 8;
        if (localDataSeventh != 0) {
            Memory.writeInt64(workItemAux, 16, workItemEighth);
            localDataAux = workItemSeventh + 8;
            Memory.writeInt64((workItemSeventh + 8), 0);
            Memory.writeInt64((workItemSeventh + 8) + 8, 0);
        }
        PlantJackOLantern.processDusklobberStepVariant11(localDataAux);
        localDataAlt = 0;
        workItemSeventh = localDataNext + 8;
        stepGuardSecond: {
            if (typeDirectory != workItemEighth) {
                repeatStep4: while (true) {
                    PlantJackOLantern.processDusklobberStepVariant12(localDataNext, workItemSeventh, (typeDirectory + 28));
                    workItemExtra = Memory.readInt64(typeDirectory, 8);
                    shouldJumpFirst = false;
                    if (workItemExtra != 0) {
                        do {
                            workItem = workItemExtra;
                            workItemExtra = Memory.readInt64(workItemExtra);
                            typeDirectory = workItem;
                        } while (typeDirectory != 0);
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        workItemExtra = typeDirectory + 16;
                        workItemFifth = Memory.readInt64(typeDirectory, 16);
                    }
                    shouldJumpThird = false;
                    if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemExtra)) != typeDirectory)) {
                        if (!enterBranchSecond) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemExtra) + 16)) != Memory.readInt64(workItemExtra);
                                workItemAlt = workItemExtra;
                                workItemExtra = Memory.readInt64(workItemExtra) + 16;
                                typeDirectory = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (typeDirectory != workItemEighth) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            break stepGuardSecond;
                        }
                    }
                    if (shouldJumpThird) {
                        continue repeatStep4;
                    }
                    typeDirectory = workItemFifth;
                    if (typeDirectory != workItemEighth) {
                        continue repeatStep4;
                    }
                    break;
                }
            }
        }
        this.processJackOLanternStepVariant11(localDataNext, Memory.readInt32(workItemSixth, 884), localDataAux);
        localDataAux = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        PlantJackOLantern.processDusklobberStepVariant11(localDataNext, localDataAlt);
        if (workItemNinth != workItemSeventh) {
            localData = TimeMgr.ClassDescriptor;
            workItemTenth = StringUtils.packAscii("wisp");
            workItemSlot11 = engine.app;
            workItemSlot12 = 8;
            do {
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = workItemSlot12;
                localDataExtra = workItemTenth;
                localDataFifth = 0;
                queryResultNext = PlantJackOLantern.processDusklobberStepTertiary(Memory.readInt64((Memory.readInt64(workItemSlot11)) + 2472), localDataAux, Memory.readInt32(workItemSeventh), Memory.readInt32(workItemSeventh, 4));
                workItemEighth = queryResultNext;
                if (workItemEighth != 0) {
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, localData);
                        typeDirectory = allocatedBuffer;
                    }
                    Memory.writeInt32(workItemEighth, 320, (typeDirectory.entityFlags));
                    PlantJackOLantern.processJackOLanternStepVariant13(workItemEighth);
                    Memory.writeInt32(workItemEighth, 324, 3);
                } else {
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataAux = workItemSlot12;
                    localDataExtra = workItemTenth;
                    localDataFifth = 0;
                    queryResultAlt = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(workItemSlot11)) + 2472), localDataAux, Memory.readInt32(workItemSeventh), Memory.readInt32(workItemSeventh, 4));
                    workItemEighth = queryResultAlt;
                    Memory.writeInt32(workItemEighth, 328, (Memory.readInt32(workItemSixth, 208)));
                }
                Memory.writeInt32(workItemEighth, 36, (Memory.readInt32(this.plant + 36)));
                workItemSeventh = workItemSeventh + 8;
            } while (workItemNinth != workItemSeventh);
        }
        result = localDataSlot11;
        if (result != 0) {
            Memory.release(result);
        }
        PlantJackOLantern.processDusklobberStepVariant11(localDataEighth, localDataNinth);
        return 1;
    }

    handleVirtualFrameworkStep() {
        this.handleVirtualFrameworkStepTertiary();
        return this.handleVirtualFrameworkStepFourth(0);
    }

    handleVirtualFrameworkStepSecondary() {
        return this.handleVirtualFrameworkStepFourth(1);
    }

    handleVirtualFrameworkStepTertiary() {
        let audioMgr = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        this.getAsPlantAnimRig_JackOLantern(4);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = this;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Plant_Jackolantern_Attack_End", 0);
        workItemNext = this.flameEffects;
        workItemAlt = this.cachedHandle;
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                Engine.executeHelperVariant62(resolvedEntity);
                PlantJackOLantern.startFadeEnded();
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
            workItemNext = this.flameEffects;
            resolvedEntity = this.cachedHandle;
            if (resolvedEntity != workItemNext) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItemNext != resolvedEntity);
            }
        }
        this.cachedHandle = workItemNext;
        let queryResult = Engine.executeHelperVariant100((this.plant + 576), "jack_flame");
        workItem = queryResult;
        let props = PropsResolver.getEffect_PopAnim(workItem);
        let queryResultNext = Engine.executeHelperVariant368(props, 0);
        return queryResultNext;
    }

    handleVirtualFrameworkStepFourth(target) {
        this.showPersistentFlame = target & 1;
        return;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, animRig = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let animRigNext = 0, animRigAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItemNext = this;
        workItemFifth = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
        workItemSixth = ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)) + workItemEighth;
        workItemSeventh = workItemEighth;
        stepGuard: {
            if (workItemSeventh >= 12) {
                result = workItemFifth;
                workItem = workItemSeventh;
                workItemAlt = "attack_start";
                do {
                    shouldJumpStep13 = false;
                    if ((workItem - 11) != 0) {
                        queryResultAux = Memory.findByte(result, 97);
                        result = queryResultAux;
                        workItemAux = queryResultAux;
                        shouldJumpStep12 = false;
                        if (result != 0) {
                            queryResultExtra = Memory.compare(workItemAux, workItemAlt, 12);
                            result = queryResultExtra;
                            shouldJumpStep11 = false;
                            if (result != 0) {
                                result = workItemAux + 1;
                                workItem = workItemSixth - (workItemAux + 1);
                                if ((workItemSixth - result) >= 12) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (workItemAux != workItemSixth) {
                                    if ((workItemAux - workItemFifth) != -1) {
                                        queryResult = PlantJackOLantern.getAsPlantAnimRig_JackOLantern();
                                        return queryResult;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
        }
        if (workItemSeventh >= 10) {
            result = workItemFifth;
            workItem = workItemSeventh;
            workItemAlt = "attack_end";
            workItemExtra = localDataNext;
            do {
                shouldJumpStep10 = false;
                stepGuardSecond: {
                    shouldJumpStep9 = false;
                    if ((workItem - 9) != 0) {
                        queryResultFifth = Memory.findByte(result, 97);
                        result = queryResultFifth;
                        workItemAux = queryResultFifth;
                        shouldJumpEighth = false;
                        if (result != 0) {
                            queryResultSixth = Memory.compare(workItemAux, workItemAlt, 10);
                            result = queryResultSixth;
                            shouldJumpSeventh = false;
                            if (result != 0) {
                                result = workItemAux + 1;
                                workItem = workItemSixth - (workItemAux + 1);
                                if ((workItemSixth - result) >= 10) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (workItemAux != workItemSixth) {
                                    if ((workItemAux - workItemFifth) != -1) {
                                        queryResult = PlantJackOLantern.getAsPlantAnimRig_JackOLantern();
                                        return queryResult;
                                    }
                                }
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
            } while (shouldJumpStep10);
            stepGuardThird: {
                if (workItemSeventh >= 17) {
                    result = workItemFifth;
                    workItem = workItemSeventh;
                    workItemAlt = "empty_state_start";
                    do {
                        shouldJumpSixth = false;
                        if ((workItem - 16) != 0) {
                            queryResultSeventh = Memory.findByte(result, 101);
                            result = queryResultSeventh;
                            workItemAux = queryResultSeventh;
                            shouldJumpFifth = false;
                            if (result != 0) {
                                queryResultEighth = Memory.compare(workItemAux, workItemAlt, 17);
                                result = queryResultEighth;
                                shouldJumpFourth = false;
                                if (result != 0) {
                                    result = workItemAux + 1;
                                    workItem = workItemSixth - (workItemAux + 1);
                                    if ((workItemSixth - result) >= 17) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        break stepGuardThird;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (workItemAux != workItemSixth) {
                                        if ((workItemAux - workItemFifth) != -1) {
                                            animRig = Plant.getAnimRig(this.plant);
                                            workItemNext = animRig;
                                            if (workItemNext != 0) {
                                                workItemNext = rt_dynamic_cast<PlantAnimRig_JackOLantern>workItemNext;
                                            }
                                            localData = 0;
                                            localData = 32;
                                            localDataAlt = 0;
                                            localDataAux = 0;
                                            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                            queryResultNinth = PopAnimRig.playClipWithCallback(workItemNext, "empty_state_loop", 0, localDataNext);
                                            result = queryResultNinth;
                                            if ((Memory.readInt32(workItemNext, 588)) == 14) return result;
                                            Memory.writeFloat64((workItemNext + 588), 7e-323);
                                            return result;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    } while (shouldJumpSixth);
                }
            }
            if (workItemSeventh >= 15) {
                result = workItemFifth;
                workItemAlt = "empty_state_end";
                do {
                    shouldJumpThird = false;
                    if ((workItemSeventh - 14) != 0) {
                        queryResultTenth = Memory.findByte(result, 101);
                        result = queryResultTenth;
                        workItemAux = queryResultTenth;
                        shouldJumpSecond = false;
                        if (result != 0) {
                            queryResultSlot11 = Memory.compare(workItemAux, workItemAlt, 15);
                            result = queryResultSlot11;
                            shouldJumpFirst = false;
                            if (result != 0) {
                                result = workItemAux + 1;
                                workItemSeventh = workItemSixth - (workItemAux + 1);
                                if ((workItemSixth - result) >= 15) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    return result;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemAux != workItemSixth) {
                                    if ((workItemAux - workItemFifth) != -1) {
                                        if (this.isStateFlagActive != 0) {
                                            this.isStateFlagActive = 0;
                                            animRigNext = Plant.getAnimRig(this.plant);
                                            workItemAlt = animRigNext;
                                            if (workItemAlt != 0) {
                                                workItemAlt = rt_dynamic_cast<PlantAnimRig_JackOLantern>workItemAlt;
                                            }
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                                            WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localDataAux = 0;
                                            localDataNext = 42;
                                            Memory.writeBlock128(workItemExtra + 1, Memory.readBlock128("onAnimStoppedCallback"));
                                            Memory.writeInt64(workItemExtra, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                                            PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, localDataNext);
                                            PlantJackOLantern.processAttackStart(workItemAlt, entityWeakRefNext);
                                            WeakRef.clear(entityWeakRefNext);
                                            WeakRef.clear(entityWeakRef);
                                            queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                            return queryResultNext;
                                        }
                                        animRigAlt = Plant.getAnimRig(this.plant);
                                        queryResultAlt = animRigAlt.playWalkAnim();
                                        result = queryResultAlt;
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
        }
        return result;
    }

    handleVirtualFrameworkStepVariant17() {
        let props = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            queryResult = PlantJackOLantern.processFirePeashooterStep(resolvedEntity, (props + 456));
            result = queryResult;
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", PlantFramework.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantJackOLantern.processFirePeashooterStepSecondary((zombie + 376), target);
    }

    static processFirePeashooterStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((zombie + 200), (target + 200));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(zombie, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant147((zombie + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant148((zombie + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((zombie + 296), (target + 296));
            Engine.executeHelperVariant146((zombie + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(zombie, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant147((zombie + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant148((zombie + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((zombie + 296), (target + 296));
        }
        return zombie;
    }

    static processDusklobberStep(zombie, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(zombie, 8)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(zombie, 12)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processJackOLanternStep(zombie, target, context) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
        let queryResult = PlantJackOLantern.processJackOLanternStepSecondary(zombie, target, localDataNext, 0);
        result = queryResult;
        workItem = 1.0;
        if (result != 0) {
            Engine.executeHelperVariant705(computedMetric);
            Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
            Memory.writeInt32(context, 32, (workItem));
            Memory.writeBlock128(context, Memory.readBlock128(localData));
            Memory.writeBlock128(context + 16, localDataAlt);
            Memory.writeFloat32(context, 8, (Memory.readFloat32(context, 8) * Memory.readFloat32((zombie.positionZ) + 44)));
            Memory.writeFloat32(context, 20, (Memory.readFloat32(context, 20) * Memory.readFloat32((zombie.positionZ) + 44)));
            result = 1;
        }
        return result;
    }

    static processJackOLanternStepSecondary(zombie, target, context, options) {
        let healthThreshold = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, queryResult = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetX = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNinth = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItemSixth = options;
        computedMetricExtra = options;
        if (workItemSixth == 0) {
            computedMetricExtra = Memory.readInt64((zombie.positionZ) + 96);
        }
        let targetXNext = Memory.readInt64((computedMetricExtra.positionX) + 32) + ((Memory.readFloat32(computedMetricExtra, 12)) * 56);
        workItemSeventh = Memory.readInt64(targetXNext, 8);
        workItemEighth = Memory.readInt64(targetXNext);
        targetX = computedMetricExtra.positionX;
        workItemSlot11 = targetXNext;
        workItemSlot12 = targetXNext + 8;
        if (((workItemSeventh - workItemEighth) >> 2) >= 1) {
            localDataExtra = target + 1;
            workItemTenth = 36;
            workItemSlot13 = 0;
            workItemSlot14 = workItemSixth != 0;
            do {
                computedMetric = Memory.readUint8((Memory.readInt64(targetX, 112) + (Memory.readInt32(workItemEighth + (workItemSlot13 << 2)) * workItemTenth)) + 6);
                workItem = targetX;
                targetX = Memory.readInt64(targetX, 112);
                computedMetricAlt = Memory.readInt32(workItemEighth + (workItemSlot13 << 2));
                computedMetricFifth = Memory.readInt64(workItem, 112) + (Memory.readInt32(workItemEighth + (workItemSlot13 << 2)) * workItemTenth);
                if (computedMetric != 0) {
                    computedMetricNext = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 104)) + 8) + (Memory.readInt16((targetX + (computedMetricAlt * workItemTenth)) + 4) * 144);
                    workItemNext = (((Memory.readUint8(computedMetricNext, 8)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext, 8)) >> 1) : Memory.readInt64((computedMetricNext + 8) + 8);
                    workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemFifth = workItemNext;
                    workItemSeventh = computedMetricNext + 8;
                    workItemEighth = Memory.readUint8(computedMetricNext, 8);
                    workItemAux = targetX;
                    targetX = (Memory.readUint8(computedMetricNext, 8)) >> 1;
                    computedMetricAlt = Memory.readInt16((workItemAux + (computedMetricAlt * workItemTenth)) + 4);
                    computedMetricAux = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 104)) + 8);
                    workItemNinth = Memory.readUint8(target);
                    stepGuard: {
                        if (workItemFifth == workItemAlt) {
                            workItemExtra = (((workItemNinth) & 1) == 0) ? localDataExtra : Memory.readInt64(target, 16);
                            if (((workItemEighth) & 1) == 0) {
                                if (workItemFifth == 0) {
                                    Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
                                    Engine.executeHelperVariant772(localData);
                                    Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                    PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                    Memory.writeInt64(context, 16, localDataAlt);
                                    Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                    return computedMetricExtra;
                                }
                                workItemSeventh = workItemSeventh + 1;
                                workItemEighth = -targetX;
                                do {
                                    if ((Memory.readUint8(workItemSeventh)) != (Memory.readUint8(workItemExtra))) break stepGuard;
                                    workItemExtra = workItemExtra + 1;
                                    workItemSeventh = workItemSeventh + 1;
                                    workItemEighth = workItemEighth + 1;
                                } while (workItemEighth != 0);
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                            if (workItemFifth == 0) {
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                            queryResult = Memory.compare();
                            if (queryResult == 0) {
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                        }
                    }
                    healthThreshold = PlantJackOLantern.processJackOLanternStepSecondary(zombie, target, context, Memory.readInt64((computedMetricExtra.maxBaseHealth + (Memory.readInt32(computedMetricFifth) << 6)) + 8));
                    result = healthThreshold;
                    if ((((result == 0) | (workItemSlot14)) & 1) == 0) {
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
                        Engine.executeHelperVariant772(localData);
                        Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                        PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                        Memory.writeInt64(context, 16, localDataAlt);
                        Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                        return computedMetricExtra;
                    }
                    if (result != 0) return result;
                    workItemSeventh = Memory.readInt64(workItemSlot12);
                    workItemEighth = Memory.readInt64(workItemSlot11);
                }
                workItemSlot13 = workItemSlot13 + 1;
                shouldJumpFirst = false;
                if (workItemSlot13 < ((workItemSeventh - workItemEighth) >> 2)) {
                    targetX = computedMetricExtra.positionX;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return 0;
    }

    static processGraveBusterStepFourth(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            PlantGraveBuster.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant705(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant705(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant705(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant705(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    PlantGraveBuster.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = PlantJackOLantern.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processGraveBusterStepFifth(zombie, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((zombie.positionZ) + 124));
        Engine.executeHelperVariant705(localDataExtra);
        Engine.executeHelperVariant706(localDataExtra);
        Memory.writeInt32((zombie.positionZ) + 156, localDataNext);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        let computedMetricNext = PlantJackOLantern.processGraveBusterStepFourth(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static processDusklobberStepTertiary(target, context, options) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemAlt = options;
        workItemAux = context;
        workItemExtra = target;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), target);
        workItemExtra = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            queryResult = WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
            result = queryResult;
        } else {
            queryResultNext = WeakRef.initEmpty();
            result = queryResultNext;
        }
        localDataNext = 0;
        localData = 0;
        PlantJackOLantern.processBombegranateStepTertiary(result, (workItemAux), (workItemAlt), localDataNext);
        workItem = localDataNext;
        workItemNext = localData;
        if (workItemNext != workItem) {
            workItemExtra = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + (workItemExtra << 3));
                if (workItemAlt != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 272));
                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        workItem = localDataNext;
                        if (workItem != 0) {
                        localData = workItem;
                        Memory.release(workItem);
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                        }
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                    }
                    workItem = localDataNext;
                    workItemNext = localData;
                }
                workItemExtra = workItemExtra + 1;
            } while (((workItemNext - workItem) >> 3) > workItemExtra);
        }
        workItemAlt = 0;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
            WeakRef.clear(entityWeakRef);
            return workItemAlt;
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
    }

    static processBombegranateStepTertiary(target, context, options) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = Memory.readInt64(PlantJackOLantern.staticDescriptorPrimary);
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
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataNext);
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.pushStepCount) == (workItemAlt)) {
                    if ((Memory.readInt32(resolvedEntity, 292)) == (workItemNext)) {
                        workItem = Memory.readInt64(options, 8);
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                        } else {
                            PlantJackOLantern.processBombegranateStepFourth(options, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processBombegranateStepFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processFirePeashooterStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantJackOLantern.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JackOLanternProps", 888);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantJackOLantern", 72);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<JackOLanternProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processJackFlame() {
        let allocatedBuffer = 0;
        let workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant100((this.plant + 576), "jack_flame");
        workItem = queryResult;
        let props = PropsResolver.getEffect_PopAnim(workItem);
        if (props == 0) {
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeUint8(allocatedBuffer, 32, 69);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            Engine.executeHelperVariant468(localData, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PropsResolver.getEffect_PopAnim(workItem, resolvedEntity);
            WeakRef.clear(entityWeakRef);
            localData = 0;
            workItem.destroyAndFree(this.plant, localData, 1);
        }
        return workItem;
    }

    processJackFlameSecondary(target) {
        let queryResultNext = 0, props = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        this.flameState = target;
        let queryResult = Engine.executeHelperVariant100((this.plant + 576), "jack_flame");
        result = queryResult;
        workItemNext = queryResult;
        workItem = this.flameState;
        if (workItem != 0) {
            if ((workItem) != 1) {
                if ((workItem) != 2) return result;
                computedMetric = "flame_full_loop";
                queryResultNext = Engine.executeHelperVariant98(workItemNext, computedMetricNext, 2);
                return queryResultNext;
            }
            props = PropsResolver.getEffect_PopAnim(workItemNext);
            computedMetric = "flame_full_start";
            queryResultAlt = EffectPopAnim.playEffectClip(props, computedMetricNext, 0);
            return queryResultAlt;
        }
        computedMetric = "flame_charge_loop";
        let queryResultAux = Engine.executeHelperVariant98(workItemNext, computedMetricNext, 2);
        return queryResultAux;
    }

    processJackOLanternStepTertiary() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItem = this.flameEffects;
        workItemNext = this.cachedHandle;
        if (result.flameEffects != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = this.flameEffects;
            resolvedEntity = this.cachedHandle;
            if (resolvedEntity != workItem) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
            }
        }
        this.cachedHandle = workItem;
        return result;
    }

    processJackOLanternStepFourth(outResult) {
        let localData = 0, localDataNext = 0;
        let props = this.getProps();
        let workItem = (Memory.readInt32(props, 848)) + (Memory.readInt32(this.plant + 188));
        let workItemNext = (1 - (Memory.readInt32(this.plant + 188))) + ((workItem < 8) ? workItem : 8);
        localData = Memory.readInt32(this.plant + 188);
        PlantJackOLantern.processDusklobberStep(localData, localDataNext);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        let queryResult = Engine.executeHelperVariant192(outResult, 6, localDataNext, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
        return queryResult;
    }

    processJackOLanternStepFifth() {
        let queryResultNext = 0, queryResultAlt = 0, props = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = this.canFireAtTargetsInLane();
            result = queryResultNext;
            if ((result & 1) == 0) {
                result = this.plant;
                if ((Memory.readInt32(result, 156)) == 4) {
                    queryResultAlt = PlantJackOLantern.processEscapeRootStepVariant19(result, 10);
                    result = queryResultAlt;
                    if ((result & 1) == 0) {
                        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        if (workItem != 0) {
                            if ((Memory.readUint8(workItem, 779)) == 0) {
                                return result;
                            }
                            if ((Memory.readUint8(workItem, 780)) == 0) return result;
                        }
                        props = this.getProps();
                        result = props;
                        workItemNext = props;
                        if (this.fireAmount >= Memory.readFloat32(result, 860)) {
                            queryResultAux = this.getAsPlantAnimRig_JackOLantern(8);
                            this.fireAmount = this.fireAmount - Memory.readFloat32(workItemNext, 860);
                            result = queryResultAux;
                        }
                    }
                }
            }
        }
        return result;
    }

    getAsPlantAnimRig_JackOLantern(targetPlant) {
        let animRig = 0, queryResult = 0, props = 0, queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, animRigAlt = 0, queryResultAux = 0, animRigAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemNext = this;
        if ((Memory.readInt32(result, 156)) == workItem) {
            return result;
        }
        Memory.writeInt32(result, 156, (workItem));
        if (workItem > 8) return result;
        workItemAux = localData;
        let computedMetric = workItem;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (!(computedMetric == 0)) {
                        if (computedMetric == 1) break stepGuard;
                        if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7)) return result;
                        if (computedMetric == 4) break stepGuardSecond;
                        if (computedMetric == 8) break stepGuardThird;
                        return result;
                    }
                    this.timeSpentAttacking = 0;
                    animRig = Plant.getAnimRig();
                    workItemAlt = animRig;
                    if (workItemAlt != 0) {
                        workItemAlt = rt_dynamic_cast<PlantAnimRig_JackOLantern>workItemAlt;
                    }
                    localDataExtra = 0;
                    localDataExtra = 22;
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(workItemAlt, "attack_loop", 0, localData);
                    if ((Memory.readInt32(workItemAlt, 588)) != 14) {
                        Memory.writeFloat64((workItemAlt + 588), 7e-323);
                    }
                    queryResult = this.getCachedStringList(0);
                    return queryResult;
                }
                props = this.getProps();
                queryResultNext = Engine.executeHelperVariant573(this.plant);
                workItemAlt = props;
                if ((queryResultNext & 1) != 0) {
                    if (this.fireAmount < Memory.readFloat32(workItemAlt, 860)) {
                        this.isStateFlagActiveSecondary = 1;
                        animRigNext = Plant.getAnimRig(this.plant);
                        workItemAlt = animRigNext;
                        if (workItemAlt != 0) {
                            workItemAlt = rt_dynamic_cast<PlantAnimRig_JackOLantern>workItemAlt;
                        }
                        WeakRef.initEmpty(entityWeakRefExtra);
                        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                        localData = 0;
                        localDataNext = 0;
                        localDataAlt = 0;
                        localData = 42;
                        Memory.writeBlock128(workItemAux + 1, Memory.readBlock128("onAnimStoppedCallback"));
                        Memory.writeInt64(workItemAux, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                        localDataAux = 0;
                        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefFifth, localData);
                        PlantJackOLantern.processEmptyStateStart(workItemAlt, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefFifth);
                        queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                        return queryResultAlt;
                    }
                }
                animRigAlt = Plant.getAnimRig(this.plant);
                queryResultAux = animRigAlt.playWalkAnim();
                return queryResultAux;
            }
            workItemAlt = this.flameEffects;
            workItemExtra = this.cachedHandle;
            if (workItemAlt != workItemExtra) {
                do {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    Engine.executeHelperVariant62(resolvedEntity);
                    PlantJackOLantern.startFadeEnded();
                    workItemAlt = workItemAlt + 8;
                } while (workItemExtra != workItemAlt);
                workItemAlt = this.flameEffects;
                resolvedEntity = this.cachedHandle;
                if (resolvedEntity != workItemAlt) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItemAlt != resolvedEntity);
                }
            }
            this.cachedHandle = workItemAlt;
            animRigAux = Plant.getAnimRig(this.plant);
            workItemAlt = animRigAux;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_JackOLantern>workItemAlt;
            }
            WeakRef.initEmpty(entityWeakRefSeventh);
            WeakRef.copyAssign(entityWeakRefSeventh, this.plant.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefSeventh);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
            localData = 42;
            Memory.writeBlock128(workItemAux + 1, Memory.readBlock128("onAnimStoppedCallback"));
            Memory.writeInt64(workItemAux, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
            localDataAux = 0;
            PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, localData);
            PlantJackOLantern.processAttackEnd(workItemAlt, entityWeakRefSixth);
            WeakRef.clear(entityWeakRefSixth);
            WeakRef.clear(entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRefSeventh);
            return queryResultExtra;
        }
        this.processJackFlameSecondary(0);
        let animRigExtra = Plant.getAnimRig(this.plant);
        result = animRigExtra;
        if ((Memory.readInt32(result, 588)) == 14) return result;
        let animRigFifth = Plant.getAnimRig(this.plant);
        workItemAlt = animRigFifth;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<PlantAnimRig_JackOLantern>workItemAlt;
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 42;
        Memory.writeBlock128(workItemAux + 1, Memory.readBlock128("onAnimStoppedCallback"));
        Memory.writeInt64(workItemAux, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
        localDataAux = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefAux, localData);
        PlantJackOLantern.processAttackStart(workItemAlt, entityWeakRefEighth);
        WeakRef.clear(entityWeakRefEighth);
        WeakRef.clear(entityWeakRefAux);
        let queryResultFifth = WeakRef.clear(entityWeakRefAlt);
        return queryResultFifth;
    }

    processJackOLanternStepSixth() {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        this.processJackOLanternStepEighth();
        let props = this.getProps();
        this.processJackFlame();
        let propsNext = PropsResolver.getEffect_PopAnim();
        Engine.executeHelperVariant705(localDataFifth);
        let animRig = Plant.getAnimRig(this.plant);
        localDataAlt = 0;
        localData = 28;
        localDataNext = 0;
        let queryResult = PlantJackOLantern.processJackOLanternStep(animRig, localData, localDataFifth);
        workItem = propsNext;
        workItemNext = props;
        workItemAlt = this;
        workItemAux = queryResult;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemAux) & 1) != 0) {
                    if (this.fireAmount >= Memory.readFloat32(workItemNext, 860)) {
                        if (this.showPersistentFlame != 0) {
                            Engine.executeHelperVariant368(workItem, 1);
                            computedMetric = Memory.readFloat32(workItemNext, 860);
                            computedMetricNext = Memory.readFloat32(workItemNext, 856) - Memory.readFloat32(workItemNext, 860);
                            if (Math.abs(Memory.readFloat32(workItemNext, 856) - computedMetric) >= 0.001) break stepGuard;
                            break stepGuardSecond;
                        }
                    }
                }
                queryResultNext = Engine.executeHelperVariant368(workItem, 0);
                return queryResultNext;
            }
            computedMetricNext = (this.fireAmount - computedMetric) / computedMetricNext;
            if (computedMetricNext > 0.0) {
                if (computedMetricNext >= 1.0) break stepGuardSecond;
                DamageInfo.setDamageFlags(1, computedMetricExtra);
            }
        }
        workItem.getPlantHitOffset();
        PlantJackOLantern.processJackOLanternStepVariant16(workItem, 3.1415927);
        localDataNinth = 0;
        let animRigNext = Plant.getAnimRig(this.plant);
        localDataAlt = 0;
        localData = 28;
        localDataNext = 0;
        PlantJackOLantern.processGraveBusterStepFifth(animRigNext, localData, localDataNinth);
        computedMetric = simd_scvtf(Memory.readFloat32(localDataNinth));
        Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) - computedMetric));
        computedMetricNext = simd_scvtf(Memory.readFloat32(localDataTenth));
        Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) - computedMetricNext));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataFifth));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataSeventh));
        PlantJackOLantern.processJackOLanternStepVariant14(workItem, localDataAux);
        computedMetricAlt = simd_scvtf(Memory.readFloat32(localDataNinth));
        let queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(workItemNext, 840), Memory.readFloat32(localDataNinth));
        computedMetricAux = simd_scvtf(Memory.readFloat32(localDataTenth));
        let queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(workItemNext, 844), Memory.readFloat32(workItemNext, 844), Memory.readFloat32(localDataTenth));
        let queryResultExtra = PlantJackOLantern.processJackOLanternStepVariant15(workItem, (queryResultAlt + computedMetricAlt), (queryResultAux + computedMetricAux));
        return queryResultExtra;
    }

    static processEmptyStateEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "empty_state_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "empty_state_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    processJackOLanternStepSeventh() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let props = this.getProps();
        let computedMetricAlt = this.timeSpentAttacking / Memory.readFloat32(props, 868);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = Memory.readFloat32(props, 852) * ((Memory.readFloat32(props, 872) * computedMetricAlt) + 1.0);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        localData = this.plant;
        Memory.writeFloat32(localDataNext, (computedMetricNext * typeDirectory.gridCol));
        Memory.fill((localData + 24), 0, 100);
        this.processJackOLanternStepFourth(computedMetric);
        shouldJumpFourth = false;
        if (typeDirectory != workItemExtra) {
            shouldJumpThird = false;
            do {
                workItemNext = Memory.readInt64(typeDirectory);
                shouldJumpSecond = false;
                if (workItemNext != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    workItemAlt = ((isMatch & 1) != 0) ? workItemNext : 0;
                    workItemAux = Memory.readInt64(typeDirectory);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                        workItemNext = ((isMatchNext & 1) != 0) ? workItemAux : 0;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        workItemNext = 0;
                        if (workItemAlt != 0) {
                            queryResult = Zombie.isDyingOrDead(workItemAlt);
                            if ((queryResult & 1) == 0) {
                                if (((workItemAlt.entityFlags) & (Memory.readInt32(this.plant + 36))) == 0) {
                                    workItemAlt.onAttackAnimationComplete(localData);
                                }
                            }
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        if (workItemNext != 0) {
                            queryResultNext = workItemNext.playSleepOrDisableAnim();
                            if ((queryResultNext & 1) != 0) {
                                workItemNext.onAttackAnimationComplete(localData);
                            }
                        }
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                typeDirectory = typeDirectory + 8;
            } while (workItemExtra != typeDirectory);
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
        }
        if (typeDirectory != 0) {
            Memory.release(typeDirectory);
        }
        if (this != 0) {
            workItem = localDataSixth;
            if (workItem != this) {
                typeDirectory = workItem;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = typeDirectory;
                } while (this != workItem);
                result = localDataFifth;
            } else {
                result = this;
            }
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
        result = localDataAlt;
        if (result != 0) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processJackOLanternStepEighth(zombie) {
        let props = 0;
        let result = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt32(zombie, 20);
        if ((Memory.readInt32(result, 20)) != 1) {
            if ((workItem) != 0) {
                return result;
            }
            props = PlantJackOLantern.getProps(zombie);
            result = props;
            if (Memory.readFloat32(zombie, 16) != Memory.readFloat32(result, 856)) return result;
            return PlantJackOLantern.processJackFlameSecondary(zombie);
        }
        PlantJackOLantern.processJackFlame(zombie);
        PropsResolver.getEffect_PopAnim();
        Engine.executeHelperVariant62();
        let queryResult = Engine.executeHelperVariant292();
        result = queryResult;
        if ((result & 1) == 0) return PlantJackOLantern.processJackFlameSecondary(zombie);
        return result;
    }

    getCachedStringList(target) {
        let rtClassAlt = 0, queryResultExtra = 0, queryResultSixth = 0, workItemSlot14 = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let props = 0, allocatedBuffer = 0, workItem = 0, computedMetric = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntity = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, typeDirectory = 0, workItemSlot13 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataSeventh = 0;
        localDataNext = target;
        let queryResultAux = BoardEntity.computeRenderOrder(414000, (Memory.readInt32(this.plant + 184)), 1);
        localDataAux = queryResultAux;
        workItemSeventh = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (((Memory.atomicLoad(PlantJackOLantern.staticDescriptorPrimary)) & 1) != 0))) {
                    if (!enterBranchSixth) {
                        enterBranchFourth = Boolean(enterBranchThird);
                    }
                    enterBranchSixth = false;
                    if (!enterBranchFourth) {
                        props = this.getProps();
                    }
                    if (!enterBranchFourth) {
                        allocatedBuffer = Memory.allocate(48);
                    }
                    if (!enterBranchFourth) {
                        localDataSixth = allocatedBuffer;
                    }
                    if (!enterBranchFourth) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
                    }
                    if (!enterBranchFourth) {
                        Engine.executeHelperVariant468(localDataExtra, entityWeakRefNext);
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = props;
                    }
                    if (!enterBranchFourth) {
                        workItem = (Memory.readInt32(workItemEighth, 848)) + (Memory.readInt32(this.plant + 188));
                    }
                    if (!enterBranchFourth) {
                        workItemNext = this.plant;
                    }
                    if (!enterBranchFourth) {
                        workItemAlt = Memory.readInt32(this.plant + 188);
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = (workItem < 8) ? workItem : 8;
                    }
                    if (!enterBranchFourth) {
                        shouldJumpFirst = false;
                    }
                    if (enterBranchFourth || ((Memory.readInt32(workItemNext, 188)) < workItemNinth)) {
                        if (!enterBranchFourth) {
                            localData = this.flameEffects;
                            localDataAlt = (workItemAlt) + 1;
                            localDataSeventh = TimeMgr.ClassDescriptor;
                            workItemAux = 76;
                            workItemSixth = engine.app;
                            workItemEighth = ((workItemAlt) << 6) + 296;
                            computedMetricNext = 0.0;
                            computedMetricAlt = 0.075;
                        }
                        enterBranchThird = false;
                        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(workItemExtra, 3708) + workItemEighth));
                        computedMetric = ((Memory.readInt32(workItemNext, 184)) * (workItemAux)) + 222;
                        Memory.writeFloat32(localDataFifth, (Memory.readFloat32(workItemFifth, 3712) + computedMetric));
                        rtClassAlt = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemFifth, 3712) + computedMetric), Memory.readFloat32(workItemExtra, 3708), Memory.readFloat32(workItemFifth, 3712));
                        queryResultExtra = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472), rtClassAlt);
                        workItemTenth = workItemSixth;
                        workItemSlot11 = queryResultExtra;
                        workItemSlot12 = queryResultFifth;
                        workItemSlot13 = workItemFifth;
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        if (Memory.readInt64(PlantJackOLantern.staticDescriptorSecondary) == 0) {
                            rtClass = RtClass.create();
                            Memory.writeInt64(PlantJackOLantern.staticDescriptorSecondary, rtClass);
                            rtClassNext = PopAnimRig.getStaticClass();
                            rtClass.initializeRtClass("EffectAnimRig_JackOLanternFireSquare", rtClassNext, EffectAnimRig_JackOLanternFireSquare.createInstance);
                            PlantJackOLantern.registerReflectionVariant5();
                            workItemSeventh = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
                        }
                        EffectPopAnim.attachRig(workItemSlot11, workItemSlot12);
                        EffectPopAnim.setPosition3D(workItemSlot11, localDataExtra, -1);
                        Memory.writeInt32(workItemSlot11, 28, localDataAux);
                        queryResult = Engine.executeHelperVariant62(workItemSlot11);
                        workItemSlot12 = queryResult;
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        if (typeDirectory == 0) {
                            allocatedBufferNext = Memory.allocate(104);
                            Memory.fill(allocatedBufferNext, 0, 104);
                            Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, localDataSeventh);
                            typeDirectory = allocatedBufferNext;
                        }
                        Memory.writeFloat32(workItemSlot12, 600, (computedMetricNext + typeDirectory.entityFlags));
                        queryResultNext = Engine.executeHelperVariant62(workItemSlot11);
                        PlantJackOLantern.processJackOLanternStepVariant9(queryResultNext, workItemSlot11);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItemSlot11 + 8));
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                        result = this.cachedHandle;
                        if (result < this.cachedHandleSecondary) {
                            WeakRef.copyHandle(result, entityWeakRefAlt);
                            this.cachedHandle = this.cachedHandle + 8;
                        } else {
                            PlantJackOLantern.processFirePeashooterStepTertiary(localData, entityWeakRefAlt);
                        }
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRef);
                        workItemAlt = localDataAlt;
                        if (workItemAlt < (workItemNinth)) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        return queryResultAlt;
                    }
                }
                shouldJumpFifth = false;
                if (!shouldJumpSecond) {
                    queryResultSixth = NativeRuntime.StaticInitGuard.acquire(PlantJackOLantern.staticDescriptorPrimary);
                    if (queryResultSixth == 0) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeInt32(PlantJackOLantern.staticDescriptorTertiary, 3267624960);
                        Memory.writeInt32(PlantJackOLantern.staticDescriptorFourth, 3270508544);
                        NativeRuntime.StaticInitGuard.release(PlantJackOLantern.staticDescriptorPrimary);
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            workItemSlot14 = computedMetricNext;
            computedMetricNext = ((localDataNext & 1) != 0) ? computedMetricNext : (computedMetricNext + computedMetricAlt);
            localDataAlt = (workItemAlt) + 1;
            workItemNext = this.plant;
            workItemAux = 76;
            workItemExtra = resolvedEntity;
            workItemFifth = workItemSlot13;
            workItemSixth = workItemTenth;
            workItemEighth = (workItemEighth) + 64;
            enterBranchThird = true; continue;
            break;
        }
    }

    static startFadeEnded(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        Memory.writeUint8(zombie, 604, 1);
        localData = 0;
        localDataNext = 0;
        localData = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFadeEnded");
        PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processEmptyStateStart(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "empty_state_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "empty_state_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackStart(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processJackOLanternStepVariant9(zombie, target) {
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

    processJackOLanternStepVariant10(outResult) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let workItem = 0, gridRow = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeInt64((outResult + 8), 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, (outResult + 8));
        workItemSeventh = 2;
        workItemEighth = 1;
        workItemTenth = 0;
        workItemSlot11 = outResult + 8;
        shouldJumpStep11 = false;
        do {
            workItemSlot13 = 8;
            shouldJumpStep10 = false;
            do {
                workItem = ((workItemSlot13) - 1) & (~(((workItemSlot13) - 1) >> 31));
                localDataAlt = 0;
                localDataAux = 0;
                localDataNext = workItem;
                PlantJackOLantern.processDusklobberStep(localDataNext, localData);
                Engine.executeHelperVariant192(localDataAlt, 6, localData, -1, -1);
                workItemSlot12 = workItemSlot13;
                workItemSlot13 = (workItemSlot13) - 1;
                shouldJumpStep9 = false;
                if (workItemSeventh != workItemEighth) {
                    do {
                        gridRow = Board.pixelToRow(Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28));
                        shouldJumpEighth = false;
                        shouldJumpStep13 = false;
                        if ((workItemTenth) == gridRow) {
                            workItemEighth = Memory.readInt64(workItemSeventh);
                            shouldJumpSeventh = false;
                            if (workItemEighth != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = workItemEighth.isInstanceOf(rtClass);
                                workItemEighth = ((isMatch & 1) != 0) ? workItemEighth : 0;
                                workItemNinth = Memory.readInt64(workItemSeventh);
                                if (workItemNinth != 0) {
                                    rtClassNext = GridItem.getStaticClass();
                                    isMatchNext = workItemNinth.isInstanceOf(rtClassNext);
                                    workItemNinth = ((isMatchNext & 1) != 0) ? workItemNinth : 0;
                                }
                                shouldJumpFifth = false;
                                if (workItemEighth != 0) {
                                    queryResultAux = Engine.executeHelperVariant398(workItemEighth, 13, this.plant);
                                    if ((queryResultAux & 1) != 0) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        queryResult = Engine.executeHelperVariant396(workItemEighth);
                                        if ((queryResult & 1) == 0) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    shouldJumpSixth = false;
                                    if (workItemNinth != 0) {
                                        if (((workItemNinth.entityFlags) & 1) != 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            queryResultNext = workItemNinth.playSleepOrDisableAnim();
                                            if ((queryResultNext & 1) == 0) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep12 = false;
                            if (!shouldJumpEighth) {
                                workItemSeventh = workItemSeventh + 8;
                                if (workItemSeventh != workItemEighth) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        } else {
                            workItemEighth = (localDataAux - (workItemSeventh + 8)) >> 3;
                            if ((localDataAux - (workItemSeventh + 8)) != 0) {
                                Memory.move(workItemSeventh);
                            }
                            workItemEighth = workItemSeventh + (workItemEighth << 3);
                            if (workItemSeventh != workItemEighth) {
                                shouldJumpStep13 = true;
                            }
                        }
                    } while (shouldJumpStep13);
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                allocatedBuffer = Memory.allocate(40);
                Memory.writeInt32(allocatedBuffer, 28, ((workItemEighth - workItemSeventh) >> 3));
                Memory.writeInt32(allocatedBuffer, 32, (workItemSlot12));
                Memory.writeInt32(allocatedBuffer, 36, (workItemTenth));
                workItemAlt = allocatedBuffer;
                workItemAux = Memory.readInt64(workItemSlot11);
                workItemFifth = (workItemEighth - workItemSeventh) >> 3;
                stepGuard: {
                    if (workItemAux != 0) {
                        workItemSeventh = 2;
                        workItemEighth = 1;
                        repeatStep4: while (true) {
                            shouldJumpSecond = false;
                            if ((workItemAux.positionY) > (workItemFifth)) {
                                workItemSixth = Memory.readInt64(workItemAux);
                                shouldJumpFirst = false;
                                if (workItemSixth != 0) {
                                    workItemAux = workItemSixth;
                                    shouldJumpFirst = true;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    workItemExtra = workItemAux;
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpSecond) {
                                continue repeatStep4;
                            }
                            workItemExtra = workItemAux + 8;
                            workItemSixth = Memory.readInt64(workItemAux, 8);
                            shouldJumpThird = false;
                            if (Memory.readInt64(workItemExtra) != 0) {
                                workItemAux = workItemSixth;
                                shouldJumpThird = true;
                            }
                            if (shouldJumpThird) {
                                continue repeatStep4;
                            }
                            break;
                        }
                    } else {
                        workItemAux = workItemSlot11;
                        workItemExtra = workItemSlot11;
                        workItemSeventh = 2;
                        workItemEighth = 1;
                    }
                }
                Memory.writeInt64(workItemAlt, 0);
                Memory.writeInt64(workItemAlt, 8, 0);
                Memory.writeInt64(workItemAlt, 16, workItemAux);
                Memory.writeInt64(workItemExtra, workItemAlt);
                workItemAux = Memory.readInt64(Memory.readInt64(outResult));
                if (workItemAux != 0) {
                    Memory.writeInt64(outResult, workItemAux);
                    workItemAlt = Memory.readInt64(workItemExtra);
                }
                Engine.executeHelperVariant5(Memory.readInt64(outResult, 8), workItemAlt);
                Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) + 1));
                result = localDataAlt;
                if (result != 0) {
                    localDataAux = result;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
            } while ((workItemSlot12) != 0);
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
                break;
            }
            workItemNext = workItemTenth < 4;
            workItemTenth = (workItemTenth) + 1;
        } while (workItemNext);
        return result;
    }

    processJackOLanternStepVariant11(target, context, outResult) {
        let queryResultAlt = 0, randomRoll = 0, randomRollNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, skipSectionStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, queryResult = 0, queryResultNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItemSlot14 = Memory.readInt64(target);
        workItemSlot19 = context;
        workItemSlot21 = target + 8;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        shouldJumpStep15 = false;
        enterBranchStep27 = false;
        enterBranchStep28 = false;
        shouldJumpStep37 = false;
        while (true) {
            shouldJumpStep36 = false;
            while (enterBranchStep28 || true) {
                enterBranchStep29 = Boolean(enterBranchStep28);
                shouldJumpStep35 = false;
                enterBranchStep40 = false;
                enterBranchStep52 = false;
                enterBranchStep74 = false;
                while (true) {
                    while (enterBranchStep74 || true) {
                        enterBranchStep75 = Boolean(enterBranchStep74);
                        while (enterBranchStep75 || (enterBranchStep52 || true)) {
                            enterBranchStep76 = Boolean(enterBranchStep75);
                            if (!enterBranchStep76) {
                                enterBranchStep53 = Boolean(enterBranchStep52);
                            }
                            if (enterBranchStep76 || (enterBranchStep53 || (enterBranchStep40 || (enterBranchStep29 || (enterBranchStep27 || (workItemSlot19 >= 1)))))) {
                                enterBranchStep77 = Boolean(enterBranchStep76);
                                if (!enterBranchStep77) {
                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                    if (!enterBranchStep54) {
                                        enterBranchStep41 = Boolean(enterBranchStep40);
                                        if (!enterBranchStep41) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            shouldJumpStep34 = false;
                                            if (!enterBranchStep30) {
                                                if (enterBranchStep27) {
                                                    shouldJumpStep34 = true;
                                                }
                                                if (!shouldJumpStep34) {
                                                    shouldJumpThird = false;
                                                    shouldJumpSeventh = false;
                                                    shouldJumpStep14 = false;
                                                }
                                            }
                                            if (shouldJumpStep34) {
                                                shouldJumpStep35 = true;
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep77 || (enterBranchStep54 || (enterBranchStep41 || (!shouldJumpStep35)))) {
                                    enterBranchStep78 = Boolean(enterBranchStep77);
                                    if (!enterBranchStep78) {
                                        enterBranchStep55 = Boolean(enterBranchStep54);
                                        if (!enterBranchStep55) {
                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                        }
                                    }
                                    if (enterBranchStep78 || (enterBranchStep55 || (enterBranchStep42 || (enterBranchStep30 || (target != workItemSlot14))))) {
                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                        if (!enterBranchStep79) {
                                            enterBranchStep56 = Boolean(enterBranchStep55);
                                        }
                                        if (!enterBranchStep79) {
                                            if (!enterBranchStep56) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                            }
                                        }
                                        if (!enterBranchStep79) {
                                            if (!enterBranchStep56) {
                                                if (!enterBranchStep43) {
                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                }
                                            }
                                        }
                                        if (!enterBranchStep79) {
                                            if (!enterBranchStep56) {
                                                if (!enterBranchStep43) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantJackOLantern.staticDescriptorPrimary));
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep79) {
                                            if (!enterBranchStep56) {
                                                if (!enterBranchStep43) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeBlock128(localData, Memory.readBlock128(PlantJackOLantern.staticDescriptorSecondary));
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep79) {
                                            if (!enterBranchStep56) {
                                                if (!enterBranchStep43) {
                                                    if (!enterBranchStep31) {
                                                        workItemSlot22 = 0;
                                                    }
                                                }
                                            }
                                        }
                                        do {
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            workItemSlot14 = Memory.readInt64(workItemSlot21);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            if (workItemSlot14 != 0) {
                                                                workItemSlot16 = workItemSlot14;
                                                                do {
                                                                    workItemSlot15 = workItemSlot16;
                                                                    workItemSlot16 = Memory.readInt64(workItemSlot16, 8);
                                                                } while (Memory.readInt64(workItemSlot15, 8) != 0);
                                                            } else {
                                                                workItemSlot16 = workItemSlot21;
                                                                do {
                                                                    workItem = Memory.readInt64(Memory.readInt64(workItemSlot16, 16)) == workItemSlot16;
                                                                    workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                                                    workItemSlot16 = Memory.readInt64(workItemSlot16, 16);
                                                                } while (workItem);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            result = workItemSlot15.positionZ;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            if (workItemSlot14 != 0) {
                                                                do {
                                                                    workItemNext = workItemSlot14;
                                                                    workItemSlot14 = Memory.readInt64(workItemSlot14, 8);
                                                                    workItemSlot15 = workItemNext;
                                                                } while (workItemSlot15 != 0);
                                                            } else {
                                                                workItemSlot14 = workItemSlot21;
                                                                do {
                                                                    workItemAlt = Memory.readInt64(Memory.readInt64(workItemSlot14, 16)) == workItemSlot14;
                                                                    workItemAux = workItemSlot14;
                                                                    workItemSlot14 = Memory.readInt64(workItemSlot14, 16);
                                                                    workItemSlot15 = Memory.readInt64(workItemAux, 16);
                                                                } while (workItemAlt);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            queryResultAlt = PlantJackOLantern.processGridItemWisp(result, workItemSlot15.entityFlags);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            result = queryResultAlt;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            shouldJumpStep16 = false;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            shouldJumpStep21 = false;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep79) {
                                                enterBranchStep69 = false;
                                            }
                                            shouldJumpStep89 = false;
                                            while (enterBranchStep79 || true) {
                                                enterBranchStep80 = Boolean(enterBranchStep79);
                                                if (enterBranchStep80 || (enterBranchStep69 || (!enterBranchStep56))) {
                                                    enterBranchStep81 = Boolean(enterBranchStep80);
                                                    if (!enterBranchStep81) {
                                                        enterBranchStep70 = Boolean(enterBranchStep69);
                                                    }
                                                    if (enterBranchStep81 || (enterBranchStep70 || (!enterBranchStep43))) {
                                                        enterBranchStep82 = Boolean(enterBranchStep81);
                                                        if (!enterBranchStep82) {
                                                            enterBranchStep71 = Boolean(enterBranchStep70);
                                                        }
                                                        if (enterBranchStep82 || (enterBranchStep71 || (!enterBranchStep31))) {
                                                            enterBranchStep83 = Boolean(enterBranchStep82);
                                                            if (!enterBranchStep83) {
                                                                enterBranchStep72 = Boolean(enterBranchStep71);
                                                            }
                                                            if (enterBranchStep83 || (enterBranchStep72 || (result != 0))) {
                                                                if (!enterBranchStep83) {
                                                                    enterBranchStep73 = Boolean(enterBranchStep72);
                                                                }
                                                                enterBranchStep74 = false;
                                                                if (!enterBranchStep73) {
                                                                    workItemSlot14 = Memory.readInt64(workItemSlot21);
                                                                }
                                                                if (!enterBranchStep73) {
                                                                    if (workItemSlot14 == 0) {
                                                                        shouldJumpStep21 = true;
                                                                    }
                                                                }
                                                                if (enterBranchStep73 || (!shouldJumpStep21)) {
                                                                    do {
                                                                        enterBranchStep69 = false;
                                                                        workItemExtra = workItemSlot14;
                                                                        workItemSlot14 = Memory.readInt64(workItemSlot14, 8);
                                                                        workItemSlot21 = workItemExtra;
                                                                    } while (workItemSlot21 != 0);
                                                                    shouldJumpStep16 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            enterBranchStep22 = Boolean(shouldJumpStep21);
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep56) {
                                                    if (!enterBranchStep43) {
                                                        if (!enterBranchStep31) {
                                                            if (!enterBranchStep22) {
                                                                enterBranchStep17 = Boolean(shouldJumpStep16);
                                                                if (!enterBranchStep17) {
                                                                    workItemSlot14 = Memory.readInt64(workItemSlot21);
                                                                    if (workItemSlot14 != 0) {
                                                                        workItemSlot16 = workItemSlot14;
                                                                        do {
                                                                            workItemSlot15 = workItemSlot16;
                                                                            workItemSlot16 = Memory.readInt64(workItemSlot16, 8);
                                                                        } while (Memory.readInt64(workItemSlot15, 8) != 0);
                                                                    } else {
                                                                        workItemSlot16 = workItemSlot21;
                                                                        do {
                                                                            workItemFifth = Memory.readInt64(Memory.readInt64(workItemSlot16, 16)) == workItemSlot16;
                                                                            workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                                                            workItemSlot16 = Memory.readInt64(workItemSlot16, 16);
                                                                        } while (workItemFifth);
                                                                    }
                                                                    shouldJumpSecond = false;
                                                                    shouldJumpSixth = false;
                                                                    if ((workItemSlot15.positionY) > 0) {
                                                                        workItemSlot15 = Memory.readInt64(outResult);
                                                                        workItemSlot16 = Memory.readInt64(outResult, 8);
                                                                        if (workItemSlot14 == 0) {
                                                                            shouldJumpSixth = true;
                                                                        }
                                                                        if (!shouldJumpSixth) {
                                                                            workItemSlot17 = workItemSlot14;
                                                                            do {
                                                                                workItemSixth = workItemSlot17;
                                                                                workItemSlot17 = Memory.readInt64(workItemSlot17, 8);
                                                                                workItemSlot18 = workItemSixth;
                                                                            } while (workItemSlot18 != 0);
                                                                            shouldJumpSecond = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpSixth) {
                                                                        shouldJumpSeventh = true;
                                                                    }
                                                                    shouldJumpStep13 = false;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep68 = false;
                                                shouldJumpStep88 = false;
                                                if (enterBranchStep56 || (enterBranchStep43 || (enterBranchStep31 || (enterBranchStep22 || (enterBranchStep17 || (!shouldJumpSeventh)))))) {
                                                    enterBranchStep57 = Boolean(enterBranchStep56);
                                                    if (!enterBranchStep57) {
                                                        enterBranchStep44 = Boolean(enterBranchStep43);
                                                        if (!enterBranchStep44) {
                                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                                            if (!enterBranchStep32) {
                                                                enterBranchStep23 = Boolean(enterBranchStep22);
                                                                if (!enterBranchStep23) {
                                                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                                                    if (!enterBranchStep18) {
                                                                        if (shouldJumpSecond) {
                                                                            shouldJumpThird = true;
                                                                        }
                                                                        shouldJumpStep12 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep67 = false;
                                                    shouldJumpStep87 = false;
                                                    if (enterBranchStep57 || (enterBranchStep44 || (enterBranchStep32 || (enterBranchStep23 || (enterBranchStep18 || (!shouldJumpThird)))))) {
                                                        enterBranchStep58 = Boolean(enterBranchStep57);
                                                        if (!enterBranchStep58) {
                                                            enterBranchStep45 = Boolean(enterBranchStep44);
                                                            if (!enterBranchStep45) {
                                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                                if (!enterBranchStep33) {
                                                                    enterBranchStep24 = Boolean(enterBranchStep23);
                                                                }
                                                                if (!enterBranchStep33) {
                                                                    if (!enterBranchStep24) {
                                                                        enterBranchStep19 = Boolean(enterBranchStep18);
                                                                    }
                                                                }
                                                                if (!enterBranchStep33) {
                                                                    if (!enterBranchStep24) {
                                                                        if (!enterBranchStep19) {
                                                                            shouldJumpStep11 = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep58 || (enterBranchStep45 || (!enterBranchStep33))) {
                                                            enterBranchStep59 = Boolean(enterBranchStep58);
                                                            if (!enterBranchStep59) {
                                                                enterBranchStep46 = Boolean(enterBranchStep45);
                                                            }
                                                            if (enterBranchStep59 || (enterBranchStep46 || (!enterBranchStep24))) {
                                                                enterBranchStep60 = Boolean(enterBranchStep59);
                                                                if (!enterBranchStep60) {
                                                                    enterBranchStep47 = Boolean(enterBranchStep46);
                                                                }
                                                                if (enterBranchStep60 || (enterBranchStep47 || (!enterBranchStep19))) {
                                                                    enterBranchStep61 = Boolean(enterBranchStep60);
                                                                    if (!enterBranchStep61) {
                                                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                                                    }
                                                                    do {
                                                                        enterBranchStep62 = Boolean(enterBranchStep61);
                                                                        if (!enterBranchStep62) {
                                                                            skipSectionStep49 = Boolean(enterBranchStep48);
                                                                            if (!skipSectionStep49) {
                                                                                Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataNext));
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                queryResult = RandomGenerator.getGlobal();
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                randomRoll = RandomGenerator.nextInt(localDataExtra, queryResult, localDataExtra);
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                queryResultNext = RandomGenerator.getGlobal();
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                randomRollNext = RandomGenerator.nextInt(localDataExtra, queryResultNext, localDataExtra);
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                result = randomRollNext;
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                workItemSlot14 = Memory.readInt64(outResult);
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                workItemSlot15 = Memory.readInt64(outResult, 8);
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                workItemSlot20 = randomRoll;
                                                                            }
                                                                            if (!skipSectionStep49) {
                                                                                shouldJumpStep10 = false;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep62 || (!skipSectionStep49)) {
                                                                            enterBranchStep63 = Boolean(enterBranchStep62);
                                                                            if (!enterBranchStep63 && (workItemSlot15 == workItemSlot14)) {
                                                                            } else {
                                                                                enterBranchStep52 = false;
                                                                                if ((Memory.readInt32(workItemSlot14)) != (workItemSlot20)) {
                                                                                    shouldJumpStep10 = true;
                                                                                }
                                                                                if (!shouldJumpStep10) {
                                                                                    if ((Memory.readInt32(workItemSlot14, 4)) != (result)) {
                                                                                        shouldJumpStep10 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep49) {
                                                                            if (shouldJumpStep10) {
                                                                                shouldJumpStep11 = true;
                                                                                break;
                                                                            }
                                                                        }
                                                                        skipSectionStep49 = false;
                                                                        enterBranchStep40 = false;
                                                                    } while (workItemSlot15 != workItemSlot14);
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep33) {
                                                            if (!enterBranchStep24) {
                                                                if (!enterBranchStep19) {
                                                                    if (shouldJumpStep11) {
                                                                        shouldJumpStep12 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep66 = false;
                                                        shouldJumpStep86 = false;
                                                        if (enterBranchStep33 || (enterBranchStep24 || (enterBranchStep19 || (!shouldJumpStep12)))) {
                                                            if (!enterBranchStep33) {
                                                                skipSectionStep25 = Boolean(enterBranchStep24);
                                                                if (!skipSectionStep25) {
                                                                    skipSectionStep20 = Boolean(enterBranchStep19);
                                                                }
                                                                if (!skipSectionStep25) {
                                                                    if (!skipSectionStep20) {
                                                                        localDataAlt = workItemSlot20;
                                                                    }
                                                                }
                                                                if (!skipSectionStep25) {
                                                                    if (!skipSectionStep20) {
                                                                        queryResultAux = PlantJackOLantern.processJackOLanternStepVariant12(result, localDataAlt, outResult);
                                                                    }
                                                                }
                                                                if (!skipSectionStep25) {
                                                                    if (!skipSectionStep20) {
                                                                        result = queryResultAux;
                                                                    }
                                                                }
                                                            }
                                                            enterBranchStep28 = false;
                                                            enterBranchStep27 = false;
                                                            if (!skipSectionStep25) {
                                                                if (!skipSectionStep20) {
                                                                    workItemSlot14 = Memory.readInt64(workItemSlot21);
                                                                }
                                                            }
                                                            if (!skipSectionStep25) {
                                                                if (!skipSectionStep20) {
                                                                    workItemSlot22 = (workItemSlot22) + 1;
                                                                }
                                                            }
                                                            shouldJumpStep65 = false;
                                                            if (!skipSectionStep25) {
                                                                shouldJumpStep64 = false;
                                                                if (!skipSectionStep20) {
                                                                    if (workItemSlot14 != 0) {
                                                                        shouldJumpStep64 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep64) {
                                                                    shouldJumpStep65 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep65) {
                                                                shouldJumpStep66 = true;
                                                            }
                                                            shouldJumpStep85 = false;
                                                            if (!shouldJumpStep66) {
                                                                skipSectionStep25 = false;
                                                                if (!skipSectionStep20) {
                                                                    workItemSlot14 = workItemSlot21;
                                                                }
                                                                if (!skipSectionStep20) {
                                                                    do {
                                                                        workItemSeventh = Memory.readInt64(Memory.readInt64(workItemSlot14, 16)) == workItemSlot14;
                                                                        workItemEighth = workItemSlot14;
                                                                        workItemSlot14 = Memory.readInt64(workItemSlot14, 16);
                                                                        workItemSlot21 = Memory.readInt64(workItemEighth, 16);
                                                                    } while (workItemSeventh);
                                                                }
                                                                skipSectionStep20 = false;
                                                                shouldJumpStep84 = false;
                                                                if ((workItemSlot22) < (workItemSlot19)) {
                                                                    if (workItemSlot21 != Memory.readInt64(target)) {
                                                                        shouldJumpStep84 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep84) {
                                                                    shouldJumpStep85 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep85) {
                                                                shouldJumpStep86 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep86) {
                                                            shouldJumpStep87 = true;
                                                        }
                                                        if (!shouldJumpStep87) {
                                                            if (shouldJumpStep66) {
                                                                shouldJumpStep67 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep87) {
                                                        shouldJumpStep88 = true;
                                                    }
                                                    if (!shouldJumpStep88) {
                                                        if (shouldJumpStep67) {
                                                            shouldJumpStep68 = true;
                                                        }
                                                        if (!shouldJumpStep68) {
                                                            if (shouldJumpStep12) {
                                                                shouldJumpStep13 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep88) {
                                                    shouldJumpStep89 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep68) {
                                                    enterBranchStep69 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                        } while (shouldJumpStep89);
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                                break;
                            }
                            if (!shouldJumpStep15) {
                                skipSectionStep9 = Boolean(shouldJumpEighth);
                                if (!skipSectionStep9) {
                                    skipSectionFifth = Boolean(shouldJumpFourth);
                                }
                                if (!skipSectionStep9) {
                                    if (!skipSectionFifth) {
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionFifth) {
                                    workItemSlot14 = workItemSlot14 + 8;
                                }
                            }
                            shouldJumpStep39 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep38 = false;
                                if (!skipSectionFifth) {
                                    if (workItemSlot15 == workItemSlot14) {
                                        shouldJumpStep38 = true;
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                            }
                            if (shouldJumpStep39) {
                                enterBranchStep40 = true;
                                continue;
                            }
                            break;
                        }
                        shouldJumpStep51 = false;
                        if (!skipSectionStep9) {
                            shouldJumpStep50 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep50 = true;
                            }
                            if (shouldJumpStep50) {
                                shouldJumpStep51 = true;
                            }
                        }
                        if (shouldJumpStep51) {
                            enterBranchStep52 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionFifth) {
                        workItemSlot17 = workItemSlot21;
                    }
                    if (!skipSectionFifth) {
                        do {
                            workItemNinth = Memory.readInt64(Memory.readInt64(workItemSlot17, 16)) == workItemSlot17;
                            workItemTenth = workItemSlot17;
                            workItemSlot17 = Memory.readInt64(workItemSlot17, 16);
                            workItemSlot18 = Memory.readInt64(workItemTenth, 16);
                        } while (workItemNinth);
                    }
                    skipSectionFifth = false;
                    if (workItemSlot16 != workItemSlot15) {
                        workItemSlot17 = workItemSlot18.positionZ;
                        workItemSlot18 = workItemSlot18.entityFlags;
                        do {
                            shouldJumpFirst = false;
                            if (!((workItemSlot17) == (Memory.readInt32(workItemSlot15))) || !((workItemSlot18) == (Memory.readInt32(workItemSlot15, 4)))) {
                                workItemSlot15 = workItemSlot15 + 8;
                                if (workItemSlot16 != workItemSlot15) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    if (workItemSlot16 != workItemSlot15) {
                        enterBranchStep74 = true;
                        continue;
                    }
                    break;
                }
                shouldJumpStep26 = false;
                if (workItemSlot14 != 0) {
                    do {
                        workItemSlot11 = workItemSlot14;
                        workItemSlot14 = Memory.readInt64(workItemSlot14, 8);
                        workItemSlot15 = workItemSlot11;
                    } while (workItemSlot15 != 0);
                    localDataAux = workItemSlot15.positionZ;
                    queryResultExtra = PlantJackOLantern.processJackOLanternStepVariant12(result, localDataAux, outResult);
                    result = queryResultExtra;
                    shouldJumpStep26 = true;
                }
                if (shouldJumpStep26) {
                    enterBranchStep27 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
                break;
            }
            workItemSlot14 = workItemSlot21;
            do {
                workItemSlot12 = Memory.readInt64(Memory.readInt64(workItemSlot14, 16)) == workItemSlot14;
                workItemSlot13 = workItemSlot14;
                workItemSlot14 = Memory.readInt64(workItemSlot14, 16);
                workItemSlot15 = Memory.readInt64(workItemSlot13, 16);
            } while (workItemSlot12);
            localDataAux = workItemSlot15.positionZ;
            queryResultExtra = PlantJackOLantern.processJackOLanternStepVariant12(result, localDataAux, outResult);
            result = queryResultExtra;
            enterBranchStep28 = true; continue;
            break;
        }
    }

    static processJackOLanternStepVariant12(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = Memory.readInt64(context, 8);
        if (workItem != Memory.readInt64(context, 16)) {
            Memory.writeInt64(workItem, Memory.readInt64(target));
            Memory.writeInt64(context, 8, (workItem + 8));
        } else {
            queryResult = Engine.executeHelperVariant134(context, target);
            result = queryResult;
        }
        workItem = Memory.readInt32(target);
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        if (workItem > 0) {
            localData = (workItem) - 1;
            localDataNext = Memory.readInt32(target, 4);
            workItem = (workItem) - 1;
            workItemNext = Memory.readInt32(target, 4);
            workItemAlt = Memory.readInt64(context, 8);
            workItemAux = target + 4;
            if (workItemAlt >= (Memory.readInt64(context, 16))) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                Memory.writeInt32(workItemAlt, (workItem));
                Memory.writeInt32(workItemAlt, 4, (workItemNext));
                Memory.writeInt64(context, 8, (workItemAlt + 8));
                shouldJumpFirst = true;
            }
        }
        enterBranchFifth = Boolean(shouldJumpFourth);
        if (!enterBranchFifth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        if (!enterBranchFifth) {
            if (!enterBranchSecond) {
                workItemAux = target + 4;
            }
        }
        repeatStep6: while (true) {
            if (!enterBranchFifth) {
                if (!enterBranchSecond) {
                    localData = (workItem) + 1;
                }
            }
            if (!enterBranchFifth) {
                if (!enterBranchSecond) {
                    localDataNext = Memory.readInt32(workItemAux);
                }
            }
            if (!enterBranchFifth) {
                if (!enterBranchSecond) {
                    workItem = (workItem) + 1;
                }
            }
            if (!enterBranchFifth) {
                if (!enterBranchSecond) {
                    workItemNext = Memory.readInt32(workItemAux);
                }
            }
            if (!enterBranchFifth) {
                if (!enterBranchSecond) {
                    workItemAlt = Memory.readInt64(context, 8);
                }
            }
            if (!enterBranchFifth) {
                if (!enterBranchSecond) {
                    if (workItemAlt < (Memory.readInt64(context, 16))) {
                        Memory.writeInt32(workItemAlt, (workItem));
                        Memory.writeInt32(workItemAlt, 4, (workItemNext));
                        Memory.writeInt64(context, 8, (workItemAlt + 8));
                    } else {
                        queryResultNext = Engine.executeHelperVariant282(context, computedMetric);
                        result = queryResultNext;
                    }
                }
            }
            do {
                if (!enterBranchFifth) {
                    skipSectionThird = Boolean(enterBranchSecond);
                    if (!skipSectionThird) {
                        return result;
                    }
                }
                if (!skipSectionThird) {
                    queryResultAlt = Engine.executeHelperVariant282(context, computedMetric);
                }
                if (!skipSectionThird) {
                    result = queryResultAlt;
                }
                skipSectionThird = false;
                workItem = Memory.readInt32(target);
            } while (workItem > 7);
            continue repeatStep6;
            break;
        }
    }

    static processGridItemWisp(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemWisp";
            workItemAux = GridItemWisp.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 808) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 808, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantJackOLantern.registerReflectionVariant6();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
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

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_JackOLantern", 1064);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemWisp", 336);
        }
    }

    static processJackOLanternStepVariant13(zombie) {
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAux = 8;
        let queryResult = Engine.executeHelperVariant702(0, 1);
        result = queryResult;
        if (result >= 1) {
            Engine.executeHelperVariant725("%d", ((result) + 1), localData);
            Engine.executeHelperVariant69(localDataAux, (((localData & 1) == 0) ? (localData | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
        }
        resolvedEntity = WeakRef.resolve(zombie + 312);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (zombie + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 16;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRef, localData);
        PopAnimRig.playClipLooped(resolvedEntity, localDataAux, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        result = queryResultNext;
        if ((localDataAux & 1) != 0) {
            queryResultAlt = Memory.release(localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    static processDusklobberStepVariant11(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantJackOLantern.processDusklobberStepVariant11(zombie, Memory.readInt64(target));
            PlantJackOLantern.processDusklobberStepVariant11(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processDusklobberStepVariant12(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let allocatedBuffer = Memory.allocate(40);
        Memory.writeFloat64(allocatedBuffer, 28, Memory.readFloat64(context));
        Memory.writeInt32(allocatedBuffer, 36, (Memory.readInt32(context, 8)));
        workItemAux = zombie + 8;
        workItemSeventh = allocatedBuffer;
        workItemEighth = target;
        computedMetricNext = Memory.readFloat64(context);
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (workItemAux != workItemEighth) {
                workItemExtra = BitUtils.toUint32Bits(computedMetric);
                shouldJumpFirst = false;
                if ((target.positionY) < workItemExtra) {
                    workItemEighth = Memory.readInt64(workItemAux);
                    if (workItemEighth == 0) {
                        workItemEighth = workItemAux;
                        break stepGuard;
                    }
                    repeatStep17: while (true) {
                        shouldJumpStep15 = false;
                        if ((workItemEighth.positionY) < (workItemExtra)) {
                            workItemAux = workItemEighth + 8;
                            workItemFifth = Memory.readInt64(workItemEighth, 8);
                            shouldJumpStep14 = false;
                            if (Memory.readInt64(workItemAux) != 0) {
                                workItemEighth = workItemFifth;
                                shouldJumpStep14 = true;
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpStep15) {
                            continue repeatStep17;
                        }
                        workItemFifth = Memory.readInt64(workItemEighth);
                        shouldJumpStep16 = false;
                        if (workItemFifth != 0) {
                            workItemEighth = workItemFifth;
                            shouldJumpStep16 = true;
                        }
                        if (shouldJumpStep16) {
                            continue repeatStep17;
                        }
                        break;
                    }
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchSixth = Boolean(shouldJumpSecond);
            if (!enterBranchSixth) {
                workItemExtra = Memory.readInt64(target);
            }
            if (!enterBranchSixth) {
                workItemSixth = target;
            }
            if (!enterBranchSixth) {
                shouldJumpFifth = false;
            }
            if (!enterBranchSixth) {
                if (Memory.readInt64(zombie) != workItemSixth) {
                    if (workItemExtra != 0) {
                        workItemFifth = workItemExtra;
                        do {
                            workItem = workItemFifth;
                            workItemFifth = Memory.readInt64(workItemFifth, 8);
                            workItemSixth = workItem;
                        } while (workItemSixth != 0);
                    } else {
                        workItemFifth = target;
                        do {
                            workItemNext = Memory.readInt64(Memory.readInt64(workItemFifth, 16)) == workItemFifth;
                            workItemAlt = workItemFifth;
                            workItemFifth = Memory.readInt64(workItemFifth, 16);
                            workItemSixth = Memory.readInt64(workItemAlt, 16);
                        } while (workItemNext);
                    }
                    workItemFifth = BitUtils.toUint32Bits(computedMetric);
                    shouldJumpFourth = false;
                    if (workItemFifth < (workItemSixth.positionY)) {
                        workItemEighth = Memory.readInt64(workItemAux);
                        if (workItemEighth == 0) {
                            workItemEighth = workItemAux;
                            break stepGuard;
                        }
                        repeatStep13: while (true) {
                            shouldJumpThird = false;
                            shouldJumpStep10 = false;
                            if ((workItemFifth) < (workItemEighth.positionY)) {
                                workItemExtra = Memory.readInt64(workItemEighth);
                                shouldJumpStep9 = false;
                                if (workItemExtra != 0) {
                                    workItemEighth = workItemExtra;
                                    shouldJumpStep9 = true;
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpStep10) {
                                continue repeatStep13;
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            shouldJumpStep12 = false;
                            if (!shouldJumpFourth) {
                                workItemAux = workItemEighth + 8;
                                workItemExtra = Memory.readInt64(workItemEighth, 8);
                                shouldJumpStep11 = false;
                                if (Memory.readInt64(workItemAux) != 0) {
                                    workItemEighth = workItemExtra;
                                    shouldJumpStep11 = true;
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpStep12) {
                                continue repeatStep13;
                            }
                            break;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
            }
            shouldJumpSeventh = false;
            if (!enterBranchSixth) {
                if (shouldJumpFifth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (!enterBranchSixth && (workItemExtra != 0)) {
                    workItemAux = workItemSixth + 8;
                    workItemEighth = workItemSixth;
                } else {
                    workItemAux = workItemEighth;
                }
            }
        }
        Memory.writeInt64(workItemSeventh, 0);
        Memory.writeInt64(workItemSeventh, 8, 0);
        Memory.writeInt64(workItemSeventh, 16, workItemEighth);
        Memory.writeInt64(workItemAux, workItemSeventh);
        workItemExtra = Memory.readInt64(Memory.readInt64(zombie));
        if (workItemExtra != 0) {
            Memory.writeInt64(zombie, workItemExtra);
        }
        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
        return workItemSeventh;
    }

    static processJackOLanternStepVariant14(zombie, target) {
        Memory.writeInt32(zombie, 276, (target.positionZ));
        Memory.writeBlock128((zombie + 260), Memory.readBlock128(target + 16));
        Memory.writeBlock128(zombie + 244, Memory.readBlock128(target));
        return Engine.executeHelperVariant539(zombie);
    }

    static processJackOLanternStepVariant15(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 236, duration);
        Memory.writeFloat32(zombie, 240, targetX);
        return Engine.executeHelperVariant539(zombie);
    }

    static processJackOLanternStepVariant16(zombie, duration) {
        Memory.writeFloat32(zombie, 232, duration);
        return Engine.executeHelperVariant539(zombie);
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

}
