/**
 * PlantChomper extends PlantFramework
 * Hierarchy: PlantChomper -> PlantFramework -> RtObject
 */
"use strict";

export class PlantChomper extends PlantFramework {
    constructor() {
        super();
        this.animStartTime = null;
        this.suctionZombies = [];
        this.burpNudgedZombies = [];
        this.zombiesSuctioned = null;
        this.gobbledZombiesCount = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantChomper._cachedRtClass) {
            PlantChomper._cachedRtClass = RtClass.create("PlantChomper", PlantFramework.getStaticClass());
            PlantChomper.registerReflection();
        }
        return PlantChomper._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantChomper.ClassDescriptor;
        workItem = this.burpNudgedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.burpNudgedZombies;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.suctionZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.suctionZombies;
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
        this.classDescriptor = PlantChomper.ClassDescriptor;
        workItem = this.burpNudgedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.burpNudgedZombies;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.suctionZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.suctionZombies;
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
        this.animStartTime = Number.MAX_VALUE;
        this.zombiesSuctioned = 0;
        return;
    }

    evaluateTargetInActionRect(target, context, outResult) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        this.getProjectileSpawnOffset(context, localDataAlt);
        Engine.executeHelperVariant192(localDataAux, 4, localDataAlt, Memory.readInt32(target, 4), (Memory.readInt32(target, 4)));
        localDataFifth = 0;
        localData = 0;
        localDataNext = 0;
        workItemNext = workItem - workItemAlt;
        stepGuard: {
            if (workItemNext != 0) {
                workItemExtra = workItemNext >> 3;
                if ((workItemExtra >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemNext);
                localDataNext = allocatedBuffer + (workItemExtra << 3);
                workItemAux = allocatedBuffer;
                if (workItemNext >= 1) {
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                    localData = workItemAux + workItemNext;
                }
            }
            PlantChomper.processChomperStep(localDataFifth, outResult);
            result = localDataFifth;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItemNext = PlantAnimRig_Chomper.createInstance;
        workItemExtra = PlantChomper.staticDescriptorPrimary;
        do {
            this.getChomperProps();
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            workItemAlt = animRig;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_Chomper>workItemAlt;
            }
            workItem = (Memory.readInt32(this.plant + 156)) - 10;
            workItemAux = Memory.readInt32(this.plant + 156);
            if (workItem <= 9) {
                return (Memory.readInt32(workItemExtra + (workItem << 2)) + workItemExtra)(result);
            }
        } while ((Memory.readInt32(this.plant + 156)) != (workItemAux));
        return result;
    }

    updatePlantStateMachine() {
        return ((Memory.readInt32(this.plant + 156)) - 15) > 4;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        this.getAsPlantAnimRig_Chomper(15);
        let queryResult = super.activatePlantFood();
        let workItem = Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) + (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) << 2);
        let workItemNext = (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + workItem) + Memory.readInt32(this.plant + 184);
        Memory.writeUint8(workItemNext, 692, 1);
        return queryResult;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        let workItem = Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) + (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188) << 2);
        let workItemNext = (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + workItem) + Memory.readInt32(this.plant + 184);
        Memory.writeUint8(workItemNext, 692, 0);
        return queryResult;
    }

    isEdibleByZombies() {
        let result = 0;
        result = this;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            return PlantChomper.getAsPlantAnimRig_Chomper(result, 10);
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let workItemSixth = 0, queryResultNext = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = this.getChomperProps();
        workItemNext = queryResult;
        workItemAlt = target;
        stepGuard: {
            if ((Memory.readInt32(this.plant + 156)) == 17) {
                workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItem = Memory.readUint8(target);
                if (workItemSixth == 7) {
                    queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "swallow", 7);
                    if (queryResultNext == 0) break stepGuard;
                }
                return 1;
            }
            return 0;
        }
        this.processChomperStepVariant9();
        let workItemSeventh = workItemNext;
        workItemNext = this.suctionZombies;
        workItemAux = Memory.readInt32(workItemSeventh, 492);
        workItemExtra = this.cachedHandle;
        if (workItemNext == workItemExtra) {
            return 1;
        }
        workItemAlt = localDataFifth + 16;
        do {
            isMatch = WeakRef.isValid(workItemNext);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                localDataFifth = this.plant;
                Memory.fill(workItemAlt, 0, 108);
                resolvedEntity.onAttackAnimationComplete(localDataFifth);
                if (resolvedEntity != 0) {
                    workItem = localDataExtra;
                    if (workItem != resolvedEntity) {
                        workItemFifth = workItem;
                        do {
                            workItemFifth = workItemFifth - 24;
                            if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemFifth;
                        } while (resolvedEntity != workItem);
                        result = localDataAux;
                    } else {
                        result = resolvedEntity;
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
            result = 1;
            workItemNext = workItemNext + 8;
        } while (workItemNext != workItemExtra);
        return result;
    }

    canTargetZombieEntity(target) {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(target);
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            result = ((Memory.readUint8(target, 371)) & 2) == 0;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantChomper.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantChomper.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantChomper.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ChomperProps", workItem, ChomperProps.createInstance);
            PlantChomper.registerReflection();
            result = Memory.readInt64(PlantChomper.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChomperProps", 0);
        }
    }

    static processChomperStep(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = WeakRef.initEmpty(outResult);
        result = queryResult;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) != workItem) {
            workItemAlt = 0;
            workItemAux = 9;
            do {
                queryResultNext = (Memory.readInt64(workItem + (workItemAlt << 3))).playSleepOrDisableAnim();
                result = queryResultNext;
                workItemNext = Memory.readInt64(workItem + (workItemAlt << 3));
                if ((result & 1) != 0) {
                    workItemExtra = workItemNext.pushStepCount;
                    if (workItemExtra < (workItemAux)) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
                        WeakRef.copy(entityWeakRef, entityWeakRefNext);
                        WeakRef.assign(outResult, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        workItemAux = workItemExtra;
                    }
                }
                workItem = Memory.readInt64(zombie);
                workItemAlt = workItemAlt + 1;
            } while (((Memory.readInt64(zombie, 8) - workItem) >> 3) > workItemAlt);
        }
        return result;
    }

    static processChardGuardStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", PlantFramework.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processChomperStepSecondary(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        workItem = Memory.readFloat32(localData) < 1.0;
        workItemNext = Memory.readFloat32(localDataNext) < 1.0;
        return (workItem) | (workItemNext);
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processChomperStepTertiary(zombie, target) {
        let computedMetric = {};
        let localData = 0;
        Engine.executeHelperVariant388(zombie, target, localData, computedMetric);
        return Memory.readFloat32(localData) != 1.0;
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantChomper", 80);
        }
    }

    getAsPlantAnimRig_Chomper(targetPlant) {
        let animRig = 0, workItemAux = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this;
        timeMgr = targetPlant;
        shouldJumpEighth = false;
        stepGuardEighth: {
            shouldJumpSeventh = false;
            stepGuardSeventh: {
                shouldJumpSixth = false;
                stepGuardSixth: {
                    shouldJumpFifth = false;
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        stepGuardFifth: {
                            shouldJumpThird = false;
                            stepGuardThird: {
                                shouldJumpSecond = false;
                                stepGuardFourth: {
                                    shouldJumpStep14 = false;
                                    stepGuard: {
                                        shouldJumpStep13 = false;
                                        if (workItem != 18) {
                                            if ((workItem) == 17) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                if ((workItem) != 13) break stepGuard;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            this.animStartTime = Number.MAX_VALUE;
                                            entityWeakRef = this.cachedHandleSecondary;
                                            resolvedEntity = this.burpNudgedZombies;
                                            if (entityWeakRef != resolvedEntity) {
                                                do {
                                                    WeakRef.clear(entityWeakRef - 8);
                                                    entityWeakRef = entityWeakRef - 8;
                                                } while (resolvedEntity != entityWeakRef);
                                            }
                                            this.cachedHandleSecondary = resolvedEntity;
                                        }
                                    }
                                    enterBranchStep15 = Boolean(shouldJumpStep14);
                                    do {
                                        if (!enterBranchStep15) {
                                            Memory.writeInt32(this.plant + 156, (timeMgr));
                                        }
                                        if (!enterBranchStep15) {
                                            animRig = Plant.getAnimRig(this.plant);
                                        }
                                        if (!enterBranchStep15) {
                                            result = animRig;
                                        }
                                        if (!enterBranchStep15) {
                                            entityWeakRef = animRig;
                                        }
                                        if (!enterBranchStep15) {
                                            if (result != 0) {
                                                workItemAux = rt_dynamic_cast<PlantAnimRig_Chomper>entityWeakRef;
                                                result = workItemAux != null;
                                                entityWeakRef = workItemAux;
                                            }
                                        }
                                        if (!enterBranchStep15) {
                                            workItem = (timeMgr) - 4;
                                        }
                                        if (!enterBranchStep15) {
                                            shouldJumpFirst = false;
                                        }
                                        if (!enterBranchStep15) {
                                            shouldJumpStep10 = false;
                                        }
                                        if (!enterBranchStep15) {
                                            if (workItem <= 15) {
                                                computedMetric = Memory.readInt32(PlantChomper.staticDescriptorPrimary + (workItem << 2)) + PlantChomper.staticDescriptorPrimary;
                                                if (computedMetric == 0) {
                                                    queryResult = entityWeakRef.playPlantIdleAnimation();
                                                    return queryResult;
                                                }
                                                if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5)) return result;
                                                if (computedMetric == 6) {
                                                    WeakRef.initFromObject(entityWeakRefNext, 0);
                                                    localDataAux = 0;
                                                    localDataExtra = 0;
                                                    entityWeakRef.onPopAnimCommand(entityWeakRefNext);
                                                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                                                    return queryResultNext;
                                                }
                                                if (computedMetric == 7) break stepGuardSecond;
                                                if (computedMetric == 8) break stepGuardThird;
                                                if (computedMetric == 9) break stepGuardFourth;
                                                if (computedMetric == 10) break stepGuardFifth;
                                                if (computedMetric == 11) break stepGuardSixth;
                                                if (computedMetric == 12) break stepGuardSeventh;
                                                if (computedMetric == 13) break stepGuardEighth;
                                                if (computedMetric == 14) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep9 = false;
                                                if (!shouldJumpFirst) {
                                                    if (computedMetric == 15) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    if (!shouldJumpStep9) {
                                                        return result;
                                                    }
                                                }
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep15) {
                                            enterBranchStep11 = Boolean(shouldJumpStep10);
                                        }
                                        if (!enterBranchStep15) {
                                            if (!enterBranchStep11) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                        }
                                        shouldJumpStep17 = false;
                                        if (enterBranchStep15 || (enterBranchStep11 || (!shouldJumpSecond))) {
                                            if (!enterBranchStep15) {
                                                skipSectionStep12 = Boolean(enterBranchStep11);
                                                if (!skipSectionStep12) {
                                                    return result;
                                                }
                                            }
                                            if (!skipSectionStep12) {
                                                entityWeakRef = this.suctionZombies;
                                            }
                                            if (!skipSectionStep12) {
                                                workItemAlt = this.cachedHandle;
                                            }
                                            if (!skipSectionStep12) {
                                                if (entityWeakRef != workItemAlt) {
                                                    do {
                                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                                        if (resolvedEntity != 0) {
                                                            Zombie.removeCondition(resolvedEntity, "stun");
                                                            Zombie.refreshRowAttachment(resolvedEntity, 0);
                                                        }
                                                        entityWeakRef = entityWeakRef + 8;
                                                    } while (workItemAlt != entityWeakRef);
                                                    entityWeakRef = this.suctionZombies;
                                                    resolvedEntity = this.cachedHandle;
                                                    if (resolvedEntity != entityWeakRef) {
                                                        do {
                                                            WeakRef.clear(resolvedEntity - 8);
                                                            resolvedEntity = resolvedEntity - 8;
                                                        } while (entityWeakRef != resolvedEntity);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep12) {
                                                this.cachedHandle = entityWeakRef;
                                            }
                                            shouldJumpStep16 = false;
                                            if (!skipSectionStep12) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (shouldJumpStep16) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                skipSectionStep12 = false;
                                                localDataSixth = 0;
                                                localData = 0;
                                                localDataSixth = 36;
                                                localDataAlt = 0;
                                                localDataSeventh = 0;
                                                localDataEighth = 0;
                                                localDataTenth = 0;
                                                localDataSlot11 = 0;
                                                localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                                queryResultAux = PopAnimRig.playClip(entityWeakRef, "plantfood_burp_end", 0, localDataFifth);
                                                result = queryResultAux;
                                                Memory.writeInt32(entityWeakRef, 1060, (result));
                                                if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                                                    Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                                                }
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep17);
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    timeMgr = TimeManager.getInstance();
                                    this.animStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
                                    localDataSixth = 0;
                                    localData = 0;
                                    localDataSixth = 24;
                                    localDataNext = StringUtils.packAscii("idle");
                                    localDataAlt = 0;
                                    localDataSeventh = 0;
                                    localDataEighth = 0;
                                    localDataTenth = 0;
                                    localDataSlot11 = 0;
                                    computedMetricNext = "special_idle";
                                    localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                    queryResultExtra = PopAnimRig.playClipWithCallback(entityWeakRef, computedMetricNext, 0, localDataFifth);
                                    result = queryResultExtra;
                                    Memory.writeInt32(entityWeakRef, 1060, (result));
                                    if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                                        Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                                    }
                                    return result;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                localDataSixth = 0;
                                localData = 0;
                                localDataSixth = 14;
                                localDataAlt = 0;
                                localDataEighth = 0;
                                localDataTenth = 0;
                                localDataSlot11 = 0;
                                localDataNinth = StringUtils.packAscii("special");
                                localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                localDataSeventh = 0;
                                queryResultFifth = PopAnimRig.playClip(entityWeakRef, localDataSixth, 0, localDataFifth);
                                result = queryResultFifth;
                                Memory.writeInt32(entityWeakRef, 1060, (result));
                                if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                                    Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                                }
                                return result;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            localDataSixth = 0;
                            localData = 0;
                            localDataSixth = 22;
                            localDataNext = StringUtils.packAscii("end");
                            localDataAlt = 0;
                            localDataSeventh = 0;
                            localDataEighth = 0;
                            localDataTenth = 0;
                            computedMetricNext = "special_end";
                            localDataSlot11 = 0;
                            localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                            queryResultSixth = PopAnimRig.playClip(entityWeakRef, computedMetricNext, 0, localDataFifth);
                            result = queryResultSixth;
                            Memory.writeInt32(entityWeakRef, 1060, (result));
                            if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                                Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                            }
                            return result;
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        localDataSixth = 0;
                        localData = 0;
                        localDataSixth = 16;
                        localDataAlt = 0;
                        localDataEighth = 0;
                        localDataTenth = 0;
                        localDataSlot11 = 0;
                        localDataNinth = StringUtils.packAscii("bite_end");
                        localDataNext = 0;
                        localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        localDataSeventh = 0;
                        queryResultSeventh = PopAnimRig.playClip(entityWeakRef, localDataSixth, 0, localDataFifth);
                        result = queryResultSeventh;
                        Memory.writeInt32(entityWeakRef, 1060, (result));
                        if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                            Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                        }
                        return result;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    localDataSixth = 0;
                    localData = 0;
                    localDataSixth = 24;
                    localDataNext = StringUtils.packAscii("d_on");
                    localDataAlt = 0;
                    localDataSeventh = 0;
                    localDataEighth = 0;
                    localDataTenth = 0;
                    computedMetricNext = "plantfood_on";
                    localDataSlot11 = 0;
                    localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultEighth = PopAnimRig.playClip(entityWeakRef, computedMetricNext, 0, localDataFifth);
                    result = queryResultEighth;
                    Memory.writeInt32(entityWeakRef, 1060, (result));
                    if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                        Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                    }
                    return result;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                localDataSixth = 0;
                localData = 0;
                localDataSixth = 18;
                localDataNext = 100;
                localDataAlt = 0;
                localDataSeventh = 0;
                localDataEighth = 0;
                localDataTenth = 0;
                computedMetricNext = "plantfood";
                localDataSlot11 = 0;
                localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNinth = PopAnimRig.playClipWithCallback(entityWeakRef, computedMetricNext, 0, localDataFifth);
                Memory.writeInt32(entityWeakRef, 1060, queryResultNinth);
                if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                    Memory.writeFloat64((entityWeakRef + 588), 7e-323);
                }
                queryResultAlt = this.processChomperStepFifth();
                return queryResultAlt;
            }
        }
        if (!shouldJumpEighth) {
            localDataSixth = 0;
            localData = 0;
            localDataSixth = 26;
            localDataAlt = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            computedMetricNext = "plantfood_off";
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultTenth = PopAnimRig.playClip(entityWeakRef, computedMetricNext, 0, localDataFifth);
            result = queryResultTenth;
            Memory.writeInt32(entityWeakRef, 1060, (result));
            if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
                Memory.writeFloat64((entityWeakRef + 588), 7e-323);
            }
            return result;
        }
        timeMgr = TimeManager.getInstance();
        this.animStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
        computedMetricNext = "plantfood_burp";
        localDataEighth = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataFifth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        localDataSeventh = 0;
        let queryResultSlot11 = PopAnimRig.playClipWithCallback(entityWeakRef, computedMetricNext, 0, localDataFifth);
        result = queryResultSlot11;
        Memory.writeInt32(entityWeakRef, 1060, (result));
        if ((Memory.readInt32(entityWeakRef, 588)) != 14) {
            Memory.writeFloat64((entityWeakRef + 588), 7e-323);
        }
        return result;
    }

    static processChomperStepFifth(zombie) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let workItem = 0, queryResult = 0;
        let computedMetric = 0, targetX = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        localData = 0;
        localDataNext = 0;
        entityWeakRef = Memory.readInt32((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 188);
        let workItemSixth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - (Memory.readInt32((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 188));
        Board.queryEntitiesInGridRect(localData, 2, entityWeakRef);
        let queryResultNext = PlantChomper.getChomperProps(zombie);
        computedMetric = localData;
        targetX = queryResultNext;
        workItemAux = localDataNext;
        if (computedMetric != workItemAux) {
            workItemNext = zombie + 24;
            workItemExtra = Memory.readInt32(targetX, 452);
            workItemFifth = computedMetric + 8;
            computedMetricNext = Number.MAX_VALUE;
            do {
                workItemAlt = Memory.readInt64(workItemFifth - 8);
                if (workItemAlt != 0) {
                    queryResultAlt = PlantChomper.processChomperStepVariant11(zombie, workItemAlt);
                    if ((queryResultAlt & 1) != 0) {
                        Zombie.applyCondition(workItemAlt, "stun", 0, computedMetricAlt, 0.0);
                        Zombie.refreshRowAttachment(workItemAlt, 1);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        computedMetric = zombie.positionZ;
                        if (computedMetric < (zombie.gridCol)) {
                            WeakRef.copyHandle(computedMetric, entityWeakRef);
                            Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
                        } else {
                            Engine.executeHelperVariant120(workItemNext, entityWeakRef);
                        }
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
                targetX = zombie.positionZ - zombie.positionX;
                shouldJumpFirst = false;
                if ((targetX >> 3) < workItemExtra) {
                    workItem = workItemAux != workItemFifth;
                    workItemFifth = workItemFifth + 8;
                    if (workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            computedMetric = localData;
            Memory.writeUint8(zombie, 72, ((targetX & 34359738360) != 0));
            if (computedMetric != 0) {
                localDataNext = computedMetric;
                queryResult = Memory.release(computedMetric);
                computedMetric = queryResult;
            }
            return computedMetric;
        }
        targetX = zombie.positionZ - zombie.positionX;
        Memory.writeUint8(zombie, 72, ((targetX & 34359738360) != 0));
        if (computedMetric != 0) {
            localDataNext = computedMetric;
            queryResult = Memory.release(computedMetric);
            computedMetric = queryResult;
        }
        return computedMetric;
    }

    getChomperProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantChomper.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processChomperStepSixth(target) {
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = PlantChomper.getChomperProps();
        workItemAux = queryResult;
        workItemExtra = queryResultNext;
        workItemSixth = Memory.readInt64(queryResult, 464);
        workItemSeventh = Memory.readInt64(queryResult, 472);
        resolvedEntity = WeakRef.resolve(target + 160);
        stepGuard: {
            if (workItemSeventh != workItemSixth) {
                workItemEighth = (((Memory.readUint8(workItemExtra, 8)) & 1) == 0) ? ((Memory.readUint8(workItemExtra, 8)) >> 1) : Memory.readInt64(workItemExtra, 16);
                workItemNinth = (((Memory.readUint8(workItemExtra, 8)) & 1) != 0) ? workItemExtra.positionX : ((workItemExtra + 8) + 1);
                workItemExtra = workItemEighth;
                workItemFifth = workItemNinth;
                do {
                    workItemTenth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                    workItem = Memory.readUint8(workItemSixth);
                    workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                    stepGuardSecond: {
                        if (workItemTenth == workItemExtra) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                            if (((workItem) & 1) == 0) {
                                if (workItemExtra == 0) break stepGuard;
                                workItem = workItemSixth + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemFifth;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuard;
                            }
                            if (workItemExtra == 0) break stepGuard;
                            queryResultAlt = Memory.compare(result, workItemFifth, workItemExtra);
                            if (queryResultAlt == 0) break stepGuard;
                        }
                    }
                    workItemSixth = workItemSixth + 24;
                } while (workItemSixth != workItemSeventh);
            }
        }
        if (Memory.readInt64(workItemAux, 472) != workItemSixth) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        if (target == 0) return ((resolvedEntity) & 1);
        let queryResultAux = PlantChomper.getStaticClassVariant2();
        let isMatch = target.isInstanceOf(queryResultAux);
        if ((isMatch & 1) != 0) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        let rtClass = ZombieZombossMech.getStaticClass();
        let isMatchNext = target.isInstanceOf(rtClass);
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        let rtClassNext = ZombieGeneralBase.getStaticClass();
        let isMatchAlt = target.isInstanceOf(rtClassNext);
        resolvedEntity = isMatchAlt;
        return (resolvedEntity) & 1;
    }

    static processChomperStepSeventh(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, targetX = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultAlt = PlantChomper.getChomperProps(zombie);
        let queryResultAux = PlantChomper.processChomperStepVariant9(zombie);
        result = queryResultAux;
        targetX = zombie.positionX;
        computedMetric = zombie.positionZ;
        computedMetricNext = Memory.readFloat32(queryResultAlt, 496);
        shouldJumpFifth = false;
        enterBranchSixth = false;
        enterBranchStep12 = false;
        while (true) {
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                if (enterBranchStep13 || (enterBranchSixth || (targetX != computedMetric))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (!enterBranchStep14) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            workItemNext = localDataSeventh + 24;
                            workItemAux = 30;
                            workItemExtra = localDataSeventh | 1;
                            workItemFifth = "Chomper Swallow";
                            computedMetricAlt = -160.0;
                            computedMetricAux = 76.0;
                            computedMetricExtra = 5.0;
                            shouldJumpFourth = false;
                        }
                    }
                    do {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                        if (!enterBranchStep15) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                resolvedEntity = WeakRef.resolve(targetX);
                                result = queryResultExtra;
                                shouldJumpThird = false;
                            }
                        }
                        if (enterBranchStep15 || (enterBranchEighth || (resolvedEntity != 0))) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                if (!enterBranchStep9) {
                                    queryResultFifth = PlantChomper.processChomperStepVariant10(zombie, resolvedEntity);
                                    PlantChomper.processChomperStepFourth(resolvedEntity, 1, 0, queryResultFifth, computedMetricFifth);
                                    queryResultSixth = PlantChomper.processChomperStepSixth(zombie, resolvedEntity);
                                    result = queryResultSixth;
                                    shouldJumpSecond = false;
                                }
                            }
                            if (enterBranchStep16 || (enterBranchStep9 || ((result & 1) == 0))) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                    if (!enterBranchStep10) {
                                        localDataSeventh = 0;
                                        localData = 0;
                                        localDataNext = 0;
                                        localDataSeventh = workItemAux;
                                        Memory.writeInt64(workItemExtra, 7, Memory.readInt64(workItemFifth, 7));
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemFifth));
                                        localDataNext = 0;
                                        queryResultSeventh = PlantChomper.processChomperStepTertiary(resolvedEntity, Memory.readInt64(zombie, 8), localDataSeventh);
                                        result = queryResultSeventh;
                                        shouldJumpFirst = false;
                                        if ((result & 1) == 0) {
                                            queryResultEighth = PlantChomper.processChomperStepVariant10(zombie, resolvedEntity);
                                            result = queryResultEighth;
                                            if (Math.abs(resolvedEntity.positionX - result) <= computedMetricExtra) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                                if (enterBranchStep17 || (enterBranchStep10 || (!shouldJumpSecond))) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (!enterBranchStep18) {
                                        skipSectionStep11 = Boolean(enterBranchStep10);
                                        if (!skipSectionStep11) {
                                            workItemAlt = 0;
                                        }
                                    }
                                    if (enterBranchStep18 || (!skipSectionStep11)) {
                                        enterBranchStep19 = Boolean(enterBranchStep18);
                                        if (!enterBranchStep19 && ((localDataSeventh & 1) == 0)) {
                                        } else {
                                            enterBranchStep12 = false;
                                            queryResult = Memory.release(localDataNext);
                                            result = queryResult;
                                        }
                                    }
                                    skipSectionStep11 = false;
                                    enterBranchSixth = false;
                                    if (((workItemAlt) & 1) != 0) {
                                        localDataSeventh = Memory.readInt64(zombie, 8);
                                        localData = 0;
                                        localDataNext = 2;
                                        Memory.fill(workItemNext, 0, 100);
                                        resolvedEntity.executeMeleeOrSpecialAction(localDataSeventh);
                                        if (resolvedEntity != 0) {
                                            workItem = localDataSixth;
                                            if (workItem != resolvedEntity) {
                                                workItemAlt = workItem;
                                                do {
                                                    workItemAlt = workItemAlt - 24;
                                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemAlt;
                                                } while (resolvedEntity != workItem);
                                                result = localDataFifth;
                                            } else {
                                                result = resolvedEntity;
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
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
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
                        targetX = targetX + 8;
                    } while (targetX != computedMetric);
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (!shouldJumpFifth) {
                    return result;
                }
                queryResultNinth = Engine.executeHelperVariant73(resolvedEntity, (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricAlt) / computedMetricAux)), ((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricAlt) / computedMetricAux));
                result = queryResultNinth;
                workItemAlt = queryResultNinth;
                if ((localDataSeventh & 1) == 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processChomperStepEighth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let targetX = 0, resolvedEntity = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        targetX = zombie.positionX;
        computedMetric = zombie.positionZ;
        if (targetX != computedMetric) {
            computedMetricNext = -160.0;
            computedMetricAlt = 76.0;
            computedMetricAux = 5.0;
            do {
                resolvedEntity = WeakRef.resolve(targetX);
                if (resolvedEntity != 0) {
                    queryResult = PlantChomper.processChomperStepVariant10(zombie, resolvedEntity);
                    if (Math.abs(resolvedEntity.positionX - queryResult) > computedMetricAux) {
                        return 0;
                    }
                    queryResultNext = Engine.executeHelperVariant73(resolvedEntity, (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricNext) / computedMetricAlt)), ((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricNext) / computedMetricAlt));
                    if ((queryResultNext & 1) == 0) {
                        return 0;
                    }
                }
                targetX = targetX + 8;
            } while (computedMetric != targetX);
        }
        return 1;
    }

    processChomperStepVariant9() {
        let isMatch = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatchAlt = 0, isMatchAux = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0;
        result = this;
        entityWeakRef = this.suctionZombies;
        workItemAlt = this.cachedHandle;
        shouldJumpStep17 = false;
        shouldJumpStep23 = false;
        enterBranchStep35 = false;
        while (true) {
            if (enterBranchStep35 || (result.cachedHandle == result.suctionZombies)) {
                enterBranchStep35 = false;
                if (workItemAlt != entityWeakRef) {
                    shouldJumpStep23 = true;
                }
                if (!shouldJumpStep23) {
                    shouldJumpStep17 = true;
                }
            }
            enterBranchStep24 = Boolean(shouldJumpStep23);
            if (!enterBranchStep24) {
                skipSectionStep22 = Boolean(shouldJumpStep17);
            }
            shouldJumpStep34 = false;
            do {
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        WeakRef.initEmpty(entityWeakRefNext);
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        isMatch = WeakRef.isValid(entityWeakRefNext);
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        shouldJumpStep15 = false;
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        if ((isMatch & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            workItem = resolvedEntity.entityFlags;
                            workItemNext = Memory.readInt32(this.plant + 36);
                            shouldJumpStep27 = false;
                            if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                if (((workItem) & 1) != 0) {
                                    shouldJumpStep27 = true;
                                }
                            }
                            enterBranchStep28 = Boolean(shouldJumpStep27);
                            if (!enterBranchStep28) {
                                shouldJumpStep14 = false;
                            }
                            if (enterBranchStep28 || (((workItemNext) & 1) != 0)) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                if (!enterBranchStep29) {
                                    shouldJumpStep13 = false;
                                }
                                if (enterBranchStep29 || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                    queryResult = Zombie.isDyingOrDead(resolvedEntity);
                                    shouldJumpStep12 = false;
                                    if ((queryResult & 1) == 0) {
                                        queryResultNext = Engine.executeHelperVariant382(resolvedEntity);
                                        if ((queryResultNext & 1) == 0) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                        }
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        skipSectionStep16 = Boolean(shouldJumpStep15);
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep16) {
                            isMatchNext = WeakRef.isValid(entityWeakRefNext);
                        }
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep16) {
                            if ((isMatchNext & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                Zombie.refreshRowAttachment(resolvedEntity, 0);
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                Zombie.removeCondition(resolvedEntity, "stun");
                            }
                        }
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep16) {
                            queryResultFifth = WeakRef.clear(entityWeakRefNext);
                        }
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep16) {
                            result = queryResultFifth;
                        }
                    }
                }
                if (!enterBranchStep24) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep16) {
                            shouldJumpFourth = false;
                        }
                    }
                }
                if (enterBranchStep24 || (!skipSectionStep22)) {
                    enterBranchStep25 = Boolean(enterBranchStep24);
                    if (enterBranchStep25 || (!skipSectionStep16)) {
                        enterBranchStep26 = Boolean(enterBranchStep25);
                        if (enterBranchStep26 || (workItemAlt != entityWeakRef)) {
                            resolvedEntity = entityWeakRef + 8;
                            if (resolvedEntity != workItemAlt) {
                                shouldJumpFourth = true;
                            }
                        }
                    }
                }
                if (!skipSectionStep22) {
                    if (!skipSectionStep16) {
                        skipSectionFifth = Boolean(shouldJumpFourth);
                    }
                }
                skipSectionStep22 = false;
                shouldJumpStep31 = false;
                shouldJumpStep33 = false;
                do {
                    if (!skipSectionStep16) {
                        if (!skipSectionFifth) {
                            resolvedEntity = this.cachedHandle;
                        }
                    }
                    if (!skipSectionStep16) {
                        if (!skipSectionFifth) {
                            if (entityWeakRef != resolvedEntity) {
                                workItem = resolvedEntity - entityWeakRef;
                                if ((entityWeakRef + workItem) != resolvedEntity) {
                                    resolvedEntity = resolvedEntity - ((workItem >> 3) << 3);
                                    resolvedEntityNext = (workItem >> 3) << 3;
                                    do {
                                        queryResultSixth = WeakRef.assign(entityWeakRef, (entityWeakRef + resolvedEntityNext));
                                        result = queryResultSixth;
                                        entityWeakRef = entityWeakRef + 8;
                                    } while (resolvedEntity != entityWeakRef);
                                    resolvedEntity = this.cachedHandle;
                                }
                                if (resolvedEntity != entityWeakRef) {
                                    do {
                                        queryResultAlt = WeakRef.clear(resolvedEntity - 8);
                                        result = queryResultAlt;
                                        resolvedEntity = resolvedEntity - 8;
                                    } while (entityWeakRef != resolvedEntity);
                                }
                                this.cachedHandle = entityWeakRef;
                            }
                        }
                    }
                    if (!skipSectionStep16) {
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    skipSectionStep16 = false;
                    if (!skipSectionFifth) {
                        queryResultSeventh = WeakRef.clear(entityWeakRefNext);
                    }
                    if (!skipSectionFifth) {
                        result = queryResultSeventh;
                    }
                    if (!skipSectionFifth) {
                        entityWeakRef = entityWeakRef + 8;
                    }
                    shouldJumpStep32 = false;
                    if (!skipSectionFifth) {
                        if (workItemAlt == entityWeakRef) {
                            shouldJumpStep32 = true;
                        }
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                        break;
                    }
                    shouldJumpStep30 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep30 = true;
                    }
                    if (shouldJumpStep30) {
                        shouldJumpStep31 = true;
                        break;
                    }
                    shouldJumpStep21 = false;
                    do {
                        if (!skipSectionFifth) {
                            WeakRef.clear(entityWeakRefNext);
                        }
                        if (!skipSectionFifth) {
                            queryResultEighth = WeakRef.assign(entityWeakRef, resolvedEntity);
                        }
                        if (!skipSectionFifth) {
                            result = queryResultEighth;
                        }
                        if (!skipSectionFifth) {
                            entityWeakRef = entityWeakRef + 8;
                        }
                        shouldJumpStep11 = false;
                        shouldJumpStep20 = false;
                        repeatStep6: while (true) {
                            if (!skipSectionFifth) {
                                resolvedEntity = resolvedEntity + 8;
                            }
                            shouldJumpStep19 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep18 = false;
                                if (!(workItemAlt != resolvedEntity)) {
                                    shouldJumpStep18 = true;
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                                break;
                            }
                            skipSectionFifth = false;
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
                            isMatchAlt = WeakRef.isValid(entityWeakRefNext);
                            shouldJumpStep10 = false;
                            if ((isMatchAlt & 1) != 0) {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                workItem = resolvedEntityNext.entityFlags;
                                workItemNext = Memory.readInt32(this.plant + 36);
                                shouldJumpFirst = false;
                                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                    if (((workItem) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                shouldJumpStep9 = false;
                                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    shouldJumpEighth = false;
                                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                        queryResultAux = Zombie.isDyingOrDead(resolvedEntityNext);
                                        shouldJumpSeventh = false;
                                        if ((queryResultAux & 1) == 0) {
                                            queryResultExtra = Engine.executeHelperVariant382(resolvedEntityNext);
                                            if ((queryResultExtra & 1) == 0) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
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
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                            isMatchAux = WeakRef.isValid(entityWeakRefNext);
                            if ((isMatchAux & 1) != 0) {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                Zombie.refreshRowAttachment(resolvedEntityNext, 0);
                                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                Zombie.removeCondition(resolvedEntityNext, "stun");
                            }
                            queryResultNinth = WeakRef.clear(entityWeakRefNext);
                            result = queryResultNinth;
                            continue repeatStep6;
                            break;
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                            break;
                        }
                    } while (shouldJumpStep11);
                } while (shouldJumpStep21);
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                    break;
                }
            } while (shouldJumpStep31);
            if (shouldJumpStep34) {
                enterBranchStep35 = true;
                continue;
            }
            break;
        }
    }

    static processChomperStepVariant10(zombie, target) {
        let queryResult = 0, queryResultNext = 0, computedMetricAux = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        let computedMetricAlt = PlantChomper.processChomperStepSixth(zombie, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24), 20.0);
        result = computedMetricAlt;
        computedMetric = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + 20.0;
        if ((result & 1) != 0) {
        } else {
            localData = 0;
            localDataNext = 0;
            queryResult = PlantChomper.processChomperStepSecondary(target, Memory.readInt64(zombie, 8), computedMetricAux);
            computedMetricNext = ((queryResult & 1) != 0) ? 30.0 : 0.0;
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processChomperStepVariant11(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        workItemNext = target.entityFlags;
        workItemAlt = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
        stepGuard: {
            if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                if (((workItemNext) & 1) != 0) {
                    queryResult = Zombie.isDyingOrDead(target);
                    if ((queryResult & 1) == 0) {
                    queryResultNext = Engine.executeHelperVariant382(target);
                    if ((queryResultNext & 1) == 0) break stepGuard;
                    }
                    workItemAux = 0;
                    return (workItemAux) & 1;
                }
            }
            workItemAux = 0;
            if (((workItemAlt) & 1) != 0) {
                if (((workItemNext) & BitUtils.bitMask(1)) != 0) {
                    queryResult = Zombie.isDyingOrDead(target);
                    if ((queryResult & 1) == 0) {
                        queryResultNext = Engine.executeHelperVariant382(target);
                        if ((queryResultNext & 1) == 0) break stepGuard;
                    }
                    workItemAux = 0;
                }
            }
            return (workItemAux) & 1;
        }
        let queryResultAlt = target.handleVirtualFrameworkStepSixth(0);
        workItemAux = 0;
        if ((queryResultAlt & 1) == 0) return ((workItemAux) & 1);
        let queryResultAux = Engine.executeHelperVariant397(target);
        if ((queryResultAux & 1) != 0) {
            workItemAux = 0;
            return (workItemAux) & 1;
        }
        let computedMetric = Engine.executeHelperVariant73(target, (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0)), ((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0), Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28), 76.0);
        if ((computedMetric & 1) == 0) {
            workItemAux = 0;
            return (workItemAux) & 1;
        }
        workItem = Memory.readInt64(zombie, 8);
        if (target.positionX <= (workItem.positionX + -30.0)) {
            workItemAux = 0;
            return (workItemAux) & 1;
        }
        let queryResultExtra = PlantChomper.processChilibeanStepVariant14(target, workItem, "ChomperPull Absolute");
        workItemAux = queryResultExtra ^ 1;
        if ((localData & 1) == 0) return ((workItemAux) & 1);
        Memory.release(localDataNext);
        return (workItemAux) & 1;
    }

    static processChomperStepVariant12(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItemNext = zombie + 48;
        workItemAlt = target + 8;
        computedMetricNext = zombie.prevPositionX;
        workItemAux = Memory.readInt64((zombie + 48) + 8);
        do {
            shouldJumpSecond = false;
            if (workItemAux != computedMetricNext) {
                isMatch = WeakRef.areEqual(computedMetricNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    computedMetricNext = computedMetricNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        computedMetric = queryResultAlt;
        if (zombie.velocityX == computedMetricNext) {
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            computedMetricNext = engine.messageRouter;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = Memory.readInt64(queryResult, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(0);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(computedMetricNext, 80);
            }
            Memory.writeInt32(computedMetricNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(computedMetricNext);
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            computedMetric = zombie.velocityX;
            if (computedMetric < (zombie.velocityZ)) {
                WeakRef.copyHandle(computedMetric, entityWeakRef);
                Memory.writeInt64(zombie, 56, (zombie.velocityX + 8));
            } else {
                Engine.executeHelperVariant120(workItemNext, entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            computedMetric = queryResultNext;
        }
        return computedMetric;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Chomper", 1064);
        }
    }

}
