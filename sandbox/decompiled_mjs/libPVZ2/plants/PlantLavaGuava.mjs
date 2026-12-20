/**
 * PlantLavaGuava extends PlantFramework
 * Hierarchy: PlantLavaGuava -> PlantFramework -> RtObject
 */
"use strict";

export class PlantLavaGuava extends PlantFramework {
    constructor() {
        super();
        this.exploded = null;
        this.forceTargetZombie = null;
        this.plantfoodDamageEndTime = null;
        this.warmingRadius = null;
    }

    getRtClass() {
        if (!PlantLavaGuava._cachedRtClass) {
            PlantLavaGuava._cachedRtClass = RtClass.create("PlantLavaGuava", PlantFramework.getStaticClass());
            PlantLavaGuava.registerReflection();
        }
        return PlantLavaGuava._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantLavaGuava.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        WeakRef.clear(this.forceTargetZombie);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantLavaGuava.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        WeakRef.clear(this.forceTargetZombie);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        this.exploded = 0;
        this.plantfoodDamageEndTime = -1.0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantLavaGuava.processFirePeashooterStepFourth(queryResult, entityWeakRefNext, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.warmingRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = this.warmingRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItem);
        let props = this.getProps();
        let queryResultAlt = PlantLavaGuava.processFirePeashooterStep(workItem, (props + 464));
        return queryResultAlt;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResultNext = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 2) {
            if ((workItem) != 4) return result;
            queryResult = this.getFootprintTileDimensions(0);
            localDataAux = queryResult;
            this.computeActionTriggerRect(0, localData);
            this.findPrimaryTarget(localData, 0, localDataAux, entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            if ((isMatch & 1) != 0) {
                Memory.writeInt32(this.plant + 156, 2);
                animRig = Plant.getAnimRig(this.plant);
                WeakRef.initFromObject(entityWeakRef, 0);
                localDataNext = 0;
                localDataAlt = 0;
                animRig.playEatAnim(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
            }
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            return queryResultNext;
        }
        Plant.getAnimRig();
        let queryResultAlt = Engine.executeHelperVariant292();
        result = queryResultAlt;
        if ((result & 1) == 0) {
            queryResultAux = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            result = queryResultAux;
        }
        return result;
    }

    updatePlantFoodTick() {
        let result = 0, timeMgr = 0;
        let iterEnd = 0.0;
        result = this;
        iterEnd = this.plantfoodDamageEndTime;
        if (result.plantfoodDamageEndTime > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > iterEnd) {
                this.processLavaGuavaStepTertiary();
                return this.processLavaGuavaStepFourth();
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    activatePlantFood() {
        let props = 0;
        let resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        workItem = this.warmingRadius;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            PlantLavaGuava.processFirePeashooterStep(resolvedEntity, (props + 848));
        }
        Memory.writeInt32(this.plant + 156, 5);
        let queryResult = super.activatePlantFood();
        return queryResult;
    }

    finishPlantFood() {
        let props = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        this.plantfoodDamageEndTime = -1.0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            queryResult = PlantLavaGuava.processFirePeashooterStep(resolvedEntity, (props + 464));
            result = queryResult;
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    canBeCrushedByVehicles() {
        let workItem = 0;
        workItem = arm64_sub_nzcv32((Memory.readInt32(this.plant + 156)), 2);
        workItem = ((workItem & 4) == 0) ? arm64_sub_nzcv32((Memory.readInt32(this.plant + 156)), 5) : 4;
        if ((workItem & 4) != 0) {
            return 0;
        }
        return 1;
    }

    canBePushedOrPulled() {
        return 1;
    }

    onArmorBroken() {
        return;
    }

    allowsMultiTileOccupancy() {
        return this.exploded == 0;
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = damageInfo;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            if (damageInfo != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = damageInfo.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (damageInfo + 8));
                    WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                    WeakRef.assign(this.forceTargetZombie, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt32(this.plant + 156, 2);
                    animRig = Plant.getAnimRig(this.plant);
                    WeakRef.initFromObject(entityWeakRefNext, 0);
                    localData = 0;
                    localDataNext = 0;
                    animRig.playEatAnim(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    animRigNext = Plant.getAnimRig(this.plant);
                    result = animRigNext;
                    if ((Memory.readInt32(result, 588)) == 14) return result;
                    Memory.writeFloat64((result + 588), 7e-323);
                    return result;
                }
            }
            queryResult = super.getEffectiveAttackDamage(damageInfo);
            result = queryResult;
        }
        return result;
    }

    getEffectiveSplashDamage() {
        return 0;
    }

    isLobbedShooter(target, context) {
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = context;
        workItemNext = this;
        if (target != 0) {
            result = 0;
            if ((workItem) >= 1) {
                if ((Memory.readInt32((Memory.readInt64(workItemNext, 8)) + 156)) == 4) {
                    workItemNext.getEffectiveAttackDamage();
                    result = 1;
                }
            }
            return result;
        }
        return 0;
    }

    onSpecialAnimCue(target) {
        let queryResultNext = 0, props = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, rtClass = 0, isMatch = 0, targetX = 0, gridRow = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, targetXNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetY = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemAux = target;
        workItemExtra = Memory.readUint8(target);
        workItemFifth = workItemEighth;
        workItemSixth = this;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemFifth != 10) {
                if (workItemFifth != 11) {
                    return 0;
                }
                queryResultNext = Memory.compare(((((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAux, 16) : (workItemAux + 1)), "use_special", 11);
                if (queryResultNext != 0) {
                    return 0;
                }
                workItemExtra = this.plant;
                if ((Memory.readInt32(workItemExtra, 156)) != 2) {
                    return 0;
                }
                this.exploded = 1;
                props = this.getProps(workItemExtra.positionY, -30.0);
                workItemSeventh = props;
                targetXNext = workItemExtra.positionX;
                computedMetric = Math.sqrt(Memory.readFloat32(props, 452));
                computedMetricNext = Memory.readFloat32(props, 452);
                targetY = workItemExtra.positionY + -30.0;
                if (StreamRuntime.flushOverflow(Math.sqrt(Memory.readFloat32(workItemSeventh, 452)), Math.sqrt(Memory.readFloat32(workItemSeventh, 452)))) {
                    queryResult = Math.sqrt(computedMetricAlt);
                    computedMetric = queryResult;
                }
                workItem = ((Memory.readFloat32(workItemSeventh, 452)) >= 0) ? (Memory.readFloat32(workItemSeventh, 452)) : ((Memory.readFloat32(workItemSeventh, 452)) + 1);
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = targetXNext;
                workItemNext = (Memory.readInt32(this.plant + 184)) - (workItem >> 1);
                workItemAlt = (Memory.readInt32(this.plant + 184)) + (workItem >> 1);
                Memory.writeFloat32(localDataExtra, targetY);
                Engine.executeHelperVariant193(localDataNext, 6, localDataAux, workItemNext, workItemAlt, (computedMetric * 64.0), 64.0);
                localDataNinth = 0;
                localData = 0;
                this.processLavaGuavaStep(localDataNext, localDataNinth);
                localDataAux = this.plant;
                localDataFifth = Memory.readInt32(workItemSeventh, 456);
                localDataSixth = 2560;
                Memory.fill((localDataAux + 24), 0, 100);
                if (workItemSeventh == targetXNext) break stepGuard;
                do {
                    workItemSixth = Memory.readInt64(workItemSeventh);
                    stepGuardSecond: {
                        if (workItemSixth != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemSixth.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                workItemSixth.onAttackAnimationComplete(localDataAux);
                                break stepGuardSecond;
                            }
                        }
                        workItemSixth.onAttackAnimationComplete(localDataAux);
                    }
                    workItemSeventh = workItemSeventh + 8;
                } while (targetXNext != workItemSeventh);
                if (workItemSixth == 0) break stepGuard;
                workItemExtra = localDataSlot12;
                if (workItemExtra == workItemSixth) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemSeventh = workItemExtra;
                    do {
                        workItemSeventh = workItemSeventh - 24;
                        if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemExtra - 8));
                        }
                        workItemExtra = workItemSeventh;
                    } while (workItemSixth != workItemExtra);
                    result = localDataSlot11;
                }
            } else {
                queryResultAlt = Memory.compare(((((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAux, 16) : (workItemAux + 1)), "spawn_lava", 10);
                workItemSeventh = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAux, 16) : (workItemAux + 1);
                if (queryResultAlt == 0) {
                    workItemExtra = this.plant;
                    if ((Memory.readInt32(workItemExtra, 156)) == 2) {
                        localDataAux = 0;
                        localDataFifth = 0;
                        localDataAux = 8;
                        localDataSixth = 0;
                        targetX = PlantLavaGuava.processAkeeStep(workItemExtra.positionX);
                        gridRow = Board.pixelToRow(workItemExtra.positionY - workItemExtra.positionZ);
                        queryResultAux = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataAux, targetX, gridRow);
                        workItemSeventh = queryResultAux;
                        Memory.writeInt32(workItemSeventh, 36, (Memory.readInt32(this.plant + 36)));
                        this.processLavaGuavaStepSecondary();
                        return 1;
                    }
                }
                queryResultExtra = Memory.compare(workItemSeventh, "use_action", 10);
                if (queryResultExtra == 0) {
                    if ((Memory.readInt32(this.plant + 156)) == 5) {
                        this.processLavaGuavaStepTertiary();
                        this.getAsPlantAnimRig_LavaGuava();
                        return 1;
                    }
                }
                return 0;
                result = workItemSixth;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.release(result);
            }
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
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        return 1;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    queryResultNext = target.onPlantingCompleted();
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = target.onActionProjectileFired();
                        return (~queryResultAlt) & 1;
                    }
                }
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItemNext = this.warmingRadius;
        if ((result & 1) != 0) {
            workItem = Memory.readInt32(this.plant + 156);
            if (workItem != 5) {
                if ((workItem) != 2) {
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    this.getProps();
                    queryResult = PlantLavaGuava.processFirePeashooterStep(workItemNext);
                    return queryResult;
                }
            }
            resolvedEntity = WeakRef.resolve(workItemNext);
            this.getProps();
            queryResult = PlantLavaGuava.processFirePeashooterStep(workItemNext);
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
        return PlantLavaGuava.processFirePeashooterStepSecondary((zombie + 376), target);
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

    static processGuacodileStepTertiary(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = PlantLavaGuava.getStaticClassVariant2();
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

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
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

    static getStaticClassVariant2() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", PlantFramework.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantLavaGuava.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processGridItemSap(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemSap";
            workItemAux = GridItemSap.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 408) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 408, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantLavaGuava.registerReflectionVariant2();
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

    static processGridItemOil(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemOil";
            workItemAux = GridItemOil.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 3576) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 3576, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantLavaGuava.registerReflectionVariant7();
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSap", 336);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantLavaGuava", 48);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LavaGuavaProps", 1232);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<LavaGuavaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processLavaGuavaStep(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        result = this;
        workItemAlt = Memory.readInt64(target);
        workItemAux = Memory.readInt64(target, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemNext = Memory.readInt64(workItemAlt);
                stepGuard: {
                    shouldJumpSecond = false;
                    if (workItemNext != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        shouldJumpFirst = false;
                        if ((isMatch & 1) != 0) {
                            queryResultNext = Engine.executeHelperVariant398(workItemNext, 8205, this.plant);
                            result = queryResultNext;
                            if ((result & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        queryResult = workItemNext.playSleepOrDisableAnim();
                        result = queryResult;
                    }
                    if (enterBranchThird || ((result & 1) != 0)) {
                        workItem = Memory.readInt64(context, 8);
                        if (workItem != Memory.readInt64(context, 16)) {
                            Memory.writeInt64(workItem, localData);
                            Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                        } else {
                            queryResultAlt = Engine.executeHelperVariant196(context, computedMetric);
                            result = queryResultAlt;
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        return result;
    }

    processLavaGuavaStepSecondary() {
        let result = 0;
        let queryResult = PlantLavaGuava.processGridItemSap(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
        result = queryResult;
        if (result != 0) {
            result.getPlantTargetGroupMask();
        }
        let queryResultNext = PlantLavaGuava.processGridItemButter(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
        result = queryResultNext;
        if (result != 0) {
            result.getPlantTargetGroupMask();
        }
        let queryResultAlt = PlantLavaGuava.processGridItemOil(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
        result = queryResultAlt;
        if (result != 0) {
            result.getPlantTargetGroupMask();
        }
        let queryResultAux = PlantLavaGuava.processGuacodileStepTertiary(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
        result = queryResultAux;
        if (result != 0) {
            return Board.attachEffectToEntity();
        }
        return result;
    }

    processLavaGuavaStepTertiary() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        typeDirectory = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        let workItemAlt = typeDirectory;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = Memory.readInt64(workItemAlt, 152);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        this.plantfoodDamageEndTime = typeDirectory.entityFlags + Memory.readFloat32(workItem, 160);
        return result;
    }

    getAsPlantAnimRig_LavaGuava() {
        let workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        workItemNext = Memory.readInt32(this.plant + 188);
        workItemAlt = Memory.readInt32(this.plant + 184);
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_LavaGuava>workItem;
        }
        let props = this.getProps();
        result = props;
        if ((Memory.readUint8(workItem, 1076)) == 0) {
            Memory.writeInt64((workItem + 1068), (workItemNext | (workItemAlt << 32)));
            workItemAux = ((9 - (workItemNext)) < (Memory.readFloat32(result, 460))) ? (9 - (workItemNext)) : (Memory.readFloat32(result, 460));
            Memory.writeInt32(workItem, 1064, workItemAux);
            PlantLavaGuava.processPOPANIMEFFECTSLAVAGUAVA(workItem, Memory.readFloat32(result, 460));
        }
        return PlantLavaGuava.getCachedStringList(workItem);
    }

    static processGridItemButter(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemButter";
            workItemAux = GridItemButter.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 664) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 664, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantLavaGuava.registerReflectionVariant8();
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

    processLavaGuavaStepFourth() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let props = this.getProps();
        PlantLavaGuava.processBombardmintStep(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184), 1, 1, computedMetric);
        computedMetricNext = simd_scvtf(Memory.readFloat32(localData));
        localData = computedMetricNext + 32.0;
        let computedMetricAux = 9 - (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625));
        computedMetricAlt = (Memory.readFloat32(props, 460) <= computedMetricAux) ? Memory.readFloat32(props, 460) : computedMetricAux;
        let workItem = computedMetricAlt;
        computedMetricAlt = simd_scvtf(Memory.readFloat32(localDataAux));
        let workItemNext = ((workItem << 6) + -32.0) + computedMetricAlt;
        localDataAux = workItemNext;
        Engine.executeHelperVariant192(localDataNext, 6, computedMetric, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)), (((workItem << 6) + -32.0) + computedMetricAlt), computedMetricAlt, Memory.readFloat32(localDataAux), 0.015625);
        this.processLavaGuavaStepFifth(localDataNext);
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processLavaGuavaStepFifth(zombie, target) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Engine.executeHelperVariant572(Memory.readInt64(zombie, 8), (Memory.readInt64(resolvedEntityNext, 152) + 120), localData);
        let computedMetric = zombie.isUndergroundOrLowPlant(1);
        localDataNext = (computedMetric | localDataNext) | 6656;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        result = localData + 96;
        if (result != (resolvedEntityNext + 120)) {
            Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntityNext, 120), Memory.readInt64(resolvedEntityNext, 128));
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = Memory.readInt64(target, 8);
        resolvedEntityNext = Memory.readInt64(target);
        if (resolvedEntityNext != resolvedEntity) {
            do {
                result = Memory.readInt64(resolvedEntityNext);
                workItem = Memory.readInt32((Memory.readInt64(resolvedEntityNext)) + 36);
                workItemNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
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
                        result.onAttackAnimationComplete(localData);
                    }
                }
                resolvedEntityNext = resolvedEntityNext + 8;
            } while (resolvedEntity != resolvedEntityNext);
        }
        if (zombie != 0) {
            workItem = localDataSixth;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localDataFifth;
            } else {
                result = zombie;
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
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_LavaGuava", 1104);
        }
    }

    static processPOPANIMEFFECTSLAVAGUAVA(zombie) {
        let rtClass = 0, queryResult = 0, rtClassNext = 0, rtClassAlt = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant468(entityWeakRef, entityWeakRefNext);
        if ((Memory.readInt32(zombie, 1064)) > 0) {
            localData = TimeMgr.ClassDescriptor;
            workItem = zombie + 1080;
            workItemAux = 0;
            workItemExtra = engine.app;
            do {
                rtClass = Effect_PopAnim.getStaticClass();
                queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), rtClass);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                computedMetric = zombie.propertySheetRef;
                workItemAlt = queryResult;
                if (computedMetric < (Memory.readInt64(zombie, 1096))) {
                    WeakRef.copyHandle(computedMetric, entityWeakRef);
                    Memory.writeInt64(zombie, 1088, (zombie.propertySheetRef + 8));
                } else {
                    PlantLavaGuava.processFirePeashooterStepTertiary(workItem, entityWeakRef);
                }
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                typeDirectory = WeakRef.resolve(entityWeakRefNext);
                if (Memory.readInt64(workItemNext, 488) == 0) {
                    rtClassNext = RtClass.create();
                    Memory.writeInt64(workItemNext, 488, rtClassNext);
                    rtClassAlt = PopAnimRig.getStaticClass();
                    rtClassNext.initializeRtClass("EffectAnimRig_LavaGuavaCrackSquare", rtClassAlt, EffectAnimRig_LavaGuavaCrackSquare.createInstance);
                    PlantLavaGuava.registerReflectionVariant6();
                }
                EffectPopAnim.attachRig(workItemAlt, typeDirectory);
                queryResultNext = Engine.executeHelperVariant62(workItemAlt);
                PlantLavaGuava.processLavaGuavaStepSixth(queryResultNext, workItemAlt);
                queryResultAlt = Engine.executeHelperVariant62(workItemAlt);
                workItemAlt = queryResultAlt;
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricNext = Memory.readFloat32(zombie, 1060);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, localData);
                    typeDirectory = allocatedBuffer;
                }
                Memory.writeUint8(workItemAlt, 604, 0);
                Memory.writeFloat32(workItemAlt, 600, ((computedMetricNext * workItemAux) + typeDirectory.entityFlags));
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < (Memory.readInt32(zombie, 1064)));
        }
        Memory.writeUint8(zombie, 1076, 1);
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static getCachedStringList(zombie) {
        let randomRoll = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultFifth = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, computedMetric = 0, isMatch = 0, queryResultExtra = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(PlantLavaGuava.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    computedMetricNext = zombie.propertySheetRef;
                    workItemNext = Memory.readInt64(zombie, 1080);
                    if (computedMetricNext == workItemNext) {
                        return result;
                    }
                    Memory.writeBlock128(localData, Memory.readBlock128(PlantLavaGuava.staticDescriptorSecondary));
                    workItemAlt = 0;
                    workItemExtra = 0;
                    do {
                        if (workItemAlt != 0) {
                            resolvedEntity = (workItemAlt != (((computedMetricNext - workItemNext) >> 3) - 1)) ? 2 : (2 + 1);
                        } else {
                            resolvedEntity = 1;
                        }
                        PlantLavaGuava.processLavaGuavaStepSeventh(zombie, (workItemAlt), (resolvedEntity));
                        workItemAux = queryResultFifth;
                        resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 1080) + workItemExtra);
                        queryResult = Engine.executeHelperVariant62(workItemAux);
                        Memory.writeInt32(queryResult, 608, (resolvedEntityNext));
                        resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 1080) + workItemExtra);
                        queryResultNext = Engine.executeHelperVariant62(resolvedEntityNext);
                        Memory.writeInt32(queryResultNext, 612, (resolvedEntity));
                        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 1080) + workItemExtra);
                        queryResultAlt = Engine.executeHelperVariant62(resolvedEntity);
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                        queryResultAux = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localDataNext, queryResultAux, localDataNext);
                        Memory.writeInt32(queryResultAlt, 616, randomRoll);
                        workItem = (((workItemAlt) + (Memory.readInt32(zombie, 1068))) << 6) + 232;
                        computedMetric = ((Memory.readInt32(zombie, 1072)) * 76) + 222;
                        Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemFifth, 3700) + workItem));
                        Memory.writeFloat32(localDataAlt, (Memory.readFloat32(workItemSixth, 3704) + computedMetric));
                        queryResultSixth = ObjectIdManager.getInstance((Memory.readFloat32(workItemFifth, 3700) + workItem), (Memory.readFloat32(workItemSixth, 3704) + computedMetric), workItem);
                        ObjectIdManager.lookupHandle(queryResultSixth, (Memory.readInt64(zombie, 1080) + workItemExtra), entityWeakRef);
                        isMatch = WeakRef.isNull(entityWeakRef);
                        resolvedEntity = queryResultSixth;
                        stepGuard: {
                            if ((isMatch & 1) == 0) {
                                queryResultExtra = WeakRef.getTableId(entityWeakRef);
                                queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                                result = queryResultSeventh;
                                if (result != 0) {
                                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                    resolvedEntity = queryResultEighth;
                                    break stepGuard;
                                }
                            }
                            resolvedEntity = 0;
                        }
                        WeakRef.clear(entityWeakRef);
                        queryResultNinth = EffectPopAnim.setPosition3D(resolvedEntity, localDataNext, 400007);
                        result = queryResultNinth;
                        computedMetricNext = zombie.propertySheetRef;
                        workItemNext = Memory.readInt64(zombie, 1080);
                        workItemAlt = workItemAlt + 1;
                        workItemExtra = workItemExtra + 8;
                    } while (((computedMetricNext - workItemNext) >> 3) > workItemAlt);
                    return result;
                }
                queryResultTenth = NativeRuntime.StaticInitGuard.acquire(PlantLavaGuava.staticDescriptorPrimary);
                result = queryResultTenth;
                if (result == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(PlantLavaGuava.staticDescriptorTertiary, 3267624960);
            Memory.writeInt32(PlantLavaGuava.staticDescriptorFourth, 3270508544);
            queryResultSlot11 = NativeRuntime.StaticInitGuard.release(PlantLavaGuava.staticDescriptorPrimary);
            result = queryResultSlot11;
            enterBranchSecond = true; continue;
            break;
        }
    }

    static processLavaGuavaStepSixth(zombie, target) {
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

    static processLavaGuavaStepSeventh(zombie, target, context) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, rtClassNext = 0, isMatchNext = 0, computedMetricNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemNext = context;
        workItemAlt = target;
        workItemAux = queryResult;
        workItemExtra = engine.app;
        if (workItemAux != 0) {
            rtClass = BeachStage.getStaticClass();
            isMatch = workItemAux.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                localData = (Memory.readInt32(zombie, 1068)) + (workItemAlt);
                localDataNext = Memory.readInt32(zombie, 1072);
                queryResultNext = PlantButtercup.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), computedMetric);
                if ((queryResultNext & 1) == 0) {
                    localData = ((workItemAlt) + (Memory.readInt32(zombie, 1068))) + 1;
                    localDataNext = Memory.readInt32(zombie, 1072);
                    queryResultAlt = PlantButtercup.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), computedMetric);
                    return (((((workItemNext) == 3) | queryResultAlt) & 1) == 0) ? 1 : (1 + 1);
                }
                return 3;
            }
            rtClassNext = PirateStage.getStaticClass();
            isMatchNext = workItemAux.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) != 0) {
                computedMetricNext = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472) + (((Memory.readInt32(zombie, 1068)) + (workItemAlt)) * 20);
                workItem = Memory.readInt32((computedMetricNext + (Memory.readInt32(zombie, 1072) << 2)) + 512);
                if (workItem == 3) {
                    return ((workItemNext) != 3) ? (workItem) : ((workItem) + 1);
                }
            }
        }
        return 1;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 624);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemOil", 368);
        }
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemButter", 352);
        }
    }

}
