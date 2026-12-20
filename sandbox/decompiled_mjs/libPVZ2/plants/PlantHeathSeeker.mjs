/**
 * PlantHeathSeeker extends PlantFramework
 * Hierarchy: PlantHeathSeeker -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHeathSeeker extends PlantFramework {
    constructor() {
        super();
        this.pfTargets = [];
        this.projectileStarted = false;
        this.nextProjectileTime = null;
        this.pfShotIndex = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantHeathSeeker._cachedRtClass) {
            PlantHeathSeeker._cachedRtClass = RtClass.create("PlantHeathSeeker", PlantFramework.getStaticClass());
            PlantHeathSeeker.registerReflection();
        }
        return PlantHeathSeeker._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHeathSeeker.ClassDescriptor;
        workItem = this.pfTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pfTargets;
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
        this.classDescriptor = PlantHeathSeeker.ClassDescriptor;
        workItem = this.pfTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.pfTargets;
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
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        stepGuardSecond: {
            stepGuard: {
                if ((result & 1) != 0) {
                    this.getProjectileTypeOverride(0, 2048, computedMetric);
                    workItemNext = this.pfTargets;
                    workItemAlt = Memory.readInt64(this.pfTargets);
                    if (Memory.readInt64(workItemNext) != 0) {
                        entityWeakRef = Memory.readInt64(this.cachedHandle);
                        workItem = this.cachedHandle;
                        if (entityWeakRef == workItemAlt) break stepGuard;
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItemAlt != entityWeakRef);
                        result = Memory.readInt64(workItemNext);
                        break stepGuardSecond;
                    }
                    workItem = this.cachedHandle;
                    this.pfTargets = localData;
                    Memory.writeInt64(workItem, localDataAlt);
                    this.cachedHandleSecondary = localDataNext;
                    PlantHeathSeeker.processBlastberryStepSecondary(localData, localDataAlt);
                    queryResultNext = this.startAnimStoppedCallback(10);
                    result = queryResultNext;
                }
                return result;
            }
            result = workItemAlt;
        }
        Memory.writeInt64(workItem, workItemAlt);
        Memory.release(result);
        Memory.writeInt64(workItemNext, 0);
        Memory.writeInt64(workItemNext, 8, 0);
        Memory.writeInt64(workItemNext, 16, 0);
        this.pfTargets = localData;
        Memory.writeInt64(workItem, localDataAlt);
        this.cachedHandleSecondary = localDataNext;
        PlantHeathSeeker.processBlastberryStepSecondary(localData, localDataAlt);
        queryResultNext = this.startAnimStoppedCallback(10);
        return queryResultNext;
    }

    updateCombatActions() {
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            if (this.projectileStarted != 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.nextProjectileTime) {
                    workItem = this.pfShotIndex;
                    if (workItem < (Memory.readInt32(resolvedEntity, 452))) {
                        if (timeMgr == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            timeMgr = allocatedBuffer;
                        }
                        this.nextProjectileTime = timeMgr.curTime + Memory.readFloat32(resolvedEntity, 476);
                        queryResultAlt = this.processHeathSeekerStep((workItem), (timeMgr.curTime + Memory.readFloat32(resolvedEntity, 476)), Memory.readFloat32(resolvedEntity, 476));
                        this.pfShotIndex = this.pfShotIndex + 1;
                        result = queryResultAlt;
                        if ((this.pfShotIndex + 1) == (Memory.readInt32(resolvedEntity, 452))) {
                            queryResultAux = this.startAnimStoppedCallback(12);
                            result = queryResultAux;
                        }
                    }
                }
            }
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 15;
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

    handleVirtualFrameworkStepFifth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, animRig = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItemNext = this;
        workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
        workItemFifth = ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)) + workItemSeventh;
        workItemSixth = workItemSeventh;
        stepGuard: {
            if (workItemSixth > 11) {
                result = workItemExtra;
                workItem = workItemSixth;
                workItemAlt = "attack_start";
                do {
                    shouldJumpStep9 = false;
                    if ((workItem - 11) != 0) {
                        queryResultNext = Memory.findByte(result, 97);
                        result = queryResultNext;
                        workItemAux = queryResultNext;
                        shouldJumpEighth = false;
                        if (result != 0) {
                            queryResultAlt = Memory.compare(workItemAux, workItemAlt, 12);
                            result = queryResultAlt;
                            shouldJumpSeventh = false;
                            if (result != 0) {
                                result = workItemAux + 1;
                                workItem = workItemFifth - (workItemAux + 1);
                                if ((workItemFifth - result) >= 12) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (workItemAux != workItemFifth) {
                                    if ((workItemAux - workItemExtra) != -1) {
                                        queryResultAux = this.startAnimStoppedCallback(11);
                                        return queryResultAux;
                                    }
                                }
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                } while (shouldJumpStep9);
            }
        }
        stepGuardSecond: {
            if (workItemSixth > 10) {
                result = workItemExtra;
                workItem = workItemSixth;
                workItemAlt = "attack_loop";
                do {
                    shouldJumpSixth = false;
                    if ((workItem - 10) != 0) {
                        queryResultExtra = Memory.findByte(result, 97);
                        result = queryResultExtra;
                        workItemAux = queryResultExtra;
                        shouldJumpFifth = false;
                        if (result != 0) {
                            queryResultFifth = Memory.compare(workItemAux, workItemAlt, 11);
                            result = queryResultFifth;
                            shouldJumpFourth = false;
                            if (result != 0) {
                                result = workItemAux + 1;
                                workItem = workItemFifth - (workItemAux + 1);
                                if ((workItemFifth - result) > 10) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemAux != workItemFifth) {
                                    if ((workItemAux - workItemExtra) != -1) {
                                        animRig = Plant.getAnimRig(this.plant);
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                                        PlantHeathSeeker.processAttackLoop(animRig, entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefNext);
                                        queryResult = WeakRef.clear(entityWeakRef);
                                        return queryResult;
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
        if (workItemSixth >= 10) {
            result = workItemExtra;
            workItemAlt = "attack_end";
            do {
                shouldJumpThird = false;
                if ((workItemSixth - 9) != 0) {
                    queryResultSixth = Memory.findByte(result, 97);
                    result = queryResultSixth;
                    workItemAux = queryResultSixth;
                    shouldJumpSecond = false;
                    if (result != 0) {
                        queryResultSeventh = Memory.compare(workItemAux, workItemAlt, 10);
                        result = queryResultSeventh;
                        shouldJumpFirst = false;
                        if (result != 0) {
                            result = workItemAux + 1;
                            workItemSixth = workItemFifth - (workItemAux + 1);
                            if ((workItemFifth - result) >= 10) {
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
                            if (workItemAux != workItemFifth) {
                                if ((workItemAux - workItemExtra) != -1) {
                                    queryResultEighth = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                                    result = queryResultEighth;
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

    static processBlastberryStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantHeathSeeker.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processDartichokeStepTertiary(zombie, duration) {
        let queryResult = Math.cos(zombie, Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        let queryResultNext = Math.sin(Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        Memory.writeFloat32(zombie, 144, (queryResult * duration));
        Memory.writeFloat32(zombie, 148, (-(queryResultNext * duration)));
        Memory.writeInt32(zombie, 152, 0);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHeathSeeker", 56);
        }
    }

    startAnimStoppedCallback(target) {
        let animRig = 0, queryResult = 0, animRigNext = 0, board = 0, computedMetricNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target;
        workItemNext = this;
        if (workItem != 12) {
            if ((workItem) != 11) {
                if ((workItem) != 10) return result;
                animRig = Plant.getAnimRig();
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefFifth, "onAnimStoppedCallback");
                PlantHeathSeeker.processAttackStart(animRig, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRefFifth);
                queryResult = WeakRef.clear();
                return queryResult;
            }
            animRigNext = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
            computedMetric = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefAux, computedMetric);
            PlantHeathSeeker.processAttackLoop(animRigNext, entityWeakRefEighth);
            WeakRef.clear(entityWeakRefEighth);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAlt);
            board = Board.getCurrent();
            computedMetricNext = Board.triggerScreenShake(board, 3, 4294967292, 0.0);
            this.projectileStarted = 1;
            result = computedMetricNext;
            timeMgr = TimeManager.getInstance();
            this.nextProjectileTime = BitUtils.toInt32Bits(timeMgr.curTime);
            return result;
        }
        let animRigAlt = Plant.getAnimRig();
        WeakRef.initEmpty(entityWeakRefSeventh);
        WeakRef.copyAssign(entityWeakRefSeventh, this.plant.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefSeventh);
        computedMetric = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, computedMetric);
        PlantHeathSeeker.processAttackEnd(animRigAlt, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRef);
        queryResult = WeakRef.clear();
        return queryResult;
    }

    static processHeathSeekerStep(zombie, target) {
        let computedMetricFifth = 0, queryResultAlt = 0, queryResult = 0;
        let targetX = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, 0);
        Plant.updateCombatCooldowns(Memory.readInt64(zombie, 8), 0, 0);
        workItem = queryResult;
        resolvedEntityNext = target;
        workItemNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 264);
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let computedMetricAux = (Memory.readInt32(workItem, 456)) + ((Memory.readInt32(workItem, 460)) * (resolvedEntityNext));
        let computedMetricExtra = (Memory.readFloat32(resolvedEntity, 144) * Memory.readFloat32(resolvedEntity, 144)) + (Memory.readFloat32(resolvedEntity, 148) * Memory.readFloat32(resolvedEntity, 148));
        Memory.writeFloat32(resolvedEntity, 216, ((computedMetricAux * 3.1415927) / 180.0));
        computedMetric = computedMetricExtra + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152));
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetric), Math.sqrt(computedMetric))) {
            Math.sqrt(computedMetricAlt);
        }
        PlantHeathSeeker.processDartichokeStepTertiary(resolvedEntity);
        Engine.executeHelperVariant705(localData);
        Engine.executeHelperVariant706(localData);
        localDataNext = Memory.readInt64(resolvedEntity, 144);
        let queryResultNext = PlantHeathSeeker.processEscapeRootStepVariant22(localData, localDataNext);
        Memory.writeFloat32(resolvedEntity, 144, queryResultNext);
        Memory.writeFloat32(resolvedEntity, 148, computedMetric);
        Memory.writeFloat32(resolvedEntity, 152, computedMetricNext);
        Engine.executeHelperVariant410(resolvedEntity, Memory.readInt64(zombie, 8));
        targetX = zombie.positionX - Memory.readInt64(zombie, 16);
        workItemAlt = Memory.readInt64(zombie, 16);
        if (targetX != 0) {
            computedMetricFifth = zombie.prevPositionX - (((zombie.prevPositionX) / (targetX >> 3)) * (targetX >> 3));
            resolvedEntityNext = WeakRef.resolve(workItemAlt + (computedMetricFifth << 3));
            queryResultAlt = PlantHeathSeeker.processHeathSeekerStepSecondary(resolvedEntity, resolvedEntityNext, Memory.readInt32(workItem, 464), Memory.readInt32(workItem, 468), Memory.readInt32(workItem, 472));
            Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, (workItemNext));
            return queryResultAlt;
        }
        resolvedEntityNext = 0;
        queryResultAlt = PlantHeathSeeker.processHeathSeekerStepSecondary(resolvedEntity, resolvedEntityNext, Memory.readInt32(workItem, 464), Memory.readInt32(workItem, 468), Memory.readInt32(workItem, 472));
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, (workItemNext));
        return queryResultAlt;
    }

    static processHeathSeekerStepSecondary(zombie, target, context, options) {
        let queryResultNext = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultAlt = 0, workItemAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = PlantHeathSeeker.processHeathSeekerStepTertiary(zombie);
        workItem = workItemAux;
        workItemNext = options;
        workItemAlt = context;
        if ((queryResult & 1) != 0) {
            if (target == 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                entityWeakRef = entityWeakRefAlt;
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                WeakRef.assign((zombie + 376), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(zombie, 420, (workItemNext));
                Memory.writeInt32(zombie, 424, (workItem));
                Memory.writeFloat32(zombie, 236, workItemAlt);
                return queryResultNext;
            }
            isMatch = WeakRef.isValid(target + 8);
            if ((isMatch & 1) == 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                entityWeakRef = entityWeakRefAlt;
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                WeakRef.assign((zombie + 376), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(zombie, 420, (workItemNext));
                Memory.writeInt32(zombie, 424, (workItem));
                Memory.writeFloat32(zombie, 236, workItemAlt);
                return queryResultNext;
            }
            rtClass = Zombie.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClass);
            if ((isMatchNext & 1) == 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                entityWeakRef = entityWeakRefAlt;
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                WeakRef.assign((zombie + 376), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(zombie, 420, (workItemNext));
                Memory.writeInt32(zombie, 424, (workItem));
                Memory.writeFloat32(zombie, 236, workItemAlt);
                return queryResultNext;
            }
            queryResultAlt = target.onActionProjectileFired();
            if ((queryResultAlt & 1) == 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
                entityWeakRef = entityWeakRefAlt;
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                WeakRef.assign((zombie + 376), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(zombie, 420, (workItemNext));
                Memory.writeInt32(zombie, 424, (workItem));
                Memory.writeFloat32(zombie, 236, workItemAlt);
                return queryResultNext;
            }
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        entityWeakRef = entityWeakRefAlt;
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 376), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        queryResultNext = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 420, (workItemNext));
        Memory.writeInt32(zombie, 424, (workItem));
        Memory.writeFloat32(zombie, 236, workItemAlt);
        return queryResultNext;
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

    static processAttackLoop(zombie, target) {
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
                        PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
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

    static processHeathSeekerStepTertiary(target) {
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, rtClassNext = 0, isMatchAux = 0, queryResultNext = 0;
        let workItem = 0;
        if (target != 0) {
            isMatch = WeakRef.isValid(target + 8);
            if ((isMatch & 1) != 0) {
                rtClass = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClass);
                if ((isMatchNext & 1) != 0) {
                    queryResult = Zombie.hasMovementBlockingCondition(target, 13);
                    if ((queryResult & 1) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    if (((target.entityFlags) & 1) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    isMatchAlt = Zombie.hasCondition(target, "hypnotized");
                    workItem = isMatchAlt ^ 1;
                    return (workItem) & 1;
                }
                rtClassNext = GridItem.getStaticClass();
                isMatchAux = target.isInstanceOf(rtClassNext);
                if ((isMatchAux & 1) == 0) {
                    workItem = 1;
                    return (workItem) & 1;
                }
                if (((target.entityFlags) & 1) == 0) {
                    queryResultNext = target.queryPlantStatusFlags(target);
                    if ((queryResultNext & 1) != 0) {
                        return target.playSleepOrDisableAnim();
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

}
