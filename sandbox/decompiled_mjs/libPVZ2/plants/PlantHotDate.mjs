/**
 * PlantHotDate extends PlantSweetPotato
 * Hierarchy: PlantHotDate -> PlantSweetPotato -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHotDate extends PlantSweetPotato {
    constructor() {
        super();
        this.isInvincible = null;
        this.flameAnimationComplete = null;
        this.explodedAtTime = null;
        this.lastExplosionPropagationDistance = null;
        this.damagedEntities = [];
        this.warmingRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant4();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHotDate.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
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
        this.classDescriptor = PlantHotDate.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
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
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        entityWeakRef = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantHotDate.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantHotDate.staticDescriptorPrimary, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("SweetPotatoSubsystem", rtClassNext, SweetPotatoSubsystem.createInstance);
            PlantHotDate.registerReflectionVariant5();
        }
        let queryResult = Board.spawnGridItemAtCell(entityWeakRef);
        PlantHotDate.processHotDateStepTertiary(queryResult, this);
        this.isInvincible = 0;
        this.explodedAtTime = Number.MAX_VALUE;
        entityWeakRef = this.cachedHandle;
        resolvedEntity = this.damagedEntities;
        if (entityWeakRef != resolvedEntity) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (resolvedEntity != entityWeakRef);
        }
        this.cachedHandle = resolvedEntity;
        let queryResultNext = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultAlt = PlantHotDate.processFirePeashooterStepFourth(queryResultNext, entityWeakRefAlt, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.warmingRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        entityWeakRef = this.warmingRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResultAux = this.getHotDateProps();
        let queryResultExtra = PlantHotDate.processFirePeashooterStep(entityWeakRef, (queryResultAux + 544));
        return queryResultExtra;
    }

    onPlantKilled() {
        return;
    }

    executeMeleeOrSpecialAction() {
        let result = 0;
        let queryResult = this.processHotDateStepFifth();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return super.executeMeleeOrSpecialAction();
    }

    canActivatePlantFood() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        return timeMgr.curTime < this.explodedAtTime;
    }

    canBePushedOrPulled() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResult = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        computedMetric = Memory.readFloat32(this.plant + 164);
        if (!(computedMetric >= 0.0) || !((computedMetric - Memory.readFloat32(damageInfo, 8)) <= 0.0)) {
            queryResult = DamageInfo.initialize(outResult, damageInfo);
            return queryResult;
        }
        if (((Memory.readUint8(damageInfo, 18)) & 1) != 0) {
            workItemNext = Memory.readInt64(damageInfo);
            if (workItemNext != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    Memory.fill((localDataFifth + 24), 0, 100, localDataFifth);
                    localDataFifth = this.plant;
                    (Memory.readInt64(damageInfo)).executeMeleeOrSpecialAction(localDataFifth);
                    workItemNext = Memory.readInt64(damageInfo);
                    if (workItemNext != 0) {
                        workItem = localDataExtra;
                        if (workItem != workItemNext) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = localDataAux;
                        } else {
                            result = workItemNext;
                        }
                        Memory.release(result);
                    }
                    result = localDataAlt;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataNext;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localData;
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
        }
        this.getCachedStringList();
        let queryResultNext = DamageInfo.initialize(outResult, damageInfo);
        Memory.writeInt32(outResult, 8, 0);
        Memory.writeInt64(outResult, this.plant);
        this.isInvincible = 1;
        return queryResultNext;
    }

    getEffectiveAttackDamage() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Plant.getBaseAttackDamage(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = this.getCachedStringList();
            this.isInvincible = 1;
            result = queryResultNext;
        }
        return result;
    }

    getChargeOrStageLevel() {
        return this.isInvincible;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, animRig = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 5) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "death", 5);
            result = queryResult;
            if (result == 0) {
                animRig = Plant.getAnimRig(this.plant);
                result = animRig;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
            }
        }
        return result;
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = this.getHotDateProps();
            queryResultNext = PlantHotDate.processFirePeashooterStep(resolvedEntity, (queryResult + 544));
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualHotDateAttractAbsolute(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = this;
        if (target != 0) {
            queryResult = Zombie.isDyingOrDead(target);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultNext = Zombie.hasSecondaryEatTarget(target);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    queryResultAlt = PlantHotDate.processChilibeanStepVariant14(target, this.plant, "HotDateAttract Absolute");
                    result = queryResultAlt;
                    workItem = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultAux = Memory.release(localDataNext);
                        result = queryResultAux;
                    }
                    if (((workItem) & 1) == 0) {
                        computedMetric = Zombie.applyCondition(target, "hotdateattraction", 0, Number.MAX_VALUE, 0.0);
                        result = computedMetric;
                    }
                }
            }
        }
        return result;
    }

    static processCeleryStalkerStep(zombie, target) {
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
        return PlantHotDate.processFirePeashooterStepSecondary((zombie + 376), target);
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

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static getStaticClassVariant2() {
        if (!EffectAnimRig_JalapenoFireSquare._cachedRtClass) {
            EffectAnimRig_JalapenoFireSquare._cachedRtClass = RtClass.create("EffectAnimRig_JalapenoFireSquare", PlantSweetPotato.getStaticClass());
            EffectAnimRig_JalapenoFireSquare.registerReflection();
        }
        return EffectAnimRig_JalapenoFireSquare._cachedRtClass;
    }

    static registerReflectionVariant2() {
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

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantHotDate.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSweetPotato", 16);
        }
    }

    static processHotDateStepTertiary(zombie, target) {
        let queryResultNext = 0;
        let targetX = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = PlantHotDate.processHotDateStepFourth(zombie);
        targetX = queryResult;
        workItem = target;
        if ((targetX & 1) == 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(target, 8) + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            targetX = zombie.positionX;
            if (targetX < (zombie.positionZ)) {
                WeakRef.copyHandle(targetX, entityWeakRef);
                Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
            } else {
                PlantHotDate.processCeleryStalkerStep((zombie + 16), entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            targetX = queryResultNext;
        }
        return targetX;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SweetPotatoProps", 544);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SweetPotatoSubsystem", 88);
        }
    }

    static processHotDateStepFourth(zombie, target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0, targetX = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(target, 8) + 8));
        workItem = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        do {
            shouldJumpSecond = false;
            if (targetX != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        return workItem.positionX != workItemNext;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantHotDate.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantHotDate.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantHotDate.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 352, rtClassNext);
                rtClassAlt = PlantPropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("SweetPotatoProps", rtClassAlt, SweetPotatoProps.createInstance);
                PlantHotDate.registerReflectionVariant4();
                workItem = workItemAux.animRigWeakRef;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "HotDateProps", workItem, HotDateProps.createInstance);
            PlantHotDate.registerReflectionVariant6();
            result = Memory.readInt64(PlantHotDate.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HotDateProps", 928);
        }
    }

    getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantHotDate.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantHotDate.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantHotDate.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 336, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantSweetPotato", rtClassAlt, PlantSweetPotato.createInstance);
                PlantHotDate.registerReflectionVariant3();
                workItem = workItemAux.activeStateId;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantHotDate", workItem, PlantHotDate.createInstance);
            PlantHotDate.registerReflectionVariant7();
            result = Memory.readInt64(PlantHotDate.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHotDate", 64);
        }
    }

    getHotDateProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            queryResult = PlantHotDate.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processHotDateStepFifth() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let queryResult = 0, allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultAux = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, timeMgr = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        if (this.flameAnimationComplete != 0) {
            Plant.getAnimRig(this.plant);
            queryResult = Engine.executeHelperVariant292();
            if ((queryResult & 1) == 0) {
                Engine.executeHelperVariant574(this.plant, Memory.readInt64(this.plant + 176), 0);
                return 1;
            }
        }
        timeMgr = TimeManager.getInstance();
        computedMetric = this.explodedAtTime;
        if (!(timeMgr.curTime >= computedMetric) || !(this.flameAnimationComplete == 0)) {
            return 0;
        }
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
        shouldJumpStep15 = false;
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
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            timeMgr = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefAlt);
                queryResultExtra = ObjectIdManager.getTable(timeMgr, queryResultAlt);
                result = queryResultExtra;
                if (result == 0) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    timeMgr = queryResultFifth;
                }
            }
        } else {
            workItemSixth = this.plant;
            result = 1;
            workItemExtra = Memory.readInt32((Memory.readInt64(workItemSixth)) + 188);
            if ((workItemExtra - (workItemAux)) > -2) return result;
            if (((workItemAux) + (workItemExtra)) <= (workItemFifth)) return result;
            this.flameAnimationComplete = 1;
            return 1;
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(Memory.readInt64(workItemSixth), Memory.readInt64(timeMgr, 152), entityWeakRefAlt);
        localDataAlt = localDataAlt | 256;
        entityWeakRefAlt = Memory.readInt64(workItemSixth);
        workItemAux = localData;
        timeMgr = Memory.readInt64(timeMgr, 152);
        shouldJumpSecond = false;
        shouldJumpStep11 = false;
        shouldJumpStep14 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep10 = false;
            shouldJumpStep13 = false;
            if (localDataNext == workItemAux) {
                if (timeMgr == 0) break stepGuard;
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
                    stepGuardSecond: {
                        shouldJumpSeventh = false;
                        if (this.cachedHandle == workItemTenth) {
                            workItemAux = workItemAux + (workItemSeventh << 3);
                            resolvedEntity = Memory.readInt64(workItemAux);
                            if (resolvedEntity != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                                if ((isMatchNext & 1) != 0) {
                                    queryResultSixth = Engine.executeHelperVariant398(resolvedEntity, 1024, Memory.readInt64(workItemSixth));
                                    if ((queryResultSixth & 1) == 0) break stepGuardSecond;
                                }
                            }
                            resolvedEntity = Memory.readInt64(localData + (workItemSeventh << 3));
                            if (resolvedEntity != 0) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                                if ((isMatchAlt & 1) != 0) {
                                    queryResultAux = resolvedEntity.playSleepOrDisableAnim();
                                    if ((queryResultAux & 1) == 0) break stepGuardSecond;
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
                                break stepGuardSecond;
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
        result = 1;
        workItemExtra = Memory.readInt32((Memory.readInt64(workItemSixth)) + 188);
        if ((workItemExtra - (workItemAux)) > -2) return result;
        if (((workItemAux) + (workItemExtra)) <= (workItemFifth)) return result;
        this.flameAnimationComplete = 1;
        return 1;
    }

    getCachedStringList() {
        let rtClass = 0, rtClassNext = 0, animRig = 0, queryResultEighth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, workItem = 0, computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let audioMgr = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResultFifth = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 1);
        workItemAlt = this;
        timeMgr = queryResultFifth;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (((Memory.atomicLoad(PlantHotDate.staticDescriptorPrimary)) & 1) != 0))) {
                    if (!enterBranchSixth) {
                        enterBranchFourth = Boolean(enterBranchThird);
                    }
                    enterBranchSixth = false;
                    if (!enterBranchFourth) {
                        Engine.executeHelperVariant468(localData, entityWeakRefAlt);
                    }
                    if (!enterBranchFourth) {
                        audioMgr = this.plant;
                    }
                    if (!enterBranchFourth) {
                        workItemNext = Memory.readInt32(this.plant + 188);
                    }
                    if (!enterBranchFourth) {
                        if (((Memory.readInt32(audioMgr, 188)) & BitUtils.bitMask(31)) == 0) {
                            workItemExtra = engine.app;
                            workItemFifth = (workItemNext) + 1;
                            workItemSixth = 76;
                            workItemSeventh = ((workItemNext) << 6) + 232;
                            computedMetricAlt = 0.0;
                            computedMetricAux = 0.075;
                            do {
                                Memory.writeFloat32(localData, (Memory.readFloat32(workItemEighth, 3716) + workItemSeventh));
                                computedMetric = ((Memory.readInt32(audioMgr, 184)) * (workItemSixth)) + 222;
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemNinth, 3720) + computedMetric));
                                localDataAlt = 0;
                                rtClass = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemNinth, 3720) + computedMetric), Memory.readFloat32(workItemEighth, 3716), Memory.readFloat32(workItemNinth, 3720));
                                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), rtClass);
                                workItemAux = queryResultSixth;
                                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                queryResult = PlantHotDate.getStaticClassVariant2();
                                EffectPopAnim.attachRig(resolvedEntity, workItemAux, queryResult);
                                EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
                                Memory.writeInt32(resolvedEntity, 28, (timeMgr));
                                Engine.executeHelperVariant62(resolvedEntity);
                                PlantHotDate.processHotDateStep(computedMetricExtra);
                                queryResultNext = Engine.executeHelperVariant62(resolvedEntity);
                                PlantHotDate.processHotDateStepSecondary(queryResultNext, resolvedEntity);
                                audioMgr = this.plant;
                                workItemFifth = (workItemFifth) - 1;
                                workItemSeventh = (workItemSeventh) - 64;
                                computedMetricAlt = computedMetricAlt + computedMetricAux;
                            } while (workItemFifth > 0);
                            workItemNext = Memory.readInt32(audioMgr, 188);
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
                    if (enterBranchFourth || (((workItemNext) + 1) < (Memory.readInt32(resolvedEntity, 216)))) {
                        if (!enterBranchFourth) {
                            workItem = workItemNext;
                            workItemNext = 76;
                            workItemSixth = ((workItem) << 6) + 296;
                            workItemSeventh = (workItem) + 2;
                            computedMetricExtra = 0.075;
                            computedMetricAux = 0.075;
                        }
                        enterBranchThird = false;
                        Memory.writeFloat32(localData, (Memory.readFloat32(workItemNinth, 3716) + workItemSixth));
                        computedMetricNext = ((Memory.readInt32(audioMgr, 184)) * (workItemNext)) + 222;
                        Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemEighth, 3720) + computedMetricNext));
                        localDataAlt = 0;
                        rtClassNext = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemEighth, 3720) + computedMetricNext), workItemSixth, Memory.readFloat32(workItemEighth, 3720));
                        Board.spawnEffectPopAnim(resolvedEntity, rtClassNext);
                        workItemAux = queryResultSeventh;
                        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                        queryResultAlt = PlantHotDate.getStaticClassVariant2();
                        EffectPopAnim.attachRig(resolvedEntity, workItemAux, queryResultAlt);
                        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
                        Memory.writeInt32(resolvedEntity, 28, (timeMgr));
                        Engine.executeHelperVariant62(resolvedEntity);
                        PlantHotDate.processHotDateStep(computedMetricExtra);
                        queryResultAux = Engine.executeHelperVariant62(resolvedEntity);
                        PlantHotDate.processHotDateStepSecondary(queryResultAux, resolvedEntity);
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
                        Memory.writeInt32(workItemAlt, 20, (BitUtils.toInt32Bits(timeMgr.curTime)));
                        Memory.writeInt32(workItemAlt, 24, -1);
                        resolvedEntity = workItemAlt.gridCol;
                        workItemAux = workItemAlt.positionZ;
                        if (resolvedEntity != workItemAux) {
                            do {
                                WeakRef.clear(resolvedEntity - 8);
                                resolvedEntity = resolvedEntity - 8;
                            } while (workItemAux != resolvedEntity);
                        }
                        Memory.writeInt64(workItemAlt, 40, workItemAux);
                        audioMgr = Memory.readInt64(engine.audioManager);
                        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                        AudioSystem.playEvent(audioMgr, "Play_Plant_HotDate_Explosion", 0);
                        animRig = Plant.getAnimRig(Memory.readInt64(workItemAlt, 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAlt, 8) + 8));
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimStoppedCallback");
                        PlantHotDate.processHotDateStepSixth(animRig, entityWeakRefAux);
                        WeakRef.clear(entityWeakRefAux);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        queryResultExtra = WeakRef.clear(entityWeakRefAlt);
                        return queryResultExtra;
                    }
                }
                shouldJumpFifth = false;
                if (!shouldJumpSecond) {
                    queryResultEighth = NativeRuntime.StaticInitGuard.acquire(PlantHotDate.staticDescriptorPrimary);
                    if (queryResultEighth == 0) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeInt32(PlantHotDate.staticDescriptorSecondary, 3267624960);
                        Memory.writeInt32(PlantHotDate.staticDescriptorTertiary, 3270508544);
                        NativeRuntime.StaticInitGuard.release(PlantHotDate.staticDescriptorPrimary);
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            audioMgr = Memory.readInt64(workItemAlt, 8);
            workItemNext = 76;
            workItemSixth = (workItemSixth) + 64;
            workItemSeventh = (workItemSeventh) + 1;
            computedMetricAlt = computedMetricAlt + computedMetricAux;
            enterBranchThird = true; continue;
            break;
        }
    }

    static processHotDateStepSixth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 10;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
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
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

}
