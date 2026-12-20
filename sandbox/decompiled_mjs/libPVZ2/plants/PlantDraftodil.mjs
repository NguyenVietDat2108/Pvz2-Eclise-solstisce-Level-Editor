/**
 * PlantDraftodil extends PlantFramework
 * Hierarchy: PlantDraftodil -> PlantFramework -> RtObject
 */
"use strict";

export class PlantDraftodil extends PlantFramework {
    constructor() {
        super();
        this.currPFLoopShotCount = 0;
        this.isBlowingZombiesToBack = false;
        this.shouldShootPFAirProjectiles = false;
        this.blowToBackStartTime = null;
        this.lastShotTime = null;
        this.plantfoodAlreadyHitZombies = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantDraftodil._cachedRtClass) {
            PlantDraftodil._cachedRtClass = RtClass.create("PlantDraftodil", PlantFramework.getStaticClass());
            PlantDraftodil.registerReflection();
        }
        return PlantDraftodil._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantDraftodil.ClassDescriptor;
        workItem = this.plantfoodAlreadyHitZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodAlreadyHitZombies;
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
        this.classDescriptor = PlantDraftodil.ClassDescriptor;
        workItem = this.plantfoodAlreadyHitZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodAlreadyHitZombies;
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
        let props = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let gridCoords = 0, localData = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            if ((Memory.readUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 779)) != 0) {
                BoardEntity.getGridCoords(this.plant, gridCoords);
                Memory.writeFloat64(localData, 2.1219957954e-314);
                props = this.getProps();
                queryResultNext = PlantDraftodil.processPlant(this.plant, 0, computedMetric, Memory.readInt32(props, 472));
                result = queryResultNext;
            }
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, workItemAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        workItemNext = target;
        shouldJumpFirst = false;
        if ((queryResult & 1) == 0) {
            if (this.shouldShootPFAirProjectiles == 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        do {
            if (!enterBranchSecond) {
                return 0;
            }
            queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (workItem));
            workItem = queryResultNext;
            if (workItem == 0) return workItem;
            workItemAlt = rt_dynamic_cast<PlantDraftodilProjectile>workItem;
        } while (((workItemAlt != null) & 1) == 0);
        let props = this.getProps();
        Memory.writeInt32(workItem, 372, (Memory.readInt32(props, 480)));
        return workItem;
    }

    executeMeleeOrSpecialAction() {
        let props = 0, queryResultNext = 0;
        let result = 0, timeMgr = 0;
        let queryResult = this.processDraftodilStepTertiary();
        result = queryResult;
        if (this.isBlowingZombiesToBack != 0) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps(timeMgr.curTime, this.blowToBackStartTime);
            result = props;
            if ((timeMgr.curTime - this.blowToBackStartTime) < Memory.readFloat32(result, 468)) {
                queryResultNext = this.processDraftodilStepFourth();
                result = queryResultNext;
                if (this.shouldShootPFAirProjectiles != 0) return this.processDraftodilStepFifth();
                return result;
            }
        }
        this.isBlowingZombiesToBack = 0;
        if (this.shouldShootPFAirProjectiles == 0) return result;
        return this.processDraftodilStepFifth();
    }

    canActivatePlantFood() {
        return 1;
    }

    canBeCrushedByVehicles() {
        return 1;
    }

    canBePushedOrPulled() {
        return 1;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemExtra == 11) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_special", 11);
            if (queryResult == 0) {
                this.isBlowingZombiesToBack = 1;
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                workItemAlt = 1;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                this.shouldShootPFAirProjectiles = workItemAlt;
                this.blowToBackStartTime = typeDirectory.entityFlags;
                this.currPFLoopShotCount = 0;
                this.lastShotTime = typeDirectory.entityFlags;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 0;
    }

    allowsFirstAidHeal() {
        return ((Memory.readUint8(this.plant + 40)) & 4) == 0;
    }

    static processDraftodilStep(zombie, target) {
        Memory.writeInt64(zombie, EntityFinder_BoardEntitySorter_ClosestByColumn.ClassDescriptor);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target));
        return;
    }

    static processDraftodilStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 3) & 1;
    }

    static processBloverStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantDraftodil.staticDescriptorPrimary));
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DraftodilProps", 488);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDraftodil", 56);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DraftodilProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processDraftodilStepTertiary() {
        let isMatch = 0, queryResultFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat64(localDataNext, 2.121995797e-314);
        localData = 4294967294;
        Board.queryEntitiesInGridRect(computedMetric, 2, localData);
        let props = this.getProps();
        result = props;
        workItemAux = props;
        if (workItemAlt != workItemFifth) {
            do {
                workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                workItemNext = Memory.readInt32(this.plant + 36);
                workItemExtra = Memory.readInt64(workItemAlt);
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
                        queryResult = Engine.executeHelperVariant384(workItemExtra);
                        result = queryResult;
                        if ((result & 1) == 0) {
                            queryResultNext = Zombie.isDyingOrDead(workItemExtra);
                            result = queryResultNext;
                            if ((result & 1) == 0) {
                                queryResultAlt = Engine.executeHelperVariant382(workItemExtra);
                                result = queryResultAlt;
                                if ((result & 1) == 0) {
                                    queryResultAux = PlantDraftodil.processDraftodilStepSecondary(workItemExtra);
                                    result = queryResultAux;
                                    if ((result & 1) == 0) {
                                        isMatch = Zombie.hasCondition(workItemExtra, "invisibleslow");
                                        result = isMatch;
                                        if ((result & 1) == 0) {
                                            queryResultFifth = Zombie.applyCondition(workItemExtra, "invisibleslow", 0, Memory.readFloat32(workItemAux, 464), Memory.readFloat32(workItemAux, 460));
                                            result = queryResultFifth;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemFifth != workItemAlt);
        }
        if (workItemAlt != 0) {
            queryResultExtra = Memory.release(workItemAlt);
            result = queryResultExtra;
        }
        return result;
    }

    processDraftodilStepFourth() {
        let queryResultNext = 0, isMatch = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let props = this.getProps();
        let propsNext = this.getProps();
        Memory.writeFloat64(localDataNext, 2.121995797e-314);
        localData = 4294967294;
        localDataAlt = 0;
        let queryResult = Board.queryEntitiesInGridRect(localDataAlt, 2, localData);
        result = queryResult;
        computedMetric = Memory.readFloat32(props, 452);
        computedMetricNext = Memory.readFloat32(propsNext, 456);
        if (workItemNext != workItemSixth) {
            workItemAlt = entityWeakRef + 40;
            workItemSeventh = entityWeakRef + 8;
            do {
                queryResultNext = this.processDraftodilStepSixth(Memory.readInt64(workItemNext));
                result = queryResultNext;
                workItemAux = Memory.readInt64(workItemNext);
                if ((result & 1) != 0) {
                    isMatch = Zombie.hasCondition(workItemAux, "blownoff");
                    result = isMatch;
                    if ((result & 1) == 0) {
                        workItemAux.onProjectileImpactCallback(this.plant);
                        rtClass = PlantDraftodil.getStaticClass();
                        queryResultAlt = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                        WeakRef.initFromObject(entityWeakRef, 0);
                        Memory.writeInt64(workItemSeventh, 0);
                        Memory.writeInt64(workItemSeventh, 8, 0);
                        Memory.writeInt64(workItemSeventh, 16, 0);
                        Memory.writeInt64(workItemAlt, 0);
                        Memory.writeInt64(workItemAlt, 8, 0);
                        Memory.writeInt32(workItemAlt, 24, 0);
                        Memory.writeInt64(workItemAlt, 16, 0);
                        queryResultAux = PlantDraftodil.processBloverStepFifth(queryResultAlt, this.plant, workItemAux, entityWeakRef, this.plant, computedMetricAlt, elapsedDuration);
                        workItemAux = queryResultAux;
                        queryResultExtra = WeakRef.clear(entityWeakRef);
                        result = queryResultExtra;
                        if (((workItemAux) & 1) != 0) {
                            queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultFifth;
                            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemAux = engine.messageRouter;
                            workItemExtra = Memory.readInt64(queryResultFifth);
                            workItemFifth = Memory.readInt64(queryResultFifth, 8);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultSixth = workItemExtra.registerOrSerializeFields(1);
                                    result = queryResultSixth;
                                    workItemExtra = workItemExtra + 48;
                                } while (workItemFifth != workItemExtra);
                                workItem = Memory.readInt32(workItemAux, 80);
                            }
                            Memory.writeInt32(workItemAux, 80, ((workItem) - 1));
                            if (((workItem) - 1) == 0) {
                                queryResultSeventh = MessageRouter.flushDeferred(workItemAux);
                                result = queryResultSeventh;
                            }
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemNext != workItemSixth);
        }
        if (workItemNext != 0) {
            queryResultEighth = Memory.release(workItemNext);
            result = queryResultEighth;
        }
        return result;
    }

    processDraftodilStepFifth() {
        let queryResultAlt = 0, isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0;
        let props = this.getProps();
        result = props;
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        workItemAux = Memory.readInt32(props, 476);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            timeMgr = allocatedBuffer;
        }
        shouldJumpFourth = false;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || ((timeMgr.curTime - this.lastShotTime) >= 0.1)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (!enterBranchSixth) {
                    shouldJumpThird = false;
                }
                if (enterBranchSixth || (this.currPFLoopShotCount < (workItemAux))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        localDataAux = 0;
                    }
                    if (!enterBranchSeventh) {
                        Memory.writeFloat64(localDataExtra, 2.121995797e-314);
                    }
                    if (!enterBranchSeventh) {
                        localDataAlt = 0;
                    }
                    if (!enterBranchSeventh) {
                        entityWeakRefNext = 4294967294;
                    }
                    if (!enterBranchSeventh) {
                        Board.queryEntitiesInGridRect(localDataAlt, 2, entityWeakRefNext);
                    }
                    if (!enterBranchSeventh) {
                        localData = 0;
                    }
                    if (!enterBranchSeventh) {
                        PlantDraftodil.processDraftodilStep(localDataNext, localData);
                    }
                    if (!enterBranchSeventh) {
                        PlantDraftodil.processDraftodilStepSeventh(timeMgr, workItem, localDataNext);
                    }
                    if (!enterBranchSeventh) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchSeventh) {
                        if (workItemExtra != workItemFifth) {
                            localDataFifth = this.plantfoodAlreadyHitZombies;
                            shouldJumpFirst = false;
                            do {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemExtra) + 8));
                                timeMgr = Memory.readInt64(workItemExtra);
                                workItem = this.cachedHandle;
                                workItemNext = Memory.readInt64(workItemExtra) + 8;
                                workItemAlt = this.plantfoodAlreadyHitZombies;
                                do {
                                    shouldJumpStep9 = false;
                                    if (workItem != workItemAlt) {
                                        isMatch = WeakRef.areEqual(workItemAlt, entityWeakRefNext);
                                        shouldJumpEighth = false;
                                        if ((isMatch & 1) == 0) {
                                            workItemAlt = workItemAlt + 8;
                                            shouldJumpEighth = true;
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                    }
                                } while (shouldJumpStep9);
                                WeakRef.clear(entityWeakRefNext);
                                if (this.cachedHandle != workItemAlt) {
                                    shouldJumpFirst = true;
                                    break;
                                }
                                workItemExtra = workItemExtra + 8;
                            } while (workItemExtra != workItemFifth);
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (!enterBranchSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (enterBranchSeventh || (!shouldJumpThird)) {
                        if (!enterBranchSeventh) {
                            timeMgr = 0;
                        }
                        enterBranchFifth = false;
                        this.getAsPlantDraftodilProjectile(timeMgr);
                        this.currPFLoopShotCount = this.currPFLoopShotCount + 1;
                        timeMgr = TimeManager.getInstance();
                        this.lastShotTime = BitUtils.toInt32Bits(timeMgr.curTime);
                        result = localDataAlt;
                        if (result != 0) {
                            localDataAux = result;
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (!shouldJumpFourth) {
                this.shouldShootPFAirProjectiles = this.currPFLoopShotCount < (workItemAux);
                if (this.currPFLoopShotCount >= (workItemAux)) {
                    timeMgr = this.cachedHandle;
                    workItem = this.plantfoodAlreadyHitZombies;
                    if (timeMgr != workItem) {
                        do {
                            queryResultNext = WeakRef.clear(timeMgr - 8);
                            result = queryResultNext;
                            timeMgr = timeMgr - 8;
                        } while (workItem != timeMgr);
                    }
                    this.cachedHandle = workItem;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItemNext);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            result = this.cachedHandle;
            if (result < this.cachedHandleSecondary) {
                WeakRef.copyHandle(result, entityWeakRefNext);
                this.cachedHandle = this.cachedHandle + 8;
            } else {
                Engine.executeHelperVariant120(localDataFifth, entityWeakRefNext);
            }
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            enterBranchFifth = true; continue;
            break;
        }
    }

    static getAsPlantDraftodilProjectile(zombie, target) {
        let computedMetricSeventh = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let props = PlantDraftodil.getProps(zombie);
        let queryResult = (Memory.readInt64((Memory.readInt64(zombie, 8)) + 128)).onAttackAnimStarted((Memory.readInt64(props, 152) + 120), 1.0);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(props, 152) + 128));
        let queryResultNext = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, Memory.readInt64(zombie, 8), (queryResult + Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24)), (computedMetricSixth + Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28)), elapsedDuration);
        workItemNext = queryResultNext;
        workItemAlt = Memory.readInt64(props, 152);
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantDraftodilProjectile>workItemNext;
        }
        WeakRef.clear(entityWeakRefNext);
        workItem = Memory.readInt32(workItemAlt, 164);
        if (workItem != 0) {
            Memory.writeFloat32(workItemNext, 236, workItem);
        }
        computedMetric = Memory.readFloat32(workItemAlt, 188);
        if (computedMetric != 0.0) {
            Memory.writeFloat32(workItemNext, 244, computedMetric);
        }
        computedMetricAlt = Memory.readFloat32(workItemAlt, 172);
        if (computedMetricAlt != 0.0) {
            computedMetricSeventh = (Memory.readFloat32(workItemNext, 144) * Memory.readFloat32(workItemNext, 144)) + (Memory.readFloat32(workItemNext, 148) * Memory.readFloat32(workItemNext, 148));
            computedMetric = Math.sqrt(computedMetricSeventh + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152)));
            computedMetricNext = computedMetricSeventh + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152));
            computedMetricAux = Memory.readFloat32(workItemNext, 144);
            computedMetricExtra = Memory.readFloat32(workItemNext, 148);
            computedMetricFifth = Memory.readFloat32(workItemNext, 152);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultAlt = Math.sqrt(computedMetricSixth);
                computedMetric = queryResultAlt;
            }
            Memory.writeFloat32(workItemNext, 144, (computedMetricAux * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(workItemNext, 148, (computedMetricExtra * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(workItemNext, 152, (computedMetricFifth * (computedMetricAlt / computedMetric)));
        }
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (target + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
            WeakRef.copyAssign((workItemNext + 304), entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
        }
        let propsNext = PlantDraftodil.getProps(zombie);
        Memory.writeInt32(workItemNext, 372, (Memory.readInt32(propsNext, 484)));
        return propsNext;
    }

    static processDraftodilStepSixth(zombie, target) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = target.entityFlags;
        workItemAlt = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
        shouldJumpFirst = false;
        if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
            if (((workItemNext) & 1) != 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItem = 0;
        }
        if (enterBranchSecond || (((workItemAlt) & 1) != 0)) {
            enterBranchThird = Boolean(enterBranchSecond);
            if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                queryResult = Engine.executeHelperVariant384(target);
                if ((queryResult & 1) == 0) {
                    queryResultNext = Zombie.isDyingOrDead(target);
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = Engine.executeHelperVariant382(target);
                        if ((queryResultAlt & 1) == 0) {
                            queryResultAux = target.handleVirtualFrameworkStepSixth(0);
                            workItem = 0;
                            if ((queryResultAux & 1) == 0) return ((workItem) & 1);
                            queryResultExtra = Engine.executeHelperVariant397(target);
                            workItem = queryResultExtra ^ 1;
                            return (workItem) & 1;
                        }
                    }
                }
                workItem = 0;
            }
        }
        return (workItem) & 1;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDraftodilProjectile", 376);
        }
    }

    static processDraftodilStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        result = zombie;
        workItemExtra = target;
        workItemSeventh = zombie;
        workItemNinth = 7993;
        do {
            workItemFifth = workItemSeventh;
            workItemSixth = workItemExtra - 8;
            workItemSlot11 = workItemExtra - 16;
            shouldJumpStep40 = false;
            do {
                workItemAlt = (workItemExtra - workItemFifth) >> 3;
                workItemAux = workItemExtra - workItemFifth;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemAlt > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAux <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItemFifth + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAux >= workItemNinth) {
                                        queryResult = PlantDraftodil.processDraftodilStepVariant9(workItemFifth, (workItemFifth + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSeventh, (workItemSeventh + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSixth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = PlantDraftodil.processDraftodilStepEighth(workItemFifth, workItemSeventh, workItemSixth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh));
                                }
                                if (!skipSectionStep23) {
                                    workItemEighth = result;
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemSlot12 = workItemSixth;
                                    } else {
                                        workItemSlot12 = workItemSlot11;
                                        if (workItemFifth == workItemSlot12) break stepGuardSecond;
                                        do {
                                            queryResultAux = context.destroy(Memory.readInt64(workItemSlot12), Memory.readInt64(workItemSeventh));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemSlot12 = workItemSlot12 - 8;
                                                if (workItemFifth != workItemSlot12) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                                        Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemFifth));
                                        workItemEighth = (workItemEighth) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemTenth = workItemFifth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemTenth >= workItemSlot12) {
                                        if (workItemTenth != workItemSeventh) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemTenth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultExtra = context.destroy(Memory.readInt64(workItemNinth, 8), Memory.readInt64(workItemSeventh));
                                            workItemNinth = workItemNinth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = workItemNinth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultFifth = context.destroy(Memory.readInt64(workItemSlot12 - 8), Memory.readInt64(workItemSeventh));
                                            workItemSlot12 = workItemSlot12 - 8;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemNinth <= workItemSlot12) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItem = workItemNinth == workItemSeventh;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNext = workItemNinth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNinth = 7993;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemTenth = workItemNext;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (!workItem)) {
                                            queryResultSixth = context.destroy(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemTenth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemTenth));
                                                workItemEighth = (workItemEighth) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemEighth) == 0) {
                                        queryResultSeventh = PlantDraftodil.processDraftodilStepVariant10(workItemFifth, workItemTenth, context);
                                        queryResultEighth = PlantDraftodil.processDraftodilStepVariant10((workItemTenth + 8), workItemExtra, context);
                                        result = queryResultEighth;
                                        workItemSeventh = workItemTenth + 8;
                                        workItemEighth = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemAlt = (((workItemEighth) & 1) != 0) ? 1 : (1 + 1);
                                            workItemExtra = (((workItemEighth) & 1) != 0) ? workItemExtra : workItemTenth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemEighth) & 1) != 0) {
                                                workItemAlt = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemTenth - workItemFifth) < (workItemExtra - workItemTenth)) {
                                            queryResultNinth = PlantDraftodil.processDraftodilStepSeventh(workItemFifth, workItemTenth, context);
                                            result = queryResultNinth;
                                            workItemFifth = workItemTenth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(PlantDraftodil.staticDescriptorPrimary + (workItemAlt << 2)) + PlantDraftodil.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = PlantDraftodil.processDraftodilStepSeventh((workItemTenth + 8), workItemExtra, context);
                                    result = queryResultTenth;
                                    workItemExtra = workItemTenth;
                                    workItemSeventh = workItemFifth;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSlot12));
                                    Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemNinth));
                                    workItemSeventh = (workItemSeventh == workItemNinth) ? workItemSlot12 : workItemSeventh;
                                    workItemEighth = (workItemEighth) + 1;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                workItemEighth = workItemFifth + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemEighth == workItemSixth) {
                                        return result;
                                    }
                                    workItemEighth = workItemFifth + 16;
                                    do {
                                        queryResultSlot12 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemEighth - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemEighth = workItemEighth + 8;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemEighth - 8, Memory.readInt64(workItemSixth));
                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemEighth == workItemSixth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemEighth - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot13 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh, 8));
                                            workItemSeventh = workItemSeventh + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemEighth = workItemSeventh + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot14 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth - 8));
                                            result = queryResultSlot14;
                                            workItemSixth = workItemSixth - 8;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSeventh < workItemSixth) {
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemSixth));
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemAlt = 4;
                                }
                                skipSectionEighth = false;
                                workItemAlt = (workItemAlt) & 7;
                                shouldJumpStep36 = false;
                                if (workItemAlt <= 4) {
                                    if (((1 << ((workItemAlt) & 31)) & 21) != 0) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = PlantDraftodil.processDraftodilStepEighth(workItemFifth, (workItemFifth + 8), (workItemFifth + 16), context);
        result = queryResultSlot15;
        workItemAlt = workItemFifth + 24;
        workItemSixth = workItemFifth + 16;
        if (workItemAlt != workItemExtra) {
            workItemEighth = 0;
            do {
                queryResultSlot16 = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemSixth));
                result = queryResultSlot16;
                workItemSixth = workItemAlt;
                if ((result & 1) != 0) {
                    workItemSeventh = Memory.readInt64(workItemSixth);
                    workItemNinth = workItemEighth;
                    do {
                        Memory.writeInt64((workItemFifth + workItemNinth) + 24, Memory.readInt64((workItemFifth + workItemNinth) + 16));
                        workItemTenth = workItemFifth + workItemNinth;
                        shouldJumpFirst = false;
                        if (workItemNinth != -16) {
                            queryResultSlot17 = context.destroy(workItemSeventh, Memory.readInt64(workItemTenth, 8));
                            result = queryResultSlot17;
                            workItemNinth = workItemNinth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemTenth, 16, workItemSeventh);
                }
                workItemAlt = workItemSixth + 8;
                workItemEighth = workItemEighth + 8;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processDraftodilStepEighth(zombie, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = options.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
        let queryResultNext = options.destroy(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(zombie, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultAlt = options.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(zombie, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        let queryResultAux = options.destroy(Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processDraftodilStepVariant9(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = PlantDraftodil.processDraftodilStepEighth(zombie, target, context, workItemNext);
        let queryResultNext = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
        workItem = queryResult;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAlt = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAux = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                    if ((queryResultAux & 1) == 0) {
                        workItem = (workItem) + 2;
                        break stepGuard;
                    }
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    workItem = (workItem) + 3;
                    break stepGuard;
                }
                workItem = (workItem) + 1;
            }
        }
        let queryResultExtra = workItemNext.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        if ((queryResultExtra & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultFifth = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultFifth & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultSixth = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultSixth & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultSeventh = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultSeventh & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(zombie, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(zombie));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processDraftodilStepVariant10(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = (target - zombie) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(PlantDraftodil.staticDescriptorPrimary + (workItem << 2)) + PlantDraftodil.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) {
                    queryResult = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(zombie));
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                    }
                    return 1;
                }
                if (computedMetric == 3) {
                    PlantDraftodil.processDraftodilStepEighth(zombie, (zombie + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) break stepGuard;
                if (computedMetric == 5) {
                    PlantDraftodil.processDraftodilStepVariant9(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
            PlantDraftodil.processDraftodilStepEighth(zombie, (zombie + 8), (zombie + 16), context);
            workItem = zombie + 24;
            workItemNext = zombie + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    queryResultNext = context.destroy(Memory.readInt64(workItem), Memory.readInt64(workItemNext));
                    workItemNext = workItem;
                    if ((queryResultNext & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemNext);
                        workItemSixth = workItemAux;
                        do {
                            Memory.writeInt64((zombie + workItemSixth) + 24, Memory.readInt64((zombie + workItemSixth) + 16));
                            workItemFifth = zombie + workItemSixth;
                            shouldJumpFirst = false;
                            if (workItemSixth != -16) {
                                queryResultAlt = context.destroy(workItemAlt, Memory.readInt64(workItemFifth, 8));
                                workItemSixth = workItemSixth - 8;
                                if ((queryResultAlt & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemFifth, 16, workItemAlt);
                        result = (workItemNext + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemNext + 8;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
            if ((queryResult & 1) != 0) {
                Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                Memory.writeInt64(target - 8, Memory.readInt64(zombie));
            }
            return 1;
        }
        PlantDraftodil.processDraftodilStepEighth(zombie, (zombie + 8), (zombie + 16), context);
        let queryResultAux = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(zombie, 16));
        workItemNext = zombie + 8;
        workItemAlt = zombie + 16;
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(workItemAlt, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(workItemAlt));
            queryResultExtra = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemNext));
            if ((queryResultExtra & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
                queryResultFifth = context.destroy(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
                if ((queryResultFifth & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                }
            }
        }
        return 1;
    }

    static getStaticClass() {
        if (!ZombieBlowerSubSystem._cachedRtClass) {
            ZombieBlowerSubSystem._cachedRtClass = RtClass.create("ZombieBlowerSubSystem", PlantFramework.getStaticClass());
            ZombieBlowerSubSystem.registerReflection();
        }
        return ZombieBlowerSubSystem._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlownZombie", 128);
        }
    }

    static processBloverStepFifth(zombie, target, context, options, duration, targetX) {
        let queryResult = 0, workItemFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, resolvedEntity = 0, entityWeakRefAux = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, entityWeakRefSixth = 0, localDataAlt = 0;
        workItemAlt = workItemFifth;
        entityWeakRef = zombie;
        entityWeakRefNext = options;
        entityWeakRefAlt = context;
        resolvedEntity = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if (entityWeakRefAlt != 0) {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, (context + 8));
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                WeakRef.clear(entityWeakRefFifth);
                if (target != 0) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    WeakRef.initEmpty(entityWeakRefSixth);
                }
            } else {
                WeakRef.initEmpty(entityWeakRefExtra);
                if (target == 0) {
                    WeakRef.initEmpty(entityWeakRefSixth);
                    break stepGuard;
                }
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, (target + 8));
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
                WeakRef.clear(entityWeakRefFifth);
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
        }
        workItemExtra = Memory.readInt64(zombie, 16);
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (zombie.positionX == workItemExtra)) {
                enterBranchFifth = false;
                entityWeakRefFifth = 0;
                WeakRef.initEmpty(entityWeakRefFifth + 24);
                WeakRef.initEmpty(entityWeakRefFifth + 32);
                WeakRef.initFromObject((entityWeakRefFifth + 40), 0);
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                WeakRef.copyAssign((entityWeakRefFifth + 32), entityWeakRefSixth);
                WeakRef.copyAssign((entityWeakRefFifth + 24), entityWeakRefExtra);
                WeakRef.copyAssign((entityWeakRefFifth + 40), options, entityWeakRefFifth);
                entityWeakRefAlt = entityWeakRefFifth + 24;
                resolvedEntity = entityWeakRefFifth + 32;
                entityWeakRefAux = entityWeakRefFifth + 40;
                workItemExtra = entityWeakRefFifth;
                if (entityWeakRefAux != options) {
                    workItem = (((Memory.readUint8(options, 8)) & 1) != 0) ? options.positionX : ((options + 8) + 1);
                    workItemNext = (((Memory.readUint8(options, 8)) & 1) == 0) ? ((Memory.readUint8(options, 8)) >> 1) : Memory.readInt64(options, 16);
                    StringUtils.assign((workItemExtra + 48), workItem, workItemNext);
                }
                Memory.writeBlock128((workItemExtra + 80) + 12, Memory.readBlock128(options + 52));
                Memory.writeBlock128((workItemExtra + 80), Memory.readBlock128(options + 40));
                localDataAlt = Memory.readUint8(options, 80);
                queryResult = PlantDraftodil.processBloverStepSixth(zombie, entityWeakRefFifth, workItemFifth, duration, targetX);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(resolvedEntity);
                WeakRef.clear(entityWeakRefAlt);
                entityWeakRef = entityWeakRefExtra;
                entityWeakRefNext = entityWeakRefSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                return (workItemAlt) & 1;
            }
            entityWeakRefAux = 0;
            workItemAux = 24;
            shouldJumpFourth = false;
            do {
                resolvedEntity = WeakRef.resolve(workItemExtra + workItemAux);
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if (resolvedEntity != context) {
                    entityWeakRefAux = entityWeakRefAux + 1;
                    workItemAux = workItemAux + 128;
                    workItemExtra = Memory.readInt64(zombie, 16);
                    if (((zombie.positionX - workItemExtra) >> 7) > entityWeakRefAux) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        workItemAlt = 0;
        entityWeakRef = entityWeakRefExtra;
        entityWeakRefNext = entityWeakRefSixth;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return (workItemAlt) & 1;
    }

    static processBloverStepSixth(zombie, target, context, duration, targetX) {
        let isMatch = 0, board = 0, rtClass = 0, queryResultNext = 0, queryResult = 0, queryResultAlt = 0;
        let computedMetric = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, resolvedEntityAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        resolvedEntityNext = target;
        workItemNext = zombie;
        computedMetricFifth = targetX;
        elapsedDuration = duration;
        stepGuard: {
            if (fx21 > 0.0) {
                resolvedEntityAlt = queryResult;
                resolvedEntity = WeakRef.resolve(target + 24);
                Engine.executeHelperVariant388(resolvedEntityAlt, context, localDataNext, localData, "ZombieBlowOff or Toss");
                computedMetricExtra = Memory.readFloat32(localData);
                if (computedMetricExtra != 0.0) break stepGuard;
            }
            return 0;
        }
        if (computedMetricExtra < 1.0) {
            isMatch = Zombie.hasCondition(resolvedEntityAlt, "tossed");
            if ((isMatch & 1) != 0) {
                return 0;
            }
            board = Board.getCurrent();
            rtClass = ZombieTosserSubSystem.getStaticClass();
            queryResultNext = Board.spawnGridItemAtCell(board, rtClass);
            WeakRef.initFromObject(entityWeakRef, 0, Memory.readFloat32(localData), 20.0, 5.0);
            localDataAlt = 0;
            localDataAux = 0;
            PlantAnimRig_Caulipower.processCaulipowerStep(queryResultNext, resolvedEntityAlt, entityWeakRef, 1, 0, (Memory.readFloat32(localData) * 20.0), (Memory.readFloat32(localData) * 5.0), 0.2);
            WeakRef.clear(entityWeakRef);
            return 0;
        }
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        Zombie.applyCondition(resolvedEntityAlt, "stun", 0, Number.MAX_VALUE, 0.0);
        computedMetricAux = Number.MAX_VALUE;
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant395(resolvedEntityAlt, 1);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        Zombie.applyCondition(resolvedEntityAlt, "blownoff", 0, computedMetricSixth, 0.0);
        Memory.writeInt64(target, 0);
        Memory.writeInt32(target, 8, 0);
        Memory.writeFloat32(target, 12, (computedMetricExtra * computedMetricAlt));
        Memory.writeInt32(target, 16, 0);
        Memory.writeFloat32(target, 20, ((computedMetricExtra * computedMetricAlt) * computedMetricNext));
        computedMetric = zombie.prevPositionX;
        if (computedMetric != zombie.velocityX) {
            Engine.executeHelperVariant567(computedMetric, target);
            Memory.writeInt64(zombie, 48, (zombie.prevPositionX + 128));
        } else {
            Engine.executeHelperVariant568((zombie + 40), target);
        }
        workItemNext = queryResultAlt;
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let computedMetricSeventh = resolvedEntityNext.destroyAndFree(PlantDraftodil.staticDescriptorPrimary);
        Memory.writeInt32(resolvedEntityNext, 80, ((Memory.readInt32(resolvedEntityNext, 80)) + 1));
        workItem = (Memory.readInt32(resolvedEntityNext, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetricSeventh);
        resolvedEntityAlt = Memory.readInt64(computedMetricSeventh, 8);
        if (workItemNext != resolvedEntityAlt) {
            do {
                workItemNext.registerOrSerializeFields(resolvedEntity);
                workItemNext = workItemNext + 48;
            } while (resolvedEntityAlt != workItemNext);
            workItem = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        return 1;
    }

    static processPlant(target, options) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0, workItemNinth = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemAlt = options;
        workItemAux = target;
        if (workItemAlt >= 1) {
            localData = 0;
            localDataNext = 0;
            Board.queryEntitiesInGridRect(localData, 1);
            PlantDraftodil.processBloverStepSecondary(localData, localDataNext);
            if (workItemExtra != workItemSeventh) {
                localDataAlt = workItemAux;
                workItemFifth = Plant.createInstance;
                do {
                    workItemAux = Memory.readInt64((Memory.readInt64(Memory.readInt64(workItemExtra))) + 32);
                    workItemSixth = Memory.readInt64(workItemExtra);
                    if (Memory.readInt64(workItemEighth, 1424) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemEighth, 1424, rtClass);
                        rtClassNext = BoardEntity.getStaticClass();
                        rtClass.initializeRtClass("Plant", rtClassNext, workItemFifth);
                        Plant.registerReflection();
                    }
                    queryResult = FunctionPointer.invoke(workItemAux)(workItemSixth);
                    workItemNinth = Memory.readUint8((Memory.readInt64((((queryResult & 1) != 0) ? workItemSixth : 0) + 408)) + 2);
                    workItem = ((queryResult & 1) != 0) ? workItemSixth : 0;
                    workItemNext = Memory.readInt64((((queryResult & 1) != 0) ? workItemSixth : 0) + 408);
                    stepGuard: {
                        if (workItemNinth == 0) {
                            if ((Memory.readUint8(workItemNext, 1)) == 0) {
                                if ((Memory.readUint8(workItemNext, 6)) == 0) {
                                    if ((Memory.readUint8(workItemNext, 22)) == 0) {
                                        if ((Memory.readUint8(workItemNext, 21)) == 0) {
                                            if ((Memory.readUint8(workItemNext, 20)) == 0) {
                                                if ((Memory.readUint8(workItemNext, 16)) == 0) {
                                                    if ((workItemNext.positionX) == 0) {
                                                        queryResultNext = (Memory.readInt64(workItem, 128)).handleVirtualFrameworkStepVariant13(localDataAlt);
                                                        if ((queryResultNext & 1) == 0) break stepGuard;
                                                        if ((workItemAlt) < 2) {
                                                            workItemAlt = 0;
                                                            if (workItemExtra == 0) return (workItemAlt);
                                                            Memory.release(workItemExtra);
                                                            return workItemAlt;
                                                        }
                                                        workItemAlt = (workItemAlt) - 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    workItemExtra = workItemExtra + 8;
                } while (workItemSeventh != workItemExtra);
            }
            if (workItemExtra == 0) return (workItemAlt);
            Memory.release(workItemExtra);
            return workItemAlt;
        }
        return 0;
    }

}
