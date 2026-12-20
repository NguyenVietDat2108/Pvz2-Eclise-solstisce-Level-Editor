/**
 * PlantZoybeanPod extends PlantFramework
 * Hierarchy: PlantZoybeanPod -> PlantFramework -> RtObject
 */
"use strict";

export class PlantZoybeanPod extends PlantFramework {
    constructor() {
        super();
        this.idleTime = null;
        this.animationStartTime = null;
        this.usingDefaultAnimationTimes = null;
    }

    getRtClass() {
        if (!PlantZoybeanPod._cachedRtClass) {
            PlantZoybeanPod._cachedRtClass = RtClass.create("PlantZoybeanPod", PlantFramework.getStaticClass());
            PlantZoybeanPod.registerReflection();
        }
        return PlantZoybeanPod._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        Memory.writeInt32(this.plant + 156, 0);
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>workItemNext;
        }
        this.getAsPlantAnimRig_ZoybeanPod();
        if (this.usingDefaultAnimationTimes != 0) {
            entityWeakRef = 0;
            localData = 0;
            entityWeakRef = 8;
            queryResult = Engine.executeHelperVariant298(workItemNext, entityWeakRef);
            this.idleTime = queryResult;
        }
        timeMgr = TimeManager.getInstance();
        this.animationStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.getAsPlantAnimRig_ZoybeanPodSecondary(11);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((workItemNext + 1088), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    getPlantHitOffset() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantZoybeanPod.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantZoybeanPod.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantZoybeanPod.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    onPlantEatenByZombie() {
        let animRig = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let allocatedBuffer = 0, isMatch = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0;
        let props = this.getProps();
        localDataAux = 0;
        localDataAlt = 0;
        workItem = this;
        entityWeakRef = props;
        shouldJumpThird = false;
        shouldJumpSixth = false;
        shouldJumpStep9 = false;
        shouldJumpStep12 = false;
        shouldJumpStep15 = false;
        stepGuard: {
            shouldJumpStep14 = false;
            if (((Memory.readUint8(entityWeakRef, 480)) & 1) == 0) {
                localDataAux = Memory.readInt64((entityWeakRef + 480) + 16);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(entityWeakRef + 480));
            } else {
                resolvedEntity = Memory.readInt64(entityWeakRef, 488);
                if (resolvedEntity >= -16) break stepGuard;
                resolvedEntityNext = Memory.readInt64(entityWeakRef, 496);
                shouldJumpStep13 = false;
                if (resolvedEntity < 23) {
                    localDataAlt = resolvedEntity << 1;
                    workItemNext = localDataAlt | 1;
                    if (resolvedEntity != 0) {
                        shouldJumpStep13 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                    localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBuffer;
                    Memory.copy(workItemNext, resolvedEntityNext, resolvedEntity);
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    Memory.writeUint8(workItemNext + resolvedEntity, 0);
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                this.processZoybeanPodStepSecondary(localDataAlt, Memory.readInt32(entityWeakRef, 508));
                animRig = Plant.getAnimRig(this.plant);
                entityWeakRef = animRig;
                if (entityWeakRef != 0) {
                    resolvedEntity = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>entityWeakRef;
                } else {
                    resolvedEntity = 0;
                }
                isMatch = WeakRef.isValid(resolvedEntity + 1104);
                entityWeakRef = resolvedEntity + 1104;
                if ((isMatch & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntityNext);
                }
                resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                if (Memory.readInt64(PlantZoybeanPod.staticDescriptorPrimary) == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(workItemAlt, 2288, rtClass);
                    rtClassNext = Effect_PopAnim.getStaticClass();
                    rtClass.initializeRtClass("Effect_ZoybeanPodSmoke", rtClassNext, Effect_ZoybeanPodSmoke.createInstance);
                    PlantZoybeanPod.registerReflectionVariant4();
                }
                queryResult = Board.spawnEffectPopAnim(resolvedEntityNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
                WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.assign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = Engine.executeHelperVariant298(resolvedEntity, "transition4");
                queryResultAux = Engine.executeHelperVariant298(resolvedEntity, "transition3");
                computedMetricAux = queryResultAlt;
                elapsedDuration = queryResultAux;
                shouldJumpSecond = false;
                shouldJumpFifth = false;
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
                stepGuardSecond: {
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    shouldJumpSeventh = false;
                    shouldJumpStep10 = false;
                    if ((entityWeakRefNext & 1) == 0) {
                        if ((entityWeakRefAlt & 1) != 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            if (this.usingDefaultAnimationTimes == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                entityWeakRefAlt = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 10;
                                queryResultExtra = Engine.executeHelperVariant298(resolvedEntity, entityWeakRefAlt);
                                computedMetricExtra = queryResultExtra;
                                if ((entityWeakRefAlt & 1) == 0) break stepGuardSecond;
                                Memory.release(localDataNext);
                            }
                        }
                    } else {
                        Memory.release(localData);
                        if ((entityWeakRefAlt & 1) == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.release(localDataNext);
                            if (this.usingDefaultAnimationTimes != 0) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                computedMetricAlt = this.idleTime;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                WeakRef.initEmpty("transition3");
                                WeakRef.copyAssign("transition3", this.plant.thisPtr);
                                WeakRef.initEmpty(entityWeakRefAux);
                                WeakRef.copyAssign(entityWeakRefAux, "transition3");
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                                PlantZoybeanPod.processPOPANIMEFFECTSZOYBEANPOD(entityWeakRef, entityWeakRefAlt, 1, 0.0, ((computedMetric + (computedMetricNext * -0.5)) + computedMetricAlt));
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAux);
                                queryResultNext = WeakRef.clear("transition3");
                                return queryResultNext;
                            }
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    executeMeleeOrSpecialAction() {
        let workItemEighth = 0, allocatedBuffer = 0, queryResult = 0, workItemNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItemNext = animRig;
        if (result != 0) {
            workItemEighth = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>workItemNext;
            result = workItemEighth != null;
            workItemNext = workItemEighth;
        }
        workItemAux = this.plant;
        workItemExtra = Memory.readInt32(this.plant + 156);
        workItemSixth = TimeMgr.ClassDescriptor;
        workItemSeventh = PlantZoybeanPod.staticDescriptorPrimary;
        do {
            workItem = workItemExtra;
            workItemAlt = Memory.readInt64(workItemFifth, 16);
            if (workItemAlt == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResult = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, workItemSixth);
                result = queryResult;
                workItem = Memory.readInt32(workItemAux, 156);
                workItemAlt = allocatedBuffer;
            }
            workItem = (workItem) - 11;
            if (workItem <= 6) {
                return (Memory.readInt32(workItemSeventh + (workItem << 2)) + workItemSeventh)(result, (workItemAlt.entityFlags - this.animationStartTime), this.animationStartTime);
            }
            workItemNinth = (Memory.readInt32(this.plant + 156)) != (workItemExtra);
            workItemAux = this.plant;
            workItemExtra = Memory.readInt32(this.plant + 156);
        } while (workItemNinth);
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        return this.getAsPlantAnimRig_ZoybeanPodSecondary(17);
    }

    finishPlantFood() {
        let animRig = 0, queryResult = 0, computedMetric = 0;
        let result = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        super.finishPlantFood();
        if (this.usingDefaultAnimationTimes != 0) {
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            timeMgr = animRig;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>timeMgr;
            }
            localData = 0;
            localDataNext = 0;
            localData = 10;
            queryResult = Engine.executeHelperVariant298(result, computedMetric);
            this.idleTime = queryResult;
        }
        timeMgr = TimeManager.getInstance();
        this.animationStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        let queryResultNext = this.getAsPlantAnimRig_ZoybeanPodSecondary(16);
        return queryResultNext;
    }

    handleVirtualFrameworkStepVariant17() {
        let workItemExtra = 0, animRigNext = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItemNext = animRig;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (result != 0) {
                        workItemExtra = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>workItemNext;
                        result = workItemExtra != null;
                        if ((result & 1) != 0) {
                            this.getAsPlantAnimRig_ZoybeanPod();
                            animRigNext = Plant.getAnimRig(this.plant);
                            result = animRigNext;
                            workItemNext = animRigNext;
                            if (result != 0) {
                                workItemAux = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                                if (Memory.readInt64(workItemAlt, 2232) == 0) {
                                    rtClass = RtClass.create();
                                    Memory.writeInt64(workItemAlt, 2232, rtClass);
                                    rtClassNext = PlantAnimRig.getStaticClass();
                                    rtClass.initializeRtClass("PlantAnimRig_ZoybeanPod", rtClassNext, PlantAnimRig_ZoybeanPod.createInstance);
                                    PlantZoybeanPod.registerReflectionVariant3();
                                }
                                queryResult = FunctionPointer.invoke(workItemAux)(workItemNext);
                                result = ((queryResult & 1) != 0) ? workItemNext : 0;
                            }
                            if (this.usingDefaultAnimationTimes != 0) {
                                workItem = (Memory.readInt32(this.plant + 156)) - 11;
                                if (workItem <= 5) {
                                    computedMetricNext = Memory.readInt32(PlantZoybeanPod.staticDescriptorPrimary + (workItem << 2)) + PlantZoybeanPod.staticDescriptorPrimary;
                                    if (!(computedMetricNext == 0)) {
                                        if (computedMetricNext == 1) break stepGuard;
                                        if (computedMetricNext == 2) break stepGuardSecond;
                                        if ((computedMetricNext == 3) || (computedMetricNext == 4)) return result;
                                        if (computedMetricNext == 5) break stepGuardThird;
                                        return result;
                                    }
                                    localData = 0;
                                    localDataExtra = 0;
                                    localDataAlt = 0;
                                    localData = 8;
                                    localDataNext = StringUtils.packAscii("idle");
                                    localDataAux = 0;
                                    queryResultNext = Engine.executeHelperVariant298(result, computedMetricAlt);
                                    result = queryResultNext;
                                    computedMetric = queryResultNext;
                                    this.idleTime = computedMetric;
                                    if ((localData & 1) != 0) {
                                        queryResultAlt = Memory.release(localDataAlt);
                                        result = queryResultAlt;
                                    }
                                }
                            }
                        }
                    }
                    return result;
                }
                localData = 0;
                localDataExtra = 0;
                localDataAlt = 0;
                localData = 10;
                localDataNext = StringUtils.packAscii("idle");
                localDataAux = 51;
                queryResultAux = Engine.executeHelperVariant298(result, computedMetricAlt);
                result = queryResultAux;
                computedMetric = queryResultAux;
                this.idleTime = computedMetric;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataAlt);
                result = queryResultAlt;
                }
                return result;
            }
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 10;
            localDataNext = StringUtils.packAscii("idle");
            localDataAux = 50;
            queryResultExtra = Engine.executeHelperVariant298(result, computedMetricAlt);
            result = queryResultExtra;
            computedMetric = queryResultExtra;
            this.idleTime = computedMetric;
            if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            result = queryResultAlt;
            }
            return result;
        }
        localData = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localData = 10;
        localDataNext = StringUtils.packAscii("idle");
        localDataAux = 52;
        let queryResultFifth = Engine.executeHelperVariant298(result, computedMetricAlt);
        result = queryResultFifth;
        computedMetric = queryResultFifth;
        this.idleTime = computedMetric;
        if ((localData & 1) != 0) {
        queryResultAlt = Memory.release(localDataAlt);
        result = queryResultAlt;
        }
        return result;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processZoybeanPodStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 16)) | 256) : ((Memory.readInt32(zombie, 16)) & 4294967039);
        Memory.writeInt32(zombie, 16, workItem);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZoybeanPodProps", 520);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantZoybeanPod", 32);
        }
    }

    getAsPlantAnimRig_ZoybeanPod() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>workItem;
        }
        let props = this.getProps();
        let queryResult = PlantZoybeanPod.processTransitionSecondary(workItem);
        this.idleTime = (Memory.readFloat32(props, 512) - queryResult) * 0.25;
        let computedMetricNext = Engine.executeHelperVariant298(workItem, "transition3", ((Memory.readFloat32(props, 512) - queryResult) * 0.25), 0.25);
        Memory.writeFloat32(workItem, 1096, (computedMetricNext * 0.5));
        computedMetricAlt = "transition4";
        let queryResultNext = Engine.executeHelperVariant298(workItem, computedMetricAux);
        Memory.writeFloat32(workItem, 1100, queryResultNext);
        result = queryResultNext;
        this.usingDefaultAnimationTimes = 0;
        computedMetric = this.idleTime;
        if (computedMetric > 0.0) {
            Memory.writeFloat32(workItem, 1096, (computedMetric + Memory.readFloat32(workItem, 1096)));
            Memory.writeFloat32(workItem, 1100, (computedMetric + Memory.readFloat32(workItem, 1100)));
        } else {
            this.usingDefaultAnimationTimes = 1;
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 10;
            localDataNext = StringUtils.packAscii("idle");
            localDataAux = 51;
            queryResultAlt = Engine.executeHelperVariant298(workItem, computedMetricAux);
            Memory.writeFloat32(workItem, 1096, (queryResultAlt + Memory.readFloat32(workItem, 1096)));
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 10;
            localDataNext = StringUtils.packAscii("idle");
            localDataAux = 52;
            queryResultAux = Engine.executeHelperVariant298(workItem, computedMetricAux);
            Memory.writeFloat32(workItem, 1100, (queryResultAux + Memory.readFloat32(workItem, 1100)));
            result = queryResultAux;
            if ((localData & 1) != 0) {
                queryResultExtra = Memory.release(localDataAlt);
                result = queryResultExtra;
            }
        }
        return result;
    }

    getAsPlantAnimRig_ZoybeanPodSecondary(targetPlant) {
        let animRig = 0, workItemSixth = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemAux = this;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuard: {
                        if ((Memory.readInt32(result, 156)) != workItem) {
                            Memory.writeInt32(result, 156, (workItem));
                            animRig = Plant.getAnimRig(result);
                            result = animRig;
                            workItemAlt = animRig;
                            if (result != 0) {
                                workItemSixth = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>workItemAlt;
                                result = workItemSixth != null;
                                workItemAlt = workItemSixth;
                            }
                            workItemNext = (Memory.readInt32(this.plant + 156)) - 11;
                            if (workItemNext <= 6) {
                                computedMetric = Memory.readInt32(PlantZoybeanPod.staticDescriptorPrimary + (workItemNext << 2)) + PlantZoybeanPod.staticDescriptorPrimary;
                                if (computedMetric == 0) {
                                    if ((Memory.readInt32(workItemAlt, 588)) != 16) {
                                    Memory.writeFloat64((workItemAlt + 588), 8e-323);
                                    }
                                    workItemAlt.onPlantStateExited();
                                    queryResult = StringUtils.assign();
                                    return queryResult;
                                }
                                if (computedMetric == 1) {
                                    if ((Memory.readInt32(workItemAlt, 588)) != 14) {
                                    Memory.writeFloat64((workItemAlt + 588), 7e-323);
                                    }
                                    workItemAlt.playHelpedBoostAnim();
                                    queryResult = StringUtils.assign();
                                    return queryResult;
                                }
                                if (computedMetric == 2) break stepGuard;
                                if (computedMetric == 3) break stepGuardSecond;
                                if (computedMetric == 4) {
                                    WeakRef.initFromObject(localDataSlot12, 0);
                                    localDataSlot13 = 0;
                                    localDataSlot14 = 0;
                                    workItemAlt.onPopAnimCommand(localDataSlot12);
                                    WeakRef.clear();
                                    queryResult = StringUtils.assign();
                                    return queryResult;
                                }
                                if (computedMetric == 5) break stepGuardThird;
                                if (computedMetric == 6) {
                                    this.onPlantEatenByZombie();
                                    WeakRef.initFromObject(localDataNinth, 0);
                                    localDataTenth = 0;
                                    localDataSlot11 = 0;
                                    workItemAlt.onPopAnimCommand(localDataNinth);
                                    WeakRef.clear();
                                    queryResult = StringUtils.assign();
                                    return queryResult;
                                }
                                return result;
                                if ((Memory.readInt32(workItemAlt, 588)) != 16) {
                                    Memory.writeFloat64((workItemAlt + 588), 8e-323);
                                }
                                workItemAlt.onPlantStateExited();
                                queryResult = StringUtils.assign();
                                result = queryResult;
                            }
                        }
                        return result;
                    }
                    if ((Memory.readInt32(workItemAlt, 588)) != 18) {
                        Memory.writeFloat64((workItemAlt + 588), 9e-323);
                    }
                    localDataExtra = 0;
                    localDataSeventh = 0;
                    localDataExtra = 10;
                    localDataFifth = StringUtils.packAscii("idle");
                    localDataSixth = 51;
                    localDataEighth = 0;
                    localDataSlot17 = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    localDataSlot15 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    localDataSlot16 = 0;
                    PopAnimRig.playClipWithCallback(workItemAlt, localDataExtra, 0, localDataSlot15);
                    queryResult = StringUtils.assign();
                    return queryResult;
                }
                if ((Memory.readInt32(workItemAlt, 588)) != 17) {
                    Memory.writeFloat64((workItemAlt + 588), 8.4e-323);
                }
                localDataNext = 0;
                localData = 0;
                if (((Memory.readUint8(workItemAlt, 1064)) & 1) == 0) {
                    localDataNext = Memory.readInt64((workItemAlt + 1064) + 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(workItemAlt + 1064));
                } else {
                    workItemAux = Memory.readInt64(workItemAlt, 1072);
                    if (workItemAux >= -16) break stepGuardFourth;
                    workItemExtra = Memory.readInt64(workItemAlt, 1080);
                    if (workItemAux < 23) {
                        localData = workItemAux << 1;
                        workItemFifth = computedMetricNext | 1;
                        if (workItemAux != 0) {
                            Memory.copy(workItemFifth, workItemExtra, workItemAux);
                            Memory.writeUint8(workItemFifth + workItemAux, 0);
                            queryResultNext = PlantZoybeanPod.processTransition(workItemAlt, computedMetricNext);
                            result = queryResultNext;
                            if ((localData & 1) == 0) return result;
                            queryResultAlt = Memory.release(localDataNext);
                            return queryResultAlt;
                        }
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                        queryResultNext = PlantZoybeanPod.processTransition(workItemAlt, computedMetricNext);
                        result = queryResultNext;
                        if ((localData & 1) == 0) return result;
                        queryResultAlt = Memory.release(localDataNext);
                        return queryResultAlt;
                    }
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                }
                queryResultNext = PlantZoybeanPod.processTransition(workItemAlt, computedMetricNext);
                result = queryResultNext;
                if ((localData & 1) == 0) return result;
                queryResultAlt = Memory.release(localDataNext);
                return queryResultAlt;
                if ((Memory.readInt32(workItemAlt, 588)) != 14) {
                    Memory.writeFloat64((workItemAlt + 588), 7e-323);
                }
                workItemAlt.playHelpedBoostAnim();
                queryResult = StringUtils.assign();
                return queryResult;
            }
            if ((Memory.readInt32(workItemAlt, 588)) != 15) {
                Memory.writeFloat64((workItemAlt + 588), 7.4e-323);
            }
            localDataExtra = 0;
            localDataSeventh = 0;
            localDataExtra = 10;
            localDataFifth = StringUtils.packAscii("idle");
            localDataSixth = 52;
            localDataEighth = 0;
            localDataSlot17 = 0;
            localDataAlt = 0;
            localDataAux = 0;
            localDataSlot15 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            localDataSlot16 = 0;
            PopAnimRig.playClipWithCallback(workItemAlt, localDataExtra, 0, localDataSlot15);
            queryResult = StringUtils.assign();
            return queryResult;
        }
        RuntimeError.throwLengthError(computedMetricNext);
    }

    static processTransition(zombie, target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAux = workItemSixth;
        workItemExtra = zombie;
        if (workItemAux > 3) {
            localData = (workItemAux != 4) << 1;
            workItemAlt = Memory.readInt64(workItem, 16);
            workItemFifth = workItemAux != 4;
            if (workItemAux != 4) {
                Memory.copy((localData | 1), (((((workItemNext) & 1) != 0) ? workItemAlt : (workItem + 1)) + 4), workItemFifth, localData);
            }
            Memory.writeUint8((localData | workItemFifth) + 1, 0);
            Engine.executeHelperVariant118("transition", localData, localDataAux);
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResult = PopAnimRig.playClip(zombie, localDataAux, 0, localDataAlt);
            workItemExtra = queryResult;
            return (workItemExtra) != -1;
        }
        RuntimeError.throwLengthError(localData);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZoybeanPodProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processZoybeanPodStepSecondary(target, context) {
        let queryResultExtra = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0;
        workItemNext = this;
        resolvedEntity = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantZoybeanPod.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRefNext, 0, 2, (resolvedEntity));
        WeakRef.clear(entityWeakRefNext);
        localDataAlt = Memory.readInt32(this.plant + 32);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + 9.0), (Memory.readFloat32(this.plant + 28) + 10.0));
        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + 9.0));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 28) + 10.0));
        queryResultNext.isEdibleByZombies(entityWeakRef);
        Engine.executeHelperVariant477(queryResultNext, 1);
        workItemAlt = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        Engine.executeHelperVariant66(entityWeakRef, (workItemAlt + 120));
        let queryResultAux = this.plant.enterPoweredState();
        Engine.executeHelperVariant66(localDataAux, entityWeakRef);
        resolvedEntity.updateBoardGridPresence(localDataAux, queryResultAux);
        workItemNext = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 536);
        if (workItemNext != 0) {
            workItem = localData;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = localDataAux;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        if (workItemNext != 0) {
            workItem = localDataAlt;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = entityWeakRef;
                Memory.release(result);
                queryResultExtra = WeakRef.clear(entityWeakRefAlt);
                return queryResultExtra;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        return queryResultExtra;
    }

    static processTransitionSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = Engine.executeHelperVariant298(zombie, "transition");
        let queryResultAux = Engine.executeHelperVariant298(zombie, "transition2");
        let queryResultExtra = Engine.executeHelperVariant298(zombie, "transition3");
        let queryResultFifth = Engine.executeHelperVariant298(zombie, "transition4");
        result = queryResultFifth;
        computedMetricExtra = queryResultAlt;
        elapsedDuration = queryResultAux;
        computedMetricFifth = queryResultExtra;
        elapsedDurationNext = queryResultFifth;
        stepGuardSecond: {
            stepGuard: {
                if ((localDataFifth & 1) == 0) {
                    if ((localDataNext & 1) != 0) break stepGuard;
                    if ((localDataAux & 1) != 0) break stepGuardSecond;
                    return ((computedMetric + computedMetricNext) + computedMetricAlt) + computedMetricAux;
                }
                queryResult = Memory.release(localData);
                result = queryResult;
                if ((localDataNext & 1) == 0) {
                    if ((localDataAux & 1) != 0) break stepGuardSecond;
                    return ((computedMetric + computedMetricNext) + computedMetricAlt) + computedMetricAux;
                }
            }
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
            if ((localDataAux & 1) == 0) return (((computedMetric + computedMetricNext) + computedMetricAlt) + computedMetricAux);
        }
        let queryResultSixth = Memory.release(localDataExtra);
        result = queryResultSixth;
        return ((computedMetric + computedMetricNext) + computedMetricAlt) + computedMetricAux;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ZoybeanPod", 1112);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_ZoybeanPodSmoke", 288);
        }
    }

    static processPOPANIMEFFECTSZOYBEANPOD(zombie, target, duration, targetX) {
        let targetXNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResult = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        PlantZoybeanPod.processZoybeanPodStepTertiary(zombie);
        let allocatedBuffer = Memory.allocate(48);
        localDataSlot15 = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localDataSlot11, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localDataSlot11, "POPANIM_EFFECTS_ZOYBEANPOD_SMOKE");
        workItemNext = target;
        resolvedEntityNext = queryResult;
        computedMetricAux = targetX;
        elapsedDuration = duration;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRef);
        localDataTenth = 0;
        Memory.writeFloat32(localDataEighth, -95.0);
        Memory.writeFloat32(localDataNinth, -115.0);
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            targetXNext = simd_pack_f32x2((resolvedEntityNext.positionX + Memory.readFloat32(localDataEighth)), (resolvedEntityNext.positionY + Memory.readFloat32(localDataNinth)));
            Memory.writeFloat32(localDataSlot11, (resolvedEntityNext.positionX + Memory.readFloat32(localDataEighth)));
            Memory.writeFloat32(localDataSlot12, (resolvedEntityNext.positionY + Memory.readFloat32(localDataNinth)));
            Memory.writeFloat32(localDataSlot13, (resolvedEntityNext.positionZ + Memory.readFloat32(localDataTenth)));
            EffectPopAnim.setPosition3D(zombie, localDataSlot11, -1, targetXNext, (resolvedEntityNext.positionZ + Memory.readFloat32(localDataTenth)), Memory.readFloat64(localDataEighth), Memory.readFloat32(localDataTenth));
            resolvedEntityNext = WeakRef.resolve(target);
            EffectPopAnim.setWorldPosition(zombie, workItemNext, localDataEighth, zombie.currentHealth);
            PlantZoybeanPod.processZoybeanPodStep(zombie, 1);
            localDataSlot11 = 0;
            localDataSlot13 = 0;
            localDataSlot15 = 0;
            if (((resolvedEntity) & 1) == 0) {
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 10;
                localDataExtra = StringUtils.packAscii("star");
                localDataFifth = 116;
                Engine.executeHelperVariant537(localDataSlot11, localDataAux, 0);
                queryResultNext = Engine.executeHelperVariant62(zombie);
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 10;
                localDataExtra = StringUtils.packAscii("star");
                localDataFifth = 116;
                queryResultAlt = Engine.executeHelperVariant298(queryResultNext, localDataAux);
                computedMetricExtra = queryResultAlt;
                if (computedMetricAlt < computedMetricNext) {
                    queryResultAux = Engine.executeHelperVariant62(zombie);
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataAux = 10;
                    localDataExtra = StringUtils.packAscii("star");
                    localDataFifth = 116;
                    queryResultExtra = Engine.executeHelperVariant298(queryResultAux, localDataAux);
                    computedMetricExtra = queryResultExtra;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataAux = 8;
                    localDataExtra = StringUtils.packAscii("loop");
                    localDataFifth = 0;
                    Engine.executeHelperVariant538(localDataSlot11, localDataAux, 0, (computedMetricNext - computedMetricAlt));
                }
            }
            localDataAux = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = 8;
            localDataExtra = StringUtils.packAscii("open");
            localDataFifth = 0;
            Engine.executeHelperVariant537(localDataSlot11, localDataAux, 0);
            resolvedEntity = StringUtils.packAscii("open");
            queryResultFifth = Engine.executeHelperVariant62(zombie);
            localDataAux = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = 6;
            localDataExtra = StringUtils.packAscii("end");
            queryResultSixth = Engine.executeHelperVariant298(queryResultFifth, localDataAux);
            queryResultSeventh = Engine.executeHelperVariant62(zombie);
            localData = 0;
            localDataSlot16 = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = resolvedEntity;
            localDataSlot14 = 0;
            queryResultEighth = Engine.executeHelperVariant298(queryResultSeventh, entityWeakRef);
            elapsedDuration = queryResultSixth;
            computedMetricExtra = queryResultEighth;
            computedMetricNext = computedMetricNext + computedMetricAlt;
            if (computedMetricNext < computedMetric) {
                queryResultNinth = Engine.executeHelperVariant62(zombie);
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 6;
                localDataExtra = StringUtils.packAscii("end");
                queryResultTenth = Engine.executeHelperVariant298(queryResultNinth, localDataAux);
                queryResultSlot11 = Engine.executeHelperVariant62(zombie);
                localData = 0;
                localDataSlot16 = 0;
                localDataAlt = 0;
                localData = 8;
                localDataNext = resolvedEntity;
                localDataSlot14 = 0;
                queryResultSlot12 = Engine.executeHelperVariant298(queryResultSlot11, entityWeakRef);
                elapsedDuration = queryResultTenth;
                computedMetricExtra = queryResultSlot12;
                computedMetric = computedMetric - computedMetricNext;
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 8;
                localDataExtra = StringUtils.packAscii("loop");
                localDataFifth = 0;
                Engine.executeHelperVariant538(localDataSlot11, localDataAux, 0, (computedMetric - computedMetricAlt));
            }
            localDataAux = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = 6;
            localDataExtra = StringUtils.packAscii("end");
            Engine.executeHelperVariant537(localDataSlot11, localDataAux, 0);
            queryResultSlot13 = Engine.executeHelperVariant540(zombie, localDataSlot11);
            result = queryResultSlot13;
            if (zombie != 0) {
                workItem = localDataSlot13;
                if (workItem != zombie) {
                    resolvedEntity = workItem;
                    do {
                        resolvedEntity = resolvedEntity - 32;
                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = resolvedEntity;
                    } while (zombie != workItem);
                    result = localDataSlot11;
                    queryResultSlot14 = Memory.release(result);
                    return queryResultSlot14;
                }
                result = zombie;
                queryResultSlot14 = Memory.release(result);
                result = queryResultSlot14;
            }
        }
        return result;
    }

    static processZoybeanPodStepTertiary(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 192);
        workItemNext = Memory.readInt64(zombie, 184);
        if (Memory.readInt64(result, 192) != Memory.readInt64(result, 184)) {
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 32;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItem - 16));
                    result = queryResult;
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
        }
        Memory.writeInt64(zombie, 192, workItemNext);
        Memory.writeInt64(zombie, 208, 9187343239835811839);
        return result;
    }

}
