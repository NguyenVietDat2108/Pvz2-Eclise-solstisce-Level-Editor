/**
 * PlantThymeWarp extends PlantFramework
 * Hierarchy: PlantThymeWarp -> PlantFramework -> RtObject
 */
"use strict";

export class PlantThymeWarp extends PlantFramework {
    constructor() {
        super();
        this.warpingZombies = [];
        this.timeToStartWarpOut = null;
        this.timeToStartDisapearing = null;
        this.timeToStartWarpIn = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantThymeWarp._cachedRtClass) {
            PlantThymeWarp._cachedRtClass = RtClass.create("PlantThymeWarp", PlantFramework.getStaticClass());
            PlantThymeWarp.registerReflection();
        }
        return PlantThymeWarp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantThymeWarp.ClassDescriptor;
        workItem = this.warpingZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.warpingZombies;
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
        this.classDescriptor = PlantThymeWarp.ClassDescriptor;
        workItem = this.warpingZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.warpingZombies;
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
        let result = 0, workItem = 0, timeMgr = 0;
        let props = this.getProps();
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.timeToStartWarpOut = timeMgr.curTime + Memory.readFloat32(workItem, 452);
        let computedMetric = (timeMgr.curTime + Memory.readFloat32(workItem, 452)) + Memory.readFloat32(workItem, 456);
        this.timeToStartDisapearing = computedMetric;
        this.timeToStartWarpIn = computedMetric + Memory.readFloat32(workItem, 460);
        return computedMetric + Memory.readFloat32(workItem, 460);
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBufferNext = 0, queryResultFifth = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            if ((Memory.readInt32(this.plant + 156)) == 4) {
                queryResultNext = this.startAnimStoppedCallback();
                result = queryResultNext;
            }
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.timeToStartWarpOut) {
            if ((Memory.readInt32(this.plant + 156)) == 2) {
                queryResultAlt = this.processThymeWarpStepSixth();
                result = queryResultAlt;
                timeMgr = Memory.readInt64(workItem, 16);
            }
        }
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAux = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAux;
            timeMgr = allocatedBuffer;
        }
        if (timeMgr.curTime >= this.timeToStartDisapearing) {
            if ((Memory.readInt32(this.plant + 156)) == 10) {
                queryResultExtra = this.processThymeWarpStepSeventh();
                result = queryResultExtra;
                timeMgr = Memory.readInt64(workItem, 16);
            }
        }
        if (timeMgr == 0) {
            allocatedBufferNext = Memory.allocate(104);
            queryResultFifth = Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            result = queryResultFifth;
            timeMgr = allocatedBufferNext;
        }
        if (timeMgr.curTime >= this.timeToStartWarpIn) {
            if ((Memory.readInt32(this.plant + 156)) == 11) {
                return this.processThymeWarpStepEighth();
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

    allowsMultiTileOccupancy() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result == 0) return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        }
        return result;
    }

    static getStaticClass() {
        if (!PlantChilibeanSubSystem._cachedRtClass) {
            PlantChilibeanSubSystem._cachedRtClass = RtClass.create("PlantChilibeanSubSystem", PlantFramework.getStaticClass());
            PlantChilibeanSubSystem.registerReflection();
        }
        return PlantChilibeanSubSystem._cachedRtClass;
    }

    static processThymeWarpStep(zombie, target) {
        let isMatch = 0, animRig = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, targetX = 0;
        let entityWeakRefAlt = 0;
        result = zombie;
        entityWeakRefNext = Memory.readInt64(zombie, 16);
        workItemAlt = target;
        if (result.positionX != Memory.readInt64(result, 16)) {
            targetX = target + 8;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, targetX);
                isMatch = WeakRef.areEqual((entityWeakRefNext + 8), entityWeakRefAlt);
                queryResult = WeakRef.clear(entityWeakRefAlt);
                result = queryResult;
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    entityWeakRefNext = entityWeakRefNext + 40;
                    if (entityWeakRefNext != zombie.positionX) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
            } while (shouldJumpFirst);
            animRig = Zombie.getAnimRig(target);
            Engine.executeHelperVariant776(entityWeakRefAlt, 1);
            Engine.executeHelperVariant301(animRig, entityWeakRefAlt);
            entityWeakRef = entityWeakRefNext + 40;
            targetX = zombie.positionX;
            if (entityWeakRef != targetX) {
                do {
                    WeakRef.assign(entityWeakRefNext, (entityWeakRefNext + 40));
                    queryResultAlt = WeakRef.assign((entityWeakRefNext + 8), (entityWeakRefNext + 48));
                    Memory.writeBlock128(entityWeakRefNext + 16, Memory.readBlock128(entityWeakRefNext + 56));
                    Memory.writeInt32(entityWeakRefNext, 32, (entityWeakRefNext.maxBaseHealth));
                    workItem = (entityWeakRefNext + 80) != targetX;
                    result = queryResultAlt;
                    workItemNext = entityWeakRefNext;
                    entityWeakRefNext = entityWeakRefNext + 40;
                    workItemAlt = workItemNext + 40;
                } while (workItem);
                entityWeakRef = zombie.positionX;
                entityWeakRefNext = workItemAlt;
                if (entityWeakRef == entityWeakRefNext) {
                    Memory.writeInt64(zombie, 24, entityWeakRefNext);
                    return result;
                }
            }
            do {
                WeakRef.clear(entityWeakRef - 32);
                queryResultNext = WeakRef.clear(entityWeakRef - 40);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 40;
            } while (entityWeakRefNext != entityWeakRef);
            Memory.writeInt64(zombie, 24, entityWeakRefNext);
        }
        return result;
    }

    static processTeleportatoMineStep(zombie, duration) {
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = zombie;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(zombie, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 13)) != 0) {
                if (Memory.readFloat32(workItem, 212) >= computedMetric) {
                    Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 786432));
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 212, computedMetric);
            Memory.writeInt32(workItem, 208, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 13, 1);
            queryResult = Engine.executeHelperVariant392(zombie, 13);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 786432));
        return result;
    }

    static processThymeWarpStepSecondary(zombie, duration) {
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = zombie;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(zombie, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 41)) != 0) {
                if (Memory.readFloat32(workItem, 660) >= computedMetric) {
                    Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 786432));
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 660, computedMetric);
            Memory.writeInt32(workItem, 656, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 41, 1);
            queryResult = Engine.executeHelperVariant392(zombie, 41);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 786432));
        return result;
    }

    static getStaticClassVariant2() {
        if (!ZombieLaneChangingSubsystem._cachedRtClass) {
            ZombieLaneChangingSubsystem._cachedRtClass = RtClass.create("ZombieLaneChangingSubsystem", PlantFramework.getStaticClass());
            ZombieLaneChangingSubsystem.registerReflection();
        }
        return ZombieLaneChangingSubsystem._cachedRtClass;
    }

    static processThymeWarpStepTertiary(zombie, target) {
        let queryResultAlt = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        let targetXNext = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * 14757395258967641293;
        result = zombie;
        workItemAlt = targetXNext;
        entityWeakRef = Memory.readInt64(zombie, 16);
        if (workItemAlt >= 1) {
            workItemExtra = 40;
            workItemFifth = workItemAlt;
            repeatStep4: while (true) {
                workItemSixth = workItemFifth - 1;
                resolvedEntity = WeakRef.resolve(entityWeakRef + ((workItemFifth - 1) * workItemExtra));
                result = queryResultNext;
                shouldJumpSecond = false;
                if (resolvedEntity != target) {
                    shouldJumpFirst = false;
                    if (workItemFifth >= 2) {
                        entityWeakRef = Memory.readInt64(zombie, 16);
                        workItemFifth = workItemSixth;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        return result;
                    }
                }
                if (shouldJumpSecond) {
                    continue repeatStep4;
                }
                resolvedEntity = Memory.readInt64(zombie, 16) + (workItemSixth * workItemExtra);
                entityWeakRef = (Memory.readInt64(zombie, 16) + (workItemSixth * workItemExtra)) + 40;
                targetX = zombie.positionX;
                stepGuard: {
                    if ((resolvedEntity + 40) != targetX) {
                        do {
                            queryResultAlt = WeakRef.assign(resolvedEntity, (resolvedEntity + 40));
                            Memory.writeBlock128(resolvedEntity + 8, Memory.readBlock128(resolvedEntity + 48));
                            Memory.writeBlock128(resolvedEntity + 24, Memory.readBlock128(resolvedEntity + 64));
                            workItem = (resolvedEntity + 80) != targetX;
                            result = queryResultAlt;
                            workItemNext = resolvedEntity;
                            resolvedEntity = resolvedEntity + 40;
                            workItemAux = workItemNext + 40;
                        } while (workItem);
                        resolvedEntity = workItemAux;
                        entityWeakRef = zombie.positionX;
                        if (entityWeakRef == resolvedEntity) break stepGuard;
                    }
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 40);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 40;
                    } while (resolvedEntity != entityWeakRef);
                }
                Memory.writeInt64(zombie, 24, resolvedEntity);
                shouldJumpThird = false;
                if (workItemFifth >= 2) {
                    entityWeakRef = Memory.readInt64(zombie, 16);
                    workItemFifth = workItemSixth;
                    shouldJumpThird = true;
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                break;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpewingZombieTracker", 32);
        }
    }

    static processThymeWarpStepFourth(zombie, target) {
        let isMatch = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAux = 0, targetX = 0;
        result = zombie;
        workItemAlt = target;
        entityWeakRef = Memory.readInt64(zombie, 16);
        if (result.positionX != Memory.readInt64(result, 16)) {
            entityWeakRefNext = workItemAlt + 8;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
                queryResult = WeakRef.clear(entityWeakRefAlt);
                result = queryResult;
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    entityWeakRef = entityWeakRef + 32;
                    if (entityWeakRef != zombie.positionX) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
            } while (shouldJumpFirst);
            entityWeakRefNext = entityWeakRef + 32;
            targetX = zombie.positionX;
            if (entityWeakRefNext != targetX) {
                do {
                    queryResultAlt = WeakRef.assign(entityWeakRef, (entityWeakRef + 32));
                    Memory.writeInt64(entityWeakRef, 8, entityWeakRef.gridCol);
                    Memory.writeInt64(entityWeakRef, 16, entityWeakRef.prevPositionX);
                    Memory.writeInt32(entityWeakRef, 24, (entityWeakRef.velocityX));
                    workItem = (entityWeakRef + 64) != targetX;
                    result = queryResultAlt;
                    workItemNext = entityWeakRef;
                    entityWeakRef = entityWeakRef + 32;
                    workItemAux = workItemNext + 32;
                } while (workItem);
                entityWeakRef = workItemAux;
                entityWeakRefNext = zombie.positionX;
                if (entityWeakRefNext == entityWeakRef) {
                    Memory.writeInt64(zombie, 24, entityWeakRef);
                    return result;
                }
            }
            do {
                queryResultNext = WeakRef.clear(entityWeakRefNext - 32);
                result = queryResultNext;
                entityWeakRefNext = entityWeakRefNext - 32;
            } while (entityWeakRef != entityWeakRefNext);
            Memory.writeInt64(zombie, 24, entityWeakRef);
        }
        return result;
    }

    static processThymeWarpStepFifth(zombie, target) {
        let isMatch = 0, queryResultAlt = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, computedMetric = 0, workItemAlt = 0, computedMetricNext = 0;
        result = zombie;
        workItemNext = target;
        computedMetricNext = zombie.prevPositionX;
        if (result.velocityX != result.prevPositionX) {
            computedMetric = workItemNext + 8;
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, computedMetric);
                isMatch = WeakRef.areEqual((computedMetricNext + 24), entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    computedMetricNext = computedMetricNext + 32;
                    if (computedMetricNext != zombie.velocityX) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
            } while (shouldJumpFirst);
            entityWeakRef = computedMetricNext + 32;
            computedMetric = zombie.velocityX;
            if (entityWeakRef != computedMetric) {
                do {
                    Memory.writeInt64(computedMetricNext, 16, computedMetricNext.prevPositionX);
                    Memory.writeBlock128(computedMetricNext, Memory.readBlock128(computedMetricNext + 32));
                    queryResultAlt = WeakRef.assign((computedMetricNext + 24), (computedMetricNext + 56));
                    workItem = (computedMetricNext + 64) != computedMetric;
                    result = queryResultAlt;
                    workItemAlt = computedMetricNext + 32;
                    computedMetricNext = computedMetricNext + 32;
                } while (workItem);
                entityWeakRef = zombie.velocityX;
                computedMetricNext = workItemAlt;
                if (entityWeakRef == computedMetricNext) {
                    Memory.writeInt64(zombie, 56, computedMetricNext);
                    return result;
                }
            }
            do {
                queryResultNext = WeakRef.clear(entityWeakRef - 8);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 32;
            } while (computedMetricNext != entityWeakRef);
            Memory.writeInt64(zombie, 56, computedMetricNext);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantThymeWarp", 56);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ThymeWarpProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    startAnimStoppedCallback() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, 2);
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        animRig.playEatAnim(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processThymeWarpStepSixth() {
        let isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt32(this.plant + 156, 10);
        let queryResult = this.processThymeWarpStepVariant9();
        result = queryResult;
        workItem = this.warpingZombies;
        workItemNext = this.cachedHandle;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    this.processPlantSunBeanSubSystem(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    processThymeWarpStepSeventh() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt32(this.plant + 156, 11);
        result = this;
        workItem = this.warpingZombies;
        workItemNext = this.cachedHandle;
        if (result.warpingZombies != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    queryResult = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    PlantThymeWarp.processThymeWarpStepVariant10(queryResult, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    processThymeWarpStepEighth() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt32(this.plant + 156, 12);
        result = this;
        workItem = this.warpingZombies;
        workItemNext = this.cachedHandle;
        if (result.warpingZombies != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    this.processThymeWarpStepVariant11(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    static processThymeWarpStepVariant9(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefAux = 0;
        let targetX = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = Memory.readInt32((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 188);
        Engine.executeHelperVariant276(localData, entityWeakRefNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        WeakRef.initEmpty(entityWeakRef, computedMetric, simd_splat_imm(1));
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 312));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef, Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20), 64.0);
        let computedMetricNext = Engine.executeHelperVariant193(localDataNext, 2, localData, -1, -1, (Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20) * 64.0));
        targetX = computedMetricNext;
        if (resolvedEntity != workItem) {
            workItemNext = zombie + 16;
            do {
                workItemAlt = Memory.readInt64(resolvedEntity);
                if (workItemAlt != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 8));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    queryResult = PlantThymeWarp.processThymeWarpStepVariant12(zombie, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                    targetX = queryResultNext;
                    workItemAlt = workItemAlt + 8;
                    if ((queryResult & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, workItemAlt);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        targetX = zombie.positionX;
                        if (targetX < (zombie.positionZ)) {
                            WeakRef.copyHandle(targetX, entityWeakRefNext);
                            Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
                        } else {
                            Engine.executeHelperVariant120(workItemNext, entityWeakRefNext);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        queryResultAlt = WeakRef.clear(entityWeakRefAux);
                        targetX = queryResultAlt;
                    }
                }
                resolvedEntity = resolvedEntity + 8;
            } while (resolvedEntity != localDataAlt);
        }
        if (resolvedEntity != 0) {
            queryResultAux = Memory.release(resolvedEntity);
            targetX = queryResultAux;
        }
        return targetX;
    }

    static processPlantSunBeanSubSystem(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClassNext = 0, rtClassAlt = 0, rtClassAux = 0, rtClassExtra = 0, rtClassFifth = 0, rtClassSixth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItemNext = target;
        resolvedEntity = zombie;
        resolvedEntityNext = engine.messageRouter;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = resolvedEntityNext.destroyAndFree(EngineGlobals.staticSlot197);
        Memory.writeInt32(resolvedEntityNext, 80, ((Memory.readInt32(resolvedEntityNext, 80)) + 1));
        workItem = (Memory.readInt32(resolvedEntityNext, 80)) + 1;
        workItemAux = Memory.readInt64(queryResultExtra);
        workItemExtra = Memory.readInt64(queryResultExtra, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemAlt);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, target);
        PlantThymeWarp.processThymeWarpStepVariant13(zombie, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantThymeWarp.processThymeWarpStepVariant14(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target);
        let props = PlantThymeWarp.getProps(zombie);
        PlantThymeWarp.processThymeWarpStepSecondary(resolvedEntityNext, Memory.readFloat32(props, 456));
        let queryResultFifth = PlantThymeWarp.getStaticClassVariant2();
        Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultFifth);
        resolvedEntityNext = queryResultSixth;
        workItemAlt = engine.app;
        resolvedEntity = WeakRef.resolve(target);
        PlantThymeWarp.processThymeWarpStepTertiary(resolvedEntity, resolvedEntityNext);
        let rtClass = PlantThymeWarp.getStaticClass();
        Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), rtClass);
        resolvedEntityNext = queryResultSeventh;
        resolvedEntity = WeakRef.resolve(target);
        PlantThymeWarp.processThymeWarpStep(resolvedEntity, resolvedEntityNext);
        resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472);
        if (Memory.readInt64(PlantThymeWarp.staticDescriptorPrimary) == 0) {
            rtClassNext = RtClass.create();
            Memory.writeInt64(workItemAux, 368, rtClassNext);
            rtClassAlt = GameSubSystem.getStaticClass();
            rtClassNext.initializeRtClass("PlantSunBeanSubSystem", rtClassAlt, PlantSunBeanSubSystem.createInstance);
            PlantThymeWarp.registerReflection();
        }
        Board.spawnGridItemAtCell(resolvedEntity);
        resolvedEntityNext = queryResultEighth;
        resolvedEntity = WeakRef.resolve(target);
        PlantThymeWarp.processThymeWarpStepFourth(resolvedEntity, resolvedEntityNext);
        resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472);
        if (Memory.readInt64(workItemAux, 368) == 0) {
            rtClassAux = RtClass.create();
            Memory.writeInt64(workItemAux, 368, rtClassAux);
            rtClassExtra = GameSubSystem.getStaticClass();
            rtClassAux.initializeRtClass("PlantSunBeanSubSystem", rtClassExtra, PlantSunBeanSubSystem.createInstance);
            PlantThymeWarp.registerReflection();
        }
        Board.spawnGridItemAtCell(resolvedEntity);
        resolvedEntityNext = queryResultNinth;
        resolvedEntity = WeakRef.resolve(target);
        PlantThymeWarp.processThymeWarpStepFifth(resolvedEntity, resolvedEntityNext);
        resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472);
        if (Memory.readInt64(PlantThymeWarp.staticDescriptorSecondary) == 0) {
            rtClassFifth = RtClass.create();
            Memory.writeInt64(workItemAlt, 1048, rtClassFifth);
            rtClassSixth = GameSubSystem.getStaticClass();
            rtClassFifth.initializeRtClass("GarlicSubsystem", rtClassSixth, GarlicSubsystem.createInstance);
            PlantThymeWarp.registerReflectionVariant4();
        }
        Board.spawnGridItemAtCell(resolvedEntity);
        resolvedEntityNext = queryResultTenth;
        resolvedEntity = WeakRef.resolve(target);
        PlantThymeWarp.processThymeWarpStepVariant15(resolvedEntity, resolvedEntityNext);
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 368, ((Memory.readInt32(resolvedEntity, 368)) & 4261412863));
        resolvedEntity = WeakRef.resolve(target);
        Zombie.refreshRowAttachment(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        let queryResultSlot11 = Zombie.setInvulnerableDuringIntro(workItemNext, 1);
        return queryResultSlot11;
    }

    static processThymeWarpStepVariant10(target) {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        Zombie.applyCondition(resolvedEntityNext, "warpingOut", 0, Number.MAX_VALUE, 0.0);
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultNext = resolvedEntity.isActionReadyToFire(1, (((resolvedEntity.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 4));
        return queryResultNext;
    }

    static processThymeWarpStepVariant11(zombie, target) {
        let queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        PlantThymeWarp.processThymeWarpStepVariant16(zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, target);
        PlantThymeWarp.processThymeWarpStepVariant17(queryResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = zombie;
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(target);
        let props = PlantThymeWarp.getProps(zombie);
        PlantThymeWarp.processTeleportatoMineStep(workItem, Memory.readFloat32(props, 464));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, target);
        PlantThymeWarp.processThymeWarpStepVariant18(zombie, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultAlt = Zombie.refreshRowAttachment(resolvedEntity, 0);
        return queryResultAlt;
    }

    static processThymeWarpStepVariant12(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, rtClassNext = 0, isMatchExtra = 0, computedMetric = 0;
        let rtClassAlt = 0, isMatchFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = zombie;
        workItemNext = target;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieHamsterBall.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                workItem = 0;
                return (workItem) & 1;
            }
        }
        resolvedEntity = WeakRef.resolve(target);
        let queryResultExtra = Engine.executeHelperVariant398(resolvedEntity, 13, Memory.readInt64(zombie, 8));
        if ((queryResultExtra & 1) == 0) {
            resolvedEntity = WeakRef.resolve(target);
            isMatchAlt = Zombie.hasCondition(resolvedEntity, "warpingOut");
            if ((isMatchAlt & 1) == 0) {
                resolvedEntity = WeakRef.resolve(target);
                isMatchAux = Zombie.hasCondition(resolvedEntity, "warpingIn");
                if ((isMatchAux & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    if (resolvedEntity != 0) {
                        rtClassNext = ZombieZombossMech.getStaticClass();
                        isMatchExtra = resolvedEntity.isInstanceOf(rtClassNext);
                        if ((isMatchExtra & 1) != 0) {
                            workItem = 0;
                            return (workItem) & 1;
                        }
                    }
                    resolvedEntity = WeakRef.resolve(target);
                    if (resolvedEntity == 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        computedMetric = workItemNext.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        workItem = computedMetric;
                        return (workItem) & 1;
                    }
                    rtClassAlt = ZombieGeneralBase.getStaticClass();
                    isMatchFifth = resolvedEntity.isInstanceOf(rtClassAlt);
                    if ((isMatchFifth & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        computedMetric = workItemNext.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        workItem = computedMetric;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processThymeWarpStepVariant13(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        resolvedEntity = zombie;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        let props = PlantThymeWarp.getProps(zombie);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        result = Memory.readInt64(props, 480) - Memory.readInt64(props, 472);
        resolvedEntity = props;
        stepGuardSecond: {
            if (result != 0) {
                workItemExtra = result >> 2;
                if ((workItemExtra >> 62) != 0) break stepGuardSecond;
                allocatedBuffer = Memory.allocate(result);
                localDataNext = allocatedBuffer + (workItemExtra << 2);
                workItem = Memory.readInt64(resolvedEntity, 472);
                resolvedEntity = Memory.readInt64(resolvedEntity, 480) - Memory.readInt64(resolvedEntity, 472);
                workItemAux = allocatedBuffer;
                if ((Memory.readInt64(resolvedEntity, 480) - workItem) >= 1) {
                    Memory.copy(workItemAux, workItem, resolvedEntity);
                    localData = workItemAux + resolvedEntity;
                }
            }
            PlantTeleportatoMine.processTeleportatoMineStepSecondary(workItemAlt, localDataAlt);
            result = localDataAlt;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            resolvedEntity = WeakRef.resolve(target);
            Engine.executeHelperVariant390(resolvedEntity);
            resolvedEntity = WeakRef.resolve(target);
            queryResultExtra = Engine.executeHelperVariant391(workItemNext);
            return queryResultExtra;
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processThymeWarpStepVariant14(zombie, target) {
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        localDataNext = 0;
        localData = 0;
        localDataNext = 16;
        Engine.executeHelperVariant450(zombie, entityWeakRef, localDataNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processThymeWarpStepVariant15(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        workItem = Memory.readInt64(zombie, 16);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (workItem == zombie.positionX)) {
            } else {
                enterBranchThird = false;
                isMatch = WeakRef.areEqual(entityWeakRef, workItem);
                if ((isMatch & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    WeakRef.clear(entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    result = queryResult;
                    if (workItem != 0) {
                        Memory.writeInt64(workItem, 120, 21474836480);
                    }
                    return result;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    result = queryResult;
                    if (workItem != 0) {
                        Memory.writeInt64(workItem, 120, 21474836480);
                    }
                    return result;
                }
                workItem = workItem + 128;
            } while (workItem == zombie.positionX);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processThymeWarpStepVariant16(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        resolvedEntity = zombie;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        Zombie.setInvulnerableDuringIntro(resolvedEntityNext, 0);
        resolvedEntityNext = WeakRef.resolve(target);
        let props = PlantThymeWarp.getProps(zombie);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        result = Memory.readInt64(props, 480) - Memory.readInt64(props, 472);
        resolvedEntity = props;
        stepGuardSecond: {
            if (result != 0) {
                workItemAux = result >> 2;
                if ((workItemAux >> 62) != 0) break stepGuardSecond;
                allocatedBuffer = Memory.allocate(result);
                localDataNext = allocatedBuffer + (workItemAux << 2);
                workItem = Memory.readInt64(resolvedEntity, 472);
                resolvedEntity = Memory.readInt64(resolvedEntity, 480) - Memory.readInt64(resolvedEntity, 472);
                workItemAlt = allocatedBuffer;
                if ((Memory.readInt64(resolvedEntity, 480) - workItem) >= 1) {
                    Memory.copy(workItemAlt, workItem, resolvedEntity);
                    localData = workItemAlt + resolvedEntity;
                }
            }
            PlantTeleportatoMine.processTeleportatoMineStepSecondary(resolvedEntityNext, localDataAlt);
            result = localDataAlt;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            resolvedEntity = WeakRef.resolve(target);
            queryResultExtra = workItemNext.isActionReadyToFire(0, (((workItemNext.gridCol) >> 2) & 1));
            Memory.writeInt32(workItemNext, 40, ((workItemNext.gridCol) & 4294967291));
            return queryResultExtra;
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processThymeWarpStepVariant17(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let gridCoords = 0, localData = 0, targetY = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        targetY = resolvedEntityNext.positionY;
        resolvedEntityNext = WeakRef.resolve(target);
        BoardEntity.getGridCoords(resolvedEntityNext, gridCoords);
        Memory.writeFloat32(targetY, ((localData * 76) + 222));
        resolvedEntityNext = WeakRef.resolve(target);
        resolvedEntityNext.onPlantDamaged(computedMetric);
        workItemNext = queryResultNext;
        resolvedEntityNext = WeakRef.resolve(target);
        let computedMetricNext = resolvedEntityNext.destroyAndFree(EngineGlobals.staticSlot215);
        Memory.writeInt32(resolvedEntityNext, 80, ((Memory.readInt32(resolvedEntityNext, 80)) + 1));
        result = computedMetricNext;
        workItem = (Memory.readInt32(resolvedEntityNext, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetricNext);
        workItemAlt = Memory.readInt64(computedMetricNext, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAlt = workItemNext.registerOrSerializeFields(resolvedEntity);
                result = queryResultAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAux = MessageRouter.flushDeferred(resolvedEntityNext);
            result = queryResultAux;
        }
        return result;
    }

    static processThymeWarpStepVariant18(zombie, target) {
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        localDataNext = 0;
        localData = 0;
        localDataNext = 14;
        Engine.executeHelperVariant450(zombie, entityWeakRef, localDataNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ThymeWarpProps", 0);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GarlicSubsystem", 56);
        }
    }

}
