/**
 * PlantPyreVine extends PlantFramework
 * Hierarchy: PlantPyreVine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPyreVine extends PlantFramework {
    constructor() {
        super();
        this.flameEffects = [];
        this.warmingRadius = null;
        this.showPersistentFlame = null;
        this.attacking = null;
        this.plantfoodEndTime = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantPyreVine._cachedRtClass) {
            PlantPyreVine._cachedRtClass = RtClass.create("PlantPyreVine", PlantFramework.getStaticClass());
            PlantPyreVine.registerReflection();
        }
        return PlantPyreVine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantPyreVine.ClassDescriptor;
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
        this.classDescriptor = PlantPyreVine.ClassDescriptor;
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
        let queryResultAlt = 0, isMatch = 0, entityWeakRefFifth = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        timeMgr = this.cachedHandle;
        resolvedEntity = this.flameEffects;
        if (timeMgr != resolvedEntity) {
            do {
                WeakRef.clear(timeMgr - 8);
                timeMgr = timeMgr - 8;
            } while (resolvedEntity != timeMgr);
        }
        this.cachedHandle = resolvedEntity;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantPyreVine.processFirePeashooterStepFourth(queryResult, entityWeakRefNext, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.warmingRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        timeMgr = this.warmingRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(timeMgr);
        WeakRef.initEmpty("WarmingRadius");
        WeakRef.copyAssign(entityWeakRefFifth, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
        PlantPyreVine.processEscapeRootStepFourth((resolvedEntity + 176), 2, 0, entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
        if (resolvedEntity != 0) {
            queryResultAlt = PlantPyreVine.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResultAlt);
            workItem = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantPyreVine.processFirePeashooterStep(timeMgr, (workItem + 64));
        WeakRef.clear(entityWeakRefExtra);
        let queryResultAux = WeakRef.clear(entityWeakRefFifth);
        this.showPersistentFlame = 1;
        result = queryResultAux;
        timeMgr = TimeManager.getInstance();
        this.plantfoodEndTime = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    onPlantStateEntered() {
        return this.processPyreVineStepSecondary();
    }

    onPlantStateUpdated() {
        return this.handleVirtualFrameworkStepTertiary();
    }

    onPopAnimCommand() {
        return;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = this.processPyreVineStepTertiary();
        result = queryResult;
        workItem = this.attacking;
        workItemNext = this;
        if ((result & 1) != 0) {
            if ((workItem) != 0) return result;
            animRig = Plant.getAnimRig(this.plant);
            workItemAlt = animRig;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_PyreVine>workItemAlt;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, "onAnimStoppedCallback");
            PlantPyreVine.processPyreVineStepFourth(workItemAlt, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefAlt);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            this.attacking = 1;
            return queryResultNext;
        }
        if ((workItem) != 0) {
            workItemAlt = this.flameEffects;
            workItemAux = this.cachedHandle;
            if (workItemAlt != workItemAux) {
                do {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    Engine.executeHelperVariant62(resolvedEntity);
                    PlantPyreVine.startFadeEnded();
                    workItemAlt = workItemAlt + 8;
                } while (workItemAux != workItemAlt);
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
            this.attacking = 0;
            animRigNext = Plant.getAnimRig(this.plant);
            workItemAlt = animRigNext;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_PyreVine>workItemAlt;
            }
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefExtra);
            computedMetric = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRef, computedMetric);
            PlantPyreVine.processAttackend(workItemAlt, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRefExtra);
            result = queryResultAlt;
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = this.canFireAtTargetsInLane();
        return (~queryResult) & 1;
    }

    activatePlantFood() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        PlantPyreVine.playFoodApplySound(this.plant);
        this.handleVirtualFrameworkStepTertiary();
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_PyreVine>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantPyreVine.processPlantfood(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    finishPlantFood() {
        return super.finishPlantFood();
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    handleVirtualFrameworkStep() {
        return this.handleVirtualFrameworkStepTertiary();
    }

    handleVirtualFrameworkStepTertiary() {
        let animRig = 0, queryResultNext = 0;
        let result = 0, audioMgr = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = AudioSystem.playEvent(audioMgr, "Play_Plant_PyreVine_Attack_End", 0);
        result = queryResult;
        if (this.attacking != 0) {
            workItem = this.flameEffects;
            workItemNext = this.cachedHandle;
            if (workItem != workItemNext) {
                do {
                    resolvedEntity = WeakRef.resolve(workItem);
                    Engine.executeHelperVariant62(resolvedEntity);
                    PlantPyreVine.startFadeEnded();
                    workItem = workItem + 8;
                } while (workItemNext != workItem);
                workItem = this.flameEffects;
                resolvedEntity = this.cachedHandle;
                if (resolvedEntity != workItem) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItem != resolvedEntity);
                }
            }
            this.cachedHandle = workItem;
            animRig = Plant.getAnimRig(this.plant);
            workItem = animRig;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<PlantAnimRig_PyreVine>workItem;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantPyreVine.processAttackend(workItem, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            this.attacking = 0;
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualFrameworkStepFifth(target) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRig = 0, props = 0, workItemSixth = 0, workItemSeventh = 0, queryResultAux = 0, queryResultExtra = 0;
        let queryResultFifth = 0, animRigNext = 0, queryResultSixth = 0, animRigAlt = 0, computedMetricNext = 0, animRigAux = 0, workItemEighth = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, workItemExtra = 0;
        let currentTime = 0.0, iterEnd = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, local_m22 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemFifth - 6;
        workItemAux = this;
        stepGuardSecond: {
            stepGuard: {
                if (workItemAlt <= 7) {
                    workItemExtra = local_m38;
                    computedMetric = Memory.readInt32(PlantPyreVine.staticDescriptorPrimary + (workItemAlt << 2)) + PlantPyreVine.staticDescriptorPrimary;
                    if (!(computedMetric == 0)) {
                        if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 4) || (computedMetric == 5)) return result;
                        if (computedMetric == 3) break stepGuard;
                        if (computedMetric == 6) {
                            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfoodend", 12);
                            result = queryResult;
                            if (result == 0) {
                            queryResultNext = super.finishPlantFood();
                            result = queryResultNext;
                            }
                            return result;
                        }
                        if (computedMetric == 7) break stepGuardSecond;
                        return result;
                    }
                    queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
                    result = queryResultAlt;
                    if (result == 0) {
                        animRig = Plant.getAnimRig(this.plant);
                        timeMgr = animRig;
                        if (timeMgr != 0) {
                            timeMgr = rt_dynamic_cast<PlantAnimRig_PyreVine>timeMgr;
                        }
                        localData = 0;
                        localData = 20;
                        local_m30 = 0;
                        local_m28 = 0;
                        local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                        PopAnimRig.playClipWithCallback(timeMgr, "attackloop", 0, local_m38);
                        if ((Memory.readInt32(timeMgr, 588)) != 14) {
                            Memory.writeFloat64((timeMgr + 588), 7e-323);
                        }
                        props = this.getProps();
                        workItemSixth = (Memory.readInt32(props, 848)) + (Memory.readInt32(this.plant + 188));
                        workItemSeventh = ((workItemSixth < 8) ? workItemSixth : 8) - (Memory.readInt32(this.plant + 188));
                        result = props;
                        if (((this.cachedHandle - this.flameEffects) >> 3) != workItemSeventh) {
                            this.processPyreVineStepSecondary();
                            queryResultAux = this.getCachedStringList(1);
                            result = queryResultAux;
                        }
                        this.attacking = 1;
                    }
                }
                return result;
                if (result == 0) {
                    queryResultNext = super.finishPlantFood();
                    result = queryResultNext;
                }
                return result;
            }
            queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attackend", 9);
            timeMgr = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            if (queryResultExtra != 0) {
                queryResultFifth = Memory.compare(timeMgr, "plantfood", 9);
                result = queryResultFifth;
                if (result != 0) return result;
                animRigNext = Plant.getAnimRig(this.plant);
                timeMgr = animRigNext;
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<PlantAnimRig_PyreVine>timeMgr;
                }
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
                local_m38 = 0;
                local_m30 = 0;
                local_m28 = 0;
                local_m38 = 42;
                Memory.writeBlock128(workItemExtra + 1, Memory.readBlock128("onAnimStoppedCallback"));
                Memory.writeInt64(workItemExtra, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                local_m22 = 0;
                PopAnimRig.bindCallbackDelegate(local_m90, entityWeakRefExtra, local_m38);
                PlantPyreVine.processPlantfoodloop(timeMgr, local_m90);
                if ((local_m88 & 1) != 0) {
                    Memory.release(local_m78);
                }
                WeakRef.clear(local_m90);
                if ((local_m38 & 1) != 0) {
                    Memory.release(local_m28);
                }
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.clear(entityWeakRefAux);
                this.getCachedStringListSecondary();
                queryResultSixth = this.processPyreVineStepFifth();
                return queryResultSixth;
            }
            animRigAlt = Plant.getAnimRig(this.plant);
            result = animRigAlt;
            workItemAux = animRigAlt;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_PyreVine>workItemAux;
            }
            computedMetricNext = result.playPlantIdleAnimation();
            return computedMetricNext;
        }
        let queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfoodloop", 13);
        result = queryResultSeventh;
        if (result == 0) {
            timeMgr = TimeManager.getInstance();
            animRigAux = Plant.getAnimRig(this.plant);
            workItemEighth = timeMgr;
            timeMgr = animRigAux;
            currentTime = workItemEighth.currentTime;
            iterEnd = this.plantfoodEndTime;
            if (timeMgr != 0) {
                timeMgr = rt_dynamic_cast<PlantAnimRig_PyreVine>timeMgr;
            }
            workItemAux = this.plant;
            if (currentTime > iterEnd) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                local_m38 = 0;
                local_m30 = 0;
                local_m28 = 0;
                local_m38 = 42;
                Memory.writeBlock128(workItemExtra + 1, Memory.readBlock128("onAnimStoppedCallback"));
                Memory.writeInt64(workItemExtra, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                local_m22 = 0;
                PopAnimRig.bindCallbackDelegate(entityWeakRefSeventh, entityWeakRefAlt, local_m38);
                PlantPyreVine.processPlantfoodend(timeMgr, entityWeakRefSeventh);
                WeakRef.clear(entityWeakRefSeventh);
                if ((local_m38 & 1) != 0) {
                    Memory.release(local_m28);
                }
                WeakRef.clear(entityWeakRefAlt);
                queryResultEighth = WeakRef.clear();
                return queryResultEighth;
            }
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, (workItemAux + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefSixth);
            local_m38 = 0;
            local_m30 = 0;
            local_m28 = 0;
            local_m38 = 42;
            Memory.writeBlock128(workItemExtra + 1, Memory.readBlock128("onAnimStoppedCallback"));
            Memory.writeInt64(workItemExtra, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
            local_m22 = 0;
            PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRef, local_m38);
            PlantPyreVine.processPlantfoodloop(timeMgr, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            if ((local_m38 & 1) != 0) {
                Memory.release(local_m28);
            }
            WeakRef.clear(entityWeakRef);
            queryResultEighth = WeakRef.clear();
            result = queryResultEighth;
        }
        return result;
    }

    handleVirtualFrameworkStepVariant10(target) {
        let result = 0;
        result = this;
        if (target == 14) {
            return result.handleVirtualFrameworkStepTertiary();
        }
        return result;
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        resolvedEntityNext = this;
        workItemNext = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            PlantPyreVine.processEscapeRootStepFourth((resolvedEntityNext + 176), 2, 0, entityWeakRef);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            if (resolvedEntityNext != 0) {
                queryResult = PlantPyreVine.getStaticClassVariant3();
                isMatchNext = resolvedEntityNext.isInstanceOf(queryResult);
                workItem = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
            } else {
                workItem = 0;
            }
            PlantPyreVine.processFirePeashooterStep(resolvedEntity, (workItem + 64));
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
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
        return PlantPyreVine.processFirePeashooterStepSecondary((zombie + 376), target);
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

    static processEscapeRootStepFourth(zombie) {
        return PlantPyreVine.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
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
        if (!EffectAnimRig_JalapenoFireSquare._cachedRtClass) {
            EffectAnimRig_JalapenoFireSquare._cachedRtClass = RtClass.create("EffectAnimRig_JalapenoFireSquare", PlantFramework.getStaticClass());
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

    static processPyreVineStep(zombie) {
        let queryResultAlt = 0, computedMetricExtra = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localData = 10;
        localDataNext = StringUtils.packAscii("idle");
        localDataAux = 49;
        let queryResult = Engine.executeHelperVariant298(zombie, computedMetricExtra);
        computedMetricAux = queryResult;
        localData = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localData = 10;
        localDataNext = StringUtils.packAscii("idle");
        localDataAux = 50;
        let queryResultNext = Engine.executeHelperVariant298(zombie, computedMetricExtra);
        result = queryResultNext;
        elapsedDuration = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            result = queryResultAlt;
        }
        if ((Memory.readUint8(zombie, 608)) != 0) {
            computedMetric = simd_scvtf(Memory.readFloat32(zombie, 612));
            computedMetricAlt = computedMetricAlt * computedMetric;
        }
        return computedMetricNext + computedMetricAlt;
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantPyreVine.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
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

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPyreVine", 56);
        }
    }

    processPyreVineStepSecondary() {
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

    processPyreVineStepTertiary() {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let props = 0, allocatedBuffer = 0, workItem = 0, workItemNext = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResultAux = this.canFireAtTargetsInLane();
        shouldJumpSecond = false;
        if ((queryResultAux & 1) != 0) {
            workItemSixth = 0;
        } else {
            props = this.getProps();
            workItemAux = props;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(props, 852);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            Memory.writeFloat32(localDataExtra, (computedMetric * typeDirectory.gridCol));
            Memory.fill((localDataAux + 24), 0, 100);
            workItem = (Memory.readInt32(workItemAux, 848)) + (Memory.readInt32(this.plant + 188));
            workItemNext = ((workItem < 8) ? workItem : 8) - (Memory.readInt32(this.plant + 188));
            localDataAlt = (Memory.readInt32(this.plant + 188)) + 1;
            PlantPyreVine.processDusklobberStep(localDataAlt, localDataNext);
            localData = 0;
            Engine.executeHelperVariant192(localData, 6, localDataNext, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
            shouldJumpFirst = false;
            if (workItemAux != workItemSeventh) {
                workItemSixth = 0;
                do {
                    typeDirectory = Memory.readInt64(workItemAux);
                    if (typeDirectory != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = typeDirectory.isInstanceOf(rtClass);
                        workItemExtra = Memory.readInt64(workItemAux);
                        workItemFifth = ((isMatch & 1) != 0) ? typeDirectory : 0;
                        if (workItemExtra != 0) {
                            rtClassNext = GridItem.getStaticClass();
                            isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                            workItemExtra = ((isMatchNext & 1) != 0) ? workItemExtra : 0;
                        }
                        if (workItemFifth != 0) {
                            queryResult = Zombie.isDyingOrDead(workItemFifth);
                            if ((queryResult & 1) == 0) {
                                workItemEighth = this.plant;
                                if (((workItemFifth.entityFlags) & (workItemEighth.entityFlags)) == 0) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (workItemEighth + 272));
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                    queryResultNext = workItemFifth.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                                    WeakRef.clear(entityWeakRefNext);
                                    WeakRef.clear(entityWeakRef);
                                    if ((queryResultNext & 1) != 0) {
                                        typeDirectory.onAttackAnimationComplete(localDataAux);
                                        workItemSixth = 1;
                                    }
                                }
                            }
                        }
                        if (workItemExtra != 0) {
                            queryResultAlt = workItemExtra.playSleepOrDisableAnim();
                            if ((queryResultAlt & 1) != 0) {
                                workItemExtra.onAttackAnimationComplete(localDataAux);
                                workItemSixth = 1;
                            }
                        }
                    }
                    workItemAux = workItemAux + 8;
                } while (workItemSeventh != workItemAux);
                if (workItemAux != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                workItemSixth = 0;
                if (workItemAux != 0) {
                    Memory.release(workItemAux);
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                if (this != 0) {
                    workItemAlt = localDataNinth;
                    if (workItemAlt != this) {
                        workItemAux = workItemAlt;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemAlt - 8));
                            }
                            workItemAlt = workItemAux;
                        } while (this != workItemAlt);
                        result = localDataEighth;
                    } else {
                        result = this;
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
            }
        }
        return (workItemSixth) & 1;
    }

    static processPyreVineStepFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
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
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processAttackend(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "attackend", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "attackend", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PyreVineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getCachedStringList() {
        let rtClassAlt = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let props = 0, workItem = 0, queryResult = 0, computedMetric = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, typeDirectory = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResultAux = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 1);
        localDataAux = queryResultAux;
        resolvedEntity = ThreadRuntime.getThreadLocalStorage();
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            enterBranchFifth = false;
            while (true) {
                if (enterBranchFifth || (enterBranchSecond || (((Memory.atomicLoad(PlantPyreVine.staticDescriptorPrimary)) & 1) != 0))) {
                    if (!enterBranchFifth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                    }
                    enterBranchFifth = false;
                    if (!skipSectionThird) {
                        props = this.getProps();
                    }
                    if (!skipSectionThird) {
                        Engine.executeHelperVariant468(localDataExtra, entityWeakRefNext);
                    }
                    if (!skipSectionThird) {
                        workItemSeventh = props;
                    }
                    if (!skipSectionThird) {
                        workItem = (Memory.readInt32(workItemSeventh, 848)) + (Memory.readInt32(this.plant + 188));
                    }
                    if (!skipSectionThird) {
                        localDataAlt = (workItem < 8) ? workItem : 8;
                    }
                    if (!skipSectionThird) {
                        workItemNext = this.plant;
                    }
                    if (!skipSectionThird) {
                        workItemAlt = Memory.readInt32(this.plant + 188);
                    }
                    if (!skipSectionThird) {
                        workItemEighth = (Memory.readInt32(this.plant + 188)) + 2;
                    }
                    if (!skipSectionThird) {
                        if (((Memory.readInt32(workItemNext, 188)) + 2) > ((workItem < 8) ? workItem : 8)) {
                            queryResult = WeakRef.clear(entityWeakRefNext);
                            return queryResult;
                        }
                    }
                    if (!skipSectionThird) {
                        localDataNext = this.flameEffects;
                    }
                    if (!skipSectionThird) {
                        localData = TimeMgr.ClassDescriptor;
                    }
                    if (!skipSectionThird) {
                        workItemAux = 76;
                    }
                    if (!skipSectionThird) {
                        workItemSixth = engine.app;
                    }
                    if (!skipSectionThird) {
                        workItemSeventh = ((workItemAlt) << 6) + 360;
                    }
                    if (!skipSectionThird) {
                        computedMetricNext = 0.0;
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    Memory.writeFloat32(localDataExtra, (Memory.readFloat32(workItemExtra, 3724) + workItemSeventh));
                    computedMetric = ((Memory.readInt32(workItemNext, 184)) * (workItemAux)) + 222;
                    Memory.writeFloat32(localDataFifth, (Memory.readFloat32(workItemFifth, 3728) + computedMetric));
                    rtClassAlt = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemFifth, 3728) + computedMetric), Memory.readFloat32(workItemExtra, 3724), Memory.readFloat32(workItemFifth, 3728));
                    queryResultExtra = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472), rtClassAlt);
                    workItemNinth = queryResultExtra;
                    workItemTenth = queryResultFifth;
                    workItemSlot11 = workItemFifth;
                    workItemSlot12 = workItemSixth;
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (Memory.readInt64(PlantPyreVine.staticDescriptorSecondary) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(PlantPyreVine.staticDescriptorSecondary, rtClass);
                        rtClassNext = PopAnimRig.getStaticClass();
                        rtClass.initializeRtClass("EffectAnimRig_JackOLanternFireSquare", rtClassNext, EffectAnimRig_JackOLanternFireSquare.createInstance);
                        PlantPyreVine.registerReflectionVariant3();
                    }
                    EffectPopAnim.attachRig(workItemNinth, workItemTenth);
                    EffectPopAnim.setPosition3D(workItemNinth, localDataExtra, -1);
                    Memory.writeInt32(workItemNinth, 28, localDataAux);
                    queryResultNext = Engine.executeHelperVariant62(workItemNinth);
                    workItemTenth = queryResultNext;
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, localData);
                        typeDirectory = allocatedBuffer;
                    }
                    Memory.writeFloat32(workItemTenth, 600, (typeDirectory.entityFlags + computedMetricNext));
                    queryResultAlt = Engine.executeHelperVariant62(workItemNinth);
                    PlantPyreVine.processJackOLanternStepVariant9(queryResultAlt, workItemNinth);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemNinth + 8));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                    result = this.cachedHandle;
                    if (result < this.cachedHandleSecondary) {
                        WeakRef.copyHandle(result, entityWeakRefAlt);
                        this.cachedHandle = this.cachedHandle + 8;
                    } else {
                        PlantPyreVine.processFirePeashooterStepTertiary(localDataNext, entityWeakRefAlt);
                    }
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRef);
                    if ((workItemEighth) < localDataAlt) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        return queryResult;
                    }
                }
                shouldJumpFourth = false;
                if (!shouldJumpFirst) {
                    queryResultSixth = NativeRuntime.StaticInitGuard.acquire(PlantPyreVine.staticDescriptorPrimary);
                    if (queryResultSixth == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeInt32(PlantPyreVine.staticDescriptorTertiary, 3267624960);
                        Memory.writeInt32(PlantPyreVine.staticDescriptorFourth, 3270508544);
                        NativeRuntime.StaticInitGuard.release(PlantPyreVine.staticDescriptorPrimary);
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            workItemNext = this.plant;
            workItemAux = 76;
            workItemExtra = resolvedEntity;
            workItemFifth = workItemSlot11;
            workItemSixth = workItemSlot12;
            workItemSeventh = (workItemSeventh) + 64;
            workItemEighth = (workItemEighth) + 1;
            enterBranchSecond = true; continue;
            break;
        }
    }

    processPyreVineStepFifth() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let gridRow = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let props = this.getProps();
        computedMetricNext = simd_scvtf(Memory.readFloat32(props, 856));
        Memory.writeFloat32(localDataExtra, computedMetricNext);
        Memory.fill((localDataAux + 24), 0, 100);
        localDataNext = 0;
        Memory.writeFloat64(localDataAlt, 2.1219957954e-314);
        PlantPyreVine.processDusklobberStep(localDataNext, localData);
        Engine.executeHelperVariant192(computedMetric, 6, localData, -1, -1);
        workItemNext = this.plant;
        shouldJumpFifth = false;
        if (workItemNext != workItemFifth) {
            shouldJumpFourth = false;
            do {
                gridRow = Board.pixelToRow(Memory.readFloat32((Memory.readInt64(workItemNext)) + 28));
                shouldJumpThird = false;
                if ((Memory.readInt32(this.plant + 184)) == gridRow) {
                    workItemAlt = Memory.readInt64(workItemNext);
                    shouldJumpSecond = false;
                    if (workItemAlt != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        workItemAux = ((isMatch & 1) != 0) ? workItemAlt : 0;
                        workItemExtra = Memory.readInt64(workItemNext);
                        shouldJumpFirst = false;
                        if (workItemExtra != 0) {
                            rtClassNext = GridItem.getStaticClass();
                            isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                            workItemAlt = ((isMatchNext & 1) != 0) ? workItemExtra : 0;
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            workItemAlt = 0;
                            if (workItemAux != 0) {
                                queryResult = Zombie.isDyingOrDead(workItemAux);
                                if ((queryResult & 1) == 0) {
                                    if (((workItemAux.entityFlags) & (Memory.readInt32(this.plant + 36))) == 0) {
                                        workItemAux.onAttackAnimationComplete(localDataAux);
                                    }
                                }
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemAlt != 0) {
                                queryResultNext = workItemAlt.playSleepOrDisableAnim();
                                if ((queryResultNext & 1) != 0) {
                                    workItemAlt.onAttackAnimationComplete(localDataAux);
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemNext = workItemNext + 8;
            } while (workItemFifth != workItemNext);
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        if (workItemNext != 0) {
            Memory.release(workItemNext);
        }
        if (this != 0) {
            workItem = localDataNinth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataEighth;
            } else {
                result = this;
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
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processPlantfood(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "plantfood", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "plantfood", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    getCachedStringListSecondary() {
        let rtClass = 0, rtClassNext = 0, queryResultNinth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, queryResultFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        let queryResultSixth = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 1);
        workItemAux = queryResultSixth;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (((Memory.atomicLoad(PlantPyreVine.staticDescriptorPrimary)) & 1) != 0))) {
                    if (!enterBranchSixth) {
                        enterBranchFourth = Boolean(enterBranchThird);
                    }
                    enterBranchSixth = false;
                    if (!enterBranchFourth) {
                        Engine.executeHelperVariant468(localData, entityWeakRef);
                    }
                    if (!enterBranchFourth) {
                        workItem = this.plant;
                    }
                    if (!enterBranchFourth) {
                        workItemNext = Memory.readInt32(this.plant + 188);
                    }
                    if (!enterBranchFourth) {
                        if (((Memory.readInt32(workItem, 188)) & BitUtils.bitMask(31)) == 0) {
                            workItemExtra = engine.app;
                            workItemFifth = (workItemNext) + 1;
                            workItemSixth = 76;
                            workItemNinth = ((workItemNext) << 6) + 232;
                            do {
                                Memory.writeFloat32(localData, (Memory.readFloat32(workItemSeventh, 3732) + workItemNinth));
                                computedMetric = ((Memory.readInt32(workItem, 184)) * (workItemSixth)) + 222;
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemEighth, 3736) + computedMetric));
                                localDataAlt = 0;
                                rtClass = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemEighth, 3736) + computedMetric), Memory.readFloat32(workItemSeventh, 3732), Memory.readFloat32(workItemEighth, 3736));
                                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), rtClass);
                                typeDirectory = queryResultSeventh;
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                queryResult = PlantPyreVine.getStaticClassVariant2();
                                EffectPopAnim.attachRig(resolvedEntity, typeDirectory, queryResult);
                                EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
                                Memory.writeInt32(resolvedEntity, 28, (workItemAux));
                                Engine.executeHelperVariant62(resolvedEntity);
                                PlantPyreVine.processHotDateStep(0.0);
                                queryResultNext = Engine.executeHelperVariant62(resolvedEntity);
                                PlantPyreVine.processHotDateStepSecondary(queryResultNext, resolvedEntity);
                                workItem = this.plant;
                                workItemFifth = (workItemFifth) - 1;
                                workItemNinth = (workItemNinth) - 64;
                            } while (workItemFifth > 0);
                            workItemNext = Memory.readInt32(workItem, 188);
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
                    if (enterBranchFourth || (((workItemNext) + 2) < (Memory.readInt32(resolvedEntity, 216)))) {
                        if (!enterBranchFourth) {
                            localDataAux = TimeMgr.ClassDescriptor;
                            workItemAlt = 76;
                            workItemSixth = (workItemNext) + 3;
                            workItemSeventh = ((workItemNext) << 6) + 360;
                            computedMetricAlt = 0.075;
                        }
                        enterBranchThird = false;
                        Memory.writeFloat32(localData, (Memory.readFloat32(workItemEighth, 3732) + workItemSeventh));
                        computedMetricNext = ((Memory.readInt32(workItem, 184)) * (workItemAlt)) + 222;
                        Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemNinth, 3736) + computedMetricNext));
                        localDataAlt = 0;
                        rtClassNext = Effect_PopAnim.getStaticClass((Memory.readFloat32(workItemNinth, 3736) + computedMetricNext), workItemSeventh, Memory.readFloat32(workItemNinth, 3736));
                        Board.spawnEffectPopAnim(resolvedEntity, rtClassNext);
                        typeDirectory = queryResultEighth;
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        queryResultAlt = PlantPyreVine.getStaticClassVariant2();
                        EffectPopAnim.attachRig(resolvedEntity, typeDirectory, queryResultAlt);
                        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
                        Memory.writeInt32(resolvedEntity, 28, (workItemAux));
                        Engine.executeHelperVariant62(resolvedEntity);
                        PlantPyreVine.processHotDateStep(computedMetricAux);
                        queryResultAux = Engine.executeHelperVariant62(resolvedEntity);
                        PlantPyreVine.processHotDateStepSecondary(queryResultAux, resolvedEntity);
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, localDataAux);
                            typeDirectory = allocatedBuffer;
                        }
                        Engine.executeHelperVariant62(resolvedEntity);
                        queryResultExtra = PlantPyreVine.processPyreVineStep();
                        this.plantfoodEndTime = (typeDirectory.entityFlags + computedMetricAlt) + queryResultExtra;
                        resolvedEntity = Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472);
                        if ((workItemSixth) < (Memory.readInt32(resolvedEntity, 216))) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        queryResultFifth = WeakRef.clear(entityWeakRef);
                        return queryResultFifth;
                    }
                }
                shouldJumpFifth = false;
                if (!shouldJumpSecond) {
                    queryResultNinth = NativeRuntime.StaticInitGuard.acquire(PlantPyreVine.staticDescriptorPrimary);
                    if (queryResultNinth == 0) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeInt32(PlantPyreVine.staticDescriptorSecondary, 3267624960);
                        Memory.writeInt32(PlantPyreVine.staticDescriptorTertiary, 3270508544);
                        NativeRuntime.StaticInitGuard.release(PlantPyreVine.staticDescriptorPrimary);
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            workItem = this.plant;
            workItemAlt = 76;
            workItemSixth = (workItemSixth) + 1;
            workItemSeventh = (workItemSeventh) + 64;
            enterBranchThird = true; continue;
            break;
        }
    }

    static processPlantfoodloop(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "plantfoodloop", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "plantfoodloop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfoodend(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "plantfoodend", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "plantfoodend", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PyreVineProps", 864);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PyreVine", 1064);
        }
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
    }

    static processBoomFlowerStepFourth() {
        let result = 0;
        let queryResult = PlantType.processTypeStepFifth();
        result = queryResult;
        if (result != 0) {
            return Memory.readFloat32(result, 8);
        }
        return 0.0;
    }

    static playFoodApplySound(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            Memory.writeUint8(zombie, 296, 1);
            resolvedEntity = queryResult;
            typeDirectory = WeakRef.resolve(zombie + 288);
            Engine.executeHelperVariant776(computedMetric, 1);
            Engine.executeHelperVariant301(resolvedEntity, computedMetric);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            PlantPyreVine.processPlantfoodOn(typeDirectory);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            resolvedEntity = Memory.readInt64(zombie, 432);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = typeDirectory.entityFlags + 0.75;
            if (!((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) || !(Memory.readFloat32(resolvedEntity, 68) >= computedMetricNext)) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(resolvedEntity, 68, computedMetricNext);
                Memory.writeInt32(resolvedEntity, 64, (typeDirectory.entityFlags));
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
                Engine.executeHelperVariant578(zombie);
                zombie.playSleepOrDisableAnim(4);
            }
            queryResultNext = engine.messageRouter.destroyAndFree(PlantPyreVine.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            typeDirectory = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            workItemNext = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItemNext) {
                do {
                    resolvedEntity.registerOrSerializeFields(zombie);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemNext != resolvedEntity);
                workItem = Memory.readInt32(typeDirectory, 80);
            }
            Memory.writeInt32(typeDirectory, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(typeDirectory);
            }
            computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
            workItemAlt = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
            Memory.writeFloat32(zombie, 164, workItemAlt);
            computedMetricAux = BoardEntity.playSound(zombie, "Play_FoodApply", 0.0, computedMetricAlt);
            result = computedMetricAux;
        }
        return result;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPyreVine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPyreVine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPyreVine.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsWarmingRadius", workItem, PowerPropsWarmingRadius.createInstance);
            PlantPyreVine.registerReflectionVariant7();
            result = Memory.readInt64(PlantPyreVine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsWarmingRadius", 0);
        }
    }

}
