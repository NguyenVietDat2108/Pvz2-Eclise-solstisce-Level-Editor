/**
 * PlantBoomFlower extends PlantFramework
 * Hierarchy: PlantBoomFlower -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBoomFlower extends PlantFramework {
    constructor() {
        super();
        this.chargeState = 0;
        this.normalChargeTime = null;
        this.activePlantfoodProjectile = null;
        this.damagePhase = null;
        this.hasTarget = false;
        this.isReloading = false;
        this.plantfoodProjectileFired = false;
        this.target = null;
        this.launcherComponent = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantBoomFlower._cachedRtClass) {
            PlantBoomFlower._cachedRtClass = RtClass.create("PlantBoomFlower", PlantFramework.getStaticClass());
            PlantBoomFlower.registerReflection();
        }
        return PlantBoomFlower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBoomFlower.ClassDescriptor;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.launcherComponent);
                WeakRef.clear(this.target);
                WeakRef.clear(this.activePlantfoodProjectile);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.launcherComponent);
        WeakRef.clear(this.target);
        WeakRef.clear(this.activePlantfoodProjectile);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBoomFlower.ClassDescriptor;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.launcherComponent);
                WeakRef.clear(this.target);
                WeakRef.clear(this.activePlantfoodProjectile);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.launcherComponent);
        WeakRef.clear(this.target);
        WeakRef.clear(this.activePlantfoodProjectile);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0;
        let result = 0, workItem = 0;
        workItem = this;
        if (workItem.chargeState == 1) {
            workItem = this.plant;
        } else {
            Memory.writeInt64(this.selfWeakRef + 8, 9187343235540844545);
            animRig = Plant.getAnimRig(Memory.readInt64(this.selfWeakRef));
            Memory.writeUint8(animRig, 1060, ((Memory.readInt32(this.selfWeakRef + 8)) == 1));
            result = animRig;
            workItem = this.selfWeakRef;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
            result.playPlantIdleAnimation();
        }
        result = Memory.readInt64(workItem);
        if ((Memory.readInt32(result, 156)) == 1) {
            return result;
        }
        Memory.writeInt32(result, 156, 1);
        let animRigNext = Plant.getAnimRig(result);
        return animRigNext.playWalkAnim();
    }

    onPlantStateUpdated() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.launcherComponent, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.launcherComponent;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        result = queryResultExtra;
        if (resolvedEntity != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResultFifth = WeakRef.clear(entityWeakRefNext);
            result = queryResultFifth;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0, workItemNext = 0;
        timeMgr = this;
        if (timeMgr.plantfoodProjectileFired != 0) {
            isMatch = WeakRef.isValid(this.activePlantfoodProjectile);
            if ((isMatch & 1) == 0) {
                this.finishPlantFood();
                this.handleVirtualBoomFlowerStep();
            }
        }
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            if (this.chargeState == 0) {
                if (this.isReloading == 0) {
                    timeMgrNext = TimeManager.getInstance();
                    if (timeMgrNext.curTime > this.normalChargeTime) {
                        queryResultNext = Plant.hasTargetInLane(this.plant);
                        result = queryResultNext;
                        if ((result & 1) == 0) {
                            isMatchNext = WeakRef.isValid(this.activePlantfoodProjectile);
                            result = isMatchNext;
                            if ((result & 1) == 0) {
                                queryResultAlt = this.startAnimStoppedCallback();
                                result = queryResultAlt;
                            }
                        }
                    }
                }
            }
            workItem = Memory.readInt32(this.plant + 156);
            workItemNext = this.plant;
            if (workItem != 12) {
                if ((workItem) != 11) {
                    return result;
                }
                timeMgrNext = TimeManager.getInstance();
                if (timeMgrNext.curTime <= Memory.readFloat32(workItemNext, 204)) return result;
                return this.getAsPlantAnimRig_BoomFlower(12);
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(workItemNext, 204)) {
                if ((Memory.readInt32(workItemNext, 156)) != 13) {
                    Memory.writeInt32(workItemNext, 156, 13);
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        PlantBoomFlower.playFoodApplySound(this.plant);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        computedMetric = resolvedEntityNext.facingDirection;
        shouldJumpFirst = false;
        if ((computedMetric & 1) == 0) {
            if ((computedMetric >> 1) != 0) {
                shouldJumpFirst = true;
            }
        } else if (Memory.readInt64(resolvedEntityNext, 104) != 0) {
            workItem = queryResultNext;
            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
            BoardEntity.playSound(resolvedEntityNext, (workItem + 96), 0.0);
        }
        let animRig = Plant.getAnimRig(this.plant);
        resolvedEntityNext = animRig;
        if (resolvedEntityNext != 0) {
            resolvedEntityNext = rt_dynamic_cast<PlantAnimRig_BoomFlower>resolvedEntityNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimStoppedCallback");
        PlantBoomFlower.processPlantfood(resolvedEntityNext, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                queryResultNext = Plant.hasTargetInLane(this.plant);
                if ((queryResultNext & 1) != 0) {
                    if (this.plantfoodProjectileFired == 0) {
                        this.processBoomFlowerStepTertiary();
                        return 1;
                    }
                }
            }
        }
        return 0;
    }

    handleVirtualPlantfood(targetPlant) {
        let queryResult = 0, queryResultNext = 0, animRig = 0, animRigNext = 0, queryResultAlt = 0, queryResultAux = 0, animRigAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let props = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        result = this;
        workItem = workItemSixth;
        workItemNext = targetPlant;
        workItemAux = targetPlant + 1;
        workItemExtra = (((Memory.readUint8(targetPlant)) & 1) != 0) ? Memory.readInt64(targetPlant, 16) : (targetPlant + 1);
        stepGuard: {
            if (workItem >= 9) {
                result = workItemExtra;
                workItemAlt = "plantfood";
                workItemFifth = workItemExtra + workItem;
                do {
                    shouldJumpSixth = false;
                    if ((workItem - 8) != 0) {
                        queryResult = Memory.findByte(result, 112);
                        result = queryResult;
                        timeMgr = queryResult;
                        shouldJumpFifth = false;
                        if (result != 0) {
                            queryResultNext = Memory.compare(timeMgr, workItemAlt, 9);
                            result = queryResultNext;
                            shouldJumpFourth = false;
                            if (result != 0) {
                                result = timeMgr + 1;
                                workItem = workItemFifth - (timeMgr + 1);
                                if ((workItemFifth - result) >= 9) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (timeMgr != workItemFifth) {
                                    if ((timeMgr - workItemExtra) != -1) {
                                        stepGuardSecond: {
                                            if (this.chargeState != 0) {
                                                this.chargeState = 0;
                                                props = this.getProps();
                                                workItemAlt = props;
                                                timeMgr = TimeManager.getInstance();
                                                this.normalChargeTime = timeMgr.curTime + Memory.readFloat32(workItemAlt, 488);
                                                animRig = Plant.getAnimRig(this.plant, (timeMgr.curTime + Memory.readFloat32(workItemAlt, 488)), Memory.readFloat32(workItemAlt, 488));
                                                Memory.writeUint8(animRig, 1060, (this.chargeState == 1));
                                                result = animRig;
                                                if ((Memory.readInt32(result, 588)) == 14) break stepGuardSecond;
                                                Memory.writeFloat64((result + 588), 7e-323);
                                            } else {
                                                animRigNext = Plant.getAnimRig(this.plant);
                                                result = animRigNext;
                                            }
                                        }
                                        computedMetric = result.playPlantIdleAnimation();
                                        result = computedMetric;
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
        let workItemSeventh = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        workItem = workItemSeventh;
        timeMgr = (((Memory.readUint8(targetPlant)) & 1) == 0) ? workItemAux : Memory.readInt64(targetPlant, 16);
        if (workItem >= 6) {
            result = timeMgr;
            workItemNext = "reload";
            workItemAux = timeMgr + workItem;
            do {
                shouldJumpThird = false;
                if ((workItem - 5) != 0) {
                    queryResultAlt = Memory.findByte(result, 114);
                    result = queryResultAlt;
                    workItemAlt = queryResultAlt;
                    shouldJumpSecond = false;
                    if (result != 0) {
                        queryResultAux = Memory.compare(workItemAlt, workItemNext, 6);
                        result = queryResultAux;
                        shouldJumpFirst = false;
                        if (result != 0) {
                            result = workItemAlt + 1;
                            workItem = workItemAux - (workItemAlt + 1);
                            if ((workItemAux - result) >= 6) {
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
                            if (workItemAlt != workItemAux) {
                                if ((workItemAlt - timeMgr) != -1) {
                                    if (this.chargeState != 1) {
                                        this.chargeState = 9187343235540844545;
                                        animRigAlt = Plant.getAnimRig(this.plant);
                                        Memory.writeUint8(animRigAlt, 1060, (this.chargeState == 1));
                                        result = animRigAlt;
                                        if ((Memory.readInt32(result, 588)) != 14) {
                                            Memory.writeFloat64((result + 588), 7e-323);
                                        }
                                        computedMetricNext = result.playPlantIdleAnimation();
                                        result = computedMetricNext;
                                    }
                                    this.isReloading = 0;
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
        return result;
    }

    handleVirtualBoomFlowerStep() {
        this.plantfoodProjectileFired = 0;
        return this.startAnimStoppedCallback();
    }

    handleVirtualPOPANIMEFFECTSBOOMBALLOON() {
        let rtClass = 0, queryResult = 0;
        let entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetric = 0, localDataFifth = 0;
        let isMatch = WeakRef.isValid(this.launcherComponent);
        entityWeakRef = this.launcherComponent;
        resolvedEntity = this;
        if ((isMatch & 1) == 0) {
            rtClass = PlantBoomFlower.getStaticClass();
            queryResult = Board.createBoardEffect(rtClass, 65, 1);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
        }
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        localDataAlt = Sexy_Delegate2wRet_bool_Sexy_SexyVector3_PlantLauncherProps_const.ClassDescriptor;
        localDataNext = Sexy_Delegate2_Projectile_PlantLauncherProps_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantBoomFlower.staticDescriptorPrimary));
        Memory.writeBlock128(localDataExtra + 104, simd_insert_u64(0.0, 0, PlantBoomFlower.staticDescriptorSecondary));
        localDataFifth = Sexy_Delegate0wRet_bool.ClassDescriptor;
        Memory.writeBlock128(localDataExtra + 56, simd_insert_u64(0.0, 0, PlantBoomFlower.staticDescriptorTertiary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localDataExtra + 8, simd_insert_u64(0.0, 0, PlantBoomFlower.staticDescriptorFourth));
        localDataExtra = Sexy_Delegate0wRet_bool.ClassDescriptor;
        PlantBoomFlower.processBoomFlowerStep(resolvedEntityNext, this.plant, localDataFifth, computedMetric, localDataExtra, localDataAlt, localDataNext);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeUint8(allocatedBuffer, 34, 69);
        localData = allocatedBuffer;
        Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128("1"));
        Memory.writeUint16("POPANIM_EFFECTS_BOOMBALLOON_RETICLE" + 32, 19523);
        StringUtils.assign((resolvedEntity + 280), "POPANIM_EFFECTS_BOOMBALLOON_RETICLE", 35);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResultNext = PlantBoomFlower.processBoomFlowerStepSecondary(entityWeakRef);
        return queryResultNext;
    }

    static getStaticClass() {
        if (!ComponentPlantLauncher._cachedRtClass) {
            ComponentPlantLauncher._cachedRtClass = RtClass.create("ComponentPlantLauncher", PlantFramework.getStaticClass());
            ComponentPlantLauncher.registerReflection();
        }
        return ComponentPlantLauncher._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentPlantLauncher", 304);
        }
    }

    static processBoomFlowerStep(zombie, target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 32), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeBlock128(zombie + 156, Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 144, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 176, context.gridCol);
        Memory.writeBlock128(zombie + 60, Memory.readBlock128(options + 20));
        Memory.writeBlock128(zombie + 48, Memory.readBlock128(options + 8));
        Memory.writeInt64(zombie, 80, options.gridCol);
        Memory.writeBlock128(zombie + 108, Memory.readBlock128(workItem + 20));
        Memory.writeBlock128(zombie + 96, Memory.readBlock128(workItem + 8));
        Memory.writeInt64(zombie, 128, workItem.gridCol);
        Memory.writeBlock128(zombie + 252, Memory.readBlock128(workItemNext + 20));
        Memory.writeBlock128(zombie + 240, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64(zombie, 272, workItemNext.gridCol);
        Memory.writeBlock128(zombie + 204, Memory.readBlock128(workItemAlt + 20));
        Memory.writeBlock128(zombie + 192, Memory.readBlock128(workItemAlt + 8));
        Memory.writeInt64(zombie, 224, workItemAlt.gridCol);
        return queryResult;
    }

    static processBoomFlowerStepSecondary(zombie) {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0;
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PlantBoomFlower.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 32));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 6, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        localDataAlt = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantBoomFlower.staticDescriptorSecondary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, localDataAlt);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoomFlowerProps", 0);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBoomFlower", 80);
        }
    }

    getAsPlantAnimRig_BoomFlower(targetPlant) {
        let animRig = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefAux = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = targetPlant;
        workItemAlt = this;
        resolvedEntity = this.plant;
        if (workItem != 11) {
            if ((Memory.readInt32(resolvedEntity, 156)) == (workItem)) {
                return result;
            }
        }
        Memory.writeInt32(resolvedEntity, 156, (workItem));
        workItemNext = (workItem) - 1;
        if (workItemNext > 11) return result;
        let computedMetricNext = Memory.readInt32(PlantBoomFlower.staticDescriptorPrimary + (workItemNext << 2)) + PlantBoomFlower.staticDescriptorPrimary;
        if (computedMetricNext == 0) {
            animRig = Plant.getAnimRig(resolvedEntity);
            queryResult = animRig.playWalkAnim();
            return queryResult;
        }
        if ((computedMetricNext == 1) || (computedMetricNext == 2) || (computedMetricNext == 3) || (computedMetricNext == 4) || (computedMetricNext == 5) || (computedMetricNext == 6) || (computedMetricNext == 7) || (computedMetricNext == 8)) return result;
        if (computedMetricNext == 9) {
            queryResultNext = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot195);
            return queryResultNext;
        }
        if (!(computedMetricNext == 10)) {
            if (computedMetricNext == 11) {
                timeMgr = TimeManager.getInstance();
                WeakRef.initEmpty("plantfood");
                WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 312));
                computedMetric = timeMgr.curTime;
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                Memory.writeFloat32(this.plant + 204, (computedMetric + Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40)));
                queryResultAlt = WeakRef.clear(entityWeakRefAux);
                return queryResultAlt;
            }
            return result;
        }
        let animRigNext = Plant.getAnimRig(resolvedEntity);
        resolvedEntity = animRigNext;
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PlantAnimRig_BoomFlower>resolvedEntity;
        }
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(this.plant + 204, (BitUtils.toInt32Bits(timeMgr.curTime)));
        let queryResultAux = this.canFireAtTargetsInLane();
        if ((queryResultAux & 1) != 0) {
            queryResultExtra = Engine.executeHelperVariant298(resolvedEntity, "plantfood");
            Memory.writeFloat32(this.plant + 204, (queryResultExtra + Memory.readFloat32(this.plant + 204)));
            if ((localData & 1) == 0) {
                queryResultFifth = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot196);
                return queryResultFifth;
            }
            Memory.release(localDataNext);
            queryResultFifth = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot196);
            return queryResultFifth;
        }
        localData = 12;
        let queryResultSixth = Engine.executeHelperVariant298(resolvedEntity, localData);
        Memory.writeFloat32(this.plant + 204, (queryResultSixth + Memory.readFloat32(this.plant + 204)));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAlt);
        computedMetricAlt = "PlayIdleLooped";
        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, computedMetricAlt);
        resolvedEntity.onPopAnimCommand(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        queryResultFifth = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot196);
        return queryResultFifth;
    }

    startAnimStoppedCallback() {
        let animRig = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = this;
        if (result.chargeState == 0) {
            this.isReloading = 1;
            animRig = Plant.getAnimRig(this.plant);
            localDataNext = 0;
            localData = 12;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PopAnimRig.playClipLooped(animRig, localData, 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    processBoomFlowerStepTertiary() {
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = this.updateCombatActions(0, 1);
        Memory.writeInt32(this.plant + 264, -1);
        workItem = queryResult;
        if (workItem.positionX > 467.2) {
            Memory.writeFloat32(workItem, 144, (-Memory.readFloat32(workItem, 144)));
        }
        let props = this.getProps();
        result = props;
        if (result != 0) {
            computedMetric = simd_scvtf(Memory.readFloat32(result, 484));
            Memory.writeFloat32(workItem, 236, computedMetric);
            computedMetric = simd_scvtf(Memory.readFloat32(result, 480));
            Memory.writeFloat32(workItem, 240, computedMetric);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.activePlantfoodProjectile, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        this.plantfoodProjectileFired = 1;
        return queryResultNext;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BoomFlowerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processPlantfood(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "plantfood", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_BoomFlower", 1064);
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
            PlantBoomFlower.processPlantfoodOn(typeDirectory);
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
            queryResultNext = engine.messageRouter.destroyAndFree(PlantBoomFlower.staticDescriptorPrimary);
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

}
