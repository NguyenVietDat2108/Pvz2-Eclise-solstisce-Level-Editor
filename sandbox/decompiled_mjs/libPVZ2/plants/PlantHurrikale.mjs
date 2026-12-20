/**
 * PlantHurrikale extends PlantFramework
 * Hierarchy: PlantHurrikale -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHurrikale extends PlantFramework {
    constructor() {
        super();
        this.blownZombies = [];
        this.blowStartTime = null;
        this.isBlowing = null;
        this.isAnimating = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantHurrikale._cachedRtClass) {
            PlantHurrikale._cachedRtClass = RtClass.create("PlantHurrikale", PlantFramework.getStaticClass());
            PlantHurrikale.registerReflection();
        }
        return PlantHurrikale._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHurrikale.ClassDescriptor;
        workItem = this.blownZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.blownZombies;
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
        this.classDescriptor = PlantHurrikale.ClassDescriptor;
        workItem = this.blownZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.blownZombies;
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
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.blowStartTime = Number.MAX_VALUE;
        this.isBlowing = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        workItem = this;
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
            computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Hurrikale_Attack", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let props = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        result = this;
        if (result.isBlowing != 0) {
            props = this.getProps();
            result = props;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(props, 464);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResult = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResult;
                typeDirectory = allocatedBuffer;
            }
            if ((typeDirectory.entityFlags - this.blowStartTime) < computedMetric) {
                return this.processHurrikaleStepSecondary();
            }
            this.isBlowing = 0;
            this.blowStartTime = Number.MAX_VALUE;
            if (this.isAnimating == 0) return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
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

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                this.processHurrikaleStepTertiary();
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.isAnimating = 0;
        this.plant.isActionReadyToFire(1, (((Memory.readInt32(this.plant + 40)) >> 2) & 1));
        Memory.writeInt32(this.plant + 40, ((Memory.readInt32(this.plant + 40)) | 4));
        result = this.plant;
        if ((Memory.readInt32(result, 308)) >= 1) {
            localData = 0;
            localDataNext = 0;
            queryResult = PlantHurrikale.processPOPANIMEMPOWERMINTSPLANT(result, 0, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        if (this.isAnimating == 0) {
            if (this.isBlowing == 0) {
                queryResultAlt = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultAlt;
            }
        }
        return result;
    }

    allowsFirstAidHeal() {
        return ((Memory.readUint8(this.plant + 40)) & 4) == 0;
    }

    static processEmpowermintStep(zombie, target) {
        let props = PropsResolver.getEffect_PopAnim(zombie);
        Engine.executeHelperVariant540(props, target);
        let queryResult = Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 3);
        return queryResult;
    }

    static processEmpowermintStepSecondary(target) {
        let queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim();
        result = props;
        if (result != 0) {
            queryResult = Engine.executeHelperVariant62();
            return PopAnimRig.isPlayingClip(queryResult, target);
        }
        return result;
    }

    static processHurrikaleStep(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 720)) + target)) != 0;
        return workItem;
    }

    static processDraftodilStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 3) & 1;
    }

    static processChomperStepFourth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, queryResult = 0, randomUnit = 0, allocatedBufferNext = 0;
        let computedMetric = {};
        let typeDirectory = 0, workItem = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, targetXNext = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let computedMetricEighth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetricNinth = 0;
        Engine.executeHelperVariant388(zombie, context, localDataAlt, localDataNext);
        typeDirectory = target;
        computedMetricEighth = duration;
        elapsedDuration = targetX;
        computedMetricSeventh = 1.0;
        stepGuard: {
            if (Memory.readFloat32(localDataNext) >= computedMetricSeventh) {
                zombie.refreshArmorVisualStage();
                Memory.writeFloat32(localData, zombie.positionX);
                computedMetricNinth = zombie.positionZ;
                computedMetricNext = zombie.positionZ;
                targetXNext = zombie.positionX;
                if (targetXNext <= computedMetricExtra) break stepGuard;
                if (((typeDirectory) & 1) != 0) break stepGuard;
            }
            return 0;
        }
        computedMetricAux = (targetXNext > computedMetricExtra) ? -1.0 : computedMetricSeventh;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricSixth = -1.0;
        computedMetricSeventh = (computedMetricFifth * 64.0) * computedMetricAux;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let computedMetricTenth = (targetXNext > computedMetricExtra) ? ((targetXNext + (computedMetricSeventh * typeDirectory.gridCol)) < computedMetricExtra) : ((targetXNext + (computedMetricSeventh * typeDirectory.gridCol)) > computedMetricExtra);
        computedMetricAlt = (computedMetricTenth != 0) ? computedMetricExtra : (targetXNext + (computedMetricSeventh * typeDirectory.gridCol));
        Memory.writeFloat32(localData, computedMetricAlt);
        computedMetricFifth = BitUtils.toFloat32(computedMetricNext);
        if (computedMetricAlt != computedMetricExtra) {
            queryResult = Math.sin(computedMetricAlt + computedMetricAlt);
            computedMetricAlt = ((queryResult + computedMetricSixth) * 0.5) * 10.0;
        } else {
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetricAlt = -((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 10.0) + 0.0);
        }
        typeDirectory = Memory.readInt64(workItem, 16);
        computedMetricExtra = computedMetricAlt - computedMetricFifth;
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferNext;
        }
        computedMetricAux = (((computedMetricExtra * typeDirectory.gridCol) * 10.0) >= 0.0) ? 0.0 : ((computedMetricExtra * typeDirectory.gridCol) * 10.0);
        computedMetricAlt = (((computedMetricExtra * typeDirectory.gridCol) * 10.0) > -10.0) ? computedMetricAux : -10.0;
        Memory.writeFloat32(computedMetricNinth, computedMetricAlt);
        zombie.onPlantDamaged(computedMetric, computedMetricAlt, computedMetricAux, 0.0, -10.0);
        return 1;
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantHurrikale.staticDescriptorPrimary));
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
            ReflectionRegistry.registerClass("HurrikaleProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHurrikale", 48);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HurrikaleProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processHurrikaleStepSecondary() {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, isMatchNext = 0, isMatchAlt = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, rtClass = 0, isMatch = 0, props = 0, queryResultEighth = 0, queryResultNinth = 0, rtClassNext = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRef = 0;
        let propsNext = this.getProps();
        let propsAlt = this.getProps();
        let propsAux = this.getProps();
        localDataNext = 0;
        Memory.writeFloat64(localDataAux, 2.121995797e-314);
        localDataAlt = 4294967294;
        let queryResultSlot11 = Board.queryEntitiesInGridRect(localDataNext, 2, localDataAlt);
        result = queryResultSlot11;
        computedMetric = Memory.readFloat32(propsNext, 460);
        computedMetricNext = Memory.readFloat32(propsAlt, 452);
        computedMetricAlt = Memory.readFloat32(propsAux, 456);
        shouldJumpStep9 = false;
        enterBranchStep13 = false;
        while (true) {
            if (enterBranchStep13 || (workItemAlt != workItemSixth)) {
                enterBranchStep14 = Boolean(enterBranchStep13);
                if (!enterBranchStep14) {
                    localData = Sexy_Delegate1_Zombie.ClassDescriptor;
                    workItemAux = localDataExtra + 16;
                    workItemSeventh = entityWeakRef + 8;
                    workItemEighth = entityWeakRef + 40;
                    computedMetricAux = 776.0;
                    shouldJumpEighth = false;
                }
                do {
                    skipSectionStep15 = Boolean(enterBranchStep14);
                    if (!skipSectionStep15) {
                        workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                    }
                    if (!skipSectionStep15) {
                        workItemNext = Memory.readInt32(this.plant + 36);
                    }
                    if (!skipSectionStep15) {
                        workItemExtra = Memory.readInt64(workItemAlt);
                    }
                    shouldJumpStep17 = false;
                    if (!skipSectionStep15) {
                        shouldJumpStep16 = false;
                        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                            if (((workItem) & 1) != 0) {
                                shouldJumpStep16 = true;
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                    }
                    enterBranchStep18 = Boolean(shouldJumpStep17);
                    if (!enterBranchStep18) {
                        if (!skipSectionStep15) {
                            shouldJumpSeventh = false;
                        }
                    }
                    if (enterBranchStep18 || (!skipSectionStep15)) {
                        enterBranchStep19 = Boolean(enterBranchStep18);
                        if (enterBranchStep19 || (((workItemNext) & 1) != 0)) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (!enterBranchStep20) {
                                shouldJumpSixth = false;
                            }
                            if (enterBranchStep20 || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                queryResult = Zombie.isDyingOrDead(workItemExtra);
                                result = queryResult;
                                shouldJumpFifth = false;
                                if ((result & 1) == 0) {
                                    queryResultNext = Engine.executeHelperVariant382(workItemExtra);
                                    result = queryResultNext;
                                    shouldJumpFourth = false;
                                    if ((result & 1) == 0) {
                                        queryResultAlt = workItemExtra.handleVirtualFrameworkStepSixth(0);
                                        result = queryResultAlt;
                                        shouldJumpThird = false;
                                        if ((result & 1) != 0) {
                                            queryResultAux = Engine.executeHelperVariant397(workItemExtra);
                                            result = queryResultAux;
                                            shouldJumpSecond = false;
                                            if ((result & 1) == 0) {
                                                workItemExtra.onProjectileImpactCallback(this.plant);
                                                queryResultExtra = Engine.executeHelperVariant384(workItemExtra);
                                                shouldJumpFirst = false;
                                                if ((queryResultExtra & 1) == 0) {
                                                    queryResultSlot12 = PlantHurrikale.processHurrikaleStep(workItemExtra, 0);
                                                    if ((queryResultSlot12 & 1) == 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    queryResultSlot13 = PlantHurrikale.processChomperStepFourth(workItemExtra, 0, this.plant, elapsedDurationNext, computedMetricExtra);
                                                    result = queryResultSlot13;
                                                    if ((result & 1) != 0) {
                                                        queryResultSlot14 = this.processHurrikaleStepFourth(workItemExtra, 0);
                                                        result = queryResultSlot14;
                                                    }
                                                }
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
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
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (!skipSectionStep15) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                            break;
                        }
                    }
                    skipSectionStep15 = false;
                    enterBranchStep13 = false;
                    workItem = workItemExtra.entityFlags;
                    workItemNext = Memory.readInt32(this.plant + 36);
                    shouldJumpStep10 = false;
                    if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                        if (((workItem) & 1) != 0) {
                            shouldJumpStep10 = true;
                        }
                    }
                    enterBranchStep11 = Boolean(shouldJumpStep10);
                    if (enterBranchStep11 || (((workItemNext) & 1) != 0)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (enterBranchStep12 || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                            queryResultFifth = Zombie.isDyingOrDead(workItemExtra);
                            result = queryResultFifth;
                            if ((result & 1) == 0) {
                                queryResultSixth = Engine.executeHelperVariant382(workItemExtra);
                                result = queryResultSixth;
                                if ((result & 1) == 0) {
                                    queryResultSeventh = PlantHurrikale.processDraftodilStepSecondary(workItemExtra);
                                    result = queryResultSeventh;
                                    if ((result & 1) == 0) {
                                        rtClass = ZombieZombossMech.getStaticClass();
                                        isMatch = workItemExtra.isInstanceOf(rtClass);
                                        isMatchNext = Zombie.hasCondition(workItemExtra, "chill");
                                        result = isMatchNext;
                                        if (((isMatch | (~result)) & 1) != 0) {
                                            localDataExtra = 0;
                                            Memory.fill(workItemAux, 0, 108);
                                            props = this.getProps();
                                            Engine.executeHelperVariant151(localDataExtra, 0, Memory.readFloat32(props, 468), 0.0);
                                            localDataExtra = this.plant;
                                            workItemExtra.onAttackAnimationComplete(localDataExtra);
                                            if (workItemExtra != 0) {
                                                workItem = localDataNinth;
                                                if (workItem != workItemExtra) {
                                                    workItemFifth = workItem;
                                                    do {
                                                        workItemFifth = workItemFifth - 24;
                                                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                                            Memory.release(Memory.readInt64(workItem - 8));
                                                        }
                                                        workItem = workItemFifth;
                                                    } while (workItemExtra != workItem);
                                                    result = localDataEighth;
                                                } else {
                                                    result = workItemExtra;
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
                                                queryResultEighth = Memory.release(result);
                                                result = queryResultEighth;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemAlt != workItemSixth);
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
            }
            if (!shouldJumpStep9) {
                if (workItemAlt != 0) {
                    queryResultNinth = Memory.release(workItemAlt);
                    result = queryResultNinth;
                }
                return result;
            }
            isMatchAlt = Zombie.hasCondition(workItemExtra, "blownoff");
            result = isMatchAlt;
            if ((result & 1) == 0) {
                rtClassNext = PlantHurrikale.getStaticClass();
                queryResultSlot15 = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                Memory.writeInt64(workItemSeventh, 0);
                Memory.writeInt64(workItemSeventh, 8, 0);
                Memory.writeInt64(workItemSeventh, 16, 0);
                Memory.writeInt64(workItemEighth, 0);
                Memory.writeInt64(workItemEighth, 8, 0);
                Memory.writeInt32(workItemEighth, 24, 0);
                Memory.writeInt64(workItemEighth, 16, 0);
                queryResultSlot16 = PlantHurrikale.processBloverStepFifth(queryResultSlot15, this.plant, workItemExtra, entityWeakRef, this.plant, elapsedDuration, computedMetricFifth);
                workItemFifth = queryResultSlot16;
                queryResultTenth = WeakRef.clear(entityWeakRef);
                result = queryResultTenth;
                if (((workItemFifth) & 1) != 0) {
                    queryResultSlot17 = this.processHurrikaleStepFourth(workItemExtra, 1);
                    result = queryResultSlot17;
                }
            }
            enterBranchStep13 = true; continue;
            break;
        }
    }

    processHurrikaleStepTertiary() {
        let timeMgr = 0;
        let gridCoords = 0, localData = 0;
        this.isBlowing = 257;
        this.processPOPANIMEFFECTSHURRIKALE();
        timeMgr = TimeManager.getInstance();
        this.blowStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        BoardEntity.getGridCoords(this.plant, gridCoords);
        Memory.writeFloat64(localData, 2.1219957954e-314);
        let props = this.getProps();
        let queryResult = PlantHurrikale.processPlant(this.plant, 0, computedMetric, Memory.readInt32(props, 472));
        return queryResult;
    }

    static processPOPANIMEFFECTSHURRIKALE(zombie) {
        let queryResultAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let rtClass = Effect_PopAnim.getStaticClass(zombie);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_HURRIKALE_EFFECT", entityWeakRef);
        workItem = queryResult;
        workItemNext = engine.app;
        workItemAlt = Memory.readInt32((Memory.readInt64(zombie, 8)) + 184);
        workItemAux = Memory.readInt32((Memory.readInt64(zombie, 8)) + 188);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef, -96.0, -114.0, (((workItemAux) << 6) + 232), (((workItemAlt) * 76) + 222));
        computedMetric = (((workItemAux) << 6) + 232) + -96.0;
        computedMetricNext = (((workItemAlt) * 76) + 222) + -114.0;
        localDataSixth = 0;
        Memory.writeFloat32(localData, (computedMetric + 64.0));
        Memory.writeFloat32(localDataAux, (computedMetricNext + 0.0));
        let computedMetricAlt = zombie.setupPlantProperties();
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetricAux, (computedMetricAlt + 1));
        localDataSixth = 0;
        localDataAlt = 0;
        localData = 12;
        localDataExtra = 27491;
        localDataNext = StringUtils.packAscii("atta");
        localDataFifth = 0;
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetricAux, 0);
        let rtClassNext = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), rtClassNext);
        let allocatedBufferNext = Memory.allocate(48);
        localDataAlt = allocatedBufferNext;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT", entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        localDataSixth = 0;
        Memory.writeFloat32(localData, (computedMetric + -64.0));
        Memory.writeFloat32(localDataAux, (computedMetricNext + -20.0));
        let computedMetricExtra = zombie.setupPlantProperties();
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetricAux, (computedMetricExtra + 1));
        localDataSixth = 0;
        localDataAlt = 0;
        localData = 12;
        localDataExtra = 27491;
        localDataNext = StringUtils.packAscii("atta");
        localDataFifth = 0;
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, computedMetricAux, 0);
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataAlt);
            result = queryResultAux;
        }
        return result;
    }

    static processHurrikaleStepFourth(zombie, target, context) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItemNext = zombie + 16;
        workItemAlt = target + 8;
        workItemAux = context;
        workItemExtra = Memory.readInt64(zombie, 16);
        workItemFifth = Memory.readInt64((zombie + 16) + 8);
        do {
            shouldJumpSecond = false;
            if (workItemFifth != workItemExtra) {
                isMatch = WeakRef.areEqual(workItemExtra, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemExtra = workItemExtra + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        targetX = queryResultAlt;
        if (zombie.positionX == workItemExtra) {
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemExtra = engine.messageRouter;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemFifth != workItemSixth) {
                do {
                    workItemFifth.registerOrSerializeFields(workItemAux);
                    workItemFifth = workItemFifth + 48;
                } while (workItemSixth != workItemFifth);
                workItem = Memory.readInt32(workItemExtra, 80);
            }
            Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemExtra);
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            targetX = zombie.positionX;
            if (targetX < (zombie.positionZ)) {
                WeakRef.copyHandle(targetX, entityWeakRef);
                Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
            } else {
                Engine.executeHelperVariant120(workItemNext, entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            targetX = queryResultNext;
        }
        return targetX;
    }

    static getStaticClass() {
        if (!ZombieBlowerSubSystem._cachedRtClass) {
            ZombieBlowerSubSystem._cachedRtClass = RtClass.create("ZombieBlowerSubSystem", PlantFramework.getStaticClass());
            ZombieBlowerSubSystem.registerReflection();
        }
        return ZombieBlowerSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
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
                queryResult = PlantHurrikale.processBloverStepSixth(zombie, entityWeakRefFifth, workItemFifth, duration, targetX);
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
        let computedMetricSeventh = resolvedEntityNext.destroyAndFree(PlantHurrikale.staticDescriptorPrimary);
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
            PlantHurrikale.processBloverStepSecondary(localData, localDataNext);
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

    static processPOPANIMEMPOWERMINTSPLANT(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, rtClass = 0, isMatchNext = 0;
        let queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, queryResultTenth = 0, props = 0, queryResultSlot11 = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0;
        localDataNext = 0;
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataNext = 20;
        localDataFifth = 26478;
        localDataSixth = 0;
        let queryResult = (zombie + 576).setupPlantProperties(localDataNext);
        result = queryResult;
        workItem = zombie;
        workItemNext = zombie + 576;
        resolvedEntity = context;
        typeDirectory = target;
        workItemAlt = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataSeventh);
            result = queryResultNext;
        }
        stepGuard: {
            if ((workItemAlt) != -1) {
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 20;
                localDataFifth = 26478;
                localDataSixth = 0;
                queryResultAlt = Engine.executeHelperVariant100(workItemNext, localDataNext);
                workItem = queryResultAlt;
                if (((typeDirectory) & 1) == 0) break stepGuard;
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 10;
                localDataAlt = StringUtils.packAscii("outr");
                localDataAux = 111;
                queryResultAux = PlantHurrikale.processEmpowermintStepSecondary(workItem, localDataNext);
                result = queryResultAux;
                workItemNext = queryResultAux;
                if ((localDataNext & 1) != 0) {
                    queryResultExtra = Memory.release(localDataSeventh);
                    result = queryResultExtra;
                }
                if (((workItemNext) & 1) == 0) return result;
                queryResultFifth = PlantHurrikale.processEmpowermintStepVariant11(result, workItem);
                return queryResultFifth;
            }
            if (((typeDirectory) & 1) != 0) {
                typeDirectory = Memory.readInt64(PlantHurrikale.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResultSixth = Engine.executeHelperVariant28((typeDirectory + 8), context);
                resolvedEntity = queryResultSixth;
                if ((typeDirectory + 16) != resolvedEntity) {
                    WeakRef.initEmpty();
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
                } else {
                    WeakRef.initEmpty();
                }
                Engine.executeHelperVariant776(localData, 1);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultSeventh = Engine.executeHelperVariant402(resolvedEntity);
                    resolvedEntity = queryResultSeventh;
                    if (resolvedEntity != 0) {
                        rtClass = EmpowermintProps.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatchNext & 1) != 0) {
                            Memory.writeBlock128(localData, Memory.readBlock128(resolvedEntity + 492));
                        }
                    }
                }
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 20;
                localDataFifth = 26478;
                localDataSixth = 0;
                queryResultEighth = Engine.executeHelperVariant100(workItemNext, localDataNext);
                workItemNext = queryResultEighth;
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                allocatedBuffer = Memory.allocate(48);
                localDataSeventh = allocatedBuffer;
                Memory.writeUint16(allocatedBuffer, 32, 22598);
                Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localDataNext, entityWeakRefNext);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                PropsResolver.getEffect_PopAnim(workItemNext, resolvedEntity);
                queryResultNinth = WeakRef.clear(entityWeakRefNext);
                result = queryResultNinth;
                if ((localDataNext & 1) != 0) {
                    queryResultTenth = Memory.release(localDataSeventh);
                    result = queryResultTenth;
                }
                PlantHurrikale.processEmpowermintStepVariant11(result, workItemNext);
                props = PropsResolver.getEffect_PopAnim(workItemNext);
                props.onPlantDamaged(localData);
                localDataExtra = 0;
                Memory.writeFloat64(localDataNext, -134217728.0);
                workItemNext.destroyAndFree(zombie, localDataNext, -1);
                queryResultSlot11 = WeakRef.clear(entityWeakRef);
                result = queryResultSlot11;
            }
            return result;
        }
        localDataNext = 0;
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataNext = 10;
        localDataAlt = StringUtils.packAscii("outr");
        localDataAux = 111;
        let queryResultSlot12 = Engine.executeHelperVariant99(workItem, localDataNext, 2);
        result = queryResultSlot12;
        if ((localDataNext & 1) != 0) {
            queryResultSlot13 = Memory.release(localDataSeventh);
            result = queryResultSlot13;
        }
        return result;
    }

    static processEmpowermintStepVariant11(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataExtra = 0;
        localData = 0;
        localDataExtra = 10;
        localDataFifth = StringUtils.packAscii("intr");
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataSixth = 111;
        Engine.executeHelperVariant537(localDataAlt, localDataExtra, 0);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataExtra = 8;
        localDataFifth = StringUtils.packAscii("loop");
        localDataSixth = 0;
        Engine.executeHelperVariant538(localDataAlt, localDataExtra, 0, Number.MAX_VALUE);
        let queryResult = PlantHurrikale.processEmpowermintStep(target, localDataAlt);
        result = queryResult;
        if (target != 0) {
            workItem = localDataAux;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 32;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

}
