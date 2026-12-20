/**
 * PlantWasabiWhip extends PlantFramework
 * Hierarchy: PlantWasabiWhip -> PlantFramework -> RtObject
 */
"use strict";

export class PlantWasabiWhip extends PlantFramework {
    constructor() {
        super();
        this.plantfoodDamageEndTime = null;
        this.warmingRadius = null;
        this.attackDirection = null;
    }

    getRtClass() {
        if (!PlantWasabiWhip._cachedRtClass) {
            PlantWasabiWhip._cachedRtClass = RtClass.create("PlantWasabiWhip", PlantFramework.getStaticClass());
            PlantWasabiWhip.registerReflection();
        }
        return PlantWasabiWhip._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantWasabiWhip.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantWasabiWhip.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        this.attackDirection = 0;
        Memory.writeInt32(this.plant + 156, 10);
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
        let queryResultNext = PlantWasabiWhip.processFirePeashooterStepFourth(queryResult, entityWeakRef, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.assign(this.warmingRadius, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let props = this.getProps();
        PlantWasabiWhip.processWasabiWhipStepFifth(localData, (props + 456));
        this.processWasabiWhipStepFourth(localData);
        let queryResultAlt = PlantWasabiWhip.processFirePeashooterPropsStep(localData);
        return queryResultAlt;
    }

    onPlantEatenByZombie() {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = PlantWasabiWhip.processParsnipStepSixth(localDataFifth, this.plant, 0, this.attackDirection);
        result = queryResult;
        workItemNext = queryResult;
        if (result != 0) {
            this.processWasabiWhipStepTertiary(0, localDataFifth);
            workItemNext.onAttackAnimationComplete(localDataFifth);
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
            computedMetric = BoardEntity.playSound(this.plant, "Play_Bonk", 0.0);
            result = computedMetric;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRig = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 11) {
            if ((workItem) != 10) return result;
            Board.getCurrent();
            queryResult = PlantWasabiWhip.processBonkchoyStep();
            result = queryResult;
            if ((result & 1) != 0) return result;
            queryResultNext = PlantWasabiWhip.processParsnipStepTertiary(computedMetric, this.plant, 0, 0);
            this.attackDirection = queryResultNext;
            result = queryResultNext;
            if (result == 0) return result;
            Memory.writeInt32(this.plant + 156, 11);
            queryResultAlt = this.getAsPlantAnimRig_WasabiWhip();
            return queryResultAlt;
        }
        Plant.getAnimRig();
        let queryResultAux = Engine.executeHelperVariant292();
        result = queryResultAux;
        if ((result & 1) == 0) {
            animRig = Plant.getAnimRig(this.plant);
            queryResultExtra = animRig.playWalkAnim();
            Memory.writeInt32(this.plant + 156, 10);
            this.attackDirection = 0;
            result = queryResultExtra;
        }
        return result;
    }

    updatePlantFoodTick() {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.plantfoodDamageEndTime) {
            this.processWasabiWhipStep();
            queryResult = this.processWasabiWhipStepSecondary();
            result = queryResult;
            if ((result & 1) != 0) {
                computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_WasabiWhip_Impact", 0.0);
                result = computedMetric;
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let workItem = 0, timeMgr = 0;
        let localData = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 12);
        workItem = this.plant;
        timeMgr = TimeManager.getInstance();
        let animRig = Plant.getAnimRig(workItem);
        let queryResult = animRig.getArmParticleLayerName(0);
        this.plantfoodDamageEndTime = timeMgr.curTime + queryResult;
        let props = this.getProps();
        PlantWasabiWhip.processWasabiWhipStepFifth(localData, (props + 840));
        this.processWasabiWhipStepFourth(localData);
        let queryResultNext = PlantWasabiWhip.processFirePeashooterPropsStep(localData);
        return queryResultNext;
    }

    finishPlantFood() {
        let localData = 0;
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        let props = this.getProps();
        PlantWasabiWhip.processWasabiWhipStepFifth(localData, (props + 456));
        this.processWasabiWhipStepFourth(localData);
        let queryResult = PlantWasabiWhip.processFirePeashooterPropsStep(localData);
        return queryResult;
    }

    isUndergroundOrLowPlant() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, computedMetric = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        computedMetric = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(this.plant, (Memory.readInt64(computedMetric, 152) + (resolvedEntity * 120)), localDataFifth);
        let computedMetricNext = (Memory.readInt64(computedMetric, 152) + (resolvedEntity * 120)) == 0;
        let workItemAlt = resolvedEntity;
        resolvedEntity = ((resolvedEntity) == 1) ? (17179871744 + 4096) : 17179871744;
        computedMetric = Memory.readInt64(computedMetric, 152) + (workItemAlt * 120);
        if (!computedMetricNext) {
            workItem = localDataExtra;
            if (workItem != computedMetric) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (computedMetric != workItem);
                result = localDataAux;
            } else {
                result = computedMetric;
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
        return this | resolvedEntity;
    }

    handleVirtualFrameworkStepVariant17() {
        let props = 0, propsNext = 0;
        let localData = 0;
        if ((Memory.readInt32(this.plant + 156)) == 12) {
            props = PlantWasabiWhip.getProps();
            PlantWasabiWhip.processWasabiWhipStepFifth(localData, (props + 840));
            this.processWasabiWhipStepFourth(localData);
        } else {
            propsNext = PlantWasabiWhip.getProps();
            PlantWasabiWhip.processWasabiWhipStepFifth(localData, (propsNext + 456));
            this.processWasabiWhipStepFourth(localData);
        }
        let queryResult = PlantWasabiWhip.processFirePeashooterPropsStep(localData);
        return queryResult;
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

    static processFirePeashooterPropsStep(zombie) {
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 288, DamageInfoProps.ClassDescriptor);
        computedMetric = Memory.readInt64(zombie, 360);
        workItemAlt = DamageInfoProps.ClassDescriptor;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 368, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = zombie.activeStateId;
        workItem = zombie + 288;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 344, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 288, PropertySheetBase.ClassDescriptor);
        workItemNext = PropertySheetBase.ClassDescriptor;
        computedMetricAlt = zombie.hasCustomAnimRig;
        if (computedMetricAlt != 0) {
            computedMetricNext = zombie.animRigRef;
            if (computedMetricNext != computedMetricAlt) {
                workItemAux = computedMetricNext;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemAux;
                } while (computedMetricAlt != computedMetricNext);
                computedMetric = zombie.hasCustomAnimRig;
            } else {
                computedMetric = computedMetricAlt;
            }
            Memory.writeInt64(zombie, 312, computedMetricAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        Memory.writeInt64((zombie + 192), (workItemAlt + 16));
        computedMetric = Memory.readInt64((zombie + 192) + 72);
        workItem = zombie + 192;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 272, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = Memory.readInt64(zombie, 240);
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 248, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 192, (workItemNext + 16));
        workItemAlt = Memory.readInt64(zombie, 208);
        if (workItemAlt != 0) {
            computedMetricNext = Memory.readInt64(zombie, 216);
            if (computedMetricNext != workItemAlt) {
                workItemNext = computedMetricNext;
                do {
                    workItemNext = workItemNext - 40;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemNext;
                } while (workItemAlt != computedMetricNext);
                computedMetric = Memory.readInt64(zombie, 208);
                Memory.writeInt64(zombie, 216, workItemAlt);
                Memory.release(computedMetric);
                GameObject.prototype.destroy.call(workItem);
                return Engine.executeHelperVariant158(zombie);
            }
            computedMetric = workItemAlt;
            Memory.writeInt64(zombie, 216, workItemAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        return Engine.executeHelperVariant158(zombie);
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantWasabiWhip.processFirePeashooterStepSecondary((zombie + 376), target);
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

    static getStaticClassVariant2() {
        if (!PlantIdleAwareAnimRig._cachedRtClass) {
            PlantIdleAwareAnimRig._cachedRtClass = RtClass.create("PlantIdleAwareAnimRig", PlantFramework.getStaticClass());
            PlantIdleAwareAnimRig.registerReflection();
        }
        return PlantIdleAwareAnimRig._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantIdleAwareAnimRig", 1136);
        }
    }

    static processNightshadeStepSecondary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            stepGuardSecond: {
                shouldJumpFifth = false;
                if (result != 0) {
                    computedMetric = (result >> 3) * 14757395258967641293;
                    if (computedMetric >= (461168601842738791)) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, allocatedBuffer);
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 40)));
                    result = allocatedBuffer;
                    workItem = allocatedBuffer;
                    workItemAux = Memory.readInt64(target);
                    workItemExtra = Memory.readInt64(target, 8);
                    shouldJumpFourth = false;
                    if (workItemAux != workItemExtra) {
                        shouldJumpThird = false;
                        do {
                            Memory.writeInt64(workItem, 8, 0);
                            Memory.writeInt64(workItem, 16, 0);
                            Memory.writeInt64(workItem, 0);
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                Memory.writeInt64(workItem, 16, Memory.readInt64(workItemAux, 16));
                                Memory.writeBlock128(workItem, Memory.readBlock128(workItemAux));
                            } else {
                                workItemNext = Memory.readInt64(workItemAux, 8);
                                if (workItemNext >= -16) break stepGuardSecond;
                                computedMetric = Memory.readInt64(workItemAux, 16);
                                shouldJumpFirst = false;
                                if (workItemNext < 23) {
                                    Memory.writeUint8(workItem, (workItemNext << 1));
                                    workItemAlt = workItem + 1;
                                    if (workItemNext != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItem, 8, workItemNext);
                                    Memory.writeInt64(workItem, 16, allocatedBufferNext);
                                    Memory.writeInt64(workItem, (((workItemNext + 16) & 18446744073709551600) | 1));
                                    workItemAlt = allocatedBufferNext;
                                    queryResult = Memory.copy(workItemAlt, computedMetric, workItemNext);
                                    result = queryResult;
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
                                break;
                            }
                            Memory.writeInt32(workItem, 32, (workItemAux.positionZ));
                            Memory.writeInt64(workItem, 24, workItemAux.positionX);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 40));
                            workItem = Memory.readInt64(zombie, 8) + 40;
                            workItemAux = workItemAux + 40;
                        } while (workItemExtra != workItemAux);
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
                if (!shouldJumpSixth) {
                    return result;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                RuntimeError.throwLengthError(workItem);
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBonkchoyStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt32(zombie, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantWasabiWhip.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processNightshadeStepSeventh(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        WeakRef.initEmpty(zombie + 8);
        WeakRef.copyAssign((zombie + 8), (target + 8));
        Memory.writeInt64(zombie, PropertySheetBase.ClassDescriptor);
        PlantWasabiWhip.processNightshadeStepSecondary((zombie + 16), (target + 16));
        Memory.writeInt64(zombie, TargetInfoProps.ClassDescriptor);
        Memory.writeInt64((zombie + 48), 0);
        Memory.writeInt64((zombie + 48) + 8, 0);
        Memory.writeInt64((zombie + 48) + 16, 0);
        Memory.writeInt64((zombie + 48) - 8, target.gridCol);
        result = target.velocityX - target.prevPositionX;
        workItemNext = target;
        workItemAlt = zombie + 48;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    workItemExtra = result >> 2;
                    if ((workItemExtra >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, 48, allocatedBuffer);
                    Memory.writeInt64(zombie, 56, allocatedBuffer);
                    Memory.writeInt64(zombie, 64, (allocatedBuffer + (workItemExtra << 2)));
                    workItem = target.prevPositionX;
                    workItemAux = allocatedBuffer;
                    workItemExtra = target.velocityX - target.prevPositionX;
                    if ((target.velocityX - workItem) >= 1) {
                        Memory.copy(workItemAux, workItem, workItemExtra);
                        Memory.writeInt64(zombie, 56, (workItemAux + workItemExtra));
                    }
                }
                Memory.writeInt64((zombie + 72), 0);
                Memory.writeInt64((zombie + 72) + 8, 0);
                Memory.writeInt64((zombie + 72) + 16, 0);
                result = Memory.readInt64(target, 80) - target.maxBaseHealth;
                workItemAux = zombie + 72;
                if (result != 0) {
                    workItemFifth = result >> 2;
                    if ((workItemFifth >> 62) != 0) break stepGuardSecond;
                    allocatedBufferNext = Memory.allocate(result);
                    Memory.writeInt64(zombie, 72, allocatedBufferNext);
                    Memory.writeInt64(zombie, 80, allocatedBufferNext);
                    Memory.writeInt64(zombie, 88, (allocatedBufferNext + (workItemFifth << 2)));
                    result = allocatedBufferNext;
                    workItem = target.maxBaseHealth;
                    workItemNext = Memory.readInt64(target, 80) - target.maxBaseHealth;
                    workItemExtra = allocatedBufferNext;
                    if ((Memory.readInt64(target, 80) - workItem) >= 1) {
                        queryResult = Memory.copy(workItemExtra, workItem, workItemNext);
                        Memory.writeInt64(zombie, 80, (workItemExtra + workItemNext));
                        result = queryResult;
                    }
                }
                return result;
            }
            RuntimeError.throwLengthError(zombie);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WasabiWhipProps", 1232);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWasabiWhip", 40);
        }
    }

    processWasabiWhipStep() {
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

    processWasabiWhipStepSecondary() {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        this.processWasabiWhipStepTertiary(1, localDataNext);
        PlantWasabiWhip.processWasabiWhipStepVariant9(localDataFifth, this.plant, 1, localData);
        workItemNext = this;
        shouldJumpFirst = false;
        if (workItemAlt != workItemNext) {
            do {
                (Memory.readInt64(workItemAlt)).onAttackAnimationComplete(localDataNext);
                workItemAlt = workItemAlt + 8;
            } while (this != workItemAlt);
            workItemNext = 1;
            if (workItemAlt != 0) {
                shouldJumpFirst = true;
            }
        } else {
            workItemNext = 0;
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
        }
        if (workItemAlt != 0) {
            workItem = localDataSeventh;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localDataSixth;
            } else {
                result = workItemAlt;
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
            Memory.release(result);
        }
        return workItemNext;
    }

    processWasabiWhipStepTertiary(outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let computedMetricNext = Memory.readFloat32((Memory.readInt64(workItem, 152) + (resolvedEntity * 120)) + 44);
        computedMetric = simd_scvtf(computedMetricNext);
        let queryResultNext = this.isUndergroundOrLowPlant(resolvedEntity);
        Memory.writeInt64(outResult, 16, queryResultNext);
        Memory.writeFloat32(outResult, 8, computedMetric);
        Memory.writeInt64(outResult, this.plant);
        let queryResultAlt = Memory.fill((outResult + 24), 0, 100);
        return queryResultAlt;
    }

    processWasabiWhipStepFourth(target) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantWasabiWhip.processFirePeashooterStep(resolvedEntity, target);
            result = queryResult;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<WasabiWhipProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processWasabiWhipStepFifth(zombie, target) {
        PlantWasabiWhip.processWasabiWhipStepSeventh(zombie);
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        PlantWasabiWhip.processWasabiWhipStepEighth((zombie + 192), (target + 192));
        let queryResult = PlantWasabiWhip.processWasabiWhipStepEighth((zombie + 288), (target + 288));
        return queryResult;
    }

    getAsPlantAnimRig_WasabiWhip() {
        let entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_WasabiWhip>workItemNext;
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        PlantWasabiWhip.processWasabiWhipStepSixth(workItemNext, this.attackDirection, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((Memory.readInt32(workItemNext, 588)) != 14) {
            Memory.writeFloat64((workItemNext + 588), 7e-323);
        }
        return result;
    }

    static processWasabiWhipStepSixth(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataFifth = 0;
        localData = 0;
        workItemNext = context;
        if (target == 2) {
            localDataFifth = 12;
            localDataSeventh = 27491;
            localDataSixth = StringUtils.packAscii("atta");
            workItem = localDataFifth | 7;
        } else {
            localDataFifth = 14;
            localDataSeventh = 27491;
            localDataSixth = StringUtils.packAscii("atta");
            workItem = localDataFifth + 8;
        }
        Memory.writeUint8(workItem, 0);
        WeakRef.copy(entityWeakRef, context);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(context, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 2) {
                        Memory.writeFloat64((zombie + 588), 1e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_WasabiWhip", 1136);
        }
    }

    static processWasabiWhipStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        Memory.writeInt64((zombie + 24), 0);
        Memory.writeInt64(zombie, 32, 0);
        Memory.writeInt64(zombie, 40, 0);
        workItem = target + 24;
        workItemNext = zombie + 24;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
            } else {
                workItemAlt = target.positionZ;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = target.gridCol;
                if (workItemAlt < 23) {
                    Memory.writeUint8(zombie, (workItemAlt << 1));
                    workItemExtra = zombie + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64(zombie, 48, target.prevPositionX);
                        Memory.writeInt64(zombie, 56, target.velocityX);
                        Memory.writeInt32(zombie, 64, (target.velocityZ));
                        PlantWasabiWhip.processNightshadeStepSeventh((zombie + 72), (target + 72));
                        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
                        WeakRef.initEmpty(zombie + 176);
                        queryResult = WeakRef.copyAssign((zombie + 176), (target + 176));
                        return queryResult;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64(zombie, 48, target.prevPositionX);
                    Memory.writeInt64(zombie, 56, target.velocityX);
                    Memory.writeInt32(zombie, 64, (target.velocityZ));
                    PlantWasabiWhip.processNightshadeStepSeventh((zombie + 72), (target + 72));
                    Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
                    WeakRef.initEmpty(zombie + 176);
                    queryResult = WeakRef.copyAssign((zombie + 176), (target + 176));
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(zombie, 32, workItemAlt);
                Memory.writeInt64(zombie, 40, allocatedBuffer);
                Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeInt64(zombie, 56, target.velocityX);
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            PlantWasabiWhip.processNightshadeStepSeventh((zombie + 72), (target + 72));
            Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
            WeakRef.initEmpty(zombie + 176);
            queryResult = WeakRef.copyAssign((zombie + 176), (target + 176));
            return queryResult;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processWasabiWhipStepEighth(zombie, target) {
        let allocatedBuffer = 0, computedMetricNext = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        WeakRef.initEmpty(zombie + 8);
        WeakRef.copyAssign((zombie + 8), (target + 8));
        Memory.writeInt64(zombie, PropertySheetBase.ClassDescriptor);
        PlantWasabiWhip.processNightshadeStepSecondary((zombie + 16), (target + 16));
        Memory.writeInt64(zombie, DamageInfoProps.ClassDescriptor);
        Memory.writeInt64((zombie + 48), 0);
        Memory.writeInt64((zombie + 48) + 8, 0);
        Memory.writeInt64((zombie + 48) + 16, 0);
        Memory.writeInt32((zombie + 48) - 8, (target.gridCol));
        result = target.velocityX - target.prevPositionX;
        workItemAlt = target;
        workItemAux = zombie + 48;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    computedMetric = (result >> 2) * 12297829382473034411;
                    if (computedMetric >= (1537228672809129302)) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, 48, allocatedBuffer);
                    Memory.writeInt64(zombie, 56, allocatedBuffer);
                    Memory.writeInt64(zombie, 64, (allocatedBuffer + (computedMetric * 12)));
                    workItemNext = target.velocityX - target.prevPositionX;
                    workItemExtra = allocatedBuffer;
                    if (workItemNext >= 1) {
                        computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                        Memory.copy(workItemExtra);
                        Memory.writeInt64(zombie, 56, (workItemExtra + ((computedMetricNext >> 3) * 12)));
                    }
                }
                Memory.writeInt64((zombie + 72), 0);
                Memory.writeInt64((zombie + 72) + 8, 0);
                Memory.writeInt64((zombie + 72) + 16, 0);
                result = Memory.readInt64(target, 80) - target.maxBaseHealth;
                workItemExtra = zombie + 72;
                if (result != 0) {
                    workItemFifth = result >> 3;
                    if ((workItemFifth >> 61) != 0) break stepGuardSecond;
                    allocatedBufferNext = Memory.allocate(result);
                    Memory.writeInt64(zombie, 72, allocatedBufferNext);
                    Memory.writeInt64(zombie, 80, allocatedBufferNext);
                    Memory.writeInt64(zombie, 88, (allocatedBufferNext + (workItemFifth << 3)));
                    result = allocatedBufferNext;
                    workItem = target.maxBaseHealth;
                    workItemAlt = Memory.readInt64(target, 80) - target.maxBaseHealth;
                    computedMetric = allocatedBufferNext;
                    if ((Memory.readInt64(target, 80) - workItem) >= 1) {
                        queryResult = Memory.copy(computedMetric, workItem, workItemAlt);
                        Memory.writeInt64(zombie, 80, (computedMetric + workItemAlt));
                        result = queryResult;
                    }
                }
                return result;
            }
            RuntimeError.throwLengthError(zombie);
        }
        RuntimeError.throwLengthError(workItemExtra);
    }

    static processParsnipStepTertiary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        workItem = context;
        workItemNext = options;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                shouldJumpFirst = false;
                if ((workItemNext) != 1) {
                    queryResult = PlantWasabiWhip.processParsnipStepFourth(zombie, target, 1, (workItem));
                    resolvedEntity = 1;
                    if ((workItemNext) == 2) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    queryResultNext = PlantWasabiWhip.processParsnipStepFourth(zombie, target, 2, (workItem));
                    resolvedEntity = 2;
                }
                if (enterBranchSecond || (queryResultNext == 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (!enterBranchThird) {
                        queryResultAlt = PlantWasabiWhip.processParsnipStepFifth(zombie, target, 2, (workItem));
                        resolvedEntity = 2;
                    }
                    if (enterBranchThird || (queryResultAlt == 0)) {
                        if (!enterBranchThird) {
                        }
                        queryResultAux = PlantWasabiWhip.processParsnipStepFifth(zombie, target, 1, (workItem));
                        resolvedEntity = 1;
                    }
                }
            }
        }
    }

    static processParsnipStepFourth(target, context, options) {
        let computedMetric = {};
        let computedMetricNext = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, computedMetricAlt = 0, localDataNext = 0;
        Memory.writeFloat64(localDataNext, 5e-324);
        (Memory.readInt64(target, 128)).getProjectileSpawnOffset(options, localData);
        computedMetricNext = computedMetricAlt;
        resolvedEntity = options;
        workItem = context;
        if (resolvedEntity == 0) {
            computedMetricAlt = computedMetricNext * 0.5;
            computedMetricNext = computedMetricNext * 0.5;
            if ((workItem) == 2) {
                localData = localData + (computedMetricNext);
            }
        }
        (Memory.readInt64(target, 128)).selectActionTarget(Memory.readInt32(target, 184), (resolvedEntity), 0, localDataNext, computedMetric, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processParsnipStepFifth(target, context, options) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0;
        (Memory.readInt64(target, 128)).getProjectileSpawnOffset(options, localDataExtra);
        resolvedEntity = context;
        workItem = options;
        if (workItem == 0) {
            computedMetricNext = simd_scvtf(Memory.readFloat32(computedMetricAlt));
            computedMetricAlt = computedMetricNext * 0.5;
            computedMetric = computedMetricNext * 0.5;
            if ((resolvedEntity) == 2) {
                localDataExtra = localDataExtra + (computedMetric);
            }
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant192(localDataAlt, 4, localDataExtra, -1, -1);
        localDataFifth = 0;
        localData = 0;
        localDataNext = 0;
        resolvedEntity = computedMetric - workItem;
        stepGuard: {
            if (resolvedEntity != 0) {
                workItemAlt = resolvedEntity >> 3;
                if ((workItemAlt >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(resolvedEntity);
                localDataNext = allocatedBuffer + (workItemAlt << 3);
                workItemNext = allocatedBuffer;
                if (resolvedEntity >= 1) {
                    Memory.copy(workItemNext, workItem, resolvedEntity);
                    localData = workItemNext + resolvedEntity;
                }
            }
            PlantWasabiWhip.processChomperStep(localDataFifth, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            result = localDataFifth;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            return resolvedEntity;
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processParsnipStepSixth(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        workItem = context;
        workItemNext = options;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                queryResult = PlantWasabiWhip.processParsnipStepFourth(zombie, target, (workItemNext), (workItem));
                result = queryResult;
                queryResultNext = PlantWasabiWhip.processParsnipStepFifth(zombie, target, (workItemNext), (workItem));
                result = queryResultNext;
            }
        }
    }

    static processWasabiWhipStepVariant9(target, context, outResult) {
        let computedMetric = {};
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRef = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        workItemAux = outResult;
        workItemExtra = target;
        workItemFifth = context;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if (resolvedEntity != 0) {
                (Memory.readInt64(target, 128)).getProjectileSpawnOffset((workItemFifth), localDataSeventh);
                localDataAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
                localDataExtra = 0;
                localDataFifth = 0;
                localDataSixth = 0;
                localDataNinth = localDataNext;
                Memory.writeBlock128(localData, Memory.readBlock128(localDataSeventh));
                workItem = std_function_func_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_std_allocator_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_bool_BoardEntity.ClassDescriptor;
                localDataNext = -100;
                localDataSlot12 = workItem + 16;
                localDataSlot14 = localDataSlot13;
                localDataSlot13 = workItem + 16;
                localDataTenth = 1;
                Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, PlantWasabiWhip.staticDescriptorPrimary));
                Memory.writeFloat64(localDataAlt, 6.3659874717e-314);
                localDataSlot11 = PlantWasabiWhip.staticDescriptorSecondary;
                Engine.executeHelperVariant194((localDataAux + 8), entityWeakRef);
                localDataNinth = computedMetric;
                localDataTenth = 1;
                Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, PlantWasabiWhip.staticDescriptorTertiary));
                localDataSlot11 = PlantWasabiWhip.staticDescriptorFourth;
                workItemNext = localDataFifth;
                workItemExtra = localDataAux + 8;
                workItemFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
                resolvedEntity = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
                workItemSixth = entityWeakRef;
                if (workItemNext != localDataSixth) {
                    Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
                    Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((workItemSixth + 8) + 12));
                    Memory.writeInt64(workItemNext, (resolvedEntity + 16));
                    Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(workItemSixth + 8));
                    Memory.writeInt64(workItemNext, 40, localDataSlot11);
                    localDataFifth = localDataFifth + 48;
                    workItemNext = localDataFifth + 48;
                } else {
                    Engine.executeHelperVariant194(workItemExtra, entityWeakRef);
                    workItemNext = localDataFifth;
                }
                localDataNinth = localDataSlot13;
                localDataTenth = 1;
                Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, PlantWasabiWhip.staticDescriptorFifth));
                entityWeakRef = resolvedEntity + 16;
                localDataSlot11 = PlantWasabiWhip.staticDescriptorEntry6;
                workItemAlt = resolvedEntity + 16;
                if (workItemNext != localDataSixth) {
                    Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
                    Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((entityWeakRef + 8) + 12));
                    Memory.writeInt64(workItemNext, workItemAlt);
                    Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(entityWeakRef + 8));
                    Memory.writeInt64(workItemNext, 40, localDataSlot11);
                    localDataFifth = localDataFifth + 48;
                } else {
                    Engine.executeHelperVariant194(workItemExtra, entityWeakRef);
                }
                Engine.executeHelperVariant189(outResult, 6, localDataAux);
                result = localDataSlot14;
                stepGuard: {
                    if (localDataSlot13 != result) {
                        if (result == 0) break stepGuard;
                        workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                    } else {
                        workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
                    }
                    queryResultNext = FunctionPointer.invoke(workItemNext)(result);
                    result = queryResultNext;
                }
                localDataAux = workItemFifth + 16;
                if (workItemExtra != 0) {
                    if (outResult != workItemExtra) {
                        do {
                            (workItemAux - 48).destroy();
                            workItemAux = workItemAux - 48;
                        } while (workItemExtra != workItemAux);
                        result = localDataExtra;
                    } else {
                        result = workItemExtra;
                    }
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
            }
        }
    }

}
